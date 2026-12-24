#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_730c20(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7efdd0(u32,u32);
u32 f_7efe60(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7f92e0(u32,u32);
u32 f_8bc280(u32,u32);
u32 f_8bc2e0(u32,u32);
u32 f_8bf190(u32,u32);
u32 f_94a620(u32,u32);
u32 f_94a880(u32,u32);
u32 f_958b90(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_bdb8b0(u32,u32);
u32 f_c86e00(u32,u32);
u32 f_171b530(u32,u32);
u32 f_192f400(u32,u32);
u32 f_19336d0(u32,u32);
u32 f_19337c0(u32,u32);
u32 f_1933870(u32,u32);
u32 f_1934ab0(u32,u32);
u32 f_1934f60(u32,u32);
u32 f_1947980(u32,u32);
u32 f_1947b00(u32,u32);
u32 f_1947d60(u32,u32);
u32 f_1947e30(u32,u32);
u32 f_1947f10(u32,u32);
u32 f_1948000(u32,u32);
u32 f_1948440(u32,u32);
u32 f_1948950(u32,u32);
u32 f_1948a10(u32,u32);
u32 f_1948ab0(u32,u32);
u32 f_1948c70(u32,u32);
u32 f_1948d20(u32,u32);
u32 f_1948e60(u32,u32);
u32 f_1948f50(u32,u32);
u32 f_1949090(u32,u32);
u32 f_19490d0(u32,u32);
u32 f_1949130(u32,u32);
u32 f_19491d0(u32,u32);
u32 f_19493c0(u32,u32);
u32 f_1949440(u32,u32);
u32 f_1949850(u32,u32);
u32 f_1949b40(u32,u32);
u32 f_1949c00(u32,u32);
u32 f_1949ec0(u32,u32);
u32 f_194a0f0(u32,u32);
u32 f_194a290(u32,u32);
u32 f_194a2f0(u32,u32);
u32 f_194a4e0(u32,u32);
u32 f_194a7b0(u32,u32);
u32 f_194aae0(u32,u32);
u32 f_194b230(u32,u32);
u32 f_194bac0(u32,u32);
u32 f_194bfe0(u32,u32);
u32 f_194c010(u32,u32);
u32 f_194c0d0(u32,u32);
u32 f_194c1b0(u32,u32);
u32 f_194c4b0(u32,u32);
u32 f_194c570(u32,u32);
u32 f_194c7f0(u32,u32);
u32 f_194c910(u32,u32);
u32 f_194c9a0(u32,u32);
u32 f_194c9c0(u32,u32);
u32 f_194caf0(u32,u32);
u32 f_194cb60(u32,u32);
u32 f_194cc30(u32,u32);
u32 f_194ce10(u32,u32);
u32 f_194cf60(u32,u32);
u32 f_194d030(u32,u32);
u32 f_194d100(u32,u32);
u32 f_194d3c0(u32,u32);
u32 f_194d4b0(u32,u32);
u32 f_194d510(u32,u32);
u32 f_194d560(u32,u32);
u32 f_194d640(u32,u32);
u32 f_194d710(u32,u32);
u32 f_194d780(u32,u32);
u32 f_194db20(u32,u32);
u32 f_194dd90(u32,u32);
u32 f_194de10(u32,u32);
u32 f_194df60(u32,u32);
u32 f_194e020(u32,u32);
u32 f_194e3d0(u32,u32);
u32 f_194e5c0(u32,u32);
u32 f_194f480(u32,u32);
u32 f_1953e10(u32,u32);
u32 f_1954120(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1948000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L1948000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=(edi+8);
ecx=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x1948030)g_esp=esp;eax=f_1948ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+20);
ecx=eax;
M32(ebp-0x20u,0)=eax;
SG(ebx);CP(0x194803d)g_esp=esp;eax=f_1948a10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+32);
ecx=eax;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0x194804a)g_esp=esp;eax=f_1948950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=0;
edx=M32(esi,16);
eax=M32(esi,28);
ebx=M32(esi,40);
M32(ebp-0x18u,0)=edx;
M32(ebp,8)=eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194807f;}
L1948065:;
eax=M32(esi,12);
M32(eax,28)=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194807a;}
L1948071:;
eax=M32(esi,12);
eax=M32(eax,48);
M32(esi,12)=eax;
L194807a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948065;}
L194807f:;
edx=M32(ebp,8);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19480aa;}
L1948088:;

L1948090:;
eax=M32(esi,24);
M32(eax,4)=ecx;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19480a5;}
L194809c:;
eax=M32(esi,24);
eax=M32(eax,28);
M32(esi,24)=eax;
L19480a5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948090;}
L19480aa:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19480cd;}
L19480b0:;
eax=M32(esi,36);
M32(eax,4)=ecx;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19480c8;}
L19480bc:;
eax=M32(esi,36);
eax=M32(eax,144);
M32(esi,36)=eax;
L19480c8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19480b0;}
L19480cd:;
ebx=(esi+8);
eax=(edi+8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948103;}
L19480d7:;
ecx=eax;
SG(ebx);CP(0x19480de)g_esp=esp;eax=f_1948ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948103;}
L19480e4:;
ebx=M32(ebx,4);
edi=M32(ebp-0x1cu,0);

L19480f0:;
ebx=M32(ebx,48);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19480fb)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19480f0;}
L1948100:;
edi=M32(ebp-0x14u,0);
L1948103:;
ebx=(esi+20);
eax=(edi+20);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948133;}
L194810d:;
ecx=eax;
SG(ebx);CP(0x1948114)g_esp=esp;eax=f_1948a10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948133;}
L194811a:;
ebx=M32(ebx,4);
edi=M32(ebp-0x20u,0);
L1948120:;
ebx=M32(ebx,28);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x194812b)g_esp=esp;eax=f_1948e60(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=ebx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1948120;}
L1948130:;
edi=M32(ebp-0x14u,0);
L1948133:;
ebx=(esi+32);
eax=(edi+32);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948166;}
L194813d:;
ecx=eax;
SG(ebx);CP(0x1948144)g_esp=esp;eax=f_1948950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948166;}
L194814a:;
esi=M32(ebx,4);
edi=M32(ebp-0x24u,0);
L1948150:;
esi=M32(esi,144);
ecx=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x194815e)g_esp=esp;eax=f_1948f50(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1948150;}
L1948163:;
edi=M32(ebp-0x14u,0);
L1948166:;
eax=M32(ebp-0x18u,0);
ecx=0;
esi=0x4u;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x194817f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948407;}
L194818f:;
eax=M32(ebp,8);
ecx=0;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19481a3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948407;}
L19481b0:;
eax=M32(ebp-0x10u,0);
ecx=0;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19481c9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194841d;}
L19481d9:;
ecx=0;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948200;}
L19481e0:;
edx=M32(ebp-0x18u,0);
L19481e3:;
eax=M32(edi,12);
M32(ebx+ecx*4,0)=eax;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19481f8;}
L19481ef:;
eax=M32(edi,12);
eax=M32(eax,48);
M32(edi,12)=eax;
L19481f8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19481e3;}
L19481fd:;
edx=M32(ebp-0x14u,0);
L1948200:;
ecx=0;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194822d;}
L1948207:;
edx=M32(ebp,8);

L1948210:;
eax=M32(edi,24);
M32(esi+ecx*4,0)=eax;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948225;}
L194821c:;
eax=M32(edi,24);
eax=M32(eax,28);
M32(edi,24)=eax;
L1948225:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948210;}
L194822a:;
edx=M32(ebp-0x14u,0);
L194822d:;
ecx=0;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948260;}
L1948234:;
ebx=M32(ebp-0x10u,0);

L1948240:;
eax=M32(edi,36);
M32(edx+ecx*4,0)=eax;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948258;}
L194824c:;
eax=M32(edi,36);
eax=M32(eax,144);
M32(edi,36)=eax;
L1948258:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948240;}
L194825d:;
ebx=M32(ebp-0x24u,0);
L1948260:;
edi=M32(ebp-0x18u,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19482ae;}
L1948269:;

L1948270:;
edx=M32(ebx+ecx*4,0);
eax=M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948283;}
L194827a:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,32)=eax;
L1948283:;
edx=M32(ebx+ecx*4,0);
eax=M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948296;}
L194828d:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,36)=eax;
L1948296:;
edx=M32(ebx+ecx*4,0);
eax=M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19482a9;}
L19482a0:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,40)=eax;
L19482a9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948270;}
L19482ae:;
eax=M32(ebp,8);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948327;}
L19482b7:;
edx=M32(esi+ecx*4,0);
edi=M32(ebp-0x14u,0);
eax=M32(edx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19482cd;}
L19482c4:;
eax=M32(eax,4);
eax=M32(edi+eax*4,0);
M32(edx,24)=eax;
L19482cd:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19482f9;}
L19482d3:;
edx=M32(esi+ecx*4,0);
eax=M32(edx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19482e6;}
L19482dd:;
eax=M32(eax,4);
eax=M32(edi+eax*4,0);
M32(edx,8)=eax;
L19482e6:;
edx=M32(esi+ecx*4,0);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19482f9;}
L19482f0:;
eax=M32(eax,4);
eax=M32(edi+eax*4,0);
M32(edx,12)=eax;
L19482f9:;
edx=M32(esi+ecx*4,0);
eax=M32(edx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194830c;}
L1948303:;
eax=M32(eax,28);
eax=M32(ebx+eax*4,0);
M32(edx,16)=eax;
L194830c:;
edx=M32(esi+ecx*4,0);
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194831f;}
L1948316:;
eax=M32(eax,28);
eax=M32(ebx+eax*4,0);
M32(edx,20)=eax;
L194831f:;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19482b7;}
L1948327:;
edi=M32(ebp-0x14u,0);
ecx=0;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19483c4;}
L1948335:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948372;}
L1948339:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194834c;}
L1948343:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,112)=eax;
L194834c:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194835f;}
L1948356:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,116)=eax;
L194835f:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948372;}
L1948369:;
eax=M32(eax,4);
eax=M32(esi+eax*4,0);
M32(edx,120)=eax;
L1948372:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948385;}
L194837c:;
eax=M32(eax,28);
eax=M32(ebx+eax*4,0);
M32(edx,124)=eax;
L1948385:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194839e;}
L1948392:;
eax=M32(eax,28);
eax=M32(ebx+eax*4,0);
M32(edx,128)=eax;
L194839e:;
edx=M32(edi+ecx*4,0);
eax=M32(edx,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19483b7;}
L19483ab:;
eax=M32(eax,28);
eax=M32(ebx+eax*4,0);
M32(edx,132)=eax;
L19483b7:;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1948335;}
L19483c4:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19483d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19483e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19483f1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948407:;
ecx=(ebp-0x3cu);
CP(0x194840f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x194841d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L194841d:;
ecx=(ebp-0x30u);
CP(0x1948425)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1948433)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1948433);
}
u32 f_1948440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1948440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,8)=edx;
M32(esp,12)=ecx;
eax=M32(ebp,12);
esi=M32(ebp,16);
edi=M32(ebp,8);
x1=v_q(M64(eax,16));
x3=v_q(M64(esi,8));
x5=v_q(M64(esi,16));
x1=S_subsd(x1,v_q(M64(edi,16)));
x3=S_subsd(x3,v_q(M64(edi,8)));
x5=S_subsd(x5,v_q(M64(edi,16)));
x7=v_q(M64(eax,8));
x7=S_subsd(x7,v_q(M64(edi,8)));
x4=v_q(M64(esi,0));
x4=S_subsd(x4,v_q(M64(edi,0)));
x6=v_q(M64(eax,0));
x0=x3;
x6=S_subsd(x6,v_q(M64(edi,0)));
x0=S_mulsd(x0,x1);
x2=x5;
M64(esp,16)=v_lo64(x1);
x1=x4;
x1=S_mulsd(x1,v_q(M64(esp,16)));
x2=S_mulsd(x2,x7);
M64(esp,32)=v_lo64(x3);
x3=S_mulsd(x3,x6);
x2=S_subsd(x2,x0);
M64(esp,48)=v_lo64(x6);
x0=x5;
M64(esp,24)=v_lo64(x7);
x0=S_mulsd(x0,x6);
M64(esp,80)=v_lo64(x4);
M64(esp,40)=v_lo64(x5);
M64(esp,56)=v_lo64(x2);
x1=S_subsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,x7);
M64(esp,64)=v_lo64(x1);
x3=S_subsd(x3,x0);
x0=x1;
x0=S_mulsd(x0,x1);
x1=x2;
x1=S_mulsd(x1,x2);
M64(esp,72)=v_lo64(x3);
x0=S_addsd(x0,x1);
x1=x3;
x1=S_mulsd(x1,x3);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194852b;}
L1948525:;
x0=S_sqrtsd(x0,x0);
goto L1948530;
L194852b:;
g_x0=x0;CP(0x1948530)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1948530:;
x1=v_q(M64(esp,56));
x3=x0;
{double a=v_g(x3),b=MD(0x398f6f0u,0);da=a;db=b;}
x0=v_q(M64(esp,64));
x2=v_q(M64(esp,72));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L194855f;}
L1948553:;
x1=S_divsd(x1,x3);
x0=S_divsd(x0,x3);
x2=S_divsd(x2,x3);
L194855f:;
edx=M32(esp,8);
x4=v_q(M64(edx,8));
x6=v_q(M64(edx,0));
x5=v_q(M64(edx,16));
x1=S_mulsd(x1,x6);
x0=S_mulsd(x0,x4);
x2=S_mulsd(x2,x5);
x1=S_addsd(x1,x0);
x1=S_addsd(x1,x2);
x2=v_q(M64(0x3cf0ab0u,0));
x0=x1;
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L19485a6;}
L194859d:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19485a6:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194860c;}
L19485b1:;
eax=M32(ebp,12);
x1=v_q(M64(edi,8));
x3=v_q(M64(edi,16));
x1=S_subsd(x1,v_q(M64(esi,8)));
x0=v_q(M64(eax,0));
x0=S_subsd(x0,v_q(M64(esi,0)));
x3=S_subsd(x3,v_q(M64(esi,16)));
x7=v_q(M64(edi,0));
x7=S_subsd(x7,v_q(M64(esi,0)));
M64(esp,32)=v_lo64(x1);
M64(esp,48)=v_lo64(x0);
x0=v_q(M64(eax,8));
x0=S_subsd(x0,v_q(M64(esi,8)));
M64(esp,40)=v_lo64(x3);
M64(esp,24)=v_lo64(x0);
x0=v_q(M64(eax,16));
x0=S_subsd(x0,v_q(M64(esi,16)));
M64(esp,16)=v_lo64(x0);
goto L194861e;
L194860c:;
x7=v_q(M64(esp,80));
x1=v_q(M64(esp,32));
x3=v_q(M64(esp,40));
L194861e:;
x0=x1;
x2=x3;
x0=S_mulsd(x0,x5);
x2=S_mulsd(x2,x4);
x5=S_mulsd(x5,x7);
x2=S_subsd(x2,x0);
x0=x3;
x0=S_mulsd(x0,x6);
x6=x1;
x6=S_mulsd(x6,v_q(M64(edx,0)));
x5=S_subsd(x5,x0);
x0=x4;
x0=S_mulsd(x0,x7);
x1=x5;
x1=S_mulsd(x1,v_q(M64(esp,24)));
x6=S_subsd(x6,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,48)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(esp,16)));
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,8)=x0[0];
if((da>=db)){goto L1948832;}
L194868a:;
eax=M32(esp,12);
x3=v_q(M64(eax,0));
x1=v_q(M64(eax,8));
x4=v_q(M64(eax,16));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19486b0;}
L19486a0:;
x1=S_subsd(x1,v_q(M64(esi,8)));
x4=S_subsd(x4,v_q(M64(esi,16)));
x3=S_subsd(x3,v_q(M64(esi,0)));
goto L19486be;
L19486b0:;
x1=S_subsd(x1,v_q(M64(edi,8)));
x4=S_subsd(x4,v_q(M64(edi,16)));
x3=S_subsd(x3,v_q(M64(edi,0)));
L19486be:;
x2=S_mulsd(x2,x3);
x5=S_mulsd(x5,x1);
x6=S_mulsd(x6,x4);
x2=S_addsd(x2,x5);
x2=S_addsd(x2,x6);
x6=S_cvtpd2ps(x6,x2);
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
M32(esp,12)=x6[0];
if((da>db)){goto L1948832;}
L19486e8:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1948832;}
L19486f1:;
x2=x1;
x0=x4;
x0=S_mulsd(x0,v_q(M64(esp,24)));
x2=S_mulsd(x2,v_q(M64(esp,16)));
x4=S_mulsd(x4,v_q(M64(esp,48)));
x1=S_mulsd(x1,v_q(M64(esp,48)));
x2=S_subsd(x2,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(esp,16)));
x3=S_mulsd(x3,v_q(M64(esp,24)));
x4=S_subsd(x4,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx,0)));
x3=S_subsd(x3,x1);
x1=x4;
x1=S_mulsd(x1,v_q(M64(edx,8)));
x1=S_addsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(edx,16)));
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x5=S_cvtpd2ps(x5,x1);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L19487b2;}
L1948755:;
x0=x5;
x0=S_addss(x0,x6);
x6=v_d(M32(esp,8));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L19487b8;}
L1948767:;
x4=S_mulsd(x4,v_q(M64(esp,32)));
eax=M32(ebp,20);
x3=S_mulsd(x3,v_q(M64(esp,40)));
x2=S_mulsd(x2,x7);
x0=S_cvtps2pd(x0,x6);
x2=S_addsd(x2,x4);
x2=S_addsd(x2,x3);
x2=S_divsd(x2,x0);
M64(eax,0)=v_lo64(x2);
x0=v_q(M64(0x3cf0ac0u,0));
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L1948832;}
L19487a7:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19487b2:;
x6=v_d(M32(esp,8));
L19487b8:;
x0=v_q(M64(0x3cf0ac0u,0));
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
x1=S_cvtps2pd(x1,x5);
x0=S_xorps(x0,MV(0x399a990u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1948832;}
L19487d8:;
x5=S_addss(x5,v_d(M32(esp,12)));
x6=S_cvtps2pd(x6,x6);
x1=S_cvtps2pd(x1,x5);
x0=x6;
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1948832;}
L19487f5:;
x4=S_mulsd(x4,v_q(M64(esp,32)));
eax=M32(ebp,20);
x3=S_mulsd(x3,v_q(M64(esp,40)));
x2=S_mulsd(x2,x7);
x2=S_addsd(x2,x4);
x2=S_addsd(x2,x3);
x2=S_divsd(x2,x6);
M64(eax,0)=v_lo64(x2);
x0=v_q(M64(0x3cf0ac0u,0));
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L19487a7;}
L1948832:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1948840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1948840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=MV(0x399a920u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=(esi+88);
M64(ebx,16)=v_lo64(x0);
MV(ebx,0)=x0;
eax=M32(esi,16);
x0=MV(0x399d9f0u,0);
M64(esi,128)=v_lo64(x0);
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
MV(esi,112)=x0;
edi=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194893d;}
L1948885:;
eax=(esi+104);
M32(esp,16)=edi;
ecx=(esi+96);
M32(esp,20)=eax;
L1948893:;
x0=v_q(M64(edi,0));
edx=(edi+8);
{double a=v_g(x0),b=MD(ebx,0);da=a;db=b;}
eax=edi;
if((da>db)){eax=ebx;}
x0=v_q(M64(eax,0));
eax=edx;
M64(ebx,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
ecx=(edi+16);
x0=v_q(M64(ecx,0));
eax=ecx;
{double a=v_g(x0),b=MD(esi,104);da=a;db=b;}
if((da>db)){eax=M32(esp,20);}
x0=v_q(M64(eax,0));
eax=(esi+112);
M64(esi,104)=v_lo64(x0);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((da>db)){edi=eax;}
x0=v_q(M64(edi,0));
M64(eax,0)=v_lo64(x0);
eax=(esi+120);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
edi=M32(esp,16);
edi=M32(edi,48);
M32(esp,16)=edi;
if((da>db)){edx=eax;}
x0=v_q(M64(edx,0));
M64(eax,0)=v_lo64(x0);
eax=(esi+128);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=v_q(M64(ecx,0));
ecx=(esi+96);
M64(eax,0)=v_lo64(x0);
M32(esi,12)=edi;
if((fa!=fb)){goto L1948893;}
L194893d:;
edi=M32(esp,0);esp+=4;
M8(esi,80)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1948950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1948950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
L1948970:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19489c1;}
L1948976:;
edi=M32(esi,4);
eax=M32(edi,148);
ebx=M32(edi,144);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19489ad;}
L194898c:;
ecx=edi;
CP(0x1948993)g_esp=esp;eax=f_1947e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19489a0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19489ad:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=ebx;
M32(ebx,148)=eax;
M32(eax,144)=ebx;
goto L1948970;
L19489c1:;
if((fa!=fb)){goto L19489f7;}
L19489c3:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19489e8;}
L19489ca:;
ecx=edi;
CP(0x19489d1)g_esp=esp;eax=f_1947e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19489de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19489e8:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=0x0u;
goto L1948970;
L19489f7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1948a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1948a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;

L1948a30:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948a68;}
L1948a36:;
eax=M32(esi,4);
edi=M32(eax,28);
ebx=M32(eax,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948a5a;}
L1948a43:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948a50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1948a5a:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=edi;
M32(edi,32)=ebx;
M32(ebx,28)=edi;
goto L1948a30;
L1948a68:;
if((fa!=fb)){goto L1948a94;}
L1948a6a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948a88;}
L1948a71:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1948a7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1948a88:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=0x0u;
goto L1948a30;
L1948a94:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1948ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1948ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;

L1948ad0:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948b08;}
L1948ad6:;
eax=M32(esi,4);
edi=M32(eax,48);
ebx=M32(eax,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948afa;}
L1948ae3:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948af0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1948afa:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=edi;
M32(edi,52)=ebx;
M32(ebx,48)=edi;
goto L1948ad0;
L1948b08:;
if((fa!=fb)){goto L1948b34;}
L1948b0a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948b28;}
L1948b11:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1948b1e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1948b28:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,4)=0x0u;
goto L1948ad0;
L1948b34:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1948b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1948b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f56dcu;
SG(ebx);CP(0x1948b76)g_esp=esp;eax=f_1948950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1948b8c;}
L1948b7c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948b89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1948b8c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1948bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1948bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f56d4u;
SG(ebx);CP(0x1948bd6)g_esp=esp;eax=f_1948a10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1948bec;}
L1948bdc:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948be9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1948bec:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1948c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1948c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f56e4u;
SG(ebx);CP(0x1948c36)g_esp=esp;eax=f_1948ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1948c4c;}
L1948c3c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948c49)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1948c4c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1948c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1948c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1948cd1;}
L1948c95:;
eax=M32(esi,4);
edi=M32(eax,48);
ebx=M32(eax,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948cb2;}
L1948ca2:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948caf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1948cb2:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,4)=edi;
M32(edi,52)=ebx;
M32(ebx,48)=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1948cd1:;
if((fa!=fb)){goto L1948d07;}
L1948cd3:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948cea;}
L1948cda:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1948ce7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1948cea:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1948d07:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1948d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1948d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1948dbe;}
L1948d36:;
edi=M32(ebp,8);
SG(ebx);CP(0x1948d3e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948d71;}
L1948d45:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948e3b;}
L1948d4d:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1948d55)g_esp=esp;eax=f_19493c0(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
M32(esi,4)=ecx;
M32(ecx,52)=ecx;
eax=M32(esi,4);
M32(eax,48)=ecx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948d71:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948e3b;}
L1948d7b:;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M16(ecx,44)=0x0u;
M32(esi,4)=ecx;
M32(ecx,52)=ecx;
eax=M32(esi,4);
M32(eax,48)=ecx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948dbe:;
edi=M32(esi,4);
eax=M32(edi,48);
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1948dcc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948de5;}
L1948dd5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948e3b;}
L1948dd9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1948de3)g_esp=esp;eax=f_19493c0(ecx,0);esp+=8;edx=RG(edx);
goto L1948e12;
L1948de5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948e3b;}
L1948de9:;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M16(eax,44)=0x0u;
L1948e12:;
ecx=M32(ebp-0x4u,0);
M32(esi,4)=eax;
M32(eax,48)=ecx;
eax=M32(esi,4);
M32(eax,52)=edi;
eax=M32(esi,4);
M32(edi,48)=eax;
eax=M32(esi,4);
M32(ecx,52)=eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948e3b:;
ecx=(ebp-0x14u);
CP(0x1948e43)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1948e51)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1948e51);
}
u32 f_1948e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1948e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x24u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1948ed4;}
L1948e72:;
edi=M32(ebp,8);
SG(ebx);CP(0x1948e7a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948ead;}
L1948e81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948f2f;}
L1948e89:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1948e91)g_esp=esp;eax=f_19490d0(ecx,0);esp+=8;
ecx=eax;
M32(esi,4)=ecx;
M32(ecx,32)=ecx;
eax=M32(esi,4);
M32(eax,28)=ecx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948ead:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948f2f;}
L1948eb1:;
ecx=eax;
CP(0x1948eb8)g_esp=esp;eax=f_1949090(ecx,0);esp+=4;
ecx=eax;
M32(esi,4)=ecx;
M32(ecx,32)=ecx;
eax=M32(esi,4);
M32(eax,28)=ecx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948ed4:;
edi=M32(esi,4);
eax=M32(edi,28);
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1948ee2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1948efb;}
L1948eeb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948f2f;}
L1948eef:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1948ef9)g_esp=esp;eax=f_19490d0(ecx,0);esp+=8;
goto L1948f06;
L1948efb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948f2f;}
L1948eff:;
ecx=eax;
CP(0x1948f06)g_esp=esp;eax=f_1949090(ecx,0);esp+=4;
L1948f06:;
ecx=M32(ebp-0x4u,0);
M32(esi,4)=eax;
M32(eax,28)=ecx;
eax=M32(esi,4);
M32(eax,32)=edi;
eax=M32(esi,4);
M32(edi,28)=eax;
eax=M32(esi,4);
M32(ecx,32)=eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1948f2f:;
ecx=(ebp-0x14u);
CP(0x1948f37)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1948f45)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1948f45);
}
u32 f_1948f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1948f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2f1du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x98u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1948fd4;}
L1948f7a:;
edi=M32(ebp,8);
SG(ebx);CP(0x1948f82)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1948fa5;}
L1948f89:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949076;}
L1948f91:;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1948fa3)g_esp=esp;eax=f_19491d0(ecx,edx);esp+=8;edx=RG(edx);
goto L1948fbe;
L1948fa5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949076;}
L1948fad:;
M32(ebp,8)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1948fbe)g_esp=esp;eax=f_1949130(ecx,edx);esp+=4;edx=RG(edx);
L1948fbe:;
ecx=eax;
M32(esi,4)=ecx;
M32(ecx,148)=ecx;
eax=M32(esi,4);
M32(eax,144)=ecx;
goto L1949048;
L1948fd4:;
edi=M32(esi,4);
eax=M32(edi,144);
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1948fe5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194900c;}
L1948fee:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949076;}
L1948ff6:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
ecx=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194900a)g_esp=esp;eax=f_19491d0(ecx,edx);esp+=8;edx=RG(edx);
goto L1949021;
L194900c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949060;}
L1949010:;
M32(ebp,8)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1949021)g_esp=esp;eax=f_1949130(ecx,edx);esp+=4;edx=RG(edx);
L1949021:;
ecx=M32(ebp-0x10u,0);
M32(esi,4)=eax;
M32(eax,144)=ecx;
eax=M32(esi,4);
M32(eax,148)=edi;
eax=M32(esi,4);
M32(edi,144)=eax;
eax=M32(esi,4);
M32(ecx,148)=eax;
L1949048:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1949060:;
ecx=(ebp-0x2cu);
CP(0x1949068)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1949076)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1949076:;
ecx=(ebp-0x20u);
CP(0x194907e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x194908c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x194908c);
}
u32 f_1949090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1949090:;
M16(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
esp+=4;return eax;
}
u32 f_19490d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19490d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M16(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ecx,24)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1949130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L1949130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2f56u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x10u,0)=esi;
M8(esi,2)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
esp-=4;M32(esp,0)=0x6e2e70u;
esp-=4;M32(esp,0)=0x6df700u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
eax=(esi+40);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1949184)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=(esi+136);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1949193)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,4)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M8(esi,1)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19491d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19491d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2f9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=edi;
M8(edi,2)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
esp-=4;M32(esp,0)=0x6e2e70u;
esp-=4;M32(esp,0)=0x6df700u;
esp-=4;M32(esp,0)=0x3u;
eax=(edi+40);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1949226)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=(edi+136);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1949235)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
M8(edi,1)=0x0u;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x2u;
eax=M8(esi,0);
M8(edi,0)=(u8)eax;
eax=M8(esi,1);
M8(edi,1)=(u8)eax;
eax=M8(esi,2);
M8(edi,2)=(u8)eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194928a;}
L1949286:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L194928a:;
ebx=M32(edi,12);
ecx=M32(esi,12);
eax=M32(esi,8);
M32(edi,8)=eax;
M32(edi,12)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19492be;}
L194929d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19492be;}
L19492a7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x19492ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19492be;}
L19492b7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x19492be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19492be:;
x0=v_q(M64(esi,16));
ebx=(edi+136);
eax=M32(esi,112);
M64(edi,16)=v_lo64(x0);
x0=v_q(M64(esi,24));
M64(edi,24)=v_lo64(x0);
x0=v_q(M64(esi,32));
M64(edi,32)=v_lo64(x0);
x0=v_q(M64(esi,40));
M64(edi,40)=v_lo64(x0);
x0=v_q(M64(esi,48));
M64(edi,48)=v_lo64(x0);
x0=v_q(M64(esi,56));
M64(edi,56)=v_lo64(x0);
x0=v_q(M64(esi,64));
M64(edi,64)=v_lo64(x0);
x0=v_q(M64(esi,72));
M32(edi,112)=eax;
eax=M32(esi,116);
M64(edi,72)=v_lo64(x0);
x0=v_q(M64(esi,80));
M32(edi,116)=eax;
eax=M32(esi,120);
M32(edi,120)=eax;
eax=M32(esi,124);
M64(edi,80)=v_lo64(x0);
x0=v_q(M64(esi,88));
M32(edi,124)=eax;
eax=M32(esi,128);
M64(edi,88)=v_lo64(x0);
x0=v_q(M64(esi,96));
M32(edi,128)=eax;
eax=M32(esi,132);
M64(edi,96)=v_lo64(x0);
x0=v_q(M64(esi,104));
M32(edi,132)=eax;
eax=(esi+136);
M64(edi,104)=v_lo64(x0);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19493a2;}
L1949379:;
esi=M32(ebx,0);
ecx=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1949386)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,4)=esi;
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(ebx,4)=0x0u;
CP(0x19493a2)g_esp=esp;eax=f_1934ab0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L19493a2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_19493c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19493c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
M16(edx,44)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
x0=v_q(M64(ecx,0));
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(edx,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
M32(edx,24)=eax;
eax=M32(ecx,28);
M32(edx,28)=eax;
eax=M32(ecx,32);
M32(edx,32)=eax;
eax=M32(ecx,36);
M32(edx,36)=eax;
eax=M32(ecx,40);
M32(edx,40)=eax;
eax=M8(ecx,44);
M8(edx,44)=(u8)eax;
eax=M8(ecx,45);
M8(edx,45)=(u8)eax;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1949440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1949440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x24u;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194947f;}
L1949453:;
SG(ebx);CP(0x1949458)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19494d3;}
L194945f:;
ecx=eax;
CP(0x1949466)g_esp=esp;eax=f_1949090(ecx,0);esp+=4;
M32(esi,24)=eax;
M32(eax,32)=eax;
ecx=M32(esi,24);
M32(ecx,28)=eax;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194947f:;
edi=M32(esi,24);
ebx=M32(edi,28);
SG(ebx);CP(0x194948a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19494bd;}
L1949491:;
ecx=eax;
CP(0x1949498)g_esp=esp;eax=f_1949090(ecx,0);esp+=4;
M32(esi,24)=eax;
M32(eax,28)=ebx;
eax=M32(esi,24);
M32(eax,32)=edi;
eax=M32(esi,24);
M32(edi,28)=eax;
eax=M32(esi,24);
M32(ebx,32)=eax;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19494bd:;
ecx=(ebp-0x1cu);
CP(0x19494c5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x19494d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19494d3:;
ecx=(ebp-0x10u);
CP(0x19494db)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x19494e9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19494e9);
}
u32 f_19494f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19494f0:;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+16);
M32(edx,0)=0x38f50a4u;
CP(0x1949501)g_esp=esp;eax=f_1947f10(ecx,0);esp+=4;
M32(edx,152)=0x0u;
eax=edx;
M32(edx,156)=0x0u;
M32(edx,160)=0x0u;
M32(edx,164)=0x0u;
M32(edx,168)=0x0u;
M32(edx,172)=0x0u;
M32(edx,176)=0x0u;
M32(edx,180)=0x0u;
M32(edx,184)=0x0u;
M8(edx,216)=0x0u;
M32(edx,188)=0x0u;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1949570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1949570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
x0=(V){0,0,0,0};
M32(esp,32)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ebx;
{u32 a=M32(esi,32),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esi,8)=v_lo64(x0);
if((ca>=cb)){goto L19495a2;}
L1949596:;
eax=(ebx+4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L19495a2:;
{u32 a=M32(esi,56),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19495bd;}
L19495a7:;
CP(0x19495ac)g_esp=esp;eax=f_1949850(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1949836;}
L19495b4:;
ebx=0x3u;
M32(esp,20)=ebx;
L19495bd:;
edi=M32(esi,28);
ecx=edi;
eax=M32(edi,52);
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19495ef;}
L19495cb:;
edx=edi;

L19495d0:;
eax=M32(edx,52);
ecx=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19495ef;}
L19495d9:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19495e4;}
L19495df:;
M32(esi,28)=eax;
ecx=eax;
L19495e4:;
eax=M32(ecx,52);
edx=ecx;
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19495d0;}
L19495ef:;
{u8 a=M8(ecx,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949834;}
L19495f9:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949608;}
L1949600:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1949834;}
L1949608:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+44);
M8(ecx,45)=0x1u;
x0=(V){0,0,0,0};
M8(esp,60)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
MV(esp,48)=x0;
CP(0x1949626)g_esp=esp;eax=f_194a2f0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194964f;}
L194962a:;
{u8 a=M8(esp,56),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949802;}
L1949634:;
ecx=esi;
M8(esi,216)=0x1u;
SG(ebx);SG(edi);CP(0x1949642)g_esp=esp;eax=f_194a4e0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1949802;}
L194964a:;
goto L1949733;
L194964f:;
x0=v_q(M64(esp,40));
eax=M32(esi,28);
x0=S_addsd(x0,v_q(M64(esi,8)));
M32(esp,24)=eax;
eax=M32(esi,40);
edi=eax;
M32(esp,32)=eax;
eax=M32(esi,152);
M32(esi,156)=eax;
eax=M32(esi,164);
M64(esi,8)=v_lo64(x0);
M8(esi,216)=0x0u;
M32(esp,16)=edi;
M32(esi,168)=eax;
L1949692:;
eax=M32(edi,28);
ecx=0;
M32(esp,28)=eax;
eax=M32(edi,8);
{u8 a=M8(eax,1),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){ecx=eax;}
eax=M32(edi,12);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+1);
if((fa==fb)){edx=ecx;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19496e1;}
L19496bb:;
eax=M32(esi,156);
{u32 a=eax,b=M32(esi,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19496d4;}
L19496c9:;
M32(eax,0)=edi;
{u32 t=(esi+156),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194971f;
L19496d4:;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+152);
goto L1949719;
L19496e1:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194971f;}
L19496e6:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x19496f2)g_esp=esp;eax=f_1949ec0(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,24)=eax;
eax=M32(esi,168);
{u32 a=eax,b=M32(esi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194970e;}
L1949703:;
M32(eax,0)=edi;
{u32 t=(esi+168),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194971f;
L194970e:;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+164);
L1949719:;
esp-=4;M32(esp,0)=eax;
CP(0x194971f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194971f:;
eax=M32(esp,28);
edi=eax;
M32(esp,16)=edi;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949692;}
L1949733:;
eax=M32(esp,20);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1949748)g_esp=esp;eax=f_194a7b0(ecx,edx);esp+=8;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949757;}
L194974e:;
eax=M32(esi,28);
eax=M32(eax,48);
M32(esi,28)=eax;
L1949757:;
edi=M32(esi,44);
edx=0;
ebx=M32(esi,56);
M32(esp,28)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949794;}
L1949767:;
eax=M32(esi,40);
ecx=0;
eax=eax+0x8u;

L1949770:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949826;}
L1949779:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1949770;}
L1949782:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194978f;}
L1949786:;
eax=M32(esi,40);
eax=M32(eax,28);
M32(esi,40)=eax;
L194978f:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1949767;}
L1949794:;
M32(esp,20)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19497fa;}
L19497a0:;
eax=M32(esi,52);
edi=0;
M32(esp,32)=eax;
ebx=(eax+112);

L19497b0:;
ecx=M32(ebx,0);
edx=0;
esi=M32(esp,32);
{u32 a=M32(ecx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,36);
eax=(edx+1);
if((fa!=fb)){eax=edx;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949826;}
L19497d0:;
eax=M32(esi,52);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19497b0;}
L19497dc:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19497eb;}
L19497e2:;
eax=M32(eax,144);
M32(esi,52)=eax;
L19497eb:;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19497a0;}
L19497fa:;
ebx=M32(esp,16);
M32(esp,20)=ebx;
L1949802:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194981e;}
L1949809:;
ecx=M32(eax,36);
M32(esp,32)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194983f;}
L1949814:;
eax=M32(ecx,0);
edx=(esp+32);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x194981e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194981e:;
ecx=M32(esi,28);
goto L19495ef;
L1949826:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1949834:;
eax=0;
L1949836:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194983f:;
CP(0x1949844)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1949844);
}
u32 f_1949850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1949850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=ecx;
M8(esp,19)=0x0u;
esp=esp-0x8u;
M32(esp,28)=eax;
x0=(V){0,0,0,0};
edi=M32(eax,28);
ebx=edi;
M64(esp,0)=v_lo64(x0);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+31);
esi=M32(ebx,48);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1949893)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19498dd;}
L194989a:;

L19498a0:;
ebx=esi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949b19;}
L19498aa:;
esi=M32(ebx,48);
eax=(esp+24);
esp=esp-0x8u;
M8(esp,27)=0x0u;
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+31);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
eax=(esp+60);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x19498d6)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19498a0;}
L19498dd:;
esi=M32(ebx,48);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
edi=M32(esi,48);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M8(edi,45)=0x1u;
M8(esi,45)=0x1u;
M8(ebx,45)=0x1u;
SG(ebx);CP(0x19498fd)g_esp=esp;eax=f_1949b40(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x194990a)g_esp=esp;eax=f_1949b40(ecx,edx);esp+=20;edx=RG(edx);
edx=M32(edi,48);
ecx=M32(esp,20);
M32(ecx,28)=edx;
x4=v_q(M64(edi,0));
x4=S_subsd(x4,v_q(M64(edx,0)));
x2=v_q(M64(esi,16));
x2=S_subsd(x2,v_q(M64(edx,16)));
x1=v_q(M64(edi,16));
x1=S_subsd(x1,v_q(M64(edx,16)));
x6=v_q(M64(edx,8));
x0=x4;
x7=v_q(M64(esi,0));
x7=S_subsd(x7,v_q(M64(edx,0)));
x5=v_q(M64(esi,8));
x3=v_q(M64(edi,8));
x5=S_subsd(x5,x6);
x0=S_mulsd(x0,x2);
x3=S_subsd(x3,x6);
M64(esp,32)=v_lo64(x5);
M64(esp,24)=v_lo64(x0);
x0=x1;
x5=v_q(M64(esp,24));
x1=S_mulsd(x1,v_q(M64(esp,32)));
x0=S_mulsd(x0,x7);
x4=S_mulsd(x4,v_q(M64(esp,32)));
x5=S_subsd(x5,x0);
x0=v_q(M64(ebx,8));
x0=S_subsd(x0,x6);
x6=x5;
M64(esp,24)=v_lo64(x5);
x6=S_mulsd(x6,x0);
x0=x3;
x0=S_mulsd(x0,x2);
x3=S_mulsd(x3,x7);
x1=S_subsd(x1,x0);
x0=v_q(M64(ebx,0));
x0=S_subsd(x0,v_q(M64(edx,0)));
x3=S_subsd(x3,x4);
x1=S_mulsd(x1,x0);
x0=v_q(M64(ebx,16));
x0=S_subsd(x0,v_q(M64(edx,16)));
x6=S_addsd(x6,x1);
x3=S_mulsd(x3,x0);
x0=(V){0,0,0,0};
x6=S_addsd(x6,x3);
x3=x6;
M64(esp,24)=v_lo64(x6);
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1949ac6;}
L19499e4:;


L19499f0:;
eax=M32(edx,48);
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949b25;}
L19499fd:;
x4=v_q(M64(edi,0));
edx=eax;
x2=v_q(M64(esi,16));
x1=v_q(M64(edi,16));
x7=v_q(M64(esi,0));
x4=S_subsd(x4,v_q(M64(edx,0)));
x2=S_subsd(x2,v_q(M64(edx,16)));
x1=S_subsd(x1,v_q(M64(edx,16)));
x3=v_q(M64(edx,8));
x7=S_subsd(x7,v_q(M64(edx,0)));
x6=v_q(M64(esi,8));
x0=x4;
x5=v_q(M64(edi,8));
x6=S_subsd(x6,x3);
x0=S_mulsd(x0,x2);
x5=S_subsd(x5,x3);
M64(esp,32)=v_lo64(x6);
M64(esp,24)=v_lo64(x0);
x0=x1;
x6=v_q(M64(esp,24));
x1=S_mulsd(x1,v_q(M64(esp,32)));
x0=S_mulsd(x0,x7);
x4=S_mulsd(x4,v_q(M64(esp,32)));
x6=S_subsd(x6,x0);
x0=v_q(M64(ebx,8));
x0=S_subsd(x0,x3);
x3=x6;
M64(esp,24)=v_lo64(x6);
x3=S_mulsd(x3,x0);
x0=x5;
x0=S_mulsd(x0,x2);
x5=S_mulsd(x5,x7);
x1=S_subsd(x1,x0);
x0=v_q(M64(ebx,0));
x0=S_subsd(x0,v_q(M64(edx,0)));
x5=S_subsd(x5,x4);
x1=S_mulsd(x1,x0);
x0=v_q(M64(ebx,16));
x0=S_subsd(x0,v_q(M64(edx,16)));
x3=S_addsd(x3,x1);
x5=S_mulsd(x5,x0);
x0=(V){0,0,0,0};
x3=S_addsd(x3,x5);
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19499f0;}
L1949ac6:;
ebx=ecx;
eax=M32(ebx,28);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949b10;}
L1949acf:;
eax=M32(eax,24);
x3=MV(edx,0);
ecx=M32(edx,24);
x1=v_q(M64(edx,16));
M32(edx,24)=eax;
eax=M32(ebx,28);
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(edx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ebx,28);
M32(eax,24)=ecx;
eax=M32(ebx,28);
MV(eax,0)=x3;
M64(eax,16)=v_lo64(x1);
L1949b10:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1949b19:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1949b25:;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1949ac6;}
L1949b2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,216)=0x1u;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1949b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1949b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1949b80;}
L1949b53:;
esi=(ecx+16);
ecx=esi;
SG(ebx);CP(0x1949b5d)g_esp=esp;eax=f_1949440(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
M32(ebp,20)=eax;
SG(ebx);CP(0x1949b67)g_esp=esp;eax=f_1949440(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1949b71)g_esp=esp;eax=f_1949440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
edx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=0x8u;
goto L1949b96;
L1949b80:;
ecx=M32(eax,120);
edx=M32(eax,116);
eax=M32(eax,112);
M32(ebp,20)=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=0xcu;
L1949b96:;
ebx=M32(ebp,8);
edi=M32(ebp,12);
esi=M32(ebp,16);
M32(ecx,16)=ebx;
M32(ecx,20)=edi;
ecx=M32(ebp-0x10u,0);
M32(edx,16)=edi;
ecx=ecx+0x30u;
M32(edx,20)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=eax;
M32(eax,16)=esi;
M32(eax,20)=ebx;
SG(ebx);CP(0x1949bc1)g_esp=esp;eax=f_1948f50(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
edx=M32(ebp,20);
M32(eax,124)=ebx;
ebx=M32(ebp-0x8u,0);
M32(eax,132)=esi;
esi=M32(ebp-0xcu,0);
M32(eax,120)=edi;
edi=M32(ebp,12);
M32(eax,128)=edi;
M32(eax,112)=edx;
M32(eax,116)=ecx;
M32(esi+ebx,0)=eax;
M32(esi+ecx,0)=eax;
edi=M32(esp,0);esp+=4;
M32(esi+edx,0)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1949c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1949c00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,20);
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,16));
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1949c49;}
L1949c2a:;
x0=v_q(M64(eax,8));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ebp-0x28u,0)=v_lo64(x0);
goto L1949c77;
L1949c49:;
x0=v_q(M64(0x399a990u,0));
x2=v_q(M64(eax,8));
x1=v_q(M64(eax,0));
x2=S_xorps(x2,x0);
M64(ebp-0x30u,0)=v_lo64(x2);
x1=S_xorps(x1,x0);
x2=v_q(M64(eax,16));
x2=S_xorps(x2,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
M64(ebp-0x38u,0)=v_lo64(x2);
L1949c77:;
eax=M32(ebx,8);
edi=0;
eax=eax+0x10u;
edx=eax;
M32(ebp-0x4u,0)=eax;
L1949c84:;
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
ecx=0;
{u8 a=M8(ebx+edi,17),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
eax=M32(edx,0);
M32(ebp-0x10u,0)=ecx;
eax=M32(eax+ecx*4,36);
M32(ebp+edi*4-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1949d8c;}
L1949ca9:;
esp-=4;M32(esp,0)=0x24u;
{u32 a=M32(esi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949cff;}
L1949cb0:;
SG(ebx);CP(0x1949cb5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949e87;}
L1949cc2:;
M16(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
M32(esi,40)=ecx;
M32(ecx,32)=ecx;
eax=M32(esi,40);
M32(eax,28)=ecx;
goto L1949d68;
L1949cff:;
eax=M32(esi,40);
M32(ebp-0xcu,0)=eax;
eax=M32(eax,28);
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x1949d10)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1949e9d;}
L1949d1b:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M16(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,24)=0x0u;
M32(eax,12)=0x0u;
M32(eax,8)=0x0u;
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
M32(esi,40)=eax;
M32(eax,28)=edx;
eax=M32(esi,40);
M32(eax,32)=ecx;
eax=M32(esi,40);
M32(ecx,28)=eax;
eax=M32(esi,40);
M32(edx,32)=eax;
L1949d68:;
ecx=M32(esi,40);
edx=M32(ebp-0x4u,0);
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp+edi*4-0x1cu,0)=ecx;
eax=M32(edx,0);
M32(ecx,16)=eax;
eax=M32(ebx,12);
M32(ecx,20)=eax;
eax=M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(eax+edx*4,36)=ecx;
edx=M32(ebp-0x4u,0);
L1949d8c:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x4u;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1949da0;}
L1949d98:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,16));
goto L1949c84;
L1949da0:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+48);
SG(ebx);CP(0x1949daa)g_esp=esp;eax=f_1948f50(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(ebx,8);
edi=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(edi,120)=ecx;
ecx=(ebp-0x80u);
M32(edi,112)=edx;
M32(edi,116)=eax;
esi=M32(edx,16);
eax=M32(edx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1949dd3)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,12);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1949de0)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1949df0)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=(ebp-0x68u);
CP(0x1949df8)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x60u,0));
x1=v_q(M64(ebp-0x68u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x1=S_mulsd(x1,v_q(M64(ebp-0x28u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x38u,0)));
x1=S_addsd(x1,x0);
{double a=v_g(x1),b=MD(0x398f6f0u,0);da=a;db=b;}
if((!(da>db))){goto L1949e2d;}
L1949e28:;
eax=M32(ebp-0x4u,0);
goto L1949e3e;
L1949e2d:;
eax=M32(ebp-0x1cu,0);
M32(edi,112)=eax;
eax=M32(ebx,8);
M32(edi,116)=eax;
eax=esi;
esi=M32(ebp-0x4u,0);
L1949e3e:;
M32(edi,124)=esi;
edx=0;
M32(edi,128)=eax;
eax=M32(ebx,12);
M32(edi,132)=eax;
L1949e52:;
esi=M32(ebp+edx*4-0x1cu,0);
eax=0;
ecx=(esi+8);

L1949e60:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1949e70;}
L1949e65:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1949e60;}
L1949e6e:;
goto L1949e74;
L1949e70:;
M32(esi+eax*4,8)=edi;
L1949e74:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1949e52;}
L1949e7a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L1949e87:;
ecx=(ebp-0x44u);
CP(0x1949e8f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1949e9d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1949e9d:;
ecx=(ebp-0x5cu);
CP(0x1949ea5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x1949eb3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1949eb3);
}
u32 f_1949ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1949ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
esi=ecx;
edi=edi+0x10u;
L1949ed3:;
eax=M32(edi,0);
eax=M32(eax,32);
M32(ebp+ebx*4-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1949fbd;}
L1949ee4:;
esp-=4;M32(esp,0)=0x24u;
{u32 a=M32(esi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1949f3a;}
L1949eeb:;
SG(ebx);CP(0x1949ef0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a0bd;}
L1949efd:;
M16(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
M32(esi,40)=ecx;
M32(ecx,32)=ecx;
eax=M32(esi,40);
M32(eax,28)=ecx;
goto L1949fa3;
L1949f3a:;
eax=M32(esi,40);
M32(ebp-0x4u,0)=eax;
eax=M32(eax,28);
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x1949f4b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a0d3;}
L1949f56:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M16(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,24)=0x0u;
M32(eax,12)=0x0u;
M32(eax,8)=0x0u;
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
M32(esi,40)=eax;
M32(eax,28)=edx;
eax=M32(esi,40);
M32(eax,32)=ecx;
eax=M32(esi,40);
M32(ecx,28)=eax;
eax=M32(esi,40);
M32(edx,32)=eax;
L1949fa3:;
ecx=M32(esi,40);
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,0);
M32(ebp+ebx*4-0x14u,0)=ecx;
M32(ecx,16)=eax;
eax=M32(ebp,12);
M32(ecx,20)=eax;
eax=M32(edi,0);
M32(eax,32)=ecx;
L1949fbd:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1949ed3;}
L1949fca:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+48);
SG(ebx);CP(0x1949fd4)g_esp=esp;eax=f_1948f50(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
edi=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=eax;
M32(edi,116)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,112)=ecx;
M32(edi,120)=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x4u,0)=eax;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a000;}
L1949ffa:;
eax=M32(ecx,12);
M32(ebp-0x4u,0)=eax;
L194a000:;
esi=M32(ecx,16);
eax=eax+0x7cu;
ebx=M32(ecx,20);
ecx=0;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a018;}
L194a00f:;

L194a010:;
eax=(eax+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a010;}
L194a018:;
eax=(ecx+1);
ecx=0x3u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x194a021);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax+edx*4,124),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a03c;}
L194a02c:;
eax=M32(ebp-0x8u,0);
M32(edi,112)=eax;
eax=M32(ebp,8);
M32(edi,116)=eax;
eax=esi;
goto L194a040;
L194a03c:;
eax=ebx;
ebx=esi;
L194a040:;
M32(edi,124)=ebx;
edx=0;
M32(edi,128)=eax;
eax=M32(ebp,12);
M32(edi,132)=eax;
L194a054:;
esi=M32(ebp+edx*4-0x14u,0);
eax=0;
ecx=(esi+8);

L194a060:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a070;}
L194a065:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194a060;}
L194a06e:;
goto L194a074;
L194a070:;
M32(esi+eax*4,8)=edi;
L194a074:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194a054;}
L194a07a:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a096;}
L194a084:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a096;}
L194a08b:;
CP(0x194a090)g_esp=esp;eax=f_194aae0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebx,1)=(u8)eax;
M8(ebx,0)=0x1u;
L194a096:;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a0b2;}
L194a0a0:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a0b2;}
L194a0a7:;
CP(0x194a0ac)g_esp=esp;eax=f_194aae0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebx,1)=(u8)eax;
M8(ebx,0)=0x1u;
L194a0b2:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194a0bd:;
ecx=(ebp-0x20u);
CP(0x194a0c5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x194a0d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L194a0d3:;
ecx=(ebp-0x2cu);
CP(0x194a0db)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x194a0e9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x194a0e9);
}
u32 f_194a0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194a0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dd4cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x30u);
eax=M32(ebp,8);
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x194a141)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x2cu,0);
edx=0;
ecx=M32(ebp-0x30u,0);
eax=edi;
eax=eax-ecx;
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a23e;}
L194a15b:;

L194a160:;
eax=M32(ecx+edx*4,0);
edx=0x3u;
M32(ebp,8)=eax;
M32(ebp-0x14u,0)=edx;
ecx=(eax+112);
M32(ebp-0x10u,0)=ecx;
L194a174:;
ebx=M32(ecx,0);
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a195;}
L194a17b:;
edx=M32(ebx,12);
ecx=M32(ebx,8);
CP(0x194a186)g_esp=esp;eax=f_194aae0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
M8(ebx,0)=0x1u;
L194a195:;
{u8 a=M8(ebx,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a213;}
L194a19b:;
ebx=ebx+0x8u;
M32(ebp-0x18u,0)=0x2u;
L194a1a5:;
esi=M32(ebx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a204;}
L194a1ab:;
{u8 a=M8(esi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a204;}
L194a1b1:;
eax=M32(ebp-0x20u,0);
M8(esi,1)=0x1u;
ecx=M32(eax,180);
edx=(eax+176);
{u32 a=ecx,b=M32(eax,184);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a1d6;}
L194a1cc:;
eax=M32(ebx,0);
M32(ecx,0)=eax;
{u32 t=(edx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194a1df;
L194a1d6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x194a1df)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194a1df:;
M32(ebp-0x24u,0)=esi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a1f1;}
L194a1e7:;
M32(edi,0)=esi;
edi=edi+0x4u;
M32(ebp-0x2cu,0)=edi;
goto L194a201;
L194a1f1:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
CP(0x194a1fe)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x2cu,0);
L194a201:;
eax=M32(ebp,8);
L194a204:;
ebx=ebx+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L194a1a5;}
L194a20d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
L194a213:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L194a174;}
L194a225:;
edx=M32(ebp-0x1cu,0);
eax=edi;
ecx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-ecx;
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a160;}
L194a23e:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a277;}
L194a249:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a267;}
L194a25a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194a28a;}
L194a267:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x194a274)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L194a277:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L194a28a:;
SG(ebx);SG(edi);CP(0x194a28f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x194a28f);
}
u32 f_194a290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194a290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,180);
edx=0;
eax=eax-M32(ecx,176);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a2d1;}
L194a2a8:;

L194a2b0:;
eax=M32(ecx,176);
eax=M32(eax+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(eax,1)=0x0u;
eax=M32(ecx,180);
eax=eax-M32(ecx,176);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a2b0;}
L194a2d1:;
eax=M32(ebp,8);
M8(eax,0)=0x0u;
eax=M32(ecx,176);
M32(ecx,180)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194a2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194a2f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x1u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x8u,0)=0x1u;
M8(ebp-0x3u,0)=0x1u;
eax=M32(esi,52);
edi=eax;
M32(ebp-0x10u,0)=eax;
eax=M32(esi,28);
M32(ebp-0xcu,0)=edi;
x0=MV(eax,0);
MV(ebp-0x28u,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(ebx,8);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(eax,0)=v_lo64(x0);
L194a342:;
{u8 a=M8(esi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M8(ebp-0x2u,0)=0x0u;
if((fa!=fb)){goto L194a364;}
L194a351:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x194a362)g_esp=esp;eax=f_1947980(ecx,0);esp+=16;ecx=RG(ecx);x0=g_x0;
goto L194a371;
L194a364:;
eax=(ebp-0x2u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x194a371)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
L194a371:;
edx=M32(ebp-0x8u,0);
eax=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
x1=(V){0,0,0,0};
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(u8)edx;
if(((i8)fr==0)){edx=eax;}
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(ebp-0x8u,0)=edx;
if((!(da>db))){goto L194a3f7;}
L194a38d:;
eax=M32(ebx,8);
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x0),b=MD(eax,8);da=a;db=b;}
if((!(da>db))){goto L194a3a3;}
L194a39e:;
M64(eax,8)=v_lo64(x0);
L194a3a3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194a3b2;}
L194a3a7:;
x0=S_addsd(x0,v_q(M64(eax,0)));
M8(ebp-0x3u,0)=(u8)ecx;
M64(eax,0)=v_lo64(x0);
L194a3b2:;
{u8 a=M8(edi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a3f0;}
L194a3b8:;
M8(edi,1)=0x1u;
ecx=(esi+176);
eax=M32(esi,180);
{u32 a=eax,b=M32(esi,184);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a3d8;}
L194a3d0:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194a3e5;
L194a3d8:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194a3e2)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xcu,0);
L194a3e5:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
SG(ebx);CP(0x194a3ed)g_esp=esp;eax=f_194a0f0(ecx,0);esp+=8;
edx=M32(ebp-0x8u,0);
L194a3f0:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
goto L194a3fa;
L194a3f7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L194a3fa:;
edi=M32(edi,144);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a342;}
L194a40c:;
eax=M32(ebx,8);
M8(eax,16)=(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194a42e;}
L194a416:;
eax=(ebp-0x1u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194a421)g_esp=esp;eax=f_194a290(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194a42e:;
eax=M32(esi,180);
eax=eax-M32(esi,176);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a476;}
L194a442:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a471;}
L194a448:;

L194a450:;
eax=M32(esi,176);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(eax,1)=0x0u;
eax=M32(esi,180);
eax=eax-M32(esi,176);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a450;}
L194a471:;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x1u,0)=(u8)ecx;
L194a476:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a48a;}
L194a47c:;
eax=(ebp-0x1u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194a487)g_esp=esp;eax=f_194a290(ecx,0);esp+=8;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L194a48a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194a4c4;}
L194a48e:;
eax=M32(esi,28);
ecx=(esi+24);
{u32 a=eax,b=M32(esi,188);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a4a6;}
L194a49c:;
M32(esi,188)=0x0u;
L194a4a6:;
SG(ebx);CP(0x194a4ab)g_esp=esp;eax=f_1948c70(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,176);
M32(esi,180)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194a4c4:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_194a4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194a4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2fd5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=ecx;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,28);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x90u);
x0=v_q(M64(0x3cf0ab0u,0));
esp=esp-0xcu;
x0=S_mulsd(x0,v_q(M64(0x3cf0ac0u,0)));
M64(esp,4)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x194a554)g_esp=esp;eax=f_194bac0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194a581;}
L194a558:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a56e;}
L194a55f:;
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x194a56e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194a56e:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194a581:;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x194a59d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a770;}
L194a5aa:;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x30u,0)=0x7u;
M32(ebp-0x2cu,0)=0x8u;
M32(ebp-0x48u,0)=0x3f800000u;
SG(ebx);CP(0x194a5e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a78b;}
L194a5f2:;
ecx=(eax+64);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a60b;}
L194a602:;
M32(eax,0)=esi;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a602;}
L194a60b:;
M8(ebp-0x4u,0)=0x3u;
ebx=0;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a705;}
L194a627:;
edi=esi;

L194a630:;
esi=0x10u;
L194a635:;
eax=M32(edi,0);
ecx=(ebp-0x48u);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x194a646)g_esp=esp;eax=f_bdb8b0(ecx,0);esp+=12;edx=RG(edx);
esi=esi+0x4u;
eax=M32(eax,0);
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194a635;}
L194a653:;
ebx=ebx+0x2u;
edi=edi+0x8u;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a630;}
L194a65e:;
edi=M32(ebp-0x1cu,0);
eax=0;
esi=M32(ebp-0x18u,0);
L194a666:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&0x1u)<<8);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x194a681)g_esp=esp;eax=f_bdb8b0(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x48u);
eax=M32(eax,0);
{u32 a=M32(eax,12),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x194a69c)g_esp=esp;eax=f_bdb8b0(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x90u);
M8(ebp-0x28u,0)=(u8)(ebx>>8);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x26u,0)=(u8)ebx;
ebx=edi;
eax=M32(eax,0);
ecx=ebx;
{u32 a=M32(eax,12),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
M8(ebp-0x27u,0)=(u8)eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x194a6c6)g_esp=esp;eax=f_1949c00(ecx,0);esp+=20;
ecx=M32(esi,0);
M32(ecx,24)=eax;
ecx=M32(ebx,168);
{u32 a=ecx,b=M32(ebx,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a6e6;}
L194a6d9:;
eax=M32(esi,0);
M32(ecx,0)=eax;
{u32 t=(edi+168),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194a6f3;
L194a6e6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+164);
CP(0x194a6f3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194a6f3:;
eax=M32(ebp-0x50u,0);
esi=esi+0x4u;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a666;}
L194a702:;
esi=M32(ebp-0x18u,0);
L194a705:;
ecx=(ebp-0x3cu);
SG(ebx);SG(edi);CP(0x194a70d)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
SG(ebx);CP(0x194a715)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194a721)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a75d;}
L194a72f:;
eax=M32(ebp-0x10u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194a74d;}
L194a740:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194a786;}
L194a74d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x194a75a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L194a75d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194a770:;
ecx=(ebp-0x68u);
CP(0x194a778)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x194a786)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L194a786:;
SG(ebx);SG(edi);CP(0x194a78b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x194a78b);
L194a78b:;
ecx=(ebp-0x5cu);
CP(0x194a793)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x194a7a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x194a7a1);
}
u32 f_194a7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194a7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,168);
esi=M32(edi,164);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a826;}
L194a7e3:;
ebx=M32(esi,0);
ecx=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a80d;}
L194a7ec:;
{u8 a=M8(edi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a88f;}
L194a7f9:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a89c;}
L194a803:;
M32(ebx,12)=ecx;
L194a806:;
M32(ebx,24)=0x0u;
L194a80d:;
edx=M32(ebx,12);
ecx=M32(ebx,8);
CP(0x194a818)g_esp=esp;eax=f_194aae0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x4u;
M8(ebx,1)=(u8)eax;
M8(ebx,0)=0x1u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a7e3;}
L194a826:;
ecx=M32(edi,156);
esi=M32(edi,152);
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a8dc;}
L194a83d:;

L194a840:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a8d1;}
L194a84a:;
{u32 a=M32(edi,44),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194a8a4;}
L194a850:;
eax=M32(ebx,28);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194a869)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(edi+44);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ebx,b=M32(edi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a881;}
L194a87e:;
M32(edi,40)=eax;
L194a881:;
ecx=M32(ebp-0x18u,0);
M32(eax,32)=ecx;
M32(ecx,28)=eax;
ecx=M32(ebp-0x14u,0);
goto L194a8d1;
L194a88f:;
eax=M32(ebx,8);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a803;}
L194a89c:;
M32(ebx,8)=ecx;
goto L194a806;
L194a8a4:;
if((fa!=fb)){goto L194a8d1;}
L194a8a6:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a8c7;}
L194a8ad:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x194a8ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L194a8c7:;
{u32 t=(edi+44);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(edi,40)=0x0u;
L194a8d1:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a840;}
L194a8dc:;
eax=M32(edi,152);
M32(edi,156)=eax;
eax=M32(edi,164);
M32(edi,168)=eax;
ecx=M32(edi,180);
esi=M32(edi,176);
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194a9b1;}
L194a90b:;

L194a910:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a9a6;}
L194a91a:;
{u32 a=M32(edi,56),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194a972;}
L194a920:;
eax=M32(ebx,144);
ecx=ebx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,148);
M32(ebp-0x18u,0)=eax;
CP(0x194a939)g_esp=esp;eax=f_1947e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x194a946)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(edi+56);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ebx,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a95e;}
L194a95b:;
M32(edi,52)=eax;
L194a95e:;
ecx=M32(ebp-0x18u,0);
M32(eax,148)=ecx;
M32(ecx,144)=eax;
ecx=M32(ebp-0x10u,0);
goto L194a9a6;
L194a972:;
if((fa!=fb)){goto L194a9a6;}
L194a974:;
ebx=M32(edi,52);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a99c;}
L194a97b:;
ecx=ebx;
CP(0x194a982)g_esp=esp;eax=f_1947e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x194a98f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L194a99c:;
{u32 t=(edi+56);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(edi,52)=0x0u;
L194a9a6:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a910;}
L194a9b1:;
eax=M32(edi,176);
M32(edi,180)=eax;
edx=M32(edi,44);
ecx=M32(edi,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194a9e6;}
L194a9c7:;

L194a9d0:;
eax=M32(ecx,16);
M8(eax,44)=0x1u;
eax=M32(ecx,20);
M8(eax,44)=0x1u;
ecx=M32(ecx,28);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L194a9d0;}
L194a9e6:;
eax=M32(edi,28);
M32(ebp-0x10u,0)=eax;
esi=M32(eax,52);

L194a9f0:;
{u8 a=M8(esi,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194aa9a;}
L194a9fa:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194aa9a;}
L194aa04:;
eax=M32(esi,52);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(edi,188);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194aa1c;}
L194aa12:;
M32(edi,188)=0x0u;
L194aa1c:;
{u32 a=M32(edi,32),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194aa63;}
L194aa22:;
eax=M32(esi,52);
ebx=M32(esi,48);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x194aa38)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 t=(edi+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=esi,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194aa4d;}
L194aa4a:;
M32(edi,28)=ebx;
L194aa4d:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
M32(ebx,52)=eax;
M32(eax,48)=ebx;
eax=M32(ebp,8);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0x10u,0);
goto L194aab6;
L194aa63:;
if((fa!=fb)){goto L194aa8d;}
L194aa65:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194aa83;}
L194aa6c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x194aa79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L194aa83:;
{u32 t=(edi+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(edi,28)=0x0u;
L194aa8d:;
eax=M32(ebp,8);
esi=M32(ebp-0x14u,0);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0x10u,0);
goto L194aab6;
L194aa9a:;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,32)=0x0u;
M8(esi,44)=0x0u;
esi=M32(esi,52);
L194aab6:;
{u8 a=M8(esi,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194aac4;}
L194aabc:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194a9f0;}
L194aac4:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_194aae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194aae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274814du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
M32(ebp-0x20u,0)=esi;
if((fa!=fb)){edi=ebx;}
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ab19;}
L194ab15:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L194ab19:;
eax=M32(edi,8);
edi=M32(edi,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194ad42;}
L194ab37:;
M8(ebp-0xdu,0)=(u8)eax;
ecx=ebx;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,124);esp-=4;M32(esp,0)=t;}
CP(0x194ab48)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194ab52:;
eax=(ebp-0xdu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
CP(0x194ab63)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194ab6d:;
eax=(ebp-0xdu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
CP(0x194ab7e)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194ab88:;
ecx=ebx;
CP(0x194ab8f)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
ecx=esi;
CP(0x194ab96)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
x0=MV(ebx,16);
ecx=(ebp-0x68u);
MV(ebp-0x68u,0)=x0;
x0=v_q(M64(ebx,32));
M64(ebp-0x58u,0)=v_lo64(x0);
x0=MV(esi,16);
MV(ebp-0x48u,0)=x0;
x0=v_q(M64(esi,32));
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x194abc2)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
ecx=(ebp-0x48u);
CP(0x194abca)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x68u,0)));
x1=v_q(M64(ebp-0x40u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x60u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x58u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,v_q(M64(0x3cf0ab8u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L194b0a7;}
L194ac0a:;
eax=M32(ebx,132);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,128);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,124);
esp-=4;M32(esp,0)=0x78u;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x194ac29)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b0df;}
L194ac37:;
edx=M32(ebp-0x24u,0);
esi=(eax+16);
M32(eax,4)=0x1u;
esp=esp-0x8u;
M32(eax,8)=0x1u;
M32(eax,0)=0x38f56ecu;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esi,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=(esi+96);
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(edx,0));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(edx,8));
M64(esi,32)=v_lo64(x0);
x0=v_q(M64(edx,16));
M64(esi,40)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(esi,48)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(esi,56)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(esi,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x194accf)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
ecx=M32(ebx,12);
M32(ebx,8)=esi;
M32(ebp-0x24u,0)=ecx;
x0=v_q(M64(eax,0));
M64(esi,72)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esi,80)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebp-0x14u,0);
M64(esi,88)=v_lo64(x0);
esi=esi|0xffffffffu;
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ad20;}
L194ad02:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194ad20;}
L194ad0b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x194ad0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194ad20;}
L194ad1b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x194ad20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194ad20:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ad2b;}
L194ad27:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L194ad2b:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
eax=M32(ebx,8);
ebx=M32(edx,12);
M32(edx,8)=eax;
M32(edx,12)=ecx;
goto L194b04f;
L194ad42:;
ecx=M32(ebx,8);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194af30;}
L194ad4e:;
eax=0;
esi=esi|0xffffffffu;
M32(ebp-0x24u,0)=eax;
L194ad56:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,12);
if(((i32)fr==0)){ecx=ebx;}
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ad6c;}
L194ad68:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L194ad6c:;
eax=M32(ebx,12);
edx=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=edx;
M8(ebp-0xdu,0)=0x0u;
CP(0x194ad86)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194ae8c;}
L194ad91:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x194ada4)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194ae8c;}
L194adaf:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x30u;
esp-=4;M32(esp,0)=eax;
CP(0x194adc2)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194ae8c;}
L194adcd:;
ecx=M32(ebp-0x14u,0);
CP(0x194add5)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x68u);
x0=MV(eax,16);
MV(ebp-0x68u,0)=x0;
x0=v_q(M64(eax,32));
eax=M32(ebp-0x18u,0);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(eax,72));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(eax,80));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(eax,88));
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x194ae13)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
x2=v_q(M64(eax,96));
{double a=v_g(x2),b=MD(0x3cf0ab0u,0);da=a;db=b;}
if((!(da>db))){goto L194ae4c;}
L194ae25:;
x0=v_q(M64(ebp-0x30u,0));
x1=v_q(M64(ebp-0x38u,0));
x0=S_divsd(x0,x2);
x1=S_divsd(x1,x2);
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
x0=S_divsd(x0,x2);
M64(ebp-0x38u,0)=v_lo64(x1);
goto L194ae51;
L194ae4c:;
x0=v_q(M64(ebp-0x50u,0));
L194ae51:;
x1=v_q(M64(ebp-0x60u,0));
x1=S_mulsd(x1,x0);
x0=v_q(M64(ebp-0x68u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x38u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,v_q(M64(0x3cf0ab8u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L194aec6;}
L194ae8c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194aeb1;}
L194ae93:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194aeb1;}
L194ae9c:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x194aea0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194aeb1;}
L194aeac:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x194aeb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194aeb1:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194ad56;}
L194aec1:;
goto L194b072;
L194aec6:;
eax=M32(ebp-0x14u,0);
ebx=M32(eax,12);
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194aefd;}
L194aede:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194aefd;}
L194aee7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x194aeed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194aefd;}
L194aef6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x194aefd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194aefd:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194af23;}
L194af04:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194af23;}
L194af0d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x194af13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194af23;}
L194af1c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x194af23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194af23:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b0cc;}
L194af2b:;
goto L194b0ae;
L194af30:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=0x0u;
eax=(ebp-0xdu);
if((fa==fb)){ebx=esi;}
esi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x194af48)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194af52:;
eax=(ebp-0xdu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x194af61)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194af6b:;
eax=(ebp-0xdu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
CP(0x194af7a)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b0a7;}
L194af84:;
ecx=ebx;
CP(0x194af8b)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
x0=MV(ebx,16);
ecx=(ebp-0x68u);
MV(ebp-0x68u,0)=x0;
x0=v_q(M64(ebx,32));
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(esi,72));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(esi,80));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(esi,88));
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x194afc3)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x2=v_q(M64(esi,96));
{double a=v_g(x2),b=MD(0x3cf0ab0u,0);da=a;db=b;}
if((!(da>db))){goto L194aff9;}
L194afd2:;
x0=v_q(M64(esi,72));
x1=v_q(M64(esi,88));
x0=S_divsd(x0,x2);
x1=S_divsd(x1,x2);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(esi,80));
x0=S_divsd(x0,x2);
M64(ebp-0x38u,0)=v_lo64(x1);
goto L194affe;
L194aff9:;
x0=v_q(M64(ebp-0x30u,0));
L194affe:;
x1=v_q(M64(ebp-0x60u,0));
x1=S_mulsd(x1,x0);
x0=v_q(M64(ebp-0x68u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x50u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x38u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,v_q(M64(0x3cf0ab8u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L194b0a7;}
L194b039:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b041;}
L194b03d:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
L194b041:;
eax=M32(ebx,12);
M32(ebx,8)=esi;
esi=esi|0xffffffffu;
M32(ebx,12)=edi;
ebx=eax;
L194b04f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b072;}
L194b053:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194b072;}
L194b05c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x194b062)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194b072;}
L194b06b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x194b072)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194b072:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b094;}
L194b076:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194b094;}
L194b07f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x194b085)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L194b094;}
L194b08d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x194b094)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194b094:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194b0a7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b0cc;}
L194b0ab:;
esi=esi|0xffffffffu;
L194b0ae:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L194b0cc;}
L194b0b7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x194b0bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L194b0cc;}
L194b0c5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x194b0cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L194b0cc:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194b0df:;
ecx=(ebp-0x3cu);
CP(0x194b0e7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x194b0f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x194b0f5);
}
u32 f_194b100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L194b100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b224;}
L194b116:;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
SG(ebx);CP(0x194b122)g_esp=esp;eax=f_1948000(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebx+152);
esi=(edi+152);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b174;}
L194b132:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
M32(ebp,8)=eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194b158;}
L194b150:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x194b158)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L194b158:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194b166)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,156)=eax;
L194b174:;
ecx=(ebx+164);
esi=(edi+164);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b1c6;}
L194b184:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
M32(ebp,8)=eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194b1aa;}
L194b1a2:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x194b1aa)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L194b1aa:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194b1b8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,168)=eax;
L194b1c6:;
ecx=(ebx+176);
esi=(edi+176);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b218;}
L194b1d6:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
M32(ebp,8)=eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194b1fc;}
L194b1f4:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x194b1fc)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L194b1fc:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194b20a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,180)=eax;
L194b218:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,216));
M8(edi,216)=(u8)eax;
L194b224:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_194b230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194b230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
x6=v_q(M64(ebp,8));
esp=esp-0x34u;
x5=(V){0,0,0,0};
{double a=v_g(x6),b=v_g(x5);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194b273;}
L194b250:;
x0=v_q(M64(ebp,16));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194b273;}
L194b25f:;
x0=v_q(M64(ebp,24));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
M8(esp,19)=0x0u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L194b278;}
L194b273:;
M8(esp,19)=0x1u;
L194b278:;
esi=M32(ebx,56);
x0=(V){0,0,0,0};
M64(esp,24)=v_lo64(x0);
M32(esp,20)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194b2f0;}
L194b28c:;
{u32 a=M32(ebx,32),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194b2e8;}
L194b292:;
ecx=M32(ebx,28);
edx=(esp+24);
esp=esp-0x8u;
M8(esp,27)=0x0u;
eax=M32(ecx,48);
M64(esp,0)=v_lo64(x5);
esp-=4;M32(esp,0)=edx;
edx=(esp+31);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0x194b2be)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b2d1;}
L194b2c5:;
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_x0=x0;return eax;
L194b2d1:;
x0=v_q(M64(esp,24));
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_x0=x0;return eax;
L194b2e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b46d;}
L194b2f0:;
edi=M32(ebx,52);
{u8 a=M8(edi,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194b3b7;}
L194b2fd:;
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
M64(esp,0)=v_lo64(x5);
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
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(esp+68);
M64(ecx,16)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
CP(0x194b384)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
esi=M32(esp,20);
x5=(V){0,0,0,0};
x0=v_q(M64(eax,0));
M64(edi,16)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(edi,24)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(edi,32)=v_lo64(x0);
x0=v_q(M64(esp,24));
M8(edi,2)=0x1u;
x6=v_q(M64(ebp,8));
L194b3b7:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194b446;}
L194b3c0:;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(edi,16));
x2=v_q(M64(edi,24));
x4=v_q(M64(edi,32));
if((fa==fb)){goto L194b3fb;}
L194b3d6:;
x0=x3;
x1=x2;
x1=S_mulsd(x1,v_q(M64(ebp,16)));
x0=S_mulsd(x0,x6);
x1=S_addsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(ebp,24)));
x1=S_addsd(x1,x0);
{double a=v_g(x1),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L194b440;}
L194b3fb:;
x2=S_mulsd(x2,x2);
x1=(V){0,0,0,0};
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_addsd(x2,x3);
x2=S_addsd(x2,x4);
x0=x2;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194b42d;}
L194b41b:;
x0=S_sqrtsd(x0,x0);
x0=S_addsd(x0,v_q(M64(esp,24)));
M64(esp,24)=v_lo64(x0);
goto L194b446;
L194b42d:;
g_x0=x0;CP(0x194b432)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(esp,24)));
M64(esp,24)=v_lo64(x0);
goto L194b446;
L194b440:;
x0=v_q(M64(esp,24));
L194b446:;
{u32 a=M32(ebx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b458;}
L194b44c:;
eax=M32(ebx,52);
eax=M32(eax,144);
M32(ebx,52)=eax;
L194b458:;
x6=v_q(M64(ebp,8));
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,20)=esi;
x5=(V){0,0,0,0};
if((fa!=fb)){goto L194b2f0;}
L194b46d:;
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_x0=x0;return eax;
}
u32 f_194b480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194b480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b566;}
L194b498:;
{u8 a=M8(esi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194b566;}
L194b4a5:;
x0=(V){0,0,0,0};
x4=(V){0,0,0,0};
M64(esp,16)=v_lo64(x4);
x3=(V){0,0,0,0};
MV(esp,24)=x0;
x1=v_q(M64(esp,32));
x2=v_q(M64(esp,24));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b4e9;}
L194b4c9:;
eax=M32(esi,28);
edx=ecx;

L194b4d0:;
x2=S_addsd(x2,v_q(M64(eax,0)));
x1=S_addsd(x1,v_q(M64(eax,8)));
x3=S_addsd(x3,v_q(M64(eax,16)));
eax=M32(eax,48);
M32(esi,28)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L194b4d0;}
L194b4e9:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(esi,56);
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x2=S_divsd(x2,x0);
x1=S_divsd(x1,x0);
M64(esp,24)=v_lo64(x2);
M64(esp,32)=v_lo64(x1);
x3=S_divsd(x3,x0);
M64(esp,40)=v_lo64(x3);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b55b;}
L194b522:;
ecx=M32(esi,52);
eax=(esp+15);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x194b534)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_q(M64(esp,16));
x4=S_addsd(x4,x0);
M64(esp,16)=v_lo64(x4);
if((fa==fb)){goto L194b556;}
L194b54a:;
eax=M32(esi,52);
eax=M32(eax,144);
M32(esi,52)=eax;
L194b556:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L194b522;}
L194b55b:;
x0=x4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L194b566:;
edi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_194b580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194b580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
x0=(V){0,0,0,0};
M32(esp,12)=ebx;
x1=(V){0,0,0,0};
M64(esp,32)=v_lo64(x0);
x2=(V){0,0,0,0};
M64(esp,24)=v_lo64(x1);
eax=M32(edi,56);
esi=0;
M64(esp,16)=v_lo64(x2);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b70c;}
L194b5c0:;
ecx=M32(edi,52);
eax=M32(ecx,124);
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,8));
x3=v_q(M64(eax,16));
eax=M32(ecx,128);
ecx=M32(ecx,132);
x5=v_q(M64(eax,8));
x7=v_q(M64(ecx,8));
x5=S_subsd(x5,x1);
x2=v_q(M64(eax,16));
x7=S_subsd(x7,x1);
x1=v_q(M64(ecx,16));
x2=S_subsd(x2,x3);
x4=v_q(M64(ecx,0));
x1=S_subsd(x1,x3);
x6=v_q(M64(eax,0));
x4=S_subsd(x4,x0);
x6=S_subsd(x6,x0);
x0=x7;
x0=S_mulsd(x0,x2);
x3=x1;
x3=S_mulsd(x3,x5);
x1=S_mulsd(x1,x6);
x7=S_mulsd(x7,x6);
x3=S_subsd(x3,x0);
x0=x4;
x0=S_mulsd(x0,x2);
x4=S_mulsd(x4,x5);
M64(esp,48)=v_lo64(x3);
x0=S_subsd(x0,x1);
x1=x3;
x1=S_mulsd(x1,x3);
x7=S_subsd(x7,x4);
M64(esp,40)=v_lo64(x0);
x0=S_mulsd(x0,x0);
M64(esp,56)=v_lo64(x7);
x0=S_addsd(x0,x1);
x1=x7;
x1=S_mulsd(x1,x7);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194b67c;}
L194b676:;
x0=S_sqrtsd(x0,x0);
goto L194b681;
L194b67c:;
g_x0=x0;CP(0x194b681)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194b681:;
x1=v_q(M64(0x3cf0ac0u,0));
x2=x0;
x1=S_mulsd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>=db)){goto L194b6cf;}
L194b69e:;
x1=v_q(M64(esp,48));
x3=v_q(M64(esp,40));
x0=v_q(M64(esp,56));
x1=S_divsd(x1,x2);
x3=S_divsd(x3,x2);
x0=S_divsd(x0,x2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194b6c3;}
L194b6c0:;
ebx=ebx|0x1u;
L194b6c3:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194b6cb;}
L194b6c8:;
ebx=ebx&0xfffffffeu;
L194b6cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b6f1;}
L194b6cf:;
eax=M32(edi,52);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,144);
M32(edi,52)=eax;
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194b5c0;}
L194b6e6:;
x1=v_q(M64(esp,24));
x0=(V){0,0,0,0};
goto L194b706;
L194b6f1:;
M64(esp,16)=v_lo64(x1);
x1=x3;
M64(esp,24)=v_lo64(x1);
M64(esp,32)=v_lo64(x0);
L194b706:;
x2=v_q(M64(esp,16));
L194b70c:;
esp=esp-0x18u;
ecx=edi;
eax=esp;
M64(eax,0)=v_lo64(x2);
M64(eax,8)=v_lo64(x1);
M64(eax,16)=v_lo64(x0);
CP(0x194b726)g_esp=esp;eax=f_194b230(ecx,0);esp+=28;x0=g_x0;
ecx=M32(ebp,12);
esp=esp-0x18u;
eax=esp;
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esp,40));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,48));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,56));
M64(eax,16)=v_lo64(x0);
CP(0x194b759)g_esp=esp;eax=f_194b230(ecx,0);esp+=28;x0=g_x0;
ecx=M32(ebp,16);
esp=esp-0x18u;
eax=esp;
M64(esp,80)=v_lo64(x0);
x0=v_q(M64(esp,40));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,48));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,56));
M64(eax,16)=v_lo64(x0);
CP(0x194b78c)g_esp=esp;eax=f_194b230(ecx,0);esp+=28;x0=g_x0;
x0=S_addsd(x0,v_q(M64(esp,56)));
x2=v_q(M64(esp,48));
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=x0;
x1=S_divsd(x1,x2);
ebx=M32(esp,0);esp+=4;
x2=S_subsd(x2,x0);
M64(eax,0)=v_lo64(x1);
x0=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x0=x0;return eax;
}
u32 f_194b7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194b7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
eax=M32(ebp,16);
x3=(V){0,0,0,0};
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(esp,44)=v_lo64(x3);
x0=v_q(M64(eax,0));
M64(esp,60)=v_lo64(x0);
M64(esp,84)=v_lo64(x0);
x0=v_q(M64(eax,8));
ecx=M32(esi,56);
M64(esp,52)=v_lo64(x0);
M64(esp,92)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebp,12);
M64(esp,68)=v_lo64(x0);
M64(esp,100)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
x2=v_q(M64(eax,0));
x0=v_q(M64(eax,8));
x1=v_q(M64(eax,16));
x2=S_unpcklpd(x2,x0);
M8(edx,0)=0x0u;
{u8 a=M8(esi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,160)=v_lo64(x1);
M32(esp,20)=ecx;
MV(esp,144)=x2;
MV(esp,112)=x2;
M64(esp,128)=v_lo64(x1);
if((fa!=fb)){goto L194b9d3;}
L194b85c:;
eax=M32(esi,56);
edi=0;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194b9d0;}
L194b86d:;

L194b870:;
ecx=M32(esi,52);
eax=(esp+15);
esp-=4;M32(esp,0)=eax;
eax=(esp+18);
M8(esp,18)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
CP(0x194b88c)g_esp=esp;eax=f_1947980(ecx,0);esp+=16;ecx=RG(ecx);x0=g_x0;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,80)=v_lo64(x0);
if((fa!=fb)){goto L194b9ac;}
L194b89d:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194ba0d;}
L194b8a9:;
eax=M32(esi,52);
x1=v_q(M64(eax,24));
x2=v_q(M64(eax,16));
x0=x1;
x3=v_q(M64(eax,32));
x0=S_mulsd(x0,x1);
M64(esp,24)=v_lo64(x1);
x1=x2;
x1=S_mulsd(x1,x2);
M64(esp,32)=v_lo64(x2);
M64(esp,40)=v_lo64(x3);
x0=S_addsd(x0,x1);
x1=x3;
x1=S_mulsd(x1,x3);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194b8f9;}
L194b8f3:;
x0=S_sqrtsd(x0,x0);
goto L194b8fe;
L194b8f9:;
g_x0=x0;CP(0x194b8fe)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194b8fe:;
x2=x0;
x3=(V){0,0,0,0};
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L194b93a;}
L194b90e:;
x0=v_q(M64(esp,32));
x1=v_q(M64(esp,40));
x0=S_divsd(x0,x2);
x1=S_divsd(x1,x2);
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(esp,24));
x0=S_divsd(x0,x2);
M64(esp,40)=v_lo64(x1);
goto L194b940;
L194b93a:;
x0=v_q(M64(esp,24));
L194b940:;
x1=v_q(M64(esp,56));
x1=S_mulsd(x1,x0);
x0=v_q(M64(esp,64));
x0=S_mulsd(x0,v_q(M64(esp,32)));
x2=v_q(M64(0x3cf0ab8u,0));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,72));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=S_addsd(x1,x0);
x0=x1;
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194ba12;}
L194b986:;
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L194ba12;}
L194b998:;
x0=v_q(M64(esp,80));
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
L194b9a2:;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L194b9ac;}
L194b9a8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194ba12;}
L194b9ac:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194b9be;}
L194b9b2:;
eax=M32(esi,52);
eax=M32(eax,144);
M32(esi,52)=eax;
L194b9be:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194b870;}
L194b9c9:;
ecx=M32(esp,20);
edx=M32(ebp,20);
L194b9d0:;
eax=M32(ebp,12);
L194b9d3:;
M8(edx,0)=0x1u;
M32(esp,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194baa9;}
L194b9e6:;
edi=M32(esi,52);
ecx=(esp+14);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(esp,22)=0x0u;
CP(0x194b9fb)g_esp=esp;eax=f_1947b00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ba1d;}
L194ba02:;
x1=(V){0,0,0,0};
M64(esp,24)=v_lo64(x1);
goto L194ba4f;
L194ba0d:;
x3=(V){0,0,0,0};
goto L194b9a2;
L194ba12:;
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);g_x0=x0;return eax;
L194ba1d:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
edx=(esp+96);
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
ecx=(esp+156);
{u32 t=M32(edi,124);esp-=4;M32(esp,0)=t;}
CP(0x194ba41)g_esp=esp;eax=f_1948440(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194ba81;}
L194ba49:;
x1=v_q(M64(esp,24));
L194ba4f:;
x0=v_q(M64(0x3cf0ac0u,0));
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L194ba81;}
L194ba65:;
{u8 a=M8(ebp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_maxsd(x1,v_q(M64(esp,48)));
x0=x1;
M64(esp,48)=v_lo64(x0);
if((fa==fb)){goto L194ba81;}
L194ba7a:;
{double a=v_g(x0),b=MD(ebp,28);da=a;db=b;}
if((da>db)){goto L194baa9;}
L194ba81:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ba93;}
L194ba87:;
eax=M32(esi,52);
eax=M32(eax,144);
M32(esi,52)=eax;
L194ba93:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=eax;
eax=M32(ebp,12);
if((ca<cb)){goto L194b9e6;}
L194baa9:;
x0=v_q(M64(esp,48));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);g_x0=x0;return eax;
}
u32 f_194bac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L194bac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xacu;
x0=v_q(M64(0x41de5a0u,0));
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=0;
M32(ebp-0x20u,0)=eax;
eax=M32(eax,52);
ebx=eax;
M32(ebp-0x8u,0)=edx;
M64(edi,0)=v_lo64(x0);
x0=v_q(M64(0x41de5a8u,0));
M64(edi,8)=v_lo64(x0);
x0=v_q(M64(0x41de5b0u,0));
M32(ebp-0x28u,0)=eax;
M64(edi,16)=v_lo64(x0);
M32(ebp-0x1cu,0)=0x3u;

L194bb10:;
esi=M32(ebx,124);
eax=(ebp-0x58u);
ecx=M32(ebx,128);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194bb23)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,132);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194bb33)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0x194bb43)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=(ebp-0x40u);
CP(0x194bb4b)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(0x41de5a0u,0);da=a;db=b;}
x2=v_q(M64(ebp-0x30u,0));
x3=v_q(M64(ebp-0x38u,0));
x1=v_q(M64(ebp-0x40u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194bba0;}
L194bb6c:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(0x41de5a8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194bba0;}
L194bb7f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(0x41de5b0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194bba0;}
L194bb92:;
M64(edi,0)=v_lo64(x1);
M64(edi,8)=v_lo64(x3);
M64(edi,16)=v_lo64(x2);
L194bba0:;
x1=S_mulsd(x1,v_q(M64(edi,0)));
x3=S_mulsd(x3,v_q(M64(edi,8)));
x2=S_mulsd(x2,v_q(M64(edi,16)));
x1=S_addsd(x1,x3);
x1=S_addsd(x1,x2);
x2=(V){0,0,0,0};
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L194bf17;}
L194bbc3:;
ecx=(ebx+112);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
L194bbd0:;
edi=M32(ecx,0);
ecx=M32(edi,8);
M32(ebp-0x24u,0)=edi;
eax=(edi+8);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194befb;}
L194bbe6:;
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194befb;}
L194bbf1:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194bc04;}
L194bbf6:;
CP(0x194bbfb)g_esp=esp;eax=f_194aae0(ecx,edx);esp+=4;edx=RG(edx);
M8(edi,1)=(u8)eax;
x2=(V){0,0,0,0};
M8(edi,0)=0x1u;
L194bc04:;
{u8 a=M8(edi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194befb;}
L194bc0e:;
esi=0;
L194bc10:;
eax=0x55555556u;
ecx=esi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=ecx-eax;
ecx=M32(ebx+ecx*4,124);
{u32 a=M32(edi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194bc41;}
L194bc2e:;
eax=(esi+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x194bc32);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx+edx*4,124);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194bc6e;}
L194bc41:;
{u32 a=M32(edi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194bc5d;}
L194bc46:;
eax=(esi+1);
ecx=0x3u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x194bc4f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx+edx*4,124);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194bc6e;}
L194bc5d:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194bc10;}
L194bc63:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L194bc6e:;
{u8 a=M8(ebx,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx+esi*4,124);
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L194bd28;}
L194bc7f:;
eax=M32(ebx,124);
esi=(ebx+40);
edx=(ebx+64);
esp=esp-0x8u;
ecx=(ebx+88);
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esi,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebx,128);
M64(esi,16)=v_lo64(x0);
M64(esp,0)=v_lo64(x2);
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(edx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebx,132);
M64(edx,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x58u);
M64(ecx,16)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
CP(0x194bd04)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
ecx=M32(ebp-0x4u,0);
x0=v_q(M64(eax,0));
M64(ebx,16)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ebx,24)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(ebx,32)=v_lo64(x0);
M8(ebx,2)=0x1u;
L194bd28:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194bd5e;}
L194bd2e:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194bef8;}
L194bd38:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194bd5e;}
L194bd3c:;
esi=M32(ebp-0x8u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
esi=esi|0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x194bd4f)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,8);
esi=esi|0x2u;
ecx=ecx+0x48u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
goto L194bd81;
L194bd5e:;
esi=M32(ebp-0x8u,0);
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
esi=esi|0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x194bd74)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebx+16);
esi=esi|0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x90u);
L194bd81:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x194bd89)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=esi;
ecx=ecx&0xfffffff7u;
x0=MV(eax,0);
MV(ebp-0x40u,0)=x0;
x0=v_q(M64(eax,16));
eax=esi;
{u8 b=0x8u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M64(ebp-0x30u,0)=v_lo64(x0);
if(((i8)fr==0)){ecx=esi;}
eax=ecx;
edx=ecx;
edx=edx&0xfffffffbu;
{u8 b=0x4u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){edx=ecx;}
ecx=(ebp-0x40u);
eax=edx;
esi=edx;
esi=esi&0xfffffffdu;
{u8 b=0x2u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){esi=edx;}
eax=esi;
edx=esi;
edx=edx&0xfffffffeu;
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){edx=esi;}
esi=edx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=esi;
CP(0x194bdda)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x194bdec)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x1=v_q(M64(ebp-0x38u,0));
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_mulsd(x1,v_q(M64(eax,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_mulsd(x0,v_q(M64(eax,16)));
x1=S_addsd(x1,x0);
x0=x1;
g_x0=x0;CP(0x194be19)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x2=v_q(M64(ebp,24));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x2=(V){0,0,0,0};
if((da>db)){goto L194befb;}
L194be2b:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
M32(ebp-0x8u,0)=esi;
if((!(da>db))){goto L194befb;}
L194be38:;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx,0);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194be4a;}
L194be44:;
edx=M32(edi,12);
M32(ebp-0x4u,0)=edx;
L194be4a:;
eax=0;

L194be50:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194be5f;}
L194be54:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194be50;}
L194be5d:;
goto L194be67;
L194be5f:;
M32(edi+eax*4,8)=0x0u;
L194be67:;
esi=0;
eax=(edx+112);

L194be70:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194be81;}
L194be74:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194be70;}
L194be7d:;
ecx=0;
goto L194beae;
L194be81:;
ecx=M32(ebp-0x20u,0);
ecx=(ecx+16);
SG(ebx);CP(0x194be8c)g_esp=esp;eax=f_1949440(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
M32(edx+esi*4,112)=eax;
ecx=M32(edi,16);
M32(eax,16)=ecx;
ecx=M32(edx+esi*4,112);
eax=M32(edi,20);
M32(ecx,20)=eax;
eax=M32(edx+esi*4,112);
M32(eax,8)=edx;
ecx=M32(edx+esi*4,112);
L194beae:;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194bec7;}
L194bebf:;
M32(eax,0)=edi;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194bed6;
L194bec7:;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x194bed3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
L194bed6:;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194bee6;}
L194bede:;
M32(eax,0)=ecx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194bef2;
L194bee6:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x194bef2)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194bef2:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edx;
L194bef8:;
x2=(V){0,0,0,0};
L194befb:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194bbd0;}
L194bf14:;
edi=M32(ebp,16);
L194bf17:;
ebx=M32(ebx,144);
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194bb10;}
L194bf26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_194bf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L194bf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x6e2e70u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebp);CP(0x194bf71)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_194bf90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L194bf90:;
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
M32(esi,0)=0x38f56ecu;
if(((i8)fr==0)){goto L194bfc7;}
L194bfb7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194bfc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L194bfc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_194bfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L194bfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(ebp+8);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
CP(0x194bffa)g_esp=esp;eax=f_171b530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_194c010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L194c010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c082;}
L194c033:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c06c;}
L194c039:;
ecx=M32(esi,8);
eax=0x92492493u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x194c058)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L194c06c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194c079)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=0x0u;
L194c082:;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c08f;}
L194c089:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x194c08f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194c08f:;
eax=M32(edi,68);
esi=(edi+68);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194c0a0)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194c0ae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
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
u32 f_194c0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L194c0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esi=(ecx+8);
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194c0fe)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c10f;}
L194c107:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194c111;}
L194c10f:;
ecx=M32(esi,0);
L194c111:;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c140;}
L194c115:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x194c11d)g_esp=esp;eax=f_8bf190(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194c12a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194c140:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194c160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L194c160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x194c180)g_esp=esp;eax=f_194c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194c196;}
L194c186:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194c193)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L194c196:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_194c1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194c1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x38f5700u;
ebx=M32(edi,32);
esi=M32(edi,28);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c1f6;}
L194c1dd:;

L194c1e0:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c1ef;}
L194c1e6:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x194c1ef)g_esp=esp;eax=f_194c570(ecx,0);esp+=8;edx=RG(edx);
L194c1ef:;
esi=esi+0x58u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c1e0;}
L194c1f6:;
ebx=M32(edi,20);
esi=M32(edi,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c217;}
L194c200:;
{u8 a=M8(esi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c210;}
L194c206:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x194c210)g_esp=esp;eax=f_194c4b0(ecx,0);esp+=8;edx=RG(edx);
L194c210:;
esi=esi+0x50u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c200;}
L194c217:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c281;}
L194c21e:;
edx=M32(edi,32);
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x194c227)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,36);
eax=0x2e8ba2e9u;
esi=M32(edi,28);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x58u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194c25c;}
L194c24d:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194c29a;}
L194c25a:;
esi=ecx;
L194c25c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x194c269)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,28)=0x0u;
esp=esp+0x4u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
L194c281:;
ecx=(edi+16);
CP(0x194c289)g_esp=esp;eax=f_194c910(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L194c29a:;
SG(ebx);SG(edi);CP(0x194c29f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x194c29f);
}
u32 f_194c2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194c2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2ffdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x68u,0)=0x0u;
edx=M32(esi,20);
ebx=(esi+16);
edx=edx-M32(ebx,0);
ecx=(ebp-0x24u);
eax=0x66666667u;
M32(ebp-0x10u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=(V){0,0,0,0};
M64(ebp-0x30u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
M32(ebp-0x14u,0)=edi;
SG(ebx);CP(0x194c306)g_esp=esp;eax=f_8bc280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x60u,0)=0xffffffffu;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x64u,0)=0xffffffffu;
MV(ebp-0x58u,0)=x0;
M8(ebp-0x1cu,0)=0x0u;
MV(ebp-0x40u,0)=x0;
M64(ebp-0x48u,0)=v_lo64(x0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,20);
{u32 a=esi,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c3b9;}
L194c348:;
eax=M32(ebp-0x68u,0);
ecx=(esi+68);
M32(esi,0)=eax;
eax=M32(ebp-0x64u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,12)=eax;
x0=v_q(M64(ebp-0x58u,0));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(ebp-0x48u,0));
M64(esi,32)=v_lo64(x0);
x0=v_q(M64(ebp-0x40u,0));
M64(esi,40)=v_lo64(x0);
x0=v_q(M64(ebp-0x38u,0));
M64(esi,48)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
M64(esi,56)=v_lo64(x0);
eax=M32(ebp-0x28u,0);
M32(esi,64)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194c3ad)g_esp=esp;eax=f_94a880(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1cu,0));
M8(esi,76)=(u8)eax;
{u32 t=(ebx+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194c3c5;
L194c3b9:;
eax=(ebp-0x68u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x194c3c5)g_esp=esp;eax=f_194cc30(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L194c3c5:;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c41f;}
L194c3cc:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c405;}
L194c3d2:;
ecx=M32(esi,8);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x194c3f1)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L194c405:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x194c412)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x68u,0)=0x0u;
L194c41f:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c42c;}
L194c426:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x194c42c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194c42c:;
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x194c43d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194c44c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edx=(edi+edi*4);
esi=M32(ebp,12);
edx=edx+edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
M32(eax+edx*8,4)=edi;
eax=M32(ebx,0);
M32(eax+edx*8,8)=ecx;
eax=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
ecx=ecx*0x58u;
M32(eax+edx*8,12)=esi;
ecx=ecx+M32(ebx,28);
CP(0x194c482)g_esp=esp;eax=f_194bfe0(ecx,0);esp+=8;
ecx=esi*0x58u;
esp-=4;M32(esp,0)=edi;
ecx=ecx+M32(ebx,28);
CP(0x194c48e)g_esp=esp;eax=f_194bfe0(ecx,0);esp+=8;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_194c4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L194c4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,20);
esi=M32(ebx,16);
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194c563;}
L194c4df:;
edx=M32(ebx,16);
edi=(ecx+ecx*4);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8u,0)=edi;
eax=M32(edi+esi,8);
esi=M32(edi+esi,12);
ecx=eax*0x58u;
M8(edi+edx,76)=0x1u;
ecx=ecx+M32(ebx,28);
SG(ebx);CP(0x194c504)g_esp=esp;eax=f_194c0d0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi*0x58u;
ecx=ecx+M32(ebx,28);
SG(ebx);CP(0x194c512)g_esp=esp;eax=f_194c0d0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebx,16);
ecx=M32(edi+eax,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c523;}
L194c51d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x194c523)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194c523:;
eax=M32(ebx,16);
eax=eax+0x44u;
edi=edi+eax;
ecx=edi;
esi=M32(edi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x194c538)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
eax=M32(ebx,16);
M32(ecx+eax,64)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194c563:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194c570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194c570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,32);
esi=M32(ebx,28);
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194c658;}
L194c59f:;
ecx=ecx*0x58u;
M32(ebp,8)=ecx;
M8(ecx+esi,16)=0x1u;
ecx=ecx+0x8u;
edi=M32(ebx,28);
edi=edi+ecx;
ecx=edi;
esi=M32(edi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x194c5bf)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
eax=(ebp-0xcu);
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
esi=M32(ebx,28);
edi=M32(ebp,8);
esi=esi+0x14u;
esi=esi+edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c609;}
L194c5e0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c5f5;}
L194c5e6:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x194c5f5)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L194c5f5:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L194c609:;
eax=M32(ebx,28);
ecx=M32(edi+eax,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c61a;}
L194c614:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x194c61a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194c61a:;
edi=edi+0x4cu;
edi=edi+M32(ebx,28);
ecx=edi;
esi=M32(edi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x194c62d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
eax=M32(ebx,28);
M32(ecx+eax,72)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194c658:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194c670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194c670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x194c68b)g_esp=esp;eax=f_194c7f0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194c7dd;}
L194c693:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194c69b)g_esp=esp;eax=f_194c4b0(ecx,0);esp+=8;edx=RG(edx);
ecx=ebx*0x58u;
M32(esp,16)=ecx;
ecx=ecx+0x14u;
ecx=ecx+M32(edi,28);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c6b8;}
L194c6b0:;
M32(eax,0)=esi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L194c6c5;
L194c6b8:;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194c6c2)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
L194c6c5:;
eax=M32(edi,28);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
ebx=esi*0x58u;
ecx=ecx+0x14u;
ecx=ecx+eax;
{u32 t=M32(ebx+eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx+eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x194c6e7)g_esp=esp;eax=f_c86e00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,28);
eax=M32(esp,16);
eax=eax+0x8u;
eax=eax+esi;
esi=M32(ebx+esi,8);
M32(esp,24)=eax;
eax=M32(esi,0);
M32(esp,28)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c7c8;}
L194c709:;

L194c710:;
edx=(eax+16);
eax=M32(edx,0);
M32(esp,16)=edx;
ecx=(eax+eax*4);
eax=M32(edi,16);
ecx=ecx+ecx;
ebx=M32(eax+ecx*8,8);
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c72e;}
L194c72a:;
ebx=M32(eax+ecx*8,12);
L194c72e:;
eax=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c793;}
L194c735:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194c73e)g_esp=esp;eax=f_194c7f0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(edx,0);
eax=(ecx+ecx*4);
if(((i32)fr<0)){goto L194c764;}
L194c74b:;
ecx=M32(edi,16);
eax=eax+eax;
M8(ecx+eax*8,76)=0x1u;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=ebx*0x58u;
ecx=ecx+M32(edi,28);
SG(ebx);CP(0x194c762)g_esp=esp;eax=f_194c0d0(ecx,0);esp+=8;edx=RG(edx);
goto L194c7b0;
L194c764:;
edx=M32(edi,16);
eax=eax+eax;
ecx=M32(ebp,8);
M32(edx+eax*8,8)=ecx;
edx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
eax=M32(edx,0);
ecx=(eax+eax*4);
eax=M32(edi,16);
ecx=ecx+ecx;
M32(eax+ecx*8,12)=ebx;
eax=(esp+36);
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
CP(0x194c791)g_esp=esp;eax=f_171b530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L194c7b3;
L194c793:;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edx;
CP(0x194c79d)g_esp=esp;eax=f_8bc2e0(ecx,0);esp+=8;
ecx=M32(esp,16);
eax=M32(ecx,0);
ecx=(eax+eax*4);
eax=M32(edi,16);
ecx=ecx+ecx;
M8(eax+ecx*8,76)=0x1u;
L194c7b0:;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L194c7b3:;
ecx=(esp+28);
CP(0x194c7bc)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,28);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c710;}
L194c7c8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x194c7d2)g_esp=esp;eax=f_194c570(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194c7dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_194c7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L194c7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,32);
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194c856;}
L194c816:;
eax=edx*0x58u;
{u8 a=M8(eax+esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c856;}
L194c820:;
esi=M32(eax+esi,8);
eax=M32(esi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c856;}
L194c82d:;
ebx=M32(ecx,16);
edi=M32(ebp,12);
L194c833:;
ecx=M32(eax,16);
ecx=(ecx+ecx*4);
ecx=ecx+ecx;
{u32 a=M32(ebx+ecx*8,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c860;}
L194c841:;
{u32 a=M32(ebx+ecx*8,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c860;}
L194c847:;
ecx=(ebp+8);
CP(0x194c84f)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c833;}
L194c856:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194c860:;
ecx=M32(eax,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+ecx*4);
eax=eax+eax;
eax=M32(ebx+eax*8,4);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_194c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L194c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
edx=ecx;
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L194c8c3;}
L194c8a7:;
esi=esi*0x58u;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
esi=esi+M32(edi,0);
ecx=esi;
SG(edi);CP(0x194c8b6)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194c8c3:;
if((fa<=fb)){goto L194c903;}
L194c8c5:;
ecx=M32(edi,8);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194c8f2;}
L194c8e1:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x194c8eb)g_esp=esp;eax=f_194d100(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194c8f2:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194c900)g_esp=esp;eax=f_194cf60(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
L194c903:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194c910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L194c910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194c981;}
L194c933:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c94e;}
L194c93a:;

L194c940:;
ecx=esi;
SG(ebx);CP(0x194c947)g_esp=esp;eax=f_194c010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c940;}
L194c94e:;
esi=M32(ebx,0);
eax=0x66666667u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x194c96d)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L194c981:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_194c9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L194c9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(edi);CP(0x194c9af)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_194c9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L194c9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194c9de;}
L194c9cf:;

L194c9d0:;
ecx=esi;
SG(ebx);CP(0x194c9d7)g_esp=esp;eax=f_194c010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194c9d0;}
L194c9de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_194c9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194c9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3010u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
eax=0x66666667u;
edx=M32(edi,4);
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194cae1;}
L194ca3a:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x194ca49)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ebx=eax;
ecx=edi;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x194ca65)g_esp=esp;eax=f_194cb60(ecx,edx);esp+=16;edx=RG(edx);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194caa2;}
L194ca6b:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ca80;}
L194ca72:;
ecx=esi;
SG(ebx);CP(0x194ca79)g_esp=esp;eax=f_194c010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194ca72;}
L194ca80:;
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x194ca9f)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
L194caa2:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=ebx;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(edi,4)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+ebx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L194cae1:;
CP(0x194cae6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x194cae6);
}
u32 f_194cacd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L194cacd:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x194cad8)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x194cae1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x194cae6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x194cae6);
}
u32 f_194caf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L194caf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194cb32;}
L194cafe:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194cb13;}
L194cb05:;
ecx=esi;
SG(ebx);CP(0x194cb0c)g_esp=esp;eax=f_194c010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194cb05;}
L194cb13:;
esi=M32(ebx,0);
eax=0x66666667u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x194cb32)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L194cb32:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebx,4)=eax;
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_194cb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L194cb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e302du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ecx;
edi=M32(ebp,8);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194cc1a;}
L194cb9b:;
edi=edi+0x8u;

L194cba0:;
eax=M32(edi-0x8u,0);
ecx=(esi+68);
M32(esi,0)=eax;
eax=M32(edi-0x4u,0);
M32(esi,4)=eax;
eax=M32(edi,0);
M32(esi,8)=eax;
eax=M32(edi,4);
M32(esi,12)=eax;
x0=v_q(M64(edi,8));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(edi,16));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(edi,24));
M64(esi,32)=v_lo64(x0);
x0=v_q(M64(edi,32));
M64(esi,40)=v_lo64(x0);
x0=v_q(M64(edi,40));
M64(esi,48)=v_lo64(x0);
x0=v_q(M64(edi,48));
M64(esi,56)=v_lo64(x0);
eax=M32(edi,56);
M32(esi,64)=eax;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194cc04)g_esp=esp;eax=f_94a880(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,68));
edi=(edi+80);
M8(esi,76)=(u8)eax;
esi=esi+0x50u;
eax=(edi-0x8u);
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194cba0;}
L194cc1a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_194cc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L194cc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3040u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
edx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3333333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194cdf8;}
L194cc8d:;
ecx=M32(edi,8);
esi=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x3333333u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194cd78;}
L194ccb9:;
esi=0x3333333u;
M32(ebp-0x20u,0)=esi;
L194ccc1:;
eax=(esi+esi*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194cccd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
ebx=(ebx+ebx*4);
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=(ebx+80);
M32(ebp-0x24u,0)=eax;
ecx=(ebx+68);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=M32(edx,4);
M32(ebx,4)=eax;
eax=M32(edx,8);
M32(ebx,8)=eax;
eax=M32(edx,12);
M32(ebx,12)=eax;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
x0=v_q(M64(edx,24));
M64(ebx,24)=v_lo64(x0);
x0=v_q(M64(edx,32));
M64(ebx,32)=v_lo64(x0);
x0=v_q(M64(edx,40));
M64(ebx,40)=v_lo64(x0);
x0=v_q(M64(edx,48));
M64(ebx,48)=v_lo64(x0);
x0=v_q(M64(edx,56));
M64(ebx,56)=v_lo64(x0);
eax=M32(edx,64);
M32(ebx,64)=eax;
eax=(edx+68);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194cd52)g_esp=esp;eax=f_94a880(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,76));
M8(ebx,76)=(u8)eax;
edx=M32(edi,4);
eax=M32(ebp,8);
ecx=M32(edi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194cd94;}
L194cd6d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x194cd76)g_esp=esp;eax=f_194cb60(ecx,edx);esp+=16;edx=RG(edx);
goto L194cdb4;
L194cd78:;
eax=(edx+ecx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194cdfd;}
L194cd8f:;
goto L194ccc1;
L194cd94:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x194cd9d)g_esp=esp;eax=f_194d030(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=edi;
M32(ebp-0x18u,0)=eax;
eax=(ebx+80);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x194cdb4)g_esp=esp;eax=f_194d030(ecx,edx);esp+=16;edx=RG(edx);
L194cdb4:;
eax=M32(ebp-0x1cu,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x194cdc4)g_esp=esp;eax=f_194caf0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194cdf8:;
CP(0x194cdfd)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x194cdfd);
L194cdfd:;
CP(0x194ce02)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x194ce02);
}
u32 f_194cdd9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L194cdd9:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194cde4)g_esp=esp;eax=f_194c9c0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x194cdef)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x194cdf8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x194cdfd)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x194cdfd);
}
u32 f_194ce10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194ce10:;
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
if((fa==fb)){goto L194cef3;}
L194ce36:;
esi=(ecx+76);

L194ce40:;
ecx=M32(esi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ce4d;}
L194ce47:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x194ce4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L194ce4d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194ce5a)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194ce68)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
ecx=M32(esi-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194cebc;}
L194ce79:;
eax=M32(esi-0x30u,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194ce97;}
L194ce88:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194cf04;}
L194ce95:;
ecx=edx;
L194ce97:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x194cea4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi-0x38u,0)=0x0u;
esp=esp+0x4u;
M32(esi-0x34u,0)=0x0u;
M32(esi-0x30u,0)=0x0u;
L194cebc:;
eax=M32(esi-0x44u,0);
edi=(esi-0x44u);
ecx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x194cecd)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x194cedb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x58u;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=(esi-0x4cu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194ce40;}
L194cef3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L194cf04:;
SG(ebx);SG(edi);CP(0x194cf09)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x194cf09);
}
u32 f_194cf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194cf60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3073u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194d003;}
L194cf97:;

L194cfa0:;
ecx=(esi+8);
M32(ebp,12)=esi;
SG(ebx);CP(0x194cfab)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
ecx=(esi+76);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x194cfcc)g_esp=esp;eax=f_8bc280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(esi,72)=0x0u;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0xffffffffu;
MV(esi,32)=x0;
M8(esi,16)=0x0u;
MV(esi,56)=x0;
M8(ebp-0x4u,0)=0x0u;
M64(esi,48)=v_lo64(x0);
esi=esi+0x58u;
M32(ebp-0x18u,0)=esi;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L194cfa0;}
L194d003:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(edi);CP(0x194d00d)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_194d030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L194d030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e302du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ecx;
edi=M32(ebp,8);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194d0ea;}
L194d06b:;
edi=edi+0x8u;

L194d070:;
eax=M32(edi-0x8u,0);
ecx=(esi+68);
M32(esi,0)=eax;
eax=M32(edi-0x4u,0);
M32(esi,4)=eax;
eax=M32(edi,0);
M32(esi,8)=eax;
eax=M32(edi,4);
M32(esi,12)=eax;
x0=v_q(M64(edi,8));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(edi,16));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(edi,24));
M64(esi,32)=v_lo64(x0);
x0=v_q(M64(edi,32));
M64(esi,40)=v_lo64(x0);
x0=v_q(M64(edi,40));
M64(esi,48)=v_lo64(x0);
x0=v_q(M64(edi,48));
M64(esi,56)=v_lo64(x0);
eax=M32(edi,56);
M32(esi,64)=eax;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194d0d4)g_esp=esp;eax=f_94a880(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,68));
edi=(edi+80);
M8(esi,76)=(u8)ecx;
esi=esi+0x50u;
ecx=(edi-0x8u);
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194d070;}
L194d0ea:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_194d100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194d100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e30a3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=0x2e8ba2eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d381;}
L194d135:;
ecx=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2e8ba2eu;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194d239;}
L194d177:;
eax=0x2e8ba2eu;
L194d17c:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L194d182:;
eax=eax*0x58u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194d18b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
edi=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
esi=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x0u;
ecx=edx*0x58u;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
M32(ebp-0x24u,0)=edi;
eax=eax-edx;
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x194d1bf)g_esp=esp;eax=f_194cf60(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=esi;
M8(ebp-0x4u,0)=0x1u;
L194d1d7:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194d2f2;}
L194d1df:;
eax=M32(ebx,0);
ecx=(edi+8);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=edi;
SG(ebx);CP(0x194d1f8)g_esp=esp;eax=f_1934f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,16));
M8(edi,16)=(u8)eax;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
ecx=M32(ebx,20);
eax=M32(ebx,24);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194d295;}
L194d224:;
eax=eax-ecx;
M32(ebp,12)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d386;}
L194d237:;
goto L194d25d;
L194d239:;
eax=(edx+ecx);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L194d24a;}
L194d243:;
eax=ebx;
goto L194d17c;
L194d24a:;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x2e8ba2eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d38b;}
L194d258:;
goto L194d182;
L194d25d:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=esi;
SG(ebx);CP(0x194d26d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,20)=eax;
M32(edi,24)=eax;
eax=eax+esi;
M32(edi,28)=eax;
esi=M32(edi,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x194d28a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,24)=eax;
L194d295:;
M8(ebp-0x4u,0)=0x3u;
ecx=(edi+76);
x0=v_q(M64(ebx,32));
M64(edi,32)=v_lo64(x0);
x0=v_q(M64(ebx,40));
M64(edi,40)=v_lo64(x0);
x0=v_q(M64(ebx,48));
M64(edi,48)=v_lo64(x0);
x0=v_q(M64(ebx,56));
M64(edi,56)=v_lo64(x0);
x0=v_q(M64(ebx,64));
M64(edi,64)=v_lo64(x0);
eax=M32(ebx,72);
M32(edi,72)=eax;
eax=(ebx+76);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x194d2dd)g_esp=esp;eax=f_94a880(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
edi=edi+0x58u;
M8(ebp-0x4u,0)=0x1u;
ebx=ebx+0x58u;
M32(ebp-0x40u,0)=edi;
goto L194d1d7;
L194d2f2:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(edi);CP(0x194d2fc)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
esp=esp+0x4u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194d338;}
L194d308:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x194d311)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x14u,0);
eax=0x2e8ba2e9u;
esi=M32(esi,0);
esp=esp+0x4u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x194d336)g_esp=esp;eax=f_7efdd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=edi;
L194d338:;
eax=M32(ebp,8)*0x58u;
ecx=M32(ebp-0x24u,0);
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
M32(esi,4)=eax;
eax=M32(ebp-0x18u,0)*0x58u;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L194d381:;
CP(0x194d386)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x194d386);
L194d386:;
CP(0x194d38b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x194d38b);
L194d38b:;
CP(0x194d390)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x194d390);
}
u32 f_194d362(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L194d362:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x194d36d)g_esp=esp;eax=f_194c9a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x194d378)g_esp=esp;eax=f_7efdd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x194d381)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x194d386)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x194d386);
}
u32 f_194d3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L194d3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
edx=(u32)((i32)eax>>31);
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,16);
esi=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
ecx=eax;
eax=edx;
M32(ebp-0x14u,0)=ecx;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=edx;
CP(0x194d408)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x194d41d)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,0);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,4)=edx;
ecx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=esi;
ebx=edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp,12)=eax;
CP(0x194d44c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x194d45f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,8)=esi;
M32(eax,12)=edi;
CP(0x194d47b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x194d490)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(eax,20)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,16)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_194d4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L194d4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d4cc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esi=eax;
eax=M32(ebx,4);
edi=edx;
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d4e4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebx,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d4fa)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_194d510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L194d510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
M32(ecx,0)=edx;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194d542;}
L194d522:;
if(((i32)fr>0)){goto L194d528;}
L194d524:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(0){goto L194d542;}
L194d528:;
x0=(V){0,0,0,0};
M64(ebp,8)=v_lo64(x0);
eax=M32(ebp,8);
edx=M32(ebp,12);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,12)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L194d542:;
eax=eax|0xffffffffu;
edx=edx|0xffffffffu;
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,12)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_194d560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L194d560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
edx=esi;
{u32 b=M32(ecx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ecx,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp,12)=edi;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d591;}
L194d582:;
if((ca<cb)){goto L194d588;}
L194d584:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L194d591;}
L194d588:;
esi=0x1u;
edi=0;
goto L194d59f;
L194d591:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
L194d59f:;
eax=M32(ebp,8);
M32(eax,0)=edx;
edx=M32(ebp,12);
M32(eax,4)=edx;
edx=M32(ecx,8);
{u32 b=M32(ebx,8),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ecx,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,12),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(eax,8)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_194d5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194d5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=M32(esi,0);
eax=edi;
edx=M32(esi,4);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194d5f2;}
L194d5ea:;
ebx=(eax+1);
M32(ebp,12)=eax;
goto L194d603;
L194d5f2:;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x0);
eax=M32(ebp-0xcu,0);
ebx=M32(ebp-0x10u,0);
M32(ebp,12)=eax;
L194d603:;
ecx=M32(esi,8);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
eax=M32(esi,12);
{u32 a=ecx;u32 r=~a;ecx=r;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x18u,0)=edi;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=edx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x10u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x194d635)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_194d640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194d640:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ecx,12);
eax=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194d6ae;}
L194d66d:;
if(((i32)fr>0)){goto L194d673;}
L194d66f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(0){goto L194d6ae;}
L194d673:;
ecx=esi;
CP(0x194d67a)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(ebp-0x4u,0);
edx=edi;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990e50u,0)));
M32(ebp-0xcu,0)=x0[0];
CP(0x194d695)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L194d6ae:;
ecx=eax;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194d6c2;}
L194d6b4:;
eax=0x1u;
M32(ebp-0x4u,0)=0x0u;
goto L194d6d3;
L194d6c2:;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x0);
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
L194d6d3:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=edx;u32 r=~a;edx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=(ebp-0x18u);
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=edx;
CP(0x194d6f7)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x0=S_xorps(x0,MV(0x399a9d0u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_194d710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L194d710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=M32(edi,12);
edx=M32(esi,8);
eax=M32(edi,8);
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194d76a;}
L194d728:;
if((fa>fb)){goto L194d75f;}
L194d72a:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194d76a;}
L194d72e:;
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d75f;}
L194d733:;
if((ca<cb)){goto L194d739;}
L194d735:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d75f;}
L194d739:;
ecx=M32(esi,0);
esi=M32(esi,4);
edx=M32(edi,4);
eax=M32(edi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194d76a;}
L194d747:;
if((fa>fb)){goto L194d75f;}
L194d749:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194d76a;}
L194d74d:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d75f;}
L194d751:;
if((ca<cb)){goto L194d757;}
L194d753:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194d75f;}
L194d757:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L194d75f:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L194d76a:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_194d780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194d780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194d7aa;}
L194d78e:;
if(((i32)fr>0)){goto L194d794;}
L194d790:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194d7a0;}
L194d794:;
M32(ecx,16)=0x1u;
esi=esi|0xffffffffu;
goto L194d7d6;
L194d7a0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194d7bf;}
L194d7a4:;
if(((i32)fr<0)){goto L194d7aa;}
L194d7a6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L194d7bf;}
L194d7aa:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ecx,16)=0xffffffffu;
esi=0x1u;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L194d7d6;
L194d7bf:;
x0=(V){0,0,0,0};
M32(ecx,16)=0x0u;
M64(ebp,8)=v_lo64(x0);
esi=0;
eax=M32(ebp,12);
edx=M32(ebp,8);
L194d7d6:;
M32(ecx,0)=edx;
edx=M32(ebp,16);
M32(ecx,4)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194d7f5;}
L194d7e5:;
if(((i32)fr>0)){goto L194d81a;}
L194d7e7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194d81a;}
L194d7eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194d80c;}
L194d7ef:;
if(((i32)fr<0)){goto L194d7f5;}
L194d7f1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L194d80c;}
L194d7f5:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ecx,16)=esi;
M32(ecx,8)=edx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,12)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L194d80c:;
x0=(V){0,0,0,0};
M64(ebp,8)=v_lo64(x0);
eax=M32(ebp,12);
edx=M32(ebp,8);
L194d81a:;
M32(ecx,8)=edx;
M32(ecx,12)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_194d830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L194d830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194d908;}
L194d848:;
ecx=M32(ebp,12);
eax=M32(edi,96);
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d85c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
ebx=eax;
eax=M32(edi,92);
esi=edx;
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d874)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(edi,88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194d88b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
if(sf){goto L194d8a9;}
L194d891:;
if(!(zf||sf!=of)){goto L194d897;}
L194d893:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194d8a9;}
L194d897:;
M32(ebp-0x60u,0)=0x1u;
x0=(V){0,0,0,0};
M32(ebp-0x80u,0)=ebx;
M32(ebp-0x7cu,0)=esi;
goto L194d8e4;
L194d8a9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194d8d5;}
L194d8ad:;
if(((i32)fr<0)){goto L194d8b3;}
L194d8af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto L194d8d5;}
L194d8b3:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x60u,0)=0xffffffffu;
ecx=(ebp-0x18u);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x194d8cb)g_esp=esp;eax=f_194d510(ecx,0);esp+=12;
x0=MV(ebp-0x18u,0);
MV(ebp-0x80u,0)=x0;
goto L194d8e9;
L194d8d5:;
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=0x0u;
M64(ebp-0x80u,0)=v_lo64(x0);
L194d8e4:;
M64(ebp-0x78u,0)=v_lo64(x0);
L194d8e9:;
x0=(V){0,0,0,0};
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=0x0u;
M64(ebp-0x68u,0)=v_lo64(x0);
M8(ebp-0x5cu,0)=0x1u;
goto L194da41;
L194d908:;
ebx=M32(ebp,12);
eax=(ebp-0x18u);
ecx=(edi+24);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x194d91c)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+40);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x194d930)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194d93c)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+56);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x194d950)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194d95c)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
ebx=M32(esi,12);
edx=M32(esi,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194d9c2;}
L194d968:;
if(((i32)fr<0)){goto L194d96e;}
L194d96a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L194d9c2;}
L194d96e:;
eax=M32(esi,0);
ecx=ecx|0xffffffffu;
esi=M32(esi,4);
M32(ebp-0x8u,0)=eax;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x60u,0)=ecx;
if(!((i32)fr==0)){goto L194d98c;}
L194d980:;
M32(ebp,12)=0x1u;
M32(ebp-0x4u,0)=eax;
goto L194d9a0;
L194d98c:;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x0);
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp,12)=eax;
L194d9a0:;
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=~a;edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=ebx;u32 r=~a;ebx=r;}
M32(ebp-0x80u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 b=M32(ebp,12),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x7cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x78u,0)=edx;
M32(ebp-0x74u,0)=ebx;
goto L194d9e0;
L194d9c2:;
{u32 b=ebx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L194d9d1;}
L194d9c6:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194d9d1;}
L194d9cd:;
ecx=0;
goto L194d9d6;
L194d9d1:;
ecx=0x1u;
L194d9d6:;
x0=MV(esi,0);
M32(ebp-0x60u,0)=ecx;
MV(ebp-0x80u,0)=x0;
L194d9e0:;
esi=M32(edi,84);
edx=M32(edi,80);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194d9fa;}
L194d9ea:;
if(((i32)fr>0)){goto L194d9f0;}
L194d9ec:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(0){goto L194d9fa;}
L194d9f0:;
x0=MV(edi,72);
MV(ebp-0x70u,0)=x0;
goto L194da3d;
L194d9fa:;
ebx=M32(edi,72);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x60u,0)=ecx;
eax=ebx;
ecx=M32(edi,76);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194da14;}
L194da0b:;
eax=0x1u;
edi=0;
goto L194da22;
L194da14:;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x0);
edi=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
L194da22:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
M32(ebp-0x70u,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x6cu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x68u,0)=edx;
M32(ebp-0x64u,0)=esi;
L194da3d:;
M8(ebp-0x5cu,0)=0x0u;
L194da41:;
eax=M32(ebp,8);
ecx=(ebp-0x80u);
x0=MV(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
ebx=M32(esp,0);esp+=4;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=v_q(M64(ecx,32));
M64(eax,32)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_194da70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L194da70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
esi=M32(edx,8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194da94;}
L194da81:;
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(edx,4);
M32(eax,0)=edi;
eax=M32(esi,12);
M32(eax,8)=edi;
goto L194da9e;
L194da94:;
eax=M32(esi,12);
M32(eax,8)=0x0u;
L194da9e:;
edi=M32(esi,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194dab7;}
L194daa4:;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(eax,0)=edi;
eax=M32(edx,12);
M32(eax,8)=edi;
goto L194dac1;
L194dab7:;
eax=M32(edx,12);
M32(eax,8)=0x0u;
L194dac1:;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(ecx,56);
M32(edx,0)=eax;
M32(ecx,56)=edx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=M32(ecx,56);
M32(esi,0)=eax;
M32(ecx,56)=esi;
{u32 t=(ecx+116);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_194db20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194db20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194db86;}
L194db33:;
if(((i32)fr<0)){goto L194db39;}
L194db35:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L194db86;}
L194db39:;
edi=M32(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
ecx=M32(ecx,4);
eax=edi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M8(ebp-0x5u,0)=(u8)ebx;
if(!((i32)fr==0)){goto L194db57;}
L194db49:;
eax=0x1u;
M32(ebp-0x20u,0)=0x0u;
goto L194db68;
L194db57:;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x1cu,0);
L194db68:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
M32(ebp-0x34u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x30u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=esi;
goto L194db92;
L194db86:;
x0=MV(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
M8(ebp-0x5u,0)=(u8)ebx;
MV(ebp-0x34u,0)=x0;
L194db92:;
ecx=M32(ebp,12);
eax=(ebp-0x34u);
x0=MV(eax,0);
eax=M32(ebp,16);
M32(ebp-0x18u,0)=eax;
M32(ebp,16)=ecx;
MV(ebp-0x34u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194dbc5;}
L194dbac:;
if(((i32)fr<0)){goto L194dbb2;}
L194dbae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L194dbc5;}
L194dbb2:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^0x1u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M8(ebp-0x5u,0)=(u8)ebx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp,16)=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=eax;
L194dbc5:;
{u64 r=(u64)eax*M32(ebp-0x34u,0);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=eax;
ebx=edx;
eax=ecx;
ecx=0;
{u64 r=(u64)eax*M32(ebp-0x30u,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 t=(ebp-0xcu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=edx;
eax=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp-0x30u,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=eax;
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x20u,0)=edx;
{u64 r=(u64)eax*M32(ebp-0x34u,0);eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
esi=edx;
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194dc1f;}
L194dc0d:;
if((ca<cb)){goto L194dc13;}
L194dc0f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L194dc1f;}
L194dc13:;
ebx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=(ebp-0x20u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
goto L194dc22;
L194dc1f:;
ebx=M32(ebp-0x10u,0);
L194dc22:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x194dc31)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194dc68;}
L194dc3c:;
ecx=edi;
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L194dc4b;}
L194dc42:;
ecx=0x1u;
ebx=0;
goto L194dc59;
L194dc4b:;
x0=(V){0,0,0,0};
M64(ebp,12)=v_lo64(x0);
ebx=M32(ebp,16);
ecx=M32(ebp,12);
L194dc59:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L194dc68:;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x28u,0)=edx;
x0=MV(eax,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_194dc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194dc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194dcc3;}
L194dcac:;
if(((i32)fr<0)){goto L194dcb2;}
L194dcae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto L194dcc3;}
L194dcb2:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0xcu,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto L194dcc5;
L194dcc3:;
edx=(edx&0xffffff00u)|(u8)(0);
L194dcc5:;
eax=M32(ebp,20);
esi=M32(ebp,16);
M8(ebp,15)=(u8)edx;
M32(ebp-0x4u,0)=eax;
M32(ebp,20)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194dcf1;}
L194dcd8:;
if(((i32)fr<0)){goto L194dcde;}
L194dcda:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(!0){goto L194dcf1;}
L194dcde:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x1u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M8(ebp,15)=(u8)edx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp,20)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=eax;
L194dcf1:;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
edi=edx;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=0;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
eax=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=edx;
esi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(ebp-0xcu,0);eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194dd3f;}
L194dd33:;
if((ca<cb)){goto L194dd39;}
L194dd35:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L194dd3f;}
L194dd39:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L194dd3f:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194dd71;}
L194dd45:;
eax=edi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194dd54;}
L194dd4b:;
eax=0x1u;
ebx=0;
goto L194dd62;
L194dd54:;
x0=(V){0,0,0,0};
M64(ebp,16)=v_lo64(x0);
ebx=M32(ebp,20);
eax=M32(ebp,16);
L194dd62:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L194dd71:;
eax=(ebp-0x20u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
x0=MV(eax,0);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_194dd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L194dd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,20);
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=ecx;
ecx=0;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
ebx=edx;
eax=M32(ebp,16);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(ebp-0x8u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194ddf0;}
L194dde4:;
if((ca<cb)){goto L194ddea;}
L194dde6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L194ddf0;}
L194ddea:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L194ddf0:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,8)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ebx;
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_194de10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L194de10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
eax=M32(ecx,16);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194de35;}
L194de28:;
edi=edi-eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L194de35:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194de44;}
L194de39:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L194de44:;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x194de57)g_esp=esp;eax=f_194dd90(ecx,0);esp+=4;
esi=eax;
ecx=(ebp-0x24u);
eax=M32(ebp,8);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x194de6f)g_esp=esp;eax=f_194dd90(ecx,0);esp+=4;
esp=esp+0x20u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x194de7a)g_esp=esp;eax=f_194d710(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=eax*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_194de90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194de90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,32);
esi=M32(edi,32);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194deb5;}
L194dea8:;
esi=esi-eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L194deb5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194dec4;}
L194deb9:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L194dec4:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194deed;}
L194deca:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ded9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x194dee2)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L194deed:;
x0=MV(ebx,16);
esp=esp-0x10u;
edx=(ebp-0x24u);
eax=esp;
ecx=(ebp-0x44u);
esp=esp-0x10u;
MV(eax,0)=x0;
eax=esp;
x0=MV(edi,0);
MV(eax,0)=x0;
CP(0x194df0f)g_esp=esp;eax=f_1953e10(ecx,edx);esp+=4;
x0=MV(ebx,0);
esp=esp+0x10u;
edx=(ebp-0x14u);
eax=esp;
ecx=(ebp-0x34u);
esp=esp-0x10u;
MV(eax,0)=x0;
eax=esp;
x0=MV(edi,16);
MV(eax,0)=x0;
CP(0x194df31)g_esp=esp;eax=f_1953e10(ecx,edx);esp+=4;
esp=esp+0x20u;
eax=(ebp-0x14u);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x194df40)g_esp=esp;eax=f_194d710(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194df50;}
L194df44:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x194df50)g_esp=esp;eax=f_194d710(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L194df50:;
edi=M32(esp,0);esp+=4;
eax=eax*esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_194df60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L194df60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,32);
if((fa==fb)){goto L194dfa6;}
L194df73:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194df82)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
ecx=M32(ebp,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194dfba;}
L194df8c:;
if(((i32)fa>(i32)fb)){goto L194dfd3;}
L194df8e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L194dfd3;}
L194df92:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194df9c;}
L194df96:;
if(((i32)fa<(i32)fb)){goto L194dfba;}
L194df98:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194dfba;}
L194df9c:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194dfa6:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194dfcf;}
L194dfb0:;
if(((i32)fr>0)){goto L194dfb6;}
L194dfb2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194dfc5;}
L194dfb6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194dfe7;}
L194dfba:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194dfc5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194e008;}
L194dfc9:;
if(((i32)fr<0)){goto L194dfcf;}
L194dfcb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L194e008;}
L194dfcf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194dfe0;}
L194dfd3:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194dfe0:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L194dfe7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x194dff5)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194dffd)g_esp=esp;eax=f_194d710(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=eax*esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L194e008:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_194e020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L194e020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+48);
CP(0x194e030)g_esp=esp;eax=f_1954120(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebx+48);
edi=eax;
CP(0x194e03a)g_esp=esp;eax=f_1954120(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
eax=M32(ebp,8);
M32(edi,8)=edx;
M32(edx,8)=edi;
ecx=M32(ebx,100);
M32(edi,20)=ecx;
ecx=M32(ebx,100);
M32(edx,20)=ecx;
ecx=M32(ebp,12);
M32(edi,12)=ecx;
M32(edx,12)=eax;
M32(edi,16)=0x0u;
M32(edx,16)=0x0u;
{u32 t=(ebx+116);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,116);
{u32 a=eax,b=M32(ebx,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194e076;}
L194e073:;
M32(ebx,120)=eax;
L194e076:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_194e080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L194e080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(ebx,8);
esi=M32(edi,12);
eax=M32(esi,88);
{u32 a=eax,b=M32(ecx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e10d;}
L194e09d:;
eax=M32(esi,92);
{u32 a=eax,b=M32(ecx,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e10d;}
L194e0a5:;
edx=M32(ecx,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e0cb;}
L194e0ac:;
eax=M32(ebp,16);
M32(eax,0)=esi;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e0bb;}
L194e0b8:;
ecx=M32(eax,12);
L194e0bb:;
eax=M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L194e0cb:;
esi=M32(ecx,0);
M32(edx,0)=esi;
M32(esi,4)=edx;
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e0ee;}
L194e0d6:;
eax=M32(esi,88);
{u32 a=eax,b=M32(edx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194e0ec;}
L194e0de:;
if((fa!=fb)){goto L194e0e8;}
L194e0e0:;
eax=M32(esi,92);
{u32 a=eax,b=M32(edx,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194e0ec;}
L194e0e8:;
M32(ebx,0)=edx;
goto L194e0ee;
L194e0ec:;
M32(ebx,0)=esi;
L194e0ee:;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e10d;}
L194e0f3:;
eax=M32(esi,88);
{u32 a=eax,b=M32(edx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194e10a;}
L194e0fb:;
if((fa!=fb)){goto L194e105;}
L194e0fd:;
eax=M32(esi,92);
{u32 a=eax,b=M32(edx,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194e10a;}
L194e105:;
M32(ebx,4)=edx;
goto L194e10d;
L194e10a:;
M32(ebx,4)=esi;
L194e10d:;
esi=M32(ebx,4);
ebx=0x1u;
edx=M32(edi,4);
edi=0;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edi;
L194e131:;
ecx=M32(edx,88);
eax=M32(esi,88);
eax=eax-ecx;
M32(ebp-0x20u,0)=ecx;
eax=eax*ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194e20c;}
L194e147:;
ebx=M32(esi,92);
ecx=M32(edx,92);
ebx=ebx-ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e15a;}
L194e156:;
edi=M32(edx,0);
goto L194e15d;
L194e15a:;
edi=M32(edx,4);
L194e15d:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e196;}
L194e161:;
ebx=M32(edi,92);
ebx=ebx-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194e196;}
L194e16a:;
ecx=M32(edi,88);
ecx=ecx-M32(edx,88);
ecx=ecx*M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e185;}
L194e178:;
if(!((i32)fr<0)){goto L194e196;}
L194e17a:;
ecx=ecx*M32(ebp-0x1cu,0);
ebx=ebx*eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194e196;}
L194e185:;
eax=M32(esi,88);
edx=edi;
eax=eax-M32(edi,88);
eax=eax*M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
goto L194e147;
L194e196:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e1a0;}
L194e19c:;
edi=M32(esi,0);
goto L194e1a3;
L194e1a0:;
edi=M32(esi,4);
L194e1a3:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e331;}
L194e1ab:;
ecx=M32(edi,88);
ebx=ecx;
ebx=ebx-M32(edx,88);
ebx=ebx*M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194e331;}
L194e1c2:;
ebx=M32(edi,92);
{u32 b=M32(esi,92),a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x20u,0);
if(!((i32)(fa-fb)<0)){goto L194e331;}
L194e1d4:;
ecx=ecx-M32(esi,88);
ecx=ecx*M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e1fd;}
L194e1df:;
if(!((i32)fr<0)){goto L194e331;}
L194e1e5:;
ebx=M32(ebp-0x10u,0);
ecx=ecx*M32(ebp-0x1cu,0);
ebx=ebx*eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x20u,0);
if(((i32)fa>=(i32)fb)){goto L194e331;}
L194e1fd:;
esi=edi;
eax=ebx;
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
goto L194e147;
L194e20c:;
if(!((i32)fr<0)){goto L194e2c3;}
L194e212:;
ecx=M32(esi,92);
ecx=ecx-M32(edx,92);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=ecx;
ecx=(esi+4);
if(((i32)fr==0)){ecx=esi;}
edi=M32(ecx,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e260;}
L194e229:;
ebx=M32(edi,92);
{u32 b=M32(esi,92),a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L194e260;}
L194e231:;
ecx=M32(edi,88);
ecx=ecx-M32(esi,88);
ecx=ecx*M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e24c;}
L194e23f:;
if(!((i32)fr<0)){goto L194e260;}
L194e241:;
ecx=ecx*M32(ebp-0x20u,0);
ebx=ebx*eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194e260;}
L194e24c:;
eax=M32(edi,88);
esi=edi;
eax=eax-M32(edx,88);
eax=eax*M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
goto L194e212;
L194e260:;
edi=M32(ebp-0x4u,0);
ecx=(edx+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
ebx=M32(ecx,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e334;}
L194e278:;
edi=M32(esi,88);
ecx=M32(ebx,88);
edi=edi-ecx;
edi=edi*M32(ebp-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L194e331;}
L194e28c:;
ebx=M32(ebx,92);
ebx=ebx-M32(edx,92);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194e331;}
L194e29a:;
ecx=ecx-M32(edx,88);
ecx=ecx*M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e2b6;}
L194e2a5:;
if(!((i32)fr<0)){goto L194e331;}
L194e2ab:;
ecx=ecx*M32(ebp-0x20u,0);
ebx=ebx*eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194e331;}
L194e2b6:;
edx=M32(ebp-0x1cu,0);
eax=edi;
edi=M32(ebp-0x4u,0);
goto L194e212;
L194e2c3:;
ebx=M32(edx,92);
edi=edx;
esi=M32(ebp-0x20u,0);

L194e2d0:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e2da;}
L194e2d6:;
eax=M32(edi,0);
goto L194e2dd;
L194e2da:;
eax=M32(edi,4);
L194e2dd:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e2f3;}
L194e2e1:;
{u32 a=M32(eax,88),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e2f3;}
L194e2e6:;
ecx=M32(eax,92);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L194e2f3;}
L194e2ed:;
edi=eax;
ebx=ecx;
goto L194e2d0;
L194e2f3:;
esi=M32(ebp-0xcu,0);
ecx=esi;
edx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edi;
ebx=M32(esi,92);
L194e301:;
edi=M32(ebp-0x4u,0);
eax=(ecx+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e327;}
L194e312:;
{u32 a=M32(eax,88),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e327;}
L194e317:;
edi=M32(eax,92);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194e324;}
L194e31e:;
ecx=eax;
ebx=edi;
goto L194e301;
L194e324:;
edi=M32(ebp-0x4u,0);
L194e327:;
edx=M32(ebp-0x1cu,0);
esi=ecx;
M32(ebp-0xcu,0)=esi;
goto L194e334;
L194e331:;
edi=M32(ebp-0x4u,0);
L194e334:;
eax=esi;
ecx=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194e351;}
L194e33c:;
ebx=M32(ebp,12);
edx=M32(ebp,8);
esi=M32(ebx,0);
ebx=ebx|0xffffffffu;
edx=M32(edx,0);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=ebx;
goto L194e354;
L194e351:;
ebx=M32(ebp-0x8u,0);
L194e354:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=M32(ebp-0x14u,0);}
if(!((i32)fr==0)){ecx=M32(ebp-0x18u,0);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=eax;
eax=ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194e131;}
L194e373:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp,12);
M32(edx,4)=esi;
M32(esi,0)=edx;
esi=M32(ebp,8);
M32(eax,0)=edi;
M32(edi,4)=eax;
edx=M32(ebx,0);
ecx=M32(esi,0);
eax=M32(edx,88);
{u32 a=eax,b=M32(ecx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194e394;}
L194e392:;
M32(esi,0)=edx;
L194e394:;
edx=M32(ebx,4);
ecx=M32(esi,4);
eax=M32(edx,88);
{u32 a=eax,b=M32(ecx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194e3a5;}
L194e3a2:;
M32(esi,4)=edx;
L194e3a5:;
eax=M32(ebx,12);
ecx=M32(ebp-0x18u,0);
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_194e3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L194e3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
edx=eax;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L194e590;}
L194e3f1:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L194e567;}
L194e3fa:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L194e48d;}
L194e403:;
ecx=M32(ecx,92);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
M32(ebp-0xcu,0)=eax;
edi=eax;
edx=(ecx+eax*4);
ecx=M32(edx-0x4u,0);
x0=MV(ecx,88);
MV(ebp-0x1cu,0)=x0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194e452;}
L194e424:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);

L194e430:;
eax=M32(edx,0);
ebx=M32(ebp-0x1cu,0);
{u32 a=M32(eax,88),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L194e44f;}
L194e43d:;
{u32 a=M32(eax,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e44f;}
L194e442:;
{u32 a=M32(eax,96),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e44f;}
L194e447:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194e430;}
L194e44f:;
eax=M32(ebp-0xcu,0);
L194e452:;
esi=M32(ebp,16);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x194e462)g_esp=esp;eax=f_194e3d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
MV(ebp-0x1cu,0)=x0;
CP(0x194e477)g_esp=esp;eax=f_194e3d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x194e484)g_esp=esp;eax=f_194f480(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L194e48d:;
eax=M32(ecx,92);
edx=M32(eax+esi*4,0);
esi=edx;
ebx=M32(esi,200);
edi=(esi+112);
M32(ebp,12)=edx;
M32(ebp-0xcu,0)=edi;
ecx=M32(esi,88);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e4bf;}
L194e4ab:;
eax=M32(esi,92);
{u32 a=eax,b=M32(edi,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e4bf;}
L194e4b3:;
eax=M32(esi,96);
{u32 a=eax,b=M32(edi,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194e561;}
L194e4bf:;
eax=M32(esi,92);
eax=eax-M32(edi,92);
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L194e4f3;}
L194e4c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194e4f3;}
L194e4cd:;
eax=M32(esi,96);
esi=edi;
{u32 a=eax,b=M32(edi,96);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa<=(i32)fb)){esi=edx;}
if(((i32)fa<=(i32)fb)){eax=edi;}
edx=M32(ebp,16);
ebx=esi;
edi=eax;
eax=ebx;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(edx,0)=esi;
M32(edx,4)=esi;
goto L194e535;
L194e4f3:;
M32(esi,0)=edi;
M32(esi,4)=edi;
M32(edi,0)=esi;
M32(edi,4)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e50e;}
L194e501:;
if(!((i32)fr==0)){goto L194e507;}
L194e503:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e50e;}
L194e507:;
ebx=esi;
M32(ebp,8)=edi;
goto L194e513;
L194e50e:;
ebx=edi;
M32(ebp,8)=esi;
L194e513:;
edx=M32(ebp,16);
edi=M32(ebp,8);
M32(edx,0)=edi;
edi=M32(ebp-0xcu,0);
M32(edx,4)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e531;}
L194e525:;
if(!((i32)fr==0)){goto L194e52b;}
L194e527:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e531;}
L194e52b:;
ebx=esi;
eax=edi;
goto L194e535;
L194e531:;
ebx=edi;
eax=esi;
L194e535:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
M32(edx,8)=eax;
esp-=4;M32(esp,0)=esi;
M32(edx,12)=ebx;
CP(0x194e545)g_esp=esp;eax=f_194e020(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,8)=eax;
eax=M32(eax,8);
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L194e561:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
L194e567:;
eax=M32(ecx,92);
ecx=M32(eax+esi*4,0);
eax=M32(ebp,16);
M32(ecx,8)=0x0u;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
M32(eax,12)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L194e590:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_194e5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L194e5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x20u,0)=ebx;
ecx=M32(edi,4);
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e6e2;}
L194e5db:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e6d6;}
L194e5e3:;
edx=M32(ebp,8);
edi=M32(edi,12);
eax=M32(edx,4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,8);
M32(ebp-0xcu,0)=ecx;
ecx=M32(edx,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(edx,0);
M32(ebp-0x10u,0)=ecx;
eax=M32(eax,12);
ecx=M32(edi,88);
ebx=M32(edi,96);
esi=M32(eax,88);
ecx=ecx-esi;
edx=M32(eax,92);
M32(ebp-0x24u,0)=ecx;
ecx=M32(edi,92);
ecx=ecx-edx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(eax,96);
ebx=ebx-ecx;
eax=M32(ebp-0x20u,0);
eax=M32(eax,12);
edi=M32(eax,88);
edi=edi-esi;
esi=M32(eax,92);
esi=esi-edx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x20u,0)=esi;
edx=edi;
esi=M32(eax,96);
eax=M32(ebp-0x10u,0);
esi=esi-ecx;
eax=eax*M32(ebp-0xcu,0);
ecx=M32(ebp-0x18u,0);
ecx=ecx*M32(ebp-0x8u,0);
edx=edx*ebx;
eax=eax-ecx;
ecx=esi;
ecx=ecx*M32(ebp-0x24u,0);
esi=esi*M32(ebp-0x28u,0);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx*M32(ebp-0x1cu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=eax;
edi=edx;
eax=M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x8u,0);
eax=eax-ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx*ebx;
esi=esi-ecx;
ecx=M32(ebp-0x2cu,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax*M32(ebp-0x14u,0);
esi=esi*M32(ebp-0x1cu,0);
ecx=ecx*M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
edx=edx*M32(ebp-0x24u,0);
esi=esi-eax;
eax=esi;
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
M32(ebp-0x2cu,0)=edi;
if(sf){goto L194e6ca;}
L194e6c4:;
if(!(zf||sf!=of)){goto L194e6d6;}
L194e6c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194e6d6;}
L194e6ca:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L194e6d6:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L194e6e2:;
eax=0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_194e6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L194e6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x10u,0)=ecx;
esi=M32(edx,8);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e8e7;}
L194e70f:;

L194e710:;
eax=M32(esi,20);
{u32 a=eax,b=M32(ecx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194e8dc;}
L194e71c:;
eax=M32(esi,12);
ebx=M32(ebp,12);
M32(ebp-0x28u,0)=0xffffffffu;
edi=M32(eax,88);
ecx=M32(eax,92);
eax=M32(eax,96);
eax=eax-M32(ebx,96);
ecx=ecx-M32(ebx,92);
edi=edi-M32(ebx,88);
M32(ebp-0x2cu,0)=eax;
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
eax=ecx;
M32(ebp-0x20u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x30u,0)=ecx;
ebx=edx;
ecx=eax;
M32(ebp-0x34u,0)=edi;
eax=edi;
M32(ebp-0x24u,0)=ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=edx;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x194e76e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x8u,0)=edx;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
CP(0x194e789)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,20);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x194e7a2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,24);
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x194e7ba)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
ebx=edx;
eax=M32(ebp,24);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
CP(0x194e7d1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x24u,0);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x194e7eb)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
if(sf){goto L194e804;}
L194e7f1:;
if(!(zf||sf!=of)){goto L194e7f7;}
L194e7f3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e804;}
L194e7f7:;
edx=0x1u;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=ebx;
goto L194e82a;
L194e804:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194e820;}
L194e808:;
if(((i32)fr<0)){goto L194e80e;}
L194e80a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L194e820;}
L194e80e:;
edx=edx|0xffffffffu;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x50u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp-0x4cu,0)=ebx;
goto L194e82a;
L194e820:;
x0=(V){0,0,0,0};
edx=0;
M64(ebp-0x50u,0)=v_lo64(x0);
L194e82a:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(ebp-0x40u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e84f;}
L194e837:;
if(((i32)fr>0)){goto L194e83d;}
L194e839:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e845;}
L194e83d:;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
goto L194e871;
L194e845:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194e863;}
L194e849:;
if(((i32)fr<0)){goto L194e84f;}
L194e84b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L194e863;}
L194e84f:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x40u,0)=edx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x44u,0)=ecx;
goto L194e871;
L194e863:;
x0=(V){0,0,0,0};
M64(ebp-0x48u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
L194e871:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194e879;}
L194e875:;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L194e8d3;}
L194e879:;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194e89b;}
L194e883:;
x0=MV(ebp-0x50u,0);
ebx=esi;
M32(ebp-0xcu,0)=ebx;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(edi,16)=v_lo64(x0);
goto L194e8d6;
L194e89b:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x50u);
CP(0x194e8a4)g_esp=esp;eax=f_194de10(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194e883;}
L194e8a8:;
if(!((i32)fr==0)){goto L194e8d6;}
L194e8aa:;
eax=(ebp-0x34u);
edx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x194e8ba)g_esp=esp;eax=f_194e5c0(ecx,edx);esp+=4;
ecx=0;
esp=esp+0x8u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=esi;}
M32(ebp-0xcu,0)=ebx;
goto L194e8d6;
L194e8d3:;
ebx=M32(ebp-0xcu,0);
L194e8d6:;
edx=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
L194e8dc:;
esi=M32(esi,0);
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194e710;}
L194e8e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_194e900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L194e900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x11cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x58u,0)=edi;
ebx=M32(eax,0);
M32(ebp-0x54u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e92b;}
L194e926:;
eax=M32(edi,12);
goto L194e92d;
L194e92b:;
eax=ecx;
L194e92d:;
x0=MV(eax,88);
eax=M32(ebp,12);
MV(ebp-0x68u,0)=x0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194e941;}
L194e93c:;
edx=M32(ebx,12);
goto L194e943;
L194e941:;
edx=eax;
L194e943:;
eax=M32(eax,88);
esi=M32(ecx,88);
eax=eax-esi;
x0=MV(edx,88);
edx=M32(ecx,92);
M32(ebp-0x48u,0)=eax;
ecx=M32(ecx,96);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp,12);
MV(ebp-0x44u,0)=x0;
M32(ebp-0xa0u,0)=0xffffffffu;
eax=M32(eax,92);
eax=eax-edx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,96);
eax=eax-ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xa4u,0)=eax;
eax=ebx;
if(!((i32)fr==0)){eax=edi;}
eax=M32(eax,12);
ebx=M32(eax,88);
edi=M32(eax,92);
ebx=ebx-esi;
esi=M32(eax,96);
edi=edi-edx;
esi=esi-ecx;
ecx=edi;
ecx=ecx*M32(ebp-0x2cu,0);
eax=esi;
eax=eax*M32(ebp-0x30u,0);
esi=esi*M32(ebp-0x48u,0);
edi=edi*M32(ebp-0x48u,0);
ecx=ecx-eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x8cu,0)=eax;
ecx=edx;
M32(ebp-0xe8u,0)=eax;
eax=ebx;
eax=eax*M32(ebp-0x2cu,0);
ebx=ebx*M32(ebp-0x30u,0);
M32(ebp-0x88u,0)=ecx;
M32(ebp-0xe4u,0)=ecx;
esi=esi-eax;
eax=esi;
ebx=ebx-edi;
esi=M32(ebp,8);
edx=(u32)((i32)eax>>31);
M32(ebp-0x94u,0)=eax;
M32(ebp-0xe0u,0)=eax;
eax=ebx;
M32(ebp-0x90u,0)=edx;
M32(ebp-0xdcu,0)=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
ebx=edx;
eax=M32(esi,96);
esp-=4;M32(esp,0)=ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x84u,0)=ebx;
M32(ebp-0xd8u,0)=ecx;
M32(ebp-0xd4u,0)=ebx;
CP(0x194ea2f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
ebx=eax;
edi=edx;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,92);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ea4a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ea65)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=(ebp-0xacu);
eax=(ebp-0xe8u);
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edi;
CP(0x194ea85)g_esp=esp;eax=f_194d3c0(ecx,0);esp+=12;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x68u,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ea99)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ebx=eax;
esi=edx;
eax=M32(ebp-0x64u,0);
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194eab1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x60u,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x34u,0)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194eac9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x58u,0);
M32(ebp-0x98u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x9cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ec13;}
L194eae4:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ec13;}
L194eaee:;

L194eaf0:;
eax=M32(eax,8);
eax=M32(eax,4);
M32(ebp,12)=eax;
ebx=M32(eax,12);
eax=M32(ebx,96);
edx=(u32)((i32)eax>>31);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,92);
M32(ebp-0x34u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,88);
M32(ebp,8)=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
CP(0x194eb31)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
CP(0x194eb4c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
CP(0x194eb64)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194ec01;}
L194eb71:;
if(((i32)fa>(i32)fb)){goto L194eb7c;}
L194eb73:;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194ec01;}
L194eb7c:;
eax=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
eax=M32(eax,20);
{u32 a=eax,b=M32(ecx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ec01;}
L194eb8a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
CP(0x194eb9b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ebb0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ebc5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194ec01;}
L194ebd1:;
if(((i32)fa>(i32)fb)){goto L194ebdb;}
L194ebd3:;
{u32 a=esi,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194ec01;}
L194ebdb:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
M32(ebp-0x98u,0)=esi;
M32(ebp-0x9cu,0)=edi;
M32(eax,0)=ecx;
eax=ecx;
x0=MV(ebx,88);
MV(ebp-0x68u,0)=x0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194eaf0;}
L194ec01:;
eax=M32(ebp-0x60u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x4cu,0)=eax;
L194ec13:;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x44u,0);
eax=edi;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edi;
CP(0x194ec29)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ebx=edx;
eax=M32(ebp-0x40u,0);
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ec41)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x3cu,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x10u,0)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x194ec59)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x54u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ed9b;}
L194ec68:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ed9b;}
L194ec72:;
ecx=eax;


L194ec80:;
eax=M32(ecx,8);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,12);
eax=M32(ecx,96);
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,92);
M32(ebp-0x28u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,88);
M32(ebp-0x20u,0)=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
CP(0x194ecc0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edi=edx;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ecdc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp+12);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ecf5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194ed87;}
L194ed05:;
if(((i32)fa>(i32)fb)){goto L194ed0c;}
L194ed07:;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194ed87;}
L194ed0c:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(eax,20);
{u32 a=eax,b=M32(ecx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194ed87;}
L194ed1a:;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x194ed2b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
M32(ebp,12)=edx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ed41)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x194ed57)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194ed87;}
L194ed62:;
if(((i32)fa>(i32)fb)){goto L194ed68;}
L194ed64:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194ed87;}
L194ed68:;
ecx=M32(ebp-0x18u,0);
ebx=eax;
eax=M32(ebp,20);
esi=edi;
M32(eax,0)=ecx;
eax=M32(ecx,12);
x0=MV(eax,88);
MV(ebp-0x44u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194ec80;}
L194ed87:;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=edi;
goto L194eda1;
L194ed9b:;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
L194eda1:;
{u32 b=M32(ebp-0x98u,0),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x9cu,0),a=ebx;u32 r=(u32)(a-b-c);ebx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp,12)=ebx;
if(sf){goto L194f108;}
L194edb6:;
if(!(zf||sf!=of)){goto L194edc0;}
L194edb8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194f108;}
L194edc0:;
ecx=ecx-M32(ebp,8);
eax=edi;
eax=eax-M32(ebp-0x4cu,0);
eax=eax*M32(ebp-0x48u,0);
ecx=ecx*M32(ebp-0x30u,0);
edx=edx-M32(ebp-0x34u,0);
edx=edx*M32(ebp-0x2cu,0);
eax=eax+ecx;
eax=eax+edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194ee9d;}
L194edef:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa==fb)){goto L194eea0;}
L194edfc:;
ecx=M32(ecx,0);
ecx=M32(ecx,8);
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194eea0;}
L194ee10:;
ecx=M32(ecx,12);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xa0u,0)=0xffffffffu;
eax=M32(ecx,88);
eax=eax-M32(ebp-0x4cu,0);
edi=M32(ecx,92);
ebx=M32(ecx,96);
ecx=(ebp-0xacu);
edi=edi-M32(ebp,8);
ebx=ebx-M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0xacu,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa8u,0)=edi;
M32(ebp-0xa4u,0)=ebx;
CP(0x194ee56)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ebx=ebx*M32(ebp-0x2cu,0);
edi=edi*M32(ebp-0x30u,0);
ecx=M32(ebp-0xcu,0);
ecx=ecx*M32(ebp-0x48u,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x54u,0)=edx;
eax=(edi+ebx);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
ebx=eax;
edi=edx;
eax=M32(ebp-0x8u,0);
ecx=eax;
edx=M32(ebp-0x54u,0);
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L194efc1;}
L194ee85:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194ee97;}
L194ee89:;
if(((i32)fr<0)){goto L194f00a;}
L194ee8f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(0){goto L194f00a;}
L194ee97:;
ebx=M32(ebp,12);
L194ee9a:;
edi=M32(ebp-0x44u,0);
L194ee9d:;
edx=M32(ebp-0x4u,0);
L194eea0:;
eax=M32(ebp,20);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194efb8;}
L194eead:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194efb8;}
L194eeb7:;
eax=M32(eax,8);
ecx=M32(eax,0);
M32(ebp-0x84u,0)=ecx;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194efb8;}
L194eece:;
edx=M32(ecx,12);
ecx=(ebp-0x68u);
M32(ebp-0x5cu,0)=0xffffffffu;
eax=M32(edx,88);
M32(ebp-0x8u,0)=eax;
eax=eax-edi;
edi=M32(edx,96);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x68u,0)=eax;
eax=M32(edx,92);
M32(ebp-0x54u,0)=eax;
eax=eax-M32(ebp-0x40u,0);
M32(ebp,12)=eax;
M32(ebp-0x64u,0)=eax;
eax=(ebp-0xe8u);
M32(ebp-0x24u,0)=edi;
edi=edi-M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x60u,0)=edi;
CP(0x194ef10)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194efb8;}
L194ef18:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0x194ef24)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
edi=edi*M32(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
ecx=ecx*M32(ebp-0x48u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=edx;
M32(ebp-0xc0u,0)=0xffffffffu;
eax=eax+edi;
eax=eax+ecx;
ecx=(ebp-0xccu);
edx=(u32)((i32)eax>>31);
M32(ebp,12)=eax;
edi=edx;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ebp-0x4cu,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x54u,0);
eax=eax-M32(ebp,8);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x194ef83)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ecx=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194efb8;}
L194ef8f:;
if(((i32)fr>0)){goto L194ef95;}
L194ef91:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194efb8;}
L194ef95:;
ecx=M32(ebp-0x1cu,0);
eax=ecx;
edx=M32(ebp-0x50u,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194f093;}
L194efa5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194efb8;}
L194efa9:;
if(((i32)fr<0)){goto L194f0db;}
L194efaf:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L194f0db;}
L194efb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
L194efc1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194ee97;}
L194efc9:;
if(((i32)fr<0)){goto L194efd3;}
L194efcb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L194ee97;}
L194efd3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x100u);
CP(0x194efe2)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
ebx=M32(ebp,12);
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x194effa)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194f002)g_esp=esp;eax=f_194de10(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194ee9a;}
L194f00a:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x44u,0);
M32(ebp-0xb0u,0)=0xffffffffu;
x1=MV(eax,88);
eax=edi;
ecx=x1[0];
x0=x1;
x0=S_psrldq(x0,4);
x1=S_psrldq(x1,8);
eax=eax-ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x40u,0);
ecx=x0[0];
eax=eax-ecx;
M32(ebp,8)=ecx;
ecx=x1[0];
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0xb4u,0)=eax;
ecx=(ebp-0xbcu);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x194f06f)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,16);
esi=eax;
eax=M32(ebp-0x58u,0);
ebx=edx;
edx=0;
M32(ebp,12)=ebx;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa==fb)){eax=edx;}
edx=M32(ebp-0x3cu,0);
M32(ecx,0)=eax;
ecx=M32(ebp-0x40u,0);
goto L194edc0;
L194f093:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194efb8;}
L194f09b:;
if(((i32)fr<0)){goto L194f0a5;}
L194f09d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L194efb8;}
L194f0a5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
CP(0x194f0b6)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x100u);
edi=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x194f0cb)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194f0d3)g_esp=esp;eax=f_194de10(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194efb8;}
L194f0db:;
eax=M32(ebp,20);
ecx=M32(ebp-0x84u,0);
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
M32(eax,0)=ecx;
eax=M32(ecx,12);
M32(ebp,12)=ebx;
x0=MV(eax,88);
MV(ebp-0x44u,0)=x0;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
goto L194edc0;
L194f108:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194efb8;}
L194f110:;
if(((i32)fr<0)){goto L194f120;}
L194f112:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(!0){goto L194efb8;}
L194f11a:;

L194f120:;
ecx=ecx-M32(ebp,8);
eax=edi;
eax=eax-M32(ebp-0x4cu,0);
eax=eax*M32(ebp-0x48u,0);
ecx=ecx*M32(ebp-0x30u,0);
edx=edx-M32(ebp-0x60u,0);
edx=edx*M32(ebp-0x2cu,0);
eax=eax+ecx;
eax=eax+edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x58u,0)=edx;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194f1f9;}
L194f14f:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa==fb)){goto L194f1fc;}
L194f15c:;
ecx=M32(ecx,4);
ecx=M32(ecx,8);
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194f1fc;}
L194f171:;
edx=M32(ecx,12);
ecx=(ebp-0xccu);
M32(ebp-0x24u,0)=edx;
M32(ebp-0xc0u,0)=0xffffffffu;
eax=M32(edx,92);
eax=eax-M32(ebp-0x28u,0);
ebx=M32(edx,88);
ebx=ebx-edi;
M32(ebp-0xcu,0)=eax;
edi=M32(edx,96);
edi=edi-M32(ebp-0x10u,0);
M32(ebp-0xc8u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xccu,0)=ebx;
M32(ebp-0xc4u,0)=edi;
CP(0x194f1b6)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ebx=ebx*M32(ebp-0x48u,0);
edi=edi*M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=edx;
eax=eax+ebx;
eax=eax+edi;
edx=(u32)((i32)eax>>31);
ebx=eax;
edi=edx;
eax=M32(ebp-0x8u,0);
ecx=eax;
edx=M32(ebp-0x14u,0);
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L194f32a;}
L194f1e4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194f1f6;}
L194f1e8:;
if(((i32)fr>0)){goto L194f373;}
L194f1ee:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194f373;}
L194f1f6:;
ebx=M32(ebp,12);
L194f1f9:;
edx=M32(ebp-0x4u,0);
L194f1fc:;
eax=M32(ebp,16);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194efb8;}
L194f209:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194efb8;}
L194f213:;
eax=M32(eax,8);
ecx=M32(eax,4);
M32(ebp-0x50u,0)=ecx;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L194efb8;}
L194f228:;
ecx=M32(ecx,12);
M32(ebp-0x38u,0)=0xffffffffu;
eax=M32(ecx,88);
M32(ebp-0xcu,0)=eax;
eax=eax-M32(ebp-0x68u,0);
M32(ebp,8)=eax;
M32(ebp-0x44u,0)=eax;
eax=M32(ecx,92);
M32(ebp-0x8u,0)=eax;
eax=eax-M32(ebp-0x64u,0);
M32(ebp,12)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ecx,96);
edi=eax;
edi=edi-M32(ebp-0x60u,0);
ecx=(ebp-0x44u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=edi;
CP(0x194f26d)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194efb8;}
L194f275:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x194f281)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
edi=edi*M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
ecx=ecx*M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0xa0u,0)=0xffffffffu;
eax=eax+edi;
edi=M32(ebp-0x20u,0);
eax=eax+ecx;
ecx=edi;
ecx=ecx-M32(ebp-0xcu,0);
M32(ebp-0xacu,0)=ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx-M32(ebp-0x8u,0);
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
M32(ebp,8)=eax;
eax=(ebp-0x80u);
M32(ebp-0xa4u,0)=ecx;
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=edx;
CP(0x194f2e3)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ecx=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194efb8;}
L194f2f3:;
if(((i32)fr<0)){goto L194f2fd;}
L194f2f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L194efb8;}
L194f2fd:;
ecx=M32(ebp-0x24u,0);
eax=ecx;
edx=M32(ebp-0x1cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L194f3f6;}
L194f30d:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194efb8;}
L194f316:;
if(((i32)fa>(i32)fb)){goto L194f443;}
L194f31c:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L194efb8;}
L194f325:;
goto L194f443;
L194f32a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194f1f6;}
L194f332:;
if(((i32)fr<0)){goto L194f33c;}
L194f334:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L194f1f6;}
L194f33c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x118u);
CP(0x194f34b)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
ebx=M32(ebp,12);
ecx=(ebp-0x100u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x194f363)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194f36b)g_esp=esp;eax=f_194de10(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194f1f9;}
L194f373:;
eax=M32(ebp-0x24u,0);
ecx=(ebp-0xbcu);
M32(ebp-0xb0u,0)=0xffffffffu;
x1=MV(eax,88);
edi=x1[0];
x0=x1;
x0=S_psrldq(x0,4);
x1=S_psrldq(x1,8);
eax=edi;
M32(ebp-0x20u,0)=edi;
eax=eax-M32(ebp-0x68u,0);
M32(ebp-0xbcu,0)=eax;
eax=x0[0];
M32(ebp-0x28u,0)=eax;
eax=eax-M32(ebp-0x64u,0);
M32(ebp-0xb8u,0)=eax;
eax=x1[0];
M32(ebp-0x10u,0)=eax;
eax=eax-M32(ebp-0x60u,0);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x194f3d2)g_esp=esp;eax=f_194d4b0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,20);
esi=eax;
eax=M32(ebp-0x54u,0);
ebx=edx;
edx=0;
M32(ebp,12)=ebx;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa==fb)){eax=edx;}
edx=M32(ebp-0x10u,0);
M32(ecx,0)=eax;
ecx=M32(ebp-0x28u,0);
goto L194f120;
L194f3f6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L194efb8;}
L194f3fe:;
if(((i32)fr<0)){goto L194f408;}
L194f400:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L194efb8;}
L194f408:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x194f41b)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x100u);
edi=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x194f430)g_esp=esp;eax=f_194d780(ecx,0);esp+=20;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x194f438)g_esp=esp;eax=f_194de10(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L194efb8;}
L194f440:;
edi=M32(ebp-0x20u,0);
L194f443:;
eax=M32(ebp,16);
ecx=M32(ebp-0x50u,0);
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
eax=M32(ecx,12);
ecx=M32(ebp-0x28u,0);
M32(ebp,12)=ebx;
x0=MV(eax,88);
MV(ebp-0x68u,0)=x0;
eax=M32(ebp-0x64u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x4cu,0)=eax;
goto L194f120;
}

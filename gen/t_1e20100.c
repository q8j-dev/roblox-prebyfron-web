#include "web.h"
u32 f_1b00a10(u32,u32);
u32 f_1d8c6f0(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d913d0(u32,u32);
u32 f_1d921c0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d9ab80(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1def310(u32,u32);
u32 f_1def640(u32,u32);
u32 f_1df0270(u32,u32);
u32 f_1e15ad0(u32,u32);
u32 f_1e15af0(u32,u32);
u32 f_1e20270(u32,u32);
u32 f_1e20660(u32,u32);
u32 f_1e20cc0(u32,u32);
u32 f_1e21040(u32,u32);
u32 f_1e21920(u32,u32);
u32 f_1e220e0(u32,u32);
u32 f_1e23b70(u32,u32);
u32 f_1e25980(u32,u32);
u32 f_1e259a0(u32,u32);
u32 f_1e25a60(u32,u32);
u32 f_1e26a30(u32,u32);
u32 f_1e26be0(u32,u32);
u32 f_1e28280(u32,u32);
u32 f_1e28340(u32,u32);
u32 f_1e28610(u32,u32);
u32 f_1e289a0(u32,u32);
u32 f_1e28aa0(u32,u32);
u32 f_1e2d110(u32,u32);
u32 f_1e2d5b0(u32,u32);
u32 f_1e2d670(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d960(u32,u32);
u32 f_269dc60(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_1e20100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1e20100:;
eax=M32(ecx,552);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20124;}
L1e2010a:;
M32(eax,236)=0x0u;
eax=M32(ecx,552);
M32(eax,196)=0x0u;
L1e20124:;
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_1e20130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e20130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,552);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20188;}
L1e20141:;
edx=M32(ecx,164);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20170;}
L1e2014b:;
{u32 a=M32(ecx,44),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20170;}
L1e20154:;
eax=M32(esi,380);
{u32 t=M32(eax,492);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1e20163)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,552);
{u32 t=(eax+44),b=0xfffffdffu;M32(t,0)=(u32)(M32(t,0)&b);}
L1e20170:;
eax=M32(esi,552);
ecx=M32(eax,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20188;}
L1e2017d:;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1e20180)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20268;}
L1e20188:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e20198;}
L1e20191:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e20198:;
eax=M32(esi,92);
esp-=4;M32(esp,0)=edi;
edi=(esi+92);

{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e201b2;}
L1e201a7:;
edi=M32(esp,0);esp+=4;
eax=0xau;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e201b2:;
eax=M32(edi,0);

{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e201c7;}
L1e201bc:;
edi=M32(esp,0);esp+=4;
eax=0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e201c7:;
ecx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e201df;}
L1e201d1:;
esp-=4;M32(esp,0)=esi;
CP(0x1e201d7)g_esp=esp;eax=f_1d9ab80(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20267;}
L1e201df:;
eax=M32(edi,0);

ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
{u32 a=eax,b=0x300u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20219;}
L1e201f1:;
CP(0x1e201f6)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1e20207)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20267;}
L1e2020b:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1e20213)g_esp=esp;eax=f_1d913d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e20219:;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1e20224)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20267;}
L1e20228:;
eax=0x400u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
eax=M32(ebp-0x4u,0);
M8(eax,0)=0x5u;
M32(eax,4)=esi;
M16(eax,8)=0x101u;
M8(eax,10)=0x1u;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20262;}
L1e20253:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e20262:;
eax=0x1cu;
L1e20267:;
edi=M32(esp,0);esp+=4;
L1e20268:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e20270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,16);
edx=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0x4u,0)=edi;
eax=M32(esi,468);
ecx=M16(esi,192);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e202b6;}
L1e2029a:;
switch(eax){case 0:goto L1e202b6;case 1:goto L1e202a1;case 2:goto L1e202a8;case 3:case 4:goto L1e202af;default:BADJMP(0x1e2029a,eax);}
L1e202a1:;
eax=0x2u;
goto L1e202bb;
L1e202a8:;
eax=0x3u;
goto L1e202bb;
L1e202af:;
eax=0x4u;
goto L1e202bb;
L1e202b6:;
eax=0x1u;
L1e202bb:;
ecx=ecx*eax;
eax=M32(esi,92);
M32(ebp-0x10u,0)=ecx;

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e202ec;}
L1e202cc:;
eax=M32(ebp,16);
eax=M32(eax,0);
eax=eax*ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1e202df)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1e202ec:;
eax=M32(ebp,20);
ecx=M16(esi,192);
M32(eax,0)=ecx;
ecx=M32(esi,396);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e20327;}
L1e20303:;
eax=M32(esi,400);
{u32 a=eax,b=M32(esi,404);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e20327;}
L1e20311:;
M32(esi,392)=ecx;
M32(esi,396)=0xfffffffeu;
M32(esi,404)=eax;
L1e20327:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e204ea;}
L1e20330:;
eax=M32(ebp,8);
M32(ebp,20)=eax;

L1e20340:;
edx=0;
{u8 a=M8(esi,472),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=edx;
if(((i8)fr==0)){goto L1e20365;}
L1e2034e:;
{u32 a=M32(esi,392),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e20365;}
L1e20356:;
ebx=M32(esi,476);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx+M32(esi,480);
goto L1e2037d;
L1e20365:;
eax=M32(esi,552);
{u8 a=M8(eax,44),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2037a;}
L1e20371:;
ebx=M32(esi,464);
{u32 a=ebx;u32 r=a-1;ebx=r;}
goto L1e2037d;
L1e2037a:;
ebx=ebx|0xffffffffu;
L1e2037d:;
ecx=M32(esi,496);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e203f2;}
L1e20387:;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e20395;}
L1e20390:;
edi=ebx;
edi=edi-ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
L1e20395:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e203f2;}
L1e20399:;
ecx=M32(esi,552);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1e203ac)g_esp=esp;eax=f_1def310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e203b8;}
L1e203b3:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e20423;}
L1e203b8:;
edx=M32(ebp-0xcu,0);
ecx=edx;
ecx=ecx*M32(ebp-0x10u,0);
eax=M32(ebp,8);
{u32 t=(ebp+20),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,496);
ecx=ecx+edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,496)=ecx;
if((ca<cb)){edi=edx;}
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x4u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e203eb;}
L1e203e4:;
edi=edi-edx;
M32(ebp-0x4u,0)=edi;
goto L1e203fd;
L1e203eb:;
edi=0;
M32(ebp-0x4u,0)=edi;
goto L1e203fd;
L1e203f2:;
edi=M32(ebp-0x4u,0);
eax=0x10u;
M32(ebp,8)=eax;
L1e203fd:;
{u32 a=M32(esi,376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2040a;}
L1e20406:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2042c;}
L1e2040a:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2042c;}
L1e2040f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e2042c;}
L1e20413:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20340;}
L1e2041b:;
ecx=M32(ebp,16);
edx=M32(ebp-0x8u,0);
M32(ecx,0)=edx;
L1e20423:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1e2042c:;
{u8 a=M8(esi,472),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e204bc;}
L1e20439:;
eax=M32(esi,392);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e204bc;}
L1e20443:;
edi=M32(esi,476);
M32(esi,496)=edi;
if(((i32)fr<=0)){goto L1e20458;}
L1e20451:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,392)=eax;
L1e20458:;
eax=M32(esi,552);
ecx=M32(eax,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20492;}
L1e20468:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp+20);
M32(ebp,20)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1e20480)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20492;}
L1e20487:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1e2048b);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
edi=edi*ecx;
L1e20492:;
ecx=M32(esi,552);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1e204a2)g_esp=esp;eax=f_1def640(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=M32(ebp-0x8u,0);
eax=M32(ebp,8);
M32(esi,496)=edi;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1e204bc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e204d4;}
L1e204c0:;
eax=M32(ebp-0x10u,0);
eax=eax*edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1e204d1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1e204d4:;
ecx=M32(ebp,16);
eax=0x10u;
edx=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1e204ea:;
ecx=M32(ebp,16);
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1e20510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e20510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,368)=eax;
eax=M32(ebp,12);
ebx=eax;
M32(esi,372)=eax;
eax=M32(esi,552);
M32(esi,436)=0x0u;
M32(esi,440)=0x7fffffffu;
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,444)=0x0u;
ecx=M32(eax,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2059f;}
L1e2057a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1e2058c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2059f;}
L1e20594:;
eax=ebx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1e20598);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
ebx=ebx*ecx;
L1e2059f:;
edi=M32(esi,552);
eax=M32(edi,200);
M32(edi,216)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e205ca;}
L1e205b9:;
{u32 t=M32(edi,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1e205c7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1e205ca:;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e205d4;}
L1e205d1:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e205d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1e205d4:;
ecx=M32(esi,552);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x1e205e4)g_esp=esp;eax=f_1def640(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
M32(esi,496)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e205ff;}
L1e205f2:;
eax=M32(ebp,12);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1e205f7);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=(esi+412),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e205ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e20610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
ecx=esi;
CP(0x1e20620)g_esp=esp;eax=f_1df0270(ecx,0);esp+=4;edx=RG(edx);
M32(esi,560)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e20640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0x1e20657)g_esp=esp;eax=f_1e20270(ecx,0);esp+=20;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e20660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x5cu;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L1e206d2;}
L1e20674:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2069f;}
L1e2067b:;
eax=M32(edi,348);
ecx=M32(edx,4);
eax=M32(eax,76);
M32(ecx,0)=eax;
ecx=M32(edi,348);
ecx=M32(ecx,76);
CP(0x1e20697)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2069f;}
L1e2069c:;
M32(edx,16)=eax;
L1e2069f:;
{u8 a=M8(edi,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e20c3b;}
L1e206a9:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e20c3b;}
L1e206b3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(edi,49)=0x0u;
{u32 t=M32(eax,20);CP(0x1e206c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0xbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1e206d2:;
eax=M32(ebp,16);
edx=M32(edi,348);
ebx=M32(ebp,8);
M32(esp,36)=ebx;
eax=M32(eax,12);
M32(esp,16)=0x0u;
M32(esp,84)=edx;
ecx=M32(eax,0);
M32(esp,20)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20707;}
L1e206fb:;
eax=(edx+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1e20707:;
eax=M32(edx,44);
M32(esp,56)=eax;
eax=M32(edx,232);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2072e;}
L1e2071c:;
eax=M32(edx,76);
eax=eax*ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
goto L1e20c26;
L1e2072e:;
eax=M32(edi,396);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2075d;}
L1e20739:;
ecx=M32(edi,400);
{u32 a=ecx,b=M32(edi,404);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e2075d;}
L1e20747:;
M32(edi,392)=eax;
M32(edi,396)=0xfffffffeu;
M32(edi,404)=ecx;
L1e2075d:;
eax=M32(edi,44);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f768u,0)));
x0=S_mulss(x0,v_d(M32(edi,352)));
M32(esp,80)=x0[0];
x0=S_divss(x0,v_d(M32(edi,360)));
x0=S_mulss(x0,v_d(M32(0x3990e40u,0)));
g_x0=x0;CP(0x1e207a3)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,40)=eax;
M32(esp,52)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e207d5;}
L1e207af:;
if(((i32)fr>0)){goto L1e207b8;}
L1e207b1:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e207d5;}
L1e207b8:;
x0=v_d(M32(edi,360));
x0=S_divss(x0,v_d(M32(esp,80)));
x0=S_mulss(x0,v_d(M32(0x3990e40u,0)));
g_x0=x0;CP(0x1e207d3)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1e207da;
L1e207d5:;
eax=eax|0xffffffffu;
edx=edx|eax;
L1e207da:;
M32(esp,44)=edx;
M32(esp,48)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20c3b;}
L1e207ea:;

L1e207f0:;
{u32 a=M32(edi,376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,344);
esi=M32(edi,368);
ecx=M32(edi,372);
M32(esp,92)=0x0u;
M32(esp,88)=0x0u;
M32(esp,100)=0x0u;
M32(esp,96)=0x0u;
eax=M32(edx,32);
M32(esp,80)=eax;
eax=M32(esp,40);
M32(esp,64)=eax;
M32(esp,88)=eax;
eax=M32(esp,52);
M32(esp,76)=0x0u;
M32(esp,96)=esi;
M32(esp,100)=ecx;
M32(esp,68)=0x0u;
M32(esp,92)=eax;
if((fa!=fb)){goto L1e2087f;}
L1e2085e:;
edx=M32(esp,40);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,64)=edx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,88)=edx;
edx=M32(edi,344);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,92)=eax;
eax=M32(esp,52);
L1e2087f:;
M32(esp,60)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e209bb;}
L1e2088b:;
if(((i32)fr>0)){goto L1e2089b;}
L1e2088d:;
{u32 a=M32(esp,40),b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e209bb;}
L1e2089b:;
eax=M32(esp,80);
eax=eax&0x6u;
{u32 a=M32(edi,376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e208e6;}
L1e208ab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e208ce;}
L1e208af:;
{u32 a=M32(edi,392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e208ce;}
L1e208b8:;
edx=M32(edx,64);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e208ce;}
L1e208bf:;
eax=esi;
ebx=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=eax;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
goto L1e208d8;
L1e208ce:;
ebx=ecx;
M32(esp,24)=0x0u;
L1e208d8:;
{u32 a=ebx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e20942;}
L1e208de:;
M32(esp,24)=esi;
ebx=ecx;
goto L1e20942;
L1e208e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e208fb;}
L1e208ea:;
{u32 a=M32(edi,392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e208fb;}
L1e208f3:;
ebx=M32(edx,68);
ebx=ebx+M32(edx,64);
goto L1e20904;
L1e208fb:;
eax=M32(edi,348);
ebx=M32(eax,44);
L1e20904:;
edx=0;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2091c;}
L1e2090a:;
if((fa>fb)){goto L1e20910;}
L1e2090c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e2091c;}
L1e20910:;
{u32 b=esi,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=edx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
edx=ebx;
goto L1e20933;
L1e2091c:;
x0=(V){0,0,0,0};
edx=0;
M64(esp,24)=v_lo64(x0);
eax=M32(esp,24);
ebx=M32(esp,28);
M32(esp,24)=eax;
L1e20933:;
eax=(ecx+edx);
edx=M32(esp,56);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e20942;}
L1e2093e:;
ebx=edx;
ebx=ebx-ecx;
L1e20942:;
eax=0;
{u64 r=(u64)eax*M32(esp,48);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,32);
{u64 r=(u64)eax*M32(esp,56);eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esp,52);
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1e2096a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,24)=eax;
eax=M32(esp,44);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(esp,48);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
esi=M32(edi,368);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=0;
M32(esp,24)=eax;
M32(esp,28)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e209b7;}
L1e209ab:;
M32(esp,76)=0x2u;
ebx=eax;
goto L1e209bb;
L1e209b7:;
ebx=M32(esp,60);
L1e209bb:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e209f9;}
L1e209c2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e209f9;}
L1e209c6:;
eax=M32(edi,348);
edx=(esp+88);
ecx=M32(eax,76);
esp-=4;M32(esp,0)=ecx;
ecx=ecx*M32(esp,20);
esp-=4;M32(esp,0)=edx;
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
edx=ebx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=(eax+ecx*4);
CP(0x1e209f4)g_esp=esp;eax=f_1e21040(ecx,edx);esp+=4;edx=RG(edx);
goto L1e20a9a;
L1e209f9:;
eax=M32(edi,364);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e20a6c;}
L1e20a05:;
switch(eax){case 0:goto L1e209c6;case 1:goto L1e20a6c;case 2:goto L1e20a0c;case 3:goto L1e20a3c;default:BADJMP(0x1e20a05,eax);}
L1e20a0c:;
eax=M32(edi,348);
edx=(esp+88);
ecx=M32(eax,76);
esp-=4;M32(esp,0)=ecx;
ecx=ecx*M32(esp,20);
esp-=4;M32(esp,0)=edx;
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
edx=ebx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=(eax+ecx*4);
CP(0x1e20a3a)g_esp=esp;eax=f_1e220e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1e20a9a;
L1e20a3c:;
eax=M32(edi,348);
edx=(esp+88);
ecx=M32(eax,76);
esp-=4;M32(esp,0)=ecx;
ecx=ecx*M32(esp,20);
esp-=4;M32(esp,0)=edx;
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
edx=ebx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=(eax+ecx*4);
CP(0x1e20a6a)g_esp=esp;eax=f_1e23b70(ecx,edx);esp+=4;edx=RG(edx);
goto L1e20a9a;
L1e20a6c:;
eax=M32(edi,348);
edx=(esp+88);
ecx=M32(eax,76);
esp-=4;M32(esp,0)=ecx;
ecx=ecx*M32(esp,20);
esp-=4;M32(esp,0)=edx;
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
edx=ebx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=(eax+ecx*4);
CP(0x1e20a9a)g_esp=esp;eax=f_1e21920(ecx,edx);esp+=4;edx=RG(edx);
L1e20a9a:;
{u32 t=(esp+56),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
esp=esp+0x14u;
{u32 t=(esp+16),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,96);
esi=M32(esp,100);
M32(edi,368)=edx;
M32(edi,372)=esi;
if((fa!=fb)){goto L1e20bd5;}
L1e20ac4:;
eax=M32(esp,80);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e20b30;}
L1e20acc:;
{u32 a=M32(edi,392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e20b30;}
L1e20ad5:;
{u32 a=M32(edi,376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,344);
if((fa!=fb)){goto L1e20af1;}
L1e20ae4:;
ecx=M32(eax,68);
ebx=0x1u;
ecx=ecx+M32(eax,64);
goto L1e20af6;
L1e20af1:;
ecx=M32(eax,64);
ebx=0;
L1e20af6:;
eax=0;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,368)=eax;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
M32(edi,372)=ecx;
{u32 a=M32(edi,372),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,376)=ebx;
if(((i32)fa>=(i32)fb)){goto L1e20bd5;}
L1e20b21:;
M32(edi,372)=0x0u;
goto L1e20bd5;
L1e20b30:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e20bec;}
L1e20b38:;
edx=M32(edi,392);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20bec;}
L1e20b46:;
{u32 a=M32(edi,376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,344);
if((fa!=fb)){goto L1e20b87;}
L1e20b55:;
eax=M32(edi,372);
eax=eax+M32(esi,68);
M32(edi,372)=eax;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1e20b7e;}
L1e20b69:;

L1e20b70:;
eax=eax+M32(esi,68);
M32(edi,372)=eax;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e20b70;}
L1e20b7e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e20bd5;}
L1e20b82:;
eax=(edx-0x1u);
goto L1e20bcf;
L1e20b87:;
ecx=M32(edi,372);
ebx=0;
edx=ecx;
edx=edx-M32(esi,68);
{u32 a=ecx,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ebx;}
M32(edi,372)=edx;
eax=M32(esi,64);
ebx=M32(esi,68);
eax=eax+ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e20bc4;}
L1e20bac:;
ecx=edx;

L1e20bb0:;
ecx=ecx-ebx;
M32(edi,372)=ecx;
eax=M32(esi,64);
ebx=M32(esi,68);
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1e20bb0;}
L1e20bc4:;
eax=M32(edi,392);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e20bd5;}
L1e20bce:;
{u32 a=eax;u32 r=a-1;eax=r;}
L1e20bcf:;
M32(edi,392)=eax;
L1e20bd5:;
ebx=M32(esp,36);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e207f0;}
L1e20be1:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1e20bec:;
eax=M32(esp,84);
eax=M32(eax,44);
M32(edi,372)=eax;
eax=M32(edi,348);
M32(edi,368)=0x0u;
ecx=M32(eax,76);
eax=ecx;
eax=eax*M32(esp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx*M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
L1e20c26:;
CP(0x1e20c2b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,20);CP(0x1e20c3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1e20c3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1e20c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1e20c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,348);
edx=M32(ebp,12);
eax=M32(eax,44);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
eax=M32(ebp,8);
M32(ecx,368)=eax;
eax=0;
M32(ecx,372)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1e20c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e20ca1;}
L1e20c9a:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1e20ca1:;
eax=M32(ecx,368);
ecx=M32(ecx,372);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e20cc0:;
eax=0;
M32(ecx,368)=0x0u;
M32(ecx,372)=0x0u;
M32(ecx,376)=0x0u;
M32(ecx,348)=0x0u;
M32(ecx,344)=0x0u;
M32(ecx,356)=0xffffffffu;
M32(ecx,80)=eax;
ecx=ecx+0x8u;
CP(0x1e20d09)g_esp=esp;eax=f_1d8c6f0(ecx,0);esp+=4;
eax=0;
esp+=4;return eax;
}
u32 f_1e20d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1e20d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,8));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1e20d3f;}
L1e20d20:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
eax=0;
M32(ecx,376)=0x1u;
M32(ecx,352)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1e20d3f:;
{u32 a=M32(ecx,348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e20d5e;}
L1e20d48:;
eax=M32(ecx,344);
{u8 a=M8(eax,32),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e20d5e;}
L1e20d54:;
M32(ecx,376)=0x0u;
L1e20d5e:;
M32(ecx,352)=x1[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1e20d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e20d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L1e20d8d;}
L1e20d7c:;
M32(esi,356)=0xffffffffu;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1e20d8d:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1e20dea;}
L1e20d94:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,128);
if((fa!=fb)){goto L1e20dd8;}
L1e20da0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20dd8;}
L1e20da4:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20db5;}
L1e20dae:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1e20db5:;
M32(esi,356)=0x0u;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20e25;}
L1e20dc9:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1e20dd8:;
edi=M32(esp,0);esp+=4;
M32(esi,356)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1e20dea:;
eax=M32(esi,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20df9;}
L1e20df4:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e20e25;}
L1e20df9:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e20e12;}
L1e20e04:;
eax=0;
edi=M32(esp,0);esp+=4;
M32(esi,356)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1e20e12:;
eax=M32(esi,128);
eax=M32(eax+0x11004u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,356)=eax;
L1e20e25:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e20e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e20e53;}
L1e20e3e:;
{u32 a=M32(ecx,356),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1e20e53:;
eax=M32(ecx,128);
eax=M32(eax+0x11004u,0);
{u32 a=eax,b=M32(ecx,356);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1e20e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1e20e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ecx,128);
M32(ecx,352)=0x0u;
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
M32(ecx,376)=0x0u;
M32(ecx,356)=0xffffffffu;
M32(ecx,360)=x0[0];
eax=M32(eax+0x10f88u,0);
M32(ecx,364)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1e20ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e20ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1e20efc)g_esp=esp;eax=f_1e20660(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1e20f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e20f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1e20f0d)g_esp=esp;eax=f_1e20cc0(ecx,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1e20f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e20f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20f49;}
L1e20f31:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20f49;}
L1e20f38:;
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1e20f41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e21032;}
L1e20f49:;
eax=M32(ebp,12);
M32(esi,344)=eax;
eax=M32(ebp,8);
M32(esi,348)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e20f83;}
L1e20f5f:;
eax=M32(eax,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e20fb3;}
L1e20f66:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e20fb3;}
L1e20f6b:;
ecx=(u16)eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1e20f7c;}
L1e20f72:;
M32(esi,144)=0x0u;
L1e20f7c:;
M16(esi,192)=(u16)ecx;
L1e20f83:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);CP(0x1e20f91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,92);
edi=(esi+92);

{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1e21002;}
L1e20f9f:;
eax=M32(edi,0);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e20fbf;}
L1e20fa9:;
eax=0xffffdfffu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
goto L1e20ffa;
L1e20fb3:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1e20fbf:;
ecx=M32(esi,128);
eax=(ebp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1e20fd2)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e21002;}
L1e20fd6:;
eax=M32(ebp,12);
M8(eax,0)=0xeu;
M8(eax,8)=0x0u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21002;}
L1e20ff3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1e20ffa:;
eax=0xffffff7fu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
L1e21002:;
eax=M32(esi,348);
edi=M32(esp,0);esp+=4;
eax=M32(eax,60);
M32(esi,392)=eax;
eax=0;
M32(esi,404)=0x0u;
M32(esi,400)=0x0u;
M32(esi,396)=0xfffffffeu;
L1e21032:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1e21040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e21040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edx;
M32(ebp-0x4u,0)=edi;
ebx=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e21903;}
L1e2105a:;
esp-=4;M32(esp,0)=esi;
switch(eax){case 0:goto L1e21062;case 1:goto L1e21266;case 2:goto L1e213a6;case 3:goto L1e215d7;case 4:goto L1e217a3;default:BADJMP(0x1e2105b,eax);}
L1e21062:;
edx=M32(ebp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21170;}
L1e2106e:;
esi=M32(ebp,16);
eax=edi;
x4=v_d(M32(0x398f880u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21130;}
L1e21089:;
edi=M32(ebp,20);

L1e21090:;
eax=M32(esi,4);
edx=M32(ebp,8);
ecx=M32(esi,4);
eax=(u32)(i32)(i8)M8(eax+edx,0);
edx=M32(esi,0);
{u32 b=M32(edi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(edi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x3=v_d(eax);
eax=M32(ebp,8);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(edi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x2=v_d(eax);
eax=M32(ebp,8);
x2=S_cvtdq2ps(x2,x2);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(edi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=v_d(eax);
eax=M32(ebp,8);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x3=S_mulss(x3,x4);
M32(esi,0)=edx;
x0=v_d(eax);
eax=M32(ebp,12);
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=ecx;
M32(ebp,12)=eax;
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
M32(ebx,0)=x3[0];
M32(ebx,4)=x2[0];
M32(ebx,8)=x1[0];
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e21090;}
L1e2112d:;
edi=M32(ebp-0x4u,0);
L1e21130:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e21139:;
ecx=M32(ebp,20);
edx=M32(ebp,8);

L1e21140:;
eax=M32(esi,4);
ebx=(ebx+4);
eax=(u32)(i32)(i8)M8(eax+edx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
M32(ebx-0x4u,0)=x0[0];
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21140;}
L1e21169:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21170:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e21178:;
esi=M32(ebp,16);
x1=v_d(M32(0x398f880u,0));
L1e21183:;
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21213;}
L1e2118e:;
edi=M32(ebp,8);
L1e21191:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i8)M8(eax+edi,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i8)M8(eax+edi,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,4)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i8)M8(eax+edi,2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,8)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
ecx=ecx+0x4u;
eax=(u32)(i32)(i8)M8(eax+edi,3);
x0=v_d(eax);
eax=(edx-0x3u);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21191;}
L1e21210:;
edi=M32(ebp-0x4u,0);
L1e21213:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e21246;}
L1e21217:;
edi=M32(ebp,8);

L1e21220:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u32)(i32)(i8)M8(eax+edi,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21220;}
L1e21243:;
edi=M32(ebp-0x4u,0);
L1e21246:;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1e21183;}
L1e2125f:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21266:;
edx=M32(ebp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2128c;}
L1e2126e:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efdcu,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1e21282)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2128c:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e212b0;}
L1e21291:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efdcu,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1e212a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e212b0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e212b8:;
esi=M32(ebp,16);
x1=v_d(M32(0x398f798u,0));
L1e212c3:;
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21353;}
L1e212ce:;
edi=M32(ebp,8);
L1e212d1:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i16)M16(edi+eax*2,2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,4)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=(u32)(i32)(i16)M16(edi+eax*2,4);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,8)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
ecx=ecx+0x4u;
eax=(u32)(i32)(i16)M16(edi+eax*2,6);
x0=v_d(eax);
eax=(edx-0x3u);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e212d1;}
L1e21350:;
edi=M32(ebp-0x4u,0);
L1e21353:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e21386;}
L1e21357:;
edi=M32(ebp,8);

L1e21360:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21360;}
L1e21383:;
edi=M32(ebp-0x4u,0);
L1e21386:;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1e212c3;}
L1e2139f:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e213a6:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21554;}
L1e213b2:;
x4=v_d(M32(0x398f754u,0));
eax=edi;
ecx=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e214f6;}
L1e213cd:;

L1e213d0:;
eax=M32(ecx,4);
ecx=M32(ebp,8);
ecx=(ecx+eax*2);
ecx=ecx+eax;
edx=M8(ecx,2);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,0);
ecx=M32(ebp,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp,16);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(eax,0);
esi=M32(eax,4);
{u32 b=M32(ecx,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
x3=v_d(edx);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ecx,4),a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,0)=edi;
M32(eax,4)=esi;
eax=M32(ebp,8);
x3=S_cvtdq2ps(x3,x3);
ecx=(eax+esi*2);
edx=M8(ecx+esi,2);
eax=M8(ecx+esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
x3=S_mulss(x3,x4);
eax=M8(ecx+esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=M32(ebp,16);
x2=v_d(edx);
x2=S_cvtdq2ps(x2,x2);
M32(eax,0)=edi;
M32(eax,4)=esi;
eax=M32(ebp,8);
x2=S_mulss(x2,x4);
ecx=(eax+esi*2);
edx=M8(ecx+esi,2);
eax=M8(ecx+esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx+esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=M32(ebp,16);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
M32(eax,0)=edi;
M32(eax,4)=esi;
eax=M32(ebp,8);
x1=S_mulss(x1,x4);
ecx=(eax+esi*2);
edx=M8(ecx+esi,2);
eax=M8(ecx+esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx+esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=esi;u32 r=(u32)(a+b+c);esi=r;}
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
ecx=M32(ebp,16);
M32(ecx,0)=edi;
M32(ecx,4)=esi;
M32(ebx,0)=x3[0];
M32(ebx,4)=x2[0];
M32(ebx,8)=x1[0];
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e213d0;}
L1e214f3:;
edi=M32(ebp-0x4u,0);
L1e214f6:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e214ff:;
esi=M32(ebp,20);
L1e21502:;
eax=M32(ecx,4);
ebx=(ebx+4);
ecx=M32(ebp,8);
ecx=(ecx+eax*2);
ecx=ecx+eax;
edx=M8(ecx,2);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,0);
ecx=M32(ebp,16);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
M32(ebx-0x4u,0)=x0[0];
eax=M32(esi,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21502;}
L1e2154d:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21554:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e2155c:;
x1=v_d(M32(0x398f754u,0));
edx=M32(ebp,16);
L1e21567:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e215bb;}
L1e2156d:;
edi=M32(ebp,16);
L1e21570:;
eax=M32(edi,4);
eax=eax*ecx;
ecx=M32(ebp,8);
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+eax*2);
ecx=ecx+eax;
edx=M8(ecx,2);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,0);
ecx=M32(ebp,24);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21570;}
L1e215b5:;
edi=M32(ebp-0x4u,0);
edx=M32(ebp,16);
L1e215bb:;
esi=M32(ebp,20);
eax=M32(esi,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1e21567;}
L1e215d0:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e215d7:;
edx=M32(ebp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e216be;}
L1e215e3:;
esi=M32(ebp,20);
eax=edi;
edx=M32(ebp,16);
x4=v_d(M32(0x398f734u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21685;}
L1e21601:;
edi=M32(ebp,8);
L1e21604:;
eax=M32(edx,4);
ecx=M32(edx,0);
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x3=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x2=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x1=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x0=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
x3=S_cvtdq2ps(x3,x3);
M32(edx,4)=eax;
eax=M32(ebp,12);
M32(edx,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulss(x3,x4);
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
M32(ebx,0)=x3[0];
M32(ebx,4)=x2[0];
M32(ebx,8)=x1[0];
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e21604;}
L1e21682:;
edi=M32(ebp-0x4u,0);
L1e21685:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e2168e:;
ecx=M32(ebp,8);
L1e21691:;
eax=M32(edx,4);
ebx=(ebx+4);
x0=v_d(M32(ecx+eax*4,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
M32(ebx-0x4u,0)=x0[0];
eax=M32(esi,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21691;}
L1e216b7:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e216be:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e216c6:;
esi=M32(ebp,16);
x1=v_d(M32(0x398f734u,0));
L1e216d1:;
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21756;}
L1e216dc:;
edi=M32(ebp,8);

L1e216e0:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
x0=v_d(M32(edi+eax*4,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
x0=v_d(M32(edi+eax*4,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,4)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
x0=v_d(M32(edi+eax*4,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,8)=x0[0];
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
ecx=ecx+0x4u;
x0=v_d(M32(edi+eax*4,12));
eax=(edx-0x3u);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e216e0;}
L1e21753:;
edi=M32(ebp-0x4u,0);
L1e21756:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e21783;}
L1e2175a:;
edi=M32(ebp,8);

L1e21760:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(edi+eax*4,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21760;}
L1e21780:;
edi=M32(ebp-0x4u,0);
L1e21783:;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1e216d1;}
L1e2179c:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e217a3:;
edx=M32(ebp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21862;}
L1e217af:;
esi=M32(ebp,20);
eax=edi;
edx=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2182d;}
L1e217c5:;
edi=M32(ebp,8);
L1e217c8:;
eax=M32(edx,4);
ecx=M32(edx,0);
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x3=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x2=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x1=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 b=M32(esi,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
x0=v_d(M32(edi+eax*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edx,4)=eax;
eax=M32(ebp,12);
M32(edx,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,0)=x3[0];
M32(ebx,4)=x2[0];
M32(ebx,8)=x1[0];
M32(ebx,12)=x0[0];
ebx=ebx+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e217c8;}
L1e2182a:;
edi=M32(ebp-0x4u,0);
L1e2182d:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e21836:;
ecx=M32(ebp,8);

L1e21840:;
eax=M32(edx,4);
ebx=(ebx+4);
eax=M32(ecx+eax*4,0);
M32(ebx-0x4u,0)=eax;
eax=M32(esi,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21840;}
L1e2185b:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21862:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21902;}
L1e2186a:;
esi=M32(ebp,16);

L1e21870:;
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e218ca;}
L1e2187b:;
edi=M32(ebp,8);

L1e21880:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=M32(edi+eax*4,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=M32(edi+eax*4,4);
M32(ebx,4)=eax;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
eax=M32(edi+eax*4,8);
M32(ebx,8)=eax;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
ecx=ecx+0x4u;
eax=M32(edi+eax*4,12);
M32(ebx,12)=eax;
eax=(edx-0x3u);
ebx=ebx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e21880;}
L1e218c7:;
edi=M32(ebp-0x4u,0);
L1e218ca:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e218e9;}
L1e218ce:;
edi=M32(ebp,8);
L1e218d1:;
eax=M32(esi,4);
eax=eax*edx;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi+eax*4,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e218d1;}
L1e218e6:;
edi=M32(ebp-0x4u,0);
L1e218e9:;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1e21870;}
L1e21902:;
esi=M32(esp,0);esp+=4;
L1e21903:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e21920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e21920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e220bd;}
L1e2193e:;
switch(eax){case 0:goto L1e21945;case 1:goto L1e21a49;case 2:goto L1e21b16;case 3:goto L1e21ce4;case 4:goto L1e21ff7;default:BADJMP(0x1e2193e,eax);}
L1e21945:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21968;}
L1e2194a:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e2195e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21968:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2198c;}
L1e2196d:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21982)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2198c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e220bd;}
L1e21994:;
x5=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x398f880u,0));
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1e219b2:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x5);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e21a2f;}
L1e219d4:;
ecx=M32(ecx,4);
x4=x6;
x4=S_subss(x4,x3);
M32(ebp,12)=ebx;
edx=(ecx+1);
ecx=ecx*ebx;
edx=edx*ebx;
edx=edx+M32(ebp,8);
ecx=ecx+M32(ebp,8);
L1e219f0:;
eax=(u32)(i32)(i8)M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x1=v_d(eax);
eax=(u32)(i32)(i8)M8(ecx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e219f0;}
L1e21a26:;
ebx=M32(ebp,24);
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1e21a2f:;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e219b2;}
L1e21a42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21a49:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21a6d;}
L1e21a4e:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21a63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21a6d:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21a91;}
L1e21a72:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21a87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21a91:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21ab5;}
L1e21a96:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21aab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21ab5:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21ad9;}
L1e21aba:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21acf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21ad9:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21afd;}
L1e21ade:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e21af3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21afd:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1e21b0c)g_esp=esp;eax=f_1e2d110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21b16:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e220bd;}
L1e21b1e:;
x5=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp,16);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21bf8;}
L1e21b3a:;
x4=v_d(M32(0x398f754u,0));
ebx=edx;
L1e21b44:;
eax=M32(ecx,0);
esi=M32(ecx,4);
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
edx=(eax+esi*2);
ecx=M8(esi+edx,5);
eax=M8(esi+edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi+edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi+edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x3=S_cvtpd2ps(x3,x0);
x2=v_d(ecx);
x0=x6;
ecx=M8(esi+edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x3=S_mulss(x3,x5);
eax=M8(esi+edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
edx=M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=S_subss(x0,x3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x2=S_cvtdq2ps(x2,x2);
eax=M32(edx,0);
x1=v_d(ecx);
ecx=M32(ebp,16);
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x0);
x2=S_addss(x2,x1);
M32(edi,0)=x2[0];
edi=edi+0x4u;
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21b44;}
L1e21bf1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21bf8:;
x2=v_d(M32(0x398f754u,0));
edx=M32(ebp,20);
L1e21c03:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x5);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e21cc7;}
L1e21c29:;
edx=M32(ecx,4);
x4=x6;
esi=M32(ebp,8);
x4=S_subss(x4,x3);
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=ebx;
ecx=(edx+1);
edx=edx*ebx;
ecx=ecx*ebx;
eax=(eax+edx*2);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(esi+ecx*2);
esi=esi+ecx;
edx=edx+eax;
L1e21c51:;
ecx=M8(edx,1);
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0x3u;
ecx=ecx|eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x1=v_d(ecx);
ecx=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x3u;
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21c51;}
L1e21cbb:;
ebx=M32(ebp,24);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1e21cc7:;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e21c03;}
L1e21cdd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21ce4:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21f32;}
L1e21ced:;
ebx=M32(ebp,16);
eax=esi;
x7=v_d(M32(0x398f730u,0));
x2=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x398f734u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e21eb4;}
L1e21d18:;
esi=M32(ebp,20);
goto L1e21d28;
L1e21d20:;
x2=v_d(M32(0x398fe6cu,0));
L1e21d28:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
edx=M32(ebp,8);
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
ecx=eax;
x5=S_cvtsi2ss(x5,(i32)M32(edx+eax*4,0));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x5=S_mulss(x5,x6);
x1=S_mulss(x1,x7);
x0=S_subss(x0,x1);
x5=S_mulss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx+eax*4,4));
edx=M32(ebx,0);
{u32 b=M32(esi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
x0=S_mulss(x0,x6);
M32(ebx,4)=ecx;
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
{u32 b=M32(esi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x4=S_cvtsi2ss(x4,(i32)M32(eax+ecx*4,0));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x4=S_mulss(x4,x6);
x1=S_mulss(x1,x7);
x0=S_subss(x0,x1);
x4=S_mulss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax+ecx*4,4));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
M32(ebx,4)=ecx;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
{u32 b=M32(esi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x3=S_cvtsi2ss(x3,(i32)M32(eax+ecx*4,0));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x3=S_mulss(x3,x6);
x1=S_mulss(x1,x7);
x2=(V){0,0,0,0};
x0=S_subss(x0,x1);
x3=S_mulss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax+ecx*4,4));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
M32(ebx,4)=ecx;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x1=S_cvtpd2ps(x1,x0);
x1=S_mulss(x1,x7);
x2=S_cvtsi2ss(x2,(i32)M32(eax+ecx*4,0));
{u32 b=M32(esi,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x2=S_mulss(x2,x6);
M32(edi,0)=x5[0];
M32(edi,4)=x4[0];
M32(edi,8)=x3[0];
x2=S_mulss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax+ecx*4,4));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,0)=edx;
M32(ebx,4)=ecx;
M32(ebp,12)=eax;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
M32(edi,12)=x2[0];
edi=edi+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e21d20;}
L1e21eb1:;
esi=M32(ebp-0x4u,0);
L1e21eb4:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e220bd;}
L1e21ebd:;
ecx=M32(ebp,20);
edx=M32(ebp,8);
L1e21ec3:;
eax=M32(ebx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
x1=v_d(M32(edx+eax*4,0));
x2=S_cvtpd2ps(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x6);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x0=v_d(M32(edx+eax*4,4));
eax=M32(ecx,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
{u32 t=(ebx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21ec3;}
L1e21f2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21f32:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e220bd;}
L1e21f3a:;
x5=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x398f734u,0));
ecx=M32(ebp,16);
edx=M32(ebp,20);

L1e21f60:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x5);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e21fdd;}
L1e21f82:;
ecx=M32(ecx,4);
x4=x6;
edx=M32(ebp,8);
x4=S_subss(x4,x3);
eax=(ecx+1);
eax=eax*ebx;
ecx=ecx*ebx;
edx=(edx+eax*4);
eax=M32(ebp,8);
eax=(eax+ecx*4);
ecx=ebx;
L1e21fa3:;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21fa3;}
L1e21fd7:;
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1e21fdd:;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e21f60;}
L1e21ff0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e21ff7:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2201b;}
L1e21ffc:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e22011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2201b:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2203f;}
L1e22020:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e22035)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2203f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22063;}
L1e22044:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e22059)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22063:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22087;}
L1e22068:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,40);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e2207d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22087:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e220ab;}
L1e2208c:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x41603e0u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e220a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e220ab:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1e220ba)g_esp=esp;eax=f_1e2d5b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1e220bd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e220e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e220e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e23b4f;}
L1e22103:;
switch(eax){case 0:goto L1e2210a;case 1:goto L1e22733;case 2:goto L1e22d4d;case 3:goto L1e2309a;case 4:goto L1e23671;default:BADJMP(0x1e22103,eax);}
L1e2210a:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e225f4;}
L1e22113:;
ebx=M32(ebp,16);
eax=esi;
x1=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398f880u,0));
edx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e224f1;}
L1e22139:;

L1e22140:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
ecx=M32(ebx,4);
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
esi=M32(ebx,0);
x2=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ecx+edx-0x1u,0);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,0);
x5=S_cvtpd2ps(x5,x0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,1);
x5=S_mulss(x5,x1);
x1=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,2);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,20);
x4=S_mulss(x4,x7);
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x2=S_mulss(x2,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=esi;
x0=x4;
x1=S_mulss(x1,x7);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x6=x2;
M32(ebx,0)=esi;
x6=S_addss(x6,x2);
x3=S_mulss(x3,x7);
M32(ebx,4)=ecx;
x0=S_addss(x0,x1);
x6=S_addss(x6,x3);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ecx+edx-0x1u,0);
x6=S_addss(x6,x2);
x2=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,0);
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x3=S_mulss(x3,x7);
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,1);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,2);
M32(ebp-0x8u,0)=x6[0];
x2=S_mulss(x2,x7);
x4=S_mulss(x4,x7);
x6=x2;
x1=S_cvtsi2ss(x1,(i32)eax);
x6=S_addss(x6,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_mulss(x1,x7);
x6=S_addss(x6,x3);
x0=S_addss(x0,x1);
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
edx=M32(eax,4);
eax=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebx,0)=esi;
ecx=M32(ebp,8);
x6=S_subss(x6,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=x4;
M32(ebx,4)=edx;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(edx+ecx-0x1u,0);
x6=S_addss(x6,x2);
x2=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(edx+ecx,0);
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x3=S_mulss(x3,x7);
x4=(V){0,0,0,0};
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(edx+ecx,1);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i8)M8(edx+ecx,2);
x4=S_mulss(x4,x7);
x2=S_mulss(x2,x7);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,20);
x0=x4;
M32(ebp-0xcu,0)=x6[0];
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x6=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x7);
x7=x2;
ecx=M32(eax,4);
eax=esi;
x7=S_addss(x7,x2);
M32(ebx,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addss(x0,x1);
M32(ebx,4)=ecx;
x7=S_addss(x7,x3);
x0=S_mulss(x0,x6);
x7=S_subss(x7,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x6);
x0=S_subss(x0,x3);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x7=S_mulss(x7,x5);
x7=S_addss(x7,x2);
x7=S_mulss(x7,x5);
x7=S_addss(x7,x4);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
edx=M32(ebp,8);
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=(u32)(i32)(i8)M8(ecx+edx-0x1u,0);
x6=S_cvtpd2ps(x6,x0);
x0=v_d(M32(0x398f880u,0));
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,1);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,2);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=M32(ebp,20);
x5=S_mulss(x5,x0);
x1=x3;
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(eax,4);
x1=S_addss(x1,x3);
x2=S_mulss(x2,x0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,4)=eax;
x0=v_d(M32(ebp-0x8u,0));
M32(ebx,0)=esi;
M32(edi,0)=x0[0];
x1=S_addss(x1,x4);
x0=v_d(M32(ebp-0xcu,0));
M32(edi,4)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
eax=M32(ebp,12);
M32(edi,8)=x7[0];
{u32 a=eax;u32 r=a-1;eax=r;}
x7=v_d(M32(0x398fc00u,0));
x0=S_addss(x0,x2);
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
M32(ebp,12)=eax;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,x7);
x0=S_subss(x0,x4);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x7);
x7=v_d(M32(0x398f880u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x5);
M32(edi,12)=x1[0];
edi=edi+0x10u;
x1=v_d(M32(0x398f730u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e22140;}
L1e224ee:;
esi=M32(ebp-0x4u,0);
L1e224f1:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e224fa:;

L1e22500:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
ecx=M32(ebx,4);
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ecx+edx-0x1u,0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,0);
x6=S_cvtpd2ps(x6,x0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,1);
x6=S_mulss(x6,x1);
x1=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+edx,2);
ecx=M32(ebp,20);
x1=S_cvtsi2ss(x1,(i32)eax);
x5=S_mulss(x5,x7);
x3=S_mulss(x3,x7);
x0=x5;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x2=x3;
x2=S_addss(x2,x3);
x4=S_mulss(x4,x7);
x0=S_addss(x0,x1);
x2=S_addss(x2,x4);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x4);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398f730u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x5);
M32(edi,0)=x2[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(ebx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22500;}
L1e225ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e225f4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e225fc:;
x6=v_d(M32(0x398f880u,0));
ecx=M32(ebp,16);
L1e22607:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_cvtpd2ps(x7,x0);
x7=S_mulss(x7,v_d(M32(0x398f730u,0)));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e22713;}
L1e22633:;
esi=M32(ebp,8);
L1e22636:;
ecx=M32(ecx,4);
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edx;
eax=(u32)(i32)(i8)M8(eax+esi,0);
x5=v_d(eax);
eax=ecx;
eax=eax*ebx;
x5=S_cvtdq2ps(x5,x5);
eax=eax+edx;
x5=S_mulss(x5,x6);
eax=(u32)(i32)(i8)M8(eax+esi,0);
x4=v_d(eax);
eax=(ecx+1);
eax=eax*ebx;
x4=S_cvtdq2ps(x4,x4);
eax=eax+edx;
x4=S_mulss(x4,x6);
eax=(u32)(i32)(i8)M8(eax+esi,0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x3=v_d(eax);
eax=(ecx+2);
eax=eax*ebx;
x3=S_cvtdq2ps(x3,x3);
ecx=M32(ebp,16);
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x3=S_mulss(x3,x6);
eax=(u32)(i32)(i8)M8(eax+esi,0);
x2=x3;
x2=S_addss(x2,x3);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x2=S_addss(x2,x5);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x4);
M32(edi,0)=x2[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e22636;}
L1e22710:;
esi=M32(ebp-0x4u,0);
L1e22713:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e22607;}
L1e2272c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22733:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22c07;}
L1e2273c:;
ebx=M32(ebp,16);
eax=esi;
x1=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398f798u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e22b07;}
L1e2275f:;
esi=M32(ebp,8);
L1e22762:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
ecx=M32(ebx,4);
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
edx=M32(ebx,0);
x2=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(esi+ecx*2-0x2u,0);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x5=S_cvtpd2ps(x5,x0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
x5=S_mulss(x5,x1);
x1=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,4);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,20);
x4=S_mulss(x4,x7);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x2=S_mulss(x2,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x0=x4;
x1=S_mulss(x1,x7);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x6=x2;
M32(ebx,0)=edx;
x6=S_addss(x6,x2);
x3=S_mulss(x3,x7);
M32(ebx,4)=ecx;
x0=S_addss(x0,x1);
x6=S_addss(x6,x3);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(esi+ecx*2-0x2u,0);
x6=S_addss(x6,x2);
x2=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x3=S_mulss(x3,x7);
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,4);
M32(ebp-0xcu,0)=x6[0];
x2=S_mulss(x2,x7);
x4=S_mulss(x4,x7);
x6=x2;
x1=S_cvtsi2ss(x1,(i32)eax);
x6=S_addss(x6,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_mulss(x1,x7);
x6=S_addss(x6,x3);
x0=S_addss(x0,x1);
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
x6=S_subss(x6,x0);
M32(ebx,4)=ecx;
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(esi+ecx*2-0x2u,0);
x6=S_addss(x6,x2);
x2=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x3=S_mulss(x3,x7);
x4=(V){0,0,0,0};
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,4);
x4=S_mulss(x4,x7);
x2=S_mulss(x2,x7);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,20);
x0=x4;
M32(ebp-0x8u,0)=x6[0];
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x6=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x7);
x7=x2;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x7=S_addss(x7,x2);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
x0=S_addss(x0,x1);
M32(ebx,4)=ecx;
x7=S_addss(x7,x3);
x0=S_mulss(x0,x6);
x7=S_subss(x7,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x6);
x0=S_subss(x0,x3);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x7=S_mulss(x7,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_addss(x7,x2);
x6=S_cvtpd2ps(x6,x0);
x7=S_mulss(x7,x5);
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
x7=S_addss(x7,x4);
eax=(u32)(i32)(i16)M16(esi+ecx*2-0x2u,0);
x4=(V){0,0,0,0};
x0=v_d(M32(0x398f798u,0));
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,4);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=x3;
x2=S_mulss(x2,x0);
x1=S_addss(x1,x3);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x0=v_d(M32(ebp-0xcu,0));
M32(ebx,0)=edx;
M32(ebx,4)=ecx;
M32(edi,0)=x0[0];
x1=S_addss(x1,x4);
x0=v_d(M32(ebp-0x8u,0));
M32(edi,4)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
eax=M32(ebp,12);
M32(edi,8)=x7[0];
{u32 a=eax;u32 r=a-1;eax=r;}
x7=v_d(M32(0x398fc00u,0));
x0=S_addss(x0,x2);
M32(ebp,12)=eax;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,x7);
x0=S_subss(x0,x4);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x7);
x7=v_d(M32(0x398f798u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x5);
M32(edi,12)=x1[0];
edi=edi+0x10u;
x1=v_d(M32(0x398f730u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e22762;}
L1e22b04:;
esi=M32(ebp-0x4u,0);
L1e22b07:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e22b10:;
edx=M32(ebp,8);
L1e22b13:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
ecx=M32(ebx,4);
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*2-0x2u,0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*2,0);
x6=S_cvtpd2ps(x6,x0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*2,2);
x6=S_mulss(x6,x1);
x1=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*2,4);
ecx=M32(ebp,20);
x1=S_cvtsi2ss(x1,(i32)eax);
x5=S_mulss(x5,x7);
x3=S_mulss(x3,x7);
x0=x5;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x2=x3;
x2=S_addss(x2,x3);
x4=S_mulss(x4,x7);
x0=S_addss(x0,x1);
x2=S_addss(x2,x4);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x4);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398f730u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x5);
M32(edi,0)=x2[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(ebx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22b13;}
L1e22c00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22c07:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e22c0f:;
x6=v_d(M32(0x398f798u,0));
ecx=M32(ebp,16);

L1e22c20:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_cvtpd2ps(x7,x0);
x7=S_mulss(x7,v_d(M32(0x398f730u,0)));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e22d2d;}
L1e22c4c:;
esi=M32(ebp,8);

L1e22c50:;
ecx=M32(ecx,4);
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edx;
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x5=v_d(eax);
eax=ecx;
eax=eax*ebx;
x5=S_cvtdq2ps(x5,x5);
eax=eax+edx;
x5=S_mulss(x5,x6);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x4=v_d(eax);
eax=(ecx+1);
eax=eax*ebx;
x4=S_cvtdq2ps(x4,x4);
eax=eax+edx;
x4=S_mulss(x4,x6);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x3=v_d(eax);
eax=(ecx+2);
eax=eax*ebx;
x3=S_cvtdq2ps(x3,x3);
ecx=M32(ebp,16);
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x3=S_mulss(x3,x6);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x2=x3;
x2=S_addss(x2,x3);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x2=S_addss(x2,x5);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x4);
M32(edi,0)=x2[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e22c50;}
L1e22d2a:;
esi=M32(ebp-0x4u,0);
L1e22d2d:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e22c20;}
L1e22d46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22d4d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e22d55:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22ed7;}
L1e22d5e:;
x7=v_d(M32(0x398f754u,0));
ebx=ecx;
ecx=M32(ebp,16);

L1e22d70:;
eax=M32(ecx,0);
esi=M32(ecx,4);
ecx=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
edx=(ecx+esi*2);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(esi+2);
edi=(ecx+eax*2);
ecx=M8(esi+edx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+eax;
eax=M8(esi+edx-0x2u,0);
ecx=ecx|eax;
eax=M8(esi+edx-0x3u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi+edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x6=S_cvtpd2ps(x6,x0);
x5=v_d(ecx);
ecx=M8(esi+edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
eax=M8(esi+edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi+edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x5=S_cvtdq2ps(x5,x5);
x4=v_d(ecx);
ecx=M8(esi+edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x5=S_mulss(x5,x7);
eax=M8(esi+edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x4=S_cvtdq2ps(x4,x4);
x3=v_d(ecx);
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x4=S_mulss(x4,x7);
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x3=S_cvtdq2ps(x3,x3);
x1=v_d(ecx);
x3=S_mulss(x3,x7);
x1=S_cvtdq2ps(x1,x1);
x2=x3;
x2=S_addss(x2,x3);
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
x2=S_addss(x2,x5);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
edx=M32(ebp,20);
ecx=M32(ebp,16);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x4);
M32(ebx,0)=x2[0];
ebx=ebx+0x4u;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e22d70;}
L1e22ed0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e22ed7:;
x6=v_d(M32(0x398f754u,0));
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1e22ee5:;
eax=M32(ecx,0);
edi=0;
M32(ebp,12)=edi;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_cvtpd2ps(x7,x0);
x7=S_mulss(x7,v_d(M32(0x398f730u,0)));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2307d;}
L1e22f14:;
ecx=M32(ecx,4);
esi=M32(ebp,8);
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edi;
edx=(esi+eax*2);
edx=edx+eax;
eax=ecx;
eax=eax*ebx;
eax=eax+edi;
esi=(esi+eax*2);
esi=esi+eax;
eax=(ecx+1);
eax=eax*ebx;
eax=eax+edi;
edi=M32(ebp,8);
edi=(edi+eax*2);
edi=edi+eax;
eax=(ecx+2);
ecx=M32(ebp,8);
eax=eax*ebx;
eax=eax+M32(ebp,12);
ebx=(ecx+eax*2);
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+eax;
eax=M8(edx,1);
ecx=ecx|eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x5=v_d(ecx);
ecx=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x5=S_cvtdq2ps(x5,x5);
x4=v_d(ecx);
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x5=S_mulss(x5,x6);
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x4=S_cvtdq2ps(x4,x4);
x3=v_d(ecx);
ecx=M8(ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x4=S_mulss(x4,x6);
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x3=S_cvtdq2ps(x3,x3);
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x3=S_mulss(x3,x6);
x1=S_mulss(x1,x6);
x2=x3;
x2=S_addss(x2,x3);
x0=S_addss(x0,x1);
x2=S_addss(x2,x5);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
eax=M32(ebp-0x8u,0);
edi=M32(ebp,12);
x3=S_subss(x3,x5);
ebx=M32(ebp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,16);
M32(ebp,12)=edi;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x4);
M32(eax,0)=x2[0];
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e22f14;}
L1e23077:;
esi=M32(ebp-0x4u,0);
edx=M32(ebp,20);
L1e2307d:;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e22ee5;}
L1e23093:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2309a:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2353c;}
L1e230a3:;
ebx=M32(ebp,16);
eax=esi;
x1=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398f734u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23448;}
L1e230c6:;
esi=M32(ebp,8);

L1e230d0:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
x4=(V){0,0,0,0};
edx=M32(ebx,0);
x2=(V){0,0,0,0};
ecx=M32(ebx,4);
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
x4=S_cvtsi2ss(x4,(i32)M32(esi+eax*4,0));
x2=S_cvtsi2ss(x2,(i32)M32(esi+eax*4,4));
x3=S_cvtsi2ss(x3,(i32)M32(esi+eax*4-0x4u,0));
x5=S_cvtpd2ps(x5,x0);
x4=S_mulss(x4,x7);
x5=S_mulss(x5,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(esi+eax*4,8));
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x2=S_mulss(x2,x7);
x0=x4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(ebx,0)=edx;
x1=S_mulss(x1,x7);
x6=x2;
M32(ebx,4)=ecx;
x6=S_addss(x6,x2);
x3=S_mulss(x3,x7);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addss(x0,x1);
x6=S_addss(x6,x3);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)M32(esi+ecx*4-0x4u,0));
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(esi+ecx*4,8));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x7);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x6=S_addss(x6,x2);
x2=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)M32(esi+ecx*4,4));
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x2=S_mulss(x2,x7);
x4=(V){0,0,0,0};
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=S_cvtsi2ss(x4,(i32)M32(esi+ecx*4,0));
M32(ebp-0xcu,0)=x6[0];
x6=x2;
x4=S_mulss(x4,x7);
x6=S_addss(x6,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x6=S_addss(x6,x3);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x0=S_subss(x0,x3);
x0=S_addss(x0,x1);
eax=M32(ebp,20);
x2=S_subss(x2,x3);
x1=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebx,0)=edx;
x0=S_mulss(x0,x5);
M32(ebx,4)=ecx;
x3=S_cvtsi2ss(x3,(i32)M32(esi+ecx*4-0x4u,0));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(esi+ecx*4,8));
x6=S_mulss(x6,x5);
x0=S_cvtsi2sd(x0,(i32)edx);
x6=S_addss(x6,x2);
x3=S_mulss(x3,x7);
x2=(V){0,0,0,0};
x1=S_mulss(x1,x7);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_cvtsi2ss(x2,(i32)M32(esi+ecx*4,4));
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x2=S_mulss(x2,x7);
x4=(V){0,0,0,0};
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x4=S_cvtsi2ss(x4,(i32)M32(esi+ecx*4,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=edx;
M32(ebx,4)=ecx;
M32(ebp-0x8u,0)=x6[0];
x6=v_d(M32(0x398fc00u,0));
x4=S_mulss(x4,x7);
x7=x2;
x7=S_addss(x7,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x7=S_addss(x7,x3);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x7=S_subss(x7,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x6);
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)M32(esi+ecx*4,4));
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x7=S_mulss(x7,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_addss(x7,x2);
x2=(V){0,0,0,0};
x6=S_cvtpd2ps(x6,x0);
x0=v_d(M32(0x398f734u,0));
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
x7=S_mulss(x7,x5);
x5=(V){0,0,0,0};
x5=S_cvtsi2ss(x5,(i32)M32(esi+ecx*4,0));
x7=S_addss(x7,x4);
x3=S_mulss(x3,x0);
x4=(V){0,0,0,0};
x5=S_mulss(x5,x0);
x4=S_cvtsi2ss(x4,(i32)M32(esi+ecx*4-0x4u,0));
x4=S_mulss(x4,x0);
x2=S_cvtsi2ss(x2,(i32)M32(esi+ecx*4,8));
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=x3;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x1=S_addss(x1,x3);
x2=S_mulss(x2,x0);
M32(ebx,0)=edx;
x0=v_d(M32(ebp-0xcu,0));
M32(ebx,4)=ecx;
M32(edi,0)=x0[0];
x1=S_addss(x1,x4);
x0=v_d(M32(ebp-0x8u,0));
M32(edi,4)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
eax=M32(ebp,12);
M32(edi,8)=x7[0];
{u32 a=eax;u32 r=a-1;eax=r;}
x7=v_d(M32(0x398fc00u,0));
x0=S_addss(x0,x2);
M32(ebp,12)=eax;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,x7);
x0=S_subss(x0,x4);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x7);
x7=v_d(M32(0x398f734u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x5);
M32(edi,12)=x1[0];
edi=edi+0x10u;
x1=v_d(M32(0x398f730u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e230d0;}
L1e23445:;
esi=M32(ebp-0x4u,0);
L1e23448:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e23451:;
ecx=M32(ebp,8);
edx=M32(ebp,20);
L1e23457:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
x5=S_cvtsi2ss(x5,(i32)M32(ecx+eax*4,0));
x3=S_cvtsi2ss(x3,(i32)M32(ecx+eax*4,4));
x4=S_cvtsi2ss(x4,(i32)M32(ecx+eax*4-0x4u,0));
x6=S_cvtpd2ps(x6,x0);
x5=S_mulss(x5,x7);
x6=S_mulss(x6,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(ecx+eax*4,8));
x3=S_mulss(x3,x7);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_mulss(x1,x7);
x2=x3;
x2=S_addss(x2,x3);
x4=S_mulss(x4,x7);
x0=S_addss(x0,x1);
x2=S_addss(x2,x4);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x4);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398f730u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x5);
M32(edi,0)=x2[0];
edi=edi+0x4u;
eax=M32(edx,0);
{u32 t=(ebx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e23457;}
L1e23535:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2353c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e23544:;
x6=v_d(M32(0x398f734u,0));
ecx=M32(ebp,16);

L1e23550:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x7=S_cvtpd2ps(x7,x0);
x7=S_mulss(x7,v_d(M32(0x398f730u,0)));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e23651;}
L1e2357c:;
esi=M32(ebp,8);

L1e23580:;
ecx=M32(ecx,4);
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edx;
x5=S_cvtsi2ss(x5,(i32)M32(esi+eax*4,0));
eax=ecx;
eax=eax*ebx;
x5=S_mulss(x5,x6);
eax=eax+edx;
x4=S_cvtsi2ss(x4,(i32)M32(esi+eax*4,0));
eax=(ecx+1);
eax=eax*ebx;
x4=S_mulss(x4,x6);
eax=eax+edx;
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x3=S_cvtsi2ss(x3,(i32)M32(esi+eax*4,0));
eax=(ecx+2);
ecx=M32(ebp,16);
eax=eax*ebx;
x3=S_mulss(x3,x6);
eax=eax+edx;
x2=x3;
x2=S_addss(x2,x3);
{u32 a=edx;u32 r=a+1;edx=r;}
x1=S_cvtsi2ss(x1,(i32)M32(esi+eax*4,0));
x2=S_addss(x2,x5);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x7);
x2=S_addss(x2,x4);
M32(edi,0)=x2[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e23580;}
L1e2364e:;
esi=M32(ebp-0x4u,0);
L1e23651:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e23550;}
L1e2366a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e23671:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e23a4d;}
L1e2367a:;
ebx=M32(ebp,16);
eax=esi;
x1=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398fc00u,0));
edx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23986;}
L1e236a0:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
esi=M32(ebx,0);
ecx=M32(ebx,4);
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
x4=v_d(M32(edx+eax*4,0));
x2=v_d(M32(edx+eax*4,4));
x3=v_d(M32(edx+eax*4-0x4u,0));
x6=x2;
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x5=S_mulss(x5,x1);
x0=S_addss(x0,v_d(M32(edx+eax*4,8)));
x6=S_addss(x6,x3);
x0=S_mulss(x0,x7);
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x7);
x0=S_subss(x0,x3);
x0=S_addss(x0,v_d(M32(edx+eax*4,8)));
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x0=S_mulss(x0,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=esi;
x0=S_mulss(x0,x5);
M32(ebx,4)=ecx;
x3=v_d(M32(edx+ecx*4-0x4u,0));
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x6=S_mulss(x6,x5);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,20);
x6=S_addss(x6,x2);
x2=v_d(M32(edx+ecx*4,4));
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x6=S_mulss(x6,x5);
x5=S_cvtpd2ps(x5,x0);
x6=S_addss(x6,x4);
x4=v_d(M32(edx+ecx*4,0));
x0=x4;
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(ebp-0xcu,0)=x6[0];
x6=x2;
x6=S_addss(x6,x2);
x0=S_addss(x0,v_d(M32(edx+ecx*4,8)));
x6=S_addss(x6,x3);
x0=S_mulss(x0,x7);
x6=S_subss(x6,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x7);
x0=S_subss(x0,x3);
x0=S_addss(x0,v_d(M32(edx+ecx*4,8)));
edx=M32(eax,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebx,0)=esi;
M32(ebx,4)=edx;
x0=S_mulss(x0,x7);
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x6=S_mulss(x6,x5);
x6=S_addss(x6,x2);
x6=S_mulss(x6,x5);
x6=S_addss(x6,x4);
M32(ebp-0x8u,0)=x6[0];
x0=S_cvtsi2sd(x0,(i32)esi);
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x6=v_d(M32(0x398fc00u,0));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x4=v_d(M32(eax+edx*4,0));
x2=v_d(M32(eax+edx*4,4));
x3=v_d(M32(eax+edx*4-0x4u,0));
x7=x2;
x5=S_cvtpd2ps(x5,x0);
x7=S_addss(x7,x2);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x5=S_mulss(x5,v_d(M32(0x398f730u,0)));
x0=S_addss(x0,v_d(M32(eax+edx*4,8)));
x7=S_addss(x7,x3);
x0=S_mulss(x0,x6);
x7=S_subss(x7,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_subss(x2,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x2=S_mulss(x2,x6);
x0=S_subss(x0,x3);
x0=S_addss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(ebp,20);
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(eax,4);
eax=esi;
x0=S_mulss(x0,x6);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp,8);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=esi;
x0=S_mulss(x0,x5);
M32(ebx,4)=ecx;
x3=v_d(M32(edx+ecx*4,4));
x1=x3;
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x7=S_mulss(x7,x5);
x1=S_addss(x1,x3);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,20);
x7=S_addss(x7,x2);
x2=v_d(M32(edx+ecx*4,8));
{u32 b=M32(eax,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(eax,4);
x6=S_cvtpd2ps(x6,x0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
x0=v_d(M32(ebp-0xcu,0));
x7=S_mulss(x7,x5);
x5=v_d(M32(edx+ecx*4,0));
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
x7=S_addss(x7,x4);
x4=v_d(M32(edx+ecx*4-0x4u,0));
M32(ebx,0)=esi;
x1=S_addss(x1,x4);
M32(ebx,4)=eax;
M32(edi,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(edi,4)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(edi,8)=x7[0];
x7=v_d(M32(0x398fc00u,0));
x0=S_addss(x0,x2);
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x0=S_subss(x0,x4);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x7);
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x1=S_mulss(x1,x6);
eax=M32(ebp,12);
x3=S_mulss(x3,x7);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
x1=S_addss(x1,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x5);
M32(edi,12)=x1[0];
edi=edi+0x10u;
x1=v_d(M32(0x398f730u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e236a0;}
L1e23983:;
esi=M32(ebp-0x4u,0);
L1e23986:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e2398f:;
ecx=M32(ebp,20);
L1e23992:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,4);
x5=v_d(M32(edx+eax*4,0));
x3=v_d(M32(edx+eax*4,4));
x4=v_d(M32(edx+eax*4-0x4u,0));
x2=x3;
x6=S_cvtpd2ps(x6,x0);
x2=S_addss(x2,x3);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x6=S_mulss(x6,x1);
x0=S_addss(x0,v_d(M32(edx+eax*4,8)));
x2=S_addss(x2,x4);
x1=v_d(M32(0x398f730u,0));
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
x0=x5;
x0=S_subss(x0,x3);
x3=S_subss(x3,x4);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,x7);
x0=S_subss(x0,x4);
x0=S_addss(x0,v_d(M32(edx+eax*4,8)));
x0=S_mulss(x0,x7);
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x5);
M32(edi,0)=x2[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(ebx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e23992;}
L1e23a46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e23a4d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e23b4f;}
L1e23a55:;
x7=v_d(M32(0x398fc00u,0));
ecx=M32(ebp,16);
L1e23a60:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x6=S_cvtpd2ps(x6,x0);
x6=S_mulss(x6,v_d(M32(0x398f730u,0)));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e23b36;}
L1e23a8c:;
esi=M32(ebp,8);

L1e23a90:;
ecx=M32(ecx,4);
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edx;
x5=v_d(M32(esi+eax*4,0));
eax=ecx;
eax=eax*ebx;
eax=eax+edx;
x4=v_d(M32(esi+eax*4,0));
eax=(ecx+1);
eax=eax*ebx;
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
eax=eax+edx;
x3=v_d(M32(esi+eax*4,0));
eax=(ecx+2);
eax=eax*ebx;
x2=x3;
x2=S_addss(x2,x3);
ecx=M32(ebp,16);
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x2=S_addss(x2,x5);
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
x0=x4;
x0=S_subss(x0,x3);
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x3=S_mulss(x3,x7);
x0=S_subss(x0,x5);
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
x0=S_mulss(x0,x7);
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x4);
M32(edi,0)=x2[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e23a90;}
L1e23b33:;
esi=M32(ebp-0x4u,0);
L1e23b36:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e23a60;}
L1e23b4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e23b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e23b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e253e7;}
L1e23b93:;
switch(eax){case 0:goto L1e23b9a;case 1:goto L1e24057;case 2:goto L1e24508;case 3:goto L1e24b47;case 4:goto L1e24fd0;default:BADJMP(0x1e23b93,eax);}
L1e23b9a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e253e7;}
L1e23ba2:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e23ddc;}
L1e23bab:;
edx=M32(ebp,16);
ebx=M32(ebp,8);
x4=v_d(M32(0x398f880u,0));

L1e23bc0:;
eax=M32(edx,0);
x0=(V){0,0,0,0};
ecx=M32(edx,4);
x1=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ecx+ebx-0x2u,0);
x0=S_cvtpd2ps(x0,x0);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+ebx-0x1u,0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+ebx,0);
M32(ebp-0xcu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+ebx,1);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+ebx,2);
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x4);
x5=x0;
M32(ebp,12)=x0[0];
x5=S_mulss(x5,v_d(M32(0x3990bf4u,0)));
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ecx+ebx,3);
x1=S_mulss(x1,x4);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x3=S_mulss(x3,x4);
x5=S_subss(x5,x0);
x6=S_mulss(x6,x4);
x0=x3;
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x2=S_cvtsi2ss(x2,(i32)eax);
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x3);
x2=S_mulss(x2,x4);
x4=x6;
x5=S_subss(x5,x0);
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x4=S_subss(x4,x3);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x5=S_addss(x5,x0);
x0=x7;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x6);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x5=S_addss(x5,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x6;
x1=S_addss(x1,x2);
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x4=S_addss(x4,x4);
ecx=M32(ebp,20);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x5=S_addss(x5,x1);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x10u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x7=S_mulss(x7,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x6);
x7=S_addss(x7,x4);
x4=v_d(M32(0x398f880u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x1=S_subss(x1,x3);
x5=S_addss(x5,x1);
x5=S_mulss(x5,x0);
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
x5=S_addss(x5,x7);
x5=S_mulss(x5,x0);
x5=S_addss(x5,v_d(M32(ebp,12)));
M32(edi,0)=x5[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e23bc0;}
L1e23dd5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e23ddc:;
x3=v_d(M32(0x398f880u,0));
ecx=M32(ebp,16);
L1e23de7:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0xcu,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e24037;}
L1e23e18:;
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
esi=M32(ebp,8);
M32(ebp-0x14u,0)=x0[0];

L1e23e30:;
ecx=M32(ecx,4);
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x6=(V){0,0,0,0};
x5=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=(ecx-0x2u);
eax=eax*ebx;
eax=eax+edx;
eax=(u32)(i32)(i8)M8(eax+esi,0);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(ecx-0x1u);
eax=eax*ebx;
x7=S_mulss(x7,x3);
eax=eax+edx;
eax=(u32)(i32)(i8)M8(eax+esi,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=ecx;
eax=eax*ebx;
x1=S_mulss(x1,x3);
eax=eax+edx;
M32(ebp-0x10u,0)=x1[0];
eax=(u32)(i32)(i8)M8(eax+esi,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(ecx+1);
eax=eax*ebx;
x0=S_mulss(x0,x3);
eax=eax+edx;
M32(ebp,12)=x0[0];
x4=x0;
x4=S_mulss(x4,v_d(M32(0x3990bf4u,0)));
eax=(u32)(i32)(i8)M8(eax+esi,0);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(ecx+2);
eax=eax*ebx;
x6=S_mulss(x6,x3);
eax=eax+edx;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
eax=(u32)(i32)(i8)M8(eax+esi,0);
x4=S_subss(x4,x0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(ecx+3);
eax=eax*ebx;
x5=S_mulss(x5,x3);
eax=eax+edx;
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
eax=(u32)(i32)(i8)M8(eax+esi,0);
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x5);
x2=S_cvtsi2ss(x2,(i32)eax);
x4=S_subss(x4,x0);
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x2=S_mulss(x2,x3);
x3=x7;
x3=S_subss(x3,x5);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x4=S_subss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x7);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=S_subss(x1,x0);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
ecx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=x5;
x3=S_addss(x3,x3);
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x10u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x7);
x6=S_addss(x6,x3);
x3=v_d(M32(0x398f880u,0));
x1=S_subss(x1,x0);
x1=S_subss(x1,x5);
x4=S_addss(x4,x1);
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x6);
x4=S_mulss(x4,v_d(M32(ebp-0x14u,0)));
x4=S_addss(x4,v_d(M32(ebp,12)));
M32(edi,0)=x4[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e23e30;}
L1e24034:;
esi=M32(ebp-0x4u,0);
L1e24037:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e23de7;}
L1e24050:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24057:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e253e7;}
L1e2405f:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24292;}
L1e24068:;
edx=M32(ebp,16);
ebx=M32(ebp,8);
x4=v_d(M32(0x398f798u,0));
L1e24076:;
eax=M32(edx,0);
x0=(V){0,0,0,0};
ecx=M32(edx,4);
x1=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*2-0x4u,0);
x0=S_cvtpd2ps(x0,x0);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*2-0x2u,0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*2,0);
M32(ebp-0xcu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*2,2);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*2,4);
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x4);
x5=x0;
M32(ebp,12)=x0[0];
x5=S_mulss(x5,v_d(M32(0x3990bf4u,0)));
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*2,6);
x1=S_mulss(x1,x4);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x3=S_mulss(x3,x4);
x5=S_subss(x5,x0);
x6=S_mulss(x6,x4);
x0=x3;
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x2=S_cvtsi2ss(x2,(i32)eax);
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x3);
x2=S_mulss(x2,x4);
x4=x6;
x5=S_subss(x5,x0);
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x4=S_subss(x4,x3);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x5=S_addss(x5,x0);
x0=x7;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x6);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x5=S_addss(x5,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x6;
x1=S_addss(x1,x2);
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x4=S_addss(x4,x4);
ecx=M32(ebp,20);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x5=S_addss(x5,x1);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x10u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x7=S_mulss(x7,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x6);
x7=S_addss(x7,x4);
x4=v_d(M32(0x398f798u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x1=S_subss(x1,x3);
x5=S_addss(x5,x1);
x5=S_mulss(x5,x0);
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
x5=S_addss(x5,x7);
x5=S_mulss(x5,x0);
x5=S_addss(x5,v_d(M32(ebp,12)));
M32(edi,0)=x5[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24076;}
L1e2428b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24292:;
x3=v_d(M32(0x398f798u,0));
ecx=M32(ebp,16);

L1e242a0:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0xcu,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e244e8;}
L1e242d1:;
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
esi=M32(ebp,8);
M32(ebp-0x14u,0)=x0[0];
L1e242e1:;
ecx=M32(ecx,4);
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x6=(V){0,0,0,0};
x5=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=(ecx-0x2u);
eax=eax*ebx;
eax=eax+edx;
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(ecx-0x1u);
eax=eax*ebx;
x7=S_mulss(x7,x3);
eax=eax+edx;
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=ecx;
eax=eax*ebx;
x1=S_mulss(x1,x3);
eax=eax+edx;
M32(ebp-0x10u,0)=x1[0];
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(ecx+1);
eax=eax*ebx;
x0=S_mulss(x0,x3);
eax=eax+edx;
M32(ebp,12)=x0[0];
x4=x0;
x4=S_mulss(x4,v_d(M32(0x3990bf4u,0)));
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(ecx+2);
eax=eax*ebx;
x6=S_mulss(x6,x3);
eax=eax+edx;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x4=S_subss(x4,x0);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(ecx+3);
eax=eax*ebx;
x5=S_mulss(x5,x3);
eax=eax+edx;
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x5);
x2=S_cvtsi2ss(x2,(i32)eax);
x4=S_subss(x4,x0);
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x2=S_mulss(x2,x3);
x3=x7;
x3=S_subss(x3,x5);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x4=S_subss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x7);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=S_subss(x1,x0);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
ecx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=x5;
x3=S_addss(x3,x3);
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x10u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x7);
x6=S_addss(x6,x3);
x3=v_d(M32(0x398f798u,0));
x1=S_subss(x1,x0);
x1=S_subss(x1,x5);
x4=S_addss(x4,x1);
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x6);
x4=S_mulss(x4,v_d(M32(ebp-0x14u,0)));
x4=S_addss(x4,v_d(M32(ebp,12)));
M32(edi,0)=x4[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e242e1;}
L1e244e5:;
esi=M32(ebp-0x4u,0);
L1e244e8:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e242a0;}
L1e24501:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24508:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e253e7;}
L1e24510:;
x3=v_d(M32(0x398f754u,0));
ecx=M32(ebp,16);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e247ff;}
L1e24524:;
eax=M32(ecx,0);
ebx=M32(ecx,4);
ecx=M32(ebp,8);
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ebx*2);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ebx-0x2u);
edx=(ecx+eax*2);
edx=edx+eax;
eax=(ebx+2);
edi=(ecx+eax*2);
edi=edi+eax;
eax=(ebx+3);
ecx=(ecx+eax*2);
ecx=ecx+eax;
eax=M8(edx,1);
M32(ebp-0x14u,0)=ecx;
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx+esi-0x2u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(ecx);
ecx=M8(ebx+esi-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx+esi-0x3u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx+esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=S_cvtdq2ps(x0,x0);
x1=v_d(ecx);
ecx=M8(ebx+esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x0=S_mulss(x0,x3);
eax=M8(ebx+esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx+esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x1=S_cvtdq2ps(x1,x1);
x7=v_d(ecx);
ecx=M8(ebx+esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x1=S_mulss(x1,x3);
eax=M8(ebx+esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebp,12)=x0[0];
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x7=S_cvtdq2ps(x7,x7);
x6=v_d(ecx);
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebp-0x10u,0)=x1[0];
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x7=S_mulss(x7,x3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x6=S_cvtdq2ps(x6,x6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x5=v_d(ecx);
x6=S_mulss(x6,x3);
edx=M32(ebp-0x14u,0);
x4=x7;
x4=S_mulss(x4,v_d(M32(0x3990bf4u,0)));
x5=S_cvtdq2ps(x5,x5);
ecx=M8(edx,2);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x5=S_mulss(x5,x3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,x3);
x3=x0;
x0=x6;
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x4=S_subss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x3=S_addss(x3,x3);
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x5);
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x4=S_subss(x4,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,v_d(M32(ebp,12)));
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x1=S_subss(x1,x0);
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x10u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,v_d(M32(ebp,12)));
x6=S_addss(x6,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x1=S_subss(x1,x5);
x4=S_addss(x4,x1);
x4=S_mulss(x4,x0);
x4=S_addss(x4,x6);
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
eax=M32(ebp-0x8u,0);
edx=M32(ebp,20);
ecx=M32(ebp,16);
x3=v_d(M32(0x398f754u,0));
x4=S_mulss(x4,x0);
x4=S_addss(x4,x7);
M32(eax,0)=x4[0];
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24524;}
L1e247f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e247ff:;
edx=M32(ebp,20);
L1e24802:;
eax=M32(ecx,0);
edi=0;
M32(ebp,12)=edi;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0x10u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e24b2a;}
L1e24836:;
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
M32(ebp-0x24u,0)=x0[0];
L1e24843:;
ecx=M32(ecx,4);
esi=M32(ebp,8);
eax=(ecx-0x2u);
eax=eax*ebx;
eax=eax+edi;
edx=(esi+eax*2);
edx=edx+eax;
eax=(ecx-0x1u);
eax=eax*ebx;
eax=eax+edi;
esi=(esi+eax*2);
esi=esi+eax;
eax=ecx;
eax=eax*ebx;
eax=eax+edi;
edi=M32(ebp,8);
edi=(edi+eax*2);
edi=edi+eax;
eax=(ecx+1);
eax=eax*ebx;
ebx=M32(ebp,8);
eax=eax+M32(ebp,12);
ebx=(ebx+eax*2);
ebx=ebx+eax;
eax=(ecx+2);
eax=eax*M32(ebp,24);
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp,8);
eax=eax+M32(ebp,12);
ebx=(ebx+eax*2);
ebx=ebx+eax;
eax=(ecx+3);
eax=eax*M32(ebp,24);
ecx=M32(ebp,8);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x18u,0);
eax=eax+M32(ebp,12);
ecx=(ecx+eax*2);
ecx=ecx+eax;
eax=M8(edx,1);
M32(ebp-0x20u,0)=ecx;
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=v_d(ecx);
ecx=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=S_cvtdq2ps(x0,x0);
x1=v_d(ecx);
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x0=S_mulss(x0,x3);
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x1=S_cvtdq2ps(x1,x1);
x7=v_d(ecx);
ecx=M8(ebx,2);
x7=S_cvtdq2ps(x7,x7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=S_mulss(x1,x3);
M32(ebp-0xcu,0)=x0[0];
x7=S_mulss(x7,x3);
M32(ebp-0x14u,0)=x1[0];
edx=M32(ebp-0x1cu,0);
ecx=ecx|eax;
eax=M8(ebx,0);
x4=x7;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x4=S_mulss(x4,v_d(M32(0x3990bf4u,0)));
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x6=v_d(ecx);
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,0);
edx=M32(ebp-0x20u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x6=S_cvtdq2ps(x6,x6);
x5=v_d(ecx);
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
x6=S_mulss(x6,x3);
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x5=S_cvtdq2ps(x5,x5);
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
x5=S_mulss(x5,x3);
x2=S_mulss(x2,x3);
x3=x0;
x0=x6;
x3=S_subss(x3,x5);
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x4=S_subss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x5);
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x4=S_subss(x4,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x1=S_addss(x1,x2);
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x3=S_addss(x3,x3);
eax=M32(ebp-0x8u,0);
edi=M32(ebp,12);
ebx=M32(ebp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=S_subss(x1,x0);
ecx=M32(ebp,16);
x0=x7;
M32(ebp,12)=edi;
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x4=S_addss(x4,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x14u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,v_d(M32(ebp-0xcu,0)));
x6=S_addss(x6,x3);
x3=v_d(M32(0x398f754u,0));
x1=S_subss(x1,x0);
x1=S_subss(x1,x5);
x4=S_addss(x4,x1);
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x4=S_addss(x4,x6);
x4=S_mulss(x4,v_d(M32(ebp-0x24u,0)));
x4=S_addss(x4,x7);
M32(eax,0)=x4[0];
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e24843;}
L1e24b24:;
esi=M32(ebp-0x4u,0);
edx=M32(ebp,20);
L1e24b2a:;
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e24802;}
L1e24b40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24b47:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e253e7;}
L1e24b4f:;
ecx=M32(ebp,16);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24d77;}
L1e24b5b:;
ebx=M32(ebp,20);
edx=M32(ebp,8);
x4=v_d(M32(0x398f734u,0));

L1e24b70:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x6=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,4);
x0=S_cvtpd2ps(x0,x0);
x7=S_cvtsi2ss(x7,(i32)M32(edx+eax*4,4));
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
x1=S_cvtsi2ss(x1,(i32)M32(edx+eax*4-0x4u,0));
M32(ebp-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx+eax*4,0));
x3=S_cvtsi2ss(x3,(i32)M32(edx+eax*4,8));
x0=S_mulss(x0,x4);
x2=S_cvtsi2ss(x2,(i32)M32(edx+eax*4,12));
x5=x0;
M32(ebp,12)=x0[0];
x5=S_mulss(x5,v_d(M32(0x3990bf4u,0)));
x6=S_cvtsi2ss(x6,(i32)M32(edx+eax*4-0x8u,0));
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x4);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x2=S_mulss(x2,x4);
x5=S_subss(x5,x0);
x6=S_mulss(x6,x4);
x0=x3;
M32(ebp-0x14u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x4=x6;
x4=S_subss(x4,x3);
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x3);
x5=S_subss(x5,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x5=S_addss(x5,x0);
x0=x7;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x6);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x1=S_subss(x1,x0);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x5=S_addss(x5,x1);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x4=S_addss(x4,x4);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x14u,0)));
x1=S_subss(x1,x6);
x7=S_mulss(x7,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x7=S_addss(x7,x4);
x4=v_d(M32(0x398f734u,0));
x1=S_subss(x1,x3);
x5=S_addss(x5,x1);
x5=S_mulss(x5,x0);
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
x5=S_addss(x5,x7);
x5=S_mulss(x5,x0);
x5=S_addss(x5,v_d(M32(ebp,12)));
M32(edi,0)=x5[0];
edi=edi+0x4u;
eax=M32(ebx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24b70;}
L1e24d70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24d77:;
esi=M32(ebp,8);
x3=v_d(M32(0x398f734u,0));
L1e24d82:;
eax=M32(ecx,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0x10u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e24fb2;}
L1e24db3:;
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
M32(ebp-0x24u,0)=x0[0];
L1e24dc0:;
ecx=M32(ecx,4);
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x6=(V){0,0,0,0};
x4=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=(ecx-0x2u);
eax=eax*ebx;
eax=eax+edx;
x7=S_cvtsi2ss(x7,(i32)M32(esi+eax*4,0));
eax=(ecx-0x1u);
eax=eax*ebx;
x7=S_mulss(x7,x3);
eax=eax+edx;
x1=S_cvtsi2ss(x1,(i32)M32(esi+eax*4,0));
eax=ecx;
eax=eax*ebx;
x1=S_mulss(x1,x3);
eax=eax+edx;
M32(ebp-0x14u,0)=x1[0];
x0=S_cvtsi2ss(x0,(i32)M32(esi+eax*4,0));
eax=(ecx+1);
eax=eax*ebx;
x0=S_mulss(x0,x3);
eax=eax+edx;
M32(ebp,12)=x0[0];
x5=x0;
x5=S_mulss(x5,v_d(M32(0x3990bf4u,0)));
x6=S_cvtsi2ss(x6,(i32)M32(esi+eax*4,0));
eax=(ecx+2);
eax=eax*ebx;
x6=S_mulss(x6,x3);
eax=eax+edx;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x4=S_cvtsi2ss(x4,(i32)M32(esi+eax*4,0));
eax=(ecx+3);
x5=S_subss(x5,x0);
eax=eax*ebx;
x4=S_mulss(x4,x3);
eax=eax+edx;
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x2=S_cvtsi2ss(x2,(i32)M32(esi+eax*4,0));
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x4);
x2=S_mulss(x2,x3);
x3=x7;
x5=S_subss(x5,x0);
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x3=S_subss(x3,x4);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x5=S_subss(x5,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x7);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x1=S_addss(x1,x0);
ecx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=x7;
x3=S_addss(x3,x3);
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x5=S_addss(x5,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x7);
x6=S_addss(x6,x3);
x3=v_d(M32(0x398f734u,0));
x1=S_subss(x1,x0);
x1=S_subss(x1,x4);
x5=S_addss(x5,x1);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x6);
x5=S_mulss(x5,v_d(M32(ebp-0x24u,0)));
x5=S_addss(x5,v_d(M32(ebp,12)));
M32(edi,0)=x5[0];
edi=edi+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e24dc0;}
L1e24fb2:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24d82;}
L1e24fc9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e24fd0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e253e7;}
L1e24fd8:;
ecx=M32(ebp,16);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e251c0;}
L1e24fe4:;
ebx=M32(ebp,20);
edx=M32(ebp,8);

L1e24ff0:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,4);
x0=S_cvtpd2ps(x0,x0);
x6=v_d(M32(edx+eax*4,0));
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
x6=S_mulss(x6,v_d(M32(0x3990bf4u,0)));
M32(ebp,12)=x0[0];
x0=v_d(M32(edx+eax*4,4));
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
x3=v_d(M32(edx+eax*4,8));
x7=v_d(M32(edx+eax*4-0x4u,0));
x6=S_subss(x6,x0);
x2=v_d(M32(edx+eax*4,12));
x5=v_d(M32(edx+eax*4-0x8u,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x1=x7;
x1=S_subss(x1,x3);
x4=x5;
x4=S_subss(x4,x3);
x6=S_addss(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x6=S_subss(x6,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x4=S_addss(x4,x4);
x6=S_subss(x6,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x6=S_addss(x6,x0);
x0=v_d(M32(edx+eax*4,4));
x0=S_subss(x0,v_d(M32(edx+eax*4,0)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x5);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx+eax*4,0));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp,12)));
x6=S_addss(x6,x1);
x1=v_d(M32(edx+eax*4,4));
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x1=S_subss(x1,x0);
x6=S_mulss(x6,v_d(M32(ebp,12)));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x2=v_d(M32(edx+eax*4,4));
x1=S_subss(x1,x0);
x0=v_d(M32(edx+eax*4,0));
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
x6=S_addss(x6,x1);
x1=x2;
x1=S_addss(x1,x7);
x2=S_subss(x2,x7);
x6=S_mulss(x6,v_d(M32(ebp,12)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x2=S_mulss(x2,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x5);
x2=S_addss(x2,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,12));
x1=S_subss(x1,x3);
x6=S_addss(x6,x1);
x6=S_mulss(x6,x0);
x6=S_addss(x6,x2);
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
x6=S_mulss(x6,x0);
x6=S_addss(x6,v_d(M32(edx+eax*4,0)));
M32(edi,0)=x6[0];
edi=edi+0x4u;
eax=M32(ebx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e24ff0;}
L1e251b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e251c0:;
eax=M32(ecx,0);
edx=0;
M32(ebp,12)=edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0x10u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e253ce;}
L1e251f4:;
x0=S_mulss(x0,v_d(M32(0x398f958u,0)));
M32(ebp-0x24u,0)=x0[0];
L1e25201:;
esi=M32(ecx,4);
ecx=M32(ebp,8);
edi=M32(ebp,8);
eax=(esi-0x2u);
eax=eax*ebx;
eax=eax+edx;
x7=v_d(M32(ecx+eax*4,0));
eax=(esi-0x1u);
eax=eax*ebx;
x4=x7;
eax=eax+edx;
x1=v_d(M32(ecx+eax*4,0));
ecx=esi;
ecx=ecx*ebx;
ecx=ecx+edx;
edx=(esi+1);
edx=edx*ebx;
edx=edx+M32(ebp,12);
x6=v_d(M32(edi+edx*4,0));
edx=(esi+2);
edx=edx*ebx;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3990be0u,0)));
edx=edx+M32(ebp,12);
x3=v_d(M32(edi+edx*4,0));
edx=(esi+3);
esi=edi;
edx=edx*ebx;
x4=S_subss(x4,x3);
x5=v_d(M32(esi+ecx*4,0));
x5=S_mulss(x5,v_d(M32(0x3990bf4u,0)));
edx=edx+M32(ebp,12);
x5=S_subss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b88u,0)));
x2=v_d(M32(esi+edx*4,0));
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x1=S_subss(x1,x3);
x5=S_subss(x5,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990a60u,0)));
x1=S_mulss(x1,v_d(M32(0x3990accu,0)));
x5=S_subss(x5,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(esi+ecx*4,0)));
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_subss(x0,x7);
x2=S_mulss(x2,v_d(M32(0x3990998u,0)));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,v_d(M32(0x3990b9cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(0x3990b98u,0)));
x1=S_subss(x1,x0);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990b38u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esi+eax*4,0));
x0=S_mulss(x0,v_d(M32(0x3990b50u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x3990a20u,0)));
x1=S_addss(x1,x2);
x1=S_subss(x1,x0);
x5=S_addss(x5,x1);
x1=x6;
x1=S_addss(x1,v_d(M32(esi+eax*4,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x7);
x0=v_d(M32(esi+ecx*4,0));
x4=S_addss(x4,x4);
x0=S_mulss(x0,v_d(M32(0x3990b08u,0)));
edi=M32(ebp-0x8u,0);
x6=S_subss(x6,v_d(M32(esi+eax*4,0)));
edx=M32(ebp,12);
x1=S_subss(x1,x0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
x6=S_mulss(x6,v_d(M32(0x3990aa0u,0)));
x1=S_subss(x1,x3);
x6=S_addss(x6,x4);
x5=S_addss(x5,x1);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x6);
x5=S_mulss(x5,v_d(M32(ebp-0x24u,0)));
x5=S_addss(x5,v_d(M32(esi+ecx*4,0)));
ecx=M32(ebp,16);
M32(edi,0)=x5[0];
edi=edi+0x4u;
M32(ebp-0x8u,0)=edi;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e25201;}
L1e253cb:;
esi=M32(ebp-0x4u,0);
L1e253ce:;
edx=M32(ebp,20);
eax=M32(edx,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1e251c0;}
L1e253e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e25410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e25410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=M32(esi,1592),b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e254d2;}
L1e25424:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e254c7;}
L1e25430:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(eax,324);
eax=edi;
{u16 a=M16(edi,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e25450;}
L1e25447:;
eax=eax+0x2u;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e25447;}
L1e25450:;
esp-=4;M32(esp,0)=0x1u;
eax=eax-edi;
esp-=4;M32(esp,0)=0x0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x2fu;
esp-=4;M32(esp,0)=0x3935878u;
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
CP(0x1e2546c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,1592);
M32(esi+ecx*4,1596)=eax;
eax=M32(esi,1592);
eax=M32(esi+eax*4,1596);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e254a2;}
L1e2548d:;
ecx=edi;
CP(0x1e25494)g_esp=esp;eax=f_1e15ad0(ecx,0);esp+=4;
ecx=M32(ebp,20);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1e2549f)g_esp=esp;eax=f_1e15af0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1e254a2:;
eax=M32(esi,1592);
x0=MV(ebx,0);
eax=eax+eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(esi+eax*8,1724)=x0;
{u32 t=(esi+1592);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1e254c7:;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1e254d2:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1e254e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e254e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,868),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e25671;}
L1e254fe:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb6u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3935878u;
esp-=4;M32(esp,0)=0x8u;
CP(0x1e2551e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2565c;}
L1e25528:;
eax=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
eax=eax+0x6bcu;
M32(edi,40)=ebx;
ecx=M32(esi,868);
eax=eax+esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1e25543)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e25671;}
L1e2554b:;
ecx=M32(edi,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e25575;}
L1e25554:;
switch(ecx){case 0:goto L1e2555b;case 1:goto L1e25562;case 2:goto L1e25569;case 3:case 4:goto L1e25570;default:BADJMP(0x1e25554,ecx);}
L1e2555b:;
eax=0x8u;
goto L1e25575;
L1e25562:;
eax=0x10u;
goto L1e25575;
L1e25569:;
eax=0x18u;
goto L1e25575;
L1e25570:;
eax=0x20u;
L1e25575:;
esi=(u16)eax;
ecx=0xfffeu;
M16(esp,40)=(u16)ecx;
eax=esi;
ecx=M16(edi,32);
eax=eax*ecx;
M16(esp,42)=(u16)ecx;
ecx=M32(edi,28);
M32(esp,44)=ecx;
M32(esp,60)=0x0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M16(esp,54)=(u16)esi;
eax=eax+edx;
M16(esp,58)=(u16)esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(esp,52)=(u16)eax;
edx=eax;
eax=eax*ecx;
ecx=0x2a504f0u;
{u32 a=M32(edi,24),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
M32(esp,52)=eax;
eax=0x16u;
M16(esp,60)=(u16)eax;
eax=0x2a504e0u;
if((fa!=fb)){eax=ecx;}
x0=MV(eax,0);
eax=M32(edi,36);
eax=eax*edx;
edx=(esp+16);
MV(esp,68)=x0;
M32(esp,16)=0x1cu;
M32(esp,20)=0x0u;
M32(esp,28)=0x0u;
M32(esp,24)=eax;
eax=(esp+44);
M32(esp,32)=eax;
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
ecx=M32(ebx,0);
ebx=ebx+0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1e25633)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25645;}
L1e25637:;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1e25645:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1e2564f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e25671;}
L1e25653:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1e2565c:;
M32(edi,40)=0x0u;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1e25671:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x31u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1e256a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e256a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
ecx=M32(ebp,16);
x4=v_d(M32(ebp,28));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ecx-0x3u);
x4=S_shufps(x4,x4,0);
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2577a;}
L1e256d0:;
ecx=M32(ebp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,8)=eax;
edx=(ecx+ecx*2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,16)=edx;
edx=(edi+edi*2);
edx=edx+edx;
M32(esp,20)=edx;
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,24)=edx;
edx=(edi*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=edx;
edx=M32(ebp,8);
M32(esp,12)=eax;

L1e25710:;
x1=v_d(M32(esi+ecx*4,0));
x3=v_d(M32(esi,0));
eax=M32(esp,16);
x0=v_d(M32(esi+ecx*8,0));
x3=S_unpcklps(x3,x1);
x1=v_d(M32(eax+esi,0));
x0=S_unpcklps(x0,x1);
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,x4);
esi=esi+M32(esp,24);
x0=S_cvtps2dq(x0,x3);
x0=S_packssdw(x0,x0);
eax=((v8u16)x0)[0];
M16(edx,0)=(u16)eax;
eax=((v8u16)x0)[1];
M16(edx+edi*2,0)=(u16)eax;
eax=((v8u16)x0)[2];
M16(edx+edi*4,0)=(u16)eax;
edi=M32(esp,20);
eax=((v8u16)x0)[3];
M16(edi+edx,0)=(u16)eax;
edx=edx+M32(esp,28);
{u32 t=(esp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp,20);
if((fa!=fb)){goto L1e25710;}
L1e25775:;
ecx=M32(ebp,16);
goto L1e2577d;
L1e2577a:;
edx=M32(ebp,8);
L1e2577d:;
ecx=ecx-M32(esp,12);
x1=(V){0,0,0,0};
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e257ac;}
L1e2578f:;
switch(ecx){case 0:goto L1e257ef;case 1:goto L1e257a8;case 2:goto L1e257a0;case 3:goto L1e25796;default:BADJMP(0x1e2578f,ecx);}
L1e25796:;
eax=M32(ebp,24);
x2=v_d(M32(esi+eax*8,0));
goto L1e257a3;
L1e257a0:;
eax=M32(ebp,24);
L1e257a3:;
x3=v_d(M32(esi+eax*4,0));
L1e257a8:;
x1=v_d(M32(esi,0));
L1e257ac:;
x1=S_unpcklps(x1,x3);
x1=S_shufps(x1,x2,68);
x1=S_mulps(x1,x4);
x0=S_cvtps2dq(x0,x1);
x0=S_packssdw(x0,x0);
eax=((v8u16)x0)[1];
esi=((v8u16)x0)[0];
M32(esp,28)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1e257ec;}
L1e257d1:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1e257e8;}
L1e257d6:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e257ef;}
L1e257db:;
eax=((v8u16)x0)[2];
M16(edx+edi*4,0)=(u16)eax;
eax=M32(esp,28);
L1e257e8:;
M16(edx+edi*2,0)=(u16)eax;
L1e257ec:;
M16(edx,0)=(u16)esi;
L1e257ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e25810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e25810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
x1=v_d(M32(ebp,28));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2592b;}
L1e25837:;
edx=M32(ebp,24);
eax=(edx*4);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,20);
ebx=M32(ebp-0x4u,0);
ecx=(eax+eax*2);
ecx=ecx+ecx;
M32(ebp-0x8u,0)=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xcu,0)=ecx;

L1e25860:;
ecx=0;
edx=edi;
L1e25864:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+ebx;
eax=S_tt(v_f(x0));
M32(ebp+ecx*4-0x1cu,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e25864;}
L1e2587b:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2588c;}
L1e25885:;
eax=0xffff8000u;
goto L1e2589b;
L1e2588c:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2589a;}
L1e25893:;
eax=0x7fffu;
goto L1e2589b;
L1e2589a:;
eax=(u32)(i32)(i16)eax;
L1e2589b:;
M16(esi,0)=(u16)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e258af;}
L1e258a8:;
eax=0xffff8000u;
goto L1e258be;
L1e258af:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e258bd;}
L1e258b6:;
eax=0x7fffu;
goto L1e258be;
L1e258bd:;
eax=(u32)(i32)(i16)eax;
L1e258be:;
edx=M32(ebp,20);
M16(esi+edx*2,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e258d6;}
L1e258cf:;
eax=0xffff8000u;
goto L1e258e5;
L1e258d6:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e258e4;}
L1e258dd:;
eax=0x7fffu;
goto L1e258e5;
L1e258e4:;
eax=(u32)(i32)(i16)eax;
L1e258e5:;
M16(esi+edx*4,0)=(u16)eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e258fa;}
L1e258f3:;
eax=0xffff8000u;
goto L1e25909;
L1e258fa:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e25908;}
L1e25901:;
eax=0x7fffu;
goto L1e25909;
L1e25908:;
eax=(u32)(i32)(i16)eax;
L1e25909:;
ecx=M32(ebp-0x8u,0);
edi=edi+M32(ebp-0xcu,0);
M16(ecx+esi,0)=(u16)eax;
eax=(edx*8);
esi=esi+eax;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e25860;}
L1e25926:;
ebx=M32(ebp,16);
goto L1e2592e;
L1e2592b:;
edx=M32(ebp,20);
L1e2592e:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e25976;}
L1e25933:;
ecx=M32(ebp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+edx;

L1e25940:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,0)));
eax=S_tt(v_f(x0));
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e25959;}
L1e25952:;
eax=0xffff8000u;
goto L1e2596a;
L1e25959:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e25967;}
L1e25960:;
eax=0x7fffu;
goto L1e2596a;
L1e25967:;
eax=(u16)eax;
L1e2596a:;
M16(esi,0)=(u16)eax;
edi=edi+ecx;
esi=esi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e25940;}
L1e25976:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e25980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;u32 zf=0;
L1e25980:;
eax=0;
edx=(ecx-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25995;}
L1e2598e:;

L1e25990:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
if(!zf){goto L1e25990;}
L1e25995:;
esp+=4;SG(edx);return eax;
}
u32 f_1e259a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e259a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ebx+0x7u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=ebx&0xfffffff8u;
ecx=M32(esi,72);
eax=(ecx+ebx);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e25a38;}
L1e259be:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e25a06;}
L1e259c4:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x8u;
CP(0x1e259e1)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25a4f;}
L1e259e7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e259f2;}
L1e259eb:;
{u32 t=(edi+996),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
L1e259f2:;
eax=M32(esi,72);
{u32 t=(esi+80),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,84);
M32(ecx,4)=eax;
eax=M32(esi,68);
M32(ecx,0)=eax;
M32(esi,84)=ecx;
L1e25a06:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
M32(esi,76)=ebx;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1e25a25)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25a48;}
L1e25a29:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25a48;}
L1e25a2d:;
{u32 t=(edi+996),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,68)=eax;
L1e25a36:;
ecx=0;
L1e25a38:;
eax=(ecx+ebx);
M32(esi,72)=eax;
eax=M32(esi,68);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e25a48:;
M32(esi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e25a36;}
L1e25a4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e25a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e25a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(ebx,84);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25abb;}
L1e25a75:;

L1e25a80:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
esi=M32(edi,4);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e25a99)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1e25ab5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e25a80;}
L1e25abb:;
eax=M32(ebx,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25b11;}
L1e25ac2:;
edi=M32(ebx,76);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3bu;
edi=edi+eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,324);
CP(0x1e25ae4)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25af7;}
L1e25ae8:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25af7;}
L1e25aef:;
{u32 t=(ecx+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1e25b01;
L1e25af7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0xffffff75u;
if(((i32)fr==0)){esi=ecx;}
L1e25b01:;
ecx=M32(ebx,80);
{u32 t=(ebx+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,68)=eax;
M32(ebx,80)=0x0u;
L1e25b11:;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(ebx,72)=0x0u;
esi=M32(esp,0);esp+=4;
M32(ebx,84)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e25b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e25b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=edx;
M32(ebp-0x4u,0)=eax;
esi=ecx;
edi=M32(edi,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e25b64;}
L1e25b5a:;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e25b64:;
ecx=M32(edi,2848);
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x1e25b77)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3cf3208u,0);
esp=esp+0xcu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x28u;
CP(0x1e25b97)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25bb3;}
L1e25ba0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25bb3;}
L1e25ba4:;
eax=M32(ebp-0x4u,0);
{u32 t=(esi+996),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,96)=ebx;
goto L1e25bc1;
L1e25bb3:;
eax=M32(ebp-0x4u,0);
M32(eax,96)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25bc1:;
ecx=M32(ebp,8);
edx=0;
M32(eax,0)=ecx;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax-0x1u);
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25bdc;}
L1e25bd7:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1e25bd7;}
L1e25bdc:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
M32(ebx,16)=edx;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x4u;
CP(0x1e25bfc)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c10;}
L1e25c00:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c10;}
L1e25c04:;
{u32 t=(esi+996),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,8)=eax;
goto L1e25c1b;
L1e25c10:;
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25c1b:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x4u;
CP(0x1e25c38)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c4c;}
L1e25c3c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c4c;}
L1e25c40:;
{u32 t=(esi+996),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,12)=eax;
goto L1e25c57;
L1e25c4c:;
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25c57:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x14u;
CP(0x1e25c74)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c85;}
L1e25c7a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25c85;}
L1e25c7e:;
{u32 t=(esi+996),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
L1e25c85:;
eax=M32(ebx,8);
M32(eax,0)=ecx;
eax=M32(ebx,8);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e260a5;}
L1e25c96:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x14u;
CP(0x1e25cb3)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25cc4;}
L1e25cb9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25cc4;}
L1e25cbd:;
{u32 t=(esi+996),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
L1e25cc4:;
eax=M32(ebx,12);
M32(eax,0)=ecx;
eax=M32(ebx,12);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e260a5;}
L1e25cd5:;
edx=M32(ebx,8);
eax=M32(edi,0);
ecx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=esi;
edx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
CP(0x1e25ce9)g_esp=esp;eax=f_1e2d670(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e260a5;}
L1e25cf4:;
edx=M32(ebx,12);
eax=M32(edi,4);
ecx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=esi;
edx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
CP(0x1e25d09)g_esp=esp;eax=f_1e2d670(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e260a5;}
L1e25d14:;
ecx=M32(edi,0);
CP(0x1e25d1b)g_esp=esp;eax=f_1e25980(ecx,0);esp+=4;edx=RG(edx);
eax=eax-0x6u;
M32(ebx,0)=eax;
ecx=M32(edi,4);
CP(0x1e25d28)g_esp=esp;eax=f_1e25980(ecx,0);esp+=4;edx=RG(edx);
eax=eax-0x6u;
M32(ebx,4)=eax;
{u32 a=M32(edi,2844),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e25e06;}
L1e25d3b:;
ecx=M32(edi,24)*0x2cu;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25d5e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25d77;}
L1e25d62:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25d77;}
L1e25d66:;
ecx=M32(ebp-0xcu,0);
{u32 t=(esi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,2844)=eax;
goto L1e25d85;
L1e25d77:;
M32(edi,2844)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25d85:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1e25e06;}
L1e25d92:;
ecx=0;
ebx=(edi+1820);
M32(ebp-0xcu,0)=ecx;

L1e25da0:;
edx=M32(edi,2844);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
edx=edx+ecx;
ecx=esi;
CP(0x1e25db1)g_esp=esp;eax=f_1e28aa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e260a5;}
L1e25dbc:;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e25de5;}
L1e25dc7:;
edx=eax;
CP(0x1e25dce)g_esp=esp;eax=f_1e289a0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e25de5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e25de5:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,0)=0x0u;
ecx=ecx+0x2cu;
ebx=ebx+0x4u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e25da0;}
L1e25e03:;
ebx=M32(ebp-0x10u,0);
L1e25e06:;
ecx=M32(ebp-0x4u,0);
eax=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ecx,12)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
ecx=M32(eax,4);
eax=M32(0x3cf3208u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25e37)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25e52;}
L1e25e3d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25e52;}
L1e25e41:;
eax=M32(ebp-0x14u,0);
{u32 t=(esi+996),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4u,0);
M32(eax,4)=ecx;
goto L1e25e60;
L1e25e52:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25e60:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
ecx=M32(eax,4);
eax=M32(0x3cf3208u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25e88)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25ea1;}
L1e25e8c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25ea1;}
L1e25e90:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(esi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx,8)=eax;
goto L1e25eaf;
L1e25ea1:;
edx=M32(ebp-0x4u,0);
M32(edx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25eaf:;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=0x0u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e25f28;}
L1e25ebf:;

L1e25ec0:;
edx=M32(edx,12);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=(edx*4);
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25ee9)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25efd;}
L1e25ef0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25efd;}
L1e25ef4:;
ecx=M32(ebp-0x14u,0);
{u32 t=(esi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e25efd:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
eax=M32(edx,4);
M32(eax+ecx*4,0)=ebx;
eax=M32(edx,4);
ebx=M32(ebp-0x10u,0);
{u32 a=M32(eax+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e260a5;}
L1e25f1c:;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e25ec0;}
L1e25f28:;
ecx=M32(ebp-0x4u,0);
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,44)=eax;
M32(ecx,16)=eax;
edx=M32(edi,16);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=(edx*4);
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25f70)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25f86;}
L1e25f74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25f86;}
L1e25f78:;
ecx=M32(ebp,8);
{u32 t=(esi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,20)=eax;
goto L1e25f91;
L1e25f86:;
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25f91:;
edx=M32(edi,20);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
ecx=(edx*4);
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e25fba)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25fd0;}
L1e25fbe:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e25fd0;}
L1e25fc2:;
ecx=M32(ebp,8);
{u32 t=(esi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,24)=eax;
goto L1e25fdb;
L1e25fd0:;
M32(ebx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260a5;}
L1e25fdb:;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1e2603c;}
L1e25fe8:;
eax=0xfffffce4u;
ecx=(edi+796);
eax=eax-edi;
M32(ebp,8)=ecx;
M32(ebp-0x14u,0)=eax;

L1e26000:;
eax=M32(ecx,0);
{u32 t=M32(ecx,256);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax*4+0x2a50988u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1e26018)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
edx=edx+M32(ebp,8);
ecx=M32(ebx,20);
M32(edx+ecx,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26000;}
L1e2603c:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1e2609c;}
L1e26049:;
eax=0xfffffae4u;
ecx=(edi+1308);
eax=eax-edi;
M32(ebp,8)=ecx;
M32(ebp-0x14u,0)=eax;

L1e26060:;
eax=M32(ecx,0);
{u32 t=M32(ecx,256);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax*4+0x2a4ff24u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1e26078)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
edx=edx+M32(ebp,8);
ecx=M32(ebx,24);
M32(edx+ecx,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26060;}
L1e2609c:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e260a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff75u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1e260c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e260c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2635a;}
L1e260d7:;
eax=M32(ebx,0);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e260e7;}
L1e260e2:;
esi=M32(eax,28);
goto L1e260e9;
L1e260e7:;
esi=0;
L1e260e9:;
edi=M32(ebx,96);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e262c3;}
L1e260f7:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26186;}
L1e26102:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26156;}
L1e2610b:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2612a;}
L1e26112:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1e26127)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
L1e2612a:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26149;}
L1e26131:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1e26146)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
L1e26149:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,16)=0x0u;
L1e26156:;
eax=M32(edi,8);
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e2616f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e26186)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26186:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26215;}
L1e26191:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e261e5;}
L1e2619a:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e261b9;}
L1e261a1:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1e261b6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
L1e261b9:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e261d8;}
L1e261c0:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1e261d5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
L1e261d8:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,16)=0x0u;
L1e261e5:;
eax=M32(edi,12);
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e261fe)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e26215)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26215:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2626f;}
L1e2621b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26258;}
L1e2621f:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e26258;}
L1e26225:;
ebx=0;

L1e26230:;
eax=M32(esi+ebx*4,796);
ecx=M32(eax*4+0x2a50988u,0);
eax=M32(edi,20);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1e2624c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x8u;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26230;}
L1e26255:;
ebx=M32(ebp-0x10u,0);
L1e26258:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e2626f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2626f:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e262c0;}
L1e26275:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e262a9;}
L1e26279:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e262a9;}
L1e2627f:;
ebx=0;
L1e26281:;
eax=M32(esi+ebx*4,1308);
ecx=M32(eax*4+0x2a4ff24u,0);
eax=M32(edi,24);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1e2629d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x8u;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26281;}
L1e262a6:;
ebx=M32(ebp-0x10u,0);
L1e262a9:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e262c0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e262c0:;
eax=M32(ebp-0x4u,0);
L1e262c3:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26332;}
L1e262c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e262ff;}
L1e262cd:;
esi=0;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e262ff;}
L1e262d4:;
edi=M32(ebp-0x4u,0);
L1e262d7:;
eax=M32(ebx,4);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e262f6;}
L1e262e1:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e262f6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e262f6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e262d7;}
L1e262fc:;
edi=M32(ebp-0x14u,0);
L1e262ff:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e26316)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26332;}
L1e2631d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e26332)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26332:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2634b;}
L1e26336:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1e2634b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2634b:;
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1e26355)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1e2635a:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e26360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1e26360:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,96);
eax=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e263cd;}
L1e2636d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e263cd;}
L1e26371:;
edx=M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e263cd;}
L1e26378:;
eax=M32(edx,2848);
edx=M32(edx,4);
M32(esi,20)=0xffffffffu;
M32(esi,48)=0xffffffffu;
ecx=(eax+1);
M32(esi,52)=0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax;
M32(esi,44)=edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0;
M32(esi,16)=edx;
M32(esi,56)=0xffffffffu;
M32(esi,60)=0xffffffffu;
M32(esi,28)=0x0u;
M32(edi,32)=0xffffffffu;
M32(edi,36)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e263cd:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e263e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e263e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x4u,0)=esi;
eax=M32(ebx,0);
M32(ebp-0x38u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,96);
eax=M32(eax,28);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=edi;
eax=M32(eax,2848);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26a18;}
L1e26415:;
eax=M32(ebx,20);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e26426;}
L1e2641d:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26a18;}
L1e26426:;
eax=M32(ebx,36);
edx=M32(ebx,56);
ecx=M32(ebx,60);
M32(ebx,32)=eax;
eax=M32(esi,28);
M32(ebx,36)=eax;
eax=edx;
eax=eax&ecx;
M32(ebx,40)=0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26458;}
L1e26448:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=edx,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26458;}
L1e26453:;
{u32 a=ecx,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26474;}
L1e26458:;
M32(ebx,48)=0xffffffffu;
M32(ebx,52)=0xffffffffu;
M32(edi,32)=0xffffffffu;
M32(edi,36)=0xffffffffu;
L1e26474:;
eax=M32(esi,56);
ecx=M32(esi,60);
M32(ebx,56)=eax;
M32(ebx,60)=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e268b8;}
L1e26489:;
eax=M32(ebx,36);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=0x0u;
eax=M32(edx+eax*4,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(edx,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,88);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+64);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,92);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+72);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,96);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+80);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+84),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,100);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+88);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=0;
eax=M32(ebx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x1cu,0);
edi=edx;
if(((i32)fr==0)){edi=M32(ebp-0x3cu,0);}
if(((i32)fr==0)){ecx=edx;}
M32(ebp-0x3cu,0)=edi;
eax=0;
edi=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L1e2686a;}
L1e26506:;
ecx=M32(ebp-0x28u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4cu,0)=ecx;
goto L1e26514;
L1e26511:;
esi=M32(ebp-0x4u,0);
L1e26514:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,36);
if((fa==fb)){goto L1e26620;}
L1e26521:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2659c;}
L1e26525:;
eax=M32(edi,4);
eax=eax-M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
edi=M32(eax*4+0x2a504c0u,0);
eax=M32(ebx,4);
edx=(ecx*4);
ecx=M32(ebp-0x20u,0);
eax=M32(edx+eax,0);
ecx=(eax+ecx*4);
eax=M32(esi,0);
esi=M32(ebp-0x1cu,0);
eax=M32(edx+eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e267aa;}
L1e26558:;
eax=eax-edi;
edx=(esi-0x1u);
edx=(edi+edx*4);
M32(ebp-0x34u,0)=eax;
edi=edi-ecx;
ebx=eax;

L1e26570:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+ebx,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26570;}
L1e26597:;
goto L1e267a7;
L1e2659c:;
eax=M32(edi,0);
eax=eax-M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
edi=M32(eax*4+0x2a504c0u,0);
eax=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(esi*4);
esi=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=M32(ebx,4);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edx+eax,0);
ecx=(eax+ecx*4);
eax=M32(esi,0);
eax=M32(edx+eax,0);
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e267aa;}
L1e265e4:;
esi=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax-edi;
M32(ebp-0x34u,0)=eax;
ebx=eax;
edx=(edi+edx*4);
edi=edi-ecx;
L1e265f4:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+ebx,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e265f4;}
L1e2661b:;
goto L1e267a7;
L1e26620:;
eax=M32(edi,0);
eax=eax-M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
edx=(esi*4);
esi=M32(ebp-0x20u,0);
edi=M32(eax*4+0x2a504c0u,0);
eax=M32(ebx,4);
eax=M32(eax+edx,0);
esi=(eax+esi*4);
eax=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=esi;
eax=M32(eax,0);
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26760;}
L1e26657:;
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edx;
eax=M32(eax,0);
eax=(eax+ecx*4);
M32(ebp-0x34u,0)=eax;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e266d1;}
L1e26686:;
edx=M32(ebp-0x8u,0);
eax=eax-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x8u,0);
ecx=esi;
ebx=eax;
M32(ebp-0x18u,0)=eax;
edx=(edi+edx*4);
edi=edi-esi;
esi=M32(ebp-0x40u,0);
L1e266a1:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+esi,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e266a1;}
L1e266c8:;
esi=M32(ebp-0x30u,0);
ebx=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
L1e266d1:;
edi=M32(ebp-0x48u,0);
edi=edi+M32(ebp-0x44u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e267aa;}
L1e266df:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26741;}
L1e266e8:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x34u,0);
edx=(eax+3);
edx=(ebx+edx*4);
ebx=ebx-esi;
M32(ebp-0x48u,0)=ebx;
ecx=(eax+1);
ebx=edi;
ecx=(esi+ecx*4);
esi=M32(ebp-0x48u,0);
ebx=ebx-eax;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax+ebx*4);
M32(ebp-0x18u,0)=eax;
L1e26713:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(esi+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26713;}
L1e26737:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x30u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e267a7;}
L1e26741:;
ebx=M32(ebp-0x34u,0);
ecx=(esi+edx*4);
ebx=ebx-esi;
edi=edi-edx;

L1e26750:;
eax=M32(ecx+ebx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26750;}
L1e2675e:;
goto L1e267a7;
L1e26760:;
edx=M32(ebp-0x8u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e267aa;}
L1e26769:;
eax=eax-edi;
ecx=(edx-0x1u);
ecx=(edi+ecx*4);
M32(ebp-0x48u,0)=eax;
edi=edi-esi;
ebx=eax;

L1e26780:;
x0=v_d(M32(esi,0));
eax=(edi+esi);
x1=v_d(M32(eax+ebx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx-0x4u;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26780;}
L1e267a7:;
ebx=M32(ebp-0xcu,0);
L1e267aa:;
edx=M32(ebp-0x14u,0);
eax=M32(ebx,4);
ecx=(edx*4);
edx=M32(ebp-0x3cu,0);
esi=M32(ecx+eax,0);
eax=(edx*4);
edx=M32(ebp-0x28u,0);
esi=esi+eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x44u,0)=esi;
eax=M32(eax,0);
edi=M32(ecx+eax,0);
eax=0;
edi=edi+M32(ebp-0x4cu,0);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26831;}
L1e267de:;
ecx=(esi+4);
eax=edi;
eax=eax-esi;
edx=(edi+12);
esi=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
ebx=eax;
esi=(esi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x40u,0)=eax;
L1e26801:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26801;}
L1e26825:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x44u,0);
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x28u,0);
L1e26831:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2684e;}
L1e26835:;
edi=edi-esi;
ecx=(esi+eax*4);
edx=edx-eax;

L1e26840:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26840;}
L1e2684e:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26511;}
L1e26867:;
ecx=M32(ebp-0x20u,0);
L1e2686a:;
eax=0;
{u32 a=M32(ebx,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=M32(ebx,20),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,44)=eax;
if((fa!=fb)){goto L1e26886;}
L1e2687b:;
eax=M32(ebp-0x3cu,0);
M32(ebx,20)=eax;
M32(ebx,16)=eax;
goto L1e268b8;
L1e26886:;
eax=M32(ebx,32);
M32(ebx,20)=ecx;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=M32(ebx,36);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x10u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+M32(ebp-0x20u,0);
M32(ebx,16)=esi;
L1e268b8:;
esi=M32(edi,32);
eax=esi;
edi=M32(edi,36);
eax=eax&edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e268d7;}
L1e268c7:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
goto L1e26903;
L1e268d7:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebx,32);
eax=M32(ecx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
edx=M32(ebp-0x24u,0);
eax=M32(ebx,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(edx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1e26903:;
esi=M32(ebp-0x2cu,0);
M32(esi,32)=eax;
M32(esi,36)=edx;
edi=M32(ebx,48);
eax=edi;
eax=eax&M32(ebx,52);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26983;}
L1e26919:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,48);
edi=M32(eax,52);
eax=ecx;
eax=eax&edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e269ff;}
L1e2692f:;
M32(ebx,48)=ecx;
M32(ebx,52)=edi;
edx=M32(esi,36);
eax=M32(esi,32);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e269ff;}
L1e26943:;
if(((i32)fa>(i32)fb)){goto L1e2694d;}
L1e26945:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e269ff;}
L1e2694d:;
esi=M32(ebx,16);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
SG(eax);CP(0x1e2695c)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=M32(ecx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2696f;}
L1e26965:;
esi=esi-eax;
M32(ebx,16)=esi;
goto L1e269ff;
L1e2696f:;
{u32 t=(ebx+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebx,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e269ff;}
L1e2697b:;
M32(ebx,20)=esi;
goto L1e269ff;
L1e26983:;
esi=M32(ebp-0x24u,0);
eax=M32(ebx,32);
eax=M32(esi+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebx,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esi+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=M32(ebp-0x4u,0);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebx,48)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,52),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebx,52)=ecx;
edx=M32(eax,48);
edi=M32(eax,52);
eax=edx;
eax=eax&edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e269ff;}
L1e269c9:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e269d1;}
L1e269cd:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e269ff;}
L1e269d1:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e269f0;}
L1e269d5:;
if(((i32)fa>(i32)fb)){goto L1e269db;}
L1e269d7:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1e269f0;}
L1e269db:;
{u32 b=edx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1e269f0;}
L1e269df:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e269f0;}
L1e269e8:;
ecx=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 t=(ebx+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L1e269f0:;
esi=M32(ebp-0x4u,0);
eax=M32(esi,48);
ecx=M32(esi,52);
M32(ebx,48)=eax;
M32(ebx,52)=ecx;
L1e269ff:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26a0f;}
L1e26a08:;
M32(ebx,28)=0x1u;
L1e26a0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e26a18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7du;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1e26a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e26a30:;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M8(ecx,13);
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
eax=M8(ecx,12);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,11);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,10);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,9);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,8);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,7);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
eax=M8(ecx,6);
{u32 n=8,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx|edi;
edi=M32(esp,0);esp+=4;
eax=eax|esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e26ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e26ab0:;
edx=M32(ecx,0);
eax=M8(edx,17);
ecx=M8(edx,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(edx,15);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(edx,14);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
esp+=4;return eax;
}
u32 f_1e26ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e26ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26bd0;}
L1e26af1:;
esp-=4;M32(esp,0)=0x168u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e26afe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3cf3208u,0);
esp=esp+0xcu;
M32(esi,4)=0x1200u;
M32(esi,24)=0x40u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x1200u;
CP(0x1e26b2f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26b41;}
L1e26b33:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26b41;}
L1e26b37:;
{u32 t=(edi+996),b=0x1200u;M32(t,0)=(u32)(M32(t,0)+b);}
L1e26b41:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(eax,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1e26b66)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26b74;}
L1e26b6a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26b74;}
L1e26b6e:;
{u32 t=(edi+996),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e26b74:;
ebx=M32(esi,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,16)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(eax,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1e26b99)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26ba7;}
L1e26b9d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26ba7;}
L1e26ba1:;
{u32 t=(edi+996),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e26ba7:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,20)=eax;
ebx=M32(esp,0);esp+=4;
if((fa==fb)){goto L1e26bc9;}
L1e26bb0:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26bc9;}
L1e26bb6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26bc9;}
L1e26bba:;
eax=M32(ebp,8);
M32(esi,336)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e26bc9:;
edx=esi;
CP(0x1e26bd0)g_esp=esp;eax=f_1e26be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1e26bd0:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e26be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e26be0:;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26c4a;}
L1e26be7:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26c02;}
L1e26bed:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e26c02)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26c02:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26c1e;}
L1e26c09:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e26c1e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26c1e:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26c3a;}
L1e26c25:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e26c3a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26c3a:;
esp-=4;M32(esp,0)=0x168u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e26c47)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1e26c4a:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e26c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e26c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e26c65;}
L1e26c5f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e26c65:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26c8c;}
L1e26c6c:;
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e26c85;}
L1e26c76:;
ecx=M32(esi,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1e26c82)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1e26c85:;
M32(esi,12)=0x0u;
L1e26c8c:;
eax=M32(esi,4);
ecx=M32(esi,8);
eax=eax-ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e26d0c;}
L1e26c9c:;
eax=M32(0x3cf3208u,0);
ebx=(edx+4096);
ebx=ebx+ecx;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26cc7;}
L1e26cb1:;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e26cc5)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto L1e26cdc;
L1e26cc7:;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ebx;
CP(0x1e26cdc)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e26cdc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26cee;}
L1e26ce0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26cea;}
L1e26ce4:;
{u32 t=(edi+996),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e26cea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e26d07;}
L1e26cee:;
x0=(V){0,0,0,0};
eax=0;
MV(esi,0)=x0;
ebx=M32(esp,0);esp+=4;
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(esi,24)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e26d07:;
M32(esi,0)=eax;
M32(esi,4)=ebx;
L1e26d0c:;
eax=M32(esi,8);
eax=eax+M32(esi,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e26d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e26d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=M32(esi,8);
edi=edi+M32(esi,12);
edx=edx-M32(esi,12);
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
M32(ebp-0x8u,0)=edx;
if(((i32)fa<(i32)fb)){goto L1e26ebc;}
L1e26d49:;
ebx=M32(esi,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e26d99;}
L1e26d50:;
{u32 a=edx,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26ebc;}
L1e26d59:;
{u32 a=M32(edi,0),b=0x5367674fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e26e3a;}
L1e26d65:;
eax=M8(edi,26);
ebx=(eax+27);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26ebc;}
L1e26d74:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26d96;}
L1e26d7a:;
edx=M32(esi,24);

L1e26d80:;
eax=M8(edi+ecx,27);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
M32(esi,24)=edx;
eax=M8(edi,26);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26d80;}
L1e26d93:;
edx=M32(ebp-0x8u,0);
L1e26d96:;
M32(esi,20)=ebx;
L1e26d99:;
eax=M32(esi,24);
eax=eax+ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e26ebc;}
L1e26da6:;
eax=M32(edi,22);
ebx=0;
M32(edi,22)=0x0u;
ecx=M32(esi,20);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=eax;
edx=(ecx+edi);
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e26de5;}
L1e26dc5:;
eax=0;
L1e26dc7:;
edx=M8(eax+edi,0);
ecx=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx^ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^M32(edx*4+0x2a50500u,0);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26dc7;}
L1e26de2:;
eax=M32(ebp-0x4u,0);
L1e26de5:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e26e11;}
L1e26deb:;
edi=M32(ebp-0xcu,0);
eax=0;
L1e26df0:;
edx=M8(edi+eax,0);
ecx=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx^ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^M32(edx*4+0x2a50500u,0);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e26df0;}
L1e26e0b:;
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0x10u,0);
L1e26e11:;
ecx=ebx;
M8(edi,22)=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,23)=(u8)ecx;
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,24)=(u8)ecx;
ecx=(ebp-0x14u);
ecx=M32(ecx,0);
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(edi,25)=(u8)ebx;
{u32 a=ecx,b=M32(edi,22);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e26e75;}
L1e26e34:;
edx=M32(ebp-0x8u,0);
M32(edi,22)=eax;
L1e26e3a:;
eax=(edx-0x1u);
M32(esi,20)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=0x4fu;
esp-=4;M32(esp,0)=eax;
CP(0x1e26e57)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e26e63;}
L1e26e5e:;
eax=M32(esi,8);
eax=eax+M32(esi,0);
L1e26e63:;
ecx=eax;
ecx=ecx-M32(esi,0);
edi=edi-eax;
M32(esi,12)=ecx;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e26e75:;
ecx=M32(esi,0);
ecx=ecx+M32(esi,12);
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26e97;}
L1e26e81:;
M32(edx,0)=ecx;
eax=M32(esi,20);
M32(edx,4)=eax;
eax=M32(esi,20);
eax=eax+ecx;
M32(edx,8)=eax;
eax=M32(esi,24);
M32(edx,12)=eax;
L1e26e97:;
eax=M32(esi,20);
eax=eax+M32(esi,24);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e26ebc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e26ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e26ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ecx,0);
eax=M32(ecx,8);
ebx=M32(ecx,12);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M32(ebp-0x4u,0)=edx;
edx=M8(edx,5);
M8(ebp,11)=(u8)eax;
eax=edx;
eax=eax&0x1u;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=eax;
eax=edx;
eax=eax&0x2u;
edx=edx&0x4u;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x34u,0)=edx;
CP(0x1e26f19)g_esp=esp;eax=f_1e26a30(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M8(eax,17);
ecx=M8(eax,16);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(eax,15);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,14);
edx=edx|eax;
eax=M8(ecx,20);
M32(ebp-0x20u,0)=edx;
edx=M8(ecx,21);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,19);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,18);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(ecx,26);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2723e;}
L1e26f77:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2723e;}
L1e26f81:;
eax=M32(esi,12);
edx=M32(esi,36);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26fa8;}
L1e26f8e:;
{u32 t=(esi+8);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1e26fa5;}
L1e26f93:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1e26f9f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1e26fa5:;
M32(esi,12)=edi;
L1e26fa8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e26fef;}
L1e26fac:;
eax=M32(esi,28);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e26fe6;}
L1e26fb3:;
ecx=M32(esi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1e26fc4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,28);
esp=esp+0xcu;
edx=M32(ebp-0xcu,0);
eax=eax-edx;
ecx=M32(esi,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1e26fe0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1e26fe6:;
{u32 t=(esi+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esi+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esi,36)=edi;
L1e26fef:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(esi,336);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2723e;}
L1e26ffe:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e2723e;}
L1e27008:;
ecx=M32(ebp-0x8u,0);
eax=M32(esi,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esi,24);
eax=eax+ecx;
M32(ebp,8)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e270b9;}
L1e2701f:;
esp-=4;M32(esp,0)=0x0u;
eax=(edx+ecx);
ecx=(eax*4+128);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(eax,324);
CP(0x1e27049)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27237;}
L1e27053:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27063;}
L1e2705a:;
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e27063:;
eax=M32(esi,24);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x3934378u;
ecx=(eax*8+256);
M32(esi,16)=edx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(eax,324);
CP(0x1e27093)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27237;}
L1e2709d:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e270ad;}
L1e270a4:;
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e270ad:;
eax=M32(ebp,8);
eax=eax+0x20u;
M32(esi,20)=edx;
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1e270b9:;
eax=M32(esi,340);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27114;}
L1e270c4:;
edx=M32(esi,32);
M32(ebp,8)=edx;
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e270fc;}
L1e270cf:;
eax=M32(esi,16);
ebx=M32(esi,28);
ecx=M32(esi,8);
ebx=ebx-M32(ebp,8);
edx=(eax+edx*4);

L1e270e0:;
eax=M8(edx,0);
edx=(edx+4);
ecx=ecx-eax;
M32(esi,8)=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e270e0;}
L1e270f0:;
ebx=M32(ebp-0x24u,0);
edx=M32(ebp,8);
eax=M32(esi,340);
L1e270fc:;
M32(esi,28)=edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27114;}
L1e27104:;
eax=M32(esi,16);
M32(eax+edx*4,0)=0x400u;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1e27114:;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2715b;}
L1e27119:;
ecx=M32(esi,28);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2712e;}
L1e27121:;
eax=M32(esi,16);
{u32 a=M32(eax+ecx*4-0x4u,0),b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2715b;}
L1e2712e:;
ecx=M32(ebp-0x8u,0);
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2715b;}
L1e2713a:;
edx=M32(ebp-0x14u,0);

L1e27140:;
eax=M32(ebp-0x4u,0);
eax=M8(edi+eax,27);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+eax;
ebx=ebx-eax;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2715b;}
L1e27157:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27140;}
L1e2715b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e271cc;}
L1e2715f:;
eax=M32(esi,8);
ecx=M32(esi,4);
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e271b7;}
L1e2716b:;
eax=M32(0x3cf3208u,0);
ecx=ecx+0x400u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3bu;
ecx=ecx+ebx;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=ecx;
ecx=M32(eax,324);
CP(0x1e27192)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27237;}
L1e2719c:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e271ac;}
L1e271a3:;
ecx=M32(ebp,8);
{u32 t=(eax+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e271ac:;
eax=(ebx+1024);
M32(esi,0)=edx;
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1e271b7:;
eax=M32(esi,8);
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1e271c6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e271cc:;
ebx=ebx|0xffffffffu;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e27266;}
L1e271d8:;

L1e271e0:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
ecx=M32(esi,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,27));
edx=(u8)eax;
M8(ebp,11)=(u8)eax;
eax=M32(esi,16);
M32(eax+ecx*4,0)=edx;
ecx=M32(esi,20);
eax=M32(esi,28);
M32(ecx+eax*8,0)=0xffffffffu;
M32(ecx+eax*8,4)=0xffffffffu;
if((fa==fb)){goto L1e27223;}
L1e27211:;
eax=M32(esi,16);
ecx=M32(esi,28);
{u32 t=(eax+ecx*4),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
M32(ebp-0x18u,0)=eax;
L1e27223:;
{u8 a=M8(ebp,11),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1e27248;}
L1e27229:;
ebx=M32(esi,28);
eax=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,28)=eax;
M32(esi,32)=eax;
goto L1e2724b;
L1e27237:;
edx=esi;
CP(0x1e2723e)g_esp=esp;eax=f_1e26be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1e2723e:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e27248:;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1e2724b:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e271e0;}
L1e27251:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27266;}
L1e27256:;
eax=M32(esi,20);
ecx=M32(ebp-0x2cu,0);
M32(eax+ebx*8,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(eax+ebx*8,4)=ecx;
L1e27266:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27288;}
L1e2726c:;
ecx=M32(esi,28);
M32(esi,328)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e27288;}
L1e2727d:;
eax=M32(esi,16);
{u32 t=(eax+ecx*4-0x4u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L1e27288:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
M32(esi,340)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e272a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e272a0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2731f;}
L1e272a4:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2731f;}
L1e272a9:;
M32(ecx,8)=0x0u;
eax=0;
M32(ecx,12)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,324)=0x0u;
M32(ecx,328)=0x0u;
M32(ecx,332)=0x0u;
M32(ecx,340)=0xffffffffu;
M32(ecx,344)=0x0u;
M32(ecx,348)=0x0u;
M32(ecx,352)=0x0u;
M32(ecx,356)=0x0u;
esp+=4;return eax;
L1e2731f:;
eax=eax|0xffffffffu;
esp+=4;return eax;
}
u32 f_1e27330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e27330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=esi;
edi=M32(esi,36);
{u32 a=M32(esi,32),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e27354;}
L1e2734b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e27354:;
eax=M32(esi,16);
ecx=M32(eax+edi*4,0);
eax=(eax+edi*4);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27386;}
L1e27368:;
{u32 t=(esi+344);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(edi+1);
edi=M32(esp,0);esp+=4;
{u32 t=(esi+348),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(esi,36)=eax;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e27386:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e27393;}
L1e2738a:;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2743c;}
L1e27393:;
eax=(u8)ecx;
edx=ecx;
ecx=ecx&0x100u;
M32(ebp-0x4u,0)=eax;
edx=edx&0x200u;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e273e6;}
L1e273b1:;
esi=M32(ebp-0x8u,0);
ebx=eax;
L1e273b6:;
eax=M32(esi,4);
esi=(esi+4);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(u8)eax;
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
eax=0x200u;
if(!((i32)fr==0)){edx=eax;}
ebx=ebx+ecx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e273b6;}
L1e273d7:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
L1e273e6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2741f;}
L1e273ea:;
M32(ebx,12)=edx;
M32(ebx,8)=ecx;
eax=M32(esi,12);
eax=eax+M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,344);
ecx=M32(esi,348);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
eax=M32(esi,20);
ecx=M32(eax+edi*8,0);
eax=M32(eax+edi*8,4);
M32(ebx,20)=eax;
eax=M32(ebp-0x4u,0);
M32(ebx,16)=ecx;
M32(ebx,4)=eax;
L1e2741f:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2743c;}
L1e27425:;
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+1);
{u32 t=(esi+344);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esi,36)=eax;
{u32 t=(esi+348),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1e2743c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e27450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e27450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,64);
ebx=M32(eax,0);
edx=M32(eax,96);
M32(ebp-0xcu,0)=edx;
edx=esi;
eax=M32(ebx,28);
M32(ebp-0x4u,0)=eax;
CP(0x1e27476)g_esp=esp;eax=f_1e25a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e27511;}
L1e2747e:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
edx=0x1u;
ecx=M32(eax,4);
eax=M32(eax,0);
MV(esi,4)=x0;
M32(esi,20)=0x0u;
M32(esi,20)=ecx;
ecx=(esi+4);
M32(esi,16)=eax;
M32(esi,12)=eax;
CP(0x1e274aa)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e274ba;}
L1e274ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff79u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e274ba:;
edx=M32(ebp-0xcu,0);
ecx=(esi+4);
edx=M32(edx,16);
CP(0x1e274c8)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2750c;}
L1e274cd:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x1cu;
M32(esi,40)=eax;
eax=(ecx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=M32(eax,0);
eax=M32(eax,0);
M32(esi,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27518;}
L1e274e7:;
edx=0x1u;
ecx=(esi+4);
CP(0x1e274f4)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
M32(esi,24)=eax;
ecx=(esi+4);
CP(0x1e27504)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e27526;}
L1e2750c:;
eax=0xffffff78u;
L1e27511:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e27518:;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
L1e27526:;
edx=M32(ebp,8);
eax=M32(edx,16);
ecx=M32(edx,20);
M32(esi,48)=eax;
M32(esi,52)=ecx;
eax=M32(edx,24);
ecx=M32(edx,28);
M32(esi,56)=eax;
M32(esi,60)=ecx;
eax=M32(edx,12);
edx=esi;
ecx=M32(ebp-0x4u,0);
M32(esi,44)=eax;
eax=M32(esi,28);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x8u,0);
M32(esi,36)=eax;
eax=M32(ebx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1e27564)g_esp=esp;eax=f_1e259a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e275ce;}
L1e2756d:;
edi=0;
{u32 a=M32(ebx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2759b;}
L1e27574:;
eax=M32(esi,36);
edx=esi;
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1e27585)g_esp=esp;eax=f_1e259a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
M32(ecx+edi*4,0)=eax;
eax=M32(esi,0);
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e275ce;}
L1e27595:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27574;}
L1e2759b:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
eax=M32(eax,0);
ecx=M32(eax,12);
eax=M32(edx+ecx*4,284);
{u32 t=M32(edx+ecx*4,540);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
eax=M32(eax*4+0x2a50984u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x1e275c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e275ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff75u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e275e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e275e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(edx,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
ecx=(ebp-0x14u);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(edx,4);
edx=0x1u;
M64(ebp-0x14u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=eax;
CP(0x1e2760d)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2761b;}
L1e27611:;
eax=0xffffff79u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e2761b:;
eax=M32(esi,8);
edx=0;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2762d;}
L1e27625:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e27625;}
L1e2762d:;
ecx=(ebp-0x14u);
CP(0x1e27635)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e27644;}
L1e2763a:;
eax=0xffffff78u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e27644:;
ecx=M32(esi+eax*4,28);
eax=M32(ecx,0);
eax=M32(esi+eax*4,0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1e27660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e27660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x8u,0)=ecx;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=ebx;
MV(esi,0)=x0;
ecx=ebx;
MV(esi,16)=x0;
edx=(edi+25);
M64(esi,32)=v_lo64(x0);
M32(esi,36)=0x1u;
CP(0x1e27697)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x564342u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e279d1;}
L1e276a2:;
edx=(edi+17);
ecx=ebx;
CP(0x1e276ac)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edi+25);
M32(esi,0)=eax;
ecx=ebx;
CP(0x1e276b8)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279d1;}
L1e276c3:;
ecx=M32(esi,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e276d5;}
L1e276cb:;

L1e276d0:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1e276d0;}
L1e276d5:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e276e5;}
L1e276db:;

L1e276e0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1e276e0;}
L1e276e5:;
eax=(ecx+edx);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e279d1;}
L1e276f1:;
edx=0x1u;
ecx=ebx;
CP(0x1e276fd)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e2785f;}
L1e27706:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e27715;}
L1e2770b:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e27715:;
edx=0x5u;
ecx=ebx;
CP(0x1e27721)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ebx=(eax+1);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,324);
CP(0x1e27746)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2784a;}
L1e2774e:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2784a;}
L1e27759:;
{u32 t=(ecx+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,8)=eax;
L1e27762:;
eax=M32(esi,4);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e277b9;}
L1e2776b:;

L1e27770:;
edx=0x0u;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e27785;}
L1e27779:;

L1e27780:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1e27780;}
L1e27785:;
ecx=M32(ebp-0x4u,0);
CP(0x1e2778d)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279ce;}
L1e27798:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e277b1;}
L1e2779e:;

L1e277a0:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e277b1;}
L1e277a5:;
eax=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax+edi*4,0)=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e277a0;}
L1e277b1:;
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27770;}
L1e277b9:;
ebx=M32(ebp-0x4u,0);
L1e277bc:;
edx=0x4u;
ecx=ebx;
CP(0x1e277c8)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e279c5;}
L1e277d4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e277e2;}
L1e277d9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e279ce;}
L1e277e2:;
edx=0x20u;
ecx=ebx;
CP(0x1e277ee)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(esi,16)=eax;
ecx=ebx;
CP(0x1e277fd)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x4u;
M32(esi,20)=eax;
ecx=ebx;
CP(0x1e2780c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x1u;
ecx=ebx;
M32(esi,24)=eax;
CP(0x1e2781c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279ce;}
L1e27828:;
eax=M32(esi,12);
ebx=0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e27939;}
L1e27836:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2794a;}
L1e2783f:;
ebx=M32(esi,0);
ebx=ebx*M32(esi,4);
goto L1e2794a;
L1e2784a:;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e27762;}
L1e27855:;
edi=0xffffff75u;
goto L1e279d1;
L1e2785f:;
eax=M32(0x3cf3208u,0);
edi=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
CP(0x1e27881)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e278e2;}
L1e27885:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e278e2;}
L1e2788c:;
{u32 t=(ecx+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,8)=eax;
L1e27895:;
edx=0x1u;
ecx=ebx;
CP(0x1e278a1)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,4);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27908;}
L1e278aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e277bc;}
L1e278b2:;
edx=0x1u;
ecx=ebx;
CP(0x1e278be)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e278f3;}
L1e278c2:;
edx=0x5u;
ecx=ebx;
CP(0x1e278ce)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279ce;}
L1e278d7:;
ecx=(eax+1);
eax=M32(esi,8);
M32(eax+edi*4,0)=ecx;
goto L1e278fd;
L1e278e2:;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e27895;}
L1e278e9:;
edi=0xffffff75u;
goto L1e279d1;
L1e278f3:;
eax=M32(esi,8);
M32(eax+edi*4,0)=0x0u;
L1e278fd:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e278b2;}
L1e27903:;
goto L1e277bc;
L1e27908:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e277bc;}
L1e27910:;
edx=0x5u;
ecx=ebx;
CP(0x1e2791c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279ce;}
L1e27925:;
ecx=(eax+1);
eax=M32(esi,8);
M32(eax+edi*4,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27910;}
L1e27934:;
goto L1e277bc;
L1e27939:;
{u32 a=M32(esi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e27941;}
L1e2793d:;
ebx=0;
goto L1e2794a;
L1e27941:;
ecx=esi;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1e27948)g_esp=esp;eax=f_1e28610(ecx,0);esp+=4;edx=RG(edx);
ebx=eax;
L1e2794a:;
eax=M32(0x3cf3208u,0);
edi=(ebx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=edi;
CP(0x1e27970)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e279a8;}
L1e27974:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e279a8;}
L1e2797b:;
{u32 t=(ecx+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,32)=eax;
L1e27984:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e279b6;}
L1e2798a:;

L1e27990:;
edx=M32(esi,24);
ecx=M32(ebp-0x4u,0);
CP(0x1e2799b)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,32);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27990;}
L1e279a6:;
goto L1e279b8;
L1e279a8:;
M32(esi,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e27984;}
L1e279af:;
edi=0xffffff75u;
goto L1e279d1;
L1e279b6:;
if(((i32)fr==0)){goto L1e279c5;}
L1e279b8:;
eax=M32(esi,32);
ecx=M32(ebp,8);
{u32 a=M32(eax+ecx-0x4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e279ce;}
L1e279c5:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e279ce:;
edi=edi|0xffffffffu;
L1e279d1:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27a1e;}
L1e279d7:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e279f3;}
L1e279de:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e279f3)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e279f3:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e27a0f;}
L1e279fa:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e27a0f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e27a0f:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
L1e27a1e:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e27a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e27a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=ebx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edi;
esi=M32(edi,40);
edx=M32(edi,36);
M32(ebp-0xcu,0)=esi;
CP(0x1e27a53)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e27a99;}
L1e27a57:;
ecx=M32(edi,32);
ecx=M32(ecx+eax*4,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e27a7f;}
L1e27a64:;
eax=M32(ebp-0x4u,0);
edi=ecx;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx&0x7fffu;
edi=edi&0x7fffu;
ebx=M32(eax,8);
ebx=ebx-ecx;
goto L1e27aa1;
L1e27a7f:;
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
ecx=ebx;
CP(0x1e27a8e)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e27a99:;
eax=M32(ebp-0x4u,0);
edi=0;
ebx=M32(eax,8);
L1e27aa1:;
ecx=M32(ebp-0x8u,0);
edx=esi;
CP(0x1e27aab)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e27ace;}
L1e27ab1:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27ba6;}
L1e27aba:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=esi;
M32(ebp-0xcu,0)=esi;
CP(0x1e27ac8)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e27ab1;}
L1e27ace:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
eax=ebx;
eax=eax-edi;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27b80;}
L1e27b3c:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
edx=M32(ecx,20);
M32(ebp-0x14u,0)=edx;

L1e27b50:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
ecx=(eax+edi);
edx=M32(edx+ecx*4,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
if((fa>fb)){ecx=M32(ebp-0x10u,0);}
edi=edi+ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
ebx=ebx-ecx;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e27b50;}
L1e27b7d:;
esi=M32(ebp-0xcu,0);
L1e27b80:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,28);
edx=(u32)(i32)(i8)M8(ecx+edi,0);
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e27b9f;}
L1e27b91:;
CP(0x1e27b96)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e27b9f:;
edx=esi;
CP(0x1e27ba6)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1e27ba6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

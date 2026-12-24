#include "web.h"
u32 f_6dec60(u32,u32);
u32 f_6df180(u32,u32);
u32 f_6df2d0(u32,u32);
u32 f_6df310(u32,u32);
u32 f_6df700(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_6f8770(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_722270(u32,u32);
u32 f_745380(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7a00d0(u32,u32);
u32 f_7b3099(u32,u32);
u32 f_7bd3a0(u32,u32);
u32 f_7eac10(u32,u32);
u32 f_7ec160(u32,u32);
u32 f_7ec860(u32,u32);
u32 f_7ed410(u32,u32);
u32 f_7f0510(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f0800(u32,u32);
u32 f_7f0910(u32,u32);
u32 f_7f0a20(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7f0c60(u32,u32);
u32 f_802520(u32,u32);
u32 f_854440(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_86b860(u32,u32);
u32 f_870c40(u32,u32);
u32 f_88ce30(u32,u32);
u32 f_b39850(u32,u32);
u32 f_d79090(u32,u32);
u32 f_11f1b10(u32,u32);
u32 f_1200850(u32,u32);
u32 f_1205750(u32,u32);
u32 f_1967ca0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968d10(u32,u32);
u32 f_1969560(u32,u32);
u32 f_1969570(u32,u32);
u32 f_1969580(u32,u32);
u32 f_1969590(u32,u32);
u32 f_196e760(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_197e3e0(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_7a7374(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 df=0;
goto L7a7374;
L7a6a20:;
M32(ebp-0x18u,0)=0x3f0297eu;
eax=M32(ebp-0x18u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7374:;
ecx=(esi+24);
CP(0x7a737c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7a73d2;
L7a73d2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7456;}
L7a73da:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7401;}
L7a73e9:;

L7a73f0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a73f0;}
L7a7401:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a744d;}
L7a7433:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7a744d:;
M32(edi,12)=0x0u;
goto L7a749b;
L7a7456:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7482;}
L7a7463:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7a7482:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7a749b:;
eax=M32(ebp-0x718u,0);
ecx=M32(ebp-0x714u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x710u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x70cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x70cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a74ee;}
L7a74ce:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a74ee;}
L7a74d4:;
eax=M32(ebp-0x718u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a74ee;}
L7a74e0:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a74eb)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7a74ee:;
ecx=(esi+24);
CP(0x7a74f6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a7562;}
L7a7512:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a7562;}
L7a7518:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a7562;}
L7a7520:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a752b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7a7562;
L7a7530:;
M32(ebp-0x18u,0)=0x3bbd82cu;
eax=M32(ebp-0x18u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7562:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x3acu,0);
SG(ebx);SG(ebp);CP(0x7a7574)g_esp=esp;eax=f_7f0510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=(ebp-0x44cu);
CP(0x7a7581)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x454u);
M32(ebp-0x4u,0)=0x4u;
CP(0x7a7594)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x454u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3b0u,0);esp-=4;M32(esp,0)=t;}
CP(0x7a75aa)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=(ebp-0x454u);
CP(0x7a75b8)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x44cu);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7a75ca)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x3b0u,0);
edx=0xffffd8eeu;
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7a75df)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x9u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7a75f0:;
ecx=M8(edx+0x377039fu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a75f0;}
L7a760c:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7a761c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7a7627)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
edi=M32(esi+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7665;}
L7a7633:;
esi=0x6b726f77u;
L7a7638:;
ecx=(edi+16);
CP(0x7a7640)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a765e;}
L7a7645:;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a765e;}
L7a764a:;
eax=0x63617073u;
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a765e;}
L7a7654:;
eax=0x65u;
{u8 a=(u8)eax,b=M8(edi,28);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a76a1;}
L7a765e:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a7638;}
L7a7665:;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x34u,0);
M32(ebp-0xe8u,0)=eax;
M32(ebp-0xecu,0)=0x9u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7a7689)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4eu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a76ce;}
L7a7698:;
CP(0x7a769d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7a76ee;
L7a76a1:;
ecx=M32(ebp-0x20u,0);
CP(0x7a76a9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a78b8;}
L7a76c3:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7a78b8;
L7a76ce:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x46u;
edx=(esi+312);
CP(0x7a76df)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7a76ee:;
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7a76f9:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7a7711)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
CP(0x7a773d)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7a774c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37703a0u;
esp-=4;M32(esp,0)=eax;
CP(0x7a7760)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xecu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7a7776)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0xe8u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0xe8u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0xe8u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7a78b8;}
L7a77ac:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a78b8;}
L7a77b7:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a77c7:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7a77d6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a7800;}
L7a77e6:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a7800;}
L7a77f1:;
ecx=M32(ebp-0x54u,0);
CP(0x7a77f9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7a7815;
L7a7800:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a780d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7a7815:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a7821;}
L7a7819:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a7821:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7a7835)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7a784b;}
L7a7840:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7a784b:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7a7896;}
L7a7856:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7889;}
L7a7860:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7a786b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a7860;}
L7a7883:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7a7889:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a7856;}
L7a7893:;
esi=M32(ebp-0x38u,0);
L7a7896:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7a78a7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7a78b8:;
eax=M32(ebp-0x54u,0);
ecx=0x5u;
esi=M32(ebp-0x18u,0);
M32(ebp-0x788u,0)=edi;
M32(ebp-0x77cu,0)=ecx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7a78e0:;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7d00;}
L7a78ec:;
edx=M32(esi,0);
eax=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a7c34;}
L7a78fc:;
x1=v_q(M64(ebp-0x788u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a7974;}
L7a790d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7a6f;}
L7a7916:;
ecx=(edx+24);
CP(0x7a791e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x7a7928)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7a793f:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7953;}
L7a794e:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7969;}
L7a7953:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7961;}
L7a795a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7a793f;
L7a7961:;
ecx=0x29b20e0u;
M32(ebp-0x38u,0)=ecx;
L7a7969:;
edi=M32(ebp-0x38u,0);
L7a796c:;
edx=M32(ebp-0x2cu,0);
goto L7a7c39;
L7a7974:;
esi=S_tt(v_g(x1));
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7a7a6f;}
L7a7993:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a79b8;}
L7a799b:;
ecx=(edx+20);
CP(0x7a79a3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x10u);
ecx=ecx+eax;
M32(ebp-0x38u,0)=ecx;
edi=ecx;
goto L7a7c39;
L7a79b8:;
edi=(edx+24);
ecx=edi;
CP(0x7a79c2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7961;}
L7a79c9:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x45cu,0)=v_lo64(x0);
ecx=M32(ebp-0x458u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x45cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=edi;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7a7a1f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7a7a3b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7a5d;}
L7a7a4a:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a7969;}
L7a7a5d:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7961;}
L7a7a68:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7a7a3b;
L7a7a6f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a7b88;}
L7a7a79:;
switch(ecx){case 0:goto L7a7b6a;case 1:goto L7a7ae7;case 2:goto L7a7a80;case 3:goto L7a7b88;case 4:goto L7a7b3d;case 5:goto L7a796c;case 6:goto L7a7c0c;case 7:goto L7a7bf9;case 8:goto L7a7be0;case 9:goto L7a7c0c;case 10:goto L7a8663;case 11:goto L7a85d0;case 12:goto L7a8581;case 13:goto L7a8686;case 14:goto L7a862e;case 15:goto L7a8ea0;case 16:goto L7a8e0c;case 17:goto L7a8db5;case 18:goto L7a8ebd;case 19:goto L7a8e74;case 20:goto L7a966b;case 21:goto L7a95de;case 22:goto L7a958f;case 23:goto L7a9688;case 24:goto L7a963a;case 25:goto L7a9738;case 26:goto L7a9712;case 27:goto L7a96ff;case 28:goto L7a96ea;case 29:goto L7a9712;case 30:goto L7aa170;case 31:goto L7aa0e0;case 32:goto L7aa091;case 33:goto L7aa193;case 34:goto L7aa13e;case 35:goto L7aa9c1;case 36:goto L7aa930;case 37:goto L7aa8d9;case 38:goto L7aa9de;case 39:goto L7aa995;case 40:goto L7ab251;case 41:goto L7ab1ca;case 42:goto L7ab17b;case 43:goto L7ab26e;case 44:goto L7ab223;case 45:goto L7ab318;case 46:goto L7ab2f2;case 47:goto L7ab2df;case 48:goto L7ab2ca;case 49:goto L7ab2f2;case 50:goto L7abd40;case 51:goto L7abcb0;case 52:goto L7abc61;case 53:goto L7abd63;case 54:goto L7abd0e;case 55:goto L7ac591;case 56:goto L7ac500;case 57:goto L7ac4a9;case 58:goto L7ac5ae;case 59:goto L7ac565;case 60:goto L7acef1;case 61:goto L7ace6a;case 62:goto L7ace1b;case 63:goto L7acf0e;case 64:goto L7acec3;case 65:goto L7acfb8;case 66:goto L7acf92;case 67:goto L7acf7f;case 68:goto L7acf6a;case 69:goto L7acf92;case 70:goto L7ad9dd;case 71:goto L7ad950;case 72:goto L7ad901;case 73:goto L7ada00;case 74:goto L7ad9ab;case 75:goto L7ae221;case 76:goto L7ae190;case 77:goto L7ae139;case 78:goto L7ae23e;case 79:goto L7ae1f5;case 80:goto L7aeb11;case 81:goto L7aea8a;case 82:goto L7aea3b;case 83:goto L7aeb2e;case 84:goto L7aeae3;case 85:goto L7aebd8;case 86:goto L7aebb2;case 87:goto L7aeb9f;case 88:goto L7aeb8a;case 89:goto L7aebb2;case 90:goto L7af5fd;case 91:goto L7af570;case 92:goto L7af521;case 93:goto L7af620;case 94:goto L7af5cb;case 95:goto L7afe3e;case 96:goto L7afdad;case 97:goto L7afd56;case 98:goto L7afe5b;case 99:goto L7afe12;case 100:goto L7b0731;case 101:goto L7b06aa;case 102:goto L7b065b;case 103:goto L7b074e;case 104:goto L7b0703;case 105:goto L7b07f8;case 106:goto L7b07d2;case 107:goto L7b07bf;case 108:goto L7b07aa;case 109:goto L7b07d2;case 110:goto L7b1220;case 111:goto L7b1190;case 112:goto L7b1141;case 113:goto L7b1243;case 114:goto L7b11ee;case 115:goto L7b1a6e;case 116:goto L7b19dd;case 117:goto L7b1986;case 118:goto L7b1a8b;case 119:goto L7b1a42;case 120:goto L7b2321;case 121:goto L7b229a;case 122:goto L7b224b;case 123:goto L7b233e;case 124:goto L7b22f3;case 125:goto L7b23e8;case 126:goto L7b23c2;case 127:goto L7b23af;case 128:goto L7b239a;case 129:goto L7b23c2;case 130:goto L7b2e10;case 131:goto L7b2d80;case 132:goto L7b2d31;case 133:goto L7b2e33;case 134:goto L7b2dde;case 135:goto L7b365e;case 136:goto L7b35cd;case 137:goto L7b3576;case 138:goto L7b367b;case 139:goto L7b3632;case 140:goto L7b3f51;case 141:goto L7b3eca;case 142:goto L7b3e7b;case 143:goto L7b3f6e;case 144:goto L7b3f23;case 145:goto L7b4018;case 146:goto L7b3ff2;case 147:goto L7b3fdf;case 148:goto L7b3fca;case 149:goto L7b3ff2;case 150:goto L7b4a40;case 151:goto L7b49b0;case 152:goto L7b4961;case 153:goto L7b4a63;case 154:goto L7b4a0e;case 155:goto L7b5291;case 156:goto L7b5200;case 157:goto L7b51a9;case 158:goto L7b52ae;case 159:goto L7b5265;case 160:goto L7b5b81;case 161:goto L7b5afa;case 162:goto L7b5aab;case 163:goto L7b5b9e;case 164:goto L7b5b53;case 165:goto L7b5c48;case 166:goto L7b5c22;case 167:goto L7b5c0f;case 168:goto L7b5bfa;case 169:goto L7b5c22;case 170:goto L7b666d;case 171:goto L7b65e0;case 172:goto L7b6591;case 173:goto L7b6690;case 174:goto L7b663b;case 175:goto L7b6eb1;case 176:goto L7b6e20;case 177:goto L7b6dc9;case 178:goto L7b6ece;case 179:goto L7b6e85;case 180:goto L7b76ec;case 181:goto L7b7669;case 182:goto L7b7602;case 183:goto L7b770a;case 184:goto L7b76bf;case 185:goto L7b7434;case 186:goto L7b778e;case 187:goto L7b777b;case 188:goto L7b7762;case 189:goto L7b778e;case 190:goto L7b7e81;case 191:goto L7b7dfa;case 192:goto L7b7dab;case 193:goto L7b7e9e;case 194:goto L7b7e53;case 195:goto L7b7f48;case 196:goto L7b7f22;case 197:goto L7b7f0f;case 198:goto L7b7efa;case 199:goto L7b7f22;case 200:goto L7b8970;case 201:goto L7b88e0;case 202:goto L7b8891;case 203:goto L7b8993;case 204:goto L7b893e;case 205:goto L7b91c1;case 206:goto L7b9130;case 207:goto L7b90d9;case 208:goto L7b91de;case 209:goto L7b9195;case 210:goto L7b9abc;case 211:goto L7b9a3a;case 212:goto L7b99eb;case 213:goto L7b9ad9;case 214:goto L7b9a8e;case 215:goto L7b9b88;case 216:goto L7b9b62;case 217:goto L7b9b4f;case 218:goto L7b9b3a;case 219:goto L7b9b62;case 220:goto L7ba5b0;case 221:goto L7ba520;case 222:goto L7ba4d1;case 223:goto L7ba5d3;case 224:goto L7ba57e;case 225:goto L7bae01;case 226:goto L7bad70;case 227:goto L7bad19;case 228:goto L7bae1e;case 229:goto L7badd5;case 230:goto L7bb287;case 231:goto L7bb1fe;case 232:goto L7bb1b4;case 233:goto L7bb2a8;case 234:goto L7bb25a;case 235:goto L7bb34e;case 236:goto L7bb32a;case 237:goto L7bb318;case 238:goto L7bb307;case 239:goto L7bb32a;case 240:goto L7bbbc7;case 241:goto L7bbb3a;case 242:goto L7bbaf0;case 243:goto L7bbbe9;case 244:goto L7bbb96;case 245:goto L7bc412;case 246:goto L7bc381;case 247:goto L7bc333;case 248:goto L7bc42f;case 249:goto L7bc3e6;default:BADJMP(0x7a7a79,ecx);}
L7a7a80:;
M64(ebp-0x464u,0)=v_lo64(x1);
edx=M32(ebp-0x460u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x464u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
L7a7aca:;
edi=M32(ebp-0x2cu,0);
ecx=(edi+24);
CP(0x7a7ad5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
goto L7a7bbf;
L7a7ae7:;
edx=M32(ebp-0x784u,0);
eax=0;
ecx=M32(ebp-0x780u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
goto L7a7aca;
L7a7b3d:;
ecx=(edx+24);
CP(0x7a7b45)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x788u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7a7b55)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7a7bc4;
L7a7b6a:;
ecx=(edx+24);
CP(0x7a7b72)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x788u,0);
goto L7a7bc1;
L7a7b88:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
CP(0x7a7bb1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
L7a7bbf:;
edi=edi&esi;
L7a7bc1:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7a7bc4:;
edi=edi+eax;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x77cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7c22;}
L7a7bd4:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a7c0c;}
L7a7bd9:;
switch(eax){case 0:goto L7a796c;case 1:goto L7a7c0c;case 2:goto L7a7bf9;case 3:goto L7a7be0;case 4:goto L7a7c0c;case 5:goto L7a8663;case 6:goto L7a85d0;case 7:goto L7a8581;case 8:goto L7a8686;case 9:goto L7a862e;case 10:goto L7a8ea0;case 11:goto L7a8e0c;case 12:goto L7a8db5;case 13:goto L7a8ebd;case 14:goto L7a8e74;case 15:goto L7a966b;case 16:goto L7a95de;case 17:goto L7a958f;case 18:goto L7a9688;case 19:goto L7a963a;case 20:goto L7a9738;case 21:goto L7a9712;case 22:goto L7a96ff;case 23:goto L7a96ea;case 24:goto L7a9712;case 25:goto L7aa170;case 26:goto L7aa0e0;case 27:goto L7aa091;case 28:goto L7aa193;case 29:goto L7aa13e;case 30:goto L7aa9c1;case 31:goto L7aa930;case 32:goto L7aa8d9;case 33:goto L7aa9de;case 34:goto L7aa995;case 35:goto L7ab251;case 36:goto L7ab1ca;case 37:goto L7ab17b;case 38:goto L7ab26e;case 39:goto L7ab223;case 40:goto L7ab318;case 41:goto L7ab2f2;case 42:goto L7ab2df;case 43:goto L7ab2ca;case 44:goto L7ab2f2;case 45:goto L7abd40;case 46:goto L7abcb0;case 47:goto L7abc61;case 48:goto L7abd63;case 49:goto L7abd0e;case 50:goto L7ac591;case 51:goto L7ac500;case 52:goto L7ac4a9;case 53:goto L7ac5ae;case 54:goto L7ac565;case 55:goto L7acef1;case 56:goto L7ace6a;case 57:goto L7ace1b;case 58:goto L7acf0e;case 59:goto L7acec3;case 60:goto L7acfb8;case 61:goto L7acf92;case 62:goto L7acf7f;case 63:goto L7acf6a;case 64:goto L7acf92;case 65:goto L7ad9dd;case 66:goto L7ad950;case 67:goto L7ad901;case 68:goto L7ada00;case 69:goto L7ad9ab;case 70:goto L7ae221;case 71:goto L7ae190;case 72:goto L7ae139;case 73:goto L7ae23e;case 74:goto L7ae1f5;case 75:goto L7aeb11;case 76:goto L7aea8a;case 77:goto L7aea3b;case 78:goto L7aeb2e;case 79:goto L7aeae3;case 80:goto L7aebd8;case 81:goto L7aebb2;case 82:goto L7aeb9f;case 83:goto L7aeb8a;case 84:goto L7aebb2;case 85:goto L7af5fd;case 86:goto L7af570;case 87:goto L7af521;case 88:goto L7af620;case 89:goto L7af5cb;case 90:goto L7afe3e;case 91:goto L7afdad;case 92:goto L7afd56;case 93:goto L7afe5b;case 94:goto L7afe12;case 95:goto L7b0731;case 96:goto L7b06aa;case 97:goto L7b065b;case 98:goto L7b074e;case 99:goto L7b0703;case 100:goto L7b07f8;case 101:goto L7b07d2;case 102:goto L7b07bf;case 103:goto L7b07aa;case 104:goto L7b07d2;case 105:goto L7b1220;case 106:goto L7b1190;case 107:goto L7b1141;case 108:goto L7b1243;case 109:goto L7b11ee;case 110:goto L7b1a6e;case 111:goto L7b19dd;case 112:goto L7b1986;case 113:goto L7b1a8b;case 114:goto L7b1a42;case 115:goto L7b2321;case 116:goto L7b229a;case 117:goto L7b224b;case 118:goto L7b233e;case 119:goto L7b22f3;case 120:goto L7b23e8;case 121:goto L7b23c2;case 122:goto L7b23af;case 123:goto L7b239a;case 124:goto L7b23c2;case 125:goto L7b2e10;case 126:goto L7b2d80;case 127:goto L7b2d31;case 128:goto L7b2e33;case 129:goto L7b2dde;case 130:goto L7b365e;case 131:goto L7b35cd;case 132:goto L7b3576;case 133:goto L7b367b;case 134:goto L7b3632;case 135:goto L7b3f51;case 136:goto L7b3eca;case 137:goto L7b3e7b;case 138:goto L7b3f6e;case 139:goto L7b3f23;case 140:goto L7b4018;case 141:goto L7b3ff2;case 142:goto L7b3fdf;case 143:goto L7b3fca;case 144:goto L7b3ff2;case 145:goto L7b4a40;case 146:goto L7b49b0;case 147:goto L7b4961;case 148:goto L7b4a63;case 149:goto L7b4a0e;case 150:goto L7b5291;case 151:goto L7b5200;case 152:goto L7b51a9;case 153:goto L7b52ae;case 154:goto L7b5265;case 155:goto L7b5b81;case 156:goto L7b5afa;case 157:goto L7b5aab;case 158:goto L7b5b9e;case 159:goto L7b5b53;case 160:goto L7b5c48;case 161:goto L7b5c22;case 162:goto L7b5c0f;case 163:goto L7b5bfa;case 164:goto L7b5c22;case 165:goto L7b666d;case 166:goto L7b65e0;case 167:goto L7b6591;case 168:goto L7b6690;case 169:goto L7b663b;case 170:goto L7b6eb1;case 171:goto L7b6e20;case 172:goto L7b6dc9;case 173:goto L7b6ece;case 174:goto L7b6e85;case 175:goto L7b76ec;case 176:goto L7b7669;case 177:goto L7b7602;case 178:goto L7b770a;case 179:goto L7b76bf;case 180:goto L7b7434;case 181:goto L7b778e;case 182:goto L7b777b;case 183:goto L7b7762;case 184:goto L7b778e;case 185:goto L7b7e81;case 186:goto L7b7dfa;case 187:goto L7b7dab;case 188:goto L7b7e9e;case 189:goto L7b7e53;case 190:goto L7b7f48;case 191:goto L7b7f22;case 192:goto L7b7f0f;case 193:goto L7b7efa;case 194:goto L7b7f22;case 195:goto L7b8970;case 196:goto L7b88e0;case 197:goto L7b8891;case 198:goto L7b8993;case 199:goto L7b893e;case 200:goto L7b91c1;case 201:goto L7b9130;case 202:goto L7b90d9;case 203:goto L7b91de;case 204:goto L7b9195;case 205:goto L7b9abc;case 206:goto L7b9a3a;case 207:goto L7b99eb;case 208:goto L7b9ad9;case 209:goto L7b9a8e;case 210:goto L7b9b88;case 211:goto L7b9b62;case 212:goto L7b9b4f;case 213:goto L7b9b3a;case 214:goto L7b9b62;case 215:goto L7ba5b0;case 216:goto L7ba520;case 217:goto L7ba4d1;case 218:goto L7ba5d3;case 219:goto L7ba57e;case 220:goto L7bae01;case 221:goto L7bad70;case 222:goto L7bad19;case 223:goto L7bae1e;case 224:goto L7badd5;case 225:goto L7bb287;case 226:goto L7bb1fe;case 227:goto L7bb1b4;case 228:goto L7bb2a8;case 229:goto L7bb25a;case 230:goto L7bb34e;case 231:goto L7bb32a;case 232:goto L7bb318;case 233:goto L7bb307;case 234:goto L7bb32a;case 235:goto L7bbbc7;case 236:goto L7bbb3a;case 237:goto L7bbaf0;case 238:goto L7bbbe9;case 239:goto L7bbb96;case 240:goto L7bc412;case 241:goto L7bc381;case 242:goto L7bc333;case 243:goto L7bc42f;case 244:goto L7bc3e6;default:BADJMP(0x7a7bd9,eax);}
L7a7be0:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x788u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a796c;}
L7a7bf7:;
goto L7a7c22;
L7a7bf9:;
edx=(ebp-0x788u);
ecx=(edi+16);
CP(0x7a7c07)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7a7c1a;
L7a7c0c:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x788u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7a7c1a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a796c;}
L7a7c22:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7c31;}
L7a7c2c:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7a7bc4;
L7a7c31:;
edx=M32(ebp-0x2cu,0);
L7a7c34:;
edi=0x29b20e0u;
L7a7c39:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7cee;}
L7a7c43:;
esi=(edx+16);
ecx=esi;
CP(0x7a7c4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7cee;}
L7a7c55:;
ecx=esi;
CP(0x7a7c5c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7a7ce4;}
L7a7c66:;
ecx=M32(ebp-0x20u,0);
CP(0x7a7c6e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7a7c79)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x38u,0)=eax;
CP(0x7a7c83)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7a7c8e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a7c9b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7a7cb0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7cc4;}
L7a7cbc:;
eax=M32(ebp-0x38u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7cd7;}
L7a7cc4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7cd2;}
L7a7ccb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7a7cb0;
L7a7cd2:;
edx=0x29b20e0u;
L7a7cd7:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7ce6;}
L7a7cdd:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7a7ce4:;
edx=0;
L7a7ce6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a7daf;}
L7a7cee:;
esi=M32(ebp-0x2cu,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcaaa;}
L7a7cfb:;
goto L7a7ded;
L7a7d00:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a7d25;}
L7a7d05:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a7d1e;}
L7a7d0a:;
ecx=M32(ebp-0x20u,0);
CP(0x7a7d12)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
edi=M32(eax+ecx*4,1496);
goto L7a7d31;
L7a7d1e:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L7a7d2a;
L7a7d25:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L7a7d2a:;
CP(0x7a7d2f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L7a7d31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7da0;}
L7a7d39:;
ecx=M32(ebp-0x20u,0);
CP(0x7a7d41)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7a7d4c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x2cu,0)=eax;
CP(0x7a7d57)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a7d64)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7a7d76:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7d8a;}
L7a7d82:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a7d98;}
L7a7d8a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a7d9d;}
L7a7d91:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7a7d76;
L7a7d98:;
esi=M32(ebp-0x18u,0);
goto L7a7da5;
L7a7d9d:;
esi=M32(ebp-0x18u,0);
L7a7da0:;
edx=0x29b20e0u;
L7a7da5:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc47;}
L7a7daf:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a9055;}
L7a7db9:;
x0=MV(edx,0);
edx=M32(ebp-0x3cu,0);
esi=(ebp-0x798u);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x3cu,0)=edx;
MV(ebp-0x798u,0)=x0;
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7a7ddc:;
ecx=M32(ebp-0x77cu,0);
edi=M32(ebp-0x788u,0);
goto L7a78e0;
L7a7ded:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9013;}
L7a7dfd:;
ecx=M32(ebp-0x77cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a7e1f;}
L7a7e07:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7e1f:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7e4e;}
L7a7e24:;
x1=v_q(M64(ebp-0x788u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a7e91;}
L7a7e36:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7e4e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7e80;}
L7a7e53:;
ecx=(ebp-0x788u);
CP(0x7a7e5e)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a7e7a;}
L7a7e62:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7e7a:;
ecx=M32(ebp-0x77cu,0);
L7a7e80:;
x1=v_q(M64(ebp-0x788u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8570;}
L7a7e91:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7a8570;}
L7a7eab:;
x0=(V){0,0,0,0};
M32(ebp-0xf50u,0)=0x0u;
edx=(ebp-0xfb8u);
M64(ebp-0xf58u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xfb8u,0)=x0;
MV(ebp-0xfa8u,0)=x0;
MV(ebp-0xf98u,0)=x0;
MV(ebp-0xf88u,0)=x0;
MV(ebp-0xf78u,0)=x0;
MV(ebp-0xf68u,0)=x0;
CP(0x7a7ef7)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0xfb8u);
eax=(ebp-0xf0u);
M32(ebp-0xf0u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a7f13)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x77cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a7f3a;}
L7a7f21:;
x1=v_q(M64(ebp-0x788u,0));
ecx=(ebp-0xfb8u);
g_x1=x1;CP(0x7a7f34)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xf0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7a7f3a:;
edx=(ebp-0xf0u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0xfb8u);
CP(0x7a7f4c)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xf0u,0);
edi=edi-eax;
eax=(ebp-0x788u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a7f62)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0xf0u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7a7f9a;}
L7a7f76:;
edx=edx+ecx;
eax=(ebp-0x788u);
edi=edi-ecx;
M32(ebp-0xf0u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a7f8e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0xf0u,0)=eax;
L7a7f9a:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a7fa5:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a7fb1:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x38u,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7a7fcb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x18u,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a8191;}
L7a7fda:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a7feb:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7a800c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7a8017)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8034;}
L7a8028:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7a803b;
L7a8034:;
M32(ebp-0x48u,0)=0xffffffffu;
L7a803b:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8051;}
L7a8048:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a8054;
L7a8051:;
eax=eax|0xffffffffu;
L7a8054:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a80a6;}
L7a805d:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a8092;}
L7a8062:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8074)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a811c;}
L7a8085:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a811c;}
L7a808d:;
goto L7bcb68;
L7a8092:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7a80a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7a80b1;
L7a80a6:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a80b1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7a80b1:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a80c3;}
L7a80bb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a80c3:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a80ec;}
L7a80ca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a80ec;}
L7a80ce:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7a80e6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7a80ec:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8105;}
L7a80f3:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7a8100)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7a8119;
L7a8105:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8119:;
ecx=M32(ebp-0x28u,0);
L7a811c:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0xf4u,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
CP(0x7a814f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7a8157)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a818e;}
L7a8167:;
ecx=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L7a8180:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8180;}
L7a818e:;
M32(esi,8)=edx;
L7a8191:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a81b5;}
L7a8195:;
eax=(ebp-0xf8u);
M32(ebp-0xf8u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7a81ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7a82b9;
L7a81b5:;
ecx=(edi-0x1u);
CP(0x7a81bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a81de;}
L7a81c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a81de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a81fb:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7a820b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8233;}
L7a821c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8233;}
L7a8227:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7a8231)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7a8246;
L7a8233:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8246:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8258;}
L7a8250:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a8258:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0xfcu,0)=eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
CP(0x7a8281)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7a82b6;}
L7a8285:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7a8290:;
ecx=M32(ebp-0x24u,0);
CP(0x7a8298)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8290;}
L7a82b0:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x1cu,0);
L7a82b6:;
ecx=M32(ebp-0x28u,0);
L7a82b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7a82d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a84aa;}
L7a82dc:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
M32(ebp-0x24u,0)=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x1cu,0)=edi;
L7a82f0:;
ecx=esi;
CP(0x7a82f7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8344;}
L7a82fe:;
eax=M32(ebp-0x24u,0);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x79cu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0x7a8u,0)=v_lo64(x0);
CP(0x7a8323)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x7a8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7a8337)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7a8344:;
eax=M32(ebp-0x24u,0);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a82f0;}
L7a8353:;
{u32 a=M32(ebp-0x18u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7a8368:;
ecx=(esi+20);
CP(0x7a8370)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
CP(0x7a8384)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(ebp-0x1cu,0);
edx=eax;
M32(ebp-0x20u,0)=edx;
ecx=(edi-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a83a3;}
L7a8397:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
goto L7a83aa;
L7a83a3:;
M32(ebp-0x28u,0)=0xffffffffu;
L7a83aa:;
ecx=M32(ebp-0x24u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a83c0;}
L7a83b7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a83c3;
L7a83c0:;
eax=eax|0xffffffffu;
L7a83c3:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a840b;}
L7a83cc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L7a83f8;}
L7a83d4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a83dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8479;}
L7a83eb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8479;}
L7a83f3:;
goto L7bcb68;
L7a83f8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8401)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x28u,0)=edx;
goto L7a841b;
L7a840b:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a8416)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x28u,0)=eax;
L7a841b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8427;}
L7a841f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a8427:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a844e;}
L7a842e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a844e;}
L7a8432:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7a8448)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L7a844e:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8465;}
L7a8455:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
CP(0x7a8460)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7a8479;
L7a8465:;
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8476)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8479:;
ecx=M32(ebp-0x20u,0);
eax=edi;
eax=eax-M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x28u,0);
M32(ebp-0x100u,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x7a84aa)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7a84aa:;
ecx=(esi+20);
CP(0x7a84b2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8538;}
L7a84cd:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7a84e0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a852a;}
L7a84e6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x7b8u,0)=eax;
M32(ebp-0x7b4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x7b0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x7acu,0)=eax;
eax=(ebp-0x7b8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7a851d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7a852a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a84e0;}
L7a8535:;
edx=M32(ebp-0x18u,0);
L7a8538:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8558;}
L7a8543:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7a8555)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7a8558:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x788u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7a8569)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7a9010;
L7a8570:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a8686;}
L7a857a:;
switch(ecx){case 0:goto L7a8663;case 1:goto L7a85d0;case 2:goto L7a8581;case 3:goto L7a8686;case 4:goto L7a862e;case 5:goto L7a8ea0;case 6:goto L7a8e0c;case 7:goto L7a8db5;case 8:goto L7a8ebd;case 9:goto L7a8e74;case 10:goto L7a966b;case 11:goto L7a95de;case 12:goto L7a958f;case 13:goto L7a9688;case 14:goto L7a963a;case 15:goto L7a9738;case 16:goto L7a9712;case 17:goto L7a96ff;case 18:goto L7a96ea;case 19:goto L7a9712;case 20:goto L7aa170;case 21:goto L7aa0e0;case 22:goto L7aa091;case 23:goto L7aa193;case 24:goto L7aa13e;case 25:goto L7aa9c1;case 26:goto L7aa930;case 27:goto L7aa8d9;case 28:goto L7aa9de;case 29:goto L7aa995;case 30:goto L7ab251;case 31:goto L7ab1ca;case 32:goto L7ab17b;case 33:goto L7ab26e;case 34:goto L7ab223;case 35:goto L7ab318;case 36:goto L7ab2f2;case 37:goto L7ab2df;case 38:goto L7ab2ca;case 39:goto L7ab2f2;case 40:goto L7abd40;case 41:goto L7abcb0;case 42:goto L7abc61;case 43:goto L7abd63;case 44:goto L7abd0e;case 45:goto L7ac591;case 46:goto L7ac500;case 47:goto L7ac4a9;case 48:goto L7ac5ae;case 49:goto L7ac565;case 50:goto L7acef1;case 51:goto L7ace6a;case 52:goto L7ace1b;case 53:goto L7acf0e;case 54:goto L7acec3;case 55:goto L7acfb8;case 56:goto L7acf92;case 57:goto L7acf7f;case 58:goto L7acf6a;case 59:goto L7acf92;case 60:goto L7ad9dd;case 61:goto L7ad950;case 62:goto L7ad901;case 63:goto L7ada00;case 64:goto L7ad9ab;case 65:goto L7ae221;case 66:goto L7ae190;case 67:goto L7ae139;case 68:goto L7ae23e;case 69:goto L7ae1f5;case 70:goto L7aeb11;case 71:goto L7aea8a;case 72:goto L7aea3b;case 73:goto L7aeb2e;case 74:goto L7aeae3;case 75:goto L7aebd8;case 76:goto L7aebb2;case 77:goto L7aeb9f;case 78:goto L7aeb8a;case 79:goto L7aebb2;case 80:goto L7af5fd;case 81:goto L7af570;case 82:goto L7af521;case 83:goto L7af620;case 84:goto L7af5cb;case 85:goto L7afe3e;case 86:goto L7afdad;case 87:goto L7afd56;case 88:goto L7afe5b;case 89:goto L7afe12;case 90:goto L7b0731;case 91:goto L7b06aa;case 92:goto L7b065b;case 93:goto L7b074e;case 94:goto L7b0703;case 95:goto L7b07f8;case 96:goto L7b07d2;case 97:goto L7b07bf;case 98:goto L7b07aa;case 99:goto L7b07d2;case 100:goto L7b1220;case 101:goto L7b1190;case 102:goto L7b1141;case 103:goto L7b1243;case 104:goto L7b11ee;case 105:goto L7b1a6e;case 106:goto L7b19dd;case 107:goto L7b1986;case 108:goto L7b1a8b;case 109:goto L7b1a42;case 110:goto L7b2321;case 111:goto L7b229a;case 112:goto L7b224b;case 113:goto L7b233e;case 114:goto L7b22f3;case 115:goto L7b23e8;case 116:goto L7b23c2;case 117:goto L7b23af;case 118:goto L7b239a;case 119:goto L7b23c2;case 120:goto L7b2e10;case 121:goto L7b2d80;case 122:goto L7b2d31;case 123:goto L7b2e33;case 124:goto L7b2dde;case 125:goto L7b365e;case 126:goto L7b35cd;case 127:goto L7b3576;case 128:goto L7b367b;case 129:goto L7b3632;case 130:goto L7b3f51;case 131:goto L7b3eca;case 132:goto L7b3e7b;case 133:goto L7b3f6e;case 134:goto L7b3f23;case 135:goto L7b4018;case 136:goto L7b3ff2;case 137:goto L7b3fdf;case 138:goto L7b3fca;case 139:goto L7b3ff2;case 140:goto L7b4a40;case 141:goto L7b49b0;case 142:goto L7b4961;case 143:goto L7b4a63;case 144:goto L7b4a0e;case 145:goto L7b5291;case 146:goto L7b5200;case 147:goto L7b51a9;case 148:goto L7b52ae;case 149:goto L7b5265;case 150:goto L7b5b81;case 151:goto L7b5afa;case 152:goto L7b5aab;case 153:goto L7b5b9e;case 154:goto L7b5b53;case 155:goto L7b5c48;case 156:goto L7b5c22;case 157:goto L7b5c0f;case 158:goto L7b5bfa;case 159:goto L7b5c22;case 160:goto L7b666d;case 161:goto L7b65e0;case 162:goto L7b6591;case 163:goto L7b6690;case 164:goto L7b663b;case 165:goto L7b6eb1;case 166:goto L7b6e20;case 167:goto L7b6dc9;case 168:goto L7b6ece;case 169:goto L7b6e85;case 170:goto L7b76ec;case 171:goto L7b7669;case 172:goto L7b7602;case 173:goto L7b770a;case 174:goto L7b76bf;case 175:goto L7b7434;case 176:goto L7b778e;case 177:goto L7b777b;case 178:goto L7b7762;case 179:goto L7b778e;case 180:goto L7b7e81;case 181:goto L7b7dfa;case 182:goto L7b7dab;case 183:goto L7b7e9e;case 184:goto L7b7e53;case 185:goto L7b7f48;case 186:goto L7b7f22;case 187:goto L7b7f0f;case 188:goto L7b7efa;case 189:goto L7b7f22;case 190:goto L7b8970;case 191:goto L7b88e0;case 192:goto L7b8891;case 193:goto L7b8993;case 194:goto L7b893e;case 195:goto L7b91c1;case 196:goto L7b9130;case 197:goto L7b90d9;case 198:goto L7b91de;case 199:goto L7b9195;case 200:goto L7b9abc;case 201:goto L7b9a3a;case 202:goto L7b99eb;case 203:goto L7b9ad9;case 204:goto L7b9a8e;case 205:goto L7b9b88;case 206:goto L7b9b62;case 207:goto L7b9b4f;case 208:goto L7b9b3a;case 209:goto L7b9b62;case 210:goto L7ba5b0;case 211:goto L7ba520;case 212:goto L7ba4d1;case 213:goto L7ba5d3;case 214:goto L7ba57e;case 215:goto L7bae01;case 216:goto L7bad70;case 217:goto L7bad19;case 218:goto L7bae1e;case 219:goto L7badd5;case 220:goto L7bb287;case 221:goto L7bb1fe;case 222:goto L7bb1b4;case 223:goto L7bb2a8;case 224:goto L7bb25a;case 225:goto L7bb34e;case 226:goto L7bb32a;case 227:goto L7bb318;case 228:goto L7bb307;case 229:goto L7bb32a;case 230:goto L7bbbc7;case 231:goto L7bbb3a;case 232:goto L7bbaf0;case 233:goto L7bbbe9;case 234:goto L7bbb96;case 235:goto L7bc412;case 236:goto L7bc381;case 237:goto L7bc333;case 238:goto L7bc42f;case 239:goto L7bc3e6;default:BADJMP(0x7a857a,ecx);}
L7a8581:;
M64(ebp-0x46cu,0)=v_lo64(x1);
edx=M32(ebp-0x468u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x46cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7a86af;
L7a85d0:;
edi=M32(ebp-0x788u,0);
eax=0;
edx=M32(ebp-0x784u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x780u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7a86ad;
L7a862e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7a863b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x788u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7a864b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7a86d1;
L7a8663:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7a8670)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x788u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7a86d4;
L7a8686:;
ecx=M32(ebp-0x788u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x788u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7a86ad:;
esi=esi^eax;
L7a86af:;
edi=M32(ebp-0x2cu,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7a86bf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7a86d1:;
esi=M32(ebp-0x2cu,0);
L7a86d4:;
edi=edi+eax;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a86eb;}
L7a86df:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8fc0;}
L7a86eb:;
ecx=esi;
CP(0x7a86f2)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8d7d;}
L7a86fd:;
x0=(V){0,0,0,0};
M32(ebp-0xfc0u,0)=eax;
edx=(ebp-0x1028u);
M64(ebp-0xfc8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1028u,0)=x0;
MV(ebp-0x1018u,0)=x0;
MV(ebp-0x1008u,0)=x0;
MV(ebp-0xff8u,0)=x0;
MV(ebp-0xfe8u,0)=x0;
MV(ebp-0xfd8u,0)=x0;
CP(0x7a8745)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1028u);
eax=(ebp-0x104u);
M32(ebp-0x104u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a8761)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x77cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8788;}
L7a876f:;
x1=v_q(M64(ebp-0x788u,0));
ecx=(ebp-0x1028u);
g_x1=x1;CP(0x7a8782)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x104u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7a8788:;
edx=(ebp-0x104u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1028u);
CP(0x7a879a)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x104u,0);
edi=edi-eax;
eax=(ebp-0x788u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a87b0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x104u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7a87e8;}
L7a87c4:;
edx=edx+ecx;
eax=(ebp-0x788u);
edi=edi-ecx;
M32(ebp-0x104u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a87dc)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x104u,0)=eax;
L7a87e8:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a87f3:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a87ff:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x38u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7a8814)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a89d3;}
L7a8823:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a8834:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7a8855)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7a8860)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a887d;}
L7a8871:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7a8884;
L7a887d:;
M32(ebp-0x48u,0)=0xffffffffu;
L7a8884:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a889a;}
L7a8891:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a889d;
L7a889a:;
eax=eax|0xffffffffu;
L7a889d:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a88ef;}
L7a88a6:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a88db;}
L7a88ab:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a88bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8965;}
L7a88ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8965;}
L7a88d6:;
goto L7bcb68;
L7a88db:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7a88ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7a88fa;
L7a88ef:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a88fa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7a88fa:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a890c;}
L7a8904:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a890c:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8935;}
L7a8913:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8935;}
L7a8917:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7a892f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7a8935:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a894e;}
L7a893c:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7a8949)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7a8962;
L7a894e:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a895f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8962:;
ecx=M32(ebp-0x28u,0);
L7a8965:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x108u,0)=eax;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
CP(0x7a8998)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7a89a0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a89d0;}
L7a89b0:;
ecx=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L7a89c2:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a89c2;}
L7a89d0:;
M32(esi,8)=edx;
L7a89d3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a89f7;}
L7a89d7:;
eax=(ebp-0x10cu);
M32(ebp-0x10cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7a89f0)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7a8af9;
L7a89f7:;
ecx=(edi-0x1u);
CP(0x7a89ff)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a8a20;}
L7a8a08:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a8a20:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a8a3d:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7a8a4d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8a75;}
L7a8a5e:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8a75;}
L7a8a69:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7a8a73)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7a8a88;
L7a8a75:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8a85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8a88:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8a9a;}
L7a8a92:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a8a9a:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x110u,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x7a8ac3)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7a8af6;}
L7a8ac7:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7a8ad0:;
ecx=esi;
CP(0x7a8ad7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7a8ad0;}
L7a8af0:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x1cu,0);
L7a8af6:;
ecx=M32(ebp-0x28u,0);
L7a8af9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7a8b10)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a8cea;}
L7a8b1c:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
M32(ebp-0x18u,0)=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x1cu,0)=edi;
L7a8b30:;
ecx=esi;
CP(0x7a8b37)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8b84;}
L7a8b3e:;
eax=M32(ebp-0x18u,0);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x7bcu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0x7c8u,0)=v_lo64(x0);
CP(0x7a8b63)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x7c8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7a8b77)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7a8b84:;
eax=M32(ebp-0x18u,0);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a8b30;}
L7a8b93:;
{u32 a=M32(ebp-0x3cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7a8ba8:;
ecx=(esi+20);
CP(0x7a8bb0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
CP(0x7a8bc4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(ebp-0x1cu,0);
edx=eax;
M32(ebp-0x20u,0)=edx;
ecx=(edi-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8be3;}
L7a8bd7:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
goto L7a8bea;
L7a8be3:;
M32(ebp-0x28u,0)=0xffffffffu;
L7a8bea:;
ecx=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a8c00;}
L7a8bf7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a8c03;
L7a8c00:;
eax=eax|0xffffffffu;
L7a8c03:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a8c4b;}
L7a8c0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L7a8c38;}
L7a8c14:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8c1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8cb9;}
L7a8c2b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8cb9;}
L7a8c33:;
goto L7bcb68;
L7a8c38:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8c41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x28u,0)=edx;
goto L7a8c5b;
L7a8c4b:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a8c56)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x28u,0)=eax;
L7a8c5b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a8c67;}
L7a8c5f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a8c67:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8c8e;}
L7a8c6e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8c8e;}
L7a8c72:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x38u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7a8c88)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L7a8c8e:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8ca5;}
L7a8c95:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
CP(0x7a8ca0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7a8cb9;
L7a8ca5:;
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a8cb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a8cb9:;
ecx=M32(ebp-0x20u,0);
eax=edi;
eax=eax-M32(ebp-0x2cu,0);
edi=edi-M32(ebp-0x2cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x28u,0);
M32(ebp-0x114u,0)=eax;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
CP(0x7a8cea)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7a8cea:;
ecx=(esi+20);
CP(0x7a8cf2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a8538;}
L7a8d0d:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7a8d20:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8d6a;}
L7a8d26:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x7d8u,0)=eax;
M32(ebp-0x7d4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x7d0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x7ccu,0)=eax;
eax=(ebp-0x7d8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7a8d5d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7a8d6a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a8d20;}
L7a8d75:;
edx=M32(ebp-0x18u,0);
goto L7a8538;
L7a8d7d:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x7e4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x7e0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x7e8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a8ebd;}
L7a8dae:;
switch(eax){case 0:goto L7a8ea0;case 1:goto L7a8e0c;case 2:goto L7a8db5;case 3:goto L7a8ebd;case 4:goto L7a8e74;case 5:goto L7a966b;case 6:goto L7a95de;case 7:goto L7a958f;case 8:goto L7a9688;case 9:goto L7a963a;case 10:goto L7a9738;case 11:goto L7a9712;case 12:goto L7a96ff;case 13:goto L7a96ea;case 14:goto L7a9712;case 15:goto L7aa170;case 16:goto L7aa0e0;case 17:goto L7aa091;case 18:goto L7aa193;case 19:goto L7aa13e;case 20:goto L7aa9c1;case 21:goto L7aa930;case 22:goto L7aa8d9;case 23:goto L7aa9de;case 24:goto L7aa995;case 25:goto L7ab251;case 26:goto L7ab1ca;case 27:goto L7ab17b;case 28:goto L7ab26e;case 29:goto L7ab223;case 30:goto L7ab318;case 31:goto L7ab2f2;case 32:goto L7ab2df;case 33:goto L7ab2ca;case 34:goto L7ab2f2;case 35:goto L7abd40;case 36:goto L7abcb0;case 37:goto L7abc61;case 38:goto L7abd63;case 39:goto L7abd0e;case 40:goto L7ac591;case 41:goto L7ac500;case 42:goto L7ac4a9;case 43:goto L7ac5ae;case 44:goto L7ac565;case 45:goto L7acef1;case 46:goto L7ace6a;case 47:goto L7ace1b;case 48:goto L7acf0e;case 49:goto L7acec3;case 50:goto L7acfb8;case 51:goto L7acf92;case 52:goto L7acf7f;case 53:goto L7acf6a;case 54:goto L7acf92;case 55:goto L7ad9dd;case 56:goto L7ad950;case 57:goto L7ad901;case 58:goto L7ada00;case 59:goto L7ad9ab;case 60:goto L7ae221;case 61:goto L7ae190;case 62:goto L7ae139;case 63:goto L7ae23e;case 64:goto L7ae1f5;case 65:goto L7aeb11;case 66:goto L7aea8a;case 67:goto L7aea3b;case 68:goto L7aeb2e;case 69:goto L7aeae3;case 70:goto L7aebd8;case 71:goto L7aebb2;case 72:goto L7aeb9f;case 73:goto L7aeb8a;case 74:goto L7aebb2;case 75:goto L7af5fd;case 76:goto L7af570;case 77:goto L7af521;case 78:goto L7af620;case 79:goto L7af5cb;case 80:goto L7afe3e;case 81:goto L7afdad;case 82:goto L7afd56;case 83:goto L7afe5b;case 84:goto L7afe12;case 85:goto L7b0731;case 86:goto L7b06aa;case 87:goto L7b065b;case 88:goto L7b074e;case 89:goto L7b0703;case 90:goto L7b07f8;case 91:goto L7b07d2;case 92:goto L7b07bf;case 93:goto L7b07aa;case 94:goto L7b07d2;case 95:goto L7b1220;case 96:goto L7b1190;case 97:goto L7b1141;case 98:goto L7b1243;case 99:goto L7b11ee;case 100:goto L7b1a6e;case 101:goto L7b19dd;case 102:goto L7b1986;case 103:goto L7b1a8b;case 104:goto L7b1a42;case 105:goto L7b2321;case 106:goto L7b229a;case 107:goto L7b224b;case 108:goto L7b233e;case 109:goto L7b22f3;case 110:goto L7b23e8;case 111:goto L7b23c2;case 112:goto L7b23af;case 113:goto L7b239a;case 114:goto L7b23c2;case 115:goto L7b2e10;case 116:goto L7b2d80;case 117:goto L7b2d31;case 118:goto L7b2e33;case 119:goto L7b2dde;case 120:goto L7b365e;case 121:goto L7b35cd;case 122:goto L7b3576;case 123:goto L7b367b;case 124:goto L7b3632;case 125:goto L7b3f51;case 126:goto L7b3eca;case 127:goto L7b3e7b;case 128:goto L7b3f6e;case 129:goto L7b3f23;case 130:goto L7b4018;case 131:goto L7b3ff2;case 132:goto L7b3fdf;case 133:goto L7b3fca;case 134:goto L7b3ff2;case 135:goto L7b4a40;case 136:goto L7b49b0;case 137:goto L7b4961;case 138:goto L7b4a63;case 139:goto L7b4a0e;case 140:goto L7b5291;case 141:goto L7b5200;case 142:goto L7b51a9;case 143:goto L7b52ae;case 144:goto L7b5265;case 145:goto L7b5b81;case 146:goto L7b5afa;case 147:goto L7b5aab;case 148:goto L7b5b9e;case 149:goto L7b5b53;case 150:goto L7b5c48;case 151:goto L7b5c22;case 152:goto L7b5c0f;case 153:goto L7b5bfa;case 154:goto L7b5c22;case 155:goto L7b666d;case 156:goto L7b65e0;case 157:goto L7b6591;case 158:goto L7b6690;case 159:goto L7b663b;case 160:goto L7b6eb1;case 161:goto L7b6e20;case 162:goto L7b6dc9;case 163:goto L7b6ece;case 164:goto L7b6e85;case 165:goto L7b76ec;case 166:goto L7b7669;case 167:goto L7b7602;case 168:goto L7b770a;case 169:goto L7b76bf;case 170:goto L7b7434;case 171:goto L7b778e;case 172:goto L7b777b;case 173:goto L7b7762;case 174:goto L7b778e;case 175:goto L7b7e81;case 176:goto L7b7dfa;case 177:goto L7b7dab;case 178:goto L7b7e9e;case 179:goto L7b7e53;case 180:goto L7b7f48;case 181:goto L7b7f22;case 182:goto L7b7f0f;case 183:goto L7b7efa;case 184:goto L7b7f22;case 185:goto L7b8970;case 186:goto L7b88e0;case 187:goto L7b8891;case 188:goto L7b8993;case 189:goto L7b893e;case 190:goto L7b91c1;case 191:goto L7b9130;case 192:goto L7b90d9;case 193:goto L7b91de;case 194:goto L7b9195;case 195:goto L7b9abc;case 196:goto L7b9a3a;case 197:goto L7b99eb;case 198:goto L7b9ad9;case 199:goto L7b9a8e;case 200:goto L7b9b88;case 201:goto L7b9b62;case 202:goto L7b9b4f;case 203:goto L7b9b3a;case 204:goto L7b9b62;case 205:goto L7ba5b0;case 206:goto L7ba520;case 207:goto L7ba4d1;case 208:goto L7ba5d3;case 209:goto L7ba57e;case 210:goto L7bae01;case 211:goto L7bad70;case 212:goto L7bad19;case 213:goto L7bae1e;case 214:goto L7badd5;case 215:goto L7bb287;case 216:goto L7bb1fe;case 217:goto L7bb1b4;case 218:goto L7bb2a8;case 219:goto L7bb25a;case 220:goto L7bb34e;case 221:goto L7bb32a;case 222:goto L7bb318;case 223:goto L7bb307;case 224:goto L7bb32a;case 225:goto L7bbbc7;case 226:goto L7bbb3a;case 227:goto L7bbaf0;case 228:goto L7bbbe9;case 229:goto L7bbb96;case 230:goto L7bc412;case 231:goto L7bc381;case 232:goto L7bc333;case 233:goto L7bc42f;case 234:goto L7bc3e6;default:BADJMP(0x7a8dae,eax);}
L7a8db5:;
x0=v_q(M64(ebp-0x7e8u,0));
M64(ebp-0x474u,0)=v_lo64(x0);
ecx=M32(ebp-0x470u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x474u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7a8ede;
L7a8e0c:;
eax=M32(edi,20);
edx=0;
edi=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
if((fa!=fb)){edx=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x466f45du;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7a8e6c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x38u,0);
goto L7a8ee6;
L7a8e74:;
ecx=M32(ebp-0x18u,0);
CP(0x7a8e7c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a8e89)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7a8efb;
L7a8ea0:;
ecx=(esi+24);
CP(0x7a8ea8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7a8efe;
L7a8ebd:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7a8ede:;
ecx=M32(ebp-0x18u,0);
CP(0x7a8ee6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7a8ee6:;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7a8efb:;
esi=M32(ebp-0x2cu,0);
L7a8efe:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8f7b;}
L7a8f06:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a8f26;}
L7a8f15:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a8f15;}
L7a8f26:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8f72;}
L7a8f58:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7a8f72:;
M32(edi,12)=0x0u;
goto L7a8fc0;
L7a8f7b:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a8fa7;}
L7a8f88:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7a8fa7:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7a8fc0:;
eax=M32(ebp-0x788u,0);
ecx=M32(ebp-0x784u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x780u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x77cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x77cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a9013;}
L7a8ff3:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a9013;}
L7a8ff9:;
eax=M32(ebp-0x788u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a9013;}
L7a9005:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a9010)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7a9010:;
esp=esp+0x4u;
L7a9013:;
ecx=(esi+24);
CP(0x7a901b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a906f;}
L7a9037:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a906f;}
L7a903d:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a906f;}
L7a9045:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a9050)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7a906f;
L7a9055:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x788u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7a906c)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7a906f:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x3acu,0);
SG(ebx);SG(ebp);CP(0x7a9081)g_esp=esp;eax=f_7f0510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=(ebp-0x47cu);
CP(0x7a908e)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x484u);
M32(ebp-0x4u,0)=0x6u;
CP(0x7a90a1)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x484u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3b0u,0);esp-=4;M32(esp,0)=t;}
CP(0x7a90b7)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=(ebp-0x484u);
CP(0x7a90c5)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x47cu);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7a90d7)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x3b0u,0);
edx=0xffffd8eeu;
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7a90ec)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x9u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7a9100:;
ecx=M8(edx+0x377033bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9100;}
L7a911c:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7a9129)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7a9134)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9178;}
L7a9143:;
ecx=(esi+16);
CP(0x7a914b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a916e;}
L7a9150:;
eax=0x6b726f57u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a916e;}
L7a915a:;
eax=0x63617073u;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a916e;}
L7a9164:;
eax=0x65u;
{u8 a=(u8)eax,b=M8(esi,28);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a91b1;}
L7a916e:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9143;}
L7a9178:;
M32(ebp-0x118u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x11cu,0)=0x9u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7a9199)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4eu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a91de;}
L7a91a8:;
CP(0x7a91ad)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7a91fe;
L7a91b1:;
ecx=M32(ebp-0x34u,0);
CP(0x7a91b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a93c8;}
L7a91d3:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7a93c8;
L7a91de:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x46u;
edx=(esi+312);
CP(0x7a91ef)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7a91fe:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7a9209:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7a9221)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
CP(0x7a924d)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7a925c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377033cu;
esp-=4;M32(esp,0)=eax;
CP(0x7a9270)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x11cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(eax+edi,20)=0x0u;
CP(0x7a9286)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x118u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x118u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x118u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7a93c5;}
L7a92bc:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a93c5;}
L7a92c7:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a92d7:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7a92e6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9310;}
L7a92f6:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a9310;}
L7a9301:;
ecx=M32(ebp-0x54u,0);
CP(0x7a9309)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7a9325;
L7a9310:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a931d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7a9325:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9331;}
L7a9329:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a9331:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7a9345)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7a935b;}
L7a9350:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7a935b:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7a93a6;}
L7a9366:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9399;}
L7a9370:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7a937b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9370;}
L7a9393:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7a9399:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a9366;}
L7a93a3:;
esi=M32(ebp-0x38u,0);
L7a93a6:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7a93b7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7a93c5:;
esi=M32(ebp-0x20u,0);
L7a93c8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0x7f8u,0)=esi;
M32(ebp-0x7ecu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7a93f0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9802;}
L7a93fc:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a9733;}
L7a940c:;
x1=v_q(M64(ebp-0x7f8u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a9484;}
L7a941d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a957e;}
L7a9426:;
ecx=(edi+24);
CP(0x7a942e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a943b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7a944f:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9466;}
L7a945e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a947c;}
L7a9466:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9474;}
L7a946d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7a944f;
L7a9474:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7a947c:;
edi=M32(ebp-0x24u,0);
goto L7a9738;
L7a9484:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7a957e;}
L7a94a6:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a94cb;}
L7a94ae:;
ecx=(edi+20);
CP(0x7a94b6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7a9738;
L7a94cb:;
ecx=(edi+24);
CP(0x7a94d3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a9474;}
L7a94da:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x48cu,0)=v_lo64(x0);
ecx=M32(ebp-0x488u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7a9531)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7a954a:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a956c;}
L7a9559:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a947c;}
L7a956c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9474;}
L7a9577:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7a954a;
L7a957e:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a9688;}
L7a9588:;
switch(edx){case 0:goto L7a966b;case 1:goto L7a95de;case 2:goto L7a958f;case 3:goto L7a9688;case 4:goto L7a963a;case 5:goto L7a9738;case 6:goto L7a9712;case 7:goto L7a96ff;case 8:goto L7a96ea;case 9:goto L7a9712;case 10:goto L7aa170;case 11:goto L7aa0e0;case 12:goto L7aa091;case 13:goto L7aa193;case 14:goto L7aa13e;case 15:goto L7aa9c1;case 16:goto L7aa930;case 17:goto L7aa8d9;case 18:goto L7aa9de;case 19:goto L7aa995;case 20:goto L7ab251;case 21:goto L7ab1ca;case 22:goto L7ab17b;case 23:goto L7ab26e;case 24:goto L7ab223;case 25:goto L7ab318;case 26:goto L7ab2f2;case 27:goto L7ab2df;case 28:goto L7ab2ca;case 29:goto L7ab2f2;case 30:goto L7abd40;case 31:goto L7abcb0;case 32:goto L7abc61;case 33:goto L7abd63;case 34:goto L7abd0e;case 35:goto L7ac591;case 36:goto L7ac500;case 37:goto L7ac4a9;case 38:goto L7ac5ae;case 39:goto L7ac565;case 40:goto L7acef1;case 41:goto L7ace6a;case 42:goto L7ace1b;case 43:goto L7acf0e;case 44:goto L7acec3;case 45:goto L7acfb8;case 46:goto L7acf92;case 47:goto L7acf7f;case 48:goto L7acf6a;case 49:goto L7acf92;case 50:goto L7ad9dd;case 51:goto L7ad950;case 52:goto L7ad901;case 53:goto L7ada00;case 54:goto L7ad9ab;case 55:goto L7ae221;case 56:goto L7ae190;case 57:goto L7ae139;case 58:goto L7ae23e;case 59:goto L7ae1f5;case 60:goto L7aeb11;case 61:goto L7aea8a;case 62:goto L7aea3b;case 63:goto L7aeb2e;case 64:goto L7aeae3;case 65:goto L7aebd8;case 66:goto L7aebb2;case 67:goto L7aeb9f;case 68:goto L7aeb8a;case 69:goto L7aebb2;case 70:goto L7af5fd;case 71:goto L7af570;case 72:goto L7af521;case 73:goto L7af620;case 74:goto L7af5cb;case 75:goto L7afe3e;case 76:goto L7afdad;case 77:goto L7afd56;case 78:goto L7afe5b;case 79:goto L7afe12;case 80:goto L7b0731;case 81:goto L7b06aa;case 82:goto L7b065b;case 83:goto L7b074e;case 84:goto L7b0703;case 85:goto L7b07f8;case 86:goto L7b07d2;case 87:goto L7b07bf;case 88:goto L7b07aa;case 89:goto L7b07d2;case 90:goto L7b1220;case 91:goto L7b1190;case 92:goto L7b1141;case 93:goto L7b1243;case 94:goto L7b11ee;case 95:goto L7b1a6e;case 96:goto L7b19dd;case 97:goto L7b1986;case 98:goto L7b1a8b;case 99:goto L7b1a42;case 100:goto L7b2321;case 101:goto L7b229a;case 102:goto L7b224b;case 103:goto L7b233e;case 104:goto L7b22f3;case 105:goto L7b23e8;case 106:goto L7b23c2;case 107:goto L7b23af;case 108:goto L7b239a;case 109:goto L7b23c2;case 110:goto L7b2e10;case 111:goto L7b2d80;case 112:goto L7b2d31;case 113:goto L7b2e33;case 114:goto L7b2dde;case 115:goto L7b365e;case 116:goto L7b35cd;case 117:goto L7b3576;case 118:goto L7b367b;case 119:goto L7b3632;case 120:goto L7b3f51;case 121:goto L7b3eca;case 122:goto L7b3e7b;case 123:goto L7b3f6e;case 124:goto L7b3f23;case 125:goto L7b4018;case 126:goto L7b3ff2;case 127:goto L7b3fdf;case 128:goto L7b3fca;case 129:goto L7b3ff2;case 130:goto L7b4a40;case 131:goto L7b49b0;case 132:goto L7b4961;case 133:goto L7b4a63;case 134:goto L7b4a0e;case 135:goto L7b5291;case 136:goto L7b5200;case 137:goto L7b51a9;case 138:goto L7b52ae;case 139:goto L7b5265;case 140:goto L7b5b81;case 141:goto L7b5afa;case 142:goto L7b5aab;case 143:goto L7b5b9e;case 144:goto L7b5b53;case 145:goto L7b5c48;case 146:goto L7b5c22;case 147:goto L7b5c0f;case 148:goto L7b5bfa;case 149:goto L7b5c22;case 150:goto L7b666d;case 151:goto L7b65e0;case 152:goto L7b6591;case 153:goto L7b6690;case 154:goto L7b663b;case 155:goto L7b6eb1;case 156:goto L7b6e20;case 157:goto L7b6dc9;case 158:goto L7b6ece;case 159:goto L7b6e85;case 160:goto L7b76ec;case 161:goto L7b7669;case 162:goto L7b7602;case 163:goto L7b770a;case 164:goto L7b76bf;case 165:goto L7b7434;case 166:goto L7b778e;case 167:goto L7b777b;case 168:goto L7b7762;case 169:goto L7b778e;case 170:goto L7b7e81;case 171:goto L7b7dfa;case 172:goto L7b7dab;case 173:goto L7b7e9e;case 174:goto L7b7e53;case 175:goto L7b7f48;case 176:goto L7b7f22;case 177:goto L7b7f0f;case 178:goto L7b7efa;case 179:goto L7b7f22;case 180:goto L7b8970;case 181:goto L7b88e0;case 182:goto L7b8891;case 183:goto L7b8993;case 184:goto L7b893e;case 185:goto L7b91c1;case 186:goto L7b9130;case 187:goto L7b90d9;case 188:goto L7b91de;case 189:goto L7b9195;case 190:goto L7b9abc;case 191:goto L7b9a3a;case 192:goto L7b99eb;case 193:goto L7b9ad9;case 194:goto L7b9a8e;case 195:goto L7b9b88;case 196:goto L7b9b62;case 197:goto L7b9b4f;case 198:goto L7b9b3a;case 199:goto L7b9b62;case 200:goto L7ba5b0;case 201:goto L7ba520;case 202:goto L7ba4d1;case 203:goto L7ba5d3;case 204:goto L7ba57e;case 205:goto L7bae01;case 206:goto L7bad70;case 207:goto L7bad19;case 208:goto L7bae1e;case 209:goto L7badd5;case 210:goto L7bb287;case 211:goto L7bb1fe;case 212:goto L7bb1b4;case 213:goto L7bb2a8;case 214:goto L7bb25a;case 215:goto L7bb34e;case 216:goto L7bb32a;case 217:goto L7bb318;case 218:goto L7bb307;case 219:goto L7bb32a;case 220:goto L7bbbc7;case 221:goto L7bbb3a;case 222:goto L7bbaf0;case 223:goto L7bbbe9;case 224:goto L7bbb96;case 225:goto L7bc412;case 226:goto L7bc381;case 227:goto L7bc333;case 228:goto L7bc42f;case 229:goto L7bc3e6;default:BADJMP(0x7a9588,edx);}
L7a958f:;
M64(ebp-0x494u,0)=v_lo64(x1);
edx=M32(ebp-0x490u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x494u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7a96a9;
L7a95de:;
edx=M32(ebp-0x7f4u,0);
eax=0;
ecx=M32(ebp-0x7f0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7a96a7;
L7a963a:;
ecx=(edi+24);
CP(0x7a9642)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x7f8u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a9652)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7a96d0;
L7a966b:;
ecx=(edi+24);
CP(0x7a9673)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0x7f8u,0);
goto L7a96c0;
L7a9688:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7a96a7:;
esi=esi^eax;
L7a96a9:;
ecx=(edi+24);
CP(0x7a96b1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7a96c0:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7a96c3:;
edi=edi+eax;

L7a96d0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x7ecu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9724;}
L7a96de:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7a9712;}
L7a96e3:;
switch(eax){case 0:goto L7a9738;case 1:goto L7a9712;case 2:goto L7a96ff;case 3:goto L7a96ea;case 4:goto L7a9712;case 5:goto L7aa170;case 6:goto L7aa0e0;case 7:goto L7aa091;case 8:goto L7aa193;case 9:goto L7aa13e;case 10:goto L7aa9c1;case 11:goto L7aa930;case 12:goto L7aa8d9;case 13:goto L7aa9de;case 14:goto L7aa995;case 15:goto L7ab251;case 16:goto L7ab1ca;case 17:goto L7ab17b;case 18:goto L7ab26e;case 19:goto L7ab223;case 20:goto L7ab318;case 21:goto L7ab2f2;case 22:goto L7ab2df;case 23:goto L7ab2ca;case 24:goto L7ab2f2;case 25:goto L7abd40;case 26:goto L7abcb0;case 27:goto L7abc61;case 28:goto L7abd63;case 29:goto L7abd0e;case 30:goto L7ac591;case 31:goto L7ac500;case 32:goto L7ac4a9;case 33:goto L7ac5ae;case 34:goto L7ac565;case 35:goto L7acef1;case 36:goto L7ace6a;case 37:goto L7ace1b;case 38:goto L7acf0e;case 39:goto L7acec3;case 40:goto L7acfb8;case 41:goto L7acf92;case 42:goto L7acf7f;case 43:goto L7acf6a;case 44:goto L7acf92;case 45:goto L7ad9dd;case 46:goto L7ad950;case 47:goto L7ad901;case 48:goto L7ada00;case 49:goto L7ad9ab;case 50:goto L7ae221;case 51:goto L7ae190;case 52:goto L7ae139;case 53:goto L7ae23e;case 54:goto L7ae1f5;case 55:goto L7aeb11;case 56:goto L7aea8a;case 57:goto L7aea3b;case 58:goto L7aeb2e;case 59:goto L7aeae3;case 60:goto L7aebd8;case 61:goto L7aebb2;case 62:goto L7aeb9f;case 63:goto L7aeb8a;case 64:goto L7aebb2;case 65:goto L7af5fd;case 66:goto L7af570;case 67:goto L7af521;case 68:goto L7af620;case 69:goto L7af5cb;case 70:goto L7afe3e;case 71:goto L7afdad;case 72:goto L7afd56;case 73:goto L7afe5b;case 74:goto L7afe12;case 75:goto L7b0731;case 76:goto L7b06aa;case 77:goto L7b065b;case 78:goto L7b074e;case 79:goto L7b0703;case 80:goto L7b07f8;case 81:goto L7b07d2;case 82:goto L7b07bf;case 83:goto L7b07aa;case 84:goto L7b07d2;case 85:goto L7b1220;case 86:goto L7b1190;case 87:goto L7b1141;case 88:goto L7b1243;case 89:goto L7b11ee;case 90:goto L7b1a6e;case 91:goto L7b19dd;case 92:goto L7b1986;case 93:goto L7b1a8b;case 94:goto L7b1a42;case 95:goto L7b2321;case 96:goto L7b229a;case 97:goto L7b224b;case 98:goto L7b233e;case 99:goto L7b22f3;case 100:goto L7b23e8;case 101:goto L7b23c2;case 102:goto L7b23af;case 103:goto L7b239a;case 104:goto L7b23c2;case 105:goto L7b2e10;case 106:goto L7b2d80;case 107:goto L7b2d31;case 108:goto L7b2e33;case 109:goto L7b2dde;case 110:goto L7b365e;case 111:goto L7b35cd;case 112:goto L7b3576;case 113:goto L7b367b;case 114:goto L7b3632;case 115:goto L7b3f51;case 116:goto L7b3eca;case 117:goto L7b3e7b;case 118:goto L7b3f6e;case 119:goto L7b3f23;case 120:goto L7b4018;case 121:goto L7b3ff2;case 122:goto L7b3fdf;case 123:goto L7b3fca;case 124:goto L7b3ff2;case 125:goto L7b4a40;case 126:goto L7b49b0;case 127:goto L7b4961;case 128:goto L7b4a63;case 129:goto L7b4a0e;case 130:goto L7b5291;case 131:goto L7b5200;case 132:goto L7b51a9;case 133:goto L7b52ae;case 134:goto L7b5265;case 135:goto L7b5b81;case 136:goto L7b5afa;case 137:goto L7b5aab;case 138:goto L7b5b9e;case 139:goto L7b5b53;case 140:goto L7b5c48;case 141:goto L7b5c22;case 142:goto L7b5c0f;case 143:goto L7b5bfa;case 144:goto L7b5c22;case 145:goto L7b666d;case 146:goto L7b65e0;case 147:goto L7b6591;case 148:goto L7b6690;case 149:goto L7b663b;case 150:goto L7b6eb1;case 151:goto L7b6e20;case 152:goto L7b6dc9;case 153:goto L7b6ece;case 154:goto L7b6e85;case 155:goto L7b76ec;case 156:goto L7b7669;case 157:goto L7b7602;case 158:goto L7b770a;case 159:goto L7b76bf;case 160:goto L7b7434;case 161:goto L7b778e;case 162:goto L7b777b;case 163:goto L7b7762;case 164:goto L7b778e;case 165:goto L7b7e81;case 166:goto L7b7dfa;case 167:goto L7b7dab;case 168:goto L7b7e9e;case 169:goto L7b7e53;case 170:goto L7b7f48;case 171:goto L7b7f22;case 172:goto L7b7f0f;case 173:goto L7b7efa;case 174:goto L7b7f22;case 175:goto L7b8970;case 176:goto L7b88e0;case 177:goto L7b8891;case 178:goto L7b8993;case 179:goto L7b893e;case 180:goto L7b91c1;case 181:goto L7b9130;case 182:goto L7b90d9;case 183:goto L7b91de;case 184:goto L7b9195;case 185:goto L7b9abc;case 186:goto L7b9a3a;case 187:goto L7b99eb;case 188:goto L7b9ad9;case 189:goto L7b9a8e;case 190:goto L7b9b88;case 191:goto L7b9b62;case 192:goto L7b9b4f;case 193:goto L7b9b3a;case 194:goto L7b9b62;case 195:goto L7ba5b0;case 196:goto L7ba520;case 197:goto L7ba4d1;case 198:goto L7ba5d3;case 199:goto L7ba57e;case 200:goto L7bae01;case 201:goto L7bad70;case 202:goto L7bad19;case 203:goto L7bae1e;case 204:goto L7badd5;case 205:goto L7bb287;case 206:goto L7bb1fe;case 207:goto L7bb1b4;case 208:goto L7bb2a8;case 209:goto L7bb25a;case 210:goto L7bb34e;case 211:goto L7bb32a;case 212:goto L7bb318;case 213:goto L7bb307;case 214:goto L7bb32a;case 215:goto L7bbbc7;case 216:goto L7bbb3a;case 217:goto L7bbaf0;case 218:goto L7bbbe9;case 219:goto L7bbb96;case 220:goto L7bc412;case 221:goto L7bc381;case 222:goto L7bc333;case 223:goto L7bc42f;case 224:goto L7bc3e6;default:BADJMP(0x7a96e3,eax);}
L7a96ea:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x7f8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a9738;}
L7a96fd:;
goto L7a9724;
L7a96ff:;
edx=(ebp-0x7f8u);
ecx=(edi+16);
CP(0x7a970d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7a9720;
L7a9712:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x7f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7a9720:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9738;}
L7a9724:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9733;}
L7a972e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7a96c3;
L7a9733:;
edi=0x29b20e0u;
L7a9738:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a97f0;}
L7a9742:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7a974f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a97f0;}
L7a9757:;
ecx=esi;
CP(0x7a975e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7a97e6;}
L7a9768:;
ecx=M32(ebp-0x34u,0);
CP(0x7a9770)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7a977b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7a9785)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7a9790)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a979d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7a97b2:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a97c6;}
L7a97be:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a97d9;}
L7a97c6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a97d4;}
L7a97cd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7a97b2;
L7a97d4:;
edx=0x29b20e0u;
L7a97d9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a97e8;}
L7a97df:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7a97e6:;
edx=0;
L7a97e8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a98b1;}
L7a97f0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcab2;}
L7a97fd:;
goto L7a98f2;
L7a9802:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a9829;}
L7a9807:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7a9822;}
L7a980c:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7a9816)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7a9838;
L7a9822:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7a982e;
L7a9829:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7a982e:;
CP(0x7a9833)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7a9838:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a98a2;}
L7a9840:;
ecx=esi;
CP(0x7a9847)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7a9852)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7a985d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7a986a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;

L7a9880:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9894;}
L7a988c:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a98a7;}
L7a9894:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a98a2;}
L7a989b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7a9880;
L7a98a2:;
edx=0x29b20e0u;
L7a98a7:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc35;}
L7a98b1:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aab76;}
L7a98bb:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0x808u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0x808u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7a98de:;
esi=M32(ebp-0x7f8u,0);
edx=M32(ebp-0x7ecu,0);
M32(ebp-0x20u,0)=esi;
goto L7a93f0;
L7a98f2:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aab34;}
L7a9902:;
ecx=M32(ebp-0x7ecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9924;}
L7a990c:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a9924:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9953;}
L7a9929:;
x1=v_q(M64(ebp-0x7f8u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7a9996;}
L7a993b:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a9953:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9985;}
L7a9958:;
ecx=(ebp-0x7f8u);
CP(0x7a9963)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7a997f;}
L7a9967:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a997f:;
ecx=M32(ebp-0x7ecu,0);
L7a9985:;
x1=v_q(M64(ebp-0x7f8u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aa080;}
L7a9996:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7aa080;}
L7a99b0:;
x0=(V){0,0,0,0};
M32(ebp-0x1030u,0)=0x0u;
edx=(ebp-0x1098u);
M64(ebp-0x1038u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1098u,0)=x0;
MV(ebp-0x1088u,0)=x0;
MV(ebp-0x1078u,0)=x0;
MV(ebp-0x1068u,0)=x0;
MV(ebp-0x1058u,0)=x0;
MV(ebp-0x1048u,0)=x0;
CP(0x7a99fc)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1098u);
eax=(ebp-0x120u);
M32(ebp-0x120u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a9a18)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x7ecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9a3f;}
L7a9a26:;
x1=v_q(M64(ebp-0x7f8u,0));
ecx=(ebp-0x1098u);
g_x1=x1;CP(0x7a9a39)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x120u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7a9a3f:;
edx=(ebp-0x120u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1098u);
CP(0x7a9a51)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x120u,0);
edi=edi-eax;
eax=(ebp-0x7f8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7a9a67)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x120u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7a9a9f;}
L7a9a7b:;
edx=edx+ecx;
eax=(ebp-0x7f8u);
edi=edi-ecx;
M32(ebp-0x120u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7a9a93)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x120u,0)=eax;
L7a9a9f:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a9aaa:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7a9ab6:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7a9ad0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a9c91;}
L7a9adf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a9aef:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7a9b0e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7a9b19)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9b36;}
L7a9b2a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7a9b3d;
L7a9b36:;
M32(ebp-0x48u,0)=0xffffffffu;
L7a9b3d:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9b53;}
L7a9b4a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a9b56;
L7a9b53:;
eax=eax|0xffffffffu;
L7a9b56:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a9ba8;}
L7a9b5f:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a9b94;}
L7a9b64:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a9b76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9c1e;}
L7a9b87:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9c1e;}
L7a9b8f:;
goto L7bcb68;
L7a9b94:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7a9ba3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7a9bb3;
L7a9ba8:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a9bb3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7a9bb3:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9bc5;}
L7a9bbd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a9bc5:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9bee;}
L7a9bcc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9bee;}
L7a9bd0:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7a9be8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7a9bee:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a9c07;}
L7a9bf5:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7a9c02)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7a9c1b;
L7a9c07:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a9c18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a9c1b:;
ecx=M32(ebp-0x28u,0);
L7a9c1e:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x124u,0)=eax;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
CP(0x7a9c51)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7a9c59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a9c8e;}
L7a9c68:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7a9c80:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9c80;}
L7a9c8e:;
M32(esi,8)=eax;
L7a9c91:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9cb5;}
L7a9c95:;
eax=(ebp-0x128u);
M32(ebp-0x128u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7a9cae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7a9db9;
L7a9cb5:;
ecx=(edi-0x1u);
CP(0x7a9cbd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7a9cde;}
L7a9cc6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a9cde:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a9cfb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7a9d0b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9d33;}
L7a9d1c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a9d33;}
L7a9d27:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7a9d31)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7a9d46;
L7a9d33:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a9d43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a9d46:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9d58;}
L7a9d50:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a9d58:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x12cu,0)=eax;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
CP(0x7a9d81)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7a9db6;}
L7a9d85:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7a9d90:;
ecx=M32(ebp-0x24u,0);
CP(0x7a9d98)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7a9d90;}
L7a9db0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7a9db6:;
ecx=M32(ebp-0x28u,0);
L7a9db9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7a9dd0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a9fc1;}
L7a9ddc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7a9df7;
L7a9df4:;
ecx=M32(ebp-0x24u,0);
L7a9df7:;
CP(0x7a9dfc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7a9e4b;}
L7a9e03:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x80cu,0)=0x3u;
M64(ebp-0x818u,0)=v_lo64(x0);
CP(0x7a9e28)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x818u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7a9e3f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7a9e4b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7a9df4;}
L7a9e57:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7a9e6e:;
ecx=(esi+20);
CP(0x7a9e76)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7a9e8a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9ea7;}
L7a9e9b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7a9eae;
L7a9ea7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7a9eae:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7a9ec4;}
L7a9ebb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7a9ec7;
L7a9ec4:;
eax=eax|0xffffffffu;
L7a9ec7:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7a9f1b;}
L7a9ed0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a9f02;}
L7a9ed5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7a9ee4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9f93;}
L7a9ef5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9f93;}
L7a9efd:;
goto L7bcb68;
L7a9f02:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7a9f11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7a9f2b;
L7a9f1b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7a9f26)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7a9f2b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7a9f3a;}
L7a9f32:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7a9f3a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9f61;}
L7a9f41:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a9f61;}
L7a9f45:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7a9f59)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7a9f64;
L7a9f61:;
edi=M32(ebp-0x18u,0);
L7a9f64:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7a9f7c;}
L7a9f6b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7a9f74)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7a9f90;
L7a9f7c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7a9f8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7a9f90:;
ecx=M32(ebp-0x28u,0);
L7a9f93:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x130u,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
CP(0x7a9fc1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7a9fc1:;
ecx=(esi+20);
CP(0x7a9fc9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aa048;}
L7a9fe0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7a9ff0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aa03a;}
L7a9ff6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x828u,0)=eax;
M32(ebp-0x824u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x820u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x81cu,0)=eax;
eax=(ebp-0x828u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7aa02d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7aa03a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7a9ff0;}
L7aa045:;
edx=M32(ebp-0x18u,0);
L7aa048:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aa068;}
L7aa053:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7aa065)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7aa068:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x7f8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7aa079)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7aab31;
L7aa080:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7aa193;}
L7aa08a:;
switch(ecx){case 0:goto L7aa170;case 1:goto L7aa0e0;case 2:goto L7aa091;case 3:goto L7aa193;case 4:goto L7aa13e;case 5:goto L7aa9c1;case 6:goto L7aa930;case 7:goto L7aa8d9;case 8:goto L7aa9de;case 9:goto L7aa995;case 10:goto L7ab251;case 11:goto L7ab1ca;case 12:goto L7ab17b;case 13:goto L7ab26e;case 14:goto L7ab223;case 15:goto L7ab318;case 16:goto L7ab2f2;case 17:goto L7ab2df;case 18:goto L7ab2ca;case 19:goto L7ab2f2;case 20:goto L7abd40;case 21:goto L7abcb0;case 22:goto L7abc61;case 23:goto L7abd63;case 24:goto L7abd0e;case 25:goto L7ac591;case 26:goto L7ac500;case 27:goto L7ac4a9;case 28:goto L7ac5ae;case 29:goto L7ac565;case 30:goto L7acef1;case 31:goto L7ace6a;case 32:goto L7ace1b;case 33:goto L7acf0e;case 34:goto L7acec3;case 35:goto L7acfb8;case 36:goto L7acf92;case 37:goto L7acf7f;case 38:goto L7acf6a;case 39:goto L7acf92;case 40:goto L7ad9dd;case 41:goto L7ad950;case 42:goto L7ad901;case 43:goto L7ada00;case 44:goto L7ad9ab;case 45:goto L7ae221;case 46:goto L7ae190;case 47:goto L7ae139;case 48:goto L7ae23e;case 49:goto L7ae1f5;case 50:goto L7aeb11;case 51:goto L7aea8a;case 52:goto L7aea3b;case 53:goto L7aeb2e;case 54:goto L7aeae3;case 55:goto L7aebd8;case 56:goto L7aebb2;case 57:goto L7aeb9f;case 58:goto L7aeb8a;case 59:goto L7aebb2;case 60:goto L7af5fd;case 61:goto L7af570;case 62:goto L7af521;case 63:goto L7af620;case 64:goto L7af5cb;case 65:goto L7afe3e;case 66:goto L7afdad;case 67:goto L7afd56;case 68:goto L7afe5b;case 69:goto L7afe12;case 70:goto L7b0731;case 71:goto L7b06aa;case 72:goto L7b065b;case 73:goto L7b074e;case 74:goto L7b0703;case 75:goto L7b07f8;case 76:goto L7b07d2;case 77:goto L7b07bf;case 78:goto L7b07aa;case 79:goto L7b07d2;case 80:goto L7b1220;case 81:goto L7b1190;case 82:goto L7b1141;case 83:goto L7b1243;case 84:goto L7b11ee;case 85:goto L7b1a6e;case 86:goto L7b19dd;case 87:goto L7b1986;case 88:goto L7b1a8b;case 89:goto L7b1a42;case 90:goto L7b2321;case 91:goto L7b229a;case 92:goto L7b224b;case 93:goto L7b233e;case 94:goto L7b22f3;case 95:goto L7b23e8;case 96:goto L7b23c2;case 97:goto L7b23af;case 98:goto L7b239a;case 99:goto L7b23c2;case 100:goto L7b2e10;case 101:goto L7b2d80;case 102:goto L7b2d31;case 103:goto L7b2e33;case 104:goto L7b2dde;case 105:goto L7b365e;case 106:goto L7b35cd;case 107:goto L7b3576;case 108:goto L7b367b;case 109:goto L7b3632;case 110:goto L7b3f51;case 111:goto L7b3eca;case 112:goto L7b3e7b;case 113:goto L7b3f6e;case 114:goto L7b3f23;case 115:goto L7b4018;case 116:goto L7b3ff2;case 117:goto L7b3fdf;case 118:goto L7b3fca;case 119:goto L7b3ff2;case 120:goto L7b4a40;case 121:goto L7b49b0;case 122:goto L7b4961;case 123:goto L7b4a63;case 124:goto L7b4a0e;case 125:goto L7b5291;case 126:goto L7b5200;case 127:goto L7b51a9;case 128:goto L7b52ae;case 129:goto L7b5265;case 130:goto L7b5b81;case 131:goto L7b5afa;case 132:goto L7b5aab;case 133:goto L7b5b9e;case 134:goto L7b5b53;case 135:goto L7b5c48;case 136:goto L7b5c22;case 137:goto L7b5c0f;case 138:goto L7b5bfa;case 139:goto L7b5c22;case 140:goto L7b666d;case 141:goto L7b65e0;case 142:goto L7b6591;case 143:goto L7b6690;case 144:goto L7b663b;case 145:goto L7b6eb1;case 146:goto L7b6e20;case 147:goto L7b6dc9;case 148:goto L7b6ece;case 149:goto L7b6e85;case 150:goto L7b76ec;case 151:goto L7b7669;case 152:goto L7b7602;case 153:goto L7b770a;case 154:goto L7b76bf;case 155:goto L7b7434;case 156:goto L7b778e;case 157:goto L7b777b;case 158:goto L7b7762;case 159:goto L7b778e;case 160:goto L7b7e81;case 161:goto L7b7dfa;case 162:goto L7b7dab;case 163:goto L7b7e9e;case 164:goto L7b7e53;case 165:goto L7b7f48;case 166:goto L7b7f22;case 167:goto L7b7f0f;case 168:goto L7b7efa;case 169:goto L7b7f22;case 170:goto L7b8970;case 171:goto L7b88e0;case 172:goto L7b8891;case 173:goto L7b8993;case 174:goto L7b893e;case 175:goto L7b91c1;case 176:goto L7b9130;case 177:goto L7b90d9;case 178:goto L7b91de;case 179:goto L7b9195;case 180:goto L7b9abc;case 181:goto L7b9a3a;case 182:goto L7b99eb;case 183:goto L7b9ad9;case 184:goto L7b9a8e;case 185:goto L7b9b88;case 186:goto L7b9b62;case 187:goto L7b9b4f;case 188:goto L7b9b3a;case 189:goto L7b9b62;case 190:goto L7ba5b0;case 191:goto L7ba520;case 192:goto L7ba4d1;case 193:goto L7ba5d3;case 194:goto L7ba57e;case 195:goto L7bae01;case 196:goto L7bad70;case 197:goto L7bad19;case 198:goto L7bae1e;case 199:goto L7badd5;case 200:goto L7bb287;case 201:goto L7bb1fe;case 202:goto L7bb1b4;case 203:goto L7bb2a8;case 204:goto L7bb25a;case 205:goto L7bb34e;case 206:goto L7bb32a;case 207:goto L7bb318;case 208:goto L7bb307;case 209:goto L7bb32a;case 210:goto L7bbbc7;case 211:goto L7bbb3a;case 212:goto L7bbaf0;case 213:goto L7bbbe9;case 214:goto L7bbb96;case 215:goto L7bc412;case 216:goto L7bc381;case 217:goto L7bc333;case 218:goto L7bc42f;case 219:goto L7bc3e6;default:BADJMP(0x7aa08a,ecx);}
L7aa091:;
M64(ebp-0x49cu,0)=v_lo64(x1);
edx=M32(ebp-0x498u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x49cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7aa1bc;
L7aa0e0:;
edi=M32(ebp-0x7f8u,0);
eax=0;
edx=M32(ebp-0x7f4u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x7f0u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7aa1ba;
L7aa13e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7aa14b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x7f8u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7aa15b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7aa1de;
L7aa170:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7aa17d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x7f8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7aa1e1;
L7aa193:;
ecx=M32(ebp-0x7f8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x7f8u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7aa1ba:;
esi=esi^eax;
L7aa1bc:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7aa1cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7aa1de:;
esi=M32(ebp-0x38u,0);
L7aa1e1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aa1f8;}
L7aa1ec:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aaae1;}
L7aa1f8:;
ecx=esi;
CP(0x7aa1ff)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa89e;}
L7aa20a:;
x0=(V){0,0,0,0};
M32(ebp-0x10a0u,0)=eax;
edx=(ebp-0x1108u);
M64(ebp-0x10a8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1108u,0)=x0;
MV(ebp-0x10f8u,0)=x0;
MV(ebp-0x10e8u,0)=x0;
MV(ebp-0x10d8u,0)=x0;
MV(ebp-0x10c8u,0)=x0;
MV(ebp-0x10b8u,0)=x0;
CP(0x7aa252)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1108u);
eax=(ebp-0x134u);
M32(ebp-0x134u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7aa26e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x7ecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aa295;}
L7aa27c:;
x1=v_q(M64(ebp-0x7f8u,0));
ecx=(ebp-0x1108u);
g_x1=x1;CP(0x7aa28f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x134u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7aa295:;
edx=(ebp-0x134u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1108u);
CP(0x7aa2a7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x134u,0);
edi=edi-eax;
eax=(ebp-0x7f8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7aa2bd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x134u,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7aa2f5;}
L7aa2d1:;
edx=edx+ecx;
eax=(ebp-0x7f8u);
edi=edi-ecx;
M32(ebp-0x134u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7aa2e9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x134u,0)=eax;
L7aa2f5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7aa300:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7aa30c:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7aa321)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7aa4e1;}
L7aa330:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aa340:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7aa35f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7aa36a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aa387;}
L7aa37b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7aa38e;
L7aa387:;
M32(ebp-0x48u,0)=0xffffffffu;
L7aa38e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aa3a4;}
L7aa39b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7aa3a7;
L7aa3a4:;
eax=eax|0xffffffffu;
L7aa3a7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7aa3f9;}
L7aa3b0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7aa3e5;}
L7aa3b5:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7aa3c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa46f;}
L7aa3d8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa46f;}
L7aa3e0:;
goto L7bcb68;
L7aa3e5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7aa3f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7aa404;
L7aa3f9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7aa404)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7aa404:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa416;}
L7aa40e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7aa416:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa43f;}
L7aa41d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa43f;}
L7aa421:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7aa439)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7aa43f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aa458;}
L7aa446:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7aa453)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7aa46c;
L7aa458:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7aa469)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7aa46c:;
ecx=M32(ebp-0x28u,0);
L7aa46f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x138u,0)=eax;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
CP(0x7aa4a2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7aa4aa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7aa4de;}
L7aa4b9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7aa4d0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7aa4d0;}
L7aa4de:;
M32(esi,8)=eax;
L7aa4e1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa505;}
L7aa4e5:;
eax=(ebp-0x13cu);
M32(ebp-0x13cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7aa4fe)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7aa609;
L7aa505:;
ecx=(edi-0x1u);
CP(0x7aa50d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7aa52e;}
L7aa516:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7aa52e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aa54b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7aa55b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aa583;}
L7aa56c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aa583;}
L7aa577:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7aa581)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7aa596;
L7aa583:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7aa593)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7aa596:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa5a8;}
L7aa5a0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7aa5a8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x140u,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
CP(0x7aa5d1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7aa606;}
L7aa5d5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7aa5e0:;
ecx=esi;
CP(0x7aa5e7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7aa5e0;}
L7aa600:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7aa606:;
ecx=M32(ebp-0x28u,0);
L7aa609:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7aa620)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7aa811;}
L7aa62c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7aa647;
L7aa644:;
ecx=M32(ebp-0x18u,0);
L7aa647:;
CP(0x7aa64c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aa69b;}
L7aa653:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x82cu,0)=0x3u;
M64(ebp-0x838u,0)=v_lo64(x0);
CP(0x7aa678)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x838u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7aa68f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7aa69b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7aa644;}
L7aa6a7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aa6be:;
ecx=(esi+20);
CP(0x7aa6c6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7aa6da)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aa6f7;}
L7aa6eb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7aa6fe;
L7aa6f7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7aa6fe:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aa714;}
L7aa70b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7aa717;
L7aa714:;
eax=eax|0xffffffffu;
L7aa717:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7aa76b;}
L7aa720:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7aa752;}
L7aa725:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7aa734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa7e3;}
L7aa745:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa7e3;}
L7aa74d:;
goto L7bcb68;
L7aa752:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7aa761)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7aa77b;
L7aa76b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7aa776)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7aa77b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aa78a;}
L7aa782:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7aa78a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa7b1;}
L7aa791:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aa7b1;}
L7aa795:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7aa7a9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7aa7b4;
L7aa7b1:;
edi=M32(ebp-0x18u,0);
L7aa7b4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aa7cc;}
L7aa7bb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7aa7c4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7aa7e0;
L7aa7cc:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7aa7dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7aa7e0:;
ecx=M32(ebp-0x28u,0);
L7aa7e3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x144u,0)=eax;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=eax;
CP(0x7aa811)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7aa811:;
ecx=(esi+20);
CP(0x7aa819)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aa048;}
L7aa834:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7aa841:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aa88b;}
L7aa847:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x848u,0)=eax;
M32(ebp-0x844u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x840u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x83cu,0)=eax;
eax=(ebp-0x848u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7aa87e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7aa88b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7aa841;}
L7aa896:;
edx=M32(ebp-0x18u,0);
goto L7aa048;
L7aa89e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x854u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x850u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x858u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7aa9de;}
L7aa8d2:;
switch(eax){case 0:goto L7aa9c1;case 1:goto L7aa930;case 2:goto L7aa8d9;case 3:goto L7aa9de;case 4:goto L7aa995;case 5:goto L7ab251;case 6:goto L7ab1ca;case 7:goto L7ab17b;case 8:goto L7ab26e;case 9:goto L7ab223;case 10:goto L7ab318;case 11:goto L7ab2f2;case 12:goto L7ab2df;case 13:goto L7ab2ca;case 14:goto L7ab2f2;case 15:goto L7abd40;case 16:goto L7abcb0;case 17:goto L7abc61;case 18:goto L7abd63;case 19:goto L7abd0e;case 20:goto L7ac591;case 21:goto L7ac500;case 22:goto L7ac4a9;case 23:goto L7ac5ae;case 24:goto L7ac565;case 25:goto L7acef1;case 26:goto L7ace6a;case 27:goto L7ace1b;case 28:goto L7acf0e;case 29:goto L7acec3;case 30:goto L7acfb8;case 31:goto L7acf92;case 32:goto L7acf7f;case 33:goto L7acf6a;case 34:goto L7acf92;case 35:goto L7ad9dd;case 36:goto L7ad950;case 37:goto L7ad901;case 38:goto L7ada00;case 39:goto L7ad9ab;case 40:goto L7ae221;case 41:goto L7ae190;case 42:goto L7ae139;case 43:goto L7ae23e;case 44:goto L7ae1f5;case 45:goto L7aeb11;case 46:goto L7aea8a;case 47:goto L7aea3b;case 48:goto L7aeb2e;case 49:goto L7aeae3;case 50:goto L7aebd8;case 51:goto L7aebb2;case 52:goto L7aeb9f;case 53:goto L7aeb8a;case 54:goto L7aebb2;case 55:goto L7af5fd;case 56:goto L7af570;case 57:goto L7af521;case 58:goto L7af620;case 59:goto L7af5cb;case 60:goto L7afe3e;case 61:goto L7afdad;case 62:goto L7afd56;case 63:goto L7afe5b;case 64:goto L7afe12;case 65:goto L7b0731;case 66:goto L7b06aa;case 67:goto L7b065b;case 68:goto L7b074e;case 69:goto L7b0703;case 70:goto L7b07f8;case 71:goto L7b07d2;case 72:goto L7b07bf;case 73:goto L7b07aa;case 74:goto L7b07d2;case 75:goto L7b1220;case 76:goto L7b1190;case 77:goto L7b1141;case 78:goto L7b1243;case 79:goto L7b11ee;case 80:goto L7b1a6e;case 81:goto L7b19dd;case 82:goto L7b1986;case 83:goto L7b1a8b;case 84:goto L7b1a42;case 85:goto L7b2321;case 86:goto L7b229a;case 87:goto L7b224b;case 88:goto L7b233e;case 89:goto L7b22f3;case 90:goto L7b23e8;case 91:goto L7b23c2;case 92:goto L7b23af;case 93:goto L7b239a;case 94:goto L7b23c2;case 95:goto L7b2e10;case 96:goto L7b2d80;case 97:goto L7b2d31;case 98:goto L7b2e33;case 99:goto L7b2dde;case 100:goto L7b365e;case 101:goto L7b35cd;case 102:goto L7b3576;case 103:goto L7b367b;case 104:goto L7b3632;case 105:goto L7b3f51;case 106:goto L7b3eca;case 107:goto L7b3e7b;case 108:goto L7b3f6e;case 109:goto L7b3f23;case 110:goto L7b4018;case 111:goto L7b3ff2;case 112:goto L7b3fdf;case 113:goto L7b3fca;case 114:goto L7b3ff2;case 115:goto L7b4a40;case 116:goto L7b49b0;case 117:goto L7b4961;case 118:goto L7b4a63;case 119:goto L7b4a0e;case 120:goto L7b5291;case 121:goto L7b5200;case 122:goto L7b51a9;case 123:goto L7b52ae;case 124:goto L7b5265;case 125:goto L7b5b81;case 126:goto L7b5afa;case 127:goto L7b5aab;case 128:goto L7b5b9e;case 129:goto L7b5b53;case 130:goto L7b5c48;case 131:goto L7b5c22;case 132:goto L7b5c0f;case 133:goto L7b5bfa;case 134:goto L7b5c22;case 135:goto L7b666d;case 136:goto L7b65e0;case 137:goto L7b6591;case 138:goto L7b6690;case 139:goto L7b663b;case 140:goto L7b6eb1;case 141:goto L7b6e20;case 142:goto L7b6dc9;case 143:goto L7b6ece;case 144:goto L7b6e85;case 145:goto L7b76ec;case 146:goto L7b7669;case 147:goto L7b7602;case 148:goto L7b770a;case 149:goto L7b76bf;case 150:goto L7b7434;case 151:goto L7b778e;case 152:goto L7b777b;case 153:goto L7b7762;case 154:goto L7b778e;case 155:goto L7b7e81;case 156:goto L7b7dfa;case 157:goto L7b7dab;case 158:goto L7b7e9e;case 159:goto L7b7e53;case 160:goto L7b7f48;case 161:goto L7b7f22;case 162:goto L7b7f0f;case 163:goto L7b7efa;case 164:goto L7b7f22;case 165:goto L7b8970;case 166:goto L7b88e0;case 167:goto L7b8891;case 168:goto L7b8993;case 169:goto L7b893e;case 170:goto L7b91c1;case 171:goto L7b9130;case 172:goto L7b90d9;case 173:goto L7b91de;case 174:goto L7b9195;case 175:goto L7b9abc;case 176:goto L7b9a3a;case 177:goto L7b99eb;case 178:goto L7b9ad9;case 179:goto L7b9a8e;case 180:goto L7b9b88;case 181:goto L7b9b62;case 182:goto L7b9b4f;case 183:goto L7b9b3a;case 184:goto L7b9b62;case 185:goto L7ba5b0;case 186:goto L7ba520;case 187:goto L7ba4d1;case 188:goto L7ba5d3;case 189:goto L7ba57e;case 190:goto L7bae01;case 191:goto L7bad70;case 192:goto L7bad19;case 193:goto L7bae1e;case 194:goto L7badd5;case 195:goto L7bb287;case 196:goto L7bb1fe;case 197:goto L7bb1b4;case 198:goto L7bb2a8;case 199:goto L7bb25a;case 200:goto L7bb34e;case 201:goto L7bb32a;case 202:goto L7bb318;case 203:goto L7bb307;case 204:goto L7bb32a;case 205:goto L7bbbc7;case 206:goto L7bbb3a;case 207:goto L7bbaf0;case 208:goto L7bbbe9;case 209:goto L7bbb96;case 210:goto L7bc412;case 211:goto L7bc381;case 212:goto L7bc333;case 213:goto L7bc42f;case 214:goto L7bc3e6;default:BADJMP(0x7aa8d2,eax);}
L7aa8d9:;
x0=v_q(M64(ebp-0x858u,0));
M64(ebp-0x4a4u,0)=v_lo64(x0);
ecx=M32(ebp-0x4a0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4a4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7aa9ff;
L7aa930:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7aa990)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7aaa07;
L7aa995:;
ecx=M32(ebp-0x18u,0);
CP(0x7aa99d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7aa9aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7aaa1c;
L7aa9c1:;
ecx=(esi+24);
CP(0x7aa9c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7aaa1f;
L7aa9de:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7aa9ff:;
ecx=M32(ebp-0x18u,0);
CP(0x7aaa07)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7aaa07:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7aaa1c:;
esi=M32(ebp-0x38u,0);
L7aaa1f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aaa9c;}
L7aaa27:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aaa47;}
L7aaa36:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aaa36;}
L7aaa47:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aaa93;}
L7aaa79:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7aaa93:;
M32(edi,12)=0x0u;
goto L7aaae1;
L7aaa9c:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aaac8;}
L7aaaa9:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7aaac8:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7aaae1:;
eax=M32(ebp-0x7f8u,0);
ecx=M32(ebp-0x7f4u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x7f0u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x7ecu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x7ecu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7aab34;}
L7aab14:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aab34;}
L7aab1a:;
eax=M32(ebp-0x7f8u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aab34;}
L7aab26:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7aab31)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7aab31:;
esp=esp+0x4u;
L7aab34:;
ecx=(esi+24);
CP(0x7aab3c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7aab90;}
L7aab58:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aab90;}
L7aab5e:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aab90;}
L7aab66:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7aab71)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7aab90;
L7aab76:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7f8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7aab8d)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7aab90:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x3b0u,0);
ecx=(edi+20);
CP(0x7aaba5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7aabb0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7aabbe;}
L7aabb5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7aabbe)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7aabbe:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aabd4;}
L7aabc4:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7aabd1)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7aabd4:;
eax=M32(edi,12);
ecx=(edi+20);
M32(ebp-0x54u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7aabe8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aac01;}
L7aabf8:;
CP(0x7aabfd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7aac21;
L7aac01:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7aac12)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7aac21:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcaba;}
L7aac29:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7aac44)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x148u,0)=0x0u;
CP(0x7aac6e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x14cu);
M8(esi,3)=0xffu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
M32(ebp-0x14cu,0)=0x0u;
CP(0x7aac8b)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
M32(esi,8)=0x0u;
eax=(ebp-0x150u);
M32(esi,12)=0x0u;
ecx=(esi+24);
M8(esi,6)=0x0u;
M8(esi,4)=0x0u;
M8(esi,7)=0x0u;
M8(esi,5)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x150u,0)=0x29b20c0u;
CP(0x7aacc2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x54u,0);
edx=0xffffd8eeu;
M32(eax,0)=esi;
M32(eax,12)=0x6u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7aace7)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x18u,0)=eax;
edx=edi;
L7aacf1:;
ecx=M8(edx+0x377038bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7aacf1;}
L7aad0d:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7aad1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7aad25)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aad60;}
L7aad34:;
ecx=(esi+16);
CP(0x7aad3c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aad56;}
L7aad41:;
eax=0x72616873u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aad56;}
L7aad4b:;
eax=0x6465u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aad99;}
L7aad56:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aad34;}
L7aad60:;
M32(ebp-0x154u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x158u,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7aad81)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aadc6;}
L7aad90:;
CP(0x7aad95)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7aade6;
L7aad99:;
ecx=M32(ebp-0x34u,0);
CP(0x7aada1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aafb8;}
L7aadbb:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7aafb8;
L7aadc6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(esi+312);
CP(0x7aadd7)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7aade6:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7aadf1:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7aae09)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
CP(0x7aae35)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7aae44)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x158u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377038cu;
esp-=4;M32(esp,0)=eax;
CP(0x7aae58)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x158u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7aae6e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x154u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x154u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x154u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7aafb5;}
L7aaea4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7aafb5;}
L7aaeaf:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aaebf:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7aaece)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aaef8;}
L7aaede:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aaef8;}
L7aaee9:;
ecx=M32(ebp-0x54u,0);
CP(0x7aaef1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7aaf0d;
L7aaef8:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7aaf05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7aaf0d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aaf19;}
L7aaf11:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7aaf19:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7aaf2d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7aaf43;}
L7aaf38:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7aaf43:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7aaf96;}
L7aaf4e:;

L7aaf50:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aaf89;}
L7aaf5a:;

L7aaf60:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7aaf6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aaf60;}
L7aaf83:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7aaf89:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7aaf50;}
L7aaf93:;
esi=M32(ebp-0x38u,0);
L7aaf96:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7aafa7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7aafb5:;
esi=M32(ebp-0x20u,0);
L7aafb8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0x868u,0)=esi;
M32(ebp-0x85cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7aafe0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab3e2;}
L7aafec:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ab313;}
L7aaffc:;
x1=v_q(M64(ebp-0x868u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ab070;}
L7ab009:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab16a;}
L7ab012:;
ecx=(edi+24);
CP(0x7ab01a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ab027)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7ab03b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab052;}
L7ab04a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ab068;}
L7ab052:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab060;}
L7ab059:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ab03b;
L7ab060:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7ab068:;
edi=M32(ebp-0x24u,0);
goto L7ab318;
L7ab070:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ab16a;}
L7ab092:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ab0b7;}
L7ab09a:;
ecx=(edi+20);
CP(0x7ab0a2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7ab318;
L7ab0b7:;
ecx=(edi+24);
CP(0x7ab0bf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ab060;}
L7ab0c6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x4acu,0)=v_lo64(x0);
ecx=M32(ebp-0x4a8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4acu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7ab11d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7ab136:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab158;}
L7ab145:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ab068;}
L7ab158:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab060;}
L7ab163:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ab136;
L7ab16a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ab26e;}
L7ab174:;
switch(edx){case 0:goto L7ab251;case 1:goto L7ab1ca;case 2:goto L7ab17b;case 3:goto L7ab26e;case 4:goto L7ab223;case 5:goto L7ab318;case 6:goto L7ab2f2;case 7:goto L7ab2df;case 8:goto L7ab2ca;case 9:goto L7ab2f2;case 10:goto L7abd40;case 11:goto L7abcb0;case 12:goto L7abc61;case 13:goto L7abd63;case 14:goto L7abd0e;case 15:goto L7ac591;case 16:goto L7ac500;case 17:goto L7ac4a9;case 18:goto L7ac5ae;case 19:goto L7ac565;case 20:goto L7acef1;case 21:goto L7ace6a;case 22:goto L7ace1b;case 23:goto L7acf0e;case 24:goto L7acec3;case 25:goto L7acfb8;case 26:goto L7acf92;case 27:goto L7acf7f;case 28:goto L7acf6a;case 29:goto L7acf92;case 30:goto L7ad9dd;case 31:goto L7ad950;case 32:goto L7ad901;case 33:goto L7ada00;case 34:goto L7ad9ab;case 35:goto L7ae221;case 36:goto L7ae190;case 37:goto L7ae139;case 38:goto L7ae23e;case 39:goto L7ae1f5;case 40:goto L7aeb11;case 41:goto L7aea8a;case 42:goto L7aea3b;case 43:goto L7aeb2e;case 44:goto L7aeae3;case 45:goto L7aebd8;case 46:goto L7aebb2;case 47:goto L7aeb9f;case 48:goto L7aeb8a;case 49:goto L7aebb2;case 50:goto L7af5fd;case 51:goto L7af570;case 52:goto L7af521;case 53:goto L7af620;case 54:goto L7af5cb;case 55:goto L7afe3e;case 56:goto L7afdad;case 57:goto L7afd56;case 58:goto L7afe5b;case 59:goto L7afe12;case 60:goto L7b0731;case 61:goto L7b06aa;case 62:goto L7b065b;case 63:goto L7b074e;case 64:goto L7b0703;case 65:goto L7b07f8;case 66:goto L7b07d2;case 67:goto L7b07bf;case 68:goto L7b07aa;case 69:goto L7b07d2;case 70:goto L7b1220;case 71:goto L7b1190;case 72:goto L7b1141;case 73:goto L7b1243;case 74:goto L7b11ee;case 75:goto L7b1a6e;case 76:goto L7b19dd;case 77:goto L7b1986;case 78:goto L7b1a8b;case 79:goto L7b1a42;case 80:goto L7b2321;case 81:goto L7b229a;case 82:goto L7b224b;case 83:goto L7b233e;case 84:goto L7b22f3;case 85:goto L7b23e8;case 86:goto L7b23c2;case 87:goto L7b23af;case 88:goto L7b239a;case 89:goto L7b23c2;case 90:goto L7b2e10;case 91:goto L7b2d80;case 92:goto L7b2d31;case 93:goto L7b2e33;case 94:goto L7b2dde;case 95:goto L7b365e;case 96:goto L7b35cd;case 97:goto L7b3576;case 98:goto L7b367b;case 99:goto L7b3632;case 100:goto L7b3f51;case 101:goto L7b3eca;case 102:goto L7b3e7b;case 103:goto L7b3f6e;case 104:goto L7b3f23;case 105:goto L7b4018;case 106:goto L7b3ff2;case 107:goto L7b3fdf;case 108:goto L7b3fca;case 109:goto L7b3ff2;case 110:goto L7b4a40;case 111:goto L7b49b0;case 112:goto L7b4961;case 113:goto L7b4a63;case 114:goto L7b4a0e;case 115:goto L7b5291;case 116:goto L7b5200;case 117:goto L7b51a9;case 118:goto L7b52ae;case 119:goto L7b5265;case 120:goto L7b5b81;case 121:goto L7b5afa;case 122:goto L7b5aab;case 123:goto L7b5b9e;case 124:goto L7b5b53;case 125:goto L7b5c48;case 126:goto L7b5c22;case 127:goto L7b5c0f;case 128:goto L7b5bfa;case 129:goto L7b5c22;case 130:goto L7b666d;case 131:goto L7b65e0;case 132:goto L7b6591;case 133:goto L7b6690;case 134:goto L7b663b;case 135:goto L7b6eb1;case 136:goto L7b6e20;case 137:goto L7b6dc9;case 138:goto L7b6ece;case 139:goto L7b6e85;case 140:goto L7b76ec;case 141:goto L7b7669;case 142:goto L7b7602;case 143:goto L7b770a;case 144:goto L7b76bf;case 145:goto L7b7434;case 146:goto L7b778e;case 147:goto L7b777b;case 148:goto L7b7762;case 149:goto L7b778e;case 150:goto L7b7e81;case 151:goto L7b7dfa;case 152:goto L7b7dab;case 153:goto L7b7e9e;case 154:goto L7b7e53;case 155:goto L7b7f48;case 156:goto L7b7f22;case 157:goto L7b7f0f;case 158:goto L7b7efa;case 159:goto L7b7f22;case 160:goto L7b8970;case 161:goto L7b88e0;case 162:goto L7b8891;case 163:goto L7b8993;case 164:goto L7b893e;case 165:goto L7b91c1;case 166:goto L7b9130;case 167:goto L7b90d9;case 168:goto L7b91de;case 169:goto L7b9195;case 170:goto L7b9abc;case 171:goto L7b9a3a;case 172:goto L7b99eb;case 173:goto L7b9ad9;case 174:goto L7b9a8e;case 175:goto L7b9b88;case 176:goto L7b9b62;case 177:goto L7b9b4f;case 178:goto L7b9b3a;case 179:goto L7b9b62;case 180:goto L7ba5b0;case 181:goto L7ba520;case 182:goto L7ba4d1;case 183:goto L7ba5d3;case 184:goto L7ba57e;case 185:goto L7bae01;case 186:goto L7bad70;case 187:goto L7bad19;case 188:goto L7bae1e;case 189:goto L7badd5;case 190:goto L7bb287;case 191:goto L7bb1fe;case 192:goto L7bb1b4;case 193:goto L7bb2a8;case 194:goto L7bb25a;case 195:goto L7bb34e;case 196:goto L7bb32a;case 197:goto L7bb318;case 198:goto L7bb307;case 199:goto L7bb32a;case 200:goto L7bbbc7;case 201:goto L7bbb3a;case 202:goto L7bbaf0;case 203:goto L7bbbe9;case 204:goto L7bbb96;case 205:goto L7bc412;case 206:goto L7bc381;case 207:goto L7bc333;case 208:goto L7bc42f;case 209:goto L7bc3e6;default:BADJMP(0x7ab174,edx);}
L7ab17b:;
M64(ebp-0x4b4u,0)=v_lo64(x1);
edx=M32(ebp-0x4b0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4b4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ab28f;
L7ab1ca:;
edx=M32(ebp-0x864u,0);
eax=0;
ecx=M32(ebp-0x860u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7ab28d;
L7ab223:;
ecx=(edi+24);
CP(0x7ab22b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x868u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ab23b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7ab2b0;
L7ab251:;
ecx=(edi+24);
CP(0x7ab259)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0x868u,0);
goto L7ab2a6;
L7ab26e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ab28d:;
esi=esi^eax;
L7ab28f:;
ecx=(edi+24);
CP(0x7ab297)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7ab2a6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7ab2a9:;
edi=edi+eax;

L7ab2b0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x85cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab304;}
L7ab2be:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ab2f2;}
L7ab2c3:;
switch(eax){case 0:goto L7ab318;case 1:goto L7ab2f2;case 2:goto L7ab2df;case 3:goto L7ab2ca;case 4:goto L7ab2f2;case 5:goto L7abd40;case 6:goto L7abcb0;case 7:goto L7abc61;case 8:goto L7abd63;case 9:goto L7abd0e;case 10:goto L7ac591;case 11:goto L7ac500;case 12:goto L7ac4a9;case 13:goto L7ac5ae;case 14:goto L7ac565;case 15:goto L7acef1;case 16:goto L7ace6a;case 17:goto L7ace1b;case 18:goto L7acf0e;case 19:goto L7acec3;case 20:goto L7acfb8;case 21:goto L7acf92;case 22:goto L7acf7f;case 23:goto L7acf6a;case 24:goto L7acf92;case 25:goto L7ad9dd;case 26:goto L7ad950;case 27:goto L7ad901;case 28:goto L7ada00;case 29:goto L7ad9ab;case 30:goto L7ae221;case 31:goto L7ae190;case 32:goto L7ae139;case 33:goto L7ae23e;case 34:goto L7ae1f5;case 35:goto L7aeb11;case 36:goto L7aea8a;case 37:goto L7aea3b;case 38:goto L7aeb2e;case 39:goto L7aeae3;case 40:goto L7aebd8;case 41:goto L7aebb2;case 42:goto L7aeb9f;case 43:goto L7aeb8a;case 44:goto L7aebb2;case 45:goto L7af5fd;case 46:goto L7af570;case 47:goto L7af521;case 48:goto L7af620;case 49:goto L7af5cb;case 50:goto L7afe3e;case 51:goto L7afdad;case 52:goto L7afd56;case 53:goto L7afe5b;case 54:goto L7afe12;case 55:goto L7b0731;case 56:goto L7b06aa;case 57:goto L7b065b;case 58:goto L7b074e;case 59:goto L7b0703;case 60:goto L7b07f8;case 61:goto L7b07d2;case 62:goto L7b07bf;case 63:goto L7b07aa;case 64:goto L7b07d2;case 65:goto L7b1220;case 66:goto L7b1190;case 67:goto L7b1141;case 68:goto L7b1243;case 69:goto L7b11ee;case 70:goto L7b1a6e;case 71:goto L7b19dd;case 72:goto L7b1986;case 73:goto L7b1a8b;case 74:goto L7b1a42;case 75:goto L7b2321;case 76:goto L7b229a;case 77:goto L7b224b;case 78:goto L7b233e;case 79:goto L7b22f3;case 80:goto L7b23e8;case 81:goto L7b23c2;case 82:goto L7b23af;case 83:goto L7b239a;case 84:goto L7b23c2;case 85:goto L7b2e10;case 86:goto L7b2d80;case 87:goto L7b2d31;case 88:goto L7b2e33;case 89:goto L7b2dde;case 90:goto L7b365e;case 91:goto L7b35cd;case 92:goto L7b3576;case 93:goto L7b367b;case 94:goto L7b3632;case 95:goto L7b3f51;case 96:goto L7b3eca;case 97:goto L7b3e7b;case 98:goto L7b3f6e;case 99:goto L7b3f23;case 100:goto L7b4018;case 101:goto L7b3ff2;case 102:goto L7b3fdf;case 103:goto L7b3fca;case 104:goto L7b3ff2;case 105:goto L7b4a40;case 106:goto L7b49b0;case 107:goto L7b4961;case 108:goto L7b4a63;case 109:goto L7b4a0e;case 110:goto L7b5291;case 111:goto L7b5200;case 112:goto L7b51a9;case 113:goto L7b52ae;case 114:goto L7b5265;case 115:goto L7b5b81;case 116:goto L7b5afa;case 117:goto L7b5aab;case 118:goto L7b5b9e;case 119:goto L7b5b53;case 120:goto L7b5c48;case 121:goto L7b5c22;case 122:goto L7b5c0f;case 123:goto L7b5bfa;case 124:goto L7b5c22;case 125:goto L7b666d;case 126:goto L7b65e0;case 127:goto L7b6591;case 128:goto L7b6690;case 129:goto L7b663b;case 130:goto L7b6eb1;case 131:goto L7b6e20;case 132:goto L7b6dc9;case 133:goto L7b6ece;case 134:goto L7b6e85;case 135:goto L7b76ec;case 136:goto L7b7669;case 137:goto L7b7602;case 138:goto L7b770a;case 139:goto L7b76bf;case 140:goto L7b7434;case 141:goto L7b778e;case 142:goto L7b777b;case 143:goto L7b7762;case 144:goto L7b778e;case 145:goto L7b7e81;case 146:goto L7b7dfa;case 147:goto L7b7dab;case 148:goto L7b7e9e;case 149:goto L7b7e53;case 150:goto L7b7f48;case 151:goto L7b7f22;case 152:goto L7b7f0f;case 153:goto L7b7efa;case 154:goto L7b7f22;case 155:goto L7b8970;case 156:goto L7b88e0;case 157:goto L7b8891;case 158:goto L7b8993;case 159:goto L7b893e;case 160:goto L7b91c1;case 161:goto L7b9130;case 162:goto L7b90d9;case 163:goto L7b91de;case 164:goto L7b9195;case 165:goto L7b9abc;case 166:goto L7b9a3a;case 167:goto L7b99eb;case 168:goto L7b9ad9;case 169:goto L7b9a8e;case 170:goto L7b9b88;case 171:goto L7b9b62;case 172:goto L7b9b4f;case 173:goto L7b9b3a;case 174:goto L7b9b62;case 175:goto L7ba5b0;case 176:goto L7ba520;case 177:goto L7ba4d1;case 178:goto L7ba5d3;case 179:goto L7ba57e;case 180:goto L7bae01;case 181:goto L7bad70;case 182:goto L7bad19;case 183:goto L7bae1e;case 184:goto L7badd5;case 185:goto L7bb287;case 186:goto L7bb1fe;case 187:goto L7bb1b4;case 188:goto L7bb2a8;case 189:goto L7bb25a;case 190:goto L7bb34e;case 191:goto L7bb32a;case 192:goto L7bb318;case 193:goto L7bb307;case 194:goto L7bb32a;case 195:goto L7bbbc7;case 196:goto L7bbb3a;case 197:goto L7bbaf0;case 198:goto L7bbbe9;case 199:goto L7bbb96;case 200:goto L7bc412;case 201:goto L7bc381;case 202:goto L7bc333;case 203:goto L7bc42f;case 204:goto L7bc3e6;default:BADJMP(0x7ab2c3,eax);}
L7ab2ca:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x868u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ab318;}
L7ab2dd:;
goto L7ab304;
L7ab2df:;
edx=(ebp-0x868u);
ecx=(edi+16);
CP(0x7ab2ed)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7ab300;
L7ab2f2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x868u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7ab300:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab318;}
L7ab304:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab313;}
L7ab30e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7ab2a9;
L7ab313:;
edi=0x29b20e0u;
L7ab318:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab3d0;}
L7ab322:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7ab32f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab3d0;}
L7ab337:;
ecx=esi;
CP(0x7ab33e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7ab3c6;}
L7ab348:;
ecx=M32(ebp-0x34u,0);
CP(0x7ab350)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7ab35b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7ab365)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7ab370)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ab37d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7ab392:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab3a6;}
L7ab39e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ab3b9;}
L7ab3a6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab3b4;}
L7ab3ad:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7ab392;
L7ab3b4:;
edx=0x29b20e0u;
L7ab3b9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab3c8;}
L7ab3bf:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7ab3c6:;
edx=0;
L7ab3c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab489;}
L7ab3d0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcac6;}
L7ab3dd:;
goto L7ab4ca;
L7ab3e2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ab409;}
L7ab3e7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ab402;}
L7ab3ec:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7ab3f6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7ab418;
L7ab402:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7ab40e;
L7ab409:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7ab40e:;
CP(0x7ab413)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7ab418:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab47a;}
L7ab41c:;
ecx=esi;
CP(0x7ab423)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7ab42e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7ab439)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ab446)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7ab458:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab46c;}
L7ab464:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ab47f;}
L7ab46c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab47a;}
L7ab473:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7ab458;
L7ab47a:;
edx=0x29b20e0u;
L7ab47f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc23;}
L7ab489:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ac742;}
L7ab493:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0x878u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0x878u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7ab4b6:;
esi=M32(ebp-0x868u,0);
edx=M32(ebp-0x85cu,0);
M32(ebp-0x20u,0)=esi;
goto L7aafe0;
L7ab4ca:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac700;}
L7ab4da:;
ecx=M32(ebp-0x85cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab4fc;}
L7ab4e4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ab4fc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab52b;}
L7ab501:;
x1=v_q(M64(ebp-0x868u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ab56e;}
L7ab513:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ab52b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab55d;}
L7ab530:;
ecx=(ebp-0x868u);
CP(0x7ab53b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ab557;}
L7ab53f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ab557:;
ecx=M32(ebp-0x85cu,0);
L7ab55d:;
x1=v_q(M64(ebp-0x868u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7abc50;}
L7ab56e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7abc50;}
L7ab588:;
x0=(V){0,0,0,0};
M32(ebp-0x1110u,0)=0x0u;
edx=(ebp-0x1178u);
M64(ebp-0x1118u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1178u,0)=x0;
MV(ebp-0x1168u,0)=x0;
MV(ebp-0x1158u,0)=x0;
MV(ebp-0x1148u,0)=x0;
MV(ebp-0x1138u,0)=x0;
MV(ebp-0x1128u,0)=x0;
CP(0x7ab5d4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1178u);
eax=(ebp-0x15cu);
M32(ebp-0x15cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ab5f0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x85cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab617;}
L7ab5fe:;
x1=v_q(M64(ebp-0x868u,0));
ecx=(ebp-0x1178u);
g_x1=x1;CP(0x7ab611)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x15cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7ab617:;
edx=(ebp-0x15cu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1178u);
CP(0x7ab629)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x15cu,0);
edi=edi-eax;
eax=(ebp-0x868u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ab63f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x15cu,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7ab677;}
L7ab653:;
edx=edx+ecx;
eax=(ebp-0x868u);
edi=edi-ecx;
M32(ebp-0x15cu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ab66b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x15cu,0)=eax;
L7ab677:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ab682:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ab68e:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7ab6a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ab861;}
L7ab6b7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ab6c7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7ab6e6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7ab6f1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ab70e;}
L7ab702:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7ab715;
L7ab70e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7ab715:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ab72b;}
L7ab722:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ab72e;
L7ab72b:;
eax=eax|0xffffffffu;
L7ab72e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ab780;}
L7ab737:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ab76c;}
L7ab73c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ab74e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab7f6;}
L7ab75f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab7f6;}
L7ab767:;
goto L7bcb68;
L7ab76c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ab77b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7ab78b;
L7ab780:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ab78b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ab78b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab79d;}
L7ab795:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ab79d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab7c6;}
L7ab7a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ab7c6;}
L7ab7a8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ab7c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ab7c6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ab7df;}
L7ab7cd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ab7da)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ab7f3;
L7ab7df:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ab7f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ab7f3:;
ecx=M32(ebp-0x28u,0);
L7ab7f6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x160u,0)=eax;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
CP(0x7ab829)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ab831)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ab85e;}
L7ab840:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ab850:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab850;}
L7ab85e:;
M32(esi,8)=eax;
L7ab861:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab885;}
L7ab865:;
eax=(ebp-0x164u);
M32(ebp-0x164u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ab87e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ab989;
L7ab885:;
ecx=(edi-0x1u);
CP(0x7ab88d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ab8ae;}
L7ab896:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ab8ae:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ab8cb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ab8db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ab903;}
L7ab8ec:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ab903;}
L7ab8f7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ab901)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ab916;
L7ab903:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ab913)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ab916:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ab928;}
L7ab920:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ab928:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x168u,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
CP(0x7ab951)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ab986;}
L7ab955:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7ab960:;
ecx=M32(ebp-0x24u,0);
CP(0x7ab968)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ab960;}
L7ab980:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ab986:;
ecx=M32(ebp-0x28u,0);
L7ab989:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ab9a0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7abb91;}
L7ab9ac:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7ab9c7;
L7ab9c4:;
ecx=M32(ebp-0x24u,0);
L7ab9c7:;
CP(0x7ab9cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aba1b;}
L7ab9d3:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x87cu,0)=0x3u;
M64(ebp-0x888u,0)=v_lo64(x0);
CP(0x7ab9f8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x888u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7aba0f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7aba1b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ab9c4;}
L7aba27:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aba3e:;
ecx=(esi+20);
CP(0x7aba46)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7aba5a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aba77;}
L7aba6b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7aba7e;
L7aba77:;
M32(ebp-0x24u,0)=0xffffffffu;
L7aba7e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aba94;}
L7aba8b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7aba97;
L7aba94:;
eax=eax|0xffffffffu;
L7aba97:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7abaeb;}
L7abaa0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7abad2;}
L7abaa5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7abab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7abb63;}
L7abac5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7abb63;}
L7abacd:;
goto L7bcb68;
L7abad2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7abae1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7abafb;
L7abaeb:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7abaf6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7abafb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7abb0a;}
L7abb02:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7abb0a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7abb31;}
L7abb11:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7abb31;}
L7abb15:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7abb29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7abb34;
L7abb31:;
edi=M32(ebp-0x18u,0);
L7abb34:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7abb4c;}
L7abb3b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7abb44)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7abb60;
L7abb4c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7abb5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7abb60:;
ecx=M32(ebp-0x28u,0);
L7abb63:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x16cu,0)=eax;
eax=(ebp-0x16cu);
esp-=4;M32(esp,0)=eax;
CP(0x7abb91)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7abb91:;
ecx=(esi+20);
CP(0x7abb99)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7abc18;}
L7abbb0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7abbc0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7abc0a;}
L7abbc6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x898u,0)=eax;
M32(ebp-0x894u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x890u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x88cu,0)=eax;
eax=(ebp-0x898u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7abbfd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7abc0a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7abbc0;}
L7abc15:;
edx=M32(ebp-0x18u,0);
L7abc18:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7abc38;}
L7abc23:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7abc35)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7abc38:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x868u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7abc49)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ac6fd;
L7abc50:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7abd63;}
L7abc5a:;
switch(ecx){case 0:goto L7abd40;case 1:goto L7abcb0;case 2:goto L7abc61;case 3:goto L7abd63;case 4:goto L7abd0e;case 5:goto L7ac591;case 6:goto L7ac500;case 7:goto L7ac4a9;case 8:goto L7ac5ae;case 9:goto L7ac565;case 10:goto L7acef1;case 11:goto L7ace6a;case 12:goto L7ace1b;case 13:goto L7acf0e;case 14:goto L7acec3;case 15:goto L7acfb8;case 16:goto L7acf92;case 17:goto L7acf7f;case 18:goto L7acf6a;case 19:goto L7acf92;case 20:goto L7ad9dd;case 21:goto L7ad950;case 22:goto L7ad901;case 23:goto L7ada00;case 24:goto L7ad9ab;case 25:goto L7ae221;case 26:goto L7ae190;case 27:goto L7ae139;case 28:goto L7ae23e;case 29:goto L7ae1f5;case 30:goto L7aeb11;case 31:goto L7aea8a;case 32:goto L7aea3b;case 33:goto L7aeb2e;case 34:goto L7aeae3;case 35:goto L7aebd8;case 36:goto L7aebb2;case 37:goto L7aeb9f;case 38:goto L7aeb8a;case 39:goto L7aebb2;case 40:goto L7af5fd;case 41:goto L7af570;case 42:goto L7af521;case 43:goto L7af620;case 44:goto L7af5cb;case 45:goto L7afe3e;case 46:goto L7afdad;case 47:goto L7afd56;case 48:goto L7afe5b;case 49:goto L7afe12;case 50:goto L7b0731;case 51:goto L7b06aa;case 52:goto L7b065b;case 53:goto L7b074e;case 54:goto L7b0703;case 55:goto L7b07f8;case 56:goto L7b07d2;case 57:goto L7b07bf;case 58:goto L7b07aa;case 59:goto L7b07d2;case 60:goto L7b1220;case 61:goto L7b1190;case 62:goto L7b1141;case 63:goto L7b1243;case 64:goto L7b11ee;case 65:goto L7b1a6e;case 66:goto L7b19dd;case 67:goto L7b1986;case 68:goto L7b1a8b;case 69:goto L7b1a42;case 70:goto L7b2321;case 71:goto L7b229a;case 72:goto L7b224b;case 73:goto L7b233e;case 74:goto L7b22f3;case 75:goto L7b23e8;case 76:goto L7b23c2;case 77:goto L7b23af;case 78:goto L7b239a;case 79:goto L7b23c2;case 80:goto L7b2e10;case 81:goto L7b2d80;case 82:goto L7b2d31;case 83:goto L7b2e33;case 84:goto L7b2dde;case 85:goto L7b365e;case 86:goto L7b35cd;case 87:goto L7b3576;case 88:goto L7b367b;case 89:goto L7b3632;case 90:goto L7b3f51;case 91:goto L7b3eca;case 92:goto L7b3e7b;case 93:goto L7b3f6e;case 94:goto L7b3f23;case 95:goto L7b4018;case 96:goto L7b3ff2;case 97:goto L7b3fdf;case 98:goto L7b3fca;case 99:goto L7b3ff2;case 100:goto L7b4a40;case 101:goto L7b49b0;case 102:goto L7b4961;case 103:goto L7b4a63;case 104:goto L7b4a0e;case 105:goto L7b5291;case 106:goto L7b5200;case 107:goto L7b51a9;case 108:goto L7b52ae;case 109:goto L7b5265;case 110:goto L7b5b81;case 111:goto L7b5afa;case 112:goto L7b5aab;case 113:goto L7b5b9e;case 114:goto L7b5b53;case 115:goto L7b5c48;case 116:goto L7b5c22;case 117:goto L7b5c0f;case 118:goto L7b5bfa;case 119:goto L7b5c22;case 120:goto L7b666d;case 121:goto L7b65e0;case 122:goto L7b6591;case 123:goto L7b6690;case 124:goto L7b663b;case 125:goto L7b6eb1;case 126:goto L7b6e20;case 127:goto L7b6dc9;case 128:goto L7b6ece;case 129:goto L7b6e85;case 130:goto L7b76ec;case 131:goto L7b7669;case 132:goto L7b7602;case 133:goto L7b770a;case 134:goto L7b76bf;case 135:goto L7b7434;case 136:goto L7b778e;case 137:goto L7b777b;case 138:goto L7b7762;case 139:goto L7b778e;case 140:goto L7b7e81;case 141:goto L7b7dfa;case 142:goto L7b7dab;case 143:goto L7b7e9e;case 144:goto L7b7e53;case 145:goto L7b7f48;case 146:goto L7b7f22;case 147:goto L7b7f0f;case 148:goto L7b7efa;case 149:goto L7b7f22;case 150:goto L7b8970;case 151:goto L7b88e0;case 152:goto L7b8891;case 153:goto L7b8993;case 154:goto L7b893e;case 155:goto L7b91c1;case 156:goto L7b9130;case 157:goto L7b90d9;case 158:goto L7b91de;case 159:goto L7b9195;case 160:goto L7b9abc;case 161:goto L7b9a3a;case 162:goto L7b99eb;case 163:goto L7b9ad9;case 164:goto L7b9a8e;case 165:goto L7b9b88;case 166:goto L7b9b62;case 167:goto L7b9b4f;case 168:goto L7b9b3a;case 169:goto L7b9b62;case 170:goto L7ba5b0;case 171:goto L7ba520;case 172:goto L7ba4d1;case 173:goto L7ba5d3;case 174:goto L7ba57e;case 175:goto L7bae01;case 176:goto L7bad70;case 177:goto L7bad19;case 178:goto L7bae1e;case 179:goto L7badd5;case 180:goto L7bb287;case 181:goto L7bb1fe;case 182:goto L7bb1b4;case 183:goto L7bb2a8;case 184:goto L7bb25a;case 185:goto L7bb34e;case 186:goto L7bb32a;case 187:goto L7bb318;case 188:goto L7bb307;case 189:goto L7bb32a;case 190:goto L7bbbc7;case 191:goto L7bbb3a;case 192:goto L7bbaf0;case 193:goto L7bbbe9;case 194:goto L7bbb96;case 195:goto L7bc412;case 196:goto L7bc381;case 197:goto L7bc333;case 198:goto L7bc42f;case 199:goto L7bc3e6;default:BADJMP(0x7abc5a,ecx);}
L7abc61:;
M64(ebp-0x4bcu,0)=v_lo64(x1);
edx=M32(ebp-0x4b8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4bcu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7abd8c;
L7abcb0:;
edi=M32(ebp-0x868u,0);
eax=0;
edx=M32(ebp-0x864u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x860u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7abd8a;
L7abd0e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7abd1b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x868u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7abd2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7abdae;
L7abd40:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7abd4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x868u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7abdb1;
L7abd63:;
ecx=M32(ebp-0x868u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x868u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7abd8a:;
esi=esi^eax;
L7abd8c:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7abd9c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7abdae:;
esi=M32(ebp-0x38u,0);
L7abdb1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7abdc8;}
L7abdbc:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac6ad;}
L7abdc8:;
ecx=esi;
CP(0x7abdcf)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac46e;}
L7abdda:;
x0=(V){0,0,0,0};
M32(ebp-0x1180u,0)=eax;
edx=(ebp-0x11e8u);
M64(ebp-0x1188u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x11e8u,0)=x0;
MV(ebp-0x11d8u,0)=x0;
MV(ebp-0x11c8u,0)=x0;
MV(ebp-0x11b8u,0)=x0;
MV(ebp-0x11a8u,0)=x0;
MV(ebp-0x1198u,0)=x0;
CP(0x7abe22)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x11e8u);
eax=(ebp-0x170u);
M32(ebp-0x170u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7abe3e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x85cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7abe65;}
L7abe4c:;
x1=v_q(M64(ebp-0x868u,0));
ecx=(ebp-0x11e8u);
g_x1=x1;CP(0x7abe5f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x170u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7abe65:;
edx=(ebp-0x170u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x11e8u);
CP(0x7abe77)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x170u,0);
edi=edi-eax;
eax=(ebp-0x868u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7abe8d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x170u,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7abec5;}
L7abea1:;
edx=edx+ecx;
eax=(ebp-0x868u);
edi=edi-ecx;
M32(ebp-0x170u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7abeb9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x170u,0)=eax;
L7abec5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7abed0:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7abedc:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7abef1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ac0b1;}
L7abf00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7abf10:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7abf2f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7abf3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7abf57;}
L7abf4b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7abf5e;
L7abf57:;
M32(ebp-0x48u,0)=0xffffffffu;
L7abf5e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7abf74;}
L7abf6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7abf77;
L7abf74:;
eax=eax|0xffffffffu;
L7abf77:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7abfc9;}
L7abf80:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7abfb5;}
L7abf85:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7abf97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac03f;}
L7abfa8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac03f;}
L7abfb0:;
goto L7bcb68;
L7abfb5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7abfc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7abfd4;
L7abfc9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7abfd4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7abfd4:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7abfe6;}
L7abfde:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7abfe6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac00f;}
L7abfed:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac00f;}
L7abff1:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ac009)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ac00f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ac028;}
L7ac016:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ac023)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ac03c;
L7ac028:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ac039)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ac03c:;
ecx=M32(ebp-0x28u,0);
L7ac03f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x174u,0)=eax;
eax=(ebp-0x174u);
esp-=4;M32(esp,0)=eax;
CP(0x7ac072)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ac07a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ac0ae;}
L7ac089:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ac0a0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac0a0;}
L7ac0ae:;
M32(esi,8)=eax;
L7ac0b1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac0d5;}
L7ac0b5:;
eax=(ebp-0x178u);
M32(ebp-0x178u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ac0ce)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ac1d9;
L7ac0d5:;
ecx=(edi-0x1u);
CP(0x7ac0dd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ac0fe;}
L7ac0e6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ac0fe:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ac11b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ac12b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ac153;}
L7ac13c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ac153;}
L7ac147:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ac151)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ac166;
L7ac153:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ac163)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ac166:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac178;}
L7ac170:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ac178:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x17cu,0)=eax;
eax=(ebp-0x17cu);
esp-=4;M32(esp,0)=eax;
CP(0x7ac1a1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ac1d6;}
L7ac1a5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7ac1b0:;
ecx=esi;
CP(0x7ac1b7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7ac1b0;}
L7ac1d0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ac1d6:;
ecx=M32(ebp-0x28u,0);
L7ac1d9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ac1f0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ac3e1;}
L7ac1fc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7ac217;
L7ac214:;
ecx=M32(ebp-0x18u,0);
L7ac217:;
CP(0x7ac21c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ac26b;}
L7ac223:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x89cu,0)=0x3u;
M64(ebp-0x8a8u,0)=v_lo64(x0);
CP(0x7ac248)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x8a8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ac25f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ac26b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ac214;}
L7ac277:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ac28e:;
ecx=(esi+20);
CP(0x7ac296)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7ac2aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ac2c7;}
L7ac2bb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7ac2ce;
L7ac2c7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7ac2ce:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ac2e4;}
L7ac2db:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ac2e7;
L7ac2e4:;
eax=eax|0xffffffffu;
L7ac2e7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ac33b;}
L7ac2f0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ac322;}
L7ac2f5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7ac304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac3b3;}
L7ac315:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac3b3;}
L7ac31d:;
goto L7bcb68;
L7ac322:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ac331)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7ac34b;
L7ac33b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ac346)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7ac34b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac35a;}
L7ac352:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ac35a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac381;}
L7ac361:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac381;}
L7ac365:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7ac379)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7ac384;
L7ac381:;
edi=M32(ebp-0x18u,0);
L7ac384:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ac39c;}
L7ac38b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7ac394)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7ac3b0;
L7ac39c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ac3ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ac3b0:;
ecx=M32(ebp-0x28u,0);
L7ac3b3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x180u,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
CP(0x7ac3e1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7ac3e1:;
ecx=(esi+20);
CP(0x7ac3e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7abc18;}
L7ac404:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7ac411:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ac45b;}
L7ac417:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x8b8u,0)=eax;
M32(ebp-0x8b4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x8b0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x8acu,0)=eax;
eax=(ebp-0x8b8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ac44e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ac45b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ac411;}
L7ac466:;
edx=M32(ebp-0x18u,0);
goto L7abc18;
L7ac46e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x8c4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x8c0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8c8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ac5ae;}
L7ac4a2:;
switch(eax){case 0:goto L7ac591;case 1:goto L7ac500;case 2:goto L7ac4a9;case 3:goto L7ac5ae;case 4:goto L7ac565;case 5:goto L7acef1;case 6:goto L7ace6a;case 7:goto L7ace1b;case 8:goto L7acf0e;case 9:goto L7acec3;case 10:goto L7acfb8;case 11:goto L7acf92;case 12:goto L7acf7f;case 13:goto L7acf6a;case 14:goto L7acf92;case 15:goto L7ad9dd;case 16:goto L7ad950;case 17:goto L7ad901;case 18:goto L7ada00;case 19:goto L7ad9ab;case 20:goto L7ae221;case 21:goto L7ae190;case 22:goto L7ae139;case 23:goto L7ae23e;case 24:goto L7ae1f5;case 25:goto L7aeb11;case 26:goto L7aea8a;case 27:goto L7aea3b;case 28:goto L7aeb2e;case 29:goto L7aeae3;case 30:goto L7aebd8;case 31:goto L7aebb2;case 32:goto L7aeb9f;case 33:goto L7aeb8a;case 34:goto L7aebb2;case 35:goto L7af5fd;case 36:goto L7af570;case 37:goto L7af521;case 38:goto L7af620;case 39:goto L7af5cb;case 40:goto L7afe3e;case 41:goto L7afdad;case 42:goto L7afd56;case 43:goto L7afe5b;case 44:goto L7afe12;case 45:goto L7b0731;case 46:goto L7b06aa;case 47:goto L7b065b;case 48:goto L7b074e;case 49:goto L7b0703;case 50:goto L7b07f8;case 51:goto L7b07d2;case 52:goto L7b07bf;case 53:goto L7b07aa;case 54:goto L7b07d2;case 55:goto L7b1220;case 56:goto L7b1190;case 57:goto L7b1141;case 58:goto L7b1243;case 59:goto L7b11ee;case 60:goto L7b1a6e;case 61:goto L7b19dd;case 62:goto L7b1986;case 63:goto L7b1a8b;case 64:goto L7b1a42;case 65:goto L7b2321;case 66:goto L7b229a;case 67:goto L7b224b;case 68:goto L7b233e;case 69:goto L7b22f3;case 70:goto L7b23e8;case 71:goto L7b23c2;case 72:goto L7b23af;case 73:goto L7b239a;case 74:goto L7b23c2;case 75:goto L7b2e10;case 76:goto L7b2d80;case 77:goto L7b2d31;case 78:goto L7b2e33;case 79:goto L7b2dde;case 80:goto L7b365e;case 81:goto L7b35cd;case 82:goto L7b3576;case 83:goto L7b367b;case 84:goto L7b3632;case 85:goto L7b3f51;case 86:goto L7b3eca;case 87:goto L7b3e7b;case 88:goto L7b3f6e;case 89:goto L7b3f23;case 90:goto L7b4018;case 91:goto L7b3ff2;case 92:goto L7b3fdf;case 93:goto L7b3fca;case 94:goto L7b3ff2;case 95:goto L7b4a40;case 96:goto L7b49b0;case 97:goto L7b4961;case 98:goto L7b4a63;case 99:goto L7b4a0e;case 100:goto L7b5291;case 101:goto L7b5200;case 102:goto L7b51a9;case 103:goto L7b52ae;case 104:goto L7b5265;case 105:goto L7b5b81;case 106:goto L7b5afa;case 107:goto L7b5aab;case 108:goto L7b5b9e;case 109:goto L7b5b53;case 110:goto L7b5c48;case 111:goto L7b5c22;case 112:goto L7b5c0f;case 113:goto L7b5bfa;case 114:goto L7b5c22;case 115:goto L7b666d;case 116:goto L7b65e0;case 117:goto L7b6591;case 118:goto L7b6690;case 119:goto L7b663b;case 120:goto L7b6eb1;case 121:goto L7b6e20;case 122:goto L7b6dc9;case 123:goto L7b6ece;case 124:goto L7b6e85;case 125:goto L7b76ec;case 126:goto L7b7669;case 127:goto L7b7602;case 128:goto L7b770a;case 129:goto L7b76bf;case 130:goto L7b7434;case 131:goto L7b778e;case 132:goto L7b777b;case 133:goto L7b7762;case 134:goto L7b778e;case 135:goto L7b7e81;case 136:goto L7b7dfa;case 137:goto L7b7dab;case 138:goto L7b7e9e;case 139:goto L7b7e53;case 140:goto L7b7f48;case 141:goto L7b7f22;case 142:goto L7b7f0f;case 143:goto L7b7efa;case 144:goto L7b7f22;case 145:goto L7b8970;case 146:goto L7b88e0;case 147:goto L7b8891;case 148:goto L7b8993;case 149:goto L7b893e;case 150:goto L7b91c1;case 151:goto L7b9130;case 152:goto L7b90d9;case 153:goto L7b91de;case 154:goto L7b9195;case 155:goto L7b9abc;case 156:goto L7b9a3a;case 157:goto L7b99eb;case 158:goto L7b9ad9;case 159:goto L7b9a8e;case 160:goto L7b9b88;case 161:goto L7b9b62;case 162:goto L7b9b4f;case 163:goto L7b9b3a;case 164:goto L7b9b62;case 165:goto L7ba5b0;case 166:goto L7ba520;case 167:goto L7ba4d1;case 168:goto L7ba5d3;case 169:goto L7ba57e;case 170:goto L7bae01;case 171:goto L7bad70;case 172:goto L7bad19;case 173:goto L7bae1e;case 174:goto L7badd5;case 175:goto L7bb287;case 176:goto L7bb1fe;case 177:goto L7bb1b4;case 178:goto L7bb2a8;case 179:goto L7bb25a;case 180:goto L7bb34e;case 181:goto L7bb32a;case 182:goto L7bb318;case 183:goto L7bb307;case 184:goto L7bb32a;case 185:goto L7bbbc7;case 186:goto L7bbb3a;case 187:goto L7bbaf0;case 188:goto L7bbbe9;case 189:goto L7bbb96;case 190:goto L7bc412;case 191:goto L7bc381;case 192:goto L7bc333;case 193:goto L7bc42f;case 194:goto L7bc3e6;default:BADJMP(0x7ac4a2,eax);}
L7ac4a9:;
x0=v_q(M64(ebp-0x8c8u,0));
M64(ebp-0x4c4u,0)=v_lo64(x0);
ecx=M32(ebp-0x4c0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4c4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7ac5cf;
L7ac500:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7ac560)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7ac5d7;
L7ac565:;
ecx=M32(ebp-0x18u,0);
CP(0x7ac56d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ac57a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7ac5ec;
L7ac591:;
ecx=(esi+24);
CP(0x7ac599)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7ac5ef;
L7ac5ae:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7ac5cf:;
ecx=M32(ebp-0x18u,0);
CP(0x7ac5d7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7ac5d7:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7ac5ec:;
esi=M32(ebp-0x38u,0);
L7ac5ef:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ac668;}
L7ac5f3:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ac613;}
L7ac602:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac602;}
L7ac613:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac65f;}
L7ac645:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7ac65f:;
M32(edi,12)=0x0u;
goto L7ac6ad;
L7ac668:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac694;}
L7ac675:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7ac694:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7ac6ad:;
eax=M32(ebp-0x868u,0);
ecx=M32(ebp-0x864u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x860u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x85cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x85cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ac700;}
L7ac6e0:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac700;}
L7ac6e6:;
eax=M32(ebp-0x868u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac700;}
L7ac6f2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ac6fd)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7ac6fd:;
esp=esp+0x4u;
L7ac700:;
ecx=(esi+24);
CP(0x7ac708)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ac75c;}
L7ac724:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac75c;}
L7ac72a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac75c;}
L7ac732:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ac73d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7ac75c;
L7ac742:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x868u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7ac759)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7ac75c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac77f;}
L7ac76f:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ac77c)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ac77f:;
edx=0xffffd8eeu;
ecx=esi;
CP(0x7ac78b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
edx=0;
esp-=4;M32(esp,0)=0x3774418u;
x0=MV(eax,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x3b0u,0);
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7ac7aa)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=0x3cf6f68u;
CP(0x7ac7b7)g_esp=esp;eax=f_6dec60(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1c44;}
L7ac7bf:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x184u,0)=0x0u;
M32(ebp-0x188u,0)=0x3772688u;
M32(ebp-0x18cu,0)=0x7c78a0u;
ecx=(edi+20);
CP(0x7ac7eb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7ac7f6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ac804;}
L7ac7fb:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7ac804)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ac804:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ac81a;}
L7ac80a:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7ac817)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ac81a:;
ecx=edi;
CP(0x7ac821)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7ac832)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ac84b;}
L7ac842:;
CP(0x7ac847)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7ac86b;
L7ac84b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7ac85c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7ac86b:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcace;}
L7ac876:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7ac891)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x190u,0)=0x0u;
CP(0x7ac8d1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x194u);
M32(ebp-0x194u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7ac8ea)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x198u);
M32(ebp-0x198u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ac903)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x18cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7ac914)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x184u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7ac923)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x188u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ac932)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7ac95b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x17u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7ac970:;
ecx=M8(edx+0x3772687u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac970;}
L7ac98c:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7ac99c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7ac9a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ac9fe;}
L7ac9b6:;
ecx=(esi+16);
CP(0x7ac9be)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac9f1;}
L7ac9c3:;
edx=(esi+20);
ecx=0x3772688u;
edi=(eax-0x4u);

L7ac9d0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac9f1;}
L7ac9d6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ac9d0;}
L7ac9e1:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ac9f1;}
L7ac9e9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aca37;}
L7ac9f1:;
esi=M32(esi,8);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ac9b6;}
L7ac9fb:;
edi=M32(ebp-0x34u,0);
L7ac9fe:;
M32(ebp-0x19cu,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x1a0u,0)=0x17u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7aca1f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f5cu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7aca64;}
L7aca2e:;
CP(0x7aca33)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7aca84;
L7aca37:;
ecx=M32(ebp-0x20u,0);
CP(0x7aca3f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7acc58;}
L7aca59:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7acc58;
L7aca64:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x54u;
edx=(esi+312);
CP(0x7aca75)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7aca84:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7aca8f:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7acaa7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x19cu);
esp-=4;M32(esp,0)=eax;
CP(0x7acad3)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7acae2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x1a0u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x3772688u;
esp-=4;M32(esp,0)=eax;
CP(0x7acaf6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1a0u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7acb0c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x19cu,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x19cu,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x19cu,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7acc55;}
L7acb42:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7acc55;}
L7acb4d:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7acb5d:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7acb6c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7acb96;}
L7acb7c:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7acb96;}
L7acb87:;
ecx=M32(ebp-0x54u,0);
CP(0x7acb8f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7acbab;
L7acb96:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7acba3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7acbab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7acbb7;}
L7acbaf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7acbb7:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7acbcb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7acbe1;}
L7acbd6:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7acbe1:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7acc36;}
L7acbec:;

L7acbf0:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7acc29;}
L7acbfa:;

L7acc00:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7acc0b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7acc00;}
L7acc23:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7acc29:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7acbf0;}
L7acc33:;
esi=M32(ebp-0x38u,0);
L7acc36:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7acc47)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7acc55:;
esi=M32(ebp-0x3cu,0);
L7acc58:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0x8d8u,0)=esi;
M32(ebp-0x8ccu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7acc80:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad082;}
L7acc8c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7acfb3;}
L7acc9c:;
x1=v_q(M64(ebp-0x8d8u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7acd10;}
L7acca9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ace0a;}
L7accb2:;
ecx=(edi+24);
CP(0x7accba)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7accc7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7accdb:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7accf2;}
L7accea:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7acd08;}
L7accf2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7acd00;}
L7accf9:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7accdb;
L7acd00:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7acd08:;
edi=M32(ebp-0x24u,0);
goto L7acfb8;
L7acd10:;
ecx=S_tt(v_g(x1));
M32(ebp-0x3cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ace0a;}
L7acd32:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7acd57;}
L7acd3a:;
ecx=(edi+20);
CP(0x7acd42)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7acfb8;
L7acd57:;
ecx=(edi+24);
CP(0x7acd5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7acd00;}
L7acd66:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x4ccu,0)=v_lo64(x0);
ecx=M32(ebp-0x4c8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4ccu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7acdbd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7acdd6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7acdf8;}
L7acde5:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7acd08;}
L7acdf8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7acd00;}
L7ace03:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7acdd6;
L7ace0a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7acf0e;}
L7ace14:;
switch(edx){case 0:goto L7acef1;case 1:goto L7ace6a;case 2:goto L7ace1b;case 3:goto L7acf0e;case 4:goto L7acec3;case 5:goto L7acfb8;case 6:goto L7acf92;case 7:goto L7acf7f;case 8:goto L7acf6a;case 9:goto L7acf92;case 10:goto L7ad9dd;case 11:goto L7ad950;case 12:goto L7ad901;case 13:goto L7ada00;case 14:goto L7ad9ab;case 15:goto L7ae221;case 16:goto L7ae190;case 17:goto L7ae139;case 18:goto L7ae23e;case 19:goto L7ae1f5;case 20:goto L7aeb11;case 21:goto L7aea8a;case 22:goto L7aea3b;case 23:goto L7aeb2e;case 24:goto L7aeae3;case 25:goto L7aebd8;case 26:goto L7aebb2;case 27:goto L7aeb9f;case 28:goto L7aeb8a;case 29:goto L7aebb2;case 30:goto L7af5fd;case 31:goto L7af570;case 32:goto L7af521;case 33:goto L7af620;case 34:goto L7af5cb;case 35:goto L7afe3e;case 36:goto L7afdad;case 37:goto L7afd56;case 38:goto L7afe5b;case 39:goto L7afe12;case 40:goto L7b0731;case 41:goto L7b06aa;case 42:goto L7b065b;case 43:goto L7b074e;case 44:goto L7b0703;case 45:goto L7b07f8;case 46:goto L7b07d2;case 47:goto L7b07bf;case 48:goto L7b07aa;case 49:goto L7b07d2;case 50:goto L7b1220;case 51:goto L7b1190;case 52:goto L7b1141;case 53:goto L7b1243;case 54:goto L7b11ee;case 55:goto L7b1a6e;case 56:goto L7b19dd;case 57:goto L7b1986;case 58:goto L7b1a8b;case 59:goto L7b1a42;case 60:goto L7b2321;case 61:goto L7b229a;case 62:goto L7b224b;case 63:goto L7b233e;case 64:goto L7b22f3;case 65:goto L7b23e8;case 66:goto L7b23c2;case 67:goto L7b23af;case 68:goto L7b239a;case 69:goto L7b23c2;case 70:goto L7b2e10;case 71:goto L7b2d80;case 72:goto L7b2d31;case 73:goto L7b2e33;case 74:goto L7b2dde;case 75:goto L7b365e;case 76:goto L7b35cd;case 77:goto L7b3576;case 78:goto L7b367b;case 79:goto L7b3632;case 80:goto L7b3f51;case 81:goto L7b3eca;case 82:goto L7b3e7b;case 83:goto L7b3f6e;case 84:goto L7b3f23;case 85:goto L7b4018;case 86:goto L7b3ff2;case 87:goto L7b3fdf;case 88:goto L7b3fca;case 89:goto L7b3ff2;case 90:goto L7b4a40;case 91:goto L7b49b0;case 92:goto L7b4961;case 93:goto L7b4a63;case 94:goto L7b4a0e;case 95:goto L7b5291;case 96:goto L7b5200;case 97:goto L7b51a9;case 98:goto L7b52ae;case 99:goto L7b5265;case 100:goto L7b5b81;case 101:goto L7b5afa;case 102:goto L7b5aab;case 103:goto L7b5b9e;case 104:goto L7b5b53;case 105:goto L7b5c48;case 106:goto L7b5c22;case 107:goto L7b5c0f;case 108:goto L7b5bfa;case 109:goto L7b5c22;case 110:goto L7b666d;case 111:goto L7b65e0;case 112:goto L7b6591;case 113:goto L7b6690;case 114:goto L7b663b;case 115:goto L7b6eb1;case 116:goto L7b6e20;case 117:goto L7b6dc9;case 118:goto L7b6ece;case 119:goto L7b6e85;case 120:goto L7b76ec;case 121:goto L7b7669;case 122:goto L7b7602;case 123:goto L7b770a;case 124:goto L7b76bf;case 125:goto L7b7434;case 126:goto L7b778e;case 127:goto L7b777b;case 128:goto L7b7762;case 129:goto L7b778e;case 130:goto L7b7e81;case 131:goto L7b7dfa;case 132:goto L7b7dab;case 133:goto L7b7e9e;case 134:goto L7b7e53;case 135:goto L7b7f48;case 136:goto L7b7f22;case 137:goto L7b7f0f;case 138:goto L7b7efa;case 139:goto L7b7f22;case 140:goto L7b8970;case 141:goto L7b88e0;case 142:goto L7b8891;case 143:goto L7b8993;case 144:goto L7b893e;case 145:goto L7b91c1;case 146:goto L7b9130;case 147:goto L7b90d9;case 148:goto L7b91de;case 149:goto L7b9195;case 150:goto L7b9abc;case 151:goto L7b9a3a;case 152:goto L7b99eb;case 153:goto L7b9ad9;case 154:goto L7b9a8e;case 155:goto L7b9b88;case 156:goto L7b9b62;case 157:goto L7b9b4f;case 158:goto L7b9b3a;case 159:goto L7b9b62;case 160:goto L7ba5b0;case 161:goto L7ba520;case 162:goto L7ba4d1;case 163:goto L7ba5d3;case 164:goto L7ba57e;case 165:goto L7bae01;case 166:goto L7bad70;case 167:goto L7bad19;case 168:goto L7bae1e;case 169:goto L7badd5;case 170:goto L7bb287;case 171:goto L7bb1fe;case 172:goto L7bb1b4;case 173:goto L7bb2a8;case 174:goto L7bb25a;case 175:goto L7bb34e;case 176:goto L7bb32a;case 177:goto L7bb318;case 178:goto L7bb307;case 179:goto L7bb32a;case 180:goto L7bbbc7;case 181:goto L7bbb3a;case 182:goto L7bbaf0;case 183:goto L7bbbe9;case 184:goto L7bbb96;case 185:goto L7bc412;case 186:goto L7bc381;case 187:goto L7bc333;case 188:goto L7bc42f;case 189:goto L7bc3e6;default:BADJMP(0x7ace14,edx);}
L7ace1b:;
M64(ebp-0x4d4u,0)=v_lo64(x1);
edx=M32(ebp-0x4d0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4d4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7acf2f;
L7ace6a:;
edx=M32(ebp-0x8d4u,0);
eax=0;
ecx=M32(ebp-0x8d0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=M32(ebp-0x3cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
eax=eax*0x466f45du;
goto L7acf2d;
L7acec3:;
ecx=(edi+24);
CP(0x7acecb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x8d8u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7acedb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7acf50;
L7acef1:;
ecx=(edi+24);
CP(0x7acef9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0x8d8u,0);
goto L7acf46;
L7acf0e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7acf2d:;
esi=esi^eax;
L7acf2f:;
ecx=(edi+24);
CP(0x7acf37)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7acf46:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7acf49:;
edi=edi+eax;

L7acf50:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x8ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7acfa4;}
L7acf5e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7acf92;}
L7acf63:;
switch(eax){case 0:goto L7acfb8;case 1:goto L7acf92;case 2:goto L7acf7f;case 3:goto L7acf6a;case 4:goto L7acf92;case 5:goto L7ad9dd;case 6:goto L7ad950;case 7:goto L7ad901;case 8:goto L7ada00;case 9:goto L7ad9ab;case 10:goto L7ae221;case 11:goto L7ae190;case 12:goto L7ae139;case 13:goto L7ae23e;case 14:goto L7ae1f5;case 15:goto L7aeb11;case 16:goto L7aea8a;case 17:goto L7aea3b;case 18:goto L7aeb2e;case 19:goto L7aeae3;case 20:goto L7aebd8;case 21:goto L7aebb2;case 22:goto L7aeb9f;case 23:goto L7aeb8a;case 24:goto L7aebb2;case 25:goto L7af5fd;case 26:goto L7af570;case 27:goto L7af521;case 28:goto L7af620;case 29:goto L7af5cb;case 30:goto L7afe3e;case 31:goto L7afdad;case 32:goto L7afd56;case 33:goto L7afe5b;case 34:goto L7afe12;case 35:goto L7b0731;case 36:goto L7b06aa;case 37:goto L7b065b;case 38:goto L7b074e;case 39:goto L7b0703;case 40:goto L7b07f8;case 41:goto L7b07d2;case 42:goto L7b07bf;case 43:goto L7b07aa;case 44:goto L7b07d2;case 45:goto L7b1220;case 46:goto L7b1190;case 47:goto L7b1141;case 48:goto L7b1243;case 49:goto L7b11ee;case 50:goto L7b1a6e;case 51:goto L7b19dd;case 52:goto L7b1986;case 53:goto L7b1a8b;case 54:goto L7b1a42;case 55:goto L7b2321;case 56:goto L7b229a;case 57:goto L7b224b;case 58:goto L7b233e;case 59:goto L7b22f3;case 60:goto L7b23e8;case 61:goto L7b23c2;case 62:goto L7b23af;case 63:goto L7b239a;case 64:goto L7b23c2;case 65:goto L7b2e10;case 66:goto L7b2d80;case 67:goto L7b2d31;case 68:goto L7b2e33;case 69:goto L7b2dde;case 70:goto L7b365e;case 71:goto L7b35cd;case 72:goto L7b3576;case 73:goto L7b367b;case 74:goto L7b3632;case 75:goto L7b3f51;case 76:goto L7b3eca;case 77:goto L7b3e7b;case 78:goto L7b3f6e;case 79:goto L7b3f23;case 80:goto L7b4018;case 81:goto L7b3ff2;case 82:goto L7b3fdf;case 83:goto L7b3fca;case 84:goto L7b3ff2;case 85:goto L7b4a40;case 86:goto L7b49b0;case 87:goto L7b4961;case 88:goto L7b4a63;case 89:goto L7b4a0e;case 90:goto L7b5291;case 91:goto L7b5200;case 92:goto L7b51a9;case 93:goto L7b52ae;case 94:goto L7b5265;case 95:goto L7b5b81;case 96:goto L7b5afa;case 97:goto L7b5aab;case 98:goto L7b5b9e;case 99:goto L7b5b53;case 100:goto L7b5c48;case 101:goto L7b5c22;case 102:goto L7b5c0f;case 103:goto L7b5bfa;case 104:goto L7b5c22;case 105:goto L7b666d;case 106:goto L7b65e0;case 107:goto L7b6591;case 108:goto L7b6690;case 109:goto L7b663b;case 110:goto L7b6eb1;case 111:goto L7b6e20;case 112:goto L7b6dc9;case 113:goto L7b6ece;case 114:goto L7b6e85;case 115:goto L7b76ec;case 116:goto L7b7669;case 117:goto L7b7602;case 118:goto L7b770a;case 119:goto L7b76bf;case 120:goto L7b7434;case 121:goto L7b778e;case 122:goto L7b777b;case 123:goto L7b7762;case 124:goto L7b778e;case 125:goto L7b7e81;case 126:goto L7b7dfa;case 127:goto L7b7dab;case 128:goto L7b7e9e;case 129:goto L7b7e53;case 130:goto L7b7f48;case 131:goto L7b7f22;case 132:goto L7b7f0f;case 133:goto L7b7efa;case 134:goto L7b7f22;case 135:goto L7b8970;case 136:goto L7b88e0;case 137:goto L7b8891;case 138:goto L7b8993;case 139:goto L7b893e;case 140:goto L7b91c1;case 141:goto L7b9130;case 142:goto L7b90d9;case 143:goto L7b91de;case 144:goto L7b9195;case 145:goto L7b9abc;case 146:goto L7b9a3a;case 147:goto L7b99eb;case 148:goto L7b9ad9;case 149:goto L7b9a8e;case 150:goto L7b9b88;case 151:goto L7b9b62;case 152:goto L7b9b4f;case 153:goto L7b9b3a;case 154:goto L7b9b62;case 155:goto L7ba5b0;case 156:goto L7ba520;case 157:goto L7ba4d1;case 158:goto L7ba5d3;case 159:goto L7ba57e;case 160:goto L7bae01;case 161:goto L7bad70;case 162:goto L7bad19;case 163:goto L7bae1e;case 164:goto L7badd5;case 165:goto L7bb287;case 166:goto L7bb1fe;case 167:goto L7bb1b4;case 168:goto L7bb2a8;case 169:goto L7bb25a;case 170:goto L7bb34e;case 171:goto L7bb32a;case 172:goto L7bb318;case 173:goto L7bb307;case 174:goto L7bb32a;case 175:goto L7bbbc7;case 176:goto L7bbb3a;case 177:goto L7bbaf0;case 178:goto L7bbbe9;case 179:goto L7bbb96;case 180:goto L7bc412;case 181:goto L7bc381;case 182:goto L7bc333;case 183:goto L7bc42f;case 184:goto L7bc3e6;default:BADJMP(0x7acf63,eax);}
L7acf6a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x8d8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7acfb8;}
L7acf7d:;
goto L7acfa4;
L7acf7f:;
edx=(ebp-0x8d8u);
ecx=(edi+16);
CP(0x7acf8d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7acfa0;
L7acf92:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x8d8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7acfa0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7acfb8;}
L7acfa4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7acfb3;}
L7acfae:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7acf49;
L7acfb3:;
edi=0x29b20e0u;
L7acfb8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad070;}
L7acfc2:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7acfcf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad070;}
L7acfd7:;
ecx=esi;
CP(0x7acfde)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7ad066;}
L7acfe8:;
ecx=M32(ebp-0x20u,0);
CP(0x7acff0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7acffb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7ad005)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7ad010)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ad01d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7ad032:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad046;}
L7ad03e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ad059;}
L7ad046:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad054;}
L7ad04d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7ad032;
L7ad054:;
edx=0x29b20e0u;
L7ad059:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad068;}
L7ad05f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7ad066:;
edx=0;
L7ad068:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad129;}
L7ad070:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcada;}
L7ad07d:;
goto L7ad16a;
L7ad082:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ad0a9;}
L7ad087:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ad0a2;}
L7ad08c:;
esi=M32(ebp-0x20u,0);
ecx=esi;
CP(0x7ad096)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7ad0b8;
L7ad0a2:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7ad0ae;
L7ad0a9:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7ad0ae:;
CP(0x7ad0b3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x20u,0);
edi=eax;
L7ad0b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad11a;}
L7ad0bc:;
ecx=esi;
CP(0x7ad0c3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7ad0ce)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7ad0d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ad0e6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7ad0f8:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad10c;}
L7ad104:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ad11f;}
L7ad10c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad11a;}
L7ad113:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7ad0f8;
L7ad11a:;
edx=0x29b20e0u;
L7ad11f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb2e;}
L7ad129:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae3d2;}
L7ad133:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0x8e8u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0x8e8u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7ad156:;
esi=M32(ebp-0x8d8u,0);
edx=M32(ebp-0x8ccu,0);
M32(ebp-0x3cu,0)=esi;
goto L7acc80;
L7ad16a:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae390;}
L7ad17a:;
ecx=M32(ebp-0x8ccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad19c;}
L7ad184:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ad19c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad1cb;}
L7ad1a1:;
x1=v_q(M64(ebp-0x8d8u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ad20e;}
L7ad1b3:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ad1cb:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad1fd;}
L7ad1d0:;
ecx=(ebp-0x8d8u);
CP(0x7ad1db)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ad1f7;}
L7ad1df:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ad1f7:;
ecx=M32(ebp-0x8ccu,0);
L7ad1fd:;
x1=v_q(M64(ebp-0x8d8u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad8f0;}
L7ad20e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ad8f0;}
L7ad228:;
x0=(V){0,0,0,0};
M32(ebp-0x11f0u,0)=0x0u;
edx=(ebp-0x1258u);
M64(ebp-0x11f8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1258u,0)=x0;
MV(ebp-0x1248u,0)=x0;
MV(ebp-0x1238u,0)=x0;
MV(ebp-0x1228u,0)=x0;
MV(ebp-0x1218u,0)=x0;
MV(ebp-0x1208u,0)=x0;
CP(0x7ad274)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1258u);
eax=(ebp-0x1a4u);
M32(ebp-0x1a4u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ad290)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x8ccu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad2b7;}
L7ad29e:;
x1=v_q(M64(ebp-0x8d8u,0));
ecx=(ebp-0x1258u);
g_x1=x1;CP(0x7ad2b1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x1a4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7ad2b7:;
edx=(ebp-0x1a4u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1258u);
CP(0x7ad2c9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x1a4u,0);
edi=edi-eax;
eax=(ebp-0x8d8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ad2df)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1a4u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7ad317;}
L7ad2f3:;
edx=edx+ecx;
eax=(ebp-0x8d8u);
edi=edi-ecx;
M32(ebp-0x1a4u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ad30b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1a4u,0)=eax;
L7ad317:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ad322:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ad32e:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7ad348)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ad501;}
L7ad357:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ad367:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7ad386)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7ad391)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ad3ae;}
L7ad3a2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7ad3b5;
L7ad3ae:;
M32(ebp-0x48u,0)=0xffffffffu;
L7ad3b5:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ad3cb;}
L7ad3c2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ad3ce;
L7ad3cb:;
eax=eax|0xffffffffu;
L7ad3ce:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ad420;}
L7ad3d7:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ad40c;}
L7ad3dc:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ad3ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad496;}
L7ad3ff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad496;}
L7ad407:;
goto L7bcb68;
L7ad40c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ad41b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7ad42b;
L7ad420:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ad42b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ad42b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad43d;}
L7ad435:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ad43d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad466;}
L7ad444:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad466;}
L7ad448:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ad460)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ad466:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ad47f;}
L7ad46d:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ad47a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ad493;
L7ad47f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ad490)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ad493:;
ecx=M32(ebp-0x28u,0);
L7ad496:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1a8u,0)=eax;
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
CP(0x7ad4c9)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ad4d1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ad4fe;}
L7ad4e0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ad4f0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad4f0;}
L7ad4fe:;
M32(esi,8)=eax;
L7ad501:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad525;}
L7ad505:;
eax=(ebp-0x1acu);
M32(ebp-0x1acu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ad51e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ad629;
L7ad525:;
ecx=(edi-0x1u);
CP(0x7ad52d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ad54e;}
L7ad536:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ad54e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ad56b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ad57b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ad5a3;}
L7ad58c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ad5a3;}
L7ad597:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ad5a1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ad5b6;
L7ad5a3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ad5b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ad5b6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad5c8;}
L7ad5c0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ad5c8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x1b0u,0)=eax;
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
CP(0x7ad5f1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ad626;}
L7ad5f5:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7ad600:;
ecx=M32(ebp-0x24u,0);
CP(0x7ad608)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ad600;}
L7ad620:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ad626:;
ecx=M32(ebp-0x28u,0);
L7ad629:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ad640)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ad831;}
L7ad64c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7ad667;
L7ad664:;
ecx=M32(ebp-0x24u,0);
L7ad667:;
CP(0x7ad66c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ad6bb;}
L7ad673:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x8ecu,0)=0x3u;
M64(ebp-0x8f8u,0)=v_lo64(x0);
CP(0x7ad698)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x8f8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ad6af)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ad6bb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ad664;}
L7ad6c7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ad6de:;
ecx=(esi+20);
CP(0x7ad6e6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7ad6fa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ad717;}
L7ad70b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7ad71e;
L7ad717:;
M32(ebp-0x24u,0)=0xffffffffu;
L7ad71e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ad734;}
L7ad72b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ad737;
L7ad734:;
eax=eax|0xffffffffu;
L7ad737:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ad78b;}
L7ad740:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ad772;}
L7ad745:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7ad754)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad803;}
L7ad765:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad803;}
L7ad76d:;
goto L7bcb68;
L7ad772:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ad781)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7ad79b;
L7ad78b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ad796)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7ad79b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ad7aa;}
L7ad7a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ad7aa:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad7d1;}
L7ad7b1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ad7d1;}
L7ad7b5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7ad7c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7ad7d4;
L7ad7d1:;
edi=M32(ebp-0x18u,0);
L7ad7d4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ad7ec;}
L7ad7db:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7ad7e4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7ad800;
L7ad7ec:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ad7fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ad800:;
ecx=M32(ebp-0x28u,0);
L7ad803:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x1b4u,0)=eax;
eax=(ebp-0x1b4u);
esp-=4;M32(esp,0)=eax;
CP(0x7ad831)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7ad831:;
ecx=(esi+20);
CP(0x7ad839)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ad8b8;}
L7ad850:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7ad860:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ad8aa;}
L7ad866:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x908u,0)=eax;
M32(ebp-0x904u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x900u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x8fcu,0)=eax;
eax=(ebp-0x908u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ad89d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ad8aa:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ad860;}
L7ad8b5:;
edx=M32(ebp-0x18u,0);
L7ad8b8:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ad8d8;}
L7ad8c3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ad8d5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7ad8d8:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x8d8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7ad8e9)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ae38d;
L7ad8f0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ada00;}
L7ad8fa:;
switch(ecx){case 0:goto L7ad9dd;case 1:goto L7ad950;case 2:goto L7ad901;case 3:goto L7ada00;case 4:goto L7ad9ab;case 5:goto L7ae221;case 6:goto L7ae190;case 7:goto L7ae139;case 8:goto L7ae23e;case 9:goto L7ae1f5;case 10:goto L7aeb11;case 11:goto L7aea8a;case 12:goto L7aea3b;case 13:goto L7aeb2e;case 14:goto L7aeae3;case 15:goto L7aebd8;case 16:goto L7aebb2;case 17:goto L7aeb9f;case 18:goto L7aeb8a;case 19:goto L7aebb2;case 20:goto L7af5fd;case 21:goto L7af570;case 22:goto L7af521;case 23:goto L7af620;case 24:goto L7af5cb;case 25:goto L7afe3e;case 26:goto L7afdad;case 27:goto L7afd56;case 28:goto L7afe5b;case 29:goto L7afe12;case 30:goto L7b0731;case 31:goto L7b06aa;case 32:goto L7b065b;case 33:goto L7b074e;case 34:goto L7b0703;case 35:goto L7b07f8;case 36:goto L7b07d2;case 37:goto L7b07bf;case 38:goto L7b07aa;case 39:goto L7b07d2;case 40:goto L7b1220;case 41:goto L7b1190;case 42:goto L7b1141;case 43:goto L7b1243;case 44:goto L7b11ee;case 45:goto L7b1a6e;case 46:goto L7b19dd;case 47:goto L7b1986;case 48:goto L7b1a8b;case 49:goto L7b1a42;case 50:goto L7b2321;case 51:goto L7b229a;case 52:goto L7b224b;case 53:goto L7b233e;case 54:goto L7b22f3;case 55:goto L7b23e8;case 56:goto L7b23c2;case 57:goto L7b23af;case 58:goto L7b239a;case 59:goto L7b23c2;case 60:goto L7b2e10;case 61:goto L7b2d80;case 62:goto L7b2d31;case 63:goto L7b2e33;case 64:goto L7b2dde;case 65:goto L7b365e;case 66:goto L7b35cd;case 67:goto L7b3576;case 68:goto L7b367b;case 69:goto L7b3632;case 70:goto L7b3f51;case 71:goto L7b3eca;case 72:goto L7b3e7b;case 73:goto L7b3f6e;case 74:goto L7b3f23;case 75:goto L7b4018;case 76:goto L7b3ff2;case 77:goto L7b3fdf;case 78:goto L7b3fca;case 79:goto L7b3ff2;case 80:goto L7b4a40;case 81:goto L7b49b0;case 82:goto L7b4961;case 83:goto L7b4a63;case 84:goto L7b4a0e;case 85:goto L7b5291;case 86:goto L7b5200;case 87:goto L7b51a9;case 88:goto L7b52ae;case 89:goto L7b5265;case 90:goto L7b5b81;case 91:goto L7b5afa;case 92:goto L7b5aab;case 93:goto L7b5b9e;case 94:goto L7b5b53;case 95:goto L7b5c48;case 96:goto L7b5c22;case 97:goto L7b5c0f;case 98:goto L7b5bfa;case 99:goto L7b5c22;case 100:goto L7b666d;case 101:goto L7b65e0;case 102:goto L7b6591;case 103:goto L7b6690;case 104:goto L7b663b;case 105:goto L7b6eb1;case 106:goto L7b6e20;case 107:goto L7b6dc9;case 108:goto L7b6ece;case 109:goto L7b6e85;case 110:goto L7b76ec;case 111:goto L7b7669;case 112:goto L7b7602;case 113:goto L7b770a;case 114:goto L7b76bf;case 115:goto L7b7434;case 116:goto L7b778e;case 117:goto L7b777b;case 118:goto L7b7762;case 119:goto L7b778e;case 120:goto L7b7e81;case 121:goto L7b7dfa;case 122:goto L7b7dab;case 123:goto L7b7e9e;case 124:goto L7b7e53;case 125:goto L7b7f48;case 126:goto L7b7f22;case 127:goto L7b7f0f;case 128:goto L7b7efa;case 129:goto L7b7f22;case 130:goto L7b8970;case 131:goto L7b88e0;case 132:goto L7b8891;case 133:goto L7b8993;case 134:goto L7b893e;case 135:goto L7b91c1;case 136:goto L7b9130;case 137:goto L7b90d9;case 138:goto L7b91de;case 139:goto L7b9195;case 140:goto L7b9abc;case 141:goto L7b9a3a;case 142:goto L7b99eb;case 143:goto L7b9ad9;case 144:goto L7b9a8e;case 145:goto L7b9b88;case 146:goto L7b9b62;case 147:goto L7b9b4f;case 148:goto L7b9b3a;case 149:goto L7b9b62;case 150:goto L7ba5b0;case 151:goto L7ba520;case 152:goto L7ba4d1;case 153:goto L7ba5d3;case 154:goto L7ba57e;case 155:goto L7bae01;case 156:goto L7bad70;case 157:goto L7bad19;case 158:goto L7bae1e;case 159:goto L7badd5;case 160:goto L7bb287;case 161:goto L7bb1fe;case 162:goto L7bb1b4;case 163:goto L7bb2a8;case 164:goto L7bb25a;case 165:goto L7bb34e;case 166:goto L7bb32a;case 167:goto L7bb318;case 168:goto L7bb307;case 169:goto L7bb32a;case 170:goto L7bbbc7;case 171:goto L7bbb3a;case 172:goto L7bbaf0;case 173:goto L7bbbe9;case 174:goto L7bbb96;case 175:goto L7bc412;case 176:goto L7bc381;case 177:goto L7bc333;case 178:goto L7bc42f;case 179:goto L7bc3e6;default:BADJMP(0x7ad8fa,ecx);}
L7ad901:;
M64(ebp-0x4dcu,0)=v_lo64(x1);
edx=M32(ebp-0x4d8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4dcu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ada29;
L7ad950:;
edi=M32(ebp-0x8d8u,0);
eax=0;
edx=M32(ebp-0x8d4u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x8d0u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7ada27;
L7ad9ab:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ad9b8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x8d8u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7ad9c8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7ada4b;
L7ad9dd:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ad9ea)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x8d8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7ada4e;
L7ada00:;
ecx=M32(ebp-0x8d8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x8d8u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ada27:;
esi=esi^eax;
L7ada29:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ada39)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7ada4b:;
esi=M32(ebp-0x38u,0);
L7ada4e:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ada65;}
L7ada59:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae33d;}
L7ada65:;
ecx=esi;
CP(0x7ada6c)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ae0fe;}
L7ada77:;
x0=(V){0,0,0,0};
M32(ebp-0x1260u,0)=eax;
edx=(ebp-0x12c8u);
M64(ebp-0x1268u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x12c8u,0)=x0;
MV(ebp-0x12b8u,0)=x0;
MV(ebp-0x12a8u,0)=x0;
MV(ebp-0x1298u,0)=x0;
MV(ebp-0x1288u,0)=x0;
MV(ebp-0x1278u,0)=x0;
CP(0x7adabf)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x12c8u);
eax=(ebp-0x1b8u);
M32(ebp-0x1b8u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7adadb)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x8ccu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7adb02;}
L7adae9:;
x1=v_q(M64(ebp-0x8d8u,0));
ecx=(ebp-0x12c8u);
g_x1=x1;CP(0x7adafc)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x1b8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7adb02:;
edx=(ebp-0x1b8u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x12c8u);
CP(0x7adb14)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x1b8u,0);
edi=edi-eax;
eax=(ebp-0x8d8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7adb2a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1b8u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7adb62;}
L7adb3e:;
edx=edx+ecx;
eax=(ebp-0x8d8u);
edi=edi-ecx;
M32(ebp-0x1b8u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7adb56)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x1b8u,0)=eax;
L7adb62:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7adb6d:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7adb79:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7adb8e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7add44;}
L7adb9d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7adbad:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7adbcc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7adbd7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7adbf4;}
L7adbe8:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7adbfb;
L7adbf4:;
M32(ebp-0x48u,0)=0xffffffffu;
L7adbfb:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7adc11;}
L7adc08:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7adc14;
L7adc11:;
eax=eax|0xffffffffu;
L7adc14:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7adc66;}
L7adc1d:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7adc52;}
L7adc22:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7adc34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7adcdc;}
L7adc45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7adcdc;}
L7adc4d:;
goto L7bcb68;
L7adc52:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7adc61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7adc71;
L7adc66:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7adc71)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7adc71:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7adc83;}
L7adc7b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7adc83:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7adcac;}
L7adc8a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7adcac;}
L7adc8e:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7adca6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7adcac:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7adcc5;}
L7adcb3:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7adcc0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7adcd9;
L7adcc5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7adcd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7adcd9:;
ecx=M32(ebp-0x28u,0);
L7adcdc:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1bcu,0)=eax;
eax=(ebp-0x1bcu);
esp-=4;M32(esp,0)=eax;
CP(0x7add0f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7add17)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7add41;}
L7add26:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7add33:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7add33;}
L7add41:;
M32(esi,8)=eax;
L7add44:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7add68;}
L7add48:;
eax=(ebp-0x1c0u);
M32(ebp-0x1c0u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7add61)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ade69;
L7add68:;
ecx=(edi-0x1u);
CP(0x7add70)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7add91;}
L7add79:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7add91:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7addae:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7addbe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7adde6;}
L7addcf:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7adde6;}
L7addda:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7adde4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7addf9;
L7adde6:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7addf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7addf9:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ade0b;}
L7ade03:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ade0b:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x1c4u,0)=eax;
eax=(ebp-0x1c4u);
esp-=4;M32(esp,0)=eax;
CP(0x7ade34)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ade66;}
L7ade38:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;
L7ade40:;
ecx=esi;
CP(0x7ade47)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7ade40;}
L7ade60:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ade66:;
ecx=M32(ebp-0x28u,0);
L7ade69:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ade80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ae071;}
L7ade8c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7adea7;
L7adea4:;
ecx=M32(ebp-0x18u,0);
L7adea7:;
CP(0x7adeac)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7adefb;}
L7adeb3:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x90cu,0)=0x3u;
M64(ebp-0x918u,0)=v_lo64(x0);
CP(0x7aded8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x918u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7adeef)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7adefb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7adea4;}
L7adf07:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7adf1e:;
ecx=(esi+20);
CP(0x7adf26)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
CP(0x7adf3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7adf57;}
L7adf4b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7adf5e;
L7adf57:;
M32(ebp-0x38u,0)=0xffffffffu;
L7adf5e:;
ecx=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7adf74;}
L7adf6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7adf77;
L7adf74:;
eax=eax|0xffffffffu;
L7adf77:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7adfcb;}
L7adf80:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7adfb2;}
L7adf85:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7adf94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ae043;}
L7adfa5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae043;}
L7adfad:;
goto L7bcb68;
L7adfb2:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7adfc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7adfdb;
L7adfcb:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7adfd6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7adfdb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7adfea;}
L7adfe2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7adfea:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae011;}
L7adff1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae011;}
L7adff5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7ae009)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
goto L7ae014;
L7ae011:;
edi=M32(ebp-0x18u,0);
L7ae014:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ae02c;}
L7ae01b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7ae024)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7ae040;
L7ae02c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ae03d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ae040:;
ecx=M32(ebp-0x28u,0);
L7ae043:;
eax=ecx;
ecx=ecx-M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x1c8u,0)=eax;
eax=(ebp-0x1c8u);
esp-=4;M32(esp,0)=eax;
CP(0x7ae071)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7ae071:;
ecx=(esi+20);
CP(0x7ae079)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ad8b8;}
L7ae094:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7ae0a1:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae0eb;}
L7ae0a7:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x928u,0)=eax;
M32(ebp-0x924u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x920u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x91cu,0)=eax;
eax=(ebp-0x928u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ae0de)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ae0eb:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ae0a1;}
L7ae0f6:;
edx=M32(ebp-0x18u,0);
goto L7ad8b8;
L7ae0fe:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x934u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x930u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x938u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ae23e;}
L7ae132:;
switch(eax){case 0:goto L7ae221;case 1:goto L7ae190;case 2:goto L7ae139;case 3:goto L7ae23e;case 4:goto L7ae1f5;case 5:goto L7aeb11;case 6:goto L7aea8a;case 7:goto L7aea3b;case 8:goto L7aeb2e;case 9:goto L7aeae3;case 10:goto L7aebd8;case 11:goto L7aebb2;case 12:goto L7aeb9f;case 13:goto L7aeb8a;case 14:goto L7aebb2;case 15:goto L7af5fd;case 16:goto L7af570;case 17:goto L7af521;case 18:goto L7af620;case 19:goto L7af5cb;case 20:goto L7afe3e;case 21:goto L7afdad;case 22:goto L7afd56;case 23:goto L7afe5b;case 24:goto L7afe12;case 25:goto L7b0731;case 26:goto L7b06aa;case 27:goto L7b065b;case 28:goto L7b074e;case 29:goto L7b0703;case 30:goto L7b07f8;case 31:goto L7b07d2;case 32:goto L7b07bf;case 33:goto L7b07aa;case 34:goto L7b07d2;case 35:goto L7b1220;case 36:goto L7b1190;case 37:goto L7b1141;case 38:goto L7b1243;case 39:goto L7b11ee;case 40:goto L7b1a6e;case 41:goto L7b19dd;case 42:goto L7b1986;case 43:goto L7b1a8b;case 44:goto L7b1a42;case 45:goto L7b2321;case 46:goto L7b229a;case 47:goto L7b224b;case 48:goto L7b233e;case 49:goto L7b22f3;case 50:goto L7b23e8;case 51:goto L7b23c2;case 52:goto L7b23af;case 53:goto L7b239a;case 54:goto L7b23c2;case 55:goto L7b2e10;case 56:goto L7b2d80;case 57:goto L7b2d31;case 58:goto L7b2e33;case 59:goto L7b2dde;case 60:goto L7b365e;case 61:goto L7b35cd;case 62:goto L7b3576;case 63:goto L7b367b;case 64:goto L7b3632;case 65:goto L7b3f51;case 66:goto L7b3eca;case 67:goto L7b3e7b;case 68:goto L7b3f6e;case 69:goto L7b3f23;case 70:goto L7b4018;case 71:goto L7b3ff2;case 72:goto L7b3fdf;case 73:goto L7b3fca;case 74:goto L7b3ff2;case 75:goto L7b4a40;case 76:goto L7b49b0;case 77:goto L7b4961;case 78:goto L7b4a63;case 79:goto L7b4a0e;case 80:goto L7b5291;case 81:goto L7b5200;case 82:goto L7b51a9;case 83:goto L7b52ae;case 84:goto L7b5265;case 85:goto L7b5b81;case 86:goto L7b5afa;case 87:goto L7b5aab;case 88:goto L7b5b9e;case 89:goto L7b5b53;case 90:goto L7b5c48;case 91:goto L7b5c22;case 92:goto L7b5c0f;case 93:goto L7b5bfa;case 94:goto L7b5c22;case 95:goto L7b666d;case 96:goto L7b65e0;case 97:goto L7b6591;case 98:goto L7b6690;case 99:goto L7b663b;case 100:goto L7b6eb1;case 101:goto L7b6e20;case 102:goto L7b6dc9;case 103:goto L7b6ece;case 104:goto L7b6e85;case 105:goto L7b76ec;case 106:goto L7b7669;case 107:goto L7b7602;case 108:goto L7b770a;case 109:goto L7b76bf;case 110:goto L7b7434;case 111:goto L7b778e;case 112:goto L7b777b;case 113:goto L7b7762;case 114:goto L7b778e;case 115:goto L7b7e81;case 116:goto L7b7dfa;case 117:goto L7b7dab;case 118:goto L7b7e9e;case 119:goto L7b7e53;case 120:goto L7b7f48;case 121:goto L7b7f22;case 122:goto L7b7f0f;case 123:goto L7b7efa;case 124:goto L7b7f22;case 125:goto L7b8970;case 126:goto L7b88e0;case 127:goto L7b8891;case 128:goto L7b8993;case 129:goto L7b893e;case 130:goto L7b91c1;case 131:goto L7b9130;case 132:goto L7b90d9;case 133:goto L7b91de;case 134:goto L7b9195;case 135:goto L7b9abc;case 136:goto L7b9a3a;case 137:goto L7b99eb;case 138:goto L7b9ad9;case 139:goto L7b9a8e;case 140:goto L7b9b88;case 141:goto L7b9b62;case 142:goto L7b9b4f;case 143:goto L7b9b3a;case 144:goto L7b9b62;case 145:goto L7ba5b0;case 146:goto L7ba520;case 147:goto L7ba4d1;case 148:goto L7ba5d3;case 149:goto L7ba57e;case 150:goto L7bae01;case 151:goto L7bad70;case 152:goto L7bad19;case 153:goto L7bae1e;case 154:goto L7badd5;case 155:goto L7bb287;case 156:goto L7bb1fe;case 157:goto L7bb1b4;case 158:goto L7bb2a8;case 159:goto L7bb25a;case 160:goto L7bb34e;case 161:goto L7bb32a;case 162:goto L7bb318;case 163:goto L7bb307;case 164:goto L7bb32a;case 165:goto L7bbbc7;case 166:goto L7bbb3a;case 167:goto L7bbaf0;case 168:goto L7bbbe9;case 169:goto L7bbb96;case 170:goto L7bc412;case 171:goto L7bc381;case 172:goto L7bc333;case 173:goto L7bc42f;case 174:goto L7bc3e6;default:BADJMP(0x7ae132,eax);}
L7ae139:;
x0=v_q(M64(ebp-0x938u,0));
M64(ebp-0x4e4u,0)=v_lo64(x0);
ecx=M32(ebp-0x4e0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4e4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7ae25f;
L7ae190:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7ae1f0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7ae267;
L7ae1f5:;
ecx=M32(ebp-0x18u,0);
CP(0x7ae1fd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ae20a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7ae27c;
L7ae221:;
ecx=(esi+24);
CP(0x7ae229)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7ae27f;
L7ae23e:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7ae25f:;
ecx=M32(ebp-0x18u,0);
CP(0x7ae267)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7ae267:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7ae27c:;
esi=M32(ebp-0x38u,0);
L7ae27f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae2f8;}
L7ae283:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae2a3;}
L7ae292:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae292;}
L7ae2a3:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae2ef;}
L7ae2d5:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7ae2ef:;
M32(edi,12)=0x0u;
goto L7ae33d;
L7ae2f8:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae324;}
L7ae305:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7ae324:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7ae33d:;
eax=M32(ebp-0x8d8u,0);
ecx=M32(ebp-0x8d4u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x8d0u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x8ccu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x8ccu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ae390;}
L7ae370:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ae390;}
L7ae376:;
eax=M32(ebp-0x8d8u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ae390;}
L7ae382:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ae38d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7ae38d:;
esp=esp+0x4u;
L7ae390:;
ecx=(esi+24);
CP(0x7ae398)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ae3ec;}
L7ae3b4:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ae3ec;}
L7ae3ba:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ae3ec;}
L7ae3c2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ae3cd)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7ae3ec;
L7ae3d2:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8d8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7ae3e9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7ae3ec:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x1ccu,0)=0x0u;
M32(ebp-0x1d0u,0)=0x37726d4u;
M32(ebp-0x1d4u,0)=0x7c7930u;
ecx=(edi+20);
CP(0x7ae41f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7ae42a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ae438;}
L7ae42f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7ae438)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ae438:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ae44e;}
L7ae43e:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7ae44b)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ae44e:;
ecx=edi;
CP(0x7ae455)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7ae466)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ae47f;}
L7ae476:;
CP(0x7ae47b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7ae49f;
L7ae47f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7ae490)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7ae49f:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcae2;}
L7ae4aa:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7ae4c5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x1d8u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x1d8u,0)=0x0u;
CP(0x7ae505)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x1dcu);
M32(ebp-0x1dcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7ae51e)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x1e0u);
M32(ebp-0x1e0u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ae537)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7ae548)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7ae557)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ae566)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7ae58f)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x16u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7ae5a0:;
ecx=M8(edx+0x37726d3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae5a0;}
L7ae5bc:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7ae5cc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7ae5d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae626;}
L7ae5e6:;
ecx=(esi+16);
CP(0x7ae5ee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae619;}
L7ae5f3:;
edx=(esi+20);
ecx=0x37726d4u;
edi=(eax-0x4u);

L7ae600:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae619;}
L7ae606:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ae600;}
L7ae611:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae65f;}
L7ae619:;
esi=M32(esi,8);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ae5e6;}
L7ae623:;
edi=M32(ebp-0x34u,0);
L7ae626:;
M32(ebp-0x1e4u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x1e8u,0)=0x16u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7ae647)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f5bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ae68c;}
L7ae656:;
CP(0x7ae65b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ae6ac;
L7ae65f:;
ecx=M32(ebp-0x20u,0);
CP(0x7ae667)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae878;}
L7ae681:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7ae878;
L7ae68c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2bu;
esp-=4;M32(esp,0)=0x53u;
edx=(esi+312);
CP(0x7ae69d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7ae6ac:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7ae6b7:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x2bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x2bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7ae6cf)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0x7ae6fb)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x1e8u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7ae70a)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x1e8u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37726d4u;
esp-=4;M32(esp,0)=eax;
CP(0x7ae71e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1e8u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7ae734)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x1e4u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x1e4u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x1e4u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7ae875;}
L7ae76a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7ae875;}
L7ae775:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ae785:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7ae794)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ae7be;}
L7ae7a4:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ae7be;}
L7ae7af:;
ecx=M32(ebp-0x54u,0);
CP(0x7ae7b7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7ae7d3;
L7ae7be:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ae7cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7ae7d3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ae7df;}
L7ae7d7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ae7df:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7ae7f3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7ae809;}
L7ae7fe:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7ae809:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ae856;}
L7ae814:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae849;}
L7ae81e:;

L7ae820:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7ae82b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ae820;}
L7ae843:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7ae849:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ae814;}
L7ae853:;
esi=M32(ebp-0x38u,0);
L7ae856:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7ae867)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7ae875:;
esi=M32(ebp-0x3cu,0);
L7ae878:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0x948u,0)=esi;
M32(ebp-0x93cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7ae8a0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aeca2;}
L7ae8ac:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7aebd3;}
L7ae8bc:;
x1=v_q(M64(ebp-0x948u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ae930;}
L7ae8c9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7aea2a;}
L7ae8d2:;
ecx=(edi+24);
CP(0x7ae8da)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7ae8e7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7ae8fb:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ae912;}
L7ae90a:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae928;}
L7ae912:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae920;}
L7ae919:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ae8fb;
L7ae920:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7ae928:;
edi=M32(ebp-0x24u,0);
goto L7aebd8;
L7ae930:;
ecx=S_tt(v_g(x1));
M32(ebp-0x3cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7aea2a;}
L7ae952:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ae977;}
L7ae95a:;
ecx=(edi+20);
CP(0x7ae962)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7aebd8;
L7ae977:;
ecx=(edi+24);
CP(0x7ae97f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ae920;}
L7ae986:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x4ecu,0)=v_lo64(x0);
ecx=M32(ebp-0x4e8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4ecu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7ae9dd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7ae9f6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aea18;}
L7aea05:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ae928;}
L7aea18:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ae920;}
L7aea23:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ae9f6;
L7aea2a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7aeb2e;}
L7aea34:;
switch(edx){case 0:goto L7aeb11;case 1:goto L7aea8a;case 2:goto L7aea3b;case 3:goto L7aeb2e;case 4:goto L7aeae3;case 5:goto L7aebd8;case 6:goto L7aebb2;case 7:goto L7aeb9f;case 8:goto L7aeb8a;case 9:goto L7aebb2;case 10:goto L7af5fd;case 11:goto L7af570;case 12:goto L7af521;case 13:goto L7af620;case 14:goto L7af5cb;case 15:goto L7afe3e;case 16:goto L7afdad;case 17:goto L7afd56;case 18:goto L7afe5b;case 19:goto L7afe12;case 20:goto L7b0731;case 21:goto L7b06aa;case 22:goto L7b065b;case 23:goto L7b074e;case 24:goto L7b0703;case 25:goto L7b07f8;case 26:goto L7b07d2;case 27:goto L7b07bf;case 28:goto L7b07aa;case 29:goto L7b07d2;case 30:goto L7b1220;case 31:goto L7b1190;case 32:goto L7b1141;case 33:goto L7b1243;case 34:goto L7b11ee;case 35:goto L7b1a6e;case 36:goto L7b19dd;case 37:goto L7b1986;case 38:goto L7b1a8b;case 39:goto L7b1a42;case 40:goto L7b2321;case 41:goto L7b229a;case 42:goto L7b224b;case 43:goto L7b233e;case 44:goto L7b22f3;case 45:goto L7b23e8;case 46:goto L7b23c2;case 47:goto L7b23af;case 48:goto L7b239a;case 49:goto L7b23c2;case 50:goto L7b2e10;case 51:goto L7b2d80;case 52:goto L7b2d31;case 53:goto L7b2e33;case 54:goto L7b2dde;case 55:goto L7b365e;case 56:goto L7b35cd;case 57:goto L7b3576;case 58:goto L7b367b;case 59:goto L7b3632;case 60:goto L7b3f51;case 61:goto L7b3eca;case 62:goto L7b3e7b;case 63:goto L7b3f6e;case 64:goto L7b3f23;case 65:goto L7b4018;case 66:goto L7b3ff2;case 67:goto L7b3fdf;case 68:goto L7b3fca;case 69:goto L7b3ff2;case 70:goto L7b4a40;case 71:goto L7b49b0;case 72:goto L7b4961;case 73:goto L7b4a63;case 74:goto L7b4a0e;case 75:goto L7b5291;case 76:goto L7b5200;case 77:goto L7b51a9;case 78:goto L7b52ae;case 79:goto L7b5265;case 80:goto L7b5b81;case 81:goto L7b5afa;case 82:goto L7b5aab;case 83:goto L7b5b9e;case 84:goto L7b5b53;case 85:goto L7b5c48;case 86:goto L7b5c22;case 87:goto L7b5c0f;case 88:goto L7b5bfa;case 89:goto L7b5c22;case 90:goto L7b666d;case 91:goto L7b65e0;case 92:goto L7b6591;case 93:goto L7b6690;case 94:goto L7b663b;case 95:goto L7b6eb1;case 96:goto L7b6e20;case 97:goto L7b6dc9;case 98:goto L7b6ece;case 99:goto L7b6e85;case 100:goto L7b76ec;case 101:goto L7b7669;case 102:goto L7b7602;case 103:goto L7b770a;case 104:goto L7b76bf;case 105:goto L7b7434;case 106:goto L7b778e;case 107:goto L7b777b;case 108:goto L7b7762;case 109:goto L7b778e;case 110:goto L7b7e81;case 111:goto L7b7dfa;case 112:goto L7b7dab;case 113:goto L7b7e9e;case 114:goto L7b7e53;case 115:goto L7b7f48;case 116:goto L7b7f22;case 117:goto L7b7f0f;case 118:goto L7b7efa;case 119:goto L7b7f22;case 120:goto L7b8970;case 121:goto L7b88e0;case 122:goto L7b8891;case 123:goto L7b8993;case 124:goto L7b893e;case 125:goto L7b91c1;case 126:goto L7b9130;case 127:goto L7b90d9;case 128:goto L7b91de;case 129:goto L7b9195;case 130:goto L7b9abc;case 131:goto L7b9a3a;case 132:goto L7b99eb;case 133:goto L7b9ad9;case 134:goto L7b9a8e;case 135:goto L7b9b88;case 136:goto L7b9b62;case 137:goto L7b9b4f;case 138:goto L7b9b3a;case 139:goto L7b9b62;case 140:goto L7ba5b0;case 141:goto L7ba520;case 142:goto L7ba4d1;case 143:goto L7ba5d3;case 144:goto L7ba57e;case 145:goto L7bae01;case 146:goto L7bad70;case 147:goto L7bad19;case 148:goto L7bae1e;case 149:goto L7badd5;case 150:goto L7bb287;case 151:goto L7bb1fe;case 152:goto L7bb1b4;case 153:goto L7bb2a8;case 154:goto L7bb25a;case 155:goto L7bb34e;case 156:goto L7bb32a;case 157:goto L7bb318;case 158:goto L7bb307;case 159:goto L7bb32a;case 160:goto L7bbbc7;case 161:goto L7bbb3a;case 162:goto L7bbaf0;case 163:goto L7bbbe9;case 164:goto L7bbb96;case 165:goto L7bc412;case 166:goto L7bc381;case 167:goto L7bc333;case 168:goto L7bc42f;case 169:goto L7bc3e6;default:BADJMP(0x7aea34,edx);}
L7aea3b:;
M64(ebp-0x4f4u,0)=v_lo64(x1);
edx=M32(ebp-0x4f0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4f4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7aeb4f;
L7aea8a:;
edx=M32(ebp-0x944u,0);
eax=0;
ecx=M32(ebp-0x940u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x3cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7aeb4d;
L7aeae3:;
ecx=(edi+24);
CP(0x7aeaeb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x948u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7aeafb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7aeb70;
L7aeb11:;
ecx=(edi+24);
CP(0x7aeb19)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0x948u,0);
goto L7aeb66;
L7aeb2e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7aeb4d:;
esi=esi^eax;
L7aeb4f:;
ecx=(edi+24);
CP(0x7aeb57)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7aeb66:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7aeb69:;
edi=edi+eax;

L7aeb70:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x93cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aebc4;}
L7aeb7e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7aebb2;}
L7aeb83:;
switch(eax){case 0:goto L7aebd8;case 1:goto L7aebb2;case 2:goto L7aeb9f;case 3:goto L7aeb8a;case 4:goto L7aebb2;case 5:goto L7af5fd;case 6:goto L7af570;case 7:goto L7af521;case 8:goto L7af620;case 9:goto L7af5cb;case 10:goto L7afe3e;case 11:goto L7afdad;case 12:goto L7afd56;case 13:goto L7afe5b;case 14:goto L7afe12;case 15:goto L7b0731;case 16:goto L7b06aa;case 17:goto L7b065b;case 18:goto L7b074e;case 19:goto L7b0703;case 20:goto L7b07f8;case 21:goto L7b07d2;case 22:goto L7b07bf;case 23:goto L7b07aa;case 24:goto L7b07d2;case 25:goto L7b1220;case 26:goto L7b1190;case 27:goto L7b1141;case 28:goto L7b1243;case 29:goto L7b11ee;case 30:goto L7b1a6e;case 31:goto L7b19dd;case 32:goto L7b1986;case 33:goto L7b1a8b;case 34:goto L7b1a42;case 35:goto L7b2321;case 36:goto L7b229a;case 37:goto L7b224b;case 38:goto L7b233e;case 39:goto L7b22f3;case 40:goto L7b23e8;case 41:goto L7b23c2;case 42:goto L7b23af;case 43:goto L7b239a;case 44:goto L7b23c2;case 45:goto L7b2e10;case 46:goto L7b2d80;case 47:goto L7b2d31;case 48:goto L7b2e33;case 49:goto L7b2dde;case 50:goto L7b365e;case 51:goto L7b35cd;case 52:goto L7b3576;case 53:goto L7b367b;case 54:goto L7b3632;case 55:goto L7b3f51;case 56:goto L7b3eca;case 57:goto L7b3e7b;case 58:goto L7b3f6e;case 59:goto L7b3f23;case 60:goto L7b4018;case 61:goto L7b3ff2;case 62:goto L7b3fdf;case 63:goto L7b3fca;case 64:goto L7b3ff2;case 65:goto L7b4a40;case 66:goto L7b49b0;case 67:goto L7b4961;case 68:goto L7b4a63;case 69:goto L7b4a0e;case 70:goto L7b5291;case 71:goto L7b5200;case 72:goto L7b51a9;case 73:goto L7b52ae;case 74:goto L7b5265;case 75:goto L7b5b81;case 76:goto L7b5afa;case 77:goto L7b5aab;case 78:goto L7b5b9e;case 79:goto L7b5b53;case 80:goto L7b5c48;case 81:goto L7b5c22;case 82:goto L7b5c0f;case 83:goto L7b5bfa;case 84:goto L7b5c22;case 85:goto L7b666d;case 86:goto L7b65e0;case 87:goto L7b6591;case 88:goto L7b6690;case 89:goto L7b663b;case 90:goto L7b6eb1;case 91:goto L7b6e20;case 92:goto L7b6dc9;case 93:goto L7b6ece;case 94:goto L7b6e85;case 95:goto L7b76ec;case 96:goto L7b7669;case 97:goto L7b7602;case 98:goto L7b770a;case 99:goto L7b76bf;case 100:goto L7b7434;case 101:goto L7b778e;case 102:goto L7b777b;case 103:goto L7b7762;case 104:goto L7b778e;case 105:goto L7b7e81;case 106:goto L7b7dfa;case 107:goto L7b7dab;case 108:goto L7b7e9e;case 109:goto L7b7e53;case 110:goto L7b7f48;case 111:goto L7b7f22;case 112:goto L7b7f0f;case 113:goto L7b7efa;case 114:goto L7b7f22;case 115:goto L7b8970;case 116:goto L7b88e0;case 117:goto L7b8891;case 118:goto L7b8993;case 119:goto L7b893e;case 120:goto L7b91c1;case 121:goto L7b9130;case 122:goto L7b90d9;case 123:goto L7b91de;case 124:goto L7b9195;case 125:goto L7b9abc;case 126:goto L7b9a3a;case 127:goto L7b99eb;case 128:goto L7b9ad9;case 129:goto L7b9a8e;case 130:goto L7b9b88;case 131:goto L7b9b62;case 132:goto L7b9b4f;case 133:goto L7b9b3a;case 134:goto L7b9b62;case 135:goto L7ba5b0;case 136:goto L7ba520;case 137:goto L7ba4d1;case 138:goto L7ba5d3;case 139:goto L7ba57e;case 140:goto L7bae01;case 141:goto L7bad70;case 142:goto L7bad19;case 143:goto L7bae1e;case 144:goto L7badd5;case 145:goto L7bb287;case 146:goto L7bb1fe;case 147:goto L7bb1b4;case 148:goto L7bb2a8;case 149:goto L7bb25a;case 150:goto L7bb34e;case 151:goto L7bb32a;case 152:goto L7bb318;case 153:goto L7bb307;case 154:goto L7bb32a;case 155:goto L7bbbc7;case 156:goto L7bbb3a;case 157:goto L7bbaf0;case 158:goto L7bbbe9;case 159:goto L7bbb96;case 160:goto L7bc412;case 161:goto L7bc381;case 162:goto L7bc333;case 163:goto L7bc42f;case 164:goto L7bc3e6;default:BADJMP(0x7aeb83,eax);}
L7aeb8a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x948u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7aebd8;}
L7aeb9d:;
goto L7aebc4;
L7aeb9f:;
edx=(ebp-0x948u);
ecx=(edi+16);
CP(0x7aebad)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7aebc0;
L7aebb2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x948u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7aebc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aebd8;}
L7aebc4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aebd3;}
L7aebce:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7aeb69;
L7aebd3:;
edi=0x29b20e0u;
L7aebd8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aec90;}
L7aebe2:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7aebef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aec90;}
L7aebf7:;
ecx=esi;
CP(0x7aebfe)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7aec86;}
L7aec08:;
ecx=M32(ebp-0x20u,0);
CP(0x7aec10)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7aec1b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7aec25)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7aec30)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7aec3d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7aec52:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aec66;}
L7aec5e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aec79;}
L7aec66:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aec74;}
L7aec6d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7aec52;
L7aec74:;
edx=0x29b20e0u;
L7aec79:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aec88;}
L7aec7f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7aec86:;
edx=0;
L7aec88:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aed49;}
L7aec90:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcaee;}
L7aec9d:;
goto L7aed8a;
L7aeca2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7aecc9;}
L7aeca7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7aecc2;}
L7aecac:;
esi=M32(ebp-0x20u,0);
ecx=esi;
CP(0x7aecb6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7aecd8;
L7aecc2:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7aecce;
L7aecc9:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7aecce:;
CP(0x7aecd3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x20u,0);
edi=eax;
L7aecd8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aed3a;}
L7aecdc:;
ecx=esi;
CP(0x7aece3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7aecee)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7aecf9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7aed06)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7aed18:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aed2c;}
L7aed24:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aed3f;}
L7aed2c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aed3a;}
L7aed33:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7aed18;
L7aed3a:;
edx=0x29b20e0u;
L7aed3f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb1c;}
L7aed49:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7afff3;}
L7aed53:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0x958u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0x958u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7aed76:;
esi=M32(ebp-0x948u,0);
edx=M32(ebp-0x93cu,0);
M32(ebp-0x3cu,0)=esi;
goto L7ae8a0;
L7aed8a:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7affb1;}
L7aed9a:;
ecx=M32(ebp-0x93cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7aedbc;}
L7aeda4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7aedbc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aedeb;}
L7aedc1:;
x1=v_q(M64(ebp-0x948u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7aee2e;}
L7aedd3:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7aedeb:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aee1d;}
L7aedf0:;
ecx=(ebp-0x948u);
CP(0x7aedfb)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7aee17;}
L7aedff:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7aee17:;
ecx=M32(ebp-0x93cu,0);
L7aee1d:;
x1=v_q(M64(ebp-0x948u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7af510;}
L7aee2e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7af510;}
L7aee48:;
x0=(V){0,0,0,0};
M32(ebp-0x12d0u,0)=0x0u;
edx=(ebp-0x1338u);
M64(ebp-0x12d8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1338u,0)=x0;
MV(ebp-0x1328u,0)=x0;
MV(ebp-0x1318u,0)=x0;
MV(ebp-0x1308u,0)=x0;
MV(ebp-0x12f8u,0)=x0;
MV(ebp-0x12e8u,0)=x0;
CP(0x7aee94)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1338u);
eax=(ebp-0x1ecu);
M32(ebp-0x1ecu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7aeeb0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x93cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aeed7;}
L7aeebe:;
x1=v_q(M64(ebp-0x948u,0));
ecx=(ebp-0x1338u);
g_x1=x1;CP(0x7aeed1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x1ecu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7aeed7:;
edx=(ebp-0x1ecu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1338u);
CP(0x7aeee9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x1ecu,0);
edi=edi-eax;
eax=(ebp-0x948u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7aeeff)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1ecu,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7aef37;}
L7aef13:;
edx=edx+ecx;
eax=(ebp-0x948u);
edi=edi-ecx;
M32(ebp-0x1ecu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7aef2b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1ecu,0)=eax;
L7aef37:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7aef42:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7aef4e:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7aef68)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7af121;}
L7aef77:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7aef87:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7aefa6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7aefb1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aefce;}
L7aefc2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7aefd5;
L7aefce:;
M32(ebp-0x48u,0)=0xffffffffu;
L7aefd5:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7aefeb;}
L7aefe2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7aefee;
L7aefeb:;
eax=eax|0xffffffffu;
L7aefee:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7af040;}
L7aeff7:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7af02c;}
L7aeffc:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af00e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af0b6;}
L7af01f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af0b6;}
L7af027:;
goto L7bcb68;
L7af02c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7af03b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7af04b;
L7af040:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7af04b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7af04b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af05d;}
L7af055:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7af05d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af086;}
L7af064:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af086;}
L7af068:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7af080)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7af086:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af09f;}
L7af08d:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7af09a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7af0b3;
L7af09f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af0b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7af0b3:;
ecx=M32(ebp-0x28u,0);
L7af0b6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1f0u,0)=eax;
eax=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
CP(0x7af0e9)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7af0f1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7af11e;}
L7af100:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7af110:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7af110;}
L7af11e:;
M32(esi,8)=eax;
L7af121:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af145;}
L7af125:;
eax=(ebp-0x1f4u);
M32(ebp-0x1f4u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7af13e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7af249;
L7af145:;
ecx=(edi-0x1u);
CP(0x7af14d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7af16e;}
L7af156:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7af16e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7af18b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7af19b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7af1c3;}
L7af1ac:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af1c3;}
L7af1b7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7af1c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7af1d6;
L7af1c3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af1d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7af1d6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af1e8;}
L7af1e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7af1e8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x1f8u,0)=eax;
eax=(ebp-0x1f8u);
esp-=4;M32(esp,0)=eax;
CP(0x7af211)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7af246;}
L7af215:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7af220:;
ecx=M32(ebp-0x24u,0);
CP(0x7af228)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7af220;}
L7af240:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7af246:;
ecx=M32(ebp-0x28u,0);
L7af249:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7af260)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7af451;}
L7af26c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7af287;
L7af284:;
ecx=M32(ebp-0x24u,0);
L7af287:;
CP(0x7af28c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7af2db;}
L7af293:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x95cu,0)=0x3u;
M64(ebp-0x968u,0)=v_lo64(x0);
CP(0x7af2b8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x968u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7af2cf)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7af2db:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7af284;}
L7af2e7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7af2fe:;
ecx=(esi+20);
CP(0x7af306)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7af31a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7af337;}
L7af32b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7af33e;
L7af337:;
M32(ebp-0x24u,0)=0xffffffffu;
L7af33e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7af354;}
L7af34b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7af357;
L7af354:;
eax=eax|0xffffffffu;
L7af357:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7af3ab;}
L7af360:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7af392;}
L7af365:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7af374)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af423;}
L7af385:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af423;}
L7af38d:;
goto L7bcb68;
L7af392:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7af3a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7af3bb;
L7af3ab:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7af3b6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7af3bb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af3ca;}
L7af3c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7af3ca:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af3f1;}
L7af3d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af3f1;}
L7af3d5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7af3e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7af3f4;
L7af3f1:;
edi=M32(ebp-0x18u,0);
L7af3f4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af40c;}
L7af3fb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7af404)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7af420;
L7af40c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af41d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7af420:;
ecx=M32(ebp-0x28u,0);
L7af423:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x1fcu,0)=eax;
eax=(ebp-0x1fcu);
esp-=4;M32(esp,0)=eax;
CP(0x7af451)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7af451:;
ecx=(esi+20);
CP(0x7af459)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af4d8;}
L7af470:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7af480:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7af4ca;}
L7af486:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x978u,0)=eax;
M32(ebp-0x974u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x970u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x96cu,0)=eax;
eax=(ebp-0x978u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7af4bd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7af4ca:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7af480;}
L7af4d5:;
edx=M32(ebp-0x18u,0);
L7af4d8:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7af4f8;}
L7af4e3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7af4f5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7af4f8:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x948u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7af509)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7affae;
L7af510:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7af620;}
L7af51a:;
switch(ecx){case 0:goto L7af5fd;case 1:goto L7af570;case 2:goto L7af521;case 3:goto L7af620;case 4:goto L7af5cb;case 5:goto L7afe3e;case 6:goto L7afdad;case 7:goto L7afd56;case 8:goto L7afe5b;case 9:goto L7afe12;case 10:goto L7b0731;case 11:goto L7b06aa;case 12:goto L7b065b;case 13:goto L7b074e;case 14:goto L7b0703;case 15:goto L7b07f8;case 16:goto L7b07d2;case 17:goto L7b07bf;case 18:goto L7b07aa;case 19:goto L7b07d2;case 20:goto L7b1220;case 21:goto L7b1190;case 22:goto L7b1141;case 23:goto L7b1243;case 24:goto L7b11ee;case 25:goto L7b1a6e;case 26:goto L7b19dd;case 27:goto L7b1986;case 28:goto L7b1a8b;case 29:goto L7b1a42;case 30:goto L7b2321;case 31:goto L7b229a;case 32:goto L7b224b;case 33:goto L7b233e;case 34:goto L7b22f3;case 35:goto L7b23e8;case 36:goto L7b23c2;case 37:goto L7b23af;case 38:goto L7b239a;case 39:goto L7b23c2;case 40:goto L7b2e10;case 41:goto L7b2d80;case 42:goto L7b2d31;case 43:goto L7b2e33;case 44:goto L7b2dde;case 45:goto L7b365e;case 46:goto L7b35cd;case 47:goto L7b3576;case 48:goto L7b367b;case 49:goto L7b3632;case 50:goto L7b3f51;case 51:goto L7b3eca;case 52:goto L7b3e7b;case 53:goto L7b3f6e;case 54:goto L7b3f23;case 55:goto L7b4018;case 56:goto L7b3ff2;case 57:goto L7b3fdf;case 58:goto L7b3fca;case 59:goto L7b3ff2;case 60:goto L7b4a40;case 61:goto L7b49b0;case 62:goto L7b4961;case 63:goto L7b4a63;case 64:goto L7b4a0e;case 65:goto L7b5291;case 66:goto L7b5200;case 67:goto L7b51a9;case 68:goto L7b52ae;case 69:goto L7b5265;case 70:goto L7b5b81;case 71:goto L7b5afa;case 72:goto L7b5aab;case 73:goto L7b5b9e;case 74:goto L7b5b53;case 75:goto L7b5c48;case 76:goto L7b5c22;case 77:goto L7b5c0f;case 78:goto L7b5bfa;case 79:goto L7b5c22;case 80:goto L7b666d;case 81:goto L7b65e0;case 82:goto L7b6591;case 83:goto L7b6690;case 84:goto L7b663b;case 85:goto L7b6eb1;case 86:goto L7b6e20;case 87:goto L7b6dc9;case 88:goto L7b6ece;case 89:goto L7b6e85;case 90:goto L7b76ec;case 91:goto L7b7669;case 92:goto L7b7602;case 93:goto L7b770a;case 94:goto L7b76bf;case 95:goto L7b7434;case 96:goto L7b778e;case 97:goto L7b777b;case 98:goto L7b7762;case 99:goto L7b778e;case 100:goto L7b7e81;case 101:goto L7b7dfa;case 102:goto L7b7dab;case 103:goto L7b7e9e;case 104:goto L7b7e53;case 105:goto L7b7f48;case 106:goto L7b7f22;case 107:goto L7b7f0f;case 108:goto L7b7efa;case 109:goto L7b7f22;case 110:goto L7b8970;case 111:goto L7b88e0;case 112:goto L7b8891;case 113:goto L7b8993;case 114:goto L7b893e;case 115:goto L7b91c1;case 116:goto L7b9130;case 117:goto L7b90d9;case 118:goto L7b91de;case 119:goto L7b9195;case 120:goto L7b9abc;case 121:goto L7b9a3a;case 122:goto L7b99eb;case 123:goto L7b9ad9;case 124:goto L7b9a8e;case 125:goto L7b9b88;case 126:goto L7b9b62;case 127:goto L7b9b4f;case 128:goto L7b9b3a;case 129:goto L7b9b62;case 130:goto L7ba5b0;case 131:goto L7ba520;case 132:goto L7ba4d1;case 133:goto L7ba5d3;case 134:goto L7ba57e;case 135:goto L7bae01;case 136:goto L7bad70;case 137:goto L7bad19;case 138:goto L7bae1e;case 139:goto L7badd5;case 140:goto L7bb287;case 141:goto L7bb1fe;case 142:goto L7bb1b4;case 143:goto L7bb2a8;case 144:goto L7bb25a;case 145:goto L7bb34e;case 146:goto L7bb32a;case 147:goto L7bb318;case 148:goto L7bb307;case 149:goto L7bb32a;case 150:goto L7bbbc7;case 151:goto L7bbb3a;case 152:goto L7bbaf0;case 153:goto L7bbbe9;case 154:goto L7bbb96;case 155:goto L7bc412;case 156:goto L7bc381;case 157:goto L7bc333;case 158:goto L7bc42f;case 159:goto L7bc3e6;default:BADJMP(0x7af51a,ecx);}
L7af521:;
M64(ebp-0x4fcu,0)=v_lo64(x1);
edx=M32(ebp-0x4f8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4fcu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7af649;
L7af570:;
esi=M32(ebp-0x948u,0);
eax=0;
edx=M32(ebp-0x944u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x940u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7af647;
L7af5cb:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7af5d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x948u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7af5e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7af66b;
L7af5fd:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7af60a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x948u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7af66e;
L7af620:;
ecx=M32(ebp-0x948u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x948u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7af647:;
esi=esi^eax;
L7af649:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7af659)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7af66b:;
esi=M32(ebp-0x38u,0);
L7af66e:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7af685;}
L7af679:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7aff5e;}
L7af685:;
ecx=esi;
CP(0x7af68c)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7afd1e;}
L7af697:;
x0=(V){0,0,0,0};
M32(ebp-0x1340u,0)=eax;
edx=(ebp-0x13a8u);
M64(ebp-0x1348u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x13a8u,0)=x0;
MV(ebp-0x1398u,0)=x0;
MV(ebp-0x1388u,0)=x0;
MV(ebp-0x1378u,0)=x0;
MV(ebp-0x1368u,0)=x0;
MV(ebp-0x1358u,0)=x0;
CP(0x7af6df)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x13a8u);
eax=(ebp-0x200u);
M32(ebp-0x200u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7af6fb)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x93cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7af722;}
L7af709:;
x1=v_q(M64(ebp-0x948u,0));
ecx=(ebp-0x13a8u);
g_x1=x1;CP(0x7af71c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x200u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7af722:;
edx=(ebp-0x200u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x13a8u);
CP(0x7af734)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x200u,0);
edi=edi-eax;
eax=(ebp-0x948u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7af74a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x200u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7af782;}
L7af75e:;
edx=edx+ecx;
eax=(ebp-0x948u);
edi=edi-ecx;
M32(ebp-0x200u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7af776)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x200u,0)=eax;
L7af782:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7af78d:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7af799:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7af7ae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7af964;}
L7af7bd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7af7cd:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7af7ec)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7af7f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7af814;}
L7af808:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7af81b;
L7af814:;
M32(ebp-0x48u,0)=0xffffffffu;
L7af81b:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7af831;}
L7af828:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7af834;
L7af831:;
eax=eax|0xffffffffu;
L7af834:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7af886;}
L7af83d:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7af872;}
L7af842:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af854)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af8fc;}
L7af865:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af8fc;}
L7af86d:;
goto L7bcb68;
L7af872:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7af881)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7af891;
L7af886:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7af891)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7af891:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af8a3;}
L7af89b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7af8a3:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af8cc;}
L7af8aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7af8cc;}
L7af8ae:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7af8c6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7af8cc:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af8e5;}
L7af8d3:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7af8e0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7af8f9;
L7af8e5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7af8f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7af8f9:;
ecx=M32(ebp-0x28u,0);
L7af8fc:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x204u,0)=eax;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
CP(0x7af92f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7af937)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7af961;}
L7af946:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7af953:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7af953;}
L7af961:;
M32(esi,8)=eax;
L7af964:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7af988;}
L7af968:;
eax=(ebp-0x208u);
M32(ebp-0x208u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7af981)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7afa89;
L7af988:;
ecx=(edi-0x1u);
CP(0x7af990)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7af9b1;}
L7af999:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7af9b1:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7af9ce:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7af9de)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7afa06;}
L7af9ef:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7afa06;}
L7af9fa:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7afa04)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7afa19;
L7afa06:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7afa16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7afa19:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7afa2b;}
L7afa23:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7afa2b:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x20cu,0)=eax;
eax=(ebp-0x20cu);
esp-=4;M32(esp,0)=eax;
CP(0x7afa54)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7afa86;}
L7afa58:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;
L7afa60:;
ecx=esi;
CP(0x7afa67)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7afa60;}
L7afa80:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7afa86:;
ecx=M32(ebp-0x28u,0);
L7afa89:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7afaa0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7afc91;}
L7afaac:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7afac7;
L7afac4:;
ecx=M32(ebp-0x18u,0);
L7afac7:;
CP(0x7afacc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7afb1b;}
L7afad3:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x97cu,0)=0x3u;
M64(ebp-0x988u,0)=v_lo64(x0);
CP(0x7afaf8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x988u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7afb0f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7afb1b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7afac4;}
L7afb27:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7afb3e:;
ecx=(esi+20);
CP(0x7afb46)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
CP(0x7afb5a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7afb77;}
L7afb6b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7afb7e;
L7afb77:;
M32(ebp-0x38u,0)=0xffffffffu;
L7afb7e:;
ecx=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7afb94;}
L7afb8b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7afb97;
L7afb94:;
eax=eax|0xffffffffu;
L7afb97:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7afbeb;}
L7afba0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7afbd2;}
L7afba5:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7afbb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7afc63;}
L7afbc5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7afc63;}
L7afbcd:;
goto L7bcb68;
L7afbd2:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7afbe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7afbfb;
L7afbeb:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7afbf6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7afbfb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7afc0a;}
L7afc02:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7afc0a:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7afc31;}
L7afc11:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7afc31;}
L7afc15:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7afc29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
goto L7afc34;
L7afc31:;
edi=M32(ebp-0x18u,0);
L7afc34:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7afc4c;}
L7afc3b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7afc44)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7afc60;
L7afc4c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7afc5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7afc60:;
ecx=M32(ebp-0x28u,0);
L7afc63:;
eax=ecx;
ecx=ecx-M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x210u,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0x7afc91)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7afc91:;
ecx=(esi+20);
CP(0x7afc99)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7af4d8;}
L7afcb4:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7afcc1:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7afd0b;}
L7afcc7:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x998u,0)=eax;
M32(ebp-0x994u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x990u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x98cu,0)=eax;
eax=(ebp-0x998u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7afcfe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7afd0b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7afcc1;}
L7afd16:;
edx=M32(ebp-0x18u,0);
goto L7af4d8;
L7afd1e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x9a4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x9a0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x9a8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7afe5b;}
L7afd4f:;
switch(eax){case 0:goto L7afe3e;case 1:goto L7afdad;case 2:goto L7afd56;case 3:goto L7afe5b;case 4:goto L7afe12;case 5:goto L7b0731;case 6:goto L7b06aa;case 7:goto L7b065b;case 8:goto L7b074e;case 9:goto L7b0703;case 10:goto L7b07f8;case 11:goto L7b07d2;case 12:goto L7b07bf;case 13:goto L7b07aa;case 14:goto L7b07d2;case 15:goto L7b1220;case 16:goto L7b1190;case 17:goto L7b1141;case 18:goto L7b1243;case 19:goto L7b11ee;case 20:goto L7b1a6e;case 21:goto L7b19dd;case 22:goto L7b1986;case 23:goto L7b1a8b;case 24:goto L7b1a42;case 25:goto L7b2321;case 26:goto L7b229a;case 27:goto L7b224b;case 28:goto L7b233e;case 29:goto L7b22f3;case 30:goto L7b23e8;case 31:goto L7b23c2;case 32:goto L7b23af;case 33:goto L7b239a;case 34:goto L7b23c2;case 35:goto L7b2e10;case 36:goto L7b2d80;case 37:goto L7b2d31;case 38:goto L7b2e33;case 39:goto L7b2dde;case 40:goto L7b365e;case 41:goto L7b35cd;case 42:goto L7b3576;case 43:goto L7b367b;case 44:goto L7b3632;case 45:goto L7b3f51;case 46:goto L7b3eca;case 47:goto L7b3e7b;case 48:goto L7b3f6e;case 49:goto L7b3f23;case 50:goto L7b4018;case 51:goto L7b3ff2;case 52:goto L7b3fdf;case 53:goto L7b3fca;case 54:goto L7b3ff2;case 55:goto L7b4a40;case 56:goto L7b49b0;case 57:goto L7b4961;case 58:goto L7b4a63;case 59:goto L7b4a0e;case 60:goto L7b5291;case 61:goto L7b5200;case 62:goto L7b51a9;case 63:goto L7b52ae;case 64:goto L7b5265;case 65:goto L7b5b81;case 66:goto L7b5afa;case 67:goto L7b5aab;case 68:goto L7b5b9e;case 69:goto L7b5b53;case 70:goto L7b5c48;case 71:goto L7b5c22;case 72:goto L7b5c0f;case 73:goto L7b5bfa;case 74:goto L7b5c22;case 75:goto L7b666d;case 76:goto L7b65e0;case 77:goto L7b6591;case 78:goto L7b6690;case 79:goto L7b663b;case 80:goto L7b6eb1;case 81:goto L7b6e20;case 82:goto L7b6dc9;case 83:goto L7b6ece;case 84:goto L7b6e85;case 85:goto L7b76ec;case 86:goto L7b7669;case 87:goto L7b7602;case 88:goto L7b770a;case 89:goto L7b76bf;case 90:goto L7b7434;case 91:goto L7b778e;case 92:goto L7b777b;case 93:goto L7b7762;case 94:goto L7b778e;case 95:goto L7b7e81;case 96:goto L7b7dfa;case 97:goto L7b7dab;case 98:goto L7b7e9e;case 99:goto L7b7e53;case 100:goto L7b7f48;case 101:goto L7b7f22;case 102:goto L7b7f0f;case 103:goto L7b7efa;case 104:goto L7b7f22;case 105:goto L7b8970;case 106:goto L7b88e0;case 107:goto L7b8891;case 108:goto L7b8993;case 109:goto L7b893e;case 110:goto L7b91c1;case 111:goto L7b9130;case 112:goto L7b90d9;case 113:goto L7b91de;case 114:goto L7b9195;case 115:goto L7b9abc;case 116:goto L7b9a3a;case 117:goto L7b99eb;case 118:goto L7b9ad9;case 119:goto L7b9a8e;case 120:goto L7b9b88;case 121:goto L7b9b62;case 122:goto L7b9b4f;case 123:goto L7b9b3a;case 124:goto L7b9b62;case 125:goto L7ba5b0;case 126:goto L7ba520;case 127:goto L7ba4d1;case 128:goto L7ba5d3;case 129:goto L7ba57e;case 130:goto L7bae01;case 131:goto L7bad70;case 132:goto L7bad19;case 133:goto L7bae1e;case 134:goto L7badd5;case 135:goto L7bb287;case 136:goto L7bb1fe;case 137:goto L7bb1b4;case 138:goto L7bb2a8;case 139:goto L7bb25a;case 140:goto L7bb34e;case 141:goto L7bb32a;case 142:goto L7bb318;case 143:goto L7bb307;case 144:goto L7bb32a;case 145:goto L7bbbc7;case 146:goto L7bbb3a;case 147:goto L7bbaf0;case 148:goto L7bbbe9;case 149:goto L7bbb96;case 150:goto L7bc412;case 151:goto L7bc381;case 152:goto L7bc333;case 153:goto L7bc42f;case 154:goto L7bc3e6;default:BADJMP(0x7afd4f,eax);}
L7afd56:;
x0=v_q(M64(ebp-0x9a8u,0));
M64(ebp-0x504u,0)=v_lo64(x0);
ecx=M32(ebp-0x500u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x504u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7afe7c;
L7afdad:;
eax=M32(edi,20);
edx=0;
edi=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
if((fa!=fb)){edx=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x466f45du;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7afe0d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7afe84;
L7afe12:;
ecx=M32(ebp-0x18u,0);
CP(0x7afe1a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7afe27)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7afe99;
L7afe3e:;
ecx=(esi+24);
CP(0x7afe46)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7afe9c;
L7afe5b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7afe7c:;
ecx=M32(ebp-0x18u,0);
CP(0x7afe84)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7afe84:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7afe99:;
esi=M32(ebp-0x38u,0);
L7afe9c:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7aff19;}
L7afea4:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7afec4;}
L7afeb3:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7afeb3;}
L7afec4:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aff10;}
L7afef6:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7aff10:;
M32(edi,12)=0x0u;
goto L7aff5e;
L7aff19:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7aff45;}
L7aff26:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7aff45:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7aff5e:;
eax=M32(ebp-0x948u,0);
ecx=M32(ebp-0x944u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x940u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x93cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x93cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7affb1;}
L7aff91:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7affb1;}
L7aff97:;
eax=M32(ebp-0x948u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7affb1;}
L7affa3:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7affae)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7affae:;
esp=esp+0x4u;
L7affb1:;
ecx=(esi+24);
CP(0x7affb9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b000d;}
L7affd5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b000d;}
L7affdb:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b000d;}
L7affe3:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7affee)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b000d;
L7afff3:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x948u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b000a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b000d:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x214u,0)=0x0u;
M32(ebp-0x218u,0)=0x37726ecu;
M32(ebp-0x21cu,0)=0x7c79c0u;
ecx=(edi+20);
CP(0x7b0040)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b004b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b0059;}
L7b0050:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b0059)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b0059:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b006f;}
L7b005f:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b006c)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b006f:;
ecx=edi;
CP(0x7b0076)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b0087)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b00a0;}
L7b0097:;
CP(0x7b009c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b00c0;
L7b00a0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b00b1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b00c0:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcaf6;}
L7b00cb:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b00e6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x220u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x220u,0)=0x0u;
CP(0x7b0126)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x224u);
M32(ebp-0x224u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b013f)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x228u);
M32(ebp-0x228u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b0158)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x21cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b0169)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b0178)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x218u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b0187)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b01b0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x15u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b01c0:;
ecx=M8(edx+0x37726ebu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b01c0;}
L7b01dc:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7b01ec)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7b01f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0244;}
L7b0206:;
ecx=(esi+16);
CP(0x7b020e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0237;}
L7b0213:;
edx=(esi+20);
ecx=0x37726ecu;
edi=(eax-0x4u);

L7b0220:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0237;}
L7b0226:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0220;}
L7b0231:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b027d;}
L7b0237:;
esi=M32(esi,8);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0206;}
L7b0241:;
edi=M32(ebp-0x34u,0);
L7b0244:;
M32(ebp-0x22cu,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x230u,0)=0x15u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b0265)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f5au,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b02aa;}
L7b0274:;
CP(0x7b0279)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b02ca;
L7b027d:;
ecx=M32(ebp-0x20u,0);
CP(0x7b0285)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0498;}
L7b029f:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b0498;
L7b02aa:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2au;
esp-=4;M32(esp,0)=0x52u;
edx=(esi+312);
CP(0x7b02bb)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b02ca:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b02d5:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x2au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x2au;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b02ed)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x22cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b0319)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x230u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b0328)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x230u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37726ecu;
esp-=4;M32(esp,0)=eax;
CP(0x7b033c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x230u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b0352)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x22cu,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x22cu,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x22cu,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b0495;}
L7b0388:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b0495;}
L7b0393:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b03a3:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7b03b2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b03dc;}
L7b03c2:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b03dc;}
L7b03cd:;
ecx=M32(ebp-0x54u,0);
CP(0x7b03d5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b03f1;
L7b03dc:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b03e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b03f1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b03fd;}
L7b03f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b03fd:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b0411)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b0427;}
L7b041c:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b0427:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b0476;}
L7b0432:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0469;}
L7b043c:;

L7b0440:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b044b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0440;}
L7b0463:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b0469:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b0432;}
L7b0473:;
esi=M32(ebp-0x38u,0);
L7b0476:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b0487)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b0495:;
esi=M32(ebp-0x3cu,0);
L7b0498:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0x9b8u,0)=esi;
M32(ebp-0x9acu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7b04c0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b08c2;}
L7b04cc:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b07f3;}
L7b04dc:;
x1=v_q(M64(ebp-0x9b8u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b0550;}
L7b04e9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b064a;}
L7b04f2:;
ecx=(edi+24);
CP(0x7b04fa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b0507)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b051b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0532;}
L7b052a:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b0548;}
L7b0532:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0540;}
L7b0539:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b051b;
L7b0540:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b0548:;
edi=M32(ebp-0x24u,0);
goto L7b07f8;
L7b0550:;
ecx=S_tt(v_g(x1));
M32(ebp-0x3cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b064a;}
L7b0572:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0597;}
L7b057a:;
ecx=(edi+20);
CP(0x7b0582)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b07f8;
L7b0597:;
ecx=(edi+24);
CP(0x7b059f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b0540;}
L7b05a6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x50cu,0)=v_lo64(x0);
ecx=M32(ebp-0x508u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b05fd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b0616:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0638;}
L7b0625:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b0548;}
L7b0638:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0540;}
L7b0643:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b0616;
L7b064a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b074e;}
L7b0654:;
switch(edx){case 0:goto L7b0731;case 1:goto L7b06aa;case 2:goto L7b065b;case 3:goto L7b074e;case 4:goto L7b0703;case 5:goto L7b07f8;case 6:goto L7b07d2;case 7:goto L7b07bf;case 8:goto L7b07aa;case 9:goto L7b07d2;case 10:goto L7b1220;case 11:goto L7b1190;case 12:goto L7b1141;case 13:goto L7b1243;case 14:goto L7b11ee;case 15:goto L7b1a6e;case 16:goto L7b19dd;case 17:goto L7b1986;case 18:goto L7b1a8b;case 19:goto L7b1a42;case 20:goto L7b2321;case 21:goto L7b229a;case 22:goto L7b224b;case 23:goto L7b233e;case 24:goto L7b22f3;case 25:goto L7b23e8;case 26:goto L7b23c2;case 27:goto L7b23af;case 28:goto L7b239a;case 29:goto L7b23c2;case 30:goto L7b2e10;case 31:goto L7b2d80;case 32:goto L7b2d31;case 33:goto L7b2e33;case 34:goto L7b2dde;case 35:goto L7b365e;case 36:goto L7b35cd;case 37:goto L7b3576;case 38:goto L7b367b;case 39:goto L7b3632;case 40:goto L7b3f51;case 41:goto L7b3eca;case 42:goto L7b3e7b;case 43:goto L7b3f6e;case 44:goto L7b3f23;case 45:goto L7b4018;case 46:goto L7b3ff2;case 47:goto L7b3fdf;case 48:goto L7b3fca;case 49:goto L7b3ff2;case 50:goto L7b4a40;case 51:goto L7b49b0;case 52:goto L7b4961;case 53:goto L7b4a63;case 54:goto L7b4a0e;case 55:goto L7b5291;case 56:goto L7b5200;case 57:goto L7b51a9;case 58:goto L7b52ae;case 59:goto L7b5265;case 60:goto L7b5b81;case 61:goto L7b5afa;case 62:goto L7b5aab;case 63:goto L7b5b9e;case 64:goto L7b5b53;case 65:goto L7b5c48;case 66:goto L7b5c22;case 67:goto L7b5c0f;case 68:goto L7b5bfa;case 69:goto L7b5c22;case 70:goto L7b666d;case 71:goto L7b65e0;case 72:goto L7b6591;case 73:goto L7b6690;case 74:goto L7b663b;case 75:goto L7b6eb1;case 76:goto L7b6e20;case 77:goto L7b6dc9;case 78:goto L7b6ece;case 79:goto L7b6e85;case 80:goto L7b76ec;case 81:goto L7b7669;case 82:goto L7b7602;case 83:goto L7b770a;case 84:goto L7b76bf;case 85:goto L7b7434;case 86:goto L7b778e;case 87:goto L7b777b;case 88:goto L7b7762;case 89:goto L7b778e;case 90:goto L7b7e81;case 91:goto L7b7dfa;case 92:goto L7b7dab;case 93:goto L7b7e9e;case 94:goto L7b7e53;case 95:goto L7b7f48;case 96:goto L7b7f22;case 97:goto L7b7f0f;case 98:goto L7b7efa;case 99:goto L7b7f22;case 100:goto L7b8970;case 101:goto L7b88e0;case 102:goto L7b8891;case 103:goto L7b8993;case 104:goto L7b893e;case 105:goto L7b91c1;case 106:goto L7b9130;case 107:goto L7b90d9;case 108:goto L7b91de;case 109:goto L7b9195;case 110:goto L7b9abc;case 111:goto L7b9a3a;case 112:goto L7b99eb;case 113:goto L7b9ad9;case 114:goto L7b9a8e;case 115:goto L7b9b88;case 116:goto L7b9b62;case 117:goto L7b9b4f;case 118:goto L7b9b3a;case 119:goto L7b9b62;case 120:goto L7ba5b0;case 121:goto L7ba520;case 122:goto L7ba4d1;case 123:goto L7ba5d3;case 124:goto L7ba57e;case 125:goto L7bae01;case 126:goto L7bad70;case 127:goto L7bad19;case 128:goto L7bae1e;case 129:goto L7badd5;case 130:goto L7bb287;case 131:goto L7bb1fe;case 132:goto L7bb1b4;case 133:goto L7bb2a8;case 134:goto L7bb25a;case 135:goto L7bb34e;case 136:goto L7bb32a;case 137:goto L7bb318;case 138:goto L7bb307;case 139:goto L7bb32a;case 140:goto L7bbbc7;case 141:goto L7bbb3a;case 142:goto L7bbaf0;case 143:goto L7bbbe9;case 144:goto L7bbb96;case 145:goto L7bc412;case 146:goto L7bc381;case 147:goto L7bc333;case 148:goto L7bc42f;case 149:goto L7bc3e6;default:BADJMP(0x7b0654,edx);}
L7b065b:;
M64(ebp-0x514u,0)=v_lo64(x1);
edx=M32(ebp-0x510u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x514u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b076f;
L7b06aa:;
edx=M32(ebp-0x9b4u,0);
eax=0;
ecx=M32(ebp-0x9b0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x3cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b076d;
L7b0703:;
ecx=(edi+24);
CP(0x7b070b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x9b8u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b071b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b0790;
L7b0731:;
ecx=(edi+24);
CP(0x7b0739)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0x9b8u,0);
goto L7b0786;
L7b074e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b076d:;
esi=esi^eax;
L7b076f:;
ecx=(edi+24);
CP(0x7b0777)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b0786:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b0789:;
edi=edi+eax;

L7b0790:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x9acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b07e4;}
L7b079e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b07d2;}
L7b07a3:;
switch(eax){case 0:goto L7b07f8;case 1:goto L7b07d2;case 2:goto L7b07bf;case 3:goto L7b07aa;case 4:goto L7b07d2;case 5:goto L7b1220;case 6:goto L7b1190;case 7:goto L7b1141;case 8:goto L7b1243;case 9:goto L7b11ee;case 10:goto L7b1a6e;case 11:goto L7b19dd;case 12:goto L7b1986;case 13:goto L7b1a8b;case 14:goto L7b1a42;case 15:goto L7b2321;case 16:goto L7b229a;case 17:goto L7b224b;case 18:goto L7b233e;case 19:goto L7b22f3;case 20:goto L7b23e8;case 21:goto L7b23c2;case 22:goto L7b23af;case 23:goto L7b239a;case 24:goto L7b23c2;case 25:goto L7b2e10;case 26:goto L7b2d80;case 27:goto L7b2d31;case 28:goto L7b2e33;case 29:goto L7b2dde;case 30:goto L7b365e;case 31:goto L7b35cd;case 32:goto L7b3576;case 33:goto L7b367b;case 34:goto L7b3632;case 35:goto L7b3f51;case 36:goto L7b3eca;case 37:goto L7b3e7b;case 38:goto L7b3f6e;case 39:goto L7b3f23;case 40:goto L7b4018;case 41:goto L7b3ff2;case 42:goto L7b3fdf;case 43:goto L7b3fca;case 44:goto L7b3ff2;case 45:goto L7b4a40;case 46:goto L7b49b0;case 47:goto L7b4961;case 48:goto L7b4a63;case 49:goto L7b4a0e;case 50:goto L7b5291;case 51:goto L7b5200;case 52:goto L7b51a9;case 53:goto L7b52ae;case 54:goto L7b5265;case 55:goto L7b5b81;case 56:goto L7b5afa;case 57:goto L7b5aab;case 58:goto L7b5b9e;case 59:goto L7b5b53;case 60:goto L7b5c48;case 61:goto L7b5c22;case 62:goto L7b5c0f;case 63:goto L7b5bfa;case 64:goto L7b5c22;case 65:goto L7b666d;case 66:goto L7b65e0;case 67:goto L7b6591;case 68:goto L7b6690;case 69:goto L7b663b;case 70:goto L7b6eb1;case 71:goto L7b6e20;case 72:goto L7b6dc9;case 73:goto L7b6ece;case 74:goto L7b6e85;case 75:goto L7b76ec;case 76:goto L7b7669;case 77:goto L7b7602;case 78:goto L7b770a;case 79:goto L7b76bf;case 80:goto L7b7434;case 81:goto L7b778e;case 82:goto L7b777b;case 83:goto L7b7762;case 84:goto L7b778e;case 85:goto L7b7e81;case 86:goto L7b7dfa;case 87:goto L7b7dab;case 88:goto L7b7e9e;case 89:goto L7b7e53;case 90:goto L7b7f48;case 91:goto L7b7f22;case 92:goto L7b7f0f;case 93:goto L7b7efa;case 94:goto L7b7f22;case 95:goto L7b8970;case 96:goto L7b88e0;case 97:goto L7b8891;case 98:goto L7b8993;case 99:goto L7b893e;case 100:goto L7b91c1;case 101:goto L7b9130;case 102:goto L7b90d9;case 103:goto L7b91de;case 104:goto L7b9195;case 105:goto L7b9abc;case 106:goto L7b9a3a;case 107:goto L7b99eb;case 108:goto L7b9ad9;case 109:goto L7b9a8e;case 110:goto L7b9b88;case 111:goto L7b9b62;case 112:goto L7b9b4f;case 113:goto L7b9b3a;case 114:goto L7b9b62;case 115:goto L7ba5b0;case 116:goto L7ba520;case 117:goto L7ba4d1;case 118:goto L7ba5d3;case 119:goto L7ba57e;case 120:goto L7bae01;case 121:goto L7bad70;case 122:goto L7bad19;case 123:goto L7bae1e;case 124:goto L7badd5;case 125:goto L7bb287;case 126:goto L7bb1fe;case 127:goto L7bb1b4;case 128:goto L7bb2a8;case 129:goto L7bb25a;case 130:goto L7bb34e;case 131:goto L7bb32a;case 132:goto L7bb318;case 133:goto L7bb307;case 134:goto L7bb32a;case 135:goto L7bbbc7;case 136:goto L7bbb3a;case 137:goto L7bbaf0;case 138:goto L7bbbe9;case 139:goto L7bbb96;case 140:goto L7bc412;case 141:goto L7bc381;case 142:goto L7bc333;case 143:goto L7bc42f;case 144:goto L7bc3e6;default:BADJMP(0x7b07a3,eax);}
L7b07aa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0x9b8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b07f8;}
L7b07bd:;
goto L7b07e4;
L7b07bf:;
edx=(ebp-0x9b8u);
ecx=(edi+16);
CP(0x7b07cd)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b07e0;
L7b07d2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0x9b8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b07e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b07f8;}
L7b07e4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b07f3;}
L7b07ee:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b0789;
L7b07f3:;
edi=0x29b20e0u;
L7b07f8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b08b0;}
L7b0802:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b080f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b08b0;}
L7b0817:;
ecx=esi;
CP(0x7b081e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b08a6;}
L7b0828:;
ecx=M32(ebp-0x20u,0);
CP(0x7b0830)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b083b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7b0845)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b0850)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b085d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b0872:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0886;}
L7b087e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b0899;}
L7b0886:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0894;}
L7b088d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b0872;
L7b0894:;
edx=0x29b20e0u;
L7b0899:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b08a8;}
L7b089f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b08a6:;
edx=0;
L7b08a8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0969;}
L7b08b0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb02;}
L7b08bd:;
goto L7b09aa;
L7b08c2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b08e9;}
L7b08c7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b08e2;}
L7b08cc:;
esi=M32(ebp-0x20u,0);
ecx=esi;
CP(0x7b08d6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b08f8;
L7b08e2:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b08ee;
L7b08e9:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b08ee:;
CP(0x7b08f3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x20u,0);
edi=eax;
L7b08f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b095a;}
L7b08fc:;
ecx=esi;
CP(0x7b0903)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b090e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7b0919)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b0926)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b0938:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b094c;}
L7b0944:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b095f;}
L7b094c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b095a;}
L7b0953:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b0938;
L7b095a:;
edx=0x29b20e0u;
L7b095f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb0a;}
L7b0969:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b1c23;}
L7b0973:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0x9c8u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0x9c8u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b0996:;
esi=M32(ebp-0x9b8u,0);
edx=M32(ebp-0x9acu,0);
M32(ebp-0x3cu,0)=esi;
goto L7b04c0;
L7b09aa:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1be1;}
L7b09ba:;
ecx=M32(ebp-0x9acu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b09dc;}
L7b09c4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b09dc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0a0b;}
L7b09e1:;
x1=v_q(M64(ebp-0x9b8u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b0a4e;}
L7b09f3:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b0a0b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0a3d;}
L7b0a10:;
ecx=(ebp-0x9b8u);
CP(0x7b0a1b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b0a37;}
L7b0a1f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b0a37:;
ecx=M32(ebp-0x9acu,0);
L7b0a3d:;
x1=v_q(M64(ebp-0x9b8u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1130;}
L7b0a4e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b1130;}
L7b0a68:;
x0=(V){0,0,0,0};
M32(ebp-0x13b0u,0)=0x0u;
edx=(ebp-0x1418u);
M64(ebp-0x13b8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1418u,0)=x0;
MV(ebp-0x1408u,0)=x0;
MV(ebp-0x13f8u,0)=x0;
MV(ebp-0x13e8u,0)=x0;
MV(ebp-0x13d8u,0)=x0;
MV(ebp-0x13c8u,0)=x0;
CP(0x7b0ab4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1418u);
eax=(ebp-0x234u);
M32(ebp-0x234u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b0ad0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x9acu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0af7;}
L7b0ade:;
x1=v_q(M64(ebp-0x9b8u,0));
ecx=(ebp-0x1418u);
g_x1=x1;CP(0x7b0af1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x234u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b0af7:;
edx=(ebp-0x234u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1418u);
CP(0x7b0b09)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x234u,0);
edi=edi-eax;
eax=(ebp-0x9b8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b0b1f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x234u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b0b57;}
L7b0b33:;
edx=edx+ecx;
eax=(ebp-0x9b8u);
edi=edi-ecx;
M32(ebp-0x234u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b0b4b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x234u,0)=eax;
L7b0b57:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b0b62:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b0b6e:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b0b88)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b0d41;}
L7b0b97:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b0ba7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b0bc6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b0bd1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0bee;}
L7b0be2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b0bf5;
L7b0bee:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b0bf5:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0c0b;}
L7b0c02:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b0c0e;
L7b0c0b:;
eax=eax|0xffffffffu;
L7b0c0e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b0c60;}
L7b0c17:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b0c4c;}
L7b0c1c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b0c2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0cd6;}
L7b0c3f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0cd6;}
L7b0c47:;
goto L7bcb68;
L7b0c4c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b0c5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b0c6b;
L7b0c60:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b0c6b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b0c6b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0c7d;}
L7b0c75:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b0c7d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0ca6;}
L7b0c84:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b0ca6;}
L7b0c88:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b0ca0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b0ca6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b0cbf;}
L7b0cad:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b0cba)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b0cd3;
L7b0cbf:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b0cd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b0cd3:;
ecx=M32(ebp-0x28u,0);
L7b0cd6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x238u,0)=eax;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
CP(0x7b0d09)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b0d11)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b0d3e;}
L7b0d20:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b0d30:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0d30;}
L7b0d3e:;
M32(esi,8)=eax;
L7b0d41:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0d65;}
L7b0d45:;
eax=(ebp-0x23cu);
M32(ebp-0x23cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b0d5e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b0e69;
L7b0d65:;
ecx=(edi-0x1u);
CP(0x7b0d6d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b0d8e;}
L7b0d76:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b0d8e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b0dab:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b0dbb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0de3;}
L7b0dcc:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b0de3;}
L7b0dd7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b0de1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b0df6;
L7b0de3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b0df3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b0df6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0e08;}
L7b0e00:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b0e08:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x240u,0)=eax;
eax=(ebp-0x240u);
esp-=4;M32(esp,0)=eax;
CP(0x7b0e31)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b0e66;}
L7b0e35:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b0e40:;
ecx=M32(ebp-0x24u,0);
CP(0x7b0e48)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b0e40;}
L7b0e60:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b0e66:;
ecx=M32(ebp-0x28u,0);
L7b0e69:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b0e80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b1071;}
L7b0e8c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b0ea7;
L7b0ea4:;
ecx=M32(ebp-0x24u,0);
L7b0ea7:;
CP(0x7b0eac)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b0efb;}
L7b0eb3:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x9ccu,0)=0x3u;
M64(ebp-0x9d8u,0)=v_lo64(x0);
CP(0x7b0ed8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x9d8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b0eef)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b0efb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b0ea4;}
L7b0f07:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b0f1e:;
ecx=(esi+20);
CP(0x7b0f26)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b0f3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0f57;}
L7b0f4b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b0f5e;
L7b0f57:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b0f5e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b0f74;}
L7b0f6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b0f77;
L7b0f74:;
eax=eax|0xffffffffu;
L7b0f77:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b0fcb;}
L7b0f80:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b0fb2;}
L7b0f85:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b0f94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b1043;}
L7b0fa5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1043;}
L7b0fad:;
goto L7bcb68;
L7b0fb2:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b0fc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b0fdb;
L7b0fcb:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b0fd6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b0fdb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b0fea;}
L7b0fe2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b0fea:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1011;}
L7b0ff1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1011;}
L7b0ff5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b1009)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b1014;
L7b1011:;
edi=M32(ebp-0x18u,0);
L7b1014:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b102c;}
L7b101b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b1024)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7b1040;
L7b102c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b103d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b1040:;
ecx=M32(ebp-0x28u,0);
L7b1043:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x244u,0)=eax;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=eax;
CP(0x7b1071)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b1071:;
ecx=(esi+20);
CP(0x7b1079)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b10f8;}
L7b1090:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b10a0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b10ea;}
L7b10a6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x9e8u,0)=eax;
M32(ebp-0x9e4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x9e0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x9dcu,0)=eax;
eax=(ebp-0x9e8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b10dd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b10ea:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b10a0;}
L7b10f5:;
edx=M32(ebp-0x18u,0);
L7b10f8:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b1118;}
L7b1103:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b1115)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b1118:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x9b8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b1129)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b1bde;
L7b1130:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b1243;}
L7b113a:;
switch(ecx){case 0:goto L7b1220;case 1:goto L7b1190;case 2:goto L7b1141;case 3:goto L7b1243;case 4:goto L7b11ee;case 5:goto L7b1a6e;case 6:goto L7b19dd;case 7:goto L7b1986;case 8:goto L7b1a8b;case 9:goto L7b1a42;case 10:goto L7b2321;case 11:goto L7b229a;case 12:goto L7b224b;case 13:goto L7b233e;case 14:goto L7b22f3;case 15:goto L7b23e8;case 16:goto L7b23c2;case 17:goto L7b23af;case 18:goto L7b239a;case 19:goto L7b23c2;case 20:goto L7b2e10;case 21:goto L7b2d80;case 22:goto L7b2d31;case 23:goto L7b2e33;case 24:goto L7b2dde;case 25:goto L7b365e;case 26:goto L7b35cd;case 27:goto L7b3576;case 28:goto L7b367b;case 29:goto L7b3632;case 30:goto L7b3f51;case 31:goto L7b3eca;case 32:goto L7b3e7b;case 33:goto L7b3f6e;case 34:goto L7b3f23;case 35:goto L7b4018;case 36:goto L7b3ff2;case 37:goto L7b3fdf;case 38:goto L7b3fca;case 39:goto L7b3ff2;case 40:goto L7b4a40;case 41:goto L7b49b0;case 42:goto L7b4961;case 43:goto L7b4a63;case 44:goto L7b4a0e;case 45:goto L7b5291;case 46:goto L7b5200;case 47:goto L7b51a9;case 48:goto L7b52ae;case 49:goto L7b5265;case 50:goto L7b5b81;case 51:goto L7b5afa;case 52:goto L7b5aab;case 53:goto L7b5b9e;case 54:goto L7b5b53;case 55:goto L7b5c48;case 56:goto L7b5c22;case 57:goto L7b5c0f;case 58:goto L7b5bfa;case 59:goto L7b5c22;case 60:goto L7b666d;case 61:goto L7b65e0;case 62:goto L7b6591;case 63:goto L7b6690;case 64:goto L7b663b;case 65:goto L7b6eb1;case 66:goto L7b6e20;case 67:goto L7b6dc9;case 68:goto L7b6ece;case 69:goto L7b6e85;case 70:goto L7b76ec;case 71:goto L7b7669;case 72:goto L7b7602;case 73:goto L7b770a;case 74:goto L7b76bf;case 75:goto L7b7434;case 76:goto L7b778e;case 77:goto L7b777b;case 78:goto L7b7762;case 79:goto L7b778e;case 80:goto L7b7e81;case 81:goto L7b7dfa;case 82:goto L7b7dab;case 83:goto L7b7e9e;case 84:goto L7b7e53;case 85:goto L7b7f48;case 86:goto L7b7f22;case 87:goto L7b7f0f;case 88:goto L7b7efa;case 89:goto L7b7f22;case 90:goto L7b8970;case 91:goto L7b88e0;case 92:goto L7b8891;case 93:goto L7b8993;case 94:goto L7b893e;case 95:goto L7b91c1;case 96:goto L7b9130;case 97:goto L7b90d9;case 98:goto L7b91de;case 99:goto L7b9195;case 100:goto L7b9abc;case 101:goto L7b9a3a;case 102:goto L7b99eb;case 103:goto L7b9ad9;case 104:goto L7b9a8e;case 105:goto L7b9b88;case 106:goto L7b9b62;case 107:goto L7b9b4f;case 108:goto L7b9b3a;case 109:goto L7b9b62;case 110:goto L7ba5b0;case 111:goto L7ba520;case 112:goto L7ba4d1;case 113:goto L7ba5d3;case 114:goto L7ba57e;case 115:goto L7bae01;case 116:goto L7bad70;case 117:goto L7bad19;case 118:goto L7bae1e;case 119:goto L7badd5;case 120:goto L7bb287;case 121:goto L7bb1fe;case 122:goto L7bb1b4;case 123:goto L7bb2a8;case 124:goto L7bb25a;case 125:goto L7bb34e;case 126:goto L7bb32a;case 127:goto L7bb318;case 128:goto L7bb307;case 129:goto L7bb32a;case 130:goto L7bbbc7;case 131:goto L7bbb3a;case 132:goto L7bbaf0;case 133:goto L7bbbe9;case 134:goto L7bbb96;case 135:goto L7bc412;case 136:goto L7bc381;case 137:goto L7bc333;case 138:goto L7bc42f;case 139:goto L7bc3e6;default:BADJMP(0x7b113a,ecx);}
L7b1141:;
M64(ebp-0x51cu,0)=v_lo64(x1);
edx=M32(ebp-0x518u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x51cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b126c;
L7b1190:;
esi=M32(ebp-0x9b8u,0);
eax=0;
edx=M32(ebp-0x9b4u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0x9b0u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b126a;
L7b11ee:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b11fb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x9b8u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b120b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b128e;
L7b1220:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b122d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x9b8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b1291;
L7b1243:;
ecx=M32(ebp-0x9b8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0x9b8u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b126a:;
esi=esi^eax;
L7b126c:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b127c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b128e:;
esi=M32(ebp-0x38u,0);
L7b1291:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b12a8;}
L7b129c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1b8e;}
L7b12a8:;
ecx=esi;
CP(0x7b12af)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b194e;}
L7b12ba:;
x0=(V){0,0,0,0};
M32(ebp-0x1420u,0)=eax;
edx=(ebp-0x1488u);
M64(ebp-0x1428u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1488u,0)=x0;
MV(ebp-0x1478u,0)=x0;
MV(ebp-0x1468u,0)=x0;
MV(ebp-0x1458u,0)=x0;
MV(ebp-0x1448u,0)=x0;
MV(ebp-0x1438u,0)=x0;
CP(0x7b1302)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1488u);
eax=(ebp-0x248u);
M32(ebp-0x248u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b131e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x9acu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1345;}
L7b132c:;
x1=v_q(M64(ebp-0x9b8u,0));
ecx=(ebp-0x1488u);
g_x1=x1;CP(0x7b133f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x248u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b1345:;
edx=(ebp-0x248u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1488u);
CP(0x7b1357)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x248u,0);
edi=edi-eax;
eax=(ebp-0x9b8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b136d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x248u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b13a5;}
L7b1381:;
edx=edx+ecx;
eax=(ebp-0x9b8u);
edi=edi-ecx;
M32(ebp-0x248u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b1399)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x248u,0)=eax;
L7b13a5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b13b0:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b13bc:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b13d1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b1591;}
L7b13e0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b13f0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b140f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b141a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b1437;}
L7b142b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b143e;
L7b1437:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b143e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b1454;}
L7b144b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b1457;
L7b1454:;
eax=eax|0xffffffffu;
L7b1457:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b14a9;}
L7b1460:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b1495;}
L7b1465:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b1477)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b151f;}
L7b1488:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b151f;}
L7b1490:;
goto L7bcb68;
L7b1495:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b14a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b14b4;
L7b14a9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b14b4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b14b4:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b14c6;}
L7b14be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b14c6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b14ef;}
L7b14cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b14ef;}
L7b14d1:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b14e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b14ef:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b1508;}
L7b14f6:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b1503)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b151c;
L7b1508:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b1519)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b151c:;
ecx=M32(ebp-0x28u,0);
L7b151f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x24cu,0)=eax;
eax=(ebp-0x24cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b1552)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b155a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b158e;}
L7b1569:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b1580:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1580;}
L7b158e:;
M32(esi,8)=eax;
L7b1591:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b15b5;}
L7b1595:;
eax=(ebp-0x250u);
M32(ebp-0x250u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b15ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b16b9;
L7b15b5:;
ecx=(edi-0x1u);
CP(0x7b15bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b15de;}
L7b15c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b15de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b15fb:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b160b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b1633;}
L7b161c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b1633;}
L7b1627:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b1631)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b1646;
L7b1633:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b1643)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b1646:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b1658;}
L7b1650:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b1658:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x254u,0)=eax;
eax=(ebp-0x254u);
esp-=4;M32(esp,0)=eax;
CP(0x7b1681)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b16b6;}
L7b1685:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b1690:;
ecx=esi;
CP(0x7b1697)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b1690;}
L7b16b0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b16b6:;
ecx=M32(ebp-0x28u,0);
L7b16b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b16d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b18c1;}
L7b16dc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b16f7;
L7b16f4:;
ecx=M32(ebp-0x18u,0);
L7b16f7:;
CP(0x7b16fc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b174b;}
L7b1703:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x9ecu,0)=0x3u;
M64(ebp-0x9f8u,0)=v_lo64(x0);
CP(0x7b1728)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x9f8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b173f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b174b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b16f4;}
L7b1757:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b176e:;
ecx=(esi+20);
CP(0x7b1776)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
CP(0x7b178a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b17a7;}
L7b179b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b17ae;
L7b17a7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b17ae:;
ecx=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b17c4;}
L7b17bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b17c7;
L7b17c4:;
eax=eax|0xffffffffu;
L7b17c7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b181b;}
L7b17d0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b1802;}
L7b17d5:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b17e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b1893;}
L7b17f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1893;}
L7b17fd:;
goto L7bcb68;
L7b1802:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b1811)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b182b;
L7b181b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b1826)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b182b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b183a;}
L7b1832:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b183a:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1861;}
L7b1841:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1861;}
L7b1845:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b1859)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
goto L7b1864;
L7b1861:;
edi=M32(ebp-0x18u,0);
L7b1864:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b187c;}
L7b186b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b1874)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7b1890;
L7b187c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b188d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b1890:;
ecx=M32(ebp-0x28u,0);
L7b1893:;
eax=ecx;
ecx=ecx-M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x258u,0)=eax;
eax=(ebp-0x258u);
esp-=4;M32(esp,0)=eax;
CP(0x7b18c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b18c1:;
ecx=(esi+20);
CP(0x7b18c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b10f8;}
L7b18e4:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b18f1:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b193b;}
L7b18f7:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xa08u,0)=eax;
M32(ebp-0xa04u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xa00u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x9fcu,0)=eax;
eax=(ebp-0xa08u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b192e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b193b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b18f1;}
L7b1946:;
edx=M32(ebp-0x18u,0);
goto L7b10f8;
L7b194e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0xa14u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xa10u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xa18u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b1a8b;}
L7b197f:;
switch(eax){case 0:goto L7b1a6e;case 1:goto L7b19dd;case 2:goto L7b1986;case 3:goto L7b1a8b;case 4:goto L7b1a42;case 5:goto L7b2321;case 6:goto L7b229a;case 7:goto L7b224b;case 8:goto L7b233e;case 9:goto L7b22f3;case 10:goto L7b23e8;case 11:goto L7b23c2;case 12:goto L7b23af;case 13:goto L7b239a;case 14:goto L7b23c2;case 15:goto L7b2e10;case 16:goto L7b2d80;case 17:goto L7b2d31;case 18:goto L7b2e33;case 19:goto L7b2dde;case 20:goto L7b365e;case 21:goto L7b35cd;case 22:goto L7b3576;case 23:goto L7b367b;case 24:goto L7b3632;case 25:goto L7b3f51;case 26:goto L7b3eca;case 27:goto L7b3e7b;case 28:goto L7b3f6e;case 29:goto L7b3f23;case 30:goto L7b4018;case 31:goto L7b3ff2;case 32:goto L7b3fdf;case 33:goto L7b3fca;case 34:goto L7b3ff2;case 35:goto L7b4a40;case 36:goto L7b49b0;case 37:goto L7b4961;case 38:goto L7b4a63;case 39:goto L7b4a0e;case 40:goto L7b5291;case 41:goto L7b5200;case 42:goto L7b51a9;case 43:goto L7b52ae;case 44:goto L7b5265;case 45:goto L7b5b81;case 46:goto L7b5afa;case 47:goto L7b5aab;case 48:goto L7b5b9e;case 49:goto L7b5b53;case 50:goto L7b5c48;case 51:goto L7b5c22;case 52:goto L7b5c0f;case 53:goto L7b5bfa;case 54:goto L7b5c22;case 55:goto L7b666d;case 56:goto L7b65e0;case 57:goto L7b6591;case 58:goto L7b6690;case 59:goto L7b663b;case 60:goto L7b6eb1;case 61:goto L7b6e20;case 62:goto L7b6dc9;case 63:goto L7b6ece;case 64:goto L7b6e85;case 65:goto L7b76ec;case 66:goto L7b7669;case 67:goto L7b7602;case 68:goto L7b770a;case 69:goto L7b76bf;case 70:goto L7b7434;case 71:goto L7b778e;case 72:goto L7b777b;case 73:goto L7b7762;case 74:goto L7b778e;case 75:goto L7b7e81;case 76:goto L7b7dfa;case 77:goto L7b7dab;case 78:goto L7b7e9e;case 79:goto L7b7e53;case 80:goto L7b7f48;case 81:goto L7b7f22;case 82:goto L7b7f0f;case 83:goto L7b7efa;case 84:goto L7b7f22;case 85:goto L7b8970;case 86:goto L7b88e0;case 87:goto L7b8891;case 88:goto L7b8993;case 89:goto L7b893e;case 90:goto L7b91c1;case 91:goto L7b9130;case 92:goto L7b90d9;case 93:goto L7b91de;case 94:goto L7b9195;case 95:goto L7b9abc;case 96:goto L7b9a3a;case 97:goto L7b99eb;case 98:goto L7b9ad9;case 99:goto L7b9a8e;case 100:goto L7b9b88;case 101:goto L7b9b62;case 102:goto L7b9b4f;case 103:goto L7b9b3a;case 104:goto L7b9b62;case 105:goto L7ba5b0;case 106:goto L7ba520;case 107:goto L7ba4d1;case 108:goto L7ba5d3;case 109:goto L7ba57e;case 110:goto L7bae01;case 111:goto L7bad70;case 112:goto L7bad19;case 113:goto L7bae1e;case 114:goto L7badd5;case 115:goto L7bb287;case 116:goto L7bb1fe;case 117:goto L7bb1b4;case 118:goto L7bb2a8;case 119:goto L7bb25a;case 120:goto L7bb34e;case 121:goto L7bb32a;case 122:goto L7bb318;case 123:goto L7bb307;case 124:goto L7bb32a;case 125:goto L7bbbc7;case 126:goto L7bbb3a;case 127:goto L7bbaf0;case 128:goto L7bbbe9;case 129:goto L7bbb96;case 130:goto L7bc412;case 131:goto L7bc381;case 132:goto L7bc333;case 133:goto L7bc42f;case 134:goto L7bc3e6;default:BADJMP(0x7b197f,eax);}
L7b1986:;
x0=v_q(M64(ebp-0xa18u,0));
M64(ebp-0x524u,0)=v_lo64(x0);
ecx=M32(ebp-0x520u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x524u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b1aac;
L7b19dd:;
eax=M32(edi,20);
edx=0;
edi=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
if((fa!=fb)){edx=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x466f45du;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b1a3d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b1ab4;
L7b1a42:;
ecx=M32(ebp-0x18u,0);
CP(0x7b1a4a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b1a57)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b1ac9;
L7b1a6e:;
ecx=(esi+24);
CP(0x7b1a76)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b1acc;
L7b1a8b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b1aac:;
ecx=M32(ebp-0x18u,0);
CP(0x7b1ab4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b1ab4:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b1ac9:;
esi=M32(ebp-0x38u,0);
L7b1acc:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b1b49;}
L7b1ad4:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b1af4;}
L7b1ae3:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1ae3;}
L7b1af4:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1b40;}
L7b1b26:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b1b40:;
M32(edi,12)=0x0u;
goto L7b1b8e;
L7b1b49:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1b75;}
L7b1b56:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b1b75:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b1b8e:;
eax=M32(ebp-0x9b8u,0);
ecx=M32(ebp-0x9b4u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0x9b0u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x9acu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x9acu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b1be1;}
L7b1bc1:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1be1;}
L7b1bc7:;
eax=M32(ebp-0x9b8u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1be1;}
L7b1bd3:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b1bde)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b1bde:;
esp=esp+0x4u;
L7b1be1:;
ecx=(esi+24);
CP(0x7b1be9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b1c3d;}
L7b1c05:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1c3d;}
L7b1c0b:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1c3d;}
L7b1c13:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b1c1e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b1c3d;
L7b1c23:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9b8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b1c3a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b1c3d:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7b1c44:;
eax=M32(ebp-0x3b0u,0);
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x3b0u,0);
ecx=(edi+20);
CP(0x7b1c5c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b1c67)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b1c75;}
L7b1c6c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b1c75)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b1c75:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b1c8b;}
L7b1c7b:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b1c88)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b1c8b:;
eax=M32(edi,12);
ecx=(edi+20);
M32(ebp-0x54u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b1c9f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b1cb8;}
L7b1caf:;
CP(0x7b1cb4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b1cd8;
L7b1cb8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b1cc9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b1cd8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb40;}
L7b1ce0:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b1cfb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x25cu,0)=0x0u;
CP(0x7b1d25)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x260u);
M8(esi,3)=0xffu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
M32(ebp-0x260u,0)=0x0u;
CP(0x7b1d42)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
M32(esi,8)=0x0u;
eax=(ebp-0x264u);
M32(esi,12)=0x0u;
ecx=(esi+24);
M8(esi,6)=0x0u;
M8(esi,4)=0x0u;
M8(esi,7)=0x0u;
M8(esi,5)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x264u,0)=0x29b20c0u;
CP(0x7b1d79)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x54u,0);
edx=0;
esp-=4;M32(esp,0)=0x37743d8u;
M32(eax,0)=esi;
M32(eax,12)=0x6u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x3b0u,0);
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b1d9b)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x3b0u,0);
esp=esp+0x4u;
edx=0xffffd8eeu;
eax=M32(eax,12);
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b1dc3)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x4u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b1dd0:;
ecx=M8(edx+0x37726c3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1dd0;}
L7b1dec:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b1df9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b1e04)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b1e33;}
L7b1e13:;
ecx=(esi+16);
CP(0x7b1e1b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b1e29;}
L7b1e20:;
{u32 a=M32(esi,20),b=0x6b736174u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b1e6c;}
L7b1e29:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b1e13;}
L7b1e33:;
M32(ebp-0x268u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x26cu,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b1e54)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b1e99;}
L7b1e63:;
CP(0x7b1e68)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b1eb9;
L7b1e6c:;
ecx=M32(ebp-0x34u,0);
CP(0x7b1e74)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2088;}
L7b1e8e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b2088;
L7b1e99:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(esi+312);
CP(0x7b1eaa)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b1eb9:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b1ec4:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b1edc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x268u);
esp-=4;M32(esp,0)=eax;
CP(0x7b1f08)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x26cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b1f17)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x26cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37726c4u;
esp-=4;M32(esp,0)=eax;
CP(0x7b1f2b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x26cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b1f41)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x268u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x268u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x268u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b2085;}
L7b1f77:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b2085;}
L7b1f82:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b1f92:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b1fa1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b1fcb;}
L7b1fb1:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b1fcb;}
L7b1fbc:;
ecx=M32(ebp-0x54u,0);
CP(0x7b1fc4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b1fe0;
L7b1fcb:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b1fd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b1fe0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b1fec;}
L7b1fe4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b1fec:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b2000)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b2016;}
L7b200b:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b2016:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b2066;}
L7b2021:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2059;}
L7b202b:;

L7b2030:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b203b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b2030;}
L7b2053:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b2059:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b2021;}
L7b2063:;
esi=M32(ebp-0x38u,0);
L7b2066:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b2077)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b2085:;
esi=M32(ebp-0x20u,0);
L7b2088:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xa28u,0)=esi;
M32(ebp-0xa1cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7b20b0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b24b2;}
L7b20bc:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b23e3;}
L7b20cc:;
x1=v_q(M64(ebp-0xa28u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b2140;}
L7b20d9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b223a;}
L7b20e2:;
ecx=(edi+24);
CP(0x7b20ea)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b20f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b210b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2122;}
L7b211a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2138;}
L7b2122:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2130;}
L7b2129:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b210b;
L7b2130:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b2138:;
edi=M32(ebp-0x24u,0);
goto L7b23e8;
L7b2140:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b223a;}
L7b2162:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b2187;}
L7b216a:;
ecx=(edi+20);
CP(0x7b2172)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b23e8;
L7b2187:;
ecx=(edi+24);
CP(0x7b218f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2130;}
L7b2196:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x52cu,0)=v_lo64(x0);
ecx=M32(ebp-0x528u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x52cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b21ed)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b2206:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2228;}
L7b2215:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b2138;}
L7b2228:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2130;}
L7b2233:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b2206;
L7b223a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b233e;}
L7b2244:;
switch(edx){case 0:goto L7b2321;case 1:goto L7b229a;case 2:goto L7b224b;case 3:goto L7b233e;case 4:goto L7b22f3;case 5:goto L7b23e8;case 6:goto L7b23c2;case 7:goto L7b23af;case 8:goto L7b239a;case 9:goto L7b23c2;case 10:goto L7b2e10;case 11:goto L7b2d80;case 12:goto L7b2d31;case 13:goto L7b2e33;case 14:goto L7b2dde;case 15:goto L7b365e;case 16:goto L7b35cd;case 17:goto L7b3576;case 18:goto L7b367b;case 19:goto L7b3632;case 20:goto L7b3f51;case 21:goto L7b3eca;case 22:goto L7b3e7b;case 23:goto L7b3f6e;case 24:goto L7b3f23;case 25:goto L7b4018;case 26:goto L7b3ff2;case 27:goto L7b3fdf;case 28:goto L7b3fca;case 29:goto L7b3ff2;case 30:goto L7b4a40;case 31:goto L7b49b0;case 32:goto L7b4961;case 33:goto L7b4a63;case 34:goto L7b4a0e;case 35:goto L7b5291;case 36:goto L7b5200;case 37:goto L7b51a9;case 38:goto L7b52ae;case 39:goto L7b5265;case 40:goto L7b5b81;case 41:goto L7b5afa;case 42:goto L7b5aab;case 43:goto L7b5b9e;case 44:goto L7b5b53;case 45:goto L7b5c48;case 46:goto L7b5c22;case 47:goto L7b5c0f;case 48:goto L7b5bfa;case 49:goto L7b5c22;case 50:goto L7b666d;case 51:goto L7b65e0;case 52:goto L7b6591;case 53:goto L7b6690;case 54:goto L7b663b;case 55:goto L7b6eb1;case 56:goto L7b6e20;case 57:goto L7b6dc9;case 58:goto L7b6ece;case 59:goto L7b6e85;case 60:goto L7b76ec;case 61:goto L7b7669;case 62:goto L7b7602;case 63:goto L7b770a;case 64:goto L7b76bf;case 65:goto L7b7434;case 66:goto L7b778e;case 67:goto L7b777b;case 68:goto L7b7762;case 69:goto L7b778e;case 70:goto L7b7e81;case 71:goto L7b7dfa;case 72:goto L7b7dab;case 73:goto L7b7e9e;case 74:goto L7b7e53;case 75:goto L7b7f48;case 76:goto L7b7f22;case 77:goto L7b7f0f;case 78:goto L7b7efa;case 79:goto L7b7f22;case 80:goto L7b8970;case 81:goto L7b88e0;case 82:goto L7b8891;case 83:goto L7b8993;case 84:goto L7b893e;case 85:goto L7b91c1;case 86:goto L7b9130;case 87:goto L7b90d9;case 88:goto L7b91de;case 89:goto L7b9195;case 90:goto L7b9abc;case 91:goto L7b9a3a;case 92:goto L7b99eb;case 93:goto L7b9ad9;case 94:goto L7b9a8e;case 95:goto L7b9b88;case 96:goto L7b9b62;case 97:goto L7b9b4f;case 98:goto L7b9b3a;case 99:goto L7b9b62;case 100:goto L7ba5b0;case 101:goto L7ba520;case 102:goto L7ba4d1;case 103:goto L7ba5d3;case 104:goto L7ba57e;case 105:goto L7bae01;case 106:goto L7bad70;case 107:goto L7bad19;case 108:goto L7bae1e;case 109:goto L7badd5;case 110:goto L7bb287;case 111:goto L7bb1fe;case 112:goto L7bb1b4;case 113:goto L7bb2a8;case 114:goto L7bb25a;case 115:goto L7bb34e;case 116:goto L7bb32a;case 117:goto L7bb318;case 118:goto L7bb307;case 119:goto L7bb32a;case 120:goto L7bbbc7;case 121:goto L7bbb3a;case 122:goto L7bbaf0;case 123:goto L7bbbe9;case 124:goto L7bbb96;case 125:goto L7bc412;case 126:goto L7bc381;case 127:goto L7bc333;case 128:goto L7bc42f;case 129:goto L7bc3e6;default:BADJMP(0x7b2244,edx);}
L7b224b:;
M64(ebp-0x534u,0)=v_lo64(x1);
edx=M32(ebp-0x530u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x534u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b235f;
L7b229a:;
edx=M32(ebp-0xa24u,0);
eax=0;
ecx=M32(ebp-0xa20u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b235d;
L7b22f3:;
ecx=(edi+24);
CP(0x7b22fb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa28u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b230b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b2380;
L7b2321:;
ecx=(edi+24);
CP(0x7b2329)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xa28u,0);
goto L7b2376;
L7b233e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b235d:;
esi=esi^eax;
L7b235f:;
ecx=(edi+24);
CP(0x7b2367)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b2376:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b2379:;
edi=edi+eax;

L7b2380:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xa1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b23d4;}
L7b238e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b23c2;}
L7b2393:;
switch(eax){case 0:goto L7b23e8;case 1:goto L7b23c2;case 2:goto L7b23af;case 3:goto L7b239a;case 4:goto L7b23c2;case 5:goto L7b2e10;case 6:goto L7b2d80;case 7:goto L7b2d31;case 8:goto L7b2e33;case 9:goto L7b2dde;case 10:goto L7b365e;case 11:goto L7b35cd;case 12:goto L7b3576;case 13:goto L7b367b;case 14:goto L7b3632;case 15:goto L7b3f51;case 16:goto L7b3eca;case 17:goto L7b3e7b;case 18:goto L7b3f6e;case 19:goto L7b3f23;case 20:goto L7b4018;case 21:goto L7b3ff2;case 22:goto L7b3fdf;case 23:goto L7b3fca;case 24:goto L7b3ff2;case 25:goto L7b4a40;case 26:goto L7b49b0;case 27:goto L7b4961;case 28:goto L7b4a63;case 29:goto L7b4a0e;case 30:goto L7b5291;case 31:goto L7b5200;case 32:goto L7b51a9;case 33:goto L7b52ae;case 34:goto L7b5265;case 35:goto L7b5b81;case 36:goto L7b5afa;case 37:goto L7b5aab;case 38:goto L7b5b9e;case 39:goto L7b5b53;case 40:goto L7b5c48;case 41:goto L7b5c22;case 42:goto L7b5c0f;case 43:goto L7b5bfa;case 44:goto L7b5c22;case 45:goto L7b666d;case 46:goto L7b65e0;case 47:goto L7b6591;case 48:goto L7b6690;case 49:goto L7b663b;case 50:goto L7b6eb1;case 51:goto L7b6e20;case 52:goto L7b6dc9;case 53:goto L7b6ece;case 54:goto L7b6e85;case 55:goto L7b76ec;case 56:goto L7b7669;case 57:goto L7b7602;case 58:goto L7b770a;case 59:goto L7b76bf;case 60:goto L7b7434;case 61:goto L7b778e;case 62:goto L7b777b;case 63:goto L7b7762;case 64:goto L7b778e;case 65:goto L7b7e81;case 66:goto L7b7dfa;case 67:goto L7b7dab;case 68:goto L7b7e9e;case 69:goto L7b7e53;case 70:goto L7b7f48;case 71:goto L7b7f22;case 72:goto L7b7f0f;case 73:goto L7b7efa;case 74:goto L7b7f22;case 75:goto L7b8970;case 76:goto L7b88e0;case 77:goto L7b8891;case 78:goto L7b8993;case 79:goto L7b893e;case 80:goto L7b91c1;case 81:goto L7b9130;case 82:goto L7b90d9;case 83:goto L7b91de;case 84:goto L7b9195;case 85:goto L7b9abc;case 86:goto L7b9a3a;case 87:goto L7b99eb;case 88:goto L7b9ad9;case 89:goto L7b9a8e;case 90:goto L7b9b88;case 91:goto L7b9b62;case 92:goto L7b9b4f;case 93:goto L7b9b3a;case 94:goto L7b9b62;case 95:goto L7ba5b0;case 96:goto L7ba520;case 97:goto L7ba4d1;case 98:goto L7ba5d3;case 99:goto L7ba57e;case 100:goto L7bae01;case 101:goto L7bad70;case 102:goto L7bad19;case 103:goto L7bae1e;case 104:goto L7badd5;case 105:goto L7bb287;case 106:goto L7bb1fe;case 107:goto L7bb1b4;case 108:goto L7bb2a8;case 109:goto L7bb25a;case 110:goto L7bb34e;case 111:goto L7bb32a;case 112:goto L7bb318;case 113:goto L7bb307;case 114:goto L7bb32a;case 115:goto L7bbbc7;case 116:goto L7bbb3a;case 117:goto L7bbaf0;case 118:goto L7bbbe9;case 119:goto L7bbb96;case 120:goto L7bc412;case 121:goto L7bc381;case 122:goto L7bc333;case 123:goto L7bc42f;case 124:goto L7bc3e6;default:BADJMP(0x7b2393,eax);}
L7b239a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xa28u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b23e8;}
L7b23ad:;
goto L7b23d4;
L7b23af:;
edx=(ebp-0xa28u);
ecx=(edi+16);
CP(0x7b23bd)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b23d0;
L7b23c2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xa28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b23d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b23e8;}
L7b23d4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b23e3;}
L7b23de:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b2379;
L7b23e3:;
edi=0x29b20e0u;
L7b23e8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b24a0;}
L7b23f2:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b23ff)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b24a0;}
L7b2407:;
ecx=esi;
CP(0x7b240e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b2496;}
L7b2418:;
ecx=M32(ebp-0x34u,0);
CP(0x7b2420)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b242b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b2435)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b2440)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b244d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b2462:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2476;}
L7b246e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2489;}
L7b2476:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2484;}
L7b247d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b2462;
L7b2484:;
edx=0x29b20e0u;
L7b2489:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2498;}
L7b248f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b2496:;
edx=0;
L7b2498:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b2559;}
L7b24a0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb4c;}
L7b24ad:;
goto L7b259a;
L7b24b2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b24d9;}
L7b24b7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b24d2;}
L7b24bc:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b24c6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b24e8;
L7b24d2:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b24de;
L7b24d9:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b24de:;
CP(0x7b24e3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b24e8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b254a;}
L7b24ec:;
ecx=esi;
CP(0x7b24f3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b24fe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b2509)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b2516)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b2528:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b253c;}
L7b2534:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b254f;}
L7b253c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b254a;}
L7b2543:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b2528;
L7b254a:;
edx=0x29b20e0u;
L7b254f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc11;}
L7b2559:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3813;}
L7b2563:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xa38u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xa38u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b2586:;
esi=M32(ebp-0xa28u,0);
edx=M32(ebp-0xa1cu,0);
M32(ebp-0x20u,0)=esi;
goto L7b20b0;
L7b259a:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b37d1;}
L7b25aa:;
ecx=M32(ebp-0xa1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b25cc;}
L7b25b4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b25cc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b25fb;}
L7b25d1:;
x1=v_q(M64(ebp-0xa28u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b263e;}
L7b25e3:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b25fb:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b262d;}
L7b2600:;
ecx=(ebp-0xa28u);
CP(0x7b260b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b2627;}
L7b260f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b2627:;
ecx=M32(ebp-0xa1cu,0);
L7b262d:;
x1=v_q(M64(ebp-0xa28u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2d20;}
L7b263e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b2d20;}
L7b2658:;
x0=(V){0,0,0,0};
M32(ebp-0x1490u,0)=0x0u;
edx=(ebp-0x14f8u);
M64(ebp-0x1498u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x14f8u,0)=x0;
MV(ebp-0x14e8u,0)=x0;
MV(ebp-0x14d8u,0)=x0;
MV(ebp-0x14c8u,0)=x0;
MV(ebp-0x14b8u,0)=x0;
MV(ebp-0x14a8u,0)=x0;
CP(0x7b26a4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x14f8u);
eax=(ebp-0x270u);
M32(ebp-0x270u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b26c0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b26e7;}
L7b26ce:;
x1=v_q(M64(ebp-0xa28u,0));
ecx=(ebp-0x14f8u);
g_x1=x1;CP(0x7b26e1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x270u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b26e7:;
edx=(ebp-0x270u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x14f8u);
CP(0x7b26f9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x270u,0);
edi=edi-eax;
eax=(ebp-0xa28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b270f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x270u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b2747;}
L7b2723:;
edx=edx+ecx;
eax=(ebp-0xa28u);
edi=edi-ecx;
M32(ebp-0x270u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b273b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x270u,0)=eax;
L7b2747:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b2752:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b275e:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b2778)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b2931;}
L7b2787:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b2797:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b27b6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b27c1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b27de;}
L7b27d2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b27e5;
L7b27de:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b27e5:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b27fb;}
L7b27f2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b27fe;
L7b27fb:;
eax=eax|0xffffffffu;
L7b27fe:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b2850;}
L7b2807:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b283c;}
L7b280c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b281e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b28c6;}
L7b282f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b28c6;}
L7b2837:;
goto L7bcb68;
L7b283c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b284b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b285b;
L7b2850:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b285b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b285b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b286d;}
L7b2865:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b286d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2896;}
L7b2874:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2896;}
L7b2878:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b2890)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b2896:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b28af;}
L7b289d:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b28aa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b28c3;
L7b28af:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b28c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b28c3:;
ecx=M32(ebp-0x28u,0);
L7b28c6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x274u,0)=eax;
eax=(ebp-0x274u);
esp-=4;M32(esp,0)=eax;
CP(0x7b28f9)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b2901)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b292e;}
L7b2910:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b2920:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2920;}
L7b292e:;
M32(esi,8)=eax;
L7b2931:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b2955;}
L7b2935:;
eax=(ebp-0x278u);
M32(ebp-0x278u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b294e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b2a59;
L7b2955:;
ecx=(edi-0x1u);
CP(0x7b295d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b297e;}
L7b2966:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b297e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b299b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b29ab)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b29d3;}
L7b29bc:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b29d3;}
L7b29c7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b29d1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b29e6;
L7b29d3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b29e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b29e6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b29f8;}
L7b29f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b29f8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x27cu,0)=eax;
eax=(ebp-0x27cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b2a21)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b2a56;}
L7b2a25:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b2a30:;
ecx=M32(ebp-0x24u,0);
CP(0x7b2a38)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2a30;}
L7b2a50:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b2a56:;
ecx=M32(ebp-0x28u,0);
L7b2a59:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b2a70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b2c61;}
L7b2a7c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b2a97;
L7b2a94:;
ecx=M32(ebp-0x24u,0);
L7b2a97:;
CP(0x7b2a9c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2aeb;}
L7b2aa3:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xa3cu,0)=0x3u;
M64(ebp-0xa48u,0)=v_lo64(x0);
CP(0x7b2ac8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa48u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b2adf)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b2aeb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b2a94;}
L7b2af7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b2b0e:;
ecx=(esi+20);
CP(0x7b2b16)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b2b2a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b2b47;}
L7b2b3b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b2b4e;
L7b2b47:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b2b4e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b2b64;}
L7b2b5b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b2b67;
L7b2b64:;
eax=eax|0xffffffffu;
L7b2b67:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b2bbb;}
L7b2b70:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b2ba2;}
L7b2b75:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b2b84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b2c33;}
L7b2b95:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2c33;}
L7b2b9d:;
goto L7bcb68;
L7b2ba2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b2bb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b2bcb;
L7b2bbb:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b2bc6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b2bcb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b2bda;}
L7b2bd2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b2bda:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2c01;}
L7b2be1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b2c01;}
L7b2be5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b2bf9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b2c04;
L7b2c01:;
edi=M32(ebp-0x18u,0);
L7b2c04:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b2c1c;}
L7b2c0b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b2c14)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b2c30;
L7b2c1c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b2c2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b2c30:;
ecx=M32(ebp-0x28u,0);
L7b2c33:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x280u,0)=eax;
eax=(ebp-0x280u);
esp-=4;M32(esp,0)=eax;
CP(0x7b2c61)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b2c61:;
ecx=(esi+20);
CP(0x7b2c69)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b2ce8;}
L7b2c80:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b2c90:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2cda;}
L7b2c96:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xa58u,0)=eax;
M32(ebp-0xa54u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xa50u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xa4cu,0)=eax;
eax=(ebp-0xa58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b2ccd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b2cda:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b2c90;}
L7b2ce5:;
edx=M32(ebp-0x18u,0);
L7b2ce8:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2d08;}
L7b2cf3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b2d05)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b2d08:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa28u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b2d19)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b37ce;
L7b2d20:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b2e33;}
L7b2d2a:;
switch(ecx){case 0:goto L7b2e10;case 1:goto L7b2d80;case 2:goto L7b2d31;case 3:goto L7b2e33;case 4:goto L7b2dde;case 5:goto L7b365e;case 6:goto L7b35cd;case 7:goto L7b3576;case 8:goto L7b367b;case 9:goto L7b3632;case 10:goto L7b3f51;case 11:goto L7b3eca;case 12:goto L7b3e7b;case 13:goto L7b3f6e;case 14:goto L7b3f23;case 15:goto L7b4018;case 16:goto L7b3ff2;case 17:goto L7b3fdf;case 18:goto L7b3fca;case 19:goto L7b3ff2;case 20:goto L7b4a40;case 21:goto L7b49b0;case 22:goto L7b4961;case 23:goto L7b4a63;case 24:goto L7b4a0e;case 25:goto L7b5291;case 26:goto L7b5200;case 27:goto L7b51a9;case 28:goto L7b52ae;case 29:goto L7b5265;case 30:goto L7b5b81;case 31:goto L7b5afa;case 32:goto L7b5aab;case 33:goto L7b5b9e;case 34:goto L7b5b53;case 35:goto L7b5c48;case 36:goto L7b5c22;case 37:goto L7b5c0f;case 38:goto L7b5bfa;case 39:goto L7b5c22;case 40:goto L7b666d;case 41:goto L7b65e0;case 42:goto L7b6591;case 43:goto L7b6690;case 44:goto L7b663b;case 45:goto L7b6eb1;case 46:goto L7b6e20;case 47:goto L7b6dc9;case 48:goto L7b6ece;case 49:goto L7b6e85;case 50:goto L7b76ec;case 51:goto L7b7669;case 52:goto L7b7602;case 53:goto L7b770a;case 54:goto L7b76bf;case 55:goto L7b7434;case 56:goto L7b778e;case 57:goto L7b777b;case 58:goto L7b7762;case 59:goto L7b778e;case 60:goto L7b7e81;case 61:goto L7b7dfa;case 62:goto L7b7dab;case 63:goto L7b7e9e;case 64:goto L7b7e53;case 65:goto L7b7f48;case 66:goto L7b7f22;case 67:goto L7b7f0f;case 68:goto L7b7efa;case 69:goto L7b7f22;case 70:goto L7b8970;case 71:goto L7b88e0;case 72:goto L7b8891;case 73:goto L7b8993;case 74:goto L7b893e;case 75:goto L7b91c1;case 76:goto L7b9130;case 77:goto L7b90d9;case 78:goto L7b91de;case 79:goto L7b9195;case 80:goto L7b9abc;case 81:goto L7b9a3a;case 82:goto L7b99eb;case 83:goto L7b9ad9;case 84:goto L7b9a8e;case 85:goto L7b9b88;case 86:goto L7b9b62;case 87:goto L7b9b4f;case 88:goto L7b9b3a;case 89:goto L7b9b62;case 90:goto L7ba5b0;case 91:goto L7ba520;case 92:goto L7ba4d1;case 93:goto L7ba5d3;case 94:goto L7ba57e;case 95:goto L7bae01;case 96:goto L7bad70;case 97:goto L7bad19;case 98:goto L7bae1e;case 99:goto L7badd5;case 100:goto L7bb287;case 101:goto L7bb1fe;case 102:goto L7bb1b4;case 103:goto L7bb2a8;case 104:goto L7bb25a;case 105:goto L7bb34e;case 106:goto L7bb32a;case 107:goto L7bb318;case 108:goto L7bb307;case 109:goto L7bb32a;case 110:goto L7bbbc7;case 111:goto L7bbb3a;case 112:goto L7bbaf0;case 113:goto L7bbbe9;case 114:goto L7bbb96;case 115:goto L7bc412;case 116:goto L7bc381;case 117:goto L7bc333;case 118:goto L7bc42f;case 119:goto L7bc3e6;default:BADJMP(0x7b2d2a,ecx);}
L7b2d31:;
M64(ebp-0x53cu,0)=v_lo64(x1);
edx=M32(ebp-0x538u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x53cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b2e5c;
L7b2d80:;
esi=M32(ebp-0xa28u,0);
eax=0;
edx=M32(ebp-0xa24u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xa20u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b2e5a;
L7b2dde:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b2deb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa28u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b2dfb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b2e7e;
L7b2e10:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b2e1d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xa28u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b2e81;
L7b2e33:;
ecx=M32(ebp-0xa28u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xa28u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b2e5a:;
esi=esi^eax;
L7b2e5c:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b2e6c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b2e7e:;
esi=M32(ebp-0x38u,0);
L7b2e81:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2e98;}
L7b2e8c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b377e;}
L7b2e98:;
ecx=esi;
CP(0x7b2e9f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b353e;}
L7b2eaa:;
x0=(V){0,0,0,0};
M32(ebp-0x1500u,0)=eax;
edx=(ebp-0x1568u);
M64(ebp-0x1508u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1568u,0)=x0;
MV(ebp-0x1558u,0)=x0;
MV(ebp-0x1548u,0)=x0;
MV(ebp-0x1538u,0)=x0;
MV(ebp-0x1528u,0)=x0;
MV(ebp-0x1518u,0)=x0;
CP(0x7b2ef2)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1568u);
eax=(ebp-0x284u);
M32(ebp-0x284u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b2f0e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b2f35;}
L7b2f1c:;
x1=v_q(M64(ebp-0xa28u,0));
ecx=(ebp-0x1568u);
g_x1=x1;CP(0x7b2f2f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x284u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b2f35:;
edx=(ebp-0x284u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1568u);
CP(0x7b2f47)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x284u,0);
edi=edi-eax;
eax=(ebp-0xa28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b2f5d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x284u,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b2f95;}
L7b2f71:;
edx=edx+ecx;
eax=(ebp-0xa28u);
edi=edi-ecx;
M32(ebp-0x284u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b2f89)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x284u,0)=eax;
L7b2f95:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b2fa0:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b2fac:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b2fc1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b3181;}
L7b2fd0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b2fe0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b2fff)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b300a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3027;}
L7b301b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b302e;
L7b3027:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b302e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3044;}
L7b303b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b3047;
L7b3044:;
eax=eax|0xffffffffu;
L7b3047:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_7b3099(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L7b3050:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b3085;}
L7b3055:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3067)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b310f;}
L7b3078:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b310f;}
L7b3080:;
goto L7bcb68;
L7b3085:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b3094)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b30a4;
L7b30a4:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b30b6;}
L7b30ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b30b6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b30df;}
L7b30bd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b30df;}
L7b30c1:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b30d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b30df:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b30f8;}
L7b30e6:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b30f3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b310c;
L7b30f8:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3109)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b310c:;
ecx=M32(ebp-0x28u,0);
L7b310f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x288u,0)=eax;
eax=(ebp-0x288u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3142)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b314a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b317e;}
L7b3159:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b3170:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3170;}
L7b317e:;
M32(esi,8)=eax;
L7b3181:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b31a5;}
L7b3185:;
eax=(ebp-0x28cu);
M32(ebp-0x28cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b319e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b32a9;
L7b31a5:;
ecx=(edi-0x1u);
CP(0x7b31ad)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b31ce;}
L7b31b6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b31ce:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b31eb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b31fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3223;}
L7b320c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3223;}
L7b3217:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b3221)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b3236;
L7b3223:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3233)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b3236:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3248;}
L7b3240:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b3248:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x290u,0)=eax;
eax=(ebp-0x290u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3271)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b32a6;}
L7b3275:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b3280:;
ecx=esi;
CP(0x7b3287)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b3280;}
L7b32a0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b32a6:;
ecx=M32(ebp-0x28u,0);
L7b32a9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b32c0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b34b1;}
L7b32cc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b32e7;
L7b32e4:;
ecx=M32(ebp-0x18u,0);
L7b32e7:;
CP(0x7b32ec)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b333b;}
L7b32f3:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xa5cu,0)=0x3u;
M64(ebp-0xa68u,0)=v_lo64(x0);
CP(0x7b3318)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa68u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b332f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b333b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b32e4;}
L7b3347:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b335e:;
ecx=(esi+20);
CP(0x7b3366)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b337a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3397;}
L7b338b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b339e;
L7b3397:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b339e:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b33b4;}
L7b33ab:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b33b7;
L7b33b4:;
eax=eax|0xffffffffu;
L7b33b7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b340b;}
L7b33c0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b33f2;}
L7b33c5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b33d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3483;}
L7b33e5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3483;}
L7b33ed:;
goto L7bcb68;
L7b33f2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b3401)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b341b;
L7b340b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b3416)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b341b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b342a;}
L7b3422:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b342a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3451;}
L7b3431:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3451;}
L7b3435:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b3449)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b3454;
L7b3451:;
edi=M32(ebp-0x18u,0);
L7b3454:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b346c;}
L7b345b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b3464)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b3480;
L7b346c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b347d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b3480:;
ecx=M32(ebp-0x28u,0);
L7b3483:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x294u,0)=eax;
eax=(ebp-0x294u);
esp-=4;M32(esp,0)=eax;
CP(0x7b34b1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b34b1:;
ecx=(esi+20);
CP(0x7b34b9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b2ce8;}
L7b34d4:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b34e1:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b352b;}
L7b34e7:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xa78u,0)=eax;
M32(ebp-0xa74u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xa70u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xa6cu,0)=eax;
eax=(ebp-0xa78u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b351e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b352b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b34e1;}
L7b3536:;
edx=M32(ebp-0x18u,0);
goto L7b2ce8;
L7b353e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0xa84u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xa80u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xa88u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b367b;}
L7b356f:;
switch(eax){case 0:goto L7b365e;case 1:goto L7b35cd;case 2:goto L7b3576;case 3:goto L7b367b;case 4:goto L7b3632;case 5:goto L7b3f51;case 6:goto L7b3eca;case 7:goto L7b3e7b;case 8:goto L7b3f6e;case 9:goto L7b3f23;case 10:goto L7b4018;case 11:goto L7b3ff2;case 12:goto L7b3fdf;case 13:goto L7b3fca;case 14:goto L7b3ff2;case 15:goto L7b4a40;case 16:goto L7b49b0;case 17:goto L7b4961;case 18:goto L7b4a63;case 19:goto L7b4a0e;case 20:goto L7b5291;case 21:goto L7b5200;case 22:goto L7b51a9;case 23:goto L7b52ae;case 24:goto L7b5265;case 25:goto L7b5b81;case 26:goto L7b5afa;case 27:goto L7b5aab;case 28:goto L7b5b9e;case 29:goto L7b5b53;case 30:goto L7b5c48;case 31:goto L7b5c22;case 32:goto L7b5c0f;case 33:goto L7b5bfa;case 34:goto L7b5c22;case 35:goto L7b666d;case 36:goto L7b65e0;case 37:goto L7b6591;case 38:goto L7b6690;case 39:goto L7b663b;case 40:goto L7b6eb1;case 41:goto L7b6e20;case 42:goto L7b6dc9;case 43:goto L7b6ece;case 44:goto L7b6e85;case 45:goto L7b76ec;case 46:goto L7b7669;case 47:goto L7b7602;case 48:goto L7b770a;case 49:goto L7b76bf;case 50:goto L7b7434;case 51:goto L7b778e;case 52:goto L7b777b;case 53:goto L7b7762;case 54:goto L7b778e;case 55:goto L7b7e81;case 56:goto L7b7dfa;case 57:goto L7b7dab;case 58:goto L7b7e9e;case 59:goto L7b7e53;case 60:goto L7b7f48;case 61:goto L7b7f22;case 62:goto L7b7f0f;case 63:goto L7b7efa;case 64:goto L7b7f22;case 65:goto L7b8970;case 66:goto L7b88e0;case 67:goto L7b8891;case 68:goto L7b8993;case 69:goto L7b893e;case 70:goto L7b91c1;case 71:goto L7b9130;case 72:goto L7b90d9;case 73:goto L7b91de;case 74:goto L7b9195;case 75:goto L7b9abc;case 76:goto L7b9a3a;case 77:goto L7b99eb;case 78:goto L7b9ad9;case 79:goto L7b9a8e;case 80:goto L7b9b88;case 81:goto L7b9b62;case 82:goto L7b9b4f;case 83:goto L7b9b3a;case 84:goto L7b9b62;case 85:goto L7ba5b0;case 86:goto L7ba520;case 87:goto L7ba4d1;case 88:goto L7ba5d3;case 89:goto L7ba57e;case 90:goto L7bae01;case 91:goto L7bad70;case 92:goto L7bad19;case 93:goto L7bae1e;case 94:goto L7badd5;case 95:goto L7bb287;case 96:goto L7bb1fe;case 97:goto L7bb1b4;case 98:goto L7bb2a8;case 99:goto L7bb25a;case 100:goto L7bb34e;case 101:goto L7bb32a;case 102:goto L7bb318;case 103:goto L7bb307;case 104:goto L7bb32a;case 105:goto L7bbbc7;case 106:goto L7bbb3a;case 107:goto L7bbaf0;case 108:goto L7bbbe9;case 109:goto L7bbb96;case 110:goto L7bc412;case 111:goto L7bc381;case 112:goto L7bc333;case 113:goto L7bc42f;case 114:goto L7bc3e6;default:BADJMP(0x7b356f,eax);}
L7b3576:;
x0=v_q(M64(ebp-0xa88u,0));
M64(ebp-0x544u,0)=v_lo64(x0);
ecx=M32(ebp-0x540u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x544u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b369c;
L7b35cd:;
eax=M32(edi,20);
edx=0;
edi=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
if((fa!=fb)){edx=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x466f45du;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b362d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b36a4;
L7b3632:;
ecx=M32(ebp-0x18u,0);
CP(0x7b363a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b3647)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b36b9;
L7b365e:;
ecx=(esi+24);
CP(0x7b3666)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b36bc;
L7b367b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b369c:;
ecx=M32(ebp-0x18u,0);
CP(0x7b36a4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b36a4:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b36b9:;
esi=M32(ebp-0x38u,0);
L7b36bc:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3739;}
L7b36c4:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b36e4;}
L7b36d3:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b36d3;}
L7b36e4:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3730;}
L7b3716:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b3730:;
M32(edi,12)=0x0u;
goto L7b377e;
L7b3739:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3765;}
L7b3746:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b3765:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b377e:;
eax=M32(ebp-0xa28u,0);
ecx=M32(ebp-0xa24u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xa20u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xa1cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xa1cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b37d1;}
L7b37b1:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b37d1;}
L7b37b7:;
eax=M32(ebp-0xa28u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b37d1;}
L7b37c3:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b37ce)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b37ce:;
esp=esp+0x4u;
L7b37d1:;
ecx=(esi+24);
CP(0x7b37d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b382d;}
L7b37f5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b382d;}
L7b37fb:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b382d;}
L7b3803:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b380e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b382d;
L7b3813:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa28u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b382a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b382d:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x3cf6d98u;
CP(0x7b383e)g_esp=esp;eax=f_6dec60(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5463;}
L7b3846:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x29cu,0)=0x37726ccu;
M32(ebp-0x2a0u,0)=0x7a1140u;
ecx=(edi+20);
CP(0x7b3872)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b387d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b388b;}
L7b3882:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b388b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b388b:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b38a1;}
L7b3891:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b389e)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b38a1:;
ecx=edi;
CP(0x7b38a8)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b38b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b38d2;}
L7b38c9:;
CP(0x7b38ce)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b38f2;
L7b38d2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b38e3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b38f2:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb54;}
L7b38fd:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b3918)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x2a4u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x2a4u,0)=0x0u;
CP(0x7b3958)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2a8u);
M32(ebp-0x2a8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b3971)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2acu);
M32(ebp-0x2acu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b398a)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b399b)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x298u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b39aa)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x29cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b39b9)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b39e2)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x7u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b39f0:;
ecx=M8(edx+0x37726cbu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b39f0;}
L7b3a0c:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b3a19)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b3a24)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3a69;}
L7b3a33:;
ecx=(esi+16);
CP(0x7b3a3b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a40:;
eax=0x73617263u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a4a:;
eax=0x5f68u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a55:;
eax=0x5fu;
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3aa2;}
L7b3a5f:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3a33;}
L7b3a69:;
M32(ebp-0x2b0u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x2b4u,0)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b3a8a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3acf;}
L7b3a99:;
CP(0x7b3a9e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b3aef;
L7b3aa2:;
ecx=M32(ebp-0x34u,0);
CP(0x7b3aaa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3cb9;}
L7b3ac4:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b3cb9;
L7b3acf:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x44u;
edx=(esi+312);
CP(0x7b3ae0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b3aef:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b3afa:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b3b12)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x2b0u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3b3e)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b3b4d)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2b4u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37726ccu;
esp-=4;M32(esp,0)=eax;
CP(0x7b3b61)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2b4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b3b77)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2b0u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x2b0u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x2b0u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b3cb6;}
L7b3bad:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b3cb6;}
L7b3bb8:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b3bc8:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b3bd7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3c01;}
L7b3be7:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3c01;}
L7b3bf2:;
ecx=M32(ebp-0x54u,0);
CP(0x7b3bfa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b3c16;
L7b3c01:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3c0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b3c16:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3c22;}
L7b3c1a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b3c22:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b3c36)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b3c4c;}
L7b3c41:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b3c4c:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b3c97;}
L7b3c57:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3c8a;}
L7b3c61:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b3c6c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3c61;}
L7b3c84:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b3c8a:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b3c57;}
L7b3c94:;
esi=M32(ebp-0x38u,0);
L7b3c97:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b3ca8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b3cb6:;
esi=M32(ebp-0x20u,0);
L7b3cb9:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xa98u,0)=esi;
M32(ebp-0xa8cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
L7b3ce0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40e2;}
L7b3cec:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4013;}
L7b3cfc:;
x1=v_q(M64(ebp-0xa98u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d70;}
L7b3d09:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3e6a;}
L7b3d12:;
ecx=(edi+24);
CP(0x7b3d1a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b3d27)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b3d3b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3d52;}
L7b3d4a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d68;}
L7b3d52:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3d60;}
L7b3d59:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b3d3b;
L7b3d60:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b3d68:;
edi=M32(ebp-0x24u,0);
goto L7b4018;
L7b3d70:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b3e6a;}
L7b3d92:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3db7;}
L7b3d9a:;
ecx=(edi+20);
CP(0x7b3da2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b4018;
L7b3db7:;
ecx=(edi+24);
CP(0x7b3dbf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d60;}
L7b3dc6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x54cu,0)=v_lo64(x0);
ecx=M32(ebp-0x548u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x54cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b3e1d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b3e36:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3e58;}
L7b3e45:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b3d68;}
L7b3e58:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3d60;}
L7b3e63:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b3e36;
L7b3e6a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b3f6e;}
L7b3e74:;
switch(edx){case 0:goto L7b3f51;case 1:goto L7b3eca;case 2:goto L7b3e7b;case 3:goto L7b3f6e;case 4:goto L7b3f23;case 5:goto L7b4018;case 6:goto L7b3ff2;case 7:goto L7b3fdf;case 8:goto L7b3fca;case 9:goto L7b3ff2;case 10:goto L7b4a40;case 11:goto L7b49b0;case 12:goto L7b4961;case 13:goto L7b4a63;case 14:goto L7b4a0e;case 15:goto L7b5291;case 16:goto L7b5200;case 17:goto L7b51a9;case 18:goto L7b52ae;case 19:goto L7b5265;case 20:goto L7b5b81;case 21:goto L7b5afa;case 22:goto L7b5aab;case 23:goto L7b5b9e;case 24:goto L7b5b53;case 25:goto L7b5c48;case 26:goto L7b5c22;case 27:goto L7b5c0f;case 28:goto L7b5bfa;case 29:goto L7b5c22;case 30:goto L7b666d;case 31:goto L7b65e0;case 32:goto L7b6591;case 33:goto L7b6690;case 34:goto L7b663b;case 35:goto L7b6eb1;case 36:goto L7b6e20;case 37:goto L7b6dc9;case 38:goto L7b6ece;case 39:goto L7b6e85;case 40:goto L7b76ec;case 41:goto L7b7669;case 42:goto L7b7602;case 43:goto L7b770a;case 44:goto L7b76bf;case 45:goto L7b7434;case 46:goto L7b778e;case 47:goto L7b777b;case 48:goto L7b7762;case 49:goto L7b778e;case 50:goto L7b7e81;case 51:goto L7b7dfa;case 52:goto L7b7dab;case 53:goto L7b7e9e;case 54:goto L7b7e53;case 55:goto L7b7f48;case 56:goto L7b7f22;case 57:goto L7b7f0f;case 58:goto L7b7efa;case 59:goto L7b7f22;case 60:goto L7b8970;case 61:goto L7b88e0;case 62:goto L7b8891;case 63:goto L7b8993;case 64:goto L7b893e;case 65:goto L7b91c1;case 66:goto L7b9130;case 67:goto L7b90d9;case 68:goto L7b91de;case 69:goto L7b9195;case 70:goto L7b9abc;case 71:goto L7b9a3a;case 72:goto L7b99eb;case 73:goto L7b9ad9;case 74:goto L7b9a8e;case 75:goto L7b9b88;case 76:goto L7b9b62;case 77:goto L7b9b4f;case 78:goto L7b9b3a;case 79:goto L7b9b62;case 80:goto L7ba5b0;case 81:goto L7ba520;case 82:goto L7ba4d1;case 83:goto L7ba5d3;case 84:goto L7ba57e;case 85:goto L7bae01;case 86:goto L7bad70;case 87:goto L7bad19;case 88:goto L7bae1e;case 89:goto L7badd5;case 90:goto L7bb287;case 91:goto L7bb1fe;case 92:goto L7bb1b4;case 93:goto L7bb2a8;case 94:goto L7bb25a;case 95:goto L7bb34e;case 96:goto L7bb32a;case 97:goto L7bb318;case 98:goto L7bb307;case 99:goto L7bb32a;case 100:goto L7bbbc7;case 101:goto L7bbb3a;case 102:goto L7bbaf0;case 103:goto L7bbbe9;case 104:goto L7bbb96;case 105:goto L7bc412;case 106:goto L7bc381;case 107:goto L7bc333;case 108:goto L7bc42f;case 109:goto L7bc3e6;default:BADJMP(0x7b3e74,edx);}
L7b3e7b:;
M64(ebp-0x554u,0)=v_lo64(x1);
edx=M32(ebp-0x550u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x554u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b3f8f;
L7b3eca:;
edx=M32(ebp-0xa94u,0);
eax=0;
ecx=M32(ebp-0xa90u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b3f8d;
L7b3f23:;
ecx=(edi+24);
CP(0x7b3f2b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa98u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b3f3b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b3fb0;
L7b3f51:;
ecx=(edi+24);
CP(0x7b3f59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xa98u,0);
goto L7b3fa6;
L7b3f6e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b3f8d:;
esi=esi^eax;
L7b3f8f:;
ecx=(edi+24);
CP(0x7b3f97)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b3fa6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b3fa9:;
edi=edi+eax;

L7b3fb0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xa8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4004;}
L7b3fbe:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b3ff2;}
L7b3fc3:;
switch(eax){case 0:goto L7b4018;case 1:goto L7b3ff2;case 2:goto L7b3fdf;case 3:goto L7b3fca;case 4:goto L7b3ff2;case 5:goto L7b4a40;case 6:goto L7b49b0;case 7:goto L7b4961;case 8:goto L7b4a63;case 9:goto L7b4a0e;case 10:goto L7b5291;case 11:goto L7b5200;case 12:goto L7b51a9;case 13:goto L7b52ae;case 14:goto L7b5265;case 15:goto L7b5b81;case 16:goto L7b5afa;case 17:goto L7b5aab;case 18:goto L7b5b9e;case 19:goto L7b5b53;case 20:goto L7b5c48;case 21:goto L7b5c22;case 22:goto L7b5c0f;case 23:goto L7b5bfa;case 24:goto L7b5c22;case 25:goto L7b666d;case 26:goto L7b65e0;case 27:goto L7b6591;case 28:goto L7b6690;case 29:goto L7b663b;case 30:goto L7b6eb1;case 31:goto L7b6e20;case 32:goto L7b6dc9;case 33:goto L7b6ece;case 34:goto L7b6e85;case 35:goto L7b76ec;case 36:goto L7b7669;case 37:goto L7b7602;case 38:goto L7b770a;case 39:goto L7b76bf;case 40:goto L7b7434;case 41:goto L7b778e;case 42:goto L7b777b;case 43:goto L7b7762;case 44:goto L7b778e;case 45:goto L7b7e81;case 46:goto L7b7dfa;case 47:goto L7b7dab;case 48:goto L7b7e9e;case 49:goto L7b7e53;case 50:goto L7b7f48;case 51:goto L7b7f22;case 52:goto L7b7f0f;case 53:goto L7b7efa;case 54:goto L7b7f22;case 55:goto L7b8970;case 56:goto L7b88e0;case 57:goto L7b8891;case 58:goto L7b8993;case 59:goto L7b893e;case 60:goto L7b91c1;case 61:goto L7b9130;case 62:goto L7b90d9;case 63:goto L7b91de;case 64:goto L7b9195;case 65:goto L7b9abc;case 66:goto L7b9a3a;case 67:goto L7b99eb;case 68:goto L7b9ad9;case 69:goto L7b9a8e;case 70:goto L7b9b88;case 71:goto L7b9b62;case 72:goto L7b9b4f;case 73:goto L7b9b3a;case 74:goto L7b9b62;case 75:goto L7ba5b0;case 76:goto L7ba520;case 77:goto L7ba4d1;case 78:goto L7ba5d3;case 79:goto L7ba57e;case 80:goto L7bae01;case 81:goto L7bad70;case 82:goto L7bad19;case 83:goto L7bae1e;case 84:goto L7badd5;case 85:goto L7bb287;case 86:goto L7bb1fe;case 87:goto L7bb1b4;case 88:goto L7bb2a8;case 89:goto L7bb25a;case 90:goto L7bb34e;case 91:goto L7bb32a;case 92:goto L7bb318;case 93:goto L7bb307;case 94:goto L7bb32a;case 95:goto L7bbbc7;case 96:goto L7bbb3a;case 97:goto L7bbaf0;case 98:goto L7bbbe9;case 99:goto L7bbb96;case 100:goto L7bc412;case 101:goto L7bc381;case 102:goto L7bc333;case 103:goto L7bc42f;case 104:goto L7bc3e6;default:BADJMP(0x7b3fc3,eax);}
L7b3fca:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xa98u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b4018;}
L7b3fdd:;
goto L7b4004;
L7b3fdf:;
edx=(ebp-0xa98u);
ecx=(edi+16);
CP(0x7b3fed)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b4000;
L7b3ff2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xa98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b4000:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4018;}
L7b4004:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4013;}
L7b400e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b3fa9;
L7b4013:;
edi=0x29b20e0u;
L7b4018:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40d0;}
L7b4022:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b402f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b40d0;}
L7b4037:;
ecx=esi;
CP(0x7b403e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b40c6;}
L7b4048:;
ecx=M32(ebp-0x34u,0);
CP(0x7b4050)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b405b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b4065)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b4070)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b407d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b4092:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40a6;}
L7b409e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b40b9;}
L7b40a6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b40b4;}
L7b40ad:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b4092;
L7b40b4:;
edx=0x29b20e0u;
L7b40b9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40c8;}
L7b40bf:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b40c6:;
edx=0;
L7b40c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4189;}
L7b40d0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb60;}
L7b40dd:;
goto L7b41ca;
L7b40e2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4109;}
L7b40e7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4102;}
L7b40ec:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b40f6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b4118;
L7b4102:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b410e;
L7b4109:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b410e:;
CP(0x7b4113)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b4118:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b417a;}
L7b411c:;
ecx=esi;
CP(0x7b4123)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b412e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b4139)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b4146)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b4158:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b416c;}
L7b4164:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b417f;}
L7b416c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b417a;}
L7b4173:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b4158;
L7b417a:;
edx=0x29b20e0u;
L7b417f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb75;}
L7b4189:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5442;}
L7b4193:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xaa8u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xaa8u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b41b6:;
esi=M32(ebp-0xa98u,0);
edx=M32(ebp-0xa8cu,0);
M32(ebp-0x20u,0)=esi;
goto L7b3ce0;
L7b41ca:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5400;}
L7b41da:;
ecx=M32(ebp-0xa8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b41fc;}
L7b41e4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b41fc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b422b;}
L7b4201:;
x1=v_q(M64(ebp-0xa98u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b426e;}
L7b4213:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b422b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b425d;}
L7b4230:;
ecx=(ebp-0xa98u);
CP(0x7b423b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b4257;}
L7b423f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b4257:;
ecx=M32(ebp-0xa8cu,0);
L7b425d:;
x1=v_q(M64(ebp-0xa98u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4950;}
L7b426e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b4950;}
L7b4288:;
x0=(V){0,0,0,0};
M32(ebp-0x1570u,0)=0x0u;
edx=(ebp-0x15d8u);
M64(ebp-0x1578u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x15d8u,0)=x0;
MV(ebp-0x15c8u,0)=x0;
MV(ebp-0x15b8u,0)=x0;
MV(ebp-0x15a8u,0)=x0;
MV(ebp-0x1598u,0)=x0;
MV(ebp-0x1588u,0)=x0;
CP(0x7b42d4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x15d8u);
eax=(ebp-0x2b8u);
M32(ebp-0x2b8u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b42f0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa8cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4317;}
L7b42fe:;
x1=v_q(M64(ebp-0xa98u,0));
ecx=(ebp-0x15d8u);
g_x1=x1;CP(0x7b4311)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2b8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b4317:;
edx=(ebp-0x2b8u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x15d8u);
CP(0x7b4329)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2b8u,0);
edi=edi-eax;
eax=(ebp-0xa98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b433f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x2b8u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4377;}
L7b4353:;
edx=edx+ecx;
eax=(ebp-0xa98u);
edi=edi-ecx;
M32(ebp-0x2b8u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b436b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2b8u,0)=eax;
L7b4377:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4382:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b438e:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b43a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4561;}
L7b43b7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b43c7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b43e6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b43f1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b440e;}
L7b4402:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b4415;
L7b440e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b4415:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b442b;}
L7b4422:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b442e;
L7b442b:;
eax=eax|0xffffffffu;
L7b442e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b4480;}
L7b4437:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b446c;}
L7b443c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b444e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b44f6;}
L7b445f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44f6;}
L7b4467:;
goto L7bcb68;
L7b446c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b447b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b448b;
L7b4480:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b448b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b448b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b449d;}
L7b4495:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b449d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44c6;}
L7b44a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44c6;}
L7b44a8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b44c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b44c6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b44df;}
L7b44cd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b44da)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b44f3;
L7b44df:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b44f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b44f3:;
ecx=M32(ebp-0x28u,0);
L7b44f6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x2bcu,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x7b4529)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b4531)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b455e;}
L7b4540:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b4550:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4550;}
L7b455e:;
M32(esi,8)=eax;
L7b4561:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4585;}
L7b4565:;
eax=(ebp-0x2c0u);
M32(ebp-0x2c0u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b457e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b4689;
L7b4585:;
ecx=(edi-0x1u);
CP(0x7b458d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b45ae;}
L7b4596:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b45ae:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b45cb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b45db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4603;}
L7b45ec:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4603;}
L7b45f7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4601)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b4616;
L7b4603:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4613)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b4616:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4628;}
L7b4620:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4628:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x2c4u,0)=eax;
eax=(ebp-0x2c4u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4651)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b4686;}
L7b4655:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b4660:;
ecx=M32(ebp-0x24u,0);
CP(0x7b4668)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4660;}
L7b4680:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b4686:;
ecx=M32(ebp-0x28u,0);
L7b4689:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b46a0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b4891;}
L7b46ac:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b46c7;
L7b46c4:;
ecx=M32(ebp-0x24u,0);
L7b46c7:;
CP(0x7b46cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b471b;}
L7b46d3:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xaacu,0)=0x3u;
M64(ebp-0xab8u,0)=v_lo64(x0);
CP(0x7b46f8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xab8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b470f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b471b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b46c4;}
L7b4727:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b473e:;
ecx=(esi+20);
CP(0x7b4746)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b475a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4777;}
L7b476b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b477e;
L7b4777:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b477e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4794;}
L7b478b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4797;
L7b4794:;
eax=eax|0xffffffffu;
L7b4797:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b47eb;}
L7b47a0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b47d2;}
L7b47a5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b47b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4863;}
L7b47c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4863;}
L7b47cd:;
goto L7bcb68;
L7b47d2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b47e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b47fb;
L7b47eb:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b47f6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b47fb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b480a;}
L7b4802:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b480a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4831;}
L7b4811:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4831;}
L7b4815:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b4829)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b4834;
L7b4831:;
edi=M32(ebp-0x18u,0);
L7b4834:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b484c;}
L7b483b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b4844)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b4860;
L7b484c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b485d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b4860:;
ecx=M32(ebp-0x28u,0);
L7b4863:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x2c8u,0)=eax;
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4891)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b4891:;
ecx=(esi+20);
CP(0x7b4899)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4918;}
L7b48b0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b48c0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b490a;}
L7b48c6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xac8u,0)=eax;
M32(ebp-0xac4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xac0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xabcu,0)=eax;
eax=(ebp-0xac8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b48fd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b490a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b48c0;}
L7b4915:;
edx=M32(ebp-0x18u,0);
L7b4918:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b4938;}
L7b4923:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4935)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b4938:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa98u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b4949)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b53fd;
L7b4950:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b4a63;}
L7b495a:;
switch(ecx){case 0:goto L7b4a40;case 1:goto L7b49b0;case 2:goto L7b4961;case 3:goto L7b4a63;case 4:goto L7b4a0e;case 5:goto L7b5291;case 6:goto L7b5200;case 7:goto L7b51a9;case 8:goto L7b52ae;case 9:goto L7b5265;case 10:goto L7b5b81;case 11:goto L7b5afa;case 12:goto L7b5aab;case 13:goto L7b5b9e;case 14:goto L7b5b53;case 15:goto L7b5c48;case 16:goto L7b5c22;case 17:goto L7b5c0f;case 18:goto L7b5bfa;case 19:goto L7b5c22;case 20:goto L7b666d;case 21:goto L7b65e0;case 22:goto L7b6591;case 23:goto L7b6690;case 24:goto L7b663b;case 25:goto L7b6eb1;case 26:goto L7b6e20;case 27:goto L7b6dc9;case 28:goto L7b6ece;case 29:goto L7b6e85;case 30:goto L7b76ec;case 31:goto L7b7669;case 32:goto L7b7602;case 33:goto L7b770a;case 34:goto L7b76bf;case 35:goto L7b7434;case 36:goto L7b778e;case 37:goto L7b777b;case 38:goto L7b7762;case 39:goto L7b778e;case 40:goto L7b7e81;case 41:goto L7b7dfa;case 42:goto L7b7dab;case 43:goto L7b7e9e;case 44:goto L7b7e53;case 45:goto L7b7f48;case 46:goto L7b7f22;case 47:goto L7b7f0f;case 48:goto L7b7efa;case 49:goto L7b7f22;case 50:goto L7b8970;case 51:goto L7b88e0;case 52:goto L7b8891;case 53:goto L7b8993;case 54:goto L7b893e;case 55:goto L7b91c1;case 56:goto L7b9130;case 57:goto L7b90d9;case 58:goto L7b91de;case 59:goto L7b9195;case 60:goto L7b9abc;case 61:goto L7b9a3a;case 62:goto L7b99eb;case 63:goto L7b9ad9;case 64:goto L7b9a8e;case 65:goto L7b9b88;case 66:goto L7b9b62;case 67:goto L7b9b4f;case 68:goto L7b9b3a;case 69:goto L7b9b62;case 70:goto L7ba5b0;case 71:goto L7ba520;case 72:goto L7ba4d1;case 73:goto L7ba5d3;case 74:goto L7ba57e;case 75:goto L7bae01;case 76:goto L7bad70;case 77:goto L7bad19;case 78:goto L7bae1e;case 79:goto L7badd5;case 80:goto L7bb287;case 81:goto L7bb1fe;case 82:goto L7bb1b4;case 83:goto L7bb2a8;case 84:goto L7bb25a;case 85:goto L7bb34e;case 86:goto L7bb32a;case 87:goto L7bb318;case 88:goto L7bb307;case 89:goto L7bb32a;case 90:goto L7bbbc7;case 91:goto L7bbb3a;case 92:goto L7bbaf0;case 93:goto L7bbbe9;case 94:goto L7bbb96;case 95:goto L7bc412;case 96:goto L7bc381;case 97:goto L7bc333;case 98:goto L7bc42f;case 99:goto L7bc3e6;default:BADJMP(0x7b495a,ecx);}
L7b4961:;
M64(ebp-0x55cu,0)=v_lo64(x1);
edx=M32(ebp-0x558u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x55cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b4a8c;
L7b49b0:;
esi=M32(ebp-0xa98u,0);
eax=0;
edx=M32(ebp-0xa94u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xa90u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b4a8a;
L7b4a0e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a1b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa98u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b4a2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b4aae;
L7b4a40:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xa98u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b4ab1;
L7b4a63:;
ecx=M32(ebp-0xa98u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xa98u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b4a8a:;
esi=esi^eax;
L7b4a8c:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a9c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b4aae:;
esi=M32(ebp-0x38u,0);
L7b4ab1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4ac8;}
L7b4abc:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b53ad;}
L7b4ac8:;
ecx=esi;
CP(0x7b4acf)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b516e;}
L7b4ada:;
x0=(V){0,0,0,0};
M32(ebp-0x15e0u,0)=eax;
edx=(ebp-0x1648u);
M64(ebp-0x15e8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1648u,0)=x0;
MV(ebp-0x1638u,0)=x0;
MV(ebp-0x1628u,0)=x0;
MV(ebp-0x1618u,0)=x0;
MV(ebp-0x1608u,0)=x0;
MV(ebp-0x15f8u,0)=x0;
CP(0x7b4b22)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1648u);
eax=(ebp-0x2ccu);
M32(ebp-0x2ccu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b4b3e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa8cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4b65;}
L7b4b4c:;
x1=v_q(M64(ebp-0xa98u,0));
ecx=(ebp-0x1648u);
g_x1=x1;CP(0x7b4b5f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2ccu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b4b65:;
edx=(ebp-0x2ccu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1648u);
CP(0x7b4b77)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2ccu,0);
edi=edi-eax;
eax=(ebp-0xa98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b4b8d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x2ccu,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4bc5;}
L7b4ba1:;
edx=edx+ecx;
eax=(ebp-0xa98u);
edi=edi-ecx;
M32(ebp-0x2ccu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b4bb9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2ccu,0)=eax;
L7b4bc5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4bd0:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4bdc:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b4bf1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4db1;}
L7b4c00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4c10:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b4c2f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b4c3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4c57;}
L7b4c4b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b4c5e;
L7b4c57:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b4c5e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4c74;}
L7b4c6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4c77;
L7b4c74:;
eax=eax|0xffffffffu;
L7b4c77:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b4cc9;}
L7b4c80:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b4cb5;}
L7b4c85:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4c97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4d3f;}
L7b4ca8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d3f;}
L7b4cb0:;
goto L7bcb68;
L7b4cb5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b4cc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b4cd4;
L7b4cc9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b4cd4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b4cd4:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4ce6;}
L7b4cde:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4ce6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d0f;}
L7b4ced:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d0f;}
L7b4cf1:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b4d09)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b4d0f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4d28;}
L7b4d16:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b4d23)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b4d3c;
L7b4d28:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4d39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b4d3c:;
ecx=M32(ebp-0x28u,0);
L7b4d3f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x2d0u,0)=eax;
eax=(ebp-0x2d0u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4d72)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b4d7a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b4dae;}
L7b4d89:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b4da0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4da0;}
L7b4dae:;
M32(esi,8)=eax;
L7b4db1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4dd5;}
L7b4db5:;
eax=(ebp-0x2d4u);
M32(ebp-0x2d4u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b4dce)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b4ed9;
L7b4dd5:;
ecx=(edi-0x1u);
CP(0x7b4ddd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4dfe;}
L7b4de6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b4dfe:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4e1b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b4e2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4e53;}
L7b4e3c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4e53;}
L7b4e47:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4e51)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b4e66;
L7b4e53:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b4e66:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4e78;}
L7b4e70:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4e78:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x2d8u,0)=eax;
eax=(ebp-0x2d8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4ea1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b4ed6;}
L7b4ea5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b4eb0:;
ecx=esi;
CP(0x7b4eb7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b4eb0;}
L7b4ed0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b4ed6:;
ecx=M32(ebp-0x28u,0);
L7b4ed9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b4ef0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b50e1;}
L7b4efc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b4f17;
L7b4f14:;
ecx=M32(ebp-0x18u,0);
L7b4f17:;
CP(0x7b4f1c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b4f6b;}
L7b4f23:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xaccu,0)=0x3u;
M64(ebp-0xad8u,0)=v_lo64(x0);
CP(0x7b4f48)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xad8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b4f5f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b4f6b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b4f14;}
L7b4f77:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4f8e:;
ecx=(esi+20);
CP(0x7b4f96)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b4faa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4fc7;}
L7b4fbb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b4fce;
L7b4fc7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b4fce:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4fe4;}
L7b4fdb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4fe7;
L7b4fe4:;
eax=eax|0xffffffffu;
L7b4fe7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b503b;}
L7b4ff0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b5022;}
L7b4ff5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b5004)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b50b3;}
L7b5015:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b50b3;}
L7b501d:;
goto L7bcb68;
L7b5022:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b5031)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b504b;
L7b503b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b5046)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b504b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b505a;}
L7b5052:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b505a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5081;}
L7b5061:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5081;}
L7b5065:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b5079)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b5084;
L7b5081:;
edi=M32(ebp-0x18u,0);
L7b5084:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b509c;}
L7b508b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b5094)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b50b0;
L7b509c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b50ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b50b0:;
ecx=M32(ebp-0x28u,0);
L7b50b3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x2dcu,0)=eax;
eax=(ebp-0x2dcu);
esp-=4;M32(esp,0)=eax;
CP(0x7b50e1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b50e1:;
ecx=(esi+20);
CP(0x7b50e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4918;}
L7b5104:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b5111:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b515b;}
L7b5117:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xae8u,0)=eax;
M32(ebp-0xae4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xae0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xadcu,0)=eax;
eax=(ebp-0xae8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b514e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b515b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b5111;}
L7b5166:;
edx=M32(ebp-0x18u,0);
goto L7b4918;
L7b516e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xaf4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xaf0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xaf8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b52ae;}
L7b51a2:;
switch(eax){case 0:goto L7b5291;case 1:goto L7b5200;case 2:goto L7b51a9;case 3:goto L7b52ae;case 4:goto L7b5265;case 5:goto L7b5b81;case 6:goto L7b5afa;case 7:goto L7b5aab;case 8:goto L7b5b9e;case 9:goto L7b5b53;case 10:goto L7b5c48;case 11:goto L7b5c22;case 12:goto L7b5c0f;case 13:goto L7b5bfa;case 14:goto L7b5c22;case 15:goto L7b666d;case 16:goto L7b65e0;case 17:goto L7b6591;case 18:goto L7b6690;case 19:goto L7b663b;case 20:goto L7b6eb1;case 21:goto L7b6e20;case 22:goto L7b6dc9;case 23:goto L7b6ece;case 24:goto L7b6e85;case 25:goto L7b76ec;case 26:goto L7b7669;case 27:goto L7b7602;case 28:goto L7b770a;case 29:goto L7b76bf;case 30:goto L7b7434;case 31:goto L7b778e;case 32:goto L7b777b;case 33:goto L7b7762;case 34:goto L7b778e;case 35:goto L7b7e81;case 36:goto L7b7dfa;case 37:goto L7b7dab;case 38:goto L7b7e9e;case 39:goto L7b7e53;case 40:goto L7b7f48;case 41:goto L7b7f22;case 42:goto L7b7f0f;case 43:goto L7b7efa;case 44:goto L7b7f22;case 45:goto L7b8970;case 46:goto L7b88e0;case 47:goto L7b8891;case 48:goto L7b8993;case 49:goto L7b893e;case 50:goto L7b91c1;case 51:goto L7b9130;case 52:goto L7b90d9;case 53:goto L7b91de;case 54:goto L7b9195;case 55:goto L7b9abc;case 56:goto L7b9a3a;case 57:goto L7b99eb;case 58:goto L7b9ad9;case 59:goto L7b9a8e;case 60:goto L7b9b88;case 61:goto L7b9b62;case 62:goto L7b9b4f;case 63:goto L7b9b3a;case 64:goto L7b9b62;case 65:goto L7ba5b0;case 66:goto L7ba520;case 67:goto L7ba4d1;case 68:goto L7ba5d3;case 69:goto L7ba57e;case 70:goto L7bae01;case 71:goto L7bad70;case 72:goto L7bad19;case 73:goto L7bae1e;case 74:goto L7badd5;case 75:goto L7bb287;case 76:goto L7bb1fe;case 77:goto L7bb1b4;case 78:goto L7bb2a8;case 79:goto L7bb25a;case 80:goto L7bb34e;case 81:goto L7bb32a;case 82:goto L7bb318;case 83:goto L7bb307;case 84:goto L7bb32a;case 85:goto L7bbbc7;case 86:goto L7bbb3a;case 87:goto L7bbaf0;case 88:goto L7bbbe9;case 89:goto L7bbb96;case 90:goto L7bc412;case 91:goto L7bc381;case 92:goto L7bc333;case 93:goto L7bc42f;case 94:goto L7bc3e6;default:BADJMP(0x7b51a2,eax);}
L7b51a9:;
x0=v_q(M64(ebp-0xaf8u,0));
M64(ebp-0x564u,0)=v_lo64(x0);
ecx=M32(ebp-0x560u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x564u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b52cf;
L7b5200:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b5260)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b52d7;
L7b5265:;
ecx=M32(ebp-0x18u,0);
CP(0x7b526d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b527a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b52ec;
L7b5291:;
ecx=(esi+24);
CP(0x7b5299)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b52ef;
L7b52ae:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b52cf:;
ecx=M32(ebp-0x18u,0);
CP(0x7b52d7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b52d7:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b52ec:;
esi=M32(ebp-0x38u,0);
L7b52ef:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5368;}
L7b52f3:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5313;}
L7b5302:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5302;}
L7b5313:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b535f;}
L7b5345:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b535f:;
M32(edi,12)=0x0u;
goto L7b53ad;
L7b5368:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5394;}
L7b5375:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b5394:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b53ad:;
eax=M32(ebp-0xa98u,0);
ecx=M32(ebp-0xa94u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xa90u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xa8cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xa8cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b5400;}
L7b53e0:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5400;}
L7b53e6:;
eax=M32(ebp-0xa98u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5400;}
L7b53f2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b53fd)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b53fd:;
esp=esp+0x4u;
L7b5400:;
ecx=(esi+24);
CP(0x7b5408)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b545c;}
L7b5424:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b545c;}
L7b542a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b545c;}
L7b5432:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b543d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b545c;
L7b5442:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa98u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b5459)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b545c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7b5463:;
ecx=0x3cf6da8u;
CP(0x7b546d)g_esp=esp;eax=f_6dec60(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7083;}
L7b5475:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x2e0u,0)=0x0u;
M32(ebp-0x2e4u,0)=0x377271cu;
M32(ebp-0x2e8u,0)=0x7a11f0u;
ecx=(edi+20);
CP(0x7b54a1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b54ac)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b54ba;}
L7b54b1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b54ba)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b54ba:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b54d0;}
L7b54c0:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b54cd)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b54d0:;
ecx=edi;
CP(0x7b54d7)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b54e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b5501;}
L7b54f8:;
CP(0x7b54fd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b5521;
L7b5501:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b5512)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b5521:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb87;}
L7b552c:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b5547)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x2ecu);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x2ecu,0)=0x0u;
CP(0x7b5587)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2f0u);
M32(ebp-0x2f0u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b55a0)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2f4u);
M32(ebp-0x2f4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b55b9)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x2e8u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b55ca)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b55d9)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2e4u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b55e8)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b5611)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b5620:;
ecx=M8(edx+0x377271bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5620;}
L7b563c:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b5649)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b5654)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b568f;}
L7b5663:;
ecx=(esi+16);
CP(0x7b566b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5685;}
L7b5670:;
eax=0x676e6168u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5685;}
L7b567a:;
eax=0x5f5fu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b56c8;}
L7b5685:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5663;}
L7b568f:;
M32(ebp-0x2f8u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x2fcu,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b56b0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b56f5;}
L7b56bf:;
CP(0x7b56c4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b5715;
L7b56c8:;
ecx=M32(ebp-0x34u,0);
CP(0x7b56d0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b58e8;}
L7b56ea:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b58e8;
L7b56f5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(esi+312);
CP(0x7b5706)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b5715:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b5720:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b5738)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x2f8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b5764)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x2fcu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b5773)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2fcu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377271cu;
esp-=4;M32(esp,0)=eax;
CP(0x7b5787)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2fcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b579d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2f8u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x2f8u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x2f8u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b58e5;}
L7b57d3:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b58e5;}
L7b57de:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b57ee:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b57fd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b5827;}
L7b580d:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b5827;}
L7b5818:;
ecx=M32(ebp-0x54u,0);
CP(0x7b5820)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b583c;
L7b5827:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b5834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b583c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5848;}
L7b5840:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b5848:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b585c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b5872;}
L7b5867:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b5872:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b58c6;}
L7b587d:;

L7b5880:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b58b9;}
L7b588a:;

L7b5890:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b589b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5890;}
L7b58b3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b58b9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b5880;}
L7b58c3:;
esi=M32(ebp-0x38u,0);
L7b58c6:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b58d7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b58e5:;
esi=M32(ebp-0x20u,0);
L7b58e8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xb08u,0)=esi;
M32(ebp-0xafcu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7b5910:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d12;}
L7b591c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5c43;}
L7b592c:;
x1=v_q(M64(ebp-0xb08u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b59a0;}
L7b5939:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5a9a;}
L7b5942:;
ecx=(edi+24);
CP(0x7b594a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5957)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b596b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5982;}
L7b597a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5998;}
L7b5982:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5990;}
L7b5989:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b596b;
L7b5990:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b5998:;
edi=M32(ebp-0x24u,0);
goto L7b5c48;
L7b59a0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b5a9a;}
L7b59c2:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b59e7;}
L7b59ca:;
ecx=(edi+20);
CP(0x7b59d2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b5c48;
L7b59e7:;
ecx=(edi+24);
CP(0x7b59ef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5990;}
L7b59f6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x56cu,0)=v_lo64(x0);
ecx=M32(ebp-0x568u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x56cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b5a4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b5a66:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5a88;}
L7b5a75:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5998;}
L7b5a88:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5990;}
L7b5a93:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b5a66;
L7b5a9a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b5b9e;}
L7b5aa4:;
switch(edx){case 0:goto L7b5b81;case 1:goto L7b5afa;case 2:goto L7b5aab;case 3:goto L7b5b9e;case 4:goto L7b5b53;case 5:goto L7b5c48;case 6:goto L7b5c22;case 7:goto L7b5c0f;case 8:goto L7b5bfa;case 9:goto L7b5c22;case 10:goto L7b666d;case 11:goto L7b65e0;case 12:goto L7b6591;case 13:goto L7b6690;case 14:goto L7b663b;case 15:goto L7b6eb1;case 16:goto L7b6e20;case 17:goto L7b6dc9;case 18:goto L7b6ece;case 19:goto L7b6e85;case 20:goto L7b76ec;case 21:goto L7b7669;case 22:goto L7b7602;case 23:goto L7b770a;case 24:goto L7b76bf;case 25:goto L7b7434;case 26:goto L7b778e;case 27:goto L7b777b;case 28:goto L7b7762;case 29:goto L7b778e;case 30:goto L7b7e81;case 31:goto L7b7dfa;case 32:goto L7b7dab;case 33:goto L7b7e9e;case 34:goto L7b7e53;case 35:goto L7b7f48;case 36:goto L7b7f22;case 37:goto L7b7f0f;case 38:goto L7b7efa;case 39:goto L7b7f22;case 40:goto L7b8970;case 41:goto L7b88e0;case 42:goto L7b8891;case 43:goto L7b8993;case 44:goto L7b893e;case 45:goto L7b91c1;case 46:goto L7b9130;case 47:goto L7b90d9;case 48:goto L7b91de;case 49:goto L7b9195;case 50:goto L7b9abc;case 51:goto L7b9a3a;case 52:goto L7b99eb;case 53:goto L7b9ad9;case 54:goto L7b9a8e;case 55:goto L7b9b88;case 56:goto L7b9b62;case 57:goto L7b9b4f;case 58:goto L7b9b3a;case 59:goto L7b9b62;case 60:goto L7ba5b0;case 61:goto L7ba520;case 62:goto L7ba4d1;case 63:goto L7ba5d3;case 64:goto L7ba57e;case 65:goto L7bae01;case 66:goto L7bad70;case 67:goto L7bad19;case 68:goto L7bae1e;case 69:goto L7badd5;case 70:goto L7bb287;case 71:goto L7bb1fe;case 72:goto L7bb1b4;case 73:goto L7bb2a8;case 74:goto L7bb25a;case 75:goto L7bb34e;case 76:goto L7bb32a;case 77:goto L7bb318;case 78:goto L7bb307;case 79:goto L7bb32a;case 80:goto L7bbbc7;case 81:goto L7bbb3a;case 82:goto L7bbaf0;case 83:goto L7bbbe9;case 84:goto L7bbb96;case 85:goto L7bc412;case 86:goto L7bc381;case 87:goto L7bc333;case 88:goto L7bc42f;case 89:goto L7bc3e6;default:BADJMP(0x7b5aa4,edx);}
L7b5aab:;
M64(ebp-0x574u,0)=v_lo64(x1);
edx=M32(ebp-0x570u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x574u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b5bbf;
L7b5afa:;
edx=M32(ebp-0xb04u,0);
eax=0;
ecx=M32(ebp-0xb00u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
goto L7b5bbd;
L7b5b53:;
ecx=(edi+24);
CP(0x7b5b5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb08u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5b6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b5be0;
L7b5b81:;
ecx=(edi+24);
CP(0x7b5b89)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xb08u,0);
goto L7b5bd6;
L7b5b9e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b5bbd:;
esi=esi^eax;
L7b5bbf:;
ecx=(edi+24);
CP(0x7b5bc7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b5bd6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b5bd9:;
edi=edi+eax;

L7b5be0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xafcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5c34;}
L7b5bee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b5c22;}
L7b5bf3:;
switch(eax){case 0:goto L7b5c48;case 1:goto L7b5c22;case 2:goto L7b5c0f;case 3:goto L7b5bfa;case 4:goto L7b5c22;case 5:goto L7b666d;case 6:goto L7b65e0;case 7:goto L7b6591;case 8:goto L7b6690;case 9:goto L7b663b;case 10:goto L7b6eb1;case 11:goto L7b6e20;case 12:goto L7b6dc9;case 13:goto L7b6ece;case 14:goto L7b6e85;case 15:goto L7b76ec;case 16:goto L7b7669;case 17:goto L7b7602;case 18:goto L7b770a;case 19:goto L7b76bf;case 20:goto L7b7434;case 21:goto L7b778e;case 22:goto L7b777b;case 23:goto L7b7762;case 24:goto L7b778e;case 25:goto L7b7e81;case 26:goto L7b7dfa;case 27:goto L7b7dab;case 28:goto L7b7e9e;case 29:goto L7b7e53;case 30:goto L7b7f48;case 31:goto L7b7f22;case 32:goto L7b7f0f;case 33:goto L7b7efa;case 34:goto L7b7f22;case 35:goto L7b8970;case 36:goto L7b88e0;case 37:goto L7b8891;case 38:goto L7b8993;case 39:goto L7b893e;case 40:goto L7b91c1;case 41:goto L7b9130;case 42:goto L7b90d9;case 43:goto L7b91de;case 44:goto L7b9195;case 45:goto L7b9abc;case 46:goto L7b9a3a;case 47:goto L7b99eb;case 48:goto L7b9ad9;case 49:goto L7b9a8e;case 50:goto L7b9b88;case 51:goto L7b9b62;case 52:goto L7b9b4f;case 53:goto L7b9b3a;case 54:goto L7b9b62;case 55:goto L7ba5b0;case 56:goto L7ba520;case 57:goto L7ba4d1;case 58:goto L7ba5d3;case 59:goto L7ba57e;case 60:goto L7bae01;case 61:goto L7bad70;case 62:goto L7bad19;case 63:goto L7bae1e;case 64:goto L7badd5;case 65:goto L7bb287;case 66:goto L7bb1fe;case 67:goto L7bb1b4;case 68:goto L7bb2a8;case 69:goto L7bb25a;case 70:goto L7bb34e;case 71:goto L7bb32a;case 72:goto L7bb318;case 73:goto L7bb307;case 74:goto L7bb32a;case 75:goto L7bbbc7;case 76:goto L7bbb3a;case 77:goto L7bbaf0;case 78:goto L7bbbe9;case 79:goto L7bbb96;case 80:goto L7bc412;case 81:goto L7bc381;case 82:goto L7bc333;case 83:goto L7bc42f;case 84:goto L7bc3e6;default:BADJMP(0x7b5bf3,eax);}
L7b5bfa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb08u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5c48;}
L7b5c0d:;
goto L7b5c34;
L7b5c0f:;
edx=(ebp-0xb08u);
ecx=(edi+16);
CP(0x7b5c1d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b5c30;
L7b5c22:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb08u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b5c30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5c48;}
L7b5c34:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5c43;}
L7b5c3e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b5bd9;
L7b5c43:;
edi=0x29b20e0u;
L7b5c48:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d00;}
L7b5c52:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b5c5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5d00;}
L7b5c67:;
ecx=esi;
CP(0x7b5c6e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b5cf6;}
L7b5c78:;
ecx=M32(ebp-0x34u,0);
CP(0x7b5c80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b5c8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b5c95)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b5ca0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5cad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b5cc2:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5cd6;}
L7b5cce:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5ce9;}
L7b5cd6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5ce4;}
L7b5cdd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b5cc2;
L7b5ce4:;
edx=0x29b20e0u;
L7b5ce9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5cf8;}
L7b5cef:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b5cf6:;
edx=0;
L7b5cf8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5db9;}
L7b5d00:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb93;}
L7b5d0d:;
goto L7b5dfa;
L7b5d12:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5d39;}
L7b5d17:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5d32;}
L7b5d1c:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b5d26)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b5d48;
L7b5d32:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b5d3e;
L7b5d39:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b5d3e:;
CP(0x7b5d43)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b5d48:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5daa;}
L7b5d4c:;
ecx=esi;
CP(0x7b5d53)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b5d5e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b5d69)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5d76)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b5d88:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d9c;}
L7b5d94:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5daf;}
L7b5d9c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5daa;}
L7b5da3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b5d88;
L7b5daa:;
edx=0x29b20e0u;
L7b5daf:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb9b;}
L7b5db9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7062;}
L7b5dc3:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xb18u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xb18u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b5de6:;
esi=M32(ebp-0xb08u,0);
edx=M32(ebp-0xafcu,0);
M32(ebp-0x20u,0)=esi;
goto L7b5910;
L7b5dfa:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7020;}
L7b5e0a:;
ecx=M32(ebp-0xafcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5e2c;}
L7b5e14:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e2c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5e5b;}
L7b5e31:;
x1=v_q(M64(ebp-0xb08u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5e9e;}
L7b5e43:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e5b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5e8d;}
L7b5e60:;
ecx=(ebp-0xb08u);
CP(0x7b5e6b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5e87;}
L7b5e6f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e87:;
ecx=M32(ebp-0xafcu,0);
L7b5e8d:;
x1=v_q(M64(ebp-0xb08u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6580;}
L7b5e9e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b6580;}
L7b5eb8:;
x0=(V){0,0,0,0};
M32(ebp-0x1650u,0)=0x0u;
edx=(ebp-0x16b8u);
M64(ebp-0x1658u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x16b8u,0)=x0;
MV(ebp-0x16a8u,0)=x0;
MV(ebp-0x1698u,0)=x0;
MV(ebp-0x1688u,0)=x0;
MV(ebp-0x1678u,0)=x0;
MV(ebp-0x1668u,0)=x0;
CP(0x7b5f04)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x16b8u);
eax=(ebp-0x300u);
M32(ebp-0x300u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b5f20)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xafcu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5f47;}
L7b5f2e:;
x1=v_q(M64(ebp-0xb08u,0));
ecx=(ebp-0x16b8u);
g_x1=x1;CP(0x7b5f41)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x300u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b5f47:;
edx=(ebp-0x300u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x16b8u);
CP(0x7b5f59)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x300u,0);
edi=edi-eax;
eax=(ebp-0xb08u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b5f6f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x300u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5fa7;}
L7b5f83:;
edx=edx+ecx;
eax=(ebp-0xb08u);
edi=edi-ecx;
M32(ebp-0x300u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b5f9b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x300u,0)=eax;
L7b5fa7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b5fb2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b5fbe:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b5fd8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b6191;}
L7b5fe7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b5ff7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b6016)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b6021)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b603e;}
L7b6032:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b6045;
L7b603e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b6045:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b605b;}
L7b6052:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b605e;
L7b605b:;
eax=eax|0xffffffffu;
L7b605e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b60b0;}
L7b6067:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b609c;}
L7b606c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b607e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6126;}
L7b608f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6126;}
L7b6097:;
goto L7bcb68;
L7b609c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b60ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b60bb;
L7b60b0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b60bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b60bb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b60cd;}
L7b60c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b60cd:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b60f6;}
L7b60d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b60f6;}
L7b60d8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b60f0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b60f6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b610f;}
L7b60fd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b610a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b6123;
L7b610f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6120)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6123:;
ecx=M32(ebp-0x28u,0);
L7b6126:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x304u,0)=eax;
eax=(ebp-0x304u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6159)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b6161)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b618e;}
L7b6170:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b6180:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6180;}
L7b618e:;
M32(esi,8)=eax;
L7b6191:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b61b5;}
L7b6195:;
eax=(ebp-0x308u);
M32(ebp-0x308u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b61ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b62b9;
L7b61b5:;
ecx=(edi-0x1u);
CP(0x7b61bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b61de;}
L7b61c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b61de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b61fb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b620b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6233;}
L7b621c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6233;}
L7b6227:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6231)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b6246;
L7b6233:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6246:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6258;}
L7b6250:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6258:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x30cu,0)=eax;
eax=(ebp-0x30cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b6281)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b62b6;}
L7b6285:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b6290:;
ecx=M32(ebp-0x24u,0);
CP(0x7b6298)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6290;}
L7b62b0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b62b6:;
ecx=M32(ebp-0x28u,0);
L7b62b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b62d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b64c1;}
L7b62dc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b62f7;
L7b62f4:;
ecx=M32(ebp-0x24u,0);
L7b62f7:;
CP(0x7b62fc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b634b;}
L7b6303:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb1cu,0)=0x3u;
M64(ebp-0xb28u,0)=v_lo64(x0);
CP(0x7b6328)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb28u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b633f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b634b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b62f4;}
L7b6357:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b636e:;
ecx=(esi+20);
CP(0x7b6376)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b638a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b63a7;}
L7b639b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b63ae;
L7b63a7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b63ae:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b63c4;}
L7b63bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b63c7;
L7b63c4:;
eax=eax|0xffffffffu;
L7b63c7:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b641b;}
L7b63d0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6402;}
L7b63d5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b63e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6493;}
L7b63f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6493;}
L7b63fd:;
goto L7bcb68;
L7b6402:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b6411)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b642b;
L7b641b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6426)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b642b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b643a;}
L7b6432:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b643a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6461;}
L7b6441:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6461;}
L7b6445:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b6459)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b6464;
L7b6461:;
edi=M32(ebp-0x18u,0);
L7b6464:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b647c;}
L7b646b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b6474)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b6490;
L7b647c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b648d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6490:;
ecx=M32(ebp-0x28u,0);
L7b6493:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x310u,0)=eax;
eax=(ebp-0x310u);
esp-=4;M32(esp,0)=eax;
CP(0x7b64c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b64c1:;
ecx=(esi+20);
CP(0x7b64c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6548;}
L7b64e0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b64f0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b653a;}
L7b64f6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xb38u,0)=eax;
M32(ebp-0xb34u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xb30u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xb2cu,0)=eax;
eax=(ebp-0xb38u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b652d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b653a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b64f0;}
L7b6545:;
edx=M32(ebp-0x18u,0);
L7b6548:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6568;}
L7b6553:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6565)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b6568:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb08u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b6579)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b701d;
L7b6580:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b6690;}
L7b658a:;
switch(ecx){case 0:goto L7b666d;case 1:goto L7b65e0;case 2:goto L7b6591;case 3:goto L7b6690;case 4:goto L7b663b;case 5:goto L7b6eb1;case 6:goto L7b6e20;case 7:goto L7b6dc9;case 8:goto L7b6ece;case 9:goto L7b6e85;case 10:goto L7b76ec;case 11:goto L7b7669;case 12:goto L7b7602;case 13:goto L7b770a;case 14:goto L7b76bf;case 15:goto L7b7434;case 16:goto L7b778e;case 17:goto L7b777b;case 18:goto L7b7762;case 19:goto L7b778e;case 20:goto L7b7e81;case 21:goto L7b7dfa;case 22:goto L7b7dab;case 23:goto L7b7e9e;case 24:goto L7b7e53;case 25:goto L7b7f48;case 26:goto L7b7f22;case 27:goto L7b7f0f;case 28:goto L7b7efa;case 29:goto L7b7f22;case 30:goto L7b8970;case 31:goto L7b88e0;case 32:goto L7b8891;case 33:goto L7b8993;case 34:goto L7b893e;case 35:goto L7b91c1;case 36:goto L7b9130;case 37:goto L7b90d9;case 38:goto L7b91de;case 39:goto L7b9195;case 40:goto L7b9abc;case 41:goto L7b9a3a;case 42:goto L7b99eb;case 43:goto L7b9ad9;case 44:goto L7b9a8e;case 45:goto L7b9b88;case 46:goto L7b9b62;case 47:goto L7b9b4f;case 48:goto L7b9b3a;case 49:goto L7b9b62;case 50:goto L7ba5b0;case 51:goto L7ba520;case 52:goto L7ba4d1;case 53:goto L7ba5d3;case 54:goto L7ba57e;case 55:goto L7bae01;case 56:goto L7bad70;case 57:goto L7bad19;case 58:goto L7bae1e;case 59:goto L7badd5;case 60:goto L7bb287;case 61:goto L7bb1fe;case 62:goto L7bb1b4;case 63:goto L7bb2a8;case 64:goto L7bb25a;case 65:goto L7bb34e;case 66:goto L7bb32a;case 67:goto L7bb318;case 68:goto L7bb307;case 69:goto L7bb32a;case 70:goto L7bbbc7;case 71:goto L7bbb3a;case 72:goto L7bbaf0;case 73:goto L7bbbe9;case 74:goto L7bbb96;case 75:goto L7bc412;case 76:goto L7bc381;case 77:goto L7bc333;case 78:goto L7bc42f;case 79:goto L7bc3e6;default:BADJMP(0x7b658a,ecx);}
L7b6591:;
M64(ebp-0x57cu,0)=v_lo64(x1);
edx=M32(ebp-0x578u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x57cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b66b9;
L7b65e0:;
edi=M32(ebp-0xb08u,0);
eax=0;
edx=M32(ebp-0xb04u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xb00u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b66b7;
L7b663b:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b6648)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb08u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b6658)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b66db;
L7b666d:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b667a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb08u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b66de;
L7b6690:;
ecx=M32(ebp-0xb08u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xb08u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b66b7:;
esi=esi^eax;
L7b66b9:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b66c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b66db:;
esi=M32(ebp-0x38u,0);
L7b66de:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b66f5;}
L7b66e9:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6fcd;}
L7b66f5:;
ecx=esi;
CP(0x7b66fc)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6d8e;}
L7b6707:;
x0=(V){0,0,0,0};
M32(ebp-0x16c0u,0)=eax;
edx=(ebp-0x1728u);
M64(ebp-0x16c8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1728u,0)=x0;
MV(ebp-0x1718u,0)=x0;
MV(ebp-0x1708u,0)=x0;
MV(ebp-0x16f8u,0)=x0;
MV(ebp-0x16e8u,0)=x0;
MV(ebp-0x16d8u,0)=x0;
CP(0x7b674f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1728u);
eax=(ebp-0x314u);
M32(ebp-0x314u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b676b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xafcu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6792;}
L7b6779:;
x1=v_q(M64(ebp-0xb08u,0));
ecx=(ebp-0x1728u);
g_x1=x1;CP(0x7b678c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x314u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b6792:;
edx=(ebp-0x314u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1728u);
CP(0x7b67a4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x314u,0);
edi=edi-eax;
eax=(ebp-0xb08u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b67ba)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x314u,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b67f2;}
L7b67ce:;
edx=edx+ecx;
eax=(ebp-0xb08u);
edi=edi-ecx;
M32(ebp-0x314u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b67e6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x314u,0)=eax;
L7b67f2:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b67fd:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b6809:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b681e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b69d4;}
L7b682d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b683d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b685c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b6867)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6884;}
L7b6878:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b688b;
L7b6884:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b688b:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b68a1;}
L7b6898:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b68a4;
L7b68a1:;
eax=eax|0xffffffffu;
L7b68a4:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b68f6;}
L7b68ad:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b68e2;}
L7b68b2:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b68c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b696c;}
L7b68d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b696c;}
L7b68dd:;
goto L7bcb68;
L7b68e2:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b68f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b6901;
L7b68f6:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6901)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b6901:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6913;}
L7b690b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6913:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b693c;}
L7b691a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b693c;}
L7b691e:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b6936)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b693c:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6955;}
L7b6943:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b6950)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b6969;
L7b6955:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6966)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6969:;
ecx=M32(ebp-0x28u,0);
L7b696c:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x318u,0)=eax;
eax=(ebp-0x318u);
esp-=4;M32(esp,0)=eax;
CP(0x7b699f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b69a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b69d1;}
L7b69b6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7b69c3:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b69c3;}
L7b69d1:;
M32(esi,8)=eax;
L7b69d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b69f8;}
L7b69d8:;
eax=(ebp-0x31cu);
M32(ebp-0x31cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b69f1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b6af9;
L7b69f8:;
ecx=(edi-0x1u);
CP(0x7b6a00)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b6a21;}
L7b6a09:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b6a21:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b6a3e:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b6a4e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6a76;}
L7b6a5f:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6a76;}
L7b6a6a:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6a74)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b6a89;
L7b6a76:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6a86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6a89:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6a9b;}
L7b6a93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6a9b:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x320u,0)=eax;
eax=(ebp-0x320u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6ac4)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b6af6;}
L7b6ac8:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;
L7b6ad0:;
ecx=esi;
CP(0x7b6ad7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b6ad0;}
L7b6af0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b6af6:;
ecx=M32(ebp-0x28u,0);
L7b6af9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b6b10)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b6d01;}
L7b6b1c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b6b37;
L7b6b34:;
ecx=M32(ebp-0x18u,0);
L7b6b37:;
CP(0x7b6b3c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6b8b;}
L7b6b43:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb3cu,0)=0x3u;
M64(ebp-0xb48u,0)=v_lo64(x0);
CP(0x7b6b68)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb48u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b6b7f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b6b8b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b6b34;}
L7b6b97:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b6bae:;
ecx=(esi+20);
CP(0x7b6bb6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b6bca)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6be7;}
L7b6bdb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b6bee;
L7b6be7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b6bee:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6c04;}
L7b6bfb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b6c07;
L7b6c04:;
eax=eax|0xffffffffu;
L7b6c07:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b6c5b;}
L7b6c10:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6c42;}
L7b6c15:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b6c24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6cd3;}
L7b6c35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6cd3;}
L7b6c3d:;
goto L7bcb68;
L7b6c42:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b6c51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b6c6b;
L7b6c5b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6c66)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b6c6b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6c7a;}
L7b6c72:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6c7a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6ca1;}
L7b6c81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6ca1;}
L7b6c85:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b6c99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b6ca4;
L7b6ca1:;
edi=M32(ebp-0x18u,0);
L7b6ca4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6cbc;}
L7b6cab:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b6cb4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b6cd0;
L7b6cbc:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6ccd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b6cd0:;
ecx=M32(ebp-0x28u,0);
L7b6cd3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x324u,0)=eax;
eax=(ebp-0x324u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6d01)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b6d01:;
ecx=(esi+20);
CP(0x7b6d09)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6548;}
L7b6d24:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b6d31:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6d7b;}
L7b6d37:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xb58u,0)=eax;
M32(ebp-0xb54u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xb50u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xb4cu,0)=eax;
eax=(ebp-0xb58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b6d6e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b6d7b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6d31;}
L7b6d86:;
edx=M32(ebp-0x18u,0);
goto L7b6548;
L7b6d8e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xb64u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xb60u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xb68u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b6ece;}
L7b6dc2:;
switch(eax){case 0:goto L7b6eb1;case 1:goto L7b6e20;case 2:goto L7b6dc9;case 3:goto L7b6ece;case 4:goto L7b6e85;case 5:goto L7b76ec;case 6:goto L7b7669;case 7:goto L7b7602;case 8:goto L7b770a;case 9:goto L7b76bf;case 10:goto L7b7434;case 11:goto L7b778e;case 12:goto L7b777b;case 13:goto L7b7762;case 14:goto L7b778e;case 15:goto L7b7e81;case 16:goto L7b7dfa;case 17:goto L7b7dab;case 18:goto L7b7e9e;case 19:goto L7b7e53;case 20:goto L7b7f48;case 21:goto L7b7f22;case 22:goto L7b7f0f;case 23:goto L7b7efa;case 24:goto L7b7f22;case 25:goto L7b8970;case 26:goto L7b88e0;case 27:goto L7b8891;case 28:goto L7b8993;case 29:goto L7b893e;case 30:goto L7b91c1;case 31:goto L7b9130;case 32:goto L7b90d9;case 33:goto L7b91de;case 34:goto L7b9195;case 35:goto L7b9abc;case 36:goto L7b9a3a;case 37:goto L7b99eb;case 38:goto L7b9ad9;case 39:goto L7b9a8e;case 40:goto L7b9b88;case 41:goto L7b9b62;case 42:goto L7b9b4f;case 43:goto L7b9b3a;case 44:goto L7b9b62;case 45:goto L7ba5b0;case 46:goto L7ba520;case 47:goto L7ba4d1;case 48:goto L7ba5d3;case 49:goto L7ba57e;case 50:goto L7bae01;case 51:goto L7bad70;case 52:goto L7bad19;case 53:goto L7bae1e;case 54:goto L7badd5;case 55:goto L7bb287;case 56:goto L7bb1fe;case 57:goto L7bb1b4;case 58:goto L7bb2a8;case 59:goto L7bb25a;case 60:goto L7bb34e;case 61:goto L7bb32a;case 62:goto L7bb318;case 63:goto L7bb307;case 64:goto L7bb32a;case 65:goto L7bbbc7;case 66:goto L7bbb3a;case 67:goto L7bbaf0;case 68:goto L7bbbe9;case 69:goto L7bbb96;case 70:goto L7bc412;case 71:goto L7bc381;case 72:goto L7bc333;case 73:goto L7bc42f;case 74:goto L7bc3e6;default:BADJMP(0x7b6dc2,eax);}
L7b6dc9:;
x0=v_q(M64(ebp-0xb68u,0));
M64(ebp-0x584u,0)=v_lo64(x0);
ecx=M32(ebp-0x580u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x584u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b6eef;
L7b6e20:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b6e80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b6ef7;
L7b6e85:;
ecx=M32(ebp-0x18u,0);
CP(0x7b6e8d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b6e9a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b6f0c;
L7b6eb1:;
ecx=(esi+24);
CP(0x7b6eb9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b6f0f;
L7b6ece:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b6eef:;
ecx=M32(ebp-0x18u,0);
CP(0x7b6ef7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b6ef7:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b6f0c:;
esi=M32(ebp-0x38u,0);
L7b6f0f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6f88;}
L7b6f13:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6f33;}
L7b6f22:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6f22;}
L7b6f33:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6f7f;}
L7b6f65:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b6f7f:;
M32(edi,12)=0x0u;
goto L7b6fcd;
L7b6f88:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6fb4;}
L7b6f95:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b6fb4:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b6fcd:;
eax=M32(ebp-0xb08u,0);
ecx=M32(ebp-0xb04u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xb00u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xafcu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xafcu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7020;}
L7b7000:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7020;}
L7b7006:;
eax=M32(ebp-0xb08u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7020;}
L7b7012:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b701d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b701d:;
esp=esp+0x4u;
L7b7020:;
ecx=(esi+24);
CP(0x7b7028)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b707c;}
L7b7044:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b707c;}
L7b704a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b707c;}
L7b7052:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b705d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b707c;
L7b7062:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb08u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b7079)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b707c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7b7083:;
esi=M32(ebp-0x3b0u,0);
M32(ebp-0x54u,0)=esi;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b70a2;}
L7b7092:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b709f)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b70a2:;
edx=0xffffd8eeu;
ecx=esi;
CP(0x7b70ae)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x5u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b70c0:;
ecx=M8(edx+0x3772723u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b70c0;}
L7b70dc:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7b70ec)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7b70f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
edi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7136;}
L7b7106:;
esi=0x6c616370u;

L7b7110:;
ecx=(edi+16);
CP(0x7b7118)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b712c;}
L7b711d:;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b712c;}
L7b7122:;
eax=0x6cu;
{u8 a=(u8)eax,b=M8(edi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7172;}
L7b712c:;
edi=M32(edi,8);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7110;}
L7b7136:;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x34u,0);
M32(ebp-0x328u,0)=eax;
M32(ebp-0x32cu,0)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b715a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b719f;}
L7b7169:;
CP(0x7b716e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b71bf;
L7b7172:;
ecx=M32(ebp-0x20u,0);
CP(0x7b717a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7389;}
L7b7194:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7b7389;
L7b719f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(esi+312);
CP(0x7b71b0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b71bf:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b71ca:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b71e2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x328u);
esp-=4;M32(esp,0)=eax;
CP(0x7b720e)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x32cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b721d)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x32cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x3772724u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7231)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x32cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b7247)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x328u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x328u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x328u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b7389;}
L7b727d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b7389;}
L7b7288:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b7298:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7b72a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b72d1;}
L7b72b7:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b72d1;}
L7b72c2:;
ecx=M32(ebp-0x54u,0);
CP(0x7b72ca)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b72e6;
L7b72d1:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b72de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b72e6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b72f2;}
L7b72ea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b72f2:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7306)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b731c;}
L7b7311:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b731c:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b7367;}
L7b7327:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b735a;}
L7b7331:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b733c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7331;}
L7b7354:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b735a:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7327;}
L7b7364:;
esi=M32(ebp-0x38u,0);
L7b7367:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7378)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b7389:;
eax=M32(ebp-0x54u,0);
ecx=0x5u;
esi=M32(ebp-0x18u,0);
M32(ebp-0xb78u,0)=edi;
M32(ebp-0xb6cu,0)=ecx;
eax=M32(eax,12);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;

L7b73b0:;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77f1;}
L7b73bc:;
edx=M32(esi,0);
eax=ecx;
M32(ebp-0x38u,0)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b77bd;}
L7b73cc:;
x1=v_q(M64(ebp-0xb78u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b74fa;}
L7b73dd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b75f1;}
L7b73e6:;
ecx=(edx+24);
CP(0x7b73ee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x7b73f8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
edx=M32(ebp-0x3cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L7b7410:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7421;}
L7b741c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7434;}
L7b7421:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b742f;}
L7b7428:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7b7410;
L7b742f:;
edi=0x29b20e0u;
L7b7434:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7454;}
L7b743c:;
ecx=M32(ebp-0x38u,0);
ecx=(ecx+24);
CP(0x7b7447)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L7b7454:;
edx=M32(ebp-0x38u,0);
L7b7457:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77e3;}
L7b7461:;
esi=(edx+16);
ecx=esi;
CP(0x7b746b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77e3;}
L7b7473:;
ecx=esi;
CP(0x7b747a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b77d9;}
L7b7484:;
ecx=M32(ebp-0x20u,0);
CP(0x7b748c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x7b7497)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7b74a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x38u,0)=eax;
ecx=(eax+24);
CP(0x7b74ac)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b74b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b74d0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b74e8;}
L7b74dc:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b77cc;}
L7b74e8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77c7;}
L7b74f3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b74d0;
L7b74fa:;
esi=S_tt(v_g(x1));
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b75f1;}
L7b7519:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7536;}
L7b7521:;
ecx=(edx+20);
CP(0x7b7529)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(esi-0x10u);
edi=edi+eax;
goto L7b7434;
L7b7536:;
edi=(edx+24);
ecx=edi;
CP(0x7b7540)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b742f;}
L7b754b:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x58cu,0)=v_lo64(x0);
ecx=M32(ebp-0x588u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=edi;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b75a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
x1=v_q(M64(ebp-0x60u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;

L7b75c0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b75df;}
L7b75cc:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7434;}
L7b75df:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b742f;}
L7b75ea:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7b75c0;
L7b75f1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b770a;}
L7b75fb:;
switch(ecx){case 0:goto L7b76ec;case 1:goto L7b7669;case 2:goto L7b7602;case 3:goto L7b770a;case 4:goto L7b76bf;case 5:goto L7b7434;case 6:goto L7b778e;case 7:goto L7b777b;case 8:goto L7b7762;case 9:goto L7b778e;case 10:goto L7b7e81;case 11:goto L7b7dfa;case 12:goto L7b7dab;case 13:goto L7b7e9e;case 14:goto L7b7e53;case 15:goto L7b7f48;case 16:goto L7b7f22;case 17:goto L7b7f0f;case 18:goto L7b7efa;case 19:goto L7b7f22;case 20:goto L7b8970;case 21:goto L7b88e0;case 22:goto L7b8891;case 23:goto L7b8993;case 24:goto L7b893e;case 25:goto L7b91c1;case 26:goto L7b9130;case 27:goto L7b90d9;case 28:goto L7b91de;case 29:goto L7b9195;case 30:goto L7b9abc;case 31:goto L7b9a3a;case 32:goto L7b99eb;case 33:goto L7b9ad9;case 34:goto L7b9a8e;case 35:goto L7b9b88;case 36:goto L7b9b62;case 37:goto L7b9b4f;case 38:goto L7b9b3a;case 39:goto L7b9b62;case 40:goto L7ba5b0;case 41:goto L7ba520;case 42:goto L7ba4d1;case 43:goto L7ba5d3;case 44:goto L7ba57e;case 45:goto L7bae01;case 46:goto L7bad70;case 47:goto L7bad19;case 48:goto L7bae1e;case 49:goto L7badd5;case 50:goto L7bb287;case 51:goto L7bb1fe;case 52:goto L7bb1b4;case 53:goto L7bb2a8;case 54:goto L7bb25a;case 55:goto L7bb34e;case 56:goto L7bb32a;case 57:goto L7bb318;case 58:goto L7bb307;case 59:goto L7bb32a;case 60:goto L7bbbc7;case 61:goto L7bbb3a;case 62:goto L7bbaf0;case 63:goto L7bbbe9;case 64:goto L7bbb96;case 65:goto L7bc412;case 66:goto L7bc381;case 67:goto L7bc333;case 68:goto L7bc42f;case 69:goto L7bc3e6;default:BADJMP(0x7b75fb,ecx);}
L7b7602:;
M64(ebp-0x594u,0)=v_lo64(x1);
edx=M32(ebp-0x590u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x594u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
L7b764c:;
edi=M32(ebp-0x38u,0);
ecx=(edi+24);
CP(0x7b7657)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
goto L7b7741;
L7b7669:;
edx=M32(ebp-0xb74u,0);
eax=0;
ecx=M32(ebp-0xb70u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
goto L7b764c;
L7b76bf:;
ecx=(edx+24);
CP(0x7b76c7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb78u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b76d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7746;
L7b76ec:;
ecx=(edx+24);
CP(0x7b76f4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb78u,0);
goto L7b7743;
L7b770a:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
CP(0x7b7733)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
L7b7741:;
edi=edi&esi;
L7b7743:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b7746:;
edi=edi+eax;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xb6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77a4;}
L7b7756:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b778e;}
L7b775b:;
switch(eax){case 0:goto L7b7434;case 1:goto L7b778e;case 2:goto L7b777b;case 3:goto L7b7762;case 4:goto L7b778e;case 5:goto L7b7e81;case 6:goto L7b7dfa;case 7:goto L7b7dab;case 8:goto L7b7e9e;case 9:goto L7b7e53;case 10:goto L7b7f48;case 11:goto L7b7f22;case 12:goto L7b7f0f;case 13:goto L7b7efa;case 14:goto L7b7f22;case 15:goto L7b8970;case 16:goto L7b88e0;case 17:goto L7b8891;case 18:goto L7b8993;case 19:goto L7b893e;case 20:goto L7b91c1;case 21:goto L7b9130;case 22:goto L7b90d9;case 23:goto L7b91de;case 24:goto L7b9195;case 25:goto L7b9abc;case 26:goto L7b9a3a;case 27:goto L7b99eb;case 28:goto L7b9ad9;case 29:goto L7b9a8e;case 30:goto L7b9b88;case 31:goto L7b9b62;case 32:goto L7b9b4f;case 33:goto L7b9b3a;case 34:goto L7b9b62;case 35:goto L7ba5b0;case 36:goto L7ba520;case 37:goto L7ba4d1;case 38:goto L7ba5d3;case 39:goto L7ba57e;case 40:goto L7bae01;case 41:goto L7bad70;case 42:goto L7bad19;case 43:goto L7bae1e;case 44:goto L7badd5;case 45:goto L7bb287;case 46:goto L7bb1fe;case 47:goto L7bb1b4;case 48:goto L7bb2a8;case 49:goto L7bb25a;case 50:goto L7bb34e;case 51:goto L7bb32a;case 52:goto L7bb318;case 53:goto L7bb307;case 54:goto L7bb32a;case 55:goto L7bbbc7;case 56:goto L7bbb3a;case 57:goto L7bbaf0;case 58:goto L7bbbe9;case 59:goto L7bbb96;case 60:goto L7bc412;case 61:goto L7bc381;case 62:goto L7bc333;case 63:goto L7bc42f;case 64:goto L7bc3e6;default:BADJMP(0x7b775b,eax);}
L7b7762:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb78u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7434;}
L7b7779:;
goto L7b77a4;
L7b777b:;
edx=(ebp-0xb78u);
ecx=(edi+16);
CP(0x7b7789)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b779c;
L7b778e:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b779c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7434;}
L7b77a4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77b3;}
L7b77ae:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7746;
L7b77b3:;
edi=0x29b20e0u;
goto L7b7454;
L7b77bd:;
edi=0x29b20e0u;
goto L7b7457;
L7b77c7:;
ecx=0x29b20e0u;
L7b77cc:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77db;}
L7b77d2:;
eax=M32(ebp-0x38u,0);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b77d9:;
ecx=0;
L7b77db:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b789e;}
L7b77e3:;
edx=M32(ebp-0x34u,0);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L7b78fb;
L7b77f1:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7816;}
L7b77f6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b780f;}
L7b77fb:;
ecx=M32(ebp-0x20u,0);
CP(0x7b7803)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
edi=M32(eax+ecx*4,1496);
goto L7b7822;
L7b780f:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L7b781b;
L7b7816:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L7b781b:;
CP(0x7b7820)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L7b7822:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b788f;}
L7b7826:;
ecx=M32(ebp-0x20u,0);
CP(0x7b782e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x7b7839)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7b7844)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7851)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b7865:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7879;}
L7b7871:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7887;}
L7b7879:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b788c;}
L7b7880:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7865;
L7b7887:;
esi=M32(ebp-0x18u,0);
goto L7b7894;
L7b788c:;
esi=M32(ebp-0x18u,0);
L7b788f:;
ecx=0x29b20e0u;
L7b7894:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc00;}
L7b789e:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b78e1;}
L7b78a4:;
edx=M32(ebp-0x2cu,0);
esi=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b78c9;}
L7b78b5:;
edi=M32(ebp-0xb78u,0);
ecx=M32(ebp-0xb6cu,0);
M32(ebp-0x3cu,0)=edi;
goto L7b73b0;
L7b78c9:;
M32(ebp-0x18u,0)=0x3b01a90u;
eax=M32(ebp-0x18u,0);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b78e1:;
edx=M32(ebp-0x34u,0);
eax=(ebp-0xb78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b78f8)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b78fb:;
eax=M32(ebp-0x54u,0);
edx=0xffffd8eeu;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b7917)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x18u,0)=eax;
edx=edi;
L7b7921:;
ecx=M8(edx+0x3772703u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7921;}
L7b793d:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b794a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b7955)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7990;}
L7b7964:;
ecx=(esi+16);
CP(0x7b796c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7986;}
L7b7971:;
eax=0x61637079u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7986;}
L7b797b:;
eax=0x6c6cu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b79c9;}
L7b7986:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7964;}
L7b7990:;
M32(ebp-0x330u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x334u,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b79b1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b79f6;}
L7b79c0:;
CP(0x7b79c5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b7a16;
L7b79c9:;
ecx=M32(ebp-0x34u,0);
CP(0x7b79d1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7be8;}
L7b79eb:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b7be8;
L7b79f6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(esi+312);
CP(0x7b7a07)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b7a16:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b7a21:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7a39)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x330u);
esp-=4;M32(esp,0)=eax;
CP(0x7b7a65)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x334u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b7a74)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x334u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x3772704u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7a88)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x334u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b7a9e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x330u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x330u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x330u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b7be5;}
L7b7ad4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b7be5;}
L7b7adf:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b7aef:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b7afe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7b28;}
L7b7b0e:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b7b28;}
L7b7b19:;
ecx=M32(ebp-0x54u,0);
CP(0x7b7b21)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b7b3d;
L7b7b28:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b7b35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b7b3d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7b49;}
L7b7b41:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b7b49:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7b5d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b7b73;}
L7b7b68:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b7b73:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b7bc6;}
L7b7b7e:;

L7b7b80:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7bb9;}
L7b7b8a:;

L7b7b90:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b7b9b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7b90;}
L7b7bb3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b7bb9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7b80;}
L7b7bc3:;
esi=M32(ebp-0x38u,0);
L7b7bc6:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7bd7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b7be5:;
esi=M32(ebp-0x20u,0);
L7b7be8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xb88u,0)=esi;
M32(ebp-0xb7cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7b7c10:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8012;}
L7b7c1c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7f43;}
L7b7c2c:;
x1=v_q(M64(ebp-0xb88u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7ca0;}
L7b7c39:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7d9a;}
L7b7c42:;
ecx=(edi+24);
CP(0x7b7c4a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7c57)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b7c6b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7c82;}
L7b7c7a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7c98;}
L7b7c82:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7c90;}
L7b7c89:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7c6b;
L7b7c90:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b7c98:;
edi=M32(ebp-0x24u,0);
goto L7b7f48;
L7b7ca0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b7d9a;}
L7b7cc2:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7ce7;}
L7b7cca:;
ecx=(edi+20);
CP(0x7b7cd2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b7f48;
L7b7ce7:;
ecx=(edi+24);
CP(0x7b7cef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7c90;}
L7b7cf6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x59cu,0)=v_lo64(x0);
ecx=M32(ebp-0x598u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x59cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b7d4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b7d66:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7d88;}
L7b7d75:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7c98;}
L7b7d88:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7c90;}
L7b7d93:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7d66;
L7b7d9a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b7e9e;}
L7b7da4:;
switch(edx){case 0:goto L7b7e81;case 1:goto L7b7dfa;case 2:goto L7b7dab;case 3:goto L7b7e9e;case 4:goto L7b7e53;case 5:goto L7b7f48;case 6:goto L7b7f22;case 7:goto L7b7f0f;case 8:goto L7b7efa;case 9:goto L7b7f22;case 10:goto L7b8970;case 11:goto L7b88e0;case 12:goto L7b8891;case 13:goto L7b8993;case 14:goto L7b893e;case 15:goto L7b91c1;case 16:goto L7b9130;case 17:goto L7b90d9;case 18:goto L7b91de;case 19:goto L7b9195;case 20:goto L7b9abc;case 21:goto L7b9a3a;case 22:goto L7b99eb;case 23:goto L7b9ad9;case 24:goto L7b9a8e;case 25:goto L7b9b88;case 26:goto L7b9b62;case 27:goto L7b9b4f;case 28:goto L7b9b3a;case 29:goto L7b9b62;case 30:goto L7ba5b0;case 31:goto L7ba520;case 32:goto L7ba4d1;case 33:goto L7ba5d3;case 34:goto L7ba57e;case 35:goto L7bae01;case 36:goto L7bad70;case 37:goto L7bad19;case 38:goto L7bae1e;case 39:goto L7badd5;case 40:goto L7bb287;case 41:goto L7bb1fe;case 42:goto L7bb1b4;case 43:goto L7bb2a8;case 44:goto L7bb25a;case 45:goto L7bb34e;case 46:goto L7bb32a;case 47:goto L7bb318;case 48:goto L7bb307;case 49:goto L7bb32a;case 50:goto L7bbbc7;case 51:goto L7bbb3a;case 52:goto L7bbaf0;case 53:goto L7bbbe9;case 54:goto L7bbb96;case 55:goto L7bc412;case 56:goto L7bc381;case 57:goto L7bc333;case 58:goto L7bc42f;case 59:goto L7bc3e6;default:BADJMP(0x7b7da4,edx);}
L7b7dab:;
M64(ebp-0x5a4u,0)=v_lo64(x1);
edx=M32(ebp-0x5a0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5a4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b7ebf;
L7b7dfa:;
edx=M32(ebp-0xb84u,0);
eax=0;
ecx=M32(ebp-0xb80u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b7ebd;
L7b7e53:;
ecx=(edi+24);
CP(0x7b7e5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb88u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7e6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b7ee0;
L7b7e81:;
ecx=(edi+24);
CP(0x7b7e89)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xb88u,0);
goto L7b7ed6;
L7b7e9e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b7ebd:;
esi=esi^eax;
L7b7ebf:;
ecx=(edi+24);
CP(0x7b7ec7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b7ed6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b7ed9:;
edi=edi+eax;

L7b7ee0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xb7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7f34;}
L7b7eee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b7f22;}
L7b7ef3:;
switch(eax){case 0:goto L7b7f48;case 1:goto L7b7f22;case 2:goto L7b7f0f;case 3:goto L7b7efa;case 4:goto L7b7f22;case 5:goto L7b8970;case 6:goto L7b88e0;case 7:goto L7b8891;case 8:goto L7b8993;case 9:goto L7b893e;case 10:goto L7b91c1;case 11:goto L7b9130;case 12:goto L7b90d9;case 13:goto L7b91de;case 14:goto L7b9195;case 15:goto L7b9abc;case 16:goto L7b9a3a;case 17:goto L7b99eb;case 18:goto L7b9ad9;case 19:goto L7b9a8e;case 20:goto L7b9b88;case 21:goto L7b9b62;case 22:goto L7b9b4f;case 23:goto L7b9b3a;case 24:goto L7b9b62;case 25:goto L7ba5b0;case 26:goto L7ba520;case 27:goto L7ba4d1;case 28:goto L7ba5d3;case 29:goto L7ba57e;case 30:goto L7bae01;case 31:goto L7bad70;case 32:goto L7bad19;case 33:goto L7bae1e;case 34:goto L7badd5;case 35:goto L7bb287;case 36:goto L7bb1fe;case 37:goto L7bb1b4;case 38:goto L7bb2a8;case 39:goto L7bb25a;case 40:goto L7bb34e;case 41:goto L7bb32a;case 42:goto L7bb318;case 43:goto L7bb307;case 44:goto L7bb32a;case 45:goto L7bbbc7;case 46:goto L7bbb3a;case 47:goto L7bbaf0;case 48:goto L7bbbe9;case 49:goto L7bbb96;case 50:goto L7bc412;case 51:goto L7bc381;case 52:goto L7bc333;case 53:goto L7bc42f;case 54:goto L7bc3e6;default:BADJMP(0x7b7ef3,eax);}
L7b7efa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb88u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7f48;}
L7b7f0d:;
goto L7b7f34;
L7b7f0f:;
edx=(ebp-0xb88u);
ecx=(edi+16);
CP(0x7b7f1d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b7f30;
L7b7f22:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b7f30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7f48;}
L7b7f34:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7f43;}
L7b7f3e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7ed9;
L7b7f43:;
edi=0x29b20e0u;
L7b7f48:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8000;}
L7b7f52:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b7f5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8000;}
L7b7f67:;
ecx=esi;
CP(0x7b7f6e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b7ff6;}
L7b7f78:;
ecx=M32(ebp-0x34u,0);
CP(0x7b7f80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b7f8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b7f95)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b7fa0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7fad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b7fc2:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7fd6;}
L7b7fce:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7fe9;}
L7b7fd6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7fe4;}
L7b7fdd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b7fc2;
L7b7fe4:;
edx=0x29b20e0u;
L7b7fe9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7ff8;}
L7b7fef:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b7ff6:;
edx=0;
L7b7ff8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b80b9;}
L7b8000:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbad;}
L7b800d:;
goto L7b80fa;
L7b8012:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8039;}
L7b8017:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8032;}
L7b801c:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b8026)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b8048;
L7b8032:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b803e;
L7b8039:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b803e:;
CP(0x7b8043)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b8048:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b80aa;}
L7b804c:;
ecx=esi;
CP(0x7b8053)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b805e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b8069)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b8076)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b8088:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b809c;}
L7b8094:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b80af;}
L7b809c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b80aa;}
L7b80a3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b8088;
L7b80aa:;
edx=0x29b20e0u;
L7b80af:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcbee;}
L7b80b9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9372;}
L7b80c3:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xb98u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xb98u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b80e6:;
esi=M32(ebp-0xb88u,0);
edx=M32(ebp-0xb7cu,0);
M32(ebp-0x20u,0)=esi;
goto L7b7c10;
L7b80fa:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9330;}
L7b810a:;
ecx=M32(ebp-0xb7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b812c;}
L7b8114:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b812c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b815b;}
L7b8131:;
x1=v_q(M64(ebp-0xb88u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b819e;}
L7b8143:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b815b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b818d;}
L7b8160:;
ecx=(ebp-0xb88u);
CP(0x7b816b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b8187;}
L7b816f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b8187:;
ecx=M32(ebp-0xb7cu,0);
L7b818d:;
x1=v_q(M64(ebp-0xb88u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8880;}
L7b819e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b8880;}
L7b81b8:;
x0=(V){0,0,0,0};
M32(ebp-0x1730u,0)=0x0u;
edx=(ebp-0x1798u);
M64(ebp-0x1738u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1798u,0)=x0;
MV(ebp-0x1788u,0)=x0;
MV(ebp-0x1778u,0)=x0;
MV(ebp-0x1768u,0)=x0;
MV(ebp-0x1758u,0)=x0;
MV(ebp-0x1748u,0)=x0;
CP(0x7b8204)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1798u);
eax=(ebp-0x338u);
M32(ebp-0x338u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8220)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xb7cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8247;}
L7b822e:;
x1=v_q(M64(ebp-0xb88u,0));
ecx=(ebp-0x1798u);
g_x1=x1;CP(0x7b8241)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x338u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b8247:;
edx=(ebp-0x338u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1798u);
CP(0x7b8259)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x338u,0);
edi=edi-eax;
eax=(ebp-0xb88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b826f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x338u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b82a7;}
L7b8283:;
edx=edx+ecx;
eax=(ebp-0xb88u);
edi=edi-ecx;
M32(ebp-0x338u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b829b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x338u,0)=eax;
L7b82a7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b82b2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b82be:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b82d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8491;}
L7b82e7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b82f7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b8316)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b8321)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b833e;}
L7b8332:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b8345;
L7b833e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b8345:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b835b;}
L7b8352:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b835e;
L7b835b:;
eax=eax|0xffffffffu;
L7b835e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b83b0;}
L7b8367:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b839c;}
L7b836c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b837e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8426;}
L7b838f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8426;}
L7b8397:;
goto L7bcb68;
L7b839c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b83ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b83bb;
L7b83b0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b83bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b83bb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b83cd;}
L7b83c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b83cd:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b83f6;}
L7b83d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b83f6;}
L7b83d8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b83f0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b83f6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b840f;}
L7b83fd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b840a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b8423;
L7b840f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8420)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8423:;
ecx=M32(ebp-0x28u,0);
L7b8426:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x33cu,0)=eax;
eax=(ebp-0x33cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b8459)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b8461)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b848e;}
L7b8470:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b8480:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8480;}
L7b848e:;
M32(esi,8)=eax;
L7b8491:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b84b5;}
L7b8495:;
eax=(ebp-0x340u);
M32(ebp-0x340u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b84ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b85b9;
L7b84b5:;
ecx=(edi-0x1u);
CP(0x7b84bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b84de;}
L7b84c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b84de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b84fb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b850b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8533;}
L7b851c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8533;}
L7b8527:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8531)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b8546;
L7b8533:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8543)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8546:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8558;}
L7b8550:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8558:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x344u,0)=eax;
eax=(ebp-0x344u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8581)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b85b6;}
L7b8585:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b8590:;
ecx=M32(ebp-0x24u,0);
CP(0x7b8598)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8590;}
L7b85b0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b85b6:;
ecx=M32(ebp-0x28u,0);
L7b85b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b85d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b87c1;}
L7b85dc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b85f7;
L7b85f4:;
ecx=M32(ebp-0x24u,0);
L7b85f7:;
CP(0x7b85fc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b864b;}
L7b8603:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb9cu,0)=0x3u;
M64(ebp-0xba8u,0)=v_lo64(x0);
CP(0x7b8628)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xba8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b863f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b864b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b85f4;}
L7b8657:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b866e:;
ecx=(esi+20);
CP(0x7b8676)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b868a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b86a7;}
L7b869b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b86ae;
L7b86a7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b86ae:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b86c4;}
L7b86bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b86c7;
L7b86c4:;
eax=eax|0xffffffffu;
L7b86c7:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b871b;}
L7b86d0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8702;}
L7b86d5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b86e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8793;}
L7b86f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8793;}
L7b86fd:;
goto L7bcb68;
L7b8702:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8711)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b872b;
L7b871b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8726)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b872b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b873a;}
L7b8732:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b873a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8761;}
L7b8741:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8761;}
L7b8745:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b8759)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b8764;
L7b8761:;
edi=M32(ebp-0x18u,0);
L7b8764:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b877c;}
L7b876b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b8774)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b8790;
L7b877c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b878d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8790:;
ecx=M32(ebp-0x28u,0);
L7b8793:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x348u,0)=eax;
eax=(ebp-0x348u);
esp-=4;M32(esp,0)=eax;
CP(0x7b87c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b87c1:;
ecx=(esi+20);
CP(0x7b87c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8848;}
L7b87e0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b87f0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b883a;}
L7b87f6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xbb8u,0)=eax;
M32(ebp-0xbb4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xbb0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbacu,0)=eax;
eax=(ebp-0xbb8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b882d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b883a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b87f0;}
L7b8845:;
edx=M32(ebp-0x18u,0);
L7b8848:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b8868;}
L7b8853:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8865)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b8868:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb88u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b8879)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b932d;
L7b8880:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b8993;}
L7b888a:;
switch(ecx){case 0:goto L7b8970;case 1:goto L7b88e0;case 2:goto L7b8891;case 3:goto L7b8993;case 4:goto L7b893e;case 5:goto L7b91c1;case 6:goto L7b9130;case 7:goto L7b90d9;case 8:goto L7b91de;case 9:goto L7b9195;case 10:goto L7b9abc;case 11:goto L7b9a3a;case 12:goto L7b99eb;case 13:goto L7b9ad9;case 14:goto L7b9a8e;case 15:goto L7b9b88;case 16:goto L7b9b62;case 17:goto L7b9b4f;case 18:goto L7b9b3a;case 19:goto L7b9b62;case 20:goto L7ba5b0;case 21:goto L7ba520;case 22:goto L7ba4d1;case 23:goto L7ba5d3;case 24:goto L7ba57e;case 25:goto L7bae01;case 26:goto L7bad70;case 27:goto L7bad19;case 28:goto L7bae1e;case 29:goto L7badd5;case 30:goto L7bb287;case 31:goto L7bb1fe;case 32:goto L7bb1b4;case 33:goto L7bb2a8;case 34:goto L7bb25a;case 35:goto L7bb34e;case 36:goto L7bb32a;case 37:goto L7bb318;case 38:goto L7bb307;case 39:goto L7bb32a;case 40:goto L7bbbc7;case 41:goto L7bbb3a;case 42:goto L7bbaf0;case 43:goto L7bbbe9;case 44:goto L7bbb96;case 45:goto L7bc412;case 46:goto L7bc381;case 47:goto L7bc333;case 48:goto L7bc42f;case 49:goto L7bc3e6;default:BADJMP(0x7b888a,ecx);}
L7b8891:;
M64(ebp-0x5acu,0)=v_lo64(x1);
edx=M32(ebp-0x5a8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5acu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b89bc;
L7b88e0:;
esi=M32(ebp-0xb88u,0);
eax=0;
edx=M32(ebp-0xb84u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xb80u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b89ba;
L7b893e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b894b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb88u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b895b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b89de;
L7b8970:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b897d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb88u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b89e1;
L7b8993:;
ecx=M32(ebp-0xb88u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xb88u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b89ba:;
esi=esi^eax;
L7b89bc:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b89cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b89de:;
esi=M32(ebp-0x38u,0);
L7b89e1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b89f8;}
L7b89ec:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b92dd;}
L7b89f8:;
ecx=esi;
CP(0x7b89ff)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b909e;}
L7b8a0a:;
x0=(V){0,0,0,0};
M32(ebp-0x17a0u,0)=eax;
edx=(ebp-0x1808u);
M64(ebp-0x17a8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1808u,0)=x0;
MV(ebp-0x17f8u,0)=x0;
MV(ebp-0x17e8u,0)=x0;
MV(ebp-0x17d8u,0)=x0;
MV(ebp-0x17c8u,0)=x0;
MV(ebp-0x17b8u,0)=x0;
CP(0x7b8a52)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1808u);
eax=(ebp-0x34cu);
M32(ebp-0x34cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8a6e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xb7cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8a95;}
L7b8a7c:;
x1=v_q(M64(ebp-0xb88u,0));
ecx=(ebp-0x1808u);
g_x1=x1;CP(0x7b8a8f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x34cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b8a95:;
edx=(ebp-0x34cu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1808u);
CP(0x7b8aa7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x34cu,0);
edi=edi-eax;
eax=(ebp-0xb88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b8abd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x34cu,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8af5;}
L7b8ad1:;
edx=edx+ecx;
eax=(ebp-0xb88u);
edi=edi-ecx;
M32(ebp-0x34cu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8ae9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34cu,0)=eax;
L7b8af5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b8b00:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b8b0c:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b8b21)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8ce1;}
L7b8b30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8b40:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b8b5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b8b6a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8b87;}
L7b8b7b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b8b8e;
L7b8b87:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b8b8e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8ba4;}
L7b8b9b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b8ba7;
L7b8ba4:;
eax=eax|0xffffffffu;
L7b8ba7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b8bf9;}
L7b8bb0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8be5;}
L7b8bb5:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8bc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8c6f;}
L7b8bd8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c6f;}
L7b8be0:;
goto L7bcb68;
L7b8be5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8bf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b8c04;
L7b8bf9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8c04)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b8c04:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8c16;}
L7b8c0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8c16:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c3f;}
L7b8c1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c3f;}
L7b8c21:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b8c39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b8c3f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8c58;}
L7b8c46:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b8c53)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b8c6c;
L7b8c58:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8c69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8c6c:;
ecx=M32(ebp-0x28u,0);
L7b8c6f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x350u,0)=eax;
eax=(ebp-0x350u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8ca2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b8caa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b8cde;}
L7b8cb9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b8cd0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8cd0;}
L7b8cde:;
M32(esi,8)=eax;
L7b8ce1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8d05;}
L7b8ce5:;
eax=(ebp-0x354u);
M32(ebp-0x354u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b8cfe)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b8e09;
L7b8d05:;
ecx=(edi-0x1u);
CP(0x7b8d0d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8d2e;}
L7b8d16:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b8d2e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8d4b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b8d5b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8d83;}
L7b8d6c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8d83;}
L7b8d77:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8d81)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b8d96;
L7b8d83:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8d93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8d96:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8da8;}
L7b8da0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8da8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x358u,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8dd1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b8e06;}
L7b8dd5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b8de0:;
ecx=esi;
CP(0x7b8de7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b8de0;}
L7b8e00:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b8e06:;
ecx=M32(ebp-0x28u,0);
L7b8e09:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b8e20)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b9011;}
L7b8e2c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b8e47;
L7b8e44:;
ecx=M32(ebp-0x18u,0);
L7b8e47:;
CP(0x7b8e4c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b8e9b;}
L7b8e53:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xbbcu,0)=0x3u;
M64(ebp-0xbc8u,0)=v_lo64(x0);
CP(0x7b8e78)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xbc8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b8e8f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b8e9b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b8e44;}
L7b8ea7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8ebe:;
ecx=(esi+20);
CP(0x7b8ec6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b8eda)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8ef7;}
L7b8eeb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b8efe;
L7b8ef7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b8efe:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8f14;}
L7b8f0b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b8f17;
L7b8f14:;
eax=eax|0xffffffffu;
L7b8f17:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b8f6b;}
L7b8f20:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8f52;}
L7b8f25:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b8f34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8fe3;}
L7b8f45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fe3;}
L7b8f4d:;
goto L7bcb68;
L7b8f52:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8f61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b8f7b;
L7b8f6b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8f76)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b8f7b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8f8a;}
L7b8f82:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8f8a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fb1;}
L7b8f91:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fb1;}
L7b8f95:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b8fa9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b8fb4;
L7b8fb1:;
edi=M32(ebp-0x18u,0);
L7b8fb4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8fcc;}
L7b8fbb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b8fc4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b8fe0;
L7b8fcc:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8fdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7b8fe0:;
ecx=M32(ebp-0x28u,0);
L7b8fe3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x35cu,0)=eax;
eax=(ebp-0x35cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b9011)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b9011:;
ecx=(esi+20);
CP(0x7b9019)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8848;}
L7b9034:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b9041:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b908b;}
L7b9047:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xbd8u,0)=eax;
M32(ebp-0xbd4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xbd0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbccu,0)=eax;
eax=(ebp-0xbd8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b907e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b908b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b9041;}
L7b9096:;
edx=M32(ebp-0x18u,0);
goto L7b8848;
L7b909e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xbe4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xbe0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xbe8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b91de;}
L7b90d2:;
switch(eax){case 0:goto L7b91c1;case 1:goto L7b9130;case 2:goto L7b90d9;case 3:goto L7b91de;case 4:goto L7b9195;case 5:goto L7b9abc;case 6:goto L7b9a3a;case 7:goto L7b99eb;case 8:goto L7b9ad9;case 9:goto L7b9a8e;case 10:goto L7b9b88;case 11:goto L7b9b62;case 12:goto L7b9b4f;case 13:goto L7b9b3a;case 14:goto L7b9b62;case 15:goto L7ba5b0;case 16:goto L7ba520;case 17:goto L7ba4d1;case 18:goto L7ba5d3;case 19:goto L7ba57e;case 20:goto L7bae01;case 21:goto L7bad70;case 22:goto L7bad19;case 23:goto L7bae1e;case 24:goto L7badd5;case 25:goto L7bb287;case 26:goto L7bb1fe;case 27:goto L7bb1b4;case 28:goto L7bb2a8;case 29:goto L7bb25a;case 30:goto L7bb34e;case 31:goto L7bb32a;case 32:goto L7bb318;case 33:goto L7bb307;case 34:goto L7bb32a;case 35:goto L7bbbc7;case 36:goto L7bbb3a;case 37:goto L7bbaf0;case 38:goto L7bbbe9;case 39:goto L7bbb96;case 40:goto L7bc412;case 41:goto L7bc381;case 42:goto L7bc333;case 43:goto L7bc42f;case 44:goto L7bc3e6;default:BADJMP(0x7b90d2,eax);}
L7b90d9:;
x0=v_q(M64(ebp-0xbe8u,0));
M64(ebp-0x5b4u,0)=v_lo64(x0);
ecx=M32(ebp-0x5b0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5b4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b91ff;
L7b9130:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b9190)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b9207;
L7b9195:;
ecx=M32(ebp-0x18u,0);
CP(0x7b919d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b91aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b921c;
L7b91c1:;
ecx=(esi+24);
CP(0x7b91c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b921f;
L7b91de:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b91ff:;
ecx=M32(ebp-0x18u,0);
CP(0x7b9207)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b9207:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b921c:;
esi=M32(ebp-0x38u,0);
L7b921f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9298;}
L7b9223:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9243;}
L7b9232:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9232;}
L7b9243:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b928f;}
L7b9275:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b928f:;
M32(edi,12)=0x0u;
goto L7b92dd;
L7b9298:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b92c4;}
L7b92a5:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b92c4:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b92dd:;
eax=M32(ebp-0xb88u,0);
ecx=M32(ebp-0xb84u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xb80u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xb7cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xb7cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b9330;}
L7b9310:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9330;}
L7b9316:;
eax=M32(ebp-0xb88u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9330;}
L7b9322:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b932d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b932d:;
esp=esp+0x4u;
L7b9330:;
ecx=(esi+24);
CP(0x7b9338)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b938c;}
L7b9354:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b938c;}
L7b935a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b938c;}
L7b9362:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b936d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b938c;
L7b9372:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb88u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b9389)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b938c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b9398)g_esp=esp;eax=f_88ce30(0,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafd3;}
L7b93a0:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x360u,0)=0x0u;
M32(ebp-0x364u,0)=0x377270cu;
M32(ebp-0x368u,0)=0x7c7750u;
ecx=(edi+20);
CP(0x7b93cc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b93d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b93e5;}
L7b93dc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b93e5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b93e5:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b93fb;}
L7b93eb:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b93f8)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b93fb:;
ecx=edi;
CP(0x7b9402)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b9413)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b942c;}
L7b9423:;
CP(0x7b9428)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b944c;
L7b942c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b943d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b944c:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcbb5;}
L7b9457:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b9472)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x36cu);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x36cu,0)=0x0u;
CP(0x7b94b2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x370u);
M32(ebp-0x370u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b94cb)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x374u);
M32(ebp-0x374u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b94e4)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x368u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b94f5)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x360u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b9504)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b9513)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=0xffffd8eeu;
eax=M32(ecx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b953a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0xfu;
M32(ebp-0x18u,0)=eax;
edx=edi;
L7b9544:;
ecx=M8(edx+0x377270bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9544;}
L7b9560:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7b9570)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7b957b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b95d6;}
L7b958a:;

L7b9590:;
ecx=(esi+16);
CP(0x7b9598)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b959d:;
edx=(esi+20);
ecx=0x377270cu;
edi=(eax-0x4u);
L7b95a8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b95ae:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b95a8;}
L7b95b9:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b95c1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b960f;}
L7b95c9:;
esi=M32(esi,8);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9590;}
L7b95d3:;
edi=M32(ebp-0x34u,0);
L7b95d6:;
M32(ebp-0x378u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x37cu,0)=0xfu;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b95f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f54u,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b963c;}
L7b9606:;
CP(0x7b960b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b965c;
L7b960f:;
ecx=M32(ebp-0x20u,0);
CP(0x7b9617)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9828;}
L7b9631:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b9828;
L7b963c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x4cu;
edx=(esi+312);
CP(0x7b964d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b965c:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b9667:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b967f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x378u);
esp-=4;M32(esp,0)=eax;
CP(0x7b96ab)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x37cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b96ba)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x37cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377270cu;
esp-=4;M32(esp,0)=eax;
CP(0x7b96ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x37cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b96e4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x378u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x378u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x378u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b9825;}
L7b971a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b9825;}
L7b9725:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b9735:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7b9744)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b976e;}
L7b9754:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b976e;}
L7b975f:;
ecx=M32(ebp-0x54u,0);
CP(0x7b9767)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b9783;
L7b976e:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b977b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b9783:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b978f;}
L7b9787:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b978f:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b97a3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b97b9;}
L7b97ae:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b97b9:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b9806;}
L7b97c4:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b97f9;}
L7b97ce:;

L7b97d0:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b97db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b97d0;}
L7b97f3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b97f9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b97c4;}
L7b9803:;
esi=M32(ebp-0x38u,0);
L7b9806:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b9817)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b9825:;
esi=M32(ebp-0x3cu,0);
L7b9828:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xbf8u,0)=esi;
M32(ebp-0xbecu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7b9850:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c52;}
L7b985c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9b83;}
L7b986c:;
x1=v_q(M64(ebp-0xbf8u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b98e0;}
L7b9879:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b99da;}
L7b9882:;
ecx=(edi+24);
CP(0x7b988a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9897)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b98ab:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b98c2;}
L7b98ba:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b98d8;}
L7b98c2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b98d0;}
L7b98c9:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b98ab;
L7b98d0:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b98d8:;
edi=M32(ebp-0x24u,0);
goto L7b9b88;
L7b98e0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x3cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b99da;}
L7b9902:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9927;}
L7b990a:;
ecx=(edi+20);
CP(0x7b9912)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b9b88;
L7b9927:;
ecx=(edi+24);
CP(0x7b992f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b98d0;}
L7b9936:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x5bcu,0)=v_lo64(x0);
ecx=M32(ebp-0x5b8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5bcu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b998d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b99a6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b99c8;}
L7b99b5:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b98d8;}
L7b99c8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b98d0;}
L7b99d3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b99a6;
L7b99da:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b9ad9;}
L7b99e4:;
switch(edx){case 0:goto L7b9abc;case 1:goto L7b9a3a;case 2:goto L7b99eb;case 3:goto L7b9ad9;case 4:goto L7b9a8e;case 5:goto L7b9b88;case 6:goto L7b9b62;case 7:goto L7b9b4f;case 8:goto L7b9b3a;case 9:goto L7b9b62;case 10:goto L7ba5b0;case 11:goto L7ba520;case 12:goto L7ba4d1;case 13:goto L7ba5d3;case 14:goto L7ba57e;case 15:goto L7bae01;case 16:goto L7bad70;case 17:goto L7bad19;case 18:goto L7bae1e;case 19:goto L7badd5;case 20:goto L7bb287;case 21:goto L7bb1fe;case 22:goto L7bb1b4;case 23:goto L7bb2a8;case 24:goto L7bb25a;case 25:goto L7bb34e;case 26:goto L7bb32a;case 27:goto L7bb318;case 28:goto L7bb307;case 29:goto L7bb32a;case 30:goto L7bbbc7;case 31:goto L7bbb3a;case 32:goto L7bbaf0;case 33:goto L7bbbe9;case 34:goto L7bbb96;case 35:goto L7bc412;case 36:goto L7bc381;case 37:goto L7bc333;case 38:goto L7bc42f;case 39:goto L7bc3e6;default:BADJMP(0x7b99e4,edx);}
L7b99eb:;
M64(ebp-0x5c4u,0)=v_lo64(x1);
edx=M32(ebp-0x5c0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5c4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b9afa;
L7b9a3a:;
edx=M32(ebp-0xbf4u,0);
eax=0;
ecx=M32(ebp-0xbf0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x4f9ffb7u;
goto L7b9af8;
L7b9a8e:;
ecx=(edi+24);
CP(0x7b9a96)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xbf8u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9aa6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b9b20;
L7b9abc:;
ecx=(edi+24);
CP(0x7b9ac4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xbf8u,0);
goto L7b9b11;
L7b9ad9:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b9af8:;
esi=esi^eax;
L7b9afa:;
ecx=(edi+24);
CP(0x7b9b02)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b9b11:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b9b14:;
edi=edi+eax;

L7b9b20:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xbecu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9b74;}
L7b9b2e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b9b62;}
L7b9b33:;
switch(eax){case 0:goto L7b9b88;case 1:goto L7b9b62;case 2:goto L7b9b4f;case 3:goto L7b9b3a;case 4:goto L7b9b62;case 5:goto L7ba5b0;case 6:goto L7ba520;case 7:goto L7ba4d1;case 8:goto L7ba5d3;case 9:goto L7ba57e;case 10:goto L7bae01;case 11:goto L7bad70;case 12:goto L7bad19;case 13:goto L7bae1e;case 14:goto L7badd5;case 15:goto L7bb287;case 16:goto L7bb1fe;case 17:goto L7bb1b4;case 18:goto L7bb2a8;case 19:goto L7bb25a;case 20:goto L7bb34e;case 21:goto L7bb32a;case 22:goto L7bb318;case 23:goto L7bb307;case 24:goto L7bb32a;case 25:goto L7bbbc7;case 26:goto L7bbb3a;case 27:goto L7bbaf0;case 28:goto L7bbbe9;case 29:goto L7bbb96;case 30:goto L7bc412;case 31:goto L7bc381;case 32:goto L7bc333;case 33:goto L7bc42f;case 34:goto L7bc3e6;default:BADJMP(0x7b9b33,eax);}
L7b9b3a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xbf8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b9b88;}
L7b9b4d:;
goto L7b9b74;
L7b9b4f:;
edx=(ebp-0xbf8u);
ecx=(edi+16);
CP(0x7b9b5d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b9b70;
L7b9b62:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xbf8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b9b70:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9b88;}
L7b9b74:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9b83;}
L7b9b7e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b9b14;
L7b9b83:;
edi=0x29b20e0u;
L7b9b88:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c40;}
L7b9b92:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b9b9f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9c40;}
L7b9ba7:;
ecx=esi;
CP(0x7b9bae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b9c36;}
L7b9bb8:;
ecx=M32(ebp-0x20u,0);
CP(0x7b9bc0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b9bcb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7b9bd5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b9be0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9bed)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b9c02:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c16;}
L7b9c0e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c29;}
L7b9c16:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9c24;}
L7b9c1d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b9c02;
L7b9c24:;
edx=0x29b20e0u;
L7b9c29:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c38;}
L7b9c2f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b9c36:;
edx=0;
L7b9c38:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9cf9;}
L7b9c40:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbc1;}
L7b9c4d:;
goto L7b9d3a;
L7b9c52:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c79;}
L7b9c57:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c72;}
L7b9c5c:;
esi=M32(ebp-0x20u,0);
ecx=esi;
CP(0x7b9c66)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b9c88;
L7b9c72:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b9c7e;
L7b9c79:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b9c7e:;
CP(0x7b9c83)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x20u,0);
edi=eax;
L7b9c88:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9cea;}
L7b9c8c:;
ecx=esi;
CP(0x7b9c93)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b9c9e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7b9ca9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9cb6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b9cc8:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9cdc;}
L7b9cd4:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9cef;}
L7b9cdc:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9cea;}
L7b9ce3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b9cc8;
L7b9cea:;
edx=0x29b20e0u;
L7b9cef:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcbd0;}
L7b9cf9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bafb2;}
L7b9d03:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xc08u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xc08u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b9d26:;
esi=M32(ebp-0xbf8u,0);
edx=M32(ebp-0xbecu,0);
M32(ebp-0x3cu,0)=esi;
goto L7b9850;
L7b9d3a:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7baf70;}
L7b9d4a:;
ecx=M32(ebp-0xbecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9d6c;}
L7b9d54:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9d6c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9d9b;}
L7b9d71:;
x1=v_q(M64(ebp-0xbf8u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b9dde;}
L7b9d83:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9d9b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9dcd;}
L7b9da0:;
ecx=(ebp-0xbf8u);
CP(0x7b9dab)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9dc7;}
L7b9daf:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9dc7:;
ecx=M32(ebp-0xbecu,0);
L7b9dcd:;
x1=v_q(M64(ebp-0xbf8u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba4c0;}
L7b9dde:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ba4c0;}
L7b9df8:;
x0=(V){0,0,0,0};
M32(ebp-0x1810u,0)=0x0u;
edx=(ebp-0x1878u);
M64(ebp-0x1818u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1878u,0)=x0;
MV(ebp-0x1868u,0)=x0;
MV(ebp-0x1858u,0)=x0;
MV(ebp-0x1848u,0)=x0;
MV(ebp-0x1838u,0)=x0;
MV(ebp-0x1828u,0)=x0;
CP(0x7b9e44)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1878u);
eax=(ebp-0x380u);
M32(ebp-0x380u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b9e60)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xbecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9e87;}
L7b9e6e:;
x1=v_q(M64(ebp-0xbf8u,0));
ecx=(ebp-0x1878u);
g_x1=x1;CP(0x7b9e81)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x380u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b9e87:;
edx=(ebp-0x380u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1878u);
CP(0x7b9e99)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x380u,0);
edi=edi-eax;
eax=(ebp-0xbf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b9eaf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x380u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9ee7;}
L7b9ec3:;
edx=edx+ecx;
eax=(ebp-0xbf8u);
edi=edi-ecx;
M32(ebp-0x380u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b9edb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x380u,0)=eax;
L7b9ee7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b9ef2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b9efe:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b9f18)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba0d1;}
L7b9f27:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b9f37:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b9f56)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b9f61)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9f7e;}
L7b9f72:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b9f85;
L7b9f7e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b9f85:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9f9b;}
L7b9f92:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b9f9e;
L7b9f9b:;
eax=eax|0xffffffffu;
L7b9f9e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b9ff0;}
L7b9fa7:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b9fdc;}
L7b9fac:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b9fbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba066;}
L7b9fcf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba066;}
L7b9fd7:;
goto L7bcb68;
L7b9fdc:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b9feb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7b9ffb;
L7b9ff0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b9ffb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b9ffb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba00d;}
L7ba005:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba00d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba036;}
L7ba014:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba036;}
L7ba018:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ba030)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ba036:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba04f;}
L7ba03d:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ba04a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ba063;
L7ba04f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ba063:;
ecx=M32(ebp-0x28u,0);
L7ba066:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x384u,0)=eax;
eax=(ebp-0x384u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba099)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ba0a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba0ce;}
L7ba0b0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ba0c0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba0c0;}
L7ba0ce:;
M32(esi,8)=eax;
L7ba0d1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba0f5;}
L7ba0d5:;
eax=(ebp-0x388u);
M32(ebp-0x388u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ba0ee)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ba1f9;
L7ba0f5:;
ecx=(edi-0x1u);
CP(0x7ba0fd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba11e;}
L7ba106:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ba11e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba13b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ba14b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba173;}
L7ba15c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba173;}
L7ba167:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba171)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ba186;
L7ba173:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba183)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ba186:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba198;}
L7ba190:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba198:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x38cu,0)=eax;
eax=(ebp-0x38cu);
esp-=4;M32(esp,0)=eax;
CP(0x7ba1c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ba1f6;}
L7ba1c5:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7ba1d0:;
ecx=M32(ebp-0x24u,0);
CP(0x7ba1d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba1d0;}
L7ba1f0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ba1f6:;
ecx=M32(ebp-0x28u,0);
L7ba1f9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ba210)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba401;}
L7ba21c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7ba237;
L7ba234:;
ecx=M32(ebp-0x24u,0);
L7ba237:;
CP(0x7ba23c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba28b;}
L7ba243:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xc0cu,0)=0x3u;
M64(ebp-0xc18u,0)=v_lo64(x0);
CP(0x7ba268)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xc18u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ba27f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ba28b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ba234;}
L7ba297:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba2ae:;
ecx=(esi+20);
CP(0x7ba2b6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7ba2ca)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba2e7;}
L7ba2db:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7ba2ee;
L7ba2e7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7ba2ee:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba304;}
L7ba2fb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ba307;
L7ba304:;
eax=eax|0xffffffffu;
L7ba307:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ba35b;}
L7ba310:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba342;}
L7ba315:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7ba324)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba3d3;}
L7ba335:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3d3;}
L7ba33d:;
goto L7bcb68;
L7ba342:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ba351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7ba36b;
L7ba35b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ba366)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7ba36b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba37a;}
L7ba372:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba37a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3a1;}
L7ba381:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3a1;}
L7ba385:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7ba399)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7ba3a4;
L7ba3a1:;
edi=M32(ebp-0x18u,0);
L7ba3a4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba3bc;}
L7ba3ab:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7ba3b4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7ba3d0;
L7ba3bc:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba3cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ba3d0:;
ecx=M32(ebp-0x28u,0);
L7ba3d3:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x390u,0)=eax;
eax=(ebp-0x390u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba401)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7ba401:;
ecx=(esi+20);
CP(0x7ba409)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba488;}
L7ba420:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7ba430:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba47a;}
L7ba436:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc28u,0)=eax;
M32(ebp-0xc24u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc20u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc1cu,0)=eax;
eax=(ebp-0xc28u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ba46d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ba47a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba430;}
L7ba485:;
edx=M32(ebp-0x18u,0);
L7ba488:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba4a8;}
L7ba493:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba4a5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7ba4a8:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xbf8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7ba4b9)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7baf6d;
L7ba4c0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ba5d3;}
L7ba4ca:;
switch(ecx){case 0:goto L7ba5b0;case 1:goto L7ba520;case 2:goto L7ba4d1;case 3:goto L7ba5d3;case 4:goto L7ba57e;case 5:goto L7bae01;case 6:goto L7bad70;case 7:goto L7bad19;case 8:goto L7bae1e;case 9:goto L7badd5;case 10:goto L7bb287;case 11:goto L7bb1fe;case 12:goto L7bb1b4;case 13:goto L7bb2a8;case 14:goto L7bb25a;case 15:goto L7bb34e;case 16:goto L7bb32a;case 17:goto L7bb318;case 18:goto L7bb307;case 19:goto L7bb32a;case 20:goto L7bbbc7;case 21:goto L7bbb3a;case 22:goto L7bbaf0;case 23:goto L7bbbe9;case 24:goto L7bbb96;case 25:goto L7bc412;case 26:goto L7bc381;case 27:goto L7bc333;case 28:goto L7bc42f;case 29:goto L7bc3e6;default:BADJMP(0x7ba4ca,ecx);}
L7ba4d1:;
M64(ebp-0x5ccu,0)=v_lo64(x1);
edx=M32(ebp-0x5c8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5ccu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ba5fc;
L7ba520:;
esi=M32(ebp-0xbf8u,0);
eax=0;
edx=M32(ebp-0xbf4u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xbf0u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7ba5fa;
L7ba57e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba58b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xbf8u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7ba59b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7ba61e;
L7ba5b0:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba5bd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xbf8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7ba621;
L7ba5d3:;
ecx=M32(ebp-0xbf8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xbf8u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ba5fa:;
esi=esi^eax;
L7ba5fc:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba60c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7ba61e:;
esi=M32(ebp-0x38u,0);
L7ba621:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba638;}
L7ba62c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7baf1d;}
L7ba638:;
ecx=esi;
CP(0x7ba63f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bacde;}
L7ba64a:;
x0=(V){0,0,0,0};
M32(ebp-0x1880u,0)=eax;
edx=(ebp-0x18e8u);
M64(ebp-0x1888u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x18e8u,0)=x0;
MV(ebp-0x18d8u,0)=x0;
MV(ebp-0x18c8u,0)=x0;
MV(ebp-0x18b8u,0)=x0;
MV(ebp-0x18a8u,0)=x0;
MV(ebp-0x1898u,0)=x0;
CP(0x7ba692)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x18e8u);
eax=(ebp-0x394u);
M32(ebp-0x394u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ba6ae)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xbecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba6d5;}
L7ba6bc:;
x1=v_q(M64(ebp-0xbf8u,0));
ecx=(ebp-0x18e8u);
g_x1=x1;CP(0x7ba6cf)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x394u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7ba6d5:;
edx=(ebp-0x394u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x18e8u);
CP(0x7ba6e7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x394u,0);
edi=edi-eax;
eax=(ebp-0xbf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ba6fd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x394u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7ba735;}
L7ba711:;
edx=edx+ecx;
eax=(ebp-0xbf8u);
edi=edi-ecx;
M32(ebp-0x394u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ba729)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x394u,0)=eax;
L7ba735:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ba740:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ba74c:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7ba761)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba921;}
L7ba770:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba780:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7ba79f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7ba7aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba7c7;}
L7ba7bb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7ba7ce;
L7ba7c7:;
M32(ebp-0x48u,0)=0xffffffffu;
L7ba7ce:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba7e4;}
L7ba7db:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ba7e7;
L7ba7e4:;
eax=eax|0xffffffffu;
L7ba7e7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ba839;}
L7ba7f0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba825;}
L7ba7f5:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba807)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba8af;}
L7ba818:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba8af;}
L7ba820:;
goto L7bcb68;
L7ba825:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ba834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7ba844;
L7ba839:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ba844)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ba844:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba856;}
L7ba84e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba856:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba87f;}
L7ba85d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba87f;}
L7ba861:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ba879)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ba87f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba898;}
L7ba886:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ba893)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ba8ac;
L7ba898:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba8a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ba8ac:;
ecx=M32(ebp-0x28u,0);
L7ba8af:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x398u,0)=eax;
eax=(ebp-0x398u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba8e2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ba8ea)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba91e;}
L7ba8f9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ba910:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba910;}
L7ba91e:;
M32(esi,8)=eax;
L7ba921:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba945;}
L7ba925:;
eax=(ebp-0x39cu);
M32(ebp-0x39cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ba93e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7baa49;
L7ba945:;
ecx=(edi-0x1u);
CP(0x7ba94d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba96e;}
L7ba956:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ba96e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba98b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ba99b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba9c3;}
L7ba9ac:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba9c3;}
L7ba9b7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba9c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ba9d6;
L7ba9c3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba9d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ba9d6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba9e8;}
L7ba9e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba9e8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x3a0u,0)=eax;
eax=(ebp-0x3a0u);
esp-=4;M32(esp,0)=eax;
CP(0x7baa11)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7baa46;}
L7baa15:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7baa20:;
ecx=esi;
CP(0x7baa27)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7baa20;}
L7baa40:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7baa46:;
ecx=M32(ebp-0x28u,0);
L7baa49:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7baa60)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bac51;}
L7baa6c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7baa87;
L7baa84:;
ecx=M32(ebp-0x18u,0);
L7baa87:;
CP(0x7baa8c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baadb;}
L7baa93:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xc2cu,0)=0x3u;
M64(ebp-0xc38u,0)=v_lo64(x0);
CP(0x7baab8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xc38u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7baacf)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7baadb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7baa84;}
L7baae7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7baafe:;
ecx=(esi+20);
CP(0x7bab06)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
CP(0x7bab1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bab37;}
L7bab2b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7bab3e;
L7bab37:;
M32(ebp-0x38u,0)=0xffffffffu;
L7bab3e:;
ecx=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bab54;}
L7bab4b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bab57;
L7bab54:;
eax=eax|0xffffffffu;
L7bab57:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7babab;}
L7bab60:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bab92;}
L7bab65:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7bab74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bac23;}
L7bab85:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bac23;}
L7bab8d:;
goto L7bcb68;
L7bab92:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7baba1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7babbb;
L7babab:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7babb6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7babbb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7babca;}
L7babc2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7babca:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7babf1;}
L7babd1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7babf1;}
L7babd5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7babe9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
goto L7babf4;
L7babf1:;
edi=M32(ebp-0x18u,0);
L7babf4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bac0c;}
L7babfb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7bac04)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7bac20;
L7bac0c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bac1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bac20:;
ecx=M32(ebp-0x28u,0);
L7bac23:;
eax=ecx;
ecx=ecx-M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x3a4u,0)=eax;
eax=(ebp-0x3a4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bac51)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bac51:;
ecx=(esi+20);
CP(0x7bac59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba488;}
L7bac74:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bac81:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baccb;}
L7bac87:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc48u,0)=eax;
M32(ebp-0xc44u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc40u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc3cu,0)=eax;
eax=(ebp-0xc48u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bacbe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7baccb:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bac81;}
L7bacd6:;
edx=M32(ebp-0x18u,0);
goto L7ba488;
L7bacde:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xc54u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xc50u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xc58u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bae1e;}
L7bad12:;
switch(eax){case 0:goto L7bae01;case 1:goto L7bad70;case 2:goto L7bad19;case 3:goto L7bae1e;case 4:goto L7badd5;case 5:goto L7bb287;case 6:goto L7bb1fe;case 7:goto L7bb1b4;case 8:goto L7bb2a8;case 9:goto L7bb25a;case 10:goto L7bb34e;case 11:goto L7bb32a;case 12:goto L7bb318;case 13:goto L7bb307;case 14:goto L7bb32a;case 15:goto L7bbbc7;case 16:goto L7bbb3a;case 17:goto L7bbaf0;case 18:goto L7bbbe9;case 19:goto L7bbb96;case 20:goto L7bc412;case 21:goto L7bc381;case 22:goto L7bc333;case 23:goto L7bc42f;case 24:goto L7bc3e6;default:BADJMP(0x7bad12,eax);}
L7bad19:;
x0=v_q(M64(ebp-0xc58u,0));
M64(ebp-0x5d4u,0)=v_lo64(x0);
ecx=M32(ebp-0x5d0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5d4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7bae3f;
L7bad70:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7badd0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7bae47;
L7badd5:;
ecx=M32(ebp-0x18u,0);
CP(0x7baddd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7badea)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7bae5c;
L7bae01:;
ecx=(esi+24);
CP(0x7bae09)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7bae5f;
L7bae1e:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7bae3f:;
ecx=M32(ebp-0x18u,0);
CP(0x7bae47)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7bae47:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7bae5c:;
esi=M32(ebp-0x38u,0);
L7bae5f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baed8;}
L7bae63:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bae83;}
L7bae72:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bae72;}
L7bae83:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7baecf;}
L7baeb5:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7baecf:;
M32(edi,12)=0x0u;
goto L7baf1d;
L7baed8:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7baf04;}
L7baee5:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7baf04:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7baf1d:;
eax=M32(ebp-0xbf8u,0);
ecx=M32(ebp-0xbf4u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xbf0u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xbecu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xbecu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7baf70;}
L7baf50:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7baf70;}
L7baf56:;
eax=M32(ebp-0xbf8u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7baf70;}
L7baf62:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7baf6d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7baf6d:;
esp=esp+0x4u;
L7baf70:;
ecx=(esi+24);
CP(0x7baf78)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bafcc;}
L7baf94:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafcc;}
L7baf9a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafcc;}
L7bafa2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7bafad)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7bafcc;
L7bafb2:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbf8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7bafc9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7bafcc:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7bafd3:;
ecx=M32(ebp-0x3b0u,0);
CP(0x7bafde)g_esp=esp;eax=f_870c40(ecx,0);esp+=4;
ecx=M32(ebp-0x3b0u,0);
edx=0x2963210u;
CP(0x7bafee)g_esp=esp;eax=f_1968d10(ecx,edx);esp+=4;
ecx=M32(ebp-0x3b0u,0);
edx=0x37727acu;
CP(0x7baffe)g_esp=esp;eax=f_854440(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x3b0u,0);
edx=0xffffd8f0u;
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7bb013)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
edi=M32(eax,0);
M32(ebp-0x34u,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbc9;}
L7bb025:;
eax=M32(esi,12);
edx=M32(eax-0x14u,0);
ecx=(eax-0x20u);
M32(ebp-0x20u,0)=eax;
eax=edx;
M32(ebp-0x3cu,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb349;}
L7bb03f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0b3;}
L7bb044:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb1a1;}
L7bb04d:;
eax=M32(ecx,0);
ecx=(edi+24);
M32(ebp-0x2cu,0)=eax;
CP(0x7bb05a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7bb067)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7bb07b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb092;}
L7bb08a:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0a8;}
L7bb092:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb0a0;}
L7bb099:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7bb07b;
L7bb0a0:;
ecx=0x29b20e0u;
M32(ebp-0x38u,0)=ecx;
L7bb0a8:;
edi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x3cu,0);
goto L7bb34e;
L7bb0b3:;
esi=S_tt(MD(ecx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(ecx,0);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7bb1a1;}
L7bb0d2:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb0f7;}
L7bb0da:;
ecx=(edi+20);
CP(0x7bb0e2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x10u);
ecx=ecx+eax;
M32(ebp-0x38u,0)=ecx;
edi=ecx;
ecx=M32(ebp-0x3cu,0);
goto L7bb34e;
L7bb0f7:;
ecx=(edi+24);
CP(0x7bb0ff)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0a0;}
L7bb106:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7bb154)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7bb16d:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb18f;}
L7bb17c:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb0a8;}
L7bb18f:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb0a0;}
L7bb19a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7bb16d;
L7bb1a1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bb2a8;}
L7bb1ad:;
switch(eax){case 0:goto L7bb287;case 1:goto L7bb1fe;case 2:goto L7bb1b4;case 3:goto L7bb2a8;case 4:goto L7bb25a;case 5:goto L7bb34e;case 6:goto L7bb32a;case 7:goto L7bb318;case 8:goto L7bb307;case 9:goto L7bb32a;case 10:goto L7bbbc7;case 11:goto L7bbb3a;case 12:goto L7bbaf0;case 13:goto L7bbbe9;case 14:goto L7bbb96;case 15:goto L7bc412;case 16:goto L7bc381;case 17:goto L7bc333;case 18:goto L7bc42f;case 19:goto L7bc3e6;default:BADJMP(0x7bb1ad,eax);}
L7bb1b4:;
x0=v_q(M64(ecx,0));
M64(ebp-0x78u,0)=v_lo64(x0);
edx=M32(ebp-0x74u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7bb2cb;
L7bb1fe:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(ebp-0x7cu,0)=v_lo64(x0);
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x78u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x74u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7bb2c9;
L7bb25a:;
ecx=(edi+24);
CP(0x7bb262)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0xcu;
CP(0x7bb271)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7bb2e7;
L7bb287:;
ecx=(edi+24);
CP(0x7bb28f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x3cu,0);
edi=(edx-0x1u);
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L7bb2f0;
L7bb2a8:;
eax=M32(ecx,0);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7bb2c9:;
esi=esi^eax;
L7bb2cb:;
ecx=(edi+24);
CP(0x7bb2d3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L7bb2e7:;
ecx=M32(ebp-0x3cu,0);

L7bb2f0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb338;}
L7bb2fb:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bb32a;}
L7bb300:;
switch(eax){case 0:goto L7bb34e;case 1:goto L7bb32a;case 2:goto L7bb318;case 3:goto L7bb307;case 4:goto L7bb32a;case 5:goto L7bbbc7;case 6:goto L7bbb3a;case 7:goto L7bbaf0;case 8:goto L7bbbe9;case 9:goto L7bbb96;case 10:goto L7bc412;case 11:goto L7bc381;case 12:goto L7bc333;case 13:goto L7bc42f;case 14:goto L7bc3e6;default:BADJMP(0x7bb300,eax);}
L7bb307:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb34e;}
L7bb316:;
goto L7bb338;
L7bb318:;
edx=ecx;
ecx=(edi+16);
CP(0x7bb322)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(u8)eax;
goto L7bb334;
L7bb32a:;
eax=M32(edi,16);
edx=0;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7bb334:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb34e;}
L7bb338:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb349;}
L7bb342:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7bb2f0;
L7bb349:;
edi=0x29b20e0u;
L7bb34e:;
esi=M32(ebp-0x34u,0);
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc570;}
L7bb361:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb380;}
L7bb368:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb380:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb3ab;}
L7bb385:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb3d4;}
L7bb393:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb3ab:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb3d4;}
L7bb3b0:;
CP(0x7bb3b5)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bb3d1;}
L7bb3b9:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb3d1:;
ecx=M32(ebp-0x3cu,0);
L7bb3d4:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbadd;}
L7bb3e0:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7bbadd;}
L7bb3fe:;
x0=(V){0,0,0,0};
M32(ebp-0x18f0u,0)=0x0u;
edx=(ebp-0x1958u);
M64(ebp-0x18f8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1958u,0)=x0;
MV(ebp-0x1948u,0)=x0;
MV(ebp-0x1938u,0)=x0;
MV(ebp-0x1928u,0)=x0;
MV(ebp-0x1918u,0)=x0;
MV(ebp-0x1908u,0)=x0;
CP(0x7bb44a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1958u);
eax=(ebp-0x3a8u);
M32(ebp-0x3a8u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bb466)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb48c;}
L7bb477:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1958u);
g_x1=x1;CP(0x7bb486)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3a8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7bb48c:;
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x3a8u);
ecx=(ebp-0x1958u);
CP(0x7bb4a0)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x3a8u,0);
ecx=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7bb4b1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x3a8u,0);
ecx=edx;
M32(ebp-0x38u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb4e8;}
L7bb4c5:;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x3a8u,0)=edx;
CP(0x7bb4d8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x3a8u,0)=edi;
goto L7bb4ea;
L7bb4e8:;
edi=eax;
L7bb4ea:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bb4f6:;
{u32 a=M32(ebp-0x2cu,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bb503:;
eax=M32(esi,8);
M32(ebp-0x24u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x4cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x28u,0)=eax;
CP(0x7bb51d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bb6d6;}
L7bb529:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bb53a:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x50u,0)=eax;
CP(0x7bb55b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x54u,0);
M32(ebp-0x48u,0)=eax;
ecx=(edi+20);
CP(0x7bb569)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb586;}
L7bb57a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x70u,0)=eax;
goto L7bb58d;
L7bb586:;
M32(ebp-0x70u,0)=0xffffffffu;
L7bb58d:;
ecx=M32(ebp-0x44u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb5a3;}
L7bb59a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bb5a6;
L7bb5a3:;
eax=eax|0xffffffffu;
L7bb5a6:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bb5f8;}
L7bb5af:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bb5e4;}
L7bb5b4:;
eax=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x64u,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb5c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
esp=esp+0x10u;
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb66c;}
L7bb5d7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb66c;}
L7bb5df:;
goto L7bcbe2;
L7bb5e4:;
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bb5f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7bb602;
L7bb5f8:;
edx=M32(ebp-0x70u,0);
ecx=edi;
CP(0x7bb602)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bb602:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb614;}
L7bb60c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb614:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb63d;}
L7bb61b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb63d;}
L7bb61f:;
eax=M32(ebp-0x38u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bb637)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
esp=esp+0xcu;
L7bb63d:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb655;}
L7bb644:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bb650)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bb669;
L7bb655:;
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb666)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bb669:;
ecx=M32(ebp-0x30u,0);
L7bb66c:;
esi=M32(ebp-0x64u,0);
eax=ecx;
eax=eax-M32(ebp-0x44u,0);
edx=esi;
ecx=ecx-M32(ebp-0x44u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x70u,0);
ecx=M32(ebp-0x50u,0);
M32(ebp-0x3b4u,0)=eax;
eax=(ebp-0x3b4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bb69f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x50u,0);
CP(0x7bb6a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x38u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bb6d1;}
L7bb6b6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7bb6c3:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb6c3;}
L7bb6d1:;
M32(esi,8)=eax;
goto L7bb6d9;
L7bb6d6:;
edi=M32(ebp-0x54u,0);
L7bb6d9:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb700;}
L7bb6e0:;
eax=(ebp-0x3b8u);
M32(ebp-0x3b8u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7bb6f9)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7bb7fa;
L7bb700:;
ecx=(eax-0x1u);
CP(0x7bb708)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bb729;}
L7bb713:;
M32(ebp-0x5cu,0)=0x3e73abcu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto L7bca75;
L7bb729:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bb743:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+20);
M32(ebp-0x70u,0)=eax;
CP(0x7bb751)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x70u,0);
M32(ebp-0x30u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb778;}
L7bb762:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb778;}
L7bb76d:;
edx=ecx;
ecx=edi;
CP(0x7bb776)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7bb78b;
L7bb778:;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bb78b:;
ecx=M32(ebp-0x70u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb79d;}
L7bb795:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb79d:;
edx=M32(ebp-0x30u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x40u,0);
M32(ebp-0x3bcu,0)=eax;
eax=(ebp-0x3bcu);
esp-=4;M32(esp,0)=eax;
CP(0x7bb7c6)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7bb7f7;}
L7bb7cd:;
edi=0;
esi=eax;
L7bb7d1:;
ecx=M32(ebp-0x28u,0);
CP(0x7bb7d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb7d1;}
L7bb7f1:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x54u,0);
L7bb7f7:;
ecx=M32(ebp-0x5cu,0);
L7bb7fa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(esi,12)=eax;
CP(0x7bb814)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bba0c;}
L7bb820:;
M32(esi,8)=eax;
ecx=(esi+20);
M32(ebp-0x5cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=esi;
goto L7bb843;
L7bb840:;
ecx=M32(ebp-0x70u,0);
L7bb843:;
CP(0x7bb848)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb897;}
L7bb84f:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xc5cu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0xc68u,0)=v_lo64(x0);
CP(0x7bb875)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x34u,0);
esi=eax;
esi=esi+M32(ebp-0x28u,0);
eax=(ebp-0xc68u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x7bb88b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bb897:;
eax=M32(ebp-0x5cu,0);
esi=esi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bb840;}
L7bb8a9:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7bb8be:;
ecx=(esi+20);
CP(0x7bb8c6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x5cu,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x70u,0)=eax;
CP(0x7bb8da)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb8f7;}
L7bb8eb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
goto L7bb8fe;
L7bb8f7:;
M32(ebp-0x28u,0)=0xffffffffu;
L7bb8fe:;
ecx=M32(ebp-0x70u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb914;}
L7bb90b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bb917;
L7bb914:;
eax=eax|0xffffffffu;
L7bb917:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bb967;}
L7bb920:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bb953;}
L7bb925:;
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb9d8;}
L7bb945:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb9d8;}
L7bb94e:;
goto L7bcbe2;
L7bb953:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bb962)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7bb971;
L7bb967:;
edx=M32(ebp-0x28u,0);
ecx=edi;
CP(0x7bb971)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bb971:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb983;}
L7bb97b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb983:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb9ac;}
L7bb98a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb9ac;}
L7bb98e:;
eax=M32(ebp-0x38u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bb9a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x70u,0);
esp=esp+0xcu;
L7bb9ac:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb9c4;}
L7bb9b3:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bb9bf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bb9d8;
L7bb9c4:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb9d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bb9d8:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
eax=edi;
eax=eax-M32(ebp-0x70u,0);
edi=edi-M32(ebp-0x70u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x28u,0);
M32(ebp-0x3c0u,0)=eax;
eax=(ebp-0x3c0u);
esp-=4;M32(esp,0)=eax;
CP(0x7bba0c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bba0c:;
ecx=(esi+20);
CP(0x7bba14)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x4cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bba90;}
L7bba2b:;
edi=M32(ebp-0x1cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bba38:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bba82;}
L7bba3e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc78u,0)=eax;
M32(ebp-0xc74u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc70u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc6cu,0)=eax;
eax=(ebp-0xc78u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bba75)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x70u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bba82:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bba38;}
L7bba8d:;
edx=M32(ebp-0x5cu,0);
L7bba90:;
ecx=M32(ebp-0x1cu,0);
L7bba93:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bbab0;}
L7bba9b:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7bbaad)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7bbab0:;
ecx=M32(ebp-0x3cu,0);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
SG(edi);CP(0x7bbabe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7bc56d;
L7bbac5:;
M32(ebp-0x5cu,0)=0x3f0297eu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bbadd:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bbbe9;}
L7bbae9:;
switch(eax){case 0:goto L7bbbc7;case 1:goto L7bbb3a;case 2:goto L7bbaf0;case 3:goto L7bbbe9;case 4:goto L7bbb96;case 5:goto L7bc412;case 6:goto L7bc381;case 7:goto L7bc333;case 8:goto L7bc42f;case 9:goto L7bc3e6;default:BADJMP(0x7bbae9,eax);}
L7bbaf0:;
x0=v_q(M64(ecx,0));
M64(ebp-0x68u,0)=v_lo64(x0);
edx=M32(ebp-0x64u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7bbc0c;
L7bbb3a:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(ebp-0x6cu,0)=v_lo64(x0);
esi=M32(ebp-0x6cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x68u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x64u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7bbc0a;
L7bbb96:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbba3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edi=eax;
ecx=M32(ecx,0);
ecx=ecx+0xcu;
CP(0x7bbbb2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7bbc2e;
L7bbbc7:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbbd4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x3cu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7bbc31;
L7bbbe9:;
eax=M32(ecx,0);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7bbc0a:;
esi=esi^eax;
L7bbc0c:;
edi=M32(ebp-0x34u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbc1c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7bbc2e:;
esi=M32(ebp-0x34u,0);
L7bbc31:;
edi=edi+eax;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbc48;}
L7bbc3c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc52e;}
L7bbc48:;
ecx=esi;
CP(0x7bbc4f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc2f8;}
L7bbc5a:;
x0=(V){0,0,0,0};
M32(ebp-0x1960u,0)=eax;
edx=(ebp-0x19c8u);
M64(ebp-0x1968u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x19c8u,0)=x0;
MV(ebp-0x19b8u,0)=x0;
MV(ebp-0x19a8u,0)=x0;
MV(ebp-0x1998u,0)=x0;
MV(ebp-0x1988u,0)=x0;
MV(ebp-0x1978u,0)=x0;
CP(0x7bbca2)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x19c8u);
eax=(ebp-0x3c4u);
M32(ebp-0x3c4u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bbcbe)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbce4;}
L7bbccf:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x19c8u);
g_x1=x1;CP(0x7bbcde)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3c4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7bbce4:;
{u32 t=(ebp-0x5cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x3c4u);
ecx=(ebp-0x19c8u);
CP(0x7bbcf8)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x3c4u,0);
ecx=esi;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7bbd09)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x3c4u,0);
ecx=edx;
M32(ebp-0x70u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7bbd40;}
L7bbd1d:;
{u32 t=(ebp-0x5cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x3c4u,0)=edx;
CP(0x7bbd30)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x3c4u,0)=edi;
goto L7bbd42;
L7bbd40:;
edi=eax;
L7bbd42:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bbd4e:;
{u32 a=M32(ebp-0x5cu,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bbd5b:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x38u,0)=eax;
CP(0x7bbd70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bbf33;}
L7bbd7c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bbd8d:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,8);
M32(ebp-0x28u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x30u,0)=eax;
CP(0x7bbdae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edi+20);
CP(0x7bbdbc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbdd9;}
L7bbdcd:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x50u,0)=eax;
goto L7bbde0;
L7bbdd9:;
M32(ebp-0x50u,0)=0xffffffffu;
L7bbde0:;
ecx=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbdf6;}
L7bbded:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bbdf9;
L7bbdf6:;
eax=eax|0xffffffffu;
L7bbdf9:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bbe4b;}
L7bbe02:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bbe37;}
L7bbe07:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x44u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbe19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbebf;}
L7bbe2a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbebf;}
L7bbe32:;
goto L7bcbe2;
L7bbe37:;
ecx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bbe46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7bbe55;
L7bbe4b:;
edx=M32(ebp-0x50u,0);
ecx=edi;
CP(0x7bbe55)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bbe55:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbe67;}
L7bbe5f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bbe67:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbe90;}
L7bbe6e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbe90;}
L7bbe72:;
eax=M32(ebp-0x70u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bbe8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7bbe90:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bbea8;}
L7bbe97:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bbea3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bbebc;
L7bbea8:;
ecx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbeb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bbebc:;
ecx=M32(ebp-0x4cu,0);
L7bbebf:;
esi=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
edx=esi;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x3c8u,0)=eax;
eax=(ebp-0x3c8u);
esp-=4;M32(esp,0)=eax;
CP(0x7bbef2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x30u,0);
CP(0x7bbefa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x70u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bbf2e;}
L7bbf09:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7bbf20:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbf20;}
L7bbf2e:;
M32(esi,8)=eax;
goto L7bbf36;
L7bbf33:;
edi=M32(ebp-0x54u,0);
L7bbf36:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbf5d;}
L7bbf3d:;
eax=(ebp-0x3ccu);
M32(ebp-0x3ccu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7bbf56)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7bc061;
L7bbf5d:;
ecx=(eax-0x1u);
CP(0x7bbf65)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bbf86;}
L7bbf70:;
M32(ebp-0x5cu,0)=0x3e73abcu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto L7bca75;
L7bbf86:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x5cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bbfa0:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+20);
M32(ebp-0x28u,0)=eax;
CP(0x7bbfae)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbfd5;}
L7bbfbf:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bbfd5;}
L7bbfca:;
edx=ecx;
ecx=edi;
CP(0x7bbfd3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7bbfe8;
L7bbfd5:;
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbfe5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bbfe8:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbffa;}
L7bbff2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bbffa:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x30u,0);
M32(ebp-0x3d0u,0)=eax;
eax=(ebp-0x3d0u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc023)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7bc05e;}
L7bc02a:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
L7bc034:;
ecx=(esi+24);
CP(0x7bc03c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x28u,0);
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
ecx=ecx+0x20u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if((fa!=fb)){goto L7bc034;}
L7bc05b:;
edi=M32(ebp-0x54u,0);
L7bc05e:;
ecx=M32(ebp-0x4cu,0);
L7bc061:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M32(esi,12)=eax;
CP(0x7bc07b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bc26c;}
L7bc087:;
M32(esi,8)=eax;
ecx=(esi+20);
M32(ebp-0x5cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7bc0a3;
L7bc0a0:;
ecx=M32(ebp-0x4cu,0);
L7bc0a3:;
CP(0x7bc0a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc0f7;}
L7bc0af:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xc7cu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0xc88u,0)=v_lo64(x0);
CP(0x7bc0d5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x34u,0);
esi=eax;
esi=esi+M32(ebp-0x1cu,0);
eax=(ebp-0xc88u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x7bc0eb)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bc0f7:;
eax=M32(ebp-0x5cu,0);
esi=esi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc0a0;}
L7bc109:;
{u32 a=M32(ebp-0x70u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7bc11e:;
ecx=(esi+20);
CP(0x7bc126)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x5cu,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
CP(0x7bc13a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bc157;}
L7bc14b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L7bc15e;
L7bc157:;
M32(ebp-0x1cu,0)=0xffffffffu;
L7bc15e:;
ecx=M32(ebp-0x34u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bc174;}
L7bc16b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bc177;
L7bc174:;
eax=eax|0xffffffffu;
L7bc177:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bc1c7;}
L7bc180:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bc1b3;}
L7bc185:;
eax=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bc197)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc238;}
L7bc1a5:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc238;}
L7bc1ae:;
goto L7bcbe2;
L7bc1b3:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bc1c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L7bc1d1;
L7bc1c7:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0x7bc1d1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bc1d1:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc1e3;}
L7bc1db:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bc1e3:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc20c;}
L7bc1ea:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc20c;}
L7bc1ee:;
eax=M32(ebp-0x70u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x7bc206)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L7bc20c:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bc224;}
L7bc213:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bc21f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bc238;
L7bc224:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bc235)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7bc238:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x28u,0);
eax=edi;
eax=eax-M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x3d4u,0)=eax;
eax=(ebp-0x3d4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc26c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bc26c:;
ecx=(esi+20);
CP(0x7bc274)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bc2f0;}
L7bc28b:;
edi=M32(ebp-0x24u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bc298:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc2e2;}
L7bc29e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc98u,0)=eax;
M32(ebp-0xc94u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc90u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc8cu,0)=eax;
eax=(ebp-0xc98u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bc2d5)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x70u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bc2e2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bc298;}
L7bc2ed:;
edx=M32(ebp-0x5cu,0);
L7bc2f0:;
ecx=M32(ebp-0x24u,0);
goto L7bba93;
L7bc2f8:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x24u,0)=eax;
M32(ebp-0xca4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xca0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xca8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bc42f;}
L7bc32c:;
switch(eax){case 0:goto L7bc412;case 1:goto L7bc381;case 2:goto L7bc333;case 3:goto L7bc42f;case 4:goto L7bc3e6;default:BADJMP(0x7bc32c,eax);}
L7bc333:;
x0=v_q(M64(ebp-0xca8u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7bc450;
L7bc381:;
eax=M32(ebp-0x24u,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x5cu,0);
esi=esi^eax;
CP(0x7bc3e1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x38u,0);
goto L7bc458;
L7bc3e6:;
ecx=M32(ebp-0x5cu,0);
CP(0x7bc3ee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7bc3fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7bc46d;
L7bc412:;
ecx=(esi+24);
CP(0x7bc41a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x2cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7bc470;
L7bc42f:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7bc450:;
ecx=M32(ebp-0x5cu,0);
CP(0x7bc458)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7bc458:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7bc46d:;
esi=M32(ebp-0x34u,0);
L7bc470:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc4e9;}
L7bc474:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc494;}
L7bc483:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc483;}
L7bc494:;
eax=M32(ebp-0x70u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x70u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc4e0;}
L7bc4c6:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7bc4e0:;
M32(edi,12)=0x0u;
goto L7bc52e;
L7bc4e9:;
ecx=M32(edi,28);
edx=M32(ebp-0x70u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc515;}
L7bc4f6:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7bc515:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7bc52e:;
edx=M32(ebp-0x3cu,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edx,12);
eax=eax^M32(edi,28);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc570;}
L7bc554:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc570;}
L7bc55a:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc570;}
L7bc562:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7bc56d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7bc56d:;
esp=esp+0x4u;
L7bc570:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x54u,0);
x0=MV(eax-0x10u,0);
MV(edi,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc5a5;}
L7bc586:;
edx=M32(ebp-0x18u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc5a5;}
L7bc591:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc5a5;}
L7bc59a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc5a2)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7bc5a5:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x3f2d364u;
CP(0x7bc5b3)g_esp=esp;eax=f_7ed410(ecx,0);esp+=4;
edi=M32(ebp-0x3acu,0);
ecx=(edi+1040);
CP(0x7bc5c4)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc5ff;}
L7bc5c8:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x7bc5cf)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x4u,0)=0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc5ea;}
L7bc5e0:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x7bc5e8)g_esp=esp;eax=f_86b860(ecx,0);esp+=8;
goto L7bc5ec;
L7bc5ea:;
eax=0;
L7bc5ec:;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1040);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x7bc5ff)g_esp=esp;eax=f_7ec160(ecx,edx);esp+=8;edx=RG(edx);
L7bc5ff:;
esi=M32(ebp-0x3acu,0);
edi=(esi+1640);
M8(esi,1093)=0x0u;
ecx=edi;
CP(0x7bc619)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc676;}
L7bc61d:;
edx=esi;
ecx=(ebp-0x5e4u);
CP(0x7bc62a)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0x9u;
ecx=(ebp-0x5ecu);
CP(0x7bc63e)g_esp=esp;eax=f_7f0800(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7bc646)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x5ecu);
CP(0x7bc651)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x5e4u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc663)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
CP(0x7bc66e)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc673)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc676:;
esi=esi+0x670u;
ecx=esi;
CP(0x7bc683)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc6e4;}
L7bc687:;
edx=M32(ebp-0x3acu,0);
ecx=(ebp-0x5f4u);
CP(0x7bc698)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x5fcu);
CP(0x7bc6ac)g_esp=esp;eax=f_7f0910(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc6b4)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x5fcu);
CP(0x7bc6bf)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x5f4u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc6d1)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x7bc6dc)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc6e1)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc6e4:;
esi=M32(ebp-0x3acu,0);
esi=esi+0x678u;
ecx=esi;
CP(0x7bc6f7)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc758;}
L7bc6fb:;
edx=M32(ebp-0x3acu,0);
ecx=(ebp-0x604u);
CP(0x7bc70c)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0xbu;
ecx=(ebp-0x60cu);
CP(0x7bc720)g_esp=esp;eax=f_7f0a20(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc728)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x60cu);
CP(0x7bc733)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x604u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc745)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x7bc750)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc755)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc758:;
ecx=M32(ebp-0x3acu,0);
CP(0x7bc763)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc83c;}
L7bc76d:;
ecx=esi;
CP(0x7bc774)g_esp=esp;eax=f_1205750(ecx,0);esp+=4;
ecx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc784;}
L7bc77a:;
CP(0x7bc77f)g_esp=esp;eax=f_d79090(ecx,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L7bc78b;
L7bc784:;
CP(0x7bc789)g_esp=esp;eax=f_11f1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
L7bc78b:;
esi=M32(ebp-0x3acu,0);
eax=(eax&0xffffff00u)|(u8)((zf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc842;}
L7bc79c:;
ecx=(esi+1856);
SG(ebx);SG(edi);CP(0x7bc7a7)g_esp=esp;eax=f_802520(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc842;}
L7bc7af:;
edx=esi;
ecx=(ebp-0x614u);
CP(0x7bc7bc)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+1860);
M32(ebp-0x4u,0)=0xcu;
CP(0x7bc7ce)g_esp=esp;eax=f_722270(ecx,0);esp+=4;
ecx=eax;
CP(0x7bc7d5)g_esp=esp;eax=f_6df700(ecx,0);esp+=4;
esi=eax;
ecx=(ebp-0x61cu);
eax=(ebp-0x614u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc7e9)g_esp=esp;eax=f_7bd3a0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3d8u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x7bc7fc)g_esp=esp;eax=f_7f0c60(ecx,0);esp+=12;
esi=M32(ebp-0x3acu,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
ecx=(esi+1856);
SG(ebx);CP(0x7bc812)g_esp=esp;eax=f_6df180(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x3d8u);
SG(ebx);CP(0x7bc81d)g_esp=esp;eax=f_6df2d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x61cu);
CP(0x7bc828)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x614u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc83a)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
goto L7bc842;
L7bc83c:;
esi=M32(ebp-0x3acu,0);
L7bc842:;
ecx=esi;
CP(0x7bc849)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc8c5;}
L7bc84d:;
ecx=eax;
CP(0x7bc854)g_esp=esp;eax=f_7a00d0(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc8c5;}
L7bc858:;
ecx=0;

L7bc860:;
{u32 a=M32(eax+ecx*8,0),b=0xc77b7feau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc8c5;}
L7bc869:;
{u32 a=M32(eax+ecx*8,4),b=0x1829u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc8c5;}
L7bc873:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7bc860;}
L7bc879:;
eax=M32(ebx,8);
{u8 a=M8(eax,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc8c5;}
L7bc885:;
{u32 t=(ebp-0x3b0u),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
CP(0x7bc897)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc89c)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+1648);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x7bc8aa)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc8af)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+1656);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x7bc8bd)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc8c2)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc8c5:;
ecx=M32(ebx,8);
eax=(ebp-0x3b0u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+108);
CP(0x7bc8d7)g_esp=esp;eax=f_7ec860(ecx,0);esp+=8;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L7bca75:;
SG(ebx);SG(edi);CP(0x7bca7a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7bca7a);
L7bcaa2:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcaaa)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7bcaaa);
L7bcaaa:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcab2)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcab2);
L7bcab2:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcaba)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcaba);
L7bcaba:;
edx=0x4u;
ecx=edi;
CP(0x7bcac6)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcac6);
L7bcac6:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcace)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcace);
L7bcace:;
edx=0x4u;
ecx=edi;
CP(0x7bcada)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcada);
L7bcada:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcae2)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcae2);
L7bcae2:;
edx=0x4u;
ecx=edi;
CP(0x7bcaee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcaee);
L7bcaee:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcaf6)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcaf6);
L7bcaf6:;
edx=0x4u;
ecx=edi;
CP(0x7bcb02)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb02);
L7bcb02:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb0a)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb0a);
L7bcb0a:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x9b8u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcb1c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb1c);
L7bcb1c:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x948u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcb2e)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb2e);
L7bcb2e:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x8d8u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcb40)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb40);
L7bcb40:;
edx=0x4u;
ecx=edi;
CP(0x7bcb4c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb4c);
L7bcb4c:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb54)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb54);
L7bcb54:;
edx=0x4u;
ecx=edi;
CP(0x7bcb60)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb60);
L7bcb60:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb68)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb68);
L7bcb68:;
ecx=M32(ebp-0x54u,0);
edx=0x4u;
CP(0x7bcb75)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb75);
L7bcb75:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xa98u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcb87)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb87);
L7bcb87:;
edx=0x4u;
ecx=edi;
CP(0x7bcb93)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb93);
L7bcb93:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb9b)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb9b);
L7bcb9b:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xb08u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcbad)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbad);
L7bcbad:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcbb5)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbb5);
L7bcbb5:;
edx=0x4u;
ecx=edi;
CP(0x7bcbc1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbc1);
L7bcbc1:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcbc9)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbc9);
L7bcbc9:;
ecx=esi;
SG(ebx);SG(edi);CP(0x7bcbd0)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbd0);
L7bcbd0:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xbf8u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcbe2)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbe2);
L7bcbe2:;
edx=0x4u;
ecx=edi;
CP(0x7bcbee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbee);
L7bcbee:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xb88u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcc00)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc00);
L7bcc00:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb78u);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x7bcc11)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc11);
L7bcc11:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xa28u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcc23)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc23);
L7bcc23:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x868u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcc35)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc35);
L7bcc35:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x7f8u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcc47)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc47);
L7bcc47:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x788u);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x7bcc58)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc58);
}

#include "web.h"
u32 f_bed890(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1d8c780(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d8c9d0(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1da0c70(u32,u32);
u32 f_1da0dd0(u32,u32);
u32 f_1da0fd0(u32,u32);
u32 f_1da1060(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafd60(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1db2090(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1dbc330(u32,u32);
u32 f_1de0380(u32,u32);
u32 f_1de05b0(u32,u32);
u32 f_1de0900(u32,u32);
u32 f_1de09f0(u32,u32);
u32 f_1de12e0(u32,u32);
u32 f_1de1320(u32,u32);
u32 f_1de2090(u32,u32);
u32 f_1de25d0(u32,u32);
u32 f_1de2720(u32,u32);
u32 f_1de36f0(u32,u32);
u32 f_1de3d90(u32,u32);
u32 f_1de4070(u32,u32);
u32 f_1de40d0(u32,u32);
u32 f_1de4320(u32,u32);
u32 f_1de46d0(u32,u32);
u32 f_1de4b60(u32,u32);
u32 f_1de5290(u32,u32);
u32 f_1de5500(u32,u32);
u32 f_1de56b0(u32,u32);
u32 f_1de5ff0(u32,u32);
u32 f_1de6330(u32,u32);
u32 f_1de6650(u32,u32);
u32 f_1de6710(u32,u32);
u32 f_1de80f0(u32,u32);
u32 f_1de8280(u32,u32);
u32 f_1de83c0(u32,u32);
u32 f_1de8530(u32,u32);
u32 f_1de8750(u32,u32);
u32 f_1de8930(u32,u32);
u32 f_1de8a10(u32,u32);
u32 f_1de8a90(u32,u32);
u32 f_1de8b50(u32,u32);
u32 f_1def640(u32,u32);
u32 f_1df0020(u32,u32);
u32 f_1e096b0(u32,u32);
u32 f_1e1a440(u32,u32);
u32 f_1e1a6e0(u32,u32);
u32 f_1e1a8a0(u32,u32);
u32 f_1e1aa50(u32,u32);
u32 f_1e1b910(u32,u32);
u32 f_1e1bdd0(u32,u32);
u32 f_1e1bdf0(u32,u32);
u32 f_1e1bfd0(u32,u32);
u32 f_1e1e090(u32,u32);
u32 f_1e1e980(u32,u32);
u32 f_1e1ea00(u32,u32);
u32 f_1e1fb00(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b2d50(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_1de0190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de0190:;
x0=(V){0,0,0,0};
M32(0x3f15260u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x393410cu;
M64(0x3f15264u,0)=v_lo64(x0);
ecx=0x3f15264u;
M64(0x3f1526cu,0)=v_lo64(x0);
M64(0x3f15274u,0)=v_lo64(x0);
M64(0x3f1527cu,0)=v_lo64(x0);
M64(0x3f15284u,0)=v_lo64(x0);
M64(0x3f1528cu,0)=v_lo64(x0);
M64(0x3f15294u,0)=v_lo64(x0);
M64(0x3f1529cu,0)=v_lo64(x0);
CP(0x1de01ee)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f15274u;
CP(0x1de01ff)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3994a20u,0);
edx=0x3934090u;
MV(0x3f15288u,0)=x0;
M32(0x3f15284u,0)=0x39340a0u;
ecx=0x3f1521cu;
x0=(V){0,0,0,0};
M32(0x3f15298u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f1521cu,0)=v_lo64(x0);
M64(0x3f15224u,0)=v_lo64(x0);
M64(0x3f1522cu,0)=v_lo64(x0);
M64(0x3f15234u,0)=v_lo64(x0);
M64(0x3f1523cu,0)=v_lo64(x0);
M64(0x3f15244u,0)=v_lo64(x0);
M64(0x3f1524cu,0)=v_lo64(x0);
M64(0x3f15254u,0)=v_lo64(x0);
M32(0x3f15218u,0)=0x0u;
CP(0x1de027f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1522cu;
CP(0x1de0290)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393204cu;
M32(0x3f1523cu,0)=0x3934090u;
ecx=0x3f151d4u;
M32(0x3f15240u,0)=0x0u;
M32(0x3f15244u,0)=0x41200000u;
M32(0x3f15248u,0)=0x3f800000u;
M32(0x3f1524cu,0)=0x1u;
M64(0x3f151d4u,0)=v_lo64(x0);
M64(0x3f151dcu,0)=v_lo64(x0);
M64(0x3f151e4u,0)=v_lo64(x0);
M64(0x3f151ecu,0)=v_lo64(x0);
M64(0x3f151f4u,0)=v_lo64(x0);
M64(0x3f151fcu,0)=v_lo64(x0);
M64(0x3f15204u,0)=v_lo64(x0);
M64(0x3f1520cu,0)=v_lo64(x0);
M32(0x3f151d0u,0)=0x3u;
CP(0x1de031d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f151e4u;
CP(0x1de032e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x80u;
M32(0x3f151f4u,0)=0x393204cu;
M16(0x41e4fe2u,0)=(u16)eax;
esp=esp+0x18u;
M32(0x3f151f8u,0)=0xffffffffu;
eax=0x41e4fc4u;
M32(0x41e4fc4u,0)=0x3d1a158u;
M32(0x41e4fd4u,0)=0x18u;
M32(0x41e4fccu,0)=0x188u;
M32(0x41e4fe4u,0)=0x1de08d0u;
esp+=4;SG(edx);return eax;
}
u32 f_1de0380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de0380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x7cu;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto L1de0406;}
L1de0394:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de03ae;}
L1de039b:;
edx=M32(ebp,12);
ecx=M32(edi,4);
eax=M32(edx,4);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(edx,16);
M32(edi,16)=eax;
L1de03ae:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de03c2;}
L1de03b4:;
eax=0xbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de03c2:;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de03f8;}
L1de03cb:;
x0=v_d(M32(esi,348));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de059a;}
L1de03e3:;
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de059a;}
L1de03f8:;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de0406:;
ecx=M32(ebp,12);
edx=M32(esi,368);
eax=M32(ecx,12);
eax=M32(eax,0);
M32(esp,20)=eax;
eax=M32(ebp,16);
eax=M32(eax,12);
ebx=M32(eax,0);
eax=M32(ecx,4);
edi=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0566;}
L1de042d:;
ecx=(esp+32);
CP(0x1de0436)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
ecx=M32(edx,8);
eax=M32(edx,12);
{u32 a=ecx,b=M32(edx,368);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de044c;}
L1de0444:;
{u32 a=eax,b=M32(edx,372);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de0489;}
L1de044c:;
eax=M32(edx,352);
ecx=M32(edx,348);
M32(edx,348)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,377));
M8(edx,376)=(u8)eax;
eax=M32(edx,8);
M32(edx,368)=eax;
eax=M32(edx,12);
M32(edx,352)=ecx;
M8(edx,377)=0x0u;
M32(edx,372)=eax;
L1de0489:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,377));
M8(esp,19)=(u8)eax;
eax=M32(edx,352);
M32(esp,28)=eax;
eax=M32(edx,360);
M32(esp,24)=eax;
eax=eax*M32(ebp,8);
M8(edx,377)=0x1u;
{u32 a=eax,b=M32(edx,364);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de04c8;}
L1de04ba:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de04c8:;
eax=M32(esi,88);
ecx=M32(esi,128);
eax=eax-M32(esi,352);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+36);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de04f0;}
L1de04e1:;
x2=v_d(M32(esi,348));
g_x2=x2;CP(0x1de04ee)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1de0531;
L1de04f0:;
x2=v_d(M32(esi,344));
g_x2=x2;CP(0x1de04fd)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,348));
{double a=v_f(x0),b=MF(esp,84);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de0531;}
L1de0510:;
{double a=v_f(x0),b=MF(esp,108);da=a;db=b;}
M32(esp,112)=0x0u;
M32(esp,84)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de0531;}
L1de0529:;
M32(esp,112)=0x40u;
L1de0531:;
eax=M32(esi,348);
ecx=(esp+32);
M32(esi,344)=eax;
eax=0;
{u8 a=M8(esp,19),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x1de0562)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de059c;}
L1de0566:;
edi=edi*M32(ebp,8);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u8 a=M8(esi,388),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1de058d;}
L1de0577:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1de057f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de058d:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1de0597)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1de059a:;
eax=0;
L1de059c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de05b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de05b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de05c3;}
L1de05bc:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1de05c3:;
ecx=M32(esi,376);
edx=(esi+372);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=0;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(esi,368)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de05f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de05f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(edi,360)=0x3f800000u;
eax=(edi+92);
M32(edi,344)=0x3f800000u;
M32(edi,348)=0x3f800000u;
M32(edi,384)=0xffffffffu;
M8(edi,388)=0x0u;
M32(edi,356)=0xffffffffu;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(edi,164);
esi=0;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de068b;}
L1de064b:;

L1de0650:;
eax=M32(eax,76);
eax=M32(eax+esi*4,0);
ecx=M32(eax,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de066a;}
L1de065d:;
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1de0668)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
goto L1de067b;
L1de066a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de067f;}
L1de066e:;
x2=v_d(M32(eax,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1de067b)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de067b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de068d;}
L1de067f:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de0650;}
L1de068b:;
eax=0;
L1de068d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de06a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de06a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ecx,348);
M32(ecx,344)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1de06c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de06c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de06dc)g_esp=esp;eax=f_1de0380(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de06e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1de06e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=M32(eax,0);
if((fa!=fb)){goto L1de0704;}
L1de06ee:;
x0=v_d(M32(ebp,16));
eax=M32(ecx,88);
M32(ecx,348)=x0[0];
M32(ecx,352)=eax;
L1de0704:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de0721;}
L1de071a:;
eax=(ecx+31);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de0721:;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de075c;}
L1de0727:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(edx,348);
M32(ecx,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de075c;}
L1de073b:;
x0=v_d(M32(edx,348));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de0759)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de075c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de0770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de0770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L1de07c3;}
L1de077b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esi=M32(eax,0);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=M32(esi,128);
CP(0x1de0793)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de07c5;}
L1de0797:;
eax=M32(ebp,12);
edi=M32(ebp,16);
M8(eax,0)=0x9u;
M32(eax,4)=esi;
M32(eax,8)=edi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de07cb;}
L1de07b6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
M32(esi,356)=edi;
L1de07c3:;
eax=0;
L1de07c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1de07cb:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1de07e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de07e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de07f1;}
L1de07ea:;
eax=(ecx+31);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de07f1:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de081f;}
L1de07f7:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(edx,356);
M32(ecx,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de081f;}
L1de080b:;
{u32 t=M32(edx,356);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de081c)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1de081f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de0830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de0830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1de0842;}
L1de0839:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1de0842:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1de0850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de0850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=M32(eax,0);
if((fa==fb)){goto L1de0867;}
L1de085e:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;return eax;
L1de0867:;
{u32 a=M32(ecx,356),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
if((fa==fb)){goto L1de088f;}
L1de0873:;
eax=M32(ecx,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0887;}
L1de087d:;
x0=v_d(M32(eax,400));
goto L1de088f;
L1de0887:;
x0=v_d(M32(0x398fe6cu,0));
L1de088f:;
x0=S_mulss(x0,v_d(M32(ecx,348)));
eax=M32(ebp,16);
M32(ecx,364)=x0[0];
ecx=ecx+0x168u;
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x8u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de08bd;}
L1de08ba:;
M8(eax,0)=0x0u;
L1de08bd:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;return eax;
}
u32 f_1de08d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de08d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de08f3;}
L1de08dc:;
eax=M32(ebp,8);
ecx=M32(eax,0);
{u32 a=M32(ecx,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de08f3;}
L1de08ea:;
CP(0x1de08ef)g_esp=esp;eax=f_1de05b0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de08f5;}
L1de08f3:;
eax=0;
L1de08f5:;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de0900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1de0900:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,368);
M32(esi,384)=0x0u;
M32(esi,380)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0932;}
L1de0921:;
{u32 t=M32(esi,376);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de092f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1de0932:;
x1=v_d(M32(esi+0x819cu,0));
x0=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(esi+0x8198u,0));
x3=v_d(M32(esi,400));
M32(esi,348)=x1[0];
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
x3=S_cvtdq2ps(x3,x3);
x0=S_subss(x0,x1);
M32(esi,344)=x2[0];
M32(esi,352)=x1[0];
x1=v_d(M32(esi+0x81a0u,0));
M32(esi,360)=x1[0];
M32(esi,356)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990b54u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x3);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x2);
x2=v_d(M32(0x39908ecu,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esi,392)=x0[0];
if((!(da>db))){goto L1de09d6;}
L1de09c9:;
M32(esi,392)=0x40800000u;
x0=x2;
L1de09d6:;
x1=S_divss(x1,x3);
eax=0;
M32(esi,396)=x0[0];
M32(esi,388)=x1[0];
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de09f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de09f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,20);
x5=v_d(M32(0x3990b54u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
{u32 a=M32(edi,404),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de0b02;}
L1de0a14:;
M32(edi,404)=eax;
eax=M32(edi,364);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0a55;}
L1de0a24:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de0a39)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(0x3990b54u,0));
M32(edi,368)=0x0u;
M32(edi,364)=0x0u;
L1de0a55:;
x0=v_d(M32(edi,400));
eax=M32(edi,128);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,1192);
eax=0x10624dd3u;
esp-=4;M32(esp,0)=0xf2u;
esp-=4;M32(esp,0)=0x3934118u;
x0=S_mulss(x0,x5);
ecx=S_tt(v_f(x0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x2u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1de0a9a);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,404);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=eax*esi;
edx=edx*eax;
M32(edi,372)=eax;
eax=M32(0x3cf3208u,0);
edx=edx+edx;
M32(edi,376)=edx;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1de0ad0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,364)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de0ae7;}
L1de0ada:;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de0ae7:;
eax=eax+0xfu;
ecx=edi;
eax=eax&0xfffffff0u;
M32(edi,368)=eax;
CP(0x1de0afa)g_esp=esp;eax=f_1de0900(ecx,edx);esp+=4;edx=RG(edx);
x5=v_d(M32(0x3990b54u,0));
L1de0b02:;
edx=M32(edi,372);
eax=(edi+372);
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x18u,0)=x0[0];
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L1de0f47;}
L1de0b41:;
x4=v_d(M32(edi,344));
x2=v_d(M32(edi+0x8198u,0));
x7=v_d(M32(0x398fe6cu,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de0b90;}
L1de0b62:;
x0=v_d(M32(edi,348));
{double a=v_f(x0),b=MF(edi+0x819cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de0b90;}
L1de0b77:;
x0=v_d(M32(edi,360));
{double a=v_f(x0),b=MF(edi+0x81a0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de0c40;}
L1de0b90:;
x1=v_d(M32(edi+0x819cu,0));
x0=x7;
x3=v_d(M32(edi+0x81a0u,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(edi,348)=x1[0];
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(edi,344)=x2[0];
M32(edi,352)=x1[0];
x0=S_subss(x0,x1);
M32(edi,360)=x3[0];
M32(edi,356)=x0[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de0c29;}
L1de0be0:;
x0=v_d(M32(edi,400));
x1=x2;
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,x0);
x0=v_d(M32(0x39908ecu,0));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
x1=S_mulss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,392)=x1[0];
if((!(da>db))){goto L1de0c29;}
L1de0c1f:;
M32(edi,392)=0x40800000u;
L1de0c29:;
x0=v_d(M32(edi,400));
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
M32(edi,388)=x3[0];
L1de0c40:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0f47;}
L1de0c4b:;
x3=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(0x3990d7cu,0));
x4=v_d(M32(0x398f8ccu,0));
x5=v_d(M32(0x398f7a4u,0));

L1de0c70:;
eax=M32(edi,380);
ecx=(eax+esi);
esi=edx;
esi=esi-eax;
eax=M32(ebp,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=M32(ebp,16);}
ecx=esi;
M32(ebp-0x14u,0)=esi;
ecx=ecx*eax;
esi=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0cce;}
L1de0c97:;

L1de0ca0:;
ecx=M32(ebp,8);
x0=v_d(M32(ecx+esi*4,0));
ecx=M32(edi,380);
x0=S_mulss(x0,x6);
ecx=ecx*eax;
eax=M32(edi,368);
edx=S_tt(v_f(x0));
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M16(eax+ecx*2,0)=(u16)edx;
eax=M32(ebp,20);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de0ca0;}
L1de0cce:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0f03;}
L1de0ce0:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x6=(V){0,0,0,0};
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=eax;

L1de0cf0:;
x2=v_d(M32(edi,392));
x1=v_d(M32(edi,396));
x0=x2;
x0=S_subss(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1de0d12;}
L1de0d0c:;
x1=S_addss(x1,x4);
goto L1de0d27;
L1de0d12:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de0d24;}
L1de0d1e:;
x1=S_subss(x1,x4);
goto L1de0d27;
L1de0d24:;
x1=x2;
L1de0d27:;
x0=v_d(M32(edi,384));
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
M32(edi,396)=x1[0];
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de0d5c;case 1:goto L1de0d67;case 2:goto L1de0d7c;case 3:goto L1de0d8e;default:BADJMP(0x1de0d55,ecx);}
L1de0d5c:;
x2=v_d(M32(edi+esi*4,408));
goto L1de0d9c;
L1de0d67:;
eax=0x4065u;
eax=eax-esi;
x2=v_d(M32(edi+eax*4,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1de0d9c;
L1de0d7c:;
x2=v_d(M32(edi+esi*4-0xfe68u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1de0d9c;
L1de0d8e:;
eax=0x8065u;
eax=eax-esi;
x2=v_d(M32(edi+eax*4,0));
goto L1de0d9c;
L1de0d9c:;
eax=M32(edi,380);
x2=S_subss(x2,x7);
edx=M32(ebp-0x8u,0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
x2=S_mulss(x2,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtpd2ps(x0,x0);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_addss(x2,x0);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1de0df8;}
L1de0df2:;
x2=S_addss(x2,x3);
goto L1de0e01;
L1de0df8:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1de0e01;}
L1de0dfd:;
x2=S_subss(x2,x3);
L1de0e01:;
ecx=S_tt(v_f(x2));
esi=0;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x2=S_subss(x2,x0);
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de0ebd;}
L1de0e1b:;
edi=M32(ebp-0x1cu,0);
eax=(ecx+1);
edx=0;
ecx=ecx*M32(ebp,20);
x3=x7;
x3=S_subss(x3,x2);
{u32 d=M32(edi,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1de0e2e);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp,8);
ecx=ecx+ecx;
edx=edx*M32(ebp,20);
eax=eax-M32(ebp,12);
edi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0xcu,0);

L1de0e50:;
ecx=M32(edi,368);
eax=M32(ebp-0x24u,0);
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
x1=v_d(eax);
eax=M32(ebp-0x4u,0);
x1=S_cvtdq2ps(x1,x1);
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx+eax,0);
x1=S_mulss(x1,x5);
x0=v_d(eax);
eax=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,v_d(M32(edi,356)));
x1=S_mulss(x1,v_d(M32(edi,352)));
x1=S_addss(x1,x0);
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de0e50;}
L1de0eb5:;
x3=v_d(M32(ebp-0x10u,0));
edx=M32(ebp-0x8u,0);
L1de0ebd:;
x0=v_d(M32(edi,388));
x0=S_addss(x0,v_d(M32(edi,384)));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
M32(edi,384)=x0[0];
if((!(da>db))){goto L1de0ee6;}
L1de0eda:;
x0=S_subss(x0,x7);
M32(edi,384)=x0[0];
L1de0ee6:;
eax=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de0cf0;}
L1de0efb:;
x6=v_d(M32(0x3990d7cu,0));
L1de0f03:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp,8);
{u32 t=(edi+380),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,16);
edx=(edx+eax*4);
eax=M32(ebp,24);
M32(ebp,8)=edx;
edx=M32(ebp,12);
eax=M32(eax,0);
eax=eax*ecx;
edx=(edx+eax*4);
eax=M32(ebp-0x1cu,0);
M32(ebp,12)=edx;
edx=M32(eax,0);
{u32 a=M32(edi,380),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(edi+380),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp,16)=esi;
if((fa!=fb)){goto L1de0c70;}
L1de0f47:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de0f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de0f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=0;
ebx=(esi+408);

L1de0f90:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_mulss(x0,v_d(M32(0x398f7b8u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de0faf)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(ebx+4);
M32(ebx-0x4u,0)=x0[0];
{u32 a=edi,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de0f90;}
L1de0fc4:;
ebx=(esi+400);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de0fdc;}
L1de0fce:;
eax=M32(esi,128);
eax=M32(eax,1184);
M32(ebx,0)=eax;
L1de0fdc:;
eax=M32(esi,164);
edi=0;
M32(esi,404)=0x0u;
M32(esi,368)=0x0u;
M32(esi,372)=0x0u;
M32(esi,376)=0x0u;
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de1038;}
L1de1011:;
eax=M32(eax,76);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+edi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1de1024)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de111d;}
L1de102c:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de1011;}
L1de1038:;
eax=M32(esi,368);
M32(esi,384)=0x0u;
M32(esi,380)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de1067;}
L1de1056:;
{u32 t=M32(esi,376);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de1064)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1de1067:;
x1=v_d(M32(esi+0x819cu,0));
x0=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(esi+0x8198u,0));
x3=v_d(M32(ebx,0));
M32(esi,348)=x1[0];
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
x3=S_cvtdq2ps(x3,x3);
x0=S_subss(x0,x1);
M32(esi,344)=x2[0];
M32(esi,352)=x1[0];
x1=v_d(M32(esi+0x81a0u,0));
M32(esi,360)=x1[0];
M32(esi,356)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990b54u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x3);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x2);
x2=v_d(M32(0x39908ecu,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esi,392)=x0[0];
if((!(da>db))){goto L1de1107;}
L1de10fa:;
M32(esi,392)=0x40800000u;
x0=x2;
L1de1107:;
x1=S_divss(x1,x3);
eax=0;
M32(esi,396)=x0[0];
M32(esi,388)=x1[0];
L1de111d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de1130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de1130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,364);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de116c;}
L1de1143:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de1158)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,368)=0x0u;
M32(esi,364)=0x0u;
L1de116c:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de1180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de1180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1de118d)g_esp=esp;eax=f_1de0900(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de11a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de11a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de11bc)g_esp=esp;eax=f_1de09f0(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de11c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1de11c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de11fe;}
L1de11d0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de11eb;}
L1de11d5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de120b;}
L1de11da:;
x0=v_d(M32(ebp,16));
M32(ecx+0x81a0u,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de11eb:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx+0x8198u,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de11fe:;
x0=v_d(M32(ebp,16));
M32(ecx+0x819cu,0)=x0[0];
L1de120b:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de1220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de1220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de1298;}
L1de1233:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de127c;}
L1de1238:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de12cb;}
L1de1241:;
eax=M32(ebp,16);
ecx=M32(edx+0x81a0u,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de12cb;}
L1de1253:;
x0=v_d(M32(edx+0x81a0u,0));
L1de125b:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de1271)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de127c:;
eax=M32(ebp,16);
ecx=M32(edx+0x8198u,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de12cb;}
L1de128e:;
x0=v_d(M32(edx+0x8198u,0));
goto L1de125b;
L1de1298:;
eax=M32(ebp,16);
ecx=M32(edx+0x819cu,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de12cb;}
L1de12aa:;
x0=v_d(M32(edx+0x819cu,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3932994u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de12c8)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de12cb:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de12e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de12e0:;
ecx=ecx+0x164u;
eax=0x20u;

L1de12f0:;
M32(ecx,128)=0x0u;
ecx=(ecx+4);
M32(ecx-0x4u,0)=0x0u;
M32(ecx,380)=0x0u;
M32(ecx,252)=0x0u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de12f0;}
L1de131d:;
esp+=4;return eax;
}
u32 f_1de1320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de1320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
edx=M32(ebp,20);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1415;}
L1de1336:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de2083;}
L1de1341:;
esi=M32(ebp,8);
eax=M32(ebp,12);
esi=esi-eax;
x6=v_d(M32(0x399a9d0u,0));
x5=v_d(M32(0x3d1c758u,0));

L1de1360:;
x1=v_d(M32(ecx,356));
x4=x5;
x4=S_addss(x4,v_d(M32(esi+eax,0)));
x2=v_d(M32(ecx,612));
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,884)));
x5=S_xorps(x5,x6);
x3=x4;
x3=S_mulss(x3,v_d(M32(ecx,880)));
x3=S_addss(x3,x0);
x0=v_d(M32(ecx,888));
x0=S_mulss(x0,v_d(M32(ecx,484)));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,872)));
x3=S_subss(x3,x0);
x0=v_d(M32(ecx,876));
x0=S_mulss(x0,v_d(M32(ecx,740)));
x3=S_subss(x3,x0);
x3=S_divss(x3,v_d(M32(ecx,868)));
M32(ecx,484)=x1[0];
M32(ecx,356)=x4[0];
M32(ecx,740)=x2[0];
M32(ecx,612)=x3[0];
M32(eax,0)=x3[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1360;}
L1de1404:;
M32(0x3d1c758u,0)=x5[0];
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x7=x7;return eax;
L1de1415:;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de15d3;}
L1de141f:;
esi=0;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de2082;}
L1de142a:;
eax=M32(ebp,12);
edi=M32(ebp,8);
x1=v_d(M32(0x3d1c758u,0));
edi=edi-eax;
M32(ebp-0x4u,0)=x1[0];
edx=(eax+4);
eax=M32(ebp,16);
L1de1445:;
ecx=M32(ebp,8);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+esi*8,0)));
ecx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x2=v_d(M32(ecx,880));
x7=v_d(M32(ecx,884));
x5=v_d(M32(ecx,888));
M32(ebp,12)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx+edi,0)));
x4=v_d(M32(ecx,872));
x6=v_d(M32(ecx,876));
x1=v_d(M32(ecx,612));
x3=v_d(M32(ecx,868));
M32(ebp,20)=x0[0];
x0=v_d(M32(ecx,356));
x0=S_mulss(x0,x7);
M32(ebp,16)=x2[0];
x2=S_mulss(x2,v_d(M32(ebp,12)));
x1=S_mulss(x1,x4);
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,484)));
x5=S_mulss(x5,v_d(M32(ecx,488)));
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,740)));
x6=S_mulss(x6,v_d(M32(ecx,744)));
x2=S_subss(x2,x1);
x1=v_d(M32(ecx,360));
M32(ecx,488)=x1[0];
x2=S_subss(x2,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(ebp,20)));
x2=S_divss(x2,x3);
M32(ebp,16)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x7=v_d(M32(ebp,16));
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(ecx,616));
x7=S_addss(x7,x0);
x0=x2;
x1=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x4);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x7=S_addss(x7,x5);
M32(ecx,744)=x2[0];
M32(ebp-0x4u,0)=x1[0];
M32(0x3d1c758u,0)=x1[0];
x7=S_subss(x7,x0);
x0=v_d(M32(ecx,356));
M32(ecx,484)=x0[0];
x0=v_d(M32(ebp,12));
M32(ecx,356)=x0[0];
x0=v_d(M32(ebp,20));
x7=S_subss(x7,x6);
M32(ecx,360)=x0[0];
x0=v_d(M32(ecx,612));
M32(ecx,740)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ecx,612)=x0[0];
x7=S_divss(x7,x3);
M32(ecx,616)=x7[0];
M32(edx-0x4u,0)=x0[0];
M32(edx,0)=x7[0];
edx=edx+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de1445;}
L1de15c9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x7=x7;return eax;
L1de15d3:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1a19;}
L1de15dc:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de2082;}
L1de15e6:;
edi=M32(ebp,12);
eax=M32(ebp,8);
x1=v_d(M32(0x3d1c758u,0));
M32(ebp-0x14u,0)=x1[0];
esi=(edi+12);
edi=edi-eax;
edx=(eax+8);
eax=M32(ebp,16);


L1de1610:;
x0=x1;
x4=v_d(M32(ecx,884));
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
x7=v_d(M32(ecx,888));
x6=x1;
x6=S_addss(x6,v_d(M32(edx-0x8u,0)));
x5=v_d(M32(ecx,872));
x2=v_d(M32(ecx,876));
M32(ebp,20)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
M32(ebp-0x18u,0)=x6[0];
x3=v_d(M32(ecx,868));
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,4)));
M32(ebp-0x8u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,8)));
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,12)));
x1=v_d(M32(ecx,612));
x1=S_mulss(x1,x5);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,880));
M32(ebp,16)=x0[0];
x0=S_mulss(x0,x6);
M32(ebp,8)=x0[0];
x0=v_d(M32(ecx,356));
x6=v_d(M32(ebp,8));
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ecx,484)));
x6=S_addss(x6,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,740)));
x6=S_subss(x6,x1);
x1=v_d(M32(ecx,616));
x1=S_mulss(x1,x5);
x6=S_subss(x6,x0);
x0=v_d(M32(ecx,360));
x0=S_mulss(x0,x4);
x6=S_divss(x6,x3);
M32(ebp,8)=x6[0];
x6=v_d(M32(ebp,16));
x6=S_mulss(x6,v_d(M32(ebp,20)));
x6=S_addss(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ecx,488)));
x6=S_addss(x6,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,744)));
x6=S_subss(x6,x1);
x1=v_d(M32(ecx,620));
x1=S_mulss(x1,x5);
x6=S_subss(x6,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x6=S_divss(x6,x3);
M32(ebp,12)=x0[0];
M32(ebp-0x1cu,0)=x6[0];
x6=v_d(M32(ecx,364));
x6=S_mulss(x6,x4);
x4=x0;
x0=x7;
x0=S_mulss(x0,v_d(M32(ecx,492)));
x4=S_addss(x4,x6);
x4=S_addss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,748)));
x2=v_d(M32(ebp,16));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x4=S_subss(x4,x1);
x1=v_d(M32(ecx,624));
x4=S_subss(x4,x0);
x4=S_divss(x4,x3);
M32(ebp,12)=x4[0];
x4=v_d(M32(ecx,368));
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,884)));
x1=S_mulss(x1,x5);
x2=S_addss(x2,x0);
x5=v_d(M32(ecx,628));
x0=x7;
x7=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(ecx,496)));
x7=S_mulss(x7,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x1);
x1=v_d(M32(ecx,876));
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,752)));
x2=S_subss(x2,x0);
x2=S_divss(x2,x3);
M32(ebp-0x20u,0)=x2[0];
x2=v_d(M32(ecx,372));
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,884)));
x7=S_addss(x7,x0);
x0=v_d(M32(ecx,888));
x0=S_mulss(x0,v_d(M32(ecx,500)));
x7=S_addss(x7,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,872)));
x7=S_subss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,756)));
x1=v_d(M32(ecx,376));
x7=S_subss(x7,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp,16)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,884)));
x6=v_d(M32(ebp,16));
x7=S_divss(x7,x3);
x3=v_d(M32(ecx,632));
x6=S_addss(x6,x0);
x0=v_d(M32(ecx,888));
x0=S_mulss(x0,v_d(M32(ecx,504)));
x6=S_addss(x6,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,872)));
x6=S_subss(x6,x0);
x0=v_d(M32(ecx,876));
x0=S_mulss(x0,v_d(M32(ecx,760)));
x6=S_subss(x6,x0);
x0=x6;
M32(ebp,16)=x6[0];
x0=S_divss(x0,v_d(M32(ecx,868)));
x6=v_d(M32(ecx,364));
M32(ebp,16)=x0[0];
x0=v_d(M32(ecx,356));
M32(ecx,484)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ecx,356)=x0[0];
x0=v_d(M32(ecx,360));
M32(ecx,488)=x0[0];
x0=v_d(M32(ebp,20));
M32(ecx,360)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(ecx,364)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ecx,368)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ecx,372)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(ecx,376)=x0[0];
x0=MV(ecx,612);
M32(ecx,496)=x4[0];
x4=v_d(M32(ebp,8));
M32(ecx,500)=x2[0];
x2=v_d(M32(ebp-0x1cu,0));
M32(ecx,504)=x1[0];
x1=v_d(M32(ebp,12));
M32(ecx,492)=x6[0];
M32(ecx,612)=x4[0];
M32(ecx,616)=x2[0];
M32(ecx,620)=x1[0];
MV(ecx,740)=x0;
x0=v_d(M32(ebp-0x20u,0));
M32(ecx,760)=x3[0];
x3=v_d(M32(ebp,16));
M32(ecx,624)=x0[0];
M32(ecx,756)=x5[0];
M32(ecx,628)=x7[0];
M32(ecx,632)=x3[0];
M32(edi+edx,0)=x1[0];
edx=edx+0x18u;
x1=v_d(M32(ebp-0x14u,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(esi-0xcu,0)=x4[0];
M32(esi-0x8u,0)=x2[0];
M32(esi,0)=x0[0];
M32(esi,4)=x7[0];
M32(esi,8)=x3[0];
esi=esi+0x18u;
M32(ebp-0x14u,0)=x1[0];
M32(0x3d1c758u,0)=x1[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1610;}
L1de1a11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x7=x7;return eax;
L1de1a19:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1f76;}
L1de1a22:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de2082;}
L1de1a2d:;
edx=M32(ebp,12);
x1=v_d(M32(0x3d1c758u,0));
eax=(edx+12);
M32(ebp,16)=eax;
eax=M32(ebp,8);
edx=edx-eax;
edi=(eax+8);
eax=M32(ebp,16);

L1de1a50:;
x0=x1;
x7=v_d(M32(ecx,880));
x0=S_addss(x0,v_d(M32(edi-0x4u,0)));
x3=v_d(M32(ecx,888));
x5=x1;
x5=S_addss(x5,v_d(M32(edi-0x8u,0)));
x2=v_d(M32(ecx,872));
x4=x7;
x6=v_d(M32(ecx,876));
M32(ebp,12)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,0)));
x4=S_mulss(x4,x5);
M32(ebp-0x20u,0)=x5[0];
M32(ebp,20)=x0[0];
x5=x4;
x0=x1;
M32(ebp,8)=x4[0];
x0=S_addss(x0,v_d(M32(edi,4)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,8)));
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,12)));
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,16)));
M32(ebp-0x8u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,20)));
x1=v_d(M32(ecx,612));
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,884));
M32(ebp,16)=x0[0];
x0=v_d(M32(ecx,356));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,484)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,740)));
x5=S_subss(x5,x1);
x1=v_d(M32(ecx,616));
x1=S_mulss(x1,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ecx,360));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x5=S_divss(x5,v_d(M32(ecx,868)));
M32(ebp,8)=x5[0];
x5=x7;
x5=S_mulss(x5,v_d(M32(ebp,12)));
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,488)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,744)));
x5=S_subss(x5,x1);
x1=v_d(M32(ecx,620));
x1=S_mulss(x1,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ecx,364));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x5=S_divss(x5,v_d(M32(ecx,868)));
M32(ebp-0x18u,0)=x5[0];
x5=x7;
x5=S_mulss(x5,v_d(M32(ebp,20)));
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,492)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,748)));
x5=S_subss(x5,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(ecx,368));
x5=S_divss(x5,v_d(M32(ecx,868)));
M32(ebp-0x1cu,0)=x5[0];
x0=S_mulss(x0,v_d(M32(ebp,16)));
x5=x7;
x5=S_mulss(x5,v_d(M32(ebp-0x14u,0)));
x1=v_d(M32(ecx,624));
x4=v_d(M32(ecx,868));
x5=S_addss(x5,x0);
x1=S_mulss(x1,x2);
x0=x3;
x2=x7;
x0=S_mulss(x0,v_d(M32(ecx,496)));
x2=S_mulss(x2,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,752)));
x5=S_subss(x5,x1);
x1=v_d(M32(ecx,628));
x5=S_subss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,500)));
x3=v_d(M32(ecx,376));
x5=S_divss(x5,x4);
M32(ebp-0x24u,0)=x5[0];
x5=v_d(M32(ecx,372));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x2=S_addss(x2,x5);
x5=v_d(M32(ecx,872));
x1=S_mulss(x1,x5);
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,756)));
x6=v_d(M32(ecx,632));
x6=S_mulss(x6,x5);
x2=S_subss(x2,x1);
x5=v_d(M32(ecx,876));
x1=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x2=S_subss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,16)));
x2=S_divss(x2,x4);
x1=S_addss(x1,x0);
M32(ebp-0x28u,0)=x2[0];
x2=v_d(M32(ecx,888));
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,504)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,760)));
x1=S_subss(x1,x6);
x6=v_d(M32(ecx,868));
x1=S_subss(x1,x0);
x1=S_divss(x1,x4);
x4=v_d(M32(ecx,636));
x4=S_mulss(x4,v_d(M32(ecx,872)));
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(ecx,380));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp,16)));
x7=S_addss(x7,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,508)));
x2=v_d(M32(ecx,640));
x7=S_addss(x7,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,764)));
x5=v_d(M32(ebp,16));
x7=S_subss(x7,x4);
x7=S_subss(x7,x0);
x0=v_d(M32(ecx,384));
x5=S_mulss(x5,x0);
M32(ebp,16)=x5[0];
x5=v_d(M32(ecx,880));
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
x4=v_d(M32(ebp,16));
x7=S_divss(x7,x6);
x4=S_addss(x4,x5);
x5=v_d(M32(ecx,888));
x5=S_mulss(x5,v_d(M32(ecx,512)));
x4=S_addss(x4,x5);
x5=v_d(M32(ecx,872));
x5=S_mulss(x5,x2);
x4=S_subss(x4,x5);
x5=v_d(M32(ecx,876));
x5=S_mulss(x5,v_d(M32(ecx,768)));
M32(ecx,512)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x4=S_subss(x4,x5);
M32(ecx,384)=x0[0];
x0=v_d(M32(ecx,612));
M32(ecx,740)=x0[0];
x0=v_d(M32(ebp,8));
M32(ecx,612)=x0[0];
x5=x4;
x0=v_d(M32(ecx,616));
x5=S_divss(x5,x6);
x6=MV(ecx,356);
M32(ebp,16)=x4[0];
x4=v_d(M32(ecx,636));
M32(ebp,16)=x5[0];
x5=v_d(M32(ebp-0x20u,0));
M32(ecx,356)=x5[0];
x5=v_d(M32(ebp,12));
M32(ecx,360)=x5[0];
x5=v_d(M32(ebp,20));
M32(ecx,364)=x5[0];
x5=v_d(M32(ebp-0x14u,0));
M32(ecx,744)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ecx,368)=x5[0];
x5=v_d(M32(ecx,372));
M32(ecx,508)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
M32(ecx,616)=x0[0];
x0=MV(ecx,620);
M32(ecx,500)=x5[0];
x5=v_d(M32(ebp-0x10u,0));
M32(ecx,504)=x3[0];
x3=v_d(M32(ebp-0xcu,0));
M32(ecx,380)=x1[0];
x1=v_d(M32(ebp-0x28u,0));
M32(ecx,372)=x5[0];
x5=v_d(M32(ebp-0x1cu,0));
M32(ecx,376)=x3[0];
x3=v_d(M32(ebp-0x24u,0));
MV(ecx,748)=x0;
x0=v_d(M32(ebp-0x2cu,0));
M32(ecx,764)=x4[0];
x4=v_d(M32(ebp,16));
M32(ecx,768)=x2[0];
x2=v_d(M32(ebp,8));
M32(ecx,628)=x1[0];
MV(ecx,484)=x6;
M32(ecx,620)=x5[0];
M32(ecx,624)=x3[0];
M32(ecx,632)=x0[0];
M32(ecx,636)=x7[0];
M32(ecx,640)=x4[0];
M32(eax-0xcu,0)=x2[0];
x2=v_d(M32(ebp-0x18u,0));
M32(eax,4)=x1[0];
x1=v_d(M32(0x3d1c758u,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax-0x8u,0)=x2[0];
M32(edx+edi,0)=x5[0];
edi=edi+0x20u;
M32(eax,0)=x3[0];
M32(eax,8)=x0[0];
M32(eax,12)=x7[0];
M32(eax,16)=x4[0];
eax=eax+0x20u;
M32(0x3d1c758u,0)=x1[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1a50;}
L1de1f6c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x7=x7;return eax;
L1de1f76:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de2082;}
L1de1f7e:;
esi=M32(ebp,12);
eax=(ecx+356);
x6=v_d(M32(0x399a9d0u,0));
edi=edx;
x5=v_d(M32(0x3d1c758u,0));
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;

L1de1fa0:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de206d;}
L1de1faa:;
edi=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi-M32(ebp,12);
M32(ebp-0x2cu,0)=edx;
edx=esi;
esi=M32(ebp,16);

L1de1fc0:;
x1=v_d(M32(eax,0));
x4=x5;
x4=S_addss(x4,v_d(M32(edi+edx,0)));
x2=v_d(M32(eax,256));
x3=x1;
x3=S_mulss(x3,v_d(M32(ecx,884)));
x5=S_xorps(x5,x6);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,880)));
x3=S_addss(x3,x0);
x0=v_d(M32(eax,128));
x0=S_mulss(x0,v_d(M32(ecx,888)));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,872)));
x3=S_subss(x3,x0);
x0=v_d(M32(ecx,876));
x0=S_mulss(x0,v_d(M32(eax,384)));
x3=S_subss(x3,x0);
x3=S_divss(x3,v_d(M32(ecx,868)));
M32(eax,128)=x1[0];
M32(eax,0)=x4[0];
M32(eax,384)=x2[0];
M32(eax,256)=x3[0];
M32(edx,0)=x3[0];
edx=edx+M32(ebp-0x2cu,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de1fc0;}
L1de205c:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp,20);
edi=M32(ebp-0x10u,0);
M32(0x3d1c758u,0)=x5[0];
L1de206d:;
esi=esi+0x4u;
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;
if((fa!=fb)){goto L1de1fa0;}
L1de2082:;
edi=M32(esp,0);esp+=4;
L1de2083:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x7=x7;return eax;
}
u32 f_1de2090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de2090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de22ad;}
L1de20a8:;
x4=v_d(M32(0x398fe6cu,0));
edi=M32(ebp,16);
ecx=M32(ebp,20);

L1de20c0:;
x0=v_d(M32(esi,352));
x2=v_d(M32(esi,896));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,12)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de20fe;}
L1de20df:;
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=MF(esi,892);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de22b7;}
L1de20f8:;
x0=v_d(M32(esp,12));
L1de20fe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de22b7;}
L1de2106:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(esi,344));
x3=x1;
x3=S_divss(x3,v_d(M32(0x3990bd0u,0)));
x3=S_addss(x3,v_d(M32(0x3990a34u,0)));
if((!(da>db))){goto L1de214a;}
L1de2126:;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1de2142;}
L1de2137:;
M32(esi,352)=x2[0];
x0=x2;
L1de2142:;
M32(esp,12)=x0[0];
goto L1de2174;
L1de214a:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1de2174;}
L1de214f:;
x0=S_subss(x0,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,12)=x0[0];
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1de2174;}
L1de2166:;
M32(esi,352)=x2[0];
M32(esp,12)=x2[0];
L1de2174:;
x0=v_d(M32(esi,892));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1de218a;}
L1de2181:;
x1=S_addss(x1,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto L1de2196;
L1de218a:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de21ab;}
L1de218f:;
x1=S_subss(x1,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
L1de2196:;
M32(esi,344)=x1[0];
if((!(da>=db))){goto L1de21ab;}
L1de21a0:;
x1=x0;
M32(esi,344)=x0[0];
L1de21ab:;
eax=M32(esi,128);
x1=S_mulss(x1,v_d(M32(0x3990980u,0)));
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M32(esp,16)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de21d6)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
M32(esp,20)=x2[0];
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x1=x2;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esi,884)=x2[0];
M32(esi,880)=x1[0];
M32(esi,888)=x1[0];
x1=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de2223)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
ecx=esi;
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_addss(x0,x0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(esi,868)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
M32(esi,872)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
M32(esi,876)=x0[0];
CP(0x1de2287)g_esp=esp;eax=f_1de1320(ecx,0);esp+=20;edx=RG(edx);x7=g_x7;
ecx=M32(ebp,20);
edx=M32(ebp,8);
x4=v_d(M32(0x398fe6cu,0));
eax=(ecx*4);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
M32(ebp,8)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de20c0;}
L1de22ad:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de22b7:;
x1=v_d(M32(esi,344));
x0=v_d(M32(0x39905bcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1de22e9;}
L1de22cc:;
edi=edi*ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de22dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de22e9:;
{double a=v_f(x1),b=MF(esi,348);da=a;db=b;}
if((!(da>=db))){goto L1de2348;}
L1de22f2:;
edi=edi*ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de2303)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de22ad;}
L1de230d:;
esi=esi+0x164u;
L1de2313:;
M32(esi,128)=0x0u;
esi=(esi+4);
M32(esi-0x4u,0)=0x0u;
M32(esi,380)=0x0u;
M32(esi,252)=0x0u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2313;}
L1de2340:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de2348:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1de2355)g_esp=esp;eax=f_1de1320(ecx,0);esp+=20;edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de2360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1de2360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
eax=M32(edi,128);
x0=v_d(M32(eax,1184));
eax=M32(edi,164);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,v_d(M32(0x3990a34u,0)));
M32(edi,348)=x0[0];
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de23cd;}
L1de23a6:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1de23b9)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de24bb;}
L1de23c1:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de23a6;}
L1de23cd:;
ecx=edi;
CP(0x1de23d4)g_esp=esp;eax=f_1de12e0(ecx,0);esp+=4;
eax=M32(edi,128);
x1=v_d(M32(edi,892));
x0=v_d(M32(edi,896));
M32(edi,352)=x0[0];
M32(edi,344)=x1[0];
x0=v_d(M32(eax,1184));
x1=S_mulss(x1,v_d(M32(0x3990980u,0)));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,16)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de241f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_q(M64(esp,16));
M32(esp,12)=x2[0];
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x1=x2;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edi,884)=x2[0];
M32(edi,880)=x1[0];
M32(edi,888)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de2469)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x2=v_d(M32(0x398fe6cu,0));
x1=S_cvtsd2ss(x1,x0);
eax=0;
x0=v_d(M32(edi,896));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
x0=S_addss(x0,x2);
x2=S_subss(x2,x1);
M32(edi,868)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
M32(edi,876)=x2[0];
M32(edi,872)=x0[0];
L1de24bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de24d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de24d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1de24dd)g_esp=esp;eax=f_1de12e0(ecx,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1de24f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7=g_x7;
L1de24f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x7=x7;CP(0x1de250a)g_esp=esp;eax=f_1de2090(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de2510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1de2510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de2536;}
L1de2520:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2558;}
L1de2525:;
x0=v_d(M32(ebp,16));
M32(ecx,896)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de2536:;
x0=v_d(M32(ebp,16));
x1=v_d(M32(ecx,348));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx,892)=x0[0];
if((!(da>=db))){goto L1de2558;}
L1de2550:;
M32(ecx,892)=x1[0];
L1de2558:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de2560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de2560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de2594;}
L1de2573:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de25c7;}
L1de2578:;
eax=M32(ebp,16);
ecx=M32(edx,896);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de25c7;}
L1de258a:;
x0=v_d(M32(edx,896));
goto L1de25ae;
L1de2594:;
eax=M32(ebp,16);
ecx=M32(edx,892);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de25c7;}
L1de25a6:;
x0=v_d(M32(edx,892));
L1de25ae:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de25c4)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de25c7:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de25d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1de25d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,v_d(M32(0x398fa98u,0)));
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
x3=v_d(M32(0x3990980u,0));
esi=ecx;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
eax=M32(esi,128);
x0=S_cvtsi2ss(x0,(i32)M32(eax,1184));
x1=S_cvtss2sd(x1,x1);
x3=S_divss(x3,x0);
x0=v_q(M64(0x3990710u,0));
x3=S_mulss(x3,x2);
M32(esp,4)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de2629)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
x2=v_d(M32(esp,4));
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x39905bcu,0));
x3=S_addss(x3,x3);
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x0=S_minss(x0,x1);
x1=v_q(M64(0x39905c0u,0));
x3=S_subss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x3=S_divss(x3,x2);
x0=S_cvtps2pd(x0,x0);
M32(esp,4)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de2680)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(esp,4));
x0=S_addss(x0,x4);
x3=x2;
x3=S_addss(x3,v_d(M32(esp,4)));
x0=S_addss(x0,x2);
x3=S_addss(x3,x2);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x4=S_divss(x4,x0);
x3=S_divss(x3,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1de26cd;}
L1de26ca:;
x4=(V){0,0,0,0};
L1de26cd:;
{double a=v_f(x3),b=MF(0x39905a8u,0);da=a;db=b;}
if((!(da>db))){goto L1de26f3;}
L1de26d6:;
x0=v_d(M32(0x3990f44u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1de26f3;}
L1de26e3:;
x3=v_d(M32(0x39905bcu,0));
x2=v_d(M32(0x3990f4cu,0));
L1de26f3:;
M32(esi,608)=x4[0];
eax=0;
M32(esi,612)=x3[0];
M32(esi,616)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de2720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de2720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0x40u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de319d;}
L1de2738:;
x1=v_d(M32(esi,620));
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de2766;}
L1de2751:;
x0=v_d(M32(esi,348));
{double a=v_f(x0),b=MF(esi,624);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de2783;}
L1de2766:;
x2=v_d(M32(esi,624));
M32(esi,344)=x1[0];
M32(esi,348)=x2[0];
g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de2783)g_esp=esp;eax=f_1de25d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1de2783:;
x1=v_d(M32(esi,608));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de2810;}
L1de2797:;
x0=v_d(M32(esi,612));
{double a=v_f(x0),b=MF(0x39905bcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de2810;}
L1de27ac:;
x0=v_d(M32(esi,616));
{double a=v_f(x0),b=MF(0x3990f4cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de2810;}
L1de27c1:;
eax=M32(ebp,16);
edi=M32(ebp,20);
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de27d8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de319d;}
L1de27e3:;
esi=esi+0x164u;

L1de27f0:;
M32(esi-0x4u,0)=0x0u;
esi=(esi+8);
M32(esi-0x8u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de27f0;}
L1de2806:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de2810:;
ecx=M32(ebp,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de28b2;}
L1de281c:;
ecx=M32(ebp,16);
x4=v_d(M32(esi,352));
x3=v_d(M32(esi,356));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de2898;}
L1de2833:;
eax=M32(ebp,12);
edi=edi-eax;
x5=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(0x3d1c75cu,0));

L1de2850:;
x3=S_mulss(x3,v_d(M32(esi,616)));
x1=x2;
x1=S_addss(x1,v_d(M32(edi+eax,0)));
x0=x4;
x2=S_xorps(x2,x5);
x0=S_mulss(x0,v_d(M32(esi,612)));
x1=S_mulss(x1,v_d(M32(esi,608)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x3);
x3=x4;
M32(eax,0)=x1[0];
x4=x1;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2850;}
L1de2890:;
M32(0x3d1c75cu,0)=x2[0];
L1de2898:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=x4[0];
eax=0;
M32(esi,356)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de28b2:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de29be;}
L1de28bb:;
x1=v_d(M32(esi,356));
x2=v_d(M32(esi,364));
ecx=M32(ebp,16);
x6=v_d(M32(esi,352));
x7=v_d(M32(esi,360));
M32(ebp,20)=x1[0];
M32(ebp,8)=x2[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de2994;}
L1de28f0:;
eax=M32(ebp,12);
x5=v_d(M32(0x3d1c75cu,0));

L1de2900:;
x2=v_d(M32(esi,612));
x4=x5;
x4=S_addss(x4,v_d(M32(edi,0)));
x1=v_d(M32(esi,608));
x0=x2;
x3=v_d(M32(esi,616));
x0=S_mulss(x0,x6);
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x7);
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,20)));
x3=S_mulss(x3,v_d(M32(ebp,8)));
x4=S_addss(x4,x0);
M32(ebp,20)=x6[0];
x0=x5;
x5=S_xorps(x5,MV(0x399a9d0u,0));
x0=S_addss(x0,v_d(M32(edi,4)));
edi=edi+0x8u;
M32(eax,0)=x4[0];
x0=S_mulss(x0,x1);
x1=x6;
x6=x4;
x0=S_addss(x0,x2);
x2=x7;
M32(ebp,8)=x2[0];
x0=S_addss(x0,x3);
M32(eax,4)=x0[0];
x7=x0;
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2900;}
L1de298c:;
M32(0x3d1c75cu,0)=x5[0];
L1de2994:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=x6[0];
eax=0;
M32(esi,356)=x1[0];
M32(esi,360)=x7[0];
M32(esi,364)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de29be:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2cc8;}
L1de29c7:;
x0=v_d(M32(esi,364));
x1=v_d(M32(esi,372));
x2=v_d(M32(esi,380));
x5=v_d(M32(esi,388));
x3=v_d(M32(esi,352));
x4=v_d(M32(esi,360));
x7=v_d(M32(esi,396));
edx=M32(ebp,16);
x6=v_d(M32(esi,356));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,368));
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(M32(esi,376));
M32(ebp-0x20u,0)=x2[0];
x2=v_d(M32(esi,384));
M32(ebp-0x24u,0)=x5[0];
x5=v_d(M32(esi,392));
M32(ebp,20)=x3[0];
M32(ebp-0x18u,0)=x4[0];
M32(ebp,8)=x0[0];
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x14u,0)=x7[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de2c4a;}
L1de2a69:;
eax=M32(ebp,12);
x5=v_d(M32(0x3d1c75cu,0));
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(eax+8);
M32(ebp,16)=x5[0];
eax=(edi+8);
edi=M32(ebp,12);

L1de2a90:;
x3=v_d(M32(esi,612));
x1=x5;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x2=v_d(M32(esi,608));
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,20)));
x7=x5;
x4=v_d(M32(esi,616));
x7=S_addss(x7,v_d(M32(eax-0x4u,0)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x7=S_mulss(x7,x2);
x0=x4;
x0=S_mulss(x0,x6);
x6=x5;
x6=S_addss(x6,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x6=S_mulss(x6,x2);
x7=S_addss(x7,x0);
x5=S_mulss(x5,x2);
x0=x4;
M32(ebp-0x34u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=v_d(M32(ebp,16));
x1=S_addss(x1,v_d(M32(eax,8)));
x7=S_addss(x7,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x1=S_mulss(x1,x2);
x6=S_addss(x6,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x6=S_addss(x6,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x5=S_addss(x5,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,16));
x0=S_addss(x0,v_d(M32(eax,12)));
M32(ecx-0x4u,0)=x7[0];
M32(ecx,0)=x6[0];
M32(ecx,4)=x5[0];
M32(ecx,8)=x1[0];
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp,20));
M32(ebp,12)=x2[0];
x2=v_d(M32(ebp-0x34u,0));
x0=S_addss(x0,x3);
x3=x2;
M32(edi+eax-0x8u,0)=x2[0];
M32(ebp,20)=x3[0];
x3=v_d(M32(ebp,8));
M32(ebp-0x1cu,0)=x3[0];
x3=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,x4);
x4=v_d(M32(ebp-0x18u,0));
M32(ebp-0x20u,0)=x3[0];
x3=v_d(M32(ebp-0x8u,0));
M32(ebp-0x24u,0)=x3[0];
x3=v_d(M32(ebp-0xcu,0));
M32(ebp-0x10u,0)=x4[0];
x4=x7;
M32(ebp-0x18u,0)=x7[0];
M32(ebp,8)=x6[0];
M32(ebp-0x4u,0)=x5[0];
M32(ebp-0x8u,0)=x1[0];
M32(ebp-0x14u,0)=x3[0];
M32(ebp-0xcu,0)=x0[0];
x5=v_d(M32(ebp,16));
eax=eax+0x18u;
x5=S_xorps(x5,MV(0x399a9d0u,0));
x3=x2;
x6=v_d(M32(ebp,12));
M32(ecx,12)=x0[0];
ecx=ecx+0x18u;
M32(ebp,16)=x5[0];
M32(0x3d1c75cu,0)=x5[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2a90;}
L1de2c31:;
x0=v_d(M32(ebp,8));
x1=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0x8u,0));
x5=v_d(M32(ebp-0xcu,0));
x7=v_d(M32(ebp-0x14u,0));
L1de2c4a:;
M32(esi,368)=x0[0];
eax=0;
x0=v_d(M32(ebp-0x1cu,0));
M32(esi,356)=x6[0];
x6=v_d(M32(ebp-0x10u,0));
M32(esi,372)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(esi,376)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
edi=M32(esp,0);esp+=4;
M32(esi,352)=x3[0];
M32(esi,360)=x4[0];
M32(esi,364)=x6[0];
M32(esi,380)=x1[0];
M32(esi,384)=x2[0];
M32(esi,388)=x0[0];
M32(esi,392)=x5[0];
M32(esi,396)=x7[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de2cc8:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de30cc;}
L1de2cd1:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,352));
x1=v_d(M32(esi,376));
x2=v_d(M32(esi,384));
x4=v_d(M32(esi,392));
x5=v_d(M32(esi,400));
x6=v_d(M32(esi,408));
x3=v_d(M32(esi,356));
x7=v_d(M32(esi,364));
M32(ebp,20)=x0[0];
x0=v_d(M32(esi,360));
M32(ebp,8)=x0[0];
x0=v_d(M32(esi,368));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,372));
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(esi,380));
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(esi,388));
M32(ebp-0x10u,0)=x4[0];
x4=v_d(M32(esi,396));
M32(ebp-0x14u,0)=x5[0];
x5=v_d(M32(esi,404));
M32(ebp-0x18u,0)=x6[0];
x6=v_d(M32(esi,412));
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x2cu,0)=x5[0];
M32(ebp-0x30u,0)=x6[0];
if((fa==fb)){goto L1de3015;}
L1de2da1:;
eax=M32(ebp,12);
ecx=(edi+8);
x2=v_d(M32(0x3d1c75cu,0));
edx=(eax+8);
eax=eax-edi;
edi=M32(ebp,16);

L1de2dc0:;
x4=v_d(M32(esi,608));
x1=x2;
x1=S_addss(x1,v_d(M32(ecx-0x8u,0)));
x5=v_d(M32(esi,612));
x6=v_d(M32(esi,616));
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x6);
x1=S_addss(x1,x0);
x7=S_mulss(x7,x6);
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x3);
x3=v_d(M32(ebp,8));
x3=S_mulss(x3,x5);
M32(ebp,16)=x1[0];
x1=x2;
x1=S_addss(x1,v_d(M32(ecx-0x4u,0)));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x3=v_d(M32(ebp-0xcu,0));
x3=S_mulss(x3,x5);
x1=S_addss(x1,x7);
x7=x2;
x7=S_addss(x7,v_d(M32(ecx,8)));
M32(ebp-0x38u,0)=x1[0];
x1=x2;
x1=S_addss(x1,v_d(M32(ecx,0)));
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x3=x2;
x3=S_addss(x3,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x4);
M32(ebp-0x3cu,0)=x1[0];
x1=x2;
x1=S_addss(x1,v_d(M32(ecx,4)));
x2=S_addss(x2,v_d(M32(ecx,16)));
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
M32(ebp-0x40u,0)=x1[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x6);
x1=v_d(M32(0x3d1c75cu,0));
x1=S_addss(x1,v_d(M32(ecx,20)));
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x6);
x6=v_d(M32(ebp,16));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,20));
M32(ebp,12)=x0[0];
x0=v_d(M32(ebp,8));
M32(ebp,20)=x6[0];
x6=v_d(M32(ebp-0x4u,0));
x5=v_d(M32(ebp-0x38u,0));
x4=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x1cu,0)=x6[0];
x6=v_d(M32(ebp-0x10u,0));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x28u,0)=x6[0];
x6=v_d(M32(ebp-0x14u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x2cu,0)=x6[0];
x6=v_d(M32(ebp-0x18u,0));
M32(edx,16)=x2[0];
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(0x3d1c75cu,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(ebp-0x30u,0)=x6[0];
x6=v_d(M32(ebp,16));
M32(edx,8)=x7[0];
M32(edx,12)=x3[0];
M32(ecx+eax-0x8u,0)=x6[0];
ecx=ecx+0x20u;
M32(edx-0x4u,0)=x5[0];
M32(edx,0)=x4[0];
M32(edx,4)=x0[0];
M32(edx,20)=x1[0];
edx=edx+0x20u;
M32(ebp-0x4u,0)=x7[0];
x7=v_d(M32(ebp-0x34u,0));
M32(ebp-0x10u,0)=x3[0];
x3=v_d(M32(ebp,12));
M32(ebp,8)=x5[0];
M32(ebp-0xcu,0)=x4[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x1[0];
M32(0x3d1c75cu,0)=x2[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de2dc0;}
L1de2ffc:;
x0=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x1cu,0));
x4=v_d(M32(ebp-0x28u,0));
x5=v_d(M32(ebp-0x2cu,0));
L1de3015:;
x6=v_d(M32(ebp,20));
eax=0;
M32(esi,372)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi,376)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(esi,384)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(esi,356)=x3[0];
x3=v_d(M32(ebp,8));
M32(esi,392)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(esi,352)=x6[0];
x6=v_d(M32(ebp-0x30u,0));
M32(esi,360)=x3[0];
x3=v_d(M32(ebp-0xcu,0));
M32(esi,400)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
edi=M32(esp,0);esp+=4;
M32(esi,364)=x7[0];
M32(esi,368)=x3[0];
M32(esi,380)=x1[0];
M32(esi,388)=x2[0];
M32(esi,396)=x4[0];
M32(esi,404)=x5[0];
M32(esi,408)=x0[0];
M32(esi,412)=x6[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de30cc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de319d;}
L1de30d4:;
eax=M32(ebp,12);
edx=(esi+356);
x5=v_d(M32(0x399a9d0u,0));
eax=eax-edi;
x2=v_d(M32(0x3d1c75cu,0));
M32(ebp-0x34u,0)=edx;
M32(ebp-0x3cu,0)=eax;
M32(ebp,12)=ecx;

L1de3100:;
ecx=M32(ebp,16);
eax=edi;
x4=v_d(M32(edx-0x4u,0));
x3=v_d(M32(edx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de317e;}
L1de3112:;
edx=M32(ebp,20);
esi=(edx*4);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x40u,0);

L1de3130:;
x3=S_mulss(x3,v_d(M32(esi,616)));
x1=x2;
x1=S_addss(x1,v_d(M32(eax,0)));
x0=x4;
x2=S_xorps(x2,x5);
x0=S_mulss(x0,v_d(M32(esi,612)));
x1=S_mulss(x1,v_d(M32(esi,608)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x3);
x3=x4;
M32(edx+eax,0)=x1[0];
x4=x1;
eax=eax+M32(ebp-0x38u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3130;}
L1de3170:;
edi=M32(ebp,8);
edx=M32(ebp-0x34u,0);
M32(0x3d1c75cu,0)=x2[0];
L1de317e:;
M32(edx-0x4u,0)=x4[0];
edi=edi+0x4u;
M32(edx,0)=x3[0];
edx=edx+0x8u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=edi;
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L1de3100;}
L1de319d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de31b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de31b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de31f7;}
L1de31cd:;

L1de31d0:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1de31e3)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de336e;}
L1de31eb:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de31d0;}
L1de31f7:;
eax=(edi+352);
ecx=0x20u;
L1de3202:;
M32(eax,4)=0x0u;
eax=(eax+8);
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3202;}
L1de3218:;
x1=v_d(M32(edi,624));
x0=(V){0,0,0,0};
eax=M32(edi,128);
x2=v_d(M32(edi,620));
x3=v_d(M32(0x3990980u,0));
M32(edi,344)=x2[0];
x2=S_mulss(x2,v_d(M32(0x398fa98u,0)));
M32(edi,348)=x1[0];
x0=S_cvtsi2ss(x0,(i32)M32(eax,1184));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x2=S_divss(x2,v_d(M32(0x3990ab8u,0)));
x3=S_divss(x3,x0);
x0=v_q(M64(0x3990710u,0));
x3=S_mulss(x3,x1);
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x2);
M32(esp,12)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de328a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
x2=v_d(M32(esp,12));
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x39905bcu,0));
x3=S_addss(x3,x3);
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x0=S_minss(x0,x1);
x1=v_q(M64(0x39905c0u,0));
x3=S_subss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x3=S_divss(x3,x2);
x0=S_cvtps2pd(x0,x0);
M32(esp,12)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de32e1)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(esp,12));
x0=S_addss(x0,x4);
x3=x2;
x3=S_addss(x3,v_d(M32(esp,12)));
x0=S_addss(x0,x2);
x3=S_addss(x3,x2);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x4=S_divss(x4,x0);
x3=S_divss(x3,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1de332e;}
L1de332b:;
x4=(V){0,0,0,0};
L1de332e:;
{double a=v_f(x3),b=MF(0x39905a8u,0);da=a;db=b;}
if((!(da>db))){goto L1de3354;}
L1de3337:;
x0=v_d(M32(0x3990f44u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1de3354;}
L1de3344:;
x3=v_d(M32(0x39905bcu,0));
x2=v_d(M32(0x3990f4cu,0));
L1de3354:;
M32(edi,608)=x4[0];
eax=0;
M32(edi,612)=x3[0];
M32(edi,616)=x2[0];
L1de336e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de3380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de3380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x20u;
eax=M32(eax,0);
eax=eax+0x160u;
L1de3392:;
M32(eax,4)=0x0u;
eax=(eax+8);
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3392;}
L1de33a8:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1de33b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1de33b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de33cc)g_esp=esp;eax=f_1de2720(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de33d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1de33d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de33f6;}
L1de33e0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3403;}
L1de33e5:;
x0=v_d(M32(ebp,16));
M32(ecx,620)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de33f6:;
x0=v_d(M32(ebp,16));
M32(ecx,624)=x0[0];
L1de3403:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de3410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de3410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de3444;}
L1de3423:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3477;}
L1de3428:;
eax=M32(ebp,16);
ecx=M32(edx,620);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de3477;}
L1de343a:;
x0=v_d(M32(edx,620));
goto L1de345e;
L1de3444:;
eax=M32(ebp,16);
ecx=M32(edx,624);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de3477;}
L1de3456:;
x0=v_d(M32(edx,624));
L1de345e:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de3474)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de3477:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de3480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de3480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
M32(eax,0)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1de34a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1de34a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de34ba;}
L1de34aa:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x39342d8u;
CP(0x1de34b7)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1de34ba:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1de34c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de34c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
ecx=M32(ebp,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de34da;}
L1de34ce:;
M32(eax,0)=0x3u;
M32(ecx,0)=0x2u;
L1de34da:;
eax=M32(ecx,0);
ecx=0x340u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,24)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
eax=(ebx+828);
if(((i32)fr==0)){eax=ecx;}
edi=edi*M32(ebp,40);
M32(ebp,28)=eax;
eax=M32(ebp,32);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de353e;}
L1de3509:;
esp-=4;M32(esp,0)=esi;
switch(eax){case 0:goto L1de3511;case 1:goto L1de3518;case 2:goto L1de351f;case 3:case 4:goto L1de3526;default:BADJMP(0x1de350a,eax);}
L1de3511:;
esi=0x8u;
goto L1de352b;
L1de3518:;
esi=0x10u;
goto L1de352b;
L1de351f:;
esi=0x18u;
goto L1de352b;
L1de3526:;
esi=0x20u;
L1de352b:;
eax=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edi=eax;
{u32 n=3,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
esi=M32(esp,0);esp+=4;
L1de353e:;
edi=edi*M32(ebp,24);
eax=M32(ebp,28);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x77u;
M32(eax,0)=edi;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x3934300u;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,324);
CP(0x1de3563)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
ecx=(ebx+832);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x344u;
edi=M32(esp,0);esp+=4;
if(((i32)fr==0)){ecx=eax;}
eax=0x26u;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1de35a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de35a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x344u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=(eax+832);
if(((i32)fr==0)){esi=ecx;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de35d2;}
L1de35bd:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de35d2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de35d2:;
eax=0;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de35e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de35e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x340u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x344u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx+828);
esi=M32(ebp,16);
if(((i32)fr==0)){ebx=eax;}
eax=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1de360a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ecx+832);
esi=esi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
ecx=M32(eax,0);
eax=M32(ebp,20);
ecx=ecx+edx;
M32(eax,0)=ecx;
eax=M32(ebp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de3650;}
L1de362d:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(ebx,0);
eax=M32(ebp,28);
ecx=ecx-edx;
M32(eax,0)=ecx;
edx=edx-M32(ebx,0);
eax=M32(ebp,32);
edx=edx+M32(ebp,16);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1de3650:;
ecx=M32(ebp,16);
M32(eax,0)=0x0u;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1de3670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de3670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1de3689)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de3699;}
L1de368d:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3699;}
L1de3692:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de3699:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de36a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1de36a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de36bf;}
L1de36b0:;
eax=(u32)(i32)(i8)M8(ebp,20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de36bd)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de36bf:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de36d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de36d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,332);
eax=eax-M32(ecx,344);
M8(ecx,36)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1de36f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de36f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x208u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=0xau;
M32(esp,28)=edi;
M32(esp,52)=0x1de3670u;
M32(esp,56)=0x1de36a0u;
M32(esp,60)=0x0u;
M32(esp,64)=0x1de36d0u;
M8(esp,15)=0x0u;
CP(0x1de3738)g_esp=esp;eax=f_1dbc330(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x194u;
eax=(esp+68);
M32(edi,168)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de3753)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+476);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de3767)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,236);
eax=(esp+488);
esp=esp+0xcu;
M32(esp,68)=eax;
eax=(esp+36);
M32(esp,300)=ecx;
M32(esp,232)=0xffffffffu;
M32(esp,404)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1de37a8)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de37b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp+eax,36));
edx=(edx&0xffffff00u)|(u8)(M8(eax+0x393181cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de37c8;}
L1de37bf:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de37c8;}
L1de37c3:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de37b0;}
L1de37c8:;
ecx=(u32)(i32)(i8)(u8)ecx;
eax=(u32)(i32)(i8)(u8)edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de38e7;}
L1de37d6:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,236);
eax=(esp+20);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1de37eb)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de37f3:;
esp-=4;M32(esp,0)=0x4u;
edx=0x37c36d0u;
ecx=(esp+20);
CP(0x1de3803)g_esp=esp;eax=f_1dafd60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de38e7;}
L1de380e:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=(esp+72);
CP(0x1de381c)g_esp=esp;eax=f_1e096b0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esp,464);
edx=M32(esp,404);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de3890;}
L1de382e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de38bb;}
L1de3836:;
{u32 a=M32(esp,232),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3890;}
L1de3840:;
eax=0x6750u;
{u16 a=M16(ecx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de397e;}
L1de384e:;
eax=M32(esp,68);
M32(edi,168)=0xffffffffu;
eax=M32(eax,16);
M32(esp,20)=eax;
eax=M32(esp,236);
M32(edi,172)=eax;
eax=M32(esp,240);
M32(edi,176)=eax;
eax=M32(esp,400);
M32(edi,936)=edx;
M32(edi,940)=eax;
L1de3890:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de38bb;}
L1de3894:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1de38a9)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,404);
M32(esp,464)=0x0u;
L1de38bb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de38e7;}
L1de38bf:;
{u32 a=M32(edi,936),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de38e7;}
L1de38c7:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edx;
CP(0x1de38dc)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,404)=0x0u;
L1de38e7:;
ecx=M32(edi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,168);esp-=4;M32(esp,0)=t;}
CP(0x1de38fa)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,236);
eax=(esp+44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1de3910)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de3918:;
esp-=4;M32(esp,0)=0x4u;
edx=0x39343e4u;
ecx=(esp+48);
CP(0x1de3928)g_esp=esp;eax=f_1dafd60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39c6;}
L1de3933:;
{u8 a=M8(0x3ef73beu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3acd;}
L1de393f:;
x2=v_d(M32(0x398fc00u,0));
esi=0x20u;

L1de3950:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1de3a05;}
L1de395c:;
if((fa==fb)){goto L1de39fb;}
L1de3962:;
eax=(esi-0x20u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de3ab4;}
L1de3970:;
eax=M8(eax+0x1de3cacu,0);
switch(eax){case 0:goto L1de39d3;case 1:goto L1de39dd;case 2:goto L1de39e7;case 3:goto L1de39f1;case 4:goto L1de3ab4;default:BADJMP(0x1de3977,eax);}
L1de397e:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1de3993)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,404);
M32(esp,464)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de39c6;}
L1de39a9:;
{u32 a=M32(edi,936),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de39c6;}
L1de39b1:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de39c6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de39c6:;
eax=0x13u;
L1de39cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1de39d3:;
M32(esp,12)=0x3f248d8u;
goto L1de3a3d;
L1de39dd:;
M32(esp,12)=0x3f2ad58u;
goto L1de3a3d;
L1de39e7:;
M32(esp,12)=0x3f246d8u;
goto L1de3a3d;
L1de39f1:;
M32(esp,12)=0x3f2a958u;
goto L1de3a3d;
L1de39fb:;
M32(esp,12)=0x3f23ed8u;
goto L1de3a3d;
L1de3a05:;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3a35;}
L1de3a0d:;
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3a2b;}
L1de3a15:;
{u32 a=esi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3ab4;}
L1de3a21:;
M32(esp,12)=0x3f26958u;
goto L1de3a3d;
L1de3a2b:;
M32(esp,12)=0x3f24958u;
goto L1de3a3d;
L1de3a35:;
M32(esp,12)=0x3f22ed8u;
L1de3a3d:;
edi=M32(esp,12);
eax=0;
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
M32(esp,16)=eax;
M32(esp,36)=x1[0];
L1de3a54:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x2);
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de3a77)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de3a90)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,16);
x1=v_d(M32(esp,36));
x2=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
M32(edi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de3a54;}
L1de3ab4:;
esi=esi+esi;
{u32 a=esi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de3950;}
L1de3ac2:;
edi=M32(esp,24);
M8(0x3ef73beu,0)=0x1u;
L1de3acd:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3af3;}
L1de3ad4:;
ecx=M32(edi,236);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1de3ae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de3aee:;
M8(esp,11)=0x1u;
L1de3af3:;
ecx=M32(edi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,168);esp-=4;M32(esp,0)=t;}
CP(0x1de3b06)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de3b0e:;
esp-=4;M32(esp,0)=0x2b8u;
esp-=4;M32(esp,0)=eax;
esi=(edi+240);
esp-=4;M32(esp,0)=esi;
CP(0x1de3b20)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esp,60);
edx=M32(edi,236);
esp-=4;M32(esp,0)=ecx;
eax=esp;
ecx=edi;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=esi;
CP(0x1de3b3c)g_esp=esp;eax=f_1e1a440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de3b4e;}
L1de3b43:;
edx=esi;
ecx=edi;
SG(edi);CP(0x1de3b4c)g_esp=esp;eax=f_1e1a6e0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1de3b4e:;
if(!((i32)fr<0)){goto L1de3b73;}
L1de3b50:;
{u32 a=eax,b=0xffffff7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de39c6;}
L1de3b5b:;
{u32 a=eax,b=0xffffff75u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de39c6;}
L1de3b66:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1de3b73:;
ecx=esi;
CP(0x1de3b7a)g_esp=esp;eax=f_1e1bdd0(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x1de3b83)g_esp=esp;eax=f_1de40d0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de39cb;}
L1de3b8b:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+944);
eax=M32(esp,20);
M32(edi,4)=ecx;
M32(ecx,16)=eax;
eax=M32(edi,4);
M32(eax,4)=0x2u;
ecx=M32(edi,4);
eax=M32(esi,4);
M32(ecx,8)=eax;
ecx=M32(edi,4);
eax=M32(esi,8);
M32(ecx,12)=eax;
if((fa==fb)){goto L1de3bd2;}
L1de3bbe:;
ecx=M32(edi,4);
eax=M32(ecx,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3bd2;}
L1de3bc9:;
eax=eax-M32(edi,168);
M32(ecx,16)=eax;
L1de3bd2:;
eax=M32(edi,236);
eax=M32(eax,364);
edx=M32(edi,4);
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1de3c40;}
L1de3be6:;
ecx=M32(edi,292);
eax=0;
M32(esp,24)=ecx;
M32(edx,20)=0x0u;
M32(esp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de3c23;}
L1de3c01:;
esi=M32(edi,4);
ecx=(edi+240);
edx=eax;
CP(0x1de3c11)g_esp=esp;eax=f_1e1aa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de3c01;}
L1de3c23:;
eax=M32(edi,4);
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de3c47;}
L1de3c2c:;
M32(eax,20)=0x0u;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1de3c40:;
M32(edx,20)=0xffffffffu;
L1de3c47:;
{u32 a=M32(edi,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3c88;}
L1de3c50:;
{u32 a=M32(edi,328),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de3c7c;}
L1de3c59:;
ecx=0xffffff7du;
M32(esp,28)=0xffffffffu;
M32(edi,168)=ecx;
eax=0;
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1de3c7c:;
ecx=M32(edi,248);
M32(edi,168)=ecx;
L1de3c88:;
M32(edi,0)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1de3d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de3d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,4);
ecx=M32(eax,8);
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de3de2;}
L1de3dad:;
switch(eax){case 0:goto L1de3db4;case 1:goto L1de3dbb;case 2:goto L1de3dc2;case 3:case 4:goto L1de3dc9;case 5:goto L1de3fd1;case 6:goto L1de3fd8;case 7:goto L1de3fdf;case 8:case 9:goto L1de3fe6;default:BADJMP(0x1de3dad,eax);}
L1de3db4:;
edi=0x8u;
goto L1de3dce;
L1de3dbb:;
edi=0x10u;
goto L1de3dce;
L1de3dc2:;
edi=0x18u;
goto L1de3dce;
L1de3dc9:;
edi=0x20u;
L1de3dce:;
eax=0;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=edi;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi+edx;
{u32 n=3,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
goto L1de3de5;
L1de3de2:;
eax=M32(ebp,12);
L1de3de5:;
edi=M32(ebp,8);
edx=(ebx+240);
ecx=ecx*eax;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1de3dfd)g_esp=esp;eax=f_1e1bdf0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp,12)=eax;
esp=esp+0x20u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1de3e4d;}
L1de3e09:;
{u32 a=ecx,b=0xffffff7du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3e1f;}
L1de3e11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de3e1f:;
{u32 a=ecx,b=0xffffff75u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3e35;}
L1de3e27:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de3e35:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3e48;}
L1de3e3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x10u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de3e48:;
ecx=0;
M32(ebp,12)=ecx;
L1de3e4d:;
eax=M32(ebx,4);
eax=M32(eax,8);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3eb1;}
L1de3e58:;
eax=(ecx+edi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de3f12;}
L1de3e63:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edi+0x4u;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
ebx=eax;

L1de3e80:;
eax=M16(edi,0);
edi=(edi+12);
ecx=M16(edi-0xeu,0);
esi=M16(edi-0xau,0);
edx=M16(edi-0x8u,0);
M16(edi-0xeu,0)=(u16)eax;
eax=M16(edi-0x6u,0);
M16(edi-0xcu,0)=(u16)ecx;
M16(edi-0xau,0)=(u16)eax;
M16(edi-0x8u,0)=(u16)esi;
M16(edi-0x6u,0)=(u16)edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3e80;}
L1de3eaf:;
goto L1de3f0f;
L1de3eb1:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3f12;}
L1de3eb6:;
eax=(ecx+edi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de3f12;}
L1de3ebd:;
eax=(ecx-0x1u);
edi=edi+0x4u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
ebx=eax;

L1de3ed0:;
eax=M16(edi,0);
edi=(edi+16);
ecx=M16(edi-0x12u,0);
esi=M16(edi-0xeu,0);
edx=M16(edi-0xcu,0);
M16(edi-0x12u,0)=(u16)eax;
eax=M16(edi-0x6u,0);
M16(edi-0xeu,0)=(u16)eax;
eax=M16(edi-0xau,0);
M16(edi-0xcu,0)=(u16)eax;
eax=M16(edi-0x8u,0);
M16(edi-0x10u,0)=(u16)ecx;
M16(edi-0xau,0)=(u16)eax;
M16(edi-0x8u,0)=(u16)esi;
M16(edi-0x6u,0)=(u16)edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3ed0;}
L1de3f0f:;
ebx=M32(ebp-0x4u,0);
L1de3f12:;
{u32 a=M32(ebx,244),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3f35;}
L1de3f1b:;
{u32 a=M32(ebx,328),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de3f35;}
L1de3f24:;
esi=M32(ebx,336);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,316);
goto L1de3f3b;
L1de3f35:;
esi=M32(ebx,316);
L1de3f3b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de3fa4;}
L1de3f3f:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de3fa4;}
L1de3f46:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de3f9d;}
L1de3f4c:;

L1de3f50:;
eax=M32(esi,0);
edx=M32(eax+edi*4,0);
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de3f6d;}
L1de3f5d:;

L1de3f60:;
{u8 a=(u8)ecx,b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de3fc9;}
L1de3f65:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1de3f60;}
L1de3f6d:;
ecx=edx;
edx=0x39343dcu;
L1de3f74:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
M32(ebp,8)=eax;
eax=ecx;
if((fa==fb)){goto L1de3f87;}
L1de3f81:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de3f81;}
L1de3f87:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);CP(0x1de3f97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de3f50;}
L1de3f9d:;
edx=esi;
CP(0x1de3fa4)g_esp=esp;eax=f_1e1bfd0(0,edx);esp+=4;edx=RG(edx);
L1de3fa4:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de402f;}
L1de3faf:;
eax=M32(ebx,4);
edi=M32(eax,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de402f;}
L1de3fb9:;
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de402a;}
L1de3fc2:;
switch(eax){case 0:goto L1de3fd1;case 1:goto L1de3fd8;case 2:goto L1de3fdf;case 3:case 4:goto L1de3fe6;default:BADJMP(0x1de3fc2,eax);}
L1de3fc9:;
M8(eax,0)=0x0u;
ecx=(eax+1);
goto L1de3f74;
L1de3fd1:;
ecx=0x8u;
goto L1de3feb;
L1de3fd8:;
ecx=0x10u;
goto L1de3feb;
L1de3fdf:;
ecx=0x18u;
goto L1de3feb;
L1de3fe6:;
ecx=0x20u;
L1de3feb:;
edx=M32(ebp,12);
eax=0;
{u32 n=3,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x8u);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=0x0u;
CP(0x1de4017)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1de401b);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de402a:;
edx=M32(ebp,12);
M32(esi,0)=edx;
L1de402f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1de4070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de4070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1de408c)g_esp=esp;eax=f_1e1b910(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1de40c6;}
L1de4093:;
{u32 a=eax,b=0xffffff75u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de40a6;}
L1de409a:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de40a6:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de40ba;}
L1de40ac:;
eax=M32(esi,320);
{u32 b=M32(esi,324),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1de40c6;}
L1de40ba:;
eax=0xeu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de40c6:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1de40d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de40d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(edx,244),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa==fb)){goto L1de4101;}
L1de40e7:;
{u32 a=M32(edx,328),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de4101;}
L1de40f0:;
esi=M32(edx,336);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,316);
goto L1de4107;
L1de4101:;
esi=M32(edx,316);
L1de4107:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4213;}
L1de410f:;
edi=0;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de4213;}
L1de411a:;

L1de4120:;
eax=M32(esi,4);
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de4209;}
L1de412d:;
eax=M32(esi,0);
eax=M32(eax+edi*4,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de4209;}
L1de413c:;

L1de4140:;
{u8 a=(u8)ecx,b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de4152;}
L1de4145:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1de4140;}
L1de414d:;
goto L1de4209;
L1de4152:;
ebx=(eax+1);
M8(eax,0)=0x0u;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if((fa==fb)){goto L1de4166;}
L1de415f:;

L1de4160:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de4160;}
L1de4166:;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(esi,0);
eax=M32(eax+edi*4,0);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,232);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de41ee;}
L1de417e:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x208u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934bd0u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1de419e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de421c;}
L1de41a5:;
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,28)=0x0u;
M32(eax,24)=0x0u;
M32(eax,32)=0x0u;
M16(eax,36)=0x1u;
M32(eax,40)=0x0u;
M32(ecx,232)=eax;
L1de41ee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3u;
CP(0x1de4202)g_esp=esp;eax=f_1df0020(ecx,edx);esp+=28;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de4215;}
L1de4206:;
edx=M32(ebp-0x4u,0);
L1de4209:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de4120;}
L1de4213:;
eax=0;
L1de4215:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1de421c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,232)=0x0u;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de4240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de4240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
CP(0x1de424e)g_esp=esp;eax=f_1de36f0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1de4260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de4260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=(ecx+240);
M32(edx,0)=0x0u;
CP(0x1de4277)g_esp=esp;eax=f_1e1a8a0(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de4280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de4280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(esi);SG(edi);CP(0x1de4294)g_esp=esp;eax=f_1de3d90(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de42a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de42a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1de42b0)g_esp=esp;eax=f_1de4070(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de42c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de42c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1de42c8)g_esp=esp;eax=f_1da0c70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+232);
M32(esi,0)=0x39343f0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=esi;
M32(esi,252)=0x0u;
M32(esi,120)=0x0u;
M32(esi,260)=0xffffffffu;
M32(esi,256)=0x1u;
M32(esi,244)=0x0u;
M32(esi,264)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de4320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de4320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edi;
eax=M32(esi,136);
ecx=M32(esi,248);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de434f;}
L1de4346:;
eax=M32(eax,248);
M32(ebp-0x8u,0)=eax;
L1de434f:;
eax=(esi+64);
M32(ebp-0x24u,0)=eax;
eax=M32(eax,0);

ebx=M32(ebp,8);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1de45fe;}
L1de4363:;
edx=M32(ebp,12);
M32(ebp-0x10u,0)=edx;

L1de4370:;
ecx=M32(esi,120);
edi=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de438a;}
L1de4379:;
eax=M32(esi,140);
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de45fb;}
L1de438a:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de43bb;}
L1de4390:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de439d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,72);
ecx=(ebp-0x58u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(eax,92);
{u32 t=eax;CP(0x1de43b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x10u,0);
goto L1de43be;
L1de43bb:;
ecx=M32(edi,44);
L1de43be:;
{u8 a=M8(esi,28),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=ecx;
if(((i8)fr==0)){goto L1de43dc;}
L1de43c7:;
{u32 a=M32(esi,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de43dc;}
L1de43d0:;
eax=M32(edi,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+M32(edi,56);
M32(ebp-0x18u,0)=eax;
goto L1de43f7;
L1de43dc:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,72);
{u8 a=M8(eax,44),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de43f0;}
L1de43e8:;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=eax;
goto L1de43f7;
L1de43f0:;
M32(ebp-0x18u,0)=0xffffffffu;
L1de43f7:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,44);
eax=(edx+ebx);
edx=ecx;
edx=edx-ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,40);
if((fa<=fb)){edx=M32(ebp-0x10u,0);}
ecx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de441b;}
L1de4417:;
edx=0;
goto L1de4427;
L1de441b:;
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de442a;}
L1de4421:;
edx=ecx;
edx=edx-M32(edi,40);
{u32 a=edx;u32 r=a+1;edx=r;}
L1de4427:;
M32(ebp-0xcu,0)=edx;
L1de442a:;
eax=M32(esi,24);
ecx=M32(esi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de447c;}
L1de4439:;
switch(eax){case 0:goto L1de4440;case 1:goto L1de4449;case 2:goto L1de4452;case 3:case 4:goto L1de445b;default:BADJMP(0x1de4439,eax);}
L1de4440:;
M32(ebp,8)=0x8u;
goto L1de4462;
L1de4449:;
M32(ebp,8)=0x10u;
goto L1de4462;
L1de4452:;
M32(ebp,8)=0x18u;
goto L1de4462;
L1de445b:;
M32(ebp,8)=0x20u;
L1de4462:;
eax=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(ebp,8);
{u64 r=(u64)eax*M32(ebp-0xcu,0);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
{u32 n=3,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
goto L1de447e;
L1de447c:;
eax=edx;
L1de447e:;
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de4492;}
L1de4485:;
edx=0x10u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=edx;
goto L1de44cc;
L1de4492:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1de44a0)g_esp=esp;eax=f_1da0dd0(ecx,edx);esp+=16;ecx=RG(ecx);
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de44bc;}
L1de44a9:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de44b7;}
L1de44ae:;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de45a5;}
L1de44b7:;
ecx=M32(ebp-0x14u,0);
goto L1de44cc;
L1de44bc:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de44cc;}
L1de44c3:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de45fb;}
L1de44cc:;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+ebx);
ebx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=M32(ebx,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
eax=M32(edi,40);
M32(edi,252)=eax;
eax=eax+ecx;
M32(edi,40)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de4504;}
L1de44f2:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de4504;}
L1de44f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de45fb;}
L1de44ff:;
goto L1de4599;
L1de4504:;
eax=M32(esi,28);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de45b0;}
L1de450f:;
{u32 a=M32(esi,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de45b0;}
L1de451c:;
{u32 a=M32(esi,44),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de452d;}
L1de4522:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de45b0;}
L1de452d:;
eax=M32(esi,52);
M32(edi,40)=eax;
{u32 a=M32(esi,44),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de4588;}
L1de4539:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4565;}
L1de4540:;
ecx=M32(eax,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4565;}
L1de454a:;
ecx=M32(ecx,364);
eax=M32(esi,72);
ecx=ecx|0x1000u;
eax=M32(eax,236);
M32(eax,364)=ecx;
L1de4565:;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
CP(0x1de4576)g_esp=esp;eax=f_1da0fd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de45a5;}
L1de457f:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,40);
M32(edi,40)=eax;
L1de4588:;
eax=M32(esi,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de4599;}
L1de4592:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,260)=eax;
L1de4599:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de45fb;}
L1de45a0:;
goto L1de4370;
L1de45a5:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1de45b0:;
ecx=0x8u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de45d2;}
L1de45b9:;
eax=M32(esi,44);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de45c9;}
L1de45c1:;
eax=M32(esi,40);
M32(esi,44)=eax;
goto L1de45cc;
L1de45c9:;
M32(esi,40)=eax;
L1de45cc:;
eax=M32(ebp-0x24u,0);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1de45d2:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de45e2;}
L1de45da:;
eax=M32(edi,40);
M32(edi,44)=eax;
goto L1de45e5;
L1de45e2:;
M32(edi,40)=eax;
L1de45e5:;
eax=(edi+64);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(edi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de45fb;}
L1de45f5:;
eax=eax+0x40u;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1de45fb:;
edi=M32(ebp-0x4u,0);
L1de45fe:;
edx=M32(ebp,12);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de4643;}
L1de4608:;
edi=M32(ebp-0x8u,0);
edx=edx-eax;
M32(ebp,12)=edx;
ecx=M32(edi,44);
L1de4613:;
esi=ecx;
eax=(edx+ebx);
esi=esi-ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((fa<=fb)){esi=edx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1de4628)g_esp=esp;eax=f_1da1060(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
eax=(esi+ebx);
ecx=M32(edi,44);
edx=edx-esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,12)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de4613;}
L1de4640:;
edi=M32(ebp-0x4u,0);
L1de4643:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1de4670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de4670:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de46bb;}
L1de467f:;
{u32 a=M32(esi,28),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de4690;}
L1de4688:;
edi=M32(esi,44);
{u32 a=edi,b=M32(eax,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de4693;}
L1de4690:;
edi=M32(eax,44);
L1de4693:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1de469c)g_esp=esp;eax=f_1de4320(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de46a5;}
L1de46a0:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de46c8;}
L1de46a5:;
ecx=M32(esi,248);
eax=M32(ecx,44);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de46bb;}
L1de46b2:;
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1de46bb)g_esp=esp;eax=f_1da1060(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1de46bb:;
ecx=0xffffffefu;
eax=(esi+64);
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=0;
L1de46c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de46d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de46d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=ecx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de470d;}
L1de46e8:;
{u8 a=M8(esi,28),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de46f3;}
L1de46ed:;
eax=M32(esi,44);
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1de46fa;
L1de46f3:;
eax=M32(esi,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+M32(esi,56);
L1de46fa:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de470d;}
L1de46ff:;
eax=0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1de470d:;
eax=M32(esi,72);
eax=M32(eax,236);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4723;}
L1de471a:;
edx=M32(eax,364);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
L1de4723:;
ecx=0xffffffb7u;
eax=(esi+64);
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de473e;}
L1de4738:;
eax=eax+0x40u;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
L1de473e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de488c;}
L1de4746:;
ecx=M32(esi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4773;}
L1de474d:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de4773;}
L1de4752:;
eax=M32(esi,140);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de47ff;}
L1de4763:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1de476c)g_esp=esp;eax=f_1de46d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1de47ff;
L1de4773:;
edi=M32(esi,72);
eax=M32(edi,200);
M32(edi,216)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de479b;}
L1de478a:;
{u32 t=M32(edi,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de4798)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1de479b:;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de47a5;}
L1de47a2:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1de47a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de47a5:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de47b8;}
L1de47af:;
{u32 a=M32(eax,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de47c5;}
L1de47b8:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de47c5;}
L1de47c1:;
eax=0;
goto L1de47cb;
L1de47c5:;
eax=M32(esi,140);
L1de47cb:;
ecx=M32(esi,72);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1de47d8)g_esp=esp;eax=f_1def640(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de47e9;}
L1de47de:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1de47e9:;
ecx=M32(esi,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de47ff;}
L1de47f3:;
eax=M32(esi,140);
M32(ecx,140)=eax;
L1de47ff:;
eax=M32(esi,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4825;}
L1de4809:;
eax=M32(eax,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4825;}
L1de4813:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,228);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1de4825)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de4825:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de485a;}
L1de482a:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de485a;}
L1de482f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de485a;}
L1de4834:;
eax=M32(esi,72);
M32(ebp,8)=0x0u;
ecx=M32(eax,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de4871;}
L1de4845:;
{u8 a=M8(eax,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de4871;}
L1de484b:;
esp-=4;M32(esp,0)=0x2u;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1de4854)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de4876;}
L1de485a:;
eax=M32(ebp,8);
M32(esi,40)=eax;
M32(esi,252)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1de4871:;
edi=0x44u;
L1de4876:;
eax=0;
M32(esi,40)=eax;
M32(esi,252)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1de488c:;
{u32 a=M32(esi,252),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de489d;}
L1de4894:;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de47de;}
L1de489d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1de48b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de48b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de48d3;}
L1de48be:;
eax=M32(ecx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de48d3;}
L1de48ca:;
eax=0x2eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1de48d3:;
eax=M32(ebp,8);
M32(ecx,260)=eax;
M32(ecx,60)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1de48f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de48f0:;
x0=(V){0,0,0,0};
M32(0x3f15608u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x37754bcu;
M64(0x3f1560cu,0)=v_lo64(x0);
ecx=0x3f1560cu;
M64(0x3f15614u,0)=v_lo64(x0);
M64(0x3f1561cu,0)=v_lo64(x0);
M64(0x3f15624u,0)=v_lo64(x0);
M64(0x3f1562cu,0)=v_lo64(x0);
M64(0x3f15634u,0)=v_lo64(x0);
M64(0x3f1563cu,0)=v_lo64(x0);
M64(0x3f15644u,0)=v_lo64(x0);
CP(0x1de494e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1561cu;
CP(0x1de495f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x39945c0u,0);
edx=0x37d8c3cu;
MV(0x3f15630u,0)=x0;
M32(0x3f1562cu,0)=0x3934550u;
ecx=0x3f155c4u;
x0=(V){0,0,0,0};
M32(0x3f15640u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f155c4u,0)=v_lo64(x0);
M64(0x3f155ccu,0)=v_lo64(x0);
M64(0x3f155d4u,0)=v_lo64(x0);
M64(0x3f155dcu,0)=v_lo64(x0);
M64(0x3f155e4u,0)=v_lo64(x0);
M64(0x3f155ecu,0)=v_lo64(x0);
M64(0x3f155f4u,0)=v_lo64(x0);
M64(0x3f155fcu,0)=v_lo64(x0);
M32(0x3f155c0u,0)=0x1u;
CP(0x1de49df)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f155d4u;
CP(0x1de49f0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993d00u,0);
edx=0x39344b0u;
MV(0x3f155e8u,0)=x0;
M32(0x3f155e4u,0)=0x39344c0u;
ecx=0x3f1557cu;
x0=(V){0,0,0,0};
M32(0x3f155f8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f1557cu,0)=v_lo64(x0);
M64(0x3f15584u,0)=v_lo64(x0);
M64(0x3f1558cu,0)=v_lo64(x0);
M64(0x3f15594u,0)=v_lo64(x0);
M64(0x3f1559cu,0)=v_lo64(x0);
M64(0x3f155a4u,0)=v_lo64(x0);
M64(0x3f155acu,0)=v_lo64(x0);
M64(0x3f155b4u,0)=v_lo64(x0);
M32(0x3f15578u,0)=0x3u;
CP(0x1de4a70)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1558cu;
CP(0x1de4a81)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934530u;
M32(0x3f1559cu,0)=0x3934540u;
ecx=0x3f15534u;
M32(0x3f155a0u,0)=0xfffffffcu;
M64(0x3f15534u,0)=v_lo64(x0);
M64(0x3f1553cu,0)=v_lo64(x0);
M64(0x3f15544u,0)=v_lo64(x0);
M64(0x3f1554cu,0)=v_lo64(x0);
M64(0x3f15554u,0)=v_lo64(x0);
M64(0x3f1555cu,0)=v_lo64(x0);
M64(0x3f15564u,0)=v_lo64(x0);
M64(0x3f1556cu,0)=v_lo64(x0);
M32(0x3f15530u,0)=0x0u;
CP(0x1de4af0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f15544u;
CP(0x1de4b01)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(0x3f15554u,0)=0x39345fcu;
M32(0x3f15558u,0)=0x0u;
eax=0x41e5054u;
M32(0x3f1555cu,0)=0x40a00000u;
M32(0x3f15560u,0)=0x40000000u;
M32(0x3f15564u,0)=0x1u;
M32(0x41e5054u,0)=0x3d1a378u;
M32(0x41e5064u,0)=0x1du;
M32(0x41e505cu,0)=0x8308u;
esp+=4;SG(edx);return eax;
}
u32 f_1de4b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1de4b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
x4=v_d(M32(0x398fe6cu,0));
eax=0x1u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=0x1u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=eax;
x4=S_divss(x4,x0);
M32(ebp-0x1cu,0)=x4[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de4dbb;}
L1de4ba8:;
x2=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x3990dacu,0));
M32(ebp-0x18u,0)=esi;

L1de4bc0:;
edx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de4da7;}
L1de4bcd:;
esi=(ecx+ecx);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=esi;
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x24u,0)=esi;
esi=(ecx*8);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);

L1de4bf0:;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1de4bf3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
L1de4bf7:;
ecx=eax;
edx=edx+edx;
ecx=ecx&0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de4bf7;}
L1de4c07:;
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x4);
x0=x1;
x0=S_mulss(x0,x3);
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de4c36;case 1:goto L1de4c41;case 2:goto L1de4c52;case 3:goto L1de4c60;case 4:goto L1de4c97;case 5:goto L1de4ca2;case 6:goto L1de4cb3;case 7:goto L1de4cc1;default:BADJMP(0x1de4c2f,ecx);}
L1de4c36:;
x7=v_d(M32(edi+esi*4,764));
goto L1de4c6e;
L1de4c41:;
eax=0x40beu;
eax=eax-esi;
x7=v_d(M32(edi+eax*4,0));
x7=S_xorps(x7,x2);
goto L1de4c6e;
L1de4c52:;
x7=v_d(M32(edi+esi*4-0xfd04u,0));
x7=S_xorps(x7,x2);
goto L1de4c6e;
L1de4c60:;
eax=0x80beu;
eax=eax-esi;
x7=v_d(M32(edi+eax*4,0));
goto L1de4c6e;
L1de4c6e:;
x1=S_subss(x1,v_d(M32(0x398fae0u,0)));
x1=S_mulss(x1,x3);
eax=S_tt(v_f(x1));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de4c97;case 1:goto L1de4ca2;case 2:goto L1de4cb3;case 3:goto L1de4cc1;default:BADJMP(0x1de4c90,ecx);}
L1de4c97:;
x6=v_d(M32(edi+esi*4,764));
goto L1de4ccf;
L1de4ca2:;
eax=0x40beu;
eax=eax-esi;
x6=v_d(M32(edi+eax*4,0));
x6=S_xorps(x6,x2);
goto L1de4ccf;
L1de4cb3:;
x6=v_d(M32(edi+esi*4-0xfd04u,0));
x6=S_xorps(x6,x2);
goto L1de4ccf;
L1de4cc1:;
eax=0x80beu;
eax=eax-esi;
x6=v_d(M32(edi+eax*4,0));
goto L1de4ccf;
L1de4ccf:;
edx=M32(ebp-0x8u,0);
x6=S_xorps(x6,x2);
esi=M32(ebp-0x4u,0);
ecx=edx;
esi=esi+edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de4d88;}
L1de4ce4:;
edx=M32(ebp-0xcu,0);

L1de4cf0:;
eax=M32(edi,344);
x3=v_d(M32(edx+eax,4));
x1=v_d(M32(edx+eax,0));
x0=x3;
x4=v_d(M32(eax+ecx*8,0));
x2=x1;
x5=v_d(M32(eax+ecx*8,4));
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x7);
x3=S_mulss(x3,x7);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x6);
x3=S_addss(x3,x1);
x0=x2;
x0=S_addss(x0,x4);
x4=S_subss(x4,x2);
M32(eax+ecx*8,0)=x0[0];
x0=x3;
eax=M32(edi,344);
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
M32(eax+ecx*8,4)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,344);
M32(edx+eax,0)=x4[0];
eax=M32(edi,344);
M32(edx+eax,4)=x5[0];
edx=edx+0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de4cf0;}
L1de4d70:;
x2=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x3990dacu,0));
x4=v_d(M32(ebp-0x1cu,0));
edx=M32(ebp-0x8u,0);
L1de4d88:;
edx=edx+M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L1de4bf0;}
L1de4da4:;
eax=M32(ebp-0x14u,0);
L1de4da7:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1de4bc0;}
L1de4dbb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x7=x7;return eax;
}
u32 f_1de4df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1de4df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,12));
x0=v_d(M32(0x398fe6cu,0));
x1=S_addss(x1,x1);
x1=S_subss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
x0=S_subss(x0,x1);
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1de4e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de4e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
esp-=4;M32(esp,0)=esi;
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de4e4e;case 1:goto L1de4e71;case 2:goto L1de4e9e;case 3:goto L1de4ec8;default:BADJMP(0x1de4e47,ecx);}
L1de4e4e:;
eax=M32(ebp,8);
x0=v_d(M32(eax+esi*4,764));
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ST(0)=ST(0)*(double)MF(0x398fbbcu,0);
esi=M32(esp,0);esp+=4;
ST(0)=(double)MF(0x398fc14u,0)-ST(0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4e71:;
eax=M32(ebp,8);
ecx=0x40beu;
ecx=ecx-esi;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ST(0)=ST(0)*(double)MF(0x398fbbcu,0);
ST(0)=(double)MF(0x398fc14u,0)-ST(0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4e9e:;
eax=M32(ebp,8);
x0=v_d(M32(eax+esi*4-0xfd04u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ST(0)=ST(0)*(double)MF(0x398fbbcu,0);
esi=M32(esp,0);esp+=4;
ST(0)=(double)MF(0x398fc14u,0)-ST(0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4ec8:;
eax=M32(ebp,8);
ecx=0x80beu;
ecx=ecx-esi;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ST(0)=ST(0)*(double)MF(0x398fbbcu,0);
ST(0)=(double)MF(0x398fc14u,0)-ST(0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de4f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de4f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
esp-=4;M32(esp,0)=esi;
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de4f2e;case 1:goto L1de4f4d;case 2:goto L1de4f76;case 3:goto L1de4f9c;default:BADJMP(0x1de4f27,ecx);}
L1de4f2e:;
eax=M32(ebp,8);
fp_push(1.0);
x0=v_d(M32(eax+esi*4,764));
M32(ebp,12)=x0[0];
ST(0)=ST(0)-(double)MF(ebp,12);
esi=M32(esp,0);esp+=4;
ST(0)=ST(0)*(double)MF(0x398fc00u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4f4d:;
eax=M32(ebp,8);
ecx=0x40beu;
fp_push(1.0);
ecx=ecx-esi;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,12)=x0[0];
ST(0)=ST(0)-(double)MF(ebp,12);
ST(0)=ST(0)*(double)MF(0x398fc00u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4f76:;
eax=M32(ebp,8);
fp_push(1.0);
x0=v_d(M32(eax+esi*4-0xfd04u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,12)=x0[0];
ST(0)=ST(0)-(double)MF(ebp,12);
esi=M32(esp,0);esp+=4;
ST(0)=ST(0)*(double)MF(0x398fc00u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1de4f9c:;
eax=M32(ebp,8);
ecx=0x80beu;
fp_push(1.0);
ecx=ecx-esi;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp,12)=x0[0];
ST(0)=ST(0)-(double)MF(ebp,12);
ST(0)=ST(0)*(double)MF(0x398fc00u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de4fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};
L1de4fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x3=v_d(M32(ebp,12));
x1=(V){0,0,0,0};
x4=v_d(M32(0x3990dacu,0));
x0=x3;
x0=S_mulss(x0,x4);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=S_tt(v_f(x0));
x0=v_d(M32(0x399a9d0u,0));
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
edi=edi&0x7fffu;
ecx=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de5014;case 1:goto L1de501f;case 2:goto L1de5030;case 3:goto L1de503e;case 4:goto L1de506e;case 5:goto L1de5079;case 6:goto L1de508a;case 7:goto L1de5098;default:BADJMP(0x1de500d,ecx);}
L1de5014:;
x2=v_d(M32(esi+edi*4,764));
goto L1de504c;
L1de501f:;
eax=0x40beu;
eax=eax-edi;
x2=v_d(M32(esi+eax*4,0));
x2=S_xorps(x2,x0);
goto L1de504c;
L1de5030:;
x2=v_d(M32(esi+edi*4-0xfd04u,0));
x2=S_xorps(x2,x0);
goto L1de504c;
L1de503e:;
eax=0x80beu;
eax=eax-edi;
x2=v_d(M32(esi+eax*4,0));
goto L1de504c;
L1de504c:;
x3=S_addss(x3,x3);
x3=S_mulss(x3,x4);
eax=S_tt(v_f(x3));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de506e;case 1:goto L1de5079;case 2:goto L1de508a;case 3:goto L1de5098;default:BADJMP(0x1de5067,ecx);}
L1de506e:;
x1=v_d(M32(esi+eax*4,764));
goto L1de50a4;
L1de5079:;
ecx=0x40beu;
ecx=ecx-eax;
x1=v_d(M32(esi+ecx*4,0));
x1=S_xorps(x1,x0);
goto L1de50a4;
L1de508a:;
x1=v_d(M32(esi+eax*4-0xfd04u,0));
x1=S_xorps(x1,x0);
goto L1de50a4;
L1de5098:;
ecx=0x80beu;
ecx=ecx-eax;
x1=v_d(M32(esi+ecx*4,0));
L1de50a4:;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
edi=M32(esp,0);esp+=4;
x0=v_d(M32(0x398fb94u,0));
x1=S_mulss(x1,v_d(M32(0x398f9d8u,0)));
esi=M32(esp,0);esp+=4;
x0=S_subss(x0,x2);
x0=S_addss(x0,x1);
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de50f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L1de50f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x5=v_d(M32(ebp,12));
x1=(V){0,0,0,0};
x6=v_d(M32(0x3990dacu,0));
x0=x5;
x4=v_d(M32(0x399a9d0u,0));
x0=S_mulss(x0,x6);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
edi=edi&0x7fffu;
ecx=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de5134;case 1:goto L1de513f;case 2:goto L1de5150;case 3:goto L1de515e;case 4:goto L1de5194;case 5:goto L1de519f;case 6:goto L1de51b0;case 7:goto L1de51be;case 8:goto L1de51f2;case 9:goto L1de51fd;case 10:goto L1de520e;case 11:goto L1de521c;default:BADJMP(0x1de512d,ecx);}
L1de5134:;
x3=v_d(M32(esi+edi*4,764));
goto L1de516c;
L1de513f:;
eax=0x40beu;
eax=eax-edi;
x3=v_d(M32(esi+eax*4,0));
x3=S_xorps(x3,x4);
goto L1de516c;
L1de5150:;
x3=v_d(M32(esi+edi*4-0xfd04u,0));
x3=S_xorps(x3,x4);
goto L1de516c;
L1de515e:;
eax=0x80beu;
eax=eax-edi;
x3=v_d(M32(esi+eax*4,0));
goto L1de516c;
L1de516c:;
x0=x5;
x0=S_addss(x0,x5);
x0=S_mulss(x0,x6);
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
edi=edi&0x7fffu;
ecx=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de5194;case 1:goto L1de519f;case 2:goto L1de51b0;case 3:goto L1de51be;case 4:goto L1de51f2;case 5:goto L1de51fd;case 6:goto L1de520e;case 7:goto L1de521c;default:BADJMP(0x1de518d,ecx);}
L1de5194:;
x2=v_d(M32(esi+edi*4,764));
goto L1de51cc;
L1de519f:;
eax=0x40beu;
eax=eax-edi;
x2=v_d(M32(esi+eax*4,0));
x2=S_xorps(x2,x4);
goto L1de51cc;
L1de51b0:;
x2=v_d(M32(esi+edi*4-0xfd04u,0));
x2=S_xorps(x2,x4);
goto L1de51cc;
L1de51be:;
eax=0x80beu;
eax=eax-edi;
x2=v_d(M32(esi+eax*4,0));
goto L1de51cc;
L1de51cc:;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
x5=S_mulss(x5,x6);
eax=S_tt(v_f(x5));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1de51f2;case 1:goto L1de51fd;case 2:goto L1de520e;case 3:goto L1de521c;default:BADJMP(0x1de51eb,ecx);}
L1de51f2:;
x1=v_d(M32(esi+eax*4,764));
goto L1de5228;
L1de51fd:;
ecx=0x40beu;
ecx=ecx-eax;
x1=v_d(M32(esi+ecx*4,0));
x1=S_xorps(x1,x4);
goto L1de5228;
L1de520e:;
x1=v_d(M32(esi+eax*4-0xfd04u,0));
x1=S_xorps(x1,x4);
goto L1de5228;
L1de521c:;
ecx=0x80beu;
ecx=ecx-eax;
x1=v_d(M32(esi+ecx*4,0));
L1de5228:;
x3=S_mulss(x3,v_d(M32(0x398fbecu,0)));
edi=M32(esp,0);esp+=4;
x0=v_d(M32(0x398fb60u,0));
x2=S_mulss(x2,v_d(M32(0x398fa44u,0)));
esi=M32(esp,0);esp+=4;
x1=S_mulss(x1,v_d(M32(0x398f8b4u,0)));
x0=S_subss(x0,x3);
x0=S_addss(x0,x2);
x0=S_subss(x0,x1);
M32(ebp,12)=x0[0];
fp_push((double)MF(ebp,12));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de5290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=0;
M32(esp,16)=ecx;
eax=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de52e1;}
L1de52af:;

L1de52b0:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de52b0;}
L1de52b8:;
x2=v_d(M32(0x398fe6cu,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx,344);
M32(esp,32)=ebx;
M32(esp,16)=eax;
x2=S_divss(x2,x0);
M32(esp,12)=x2[0];
goto L1de5312;
L1de52e1:;
x1=v_d(M32(0x398fe6cu,0));
ebx=0;
x0=v_d(esi);
eax=M32(ecx,344);
M32(esp,16)=eax;
M32(esp,32)=ebx;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(esp,12)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de53c6;}
L1de5312:;
edi=M32(ebp,12);
ecx=esi;
x1=(V){0,0,0,0};
M32(esp,28)=ecx;
M32(esp,24)=x1[0];
L1de5324:;
esi=edx;
eax=(ecx+edi);
esi=esi-edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=ecx;}
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de53a1;}
L1de5338:;
eax=M32(ebp,8);
ebx=(eax+edi*4);
edi=esi;
esi=M32(esp,16);
L1de5344:;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax*4+0x2a4fec4u,0);
M32(esp,24)=eax;
{u32 t=M32(esp,24);CP(0x1de5360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(ebx,0);
esp=esp+0x8u;
x1=v_d(M32(esp,24));
ebx=ebx+0x4u;
x1=S_addss(x1,v_d(M32(esp,12)));
M32(esi,4)=0x322bcc77u;
ST(0)=ST(0)*(double)MF(esp,12);
M32(esp,24)=x1[0];
MF(esi,0)=(float)ST(0);fp_pop();
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5344;}
L1de538f:;
edi=M32(ebp,12);
ecx=M32(esp,28);
edx=M32(ebp,16);
M32(esp,16)=esi;
esi=M32(esp,36);
L1de53a1:;
eax=(esi+edi);
ecx=ecx-esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
M32(ebp,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de5324;}
L1de53bb:;
ebx=M32(esp,32);
ecx=M32(esp,20);
esi=M32(ebp,24);
L1de53c6:;
esp-=4;M32(esp,0)=ebx;
g_x7=x7;CP(0x1de53cc)g_esp=esp;eax=f_1de4b60(ecx,0);esp+=8;x7=g_x7;
eax=esi;
edi=0;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de5468;}
L1de53e4:;
ecx=0;
edx=ebx;
esi=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5400;}
L1de53ee:;

L1de53f0:;
eax=esi;
ecx=ecx+ecx;
eax=eax&0x1u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de53f0;}
L1de5400:;
eax=M32(esp,20);
eax=M32(eax,344);
x1=v_d(M32(eax+ecx*8,4));
x0=v_d(M32(eax+ecx*8,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1de5433;}
L1de542d:;
x0=S_sqrtsd(x0,x0);
goto L1de5438;
L1de5433:;
g_x0=x0;CP(0x1de5438)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de5438:;
eax=M32(ebp,20);
x1=(V){0,0,0,0};
ecx=M32(esp,36);
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,v_d(M32(0x39906f8u,0)));
x0=S_minss(x0,x1);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de53e4;}
L1de5468:;
edx=M32(ebp,36);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de54f5;}
L1de5475:;
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de54ed;}
L1de547f:;
esi=M32(ebp,32);
x4=v_d(M32(0x398f7b0u,0));
x6=v_d(M32(0x398fc00u,0));
edi=M32(ebp,20);
L1de5495:;
x2=v_d(M32(edi+eax*4,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1de54cc;}
L1de549f:;
x1=(V){0,0,0,0};
x3=S_addss(x3,x2);
x1=S_cvtsi2ss(x1,(i32)esi);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x1=S_mulss(x1,x6);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x1=S_divss(x1,x0);
x1=S_mulss(x1,x2);
x5=S_addss(x5,x1);
L1de54cc:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5495;}
L1de54d1:;
{double a=v_f(x3),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>db))){goto L1de54ed;}
L1de54da:;
x5=S_divss(x5,x3);
eax=0;
M32(edx,0)=x5[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x7=x7;return eax;
L1de54ed:;
M32(edx,0)=0x0u;
eax=0;
L1de54f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x7=x7;return eax;
}
u32 f_1de5500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de5500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,480);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5534;}
L1de5515:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de552a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,480)=0x0u;
L1de5534:;
eax=M32(ebx,348);
M32(ebx,620)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5567;}
L1de5548:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de555d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,348)=0x0u;
L1de5567:;
eax=0x20u;
M32(ebx,344)=0x0u;
ebx=ebx+0x160u;
M32(ebp-0x4u,0)=eax;

L1de5580:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5681;}
L1de558a:;
esi=M32(0x3cf3208u,0);
M32(ebp-0x8u,0)=0x0u;
esi=M32(esi,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de55c1;}
L1de55a7:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1de55c1:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de55d9;}
L1de55d1:;
ecx=M32(edi-0x4u,0);
eax=M32(edi-0x8u,0);
goto L1de55f1;
L1de55d9:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de55e9;}
L1de55e2:;
eax=M32(edi,0);
ecx=M32(ebp-0x8u,0);
goto L1de55f1;
L1de55e9:;
eax=M32(edi-0x4u,0);
ecx=0;
eax=eax&0xfffffffcu;
L1de55f1:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,448);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5616;}
L1de5601:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1de5614)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1de5649;
L1de5616:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de563c;}
L1de561f:;
eax=M32(edi,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1de562b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1de563a)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1de5649;
L1de563c:;
ecx=M32(esi,452);
edx=edi;
CP(0x1de5649)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1de5649:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de565a;}
L1de5653:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1de565a:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de5678;}
L1de5663:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1de5678)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de5678:;
eax=M32(ebp-0x4u,0);
M32(ebx,0)=0x0u;
L1de5681:;
M32(ebx,140)=0x0u;
ebx=ebx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1de5580;}
L1de569a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de56b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de56b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=esi;
eax=M32(esi+0x8300u,0);
edi=M32(esi+0x82fcu,0);
M32(esp,76)=eax;
eax=M32(ebp,16);
eax=eax*ebx;
M32(esp,24)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de56ee)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,632);
esp=esp+0xcu;
ecx=M32(esi,628);
M32(esp,48)=eax;
eax=0;
M32(esp,36)=ecx;
M32(esp,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de576b;}
L1de570f:;
edi=(esi+352);
L1de5715:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5757;}
L1de571a:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1c8u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39345a0u;
esp-=4;M32(esp,0)=0x10010u;
CP(0x1de573d)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5ae5;}
L1de5747:;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
M32(edi,140)=eax;
eax=M32(esp,40);
L1de5757:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(esp,40)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5715;}
L1de5763:;
ecx=M32(esp,36);
edi=M32(esp,24);
L1de576b:;
{u32 a=ebx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5779;}
L1de5771:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5885;}
L1de5779:;
eax=M32(esi,128);
eax=M32(eax,1192);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
eax=M32(esi,480);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de57b5;}
L1de5796:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de57ab)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,480)=0x0u;
L1de57b5:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1dbu;
ecx=M32(eax,324);
eax=edi;
eax=eax*ebx;
esp-=4;M32(esp,0)=0x39345a0u;
eax=(eax*4+16);
esp-=4;M32(esp,0)=eax;
CP(0x1de57e0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,480)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5ae5;}
L1de57ee:;
ecx=M32(esp,36);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
M32(esi,628)=edi;
edi=M32(esp,24);
M32(esi,620)=eax;
M32(esi,624)=0x0u;
M32(esi,632)=ebx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5885;}
L1de581c:;
eax=M32(esi,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5845;}
L1de5826:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de583b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,348)=0x0u;
L1de5845:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1edu;
ecx=M32(eax,324);
eax=(edi*8+16);
esp-=4;M32(esp,0)=0x39345a0u;
esp-=4;M32(esp,0)=eax;
CP(0x1de586b)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,348)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5ae5;}
L1de5879:;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
M32(esi,344)=eax;
L1de5885:;
ecx=0;
edx=ebx;
M32(esp,20)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de5a27;}
L1de5895:;
eax=(edx*4);
M32(esp,72)=eax;
M32(esp,40)=eax;


L1de58b0:;
ebx=M32(ebp,8);
edi=M32(esi,624);
M32(esp,16)=ebx;
ebx=M32(ebp,16);
M32(esp,36)=ebx;
M32(esp,32)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5a0f;}
L1de58d0:;
ecx=M32(esi,628);
eax=ecx;
eax=eax-edi;
edi=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
ecx=ecx*M32(esp,20);
eax=M32(esi,620);
M32(esp,48)=edi;
ecx=ecx+M32(esp,32);
ebx=(eax+ecx*4);
ecx=0;
M32(esp,68)=ebx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de59a7;}
L1de5906:;
ecx=M32(ebp,20);
edx=(ebx+8);
edi=M32(esp,20);
esi=ecx;
eax=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=(eax+edi*4);
eax=(edi+ecx*2);
edi=M32(esp,16);
eax=eax+ecx;
eax=(edi+eax*4);
M32(esp,56)=eax;
eax=M32(esp,20);
eax=(eax+ecx*2);
ecx=edi;
edi=M32(esp,56);
eax=(ecx+eax*4);
M32(esp,60)=eax;
eax=M32(esp,40);
eax=eax+ecx;
M32(esp,28)=eax;
eax=M32(esp,48);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
ecx=(eax*4);
M32(esp,64)=ecx;
ecx=M32(esp,60);
L1de5968:;
eax=M32(ebx,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
ebx=ebx+esi;
eax=M32(esp,28);
{u32 t=(esp+28),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx-0x14u,0)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx-0x10u,0)=eax;
eax=M32(edi,0);
edi=edi+esi;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx-0xcu,0)=eax;
if((fa!=fb)){goto L1de5968;}
L1de5994:;
ecx=M32(esp,64);
edi=M32(esp,48);
ebx=M32(esp,68);
esi=M32(esp,52);
edx=M32(ebp,20);
L1de59a7:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de59d0;}
L1de59ab:;
esi=M32(esp,72);
eax=ecx;
eax=eax*edx;
edx=M32(esp,16);
eax=eax+M32(esp,20);
edx=(edx+eax*4);

L1de59c0:;
eax=M32(edx,0);
edx=edx+esi;
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de59c0;}
L1de59cc:;
esi=M32(esp,52);
L1de59d0:;
ecx=M32(esp,16);
eax=edi;
eax=eax*M32(ebp,20);
{u32 t=(esp+36),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(esp,36);
ecx=(ecx+eax*4);
eax=M32(esp,32);
eax=eax+edi;
M32(esp,16)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,628);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1de59f0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
edx=M32(ebp,20);
M32(esp,32)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de58d0;}
L1de5a07:;
ecx=M32(esp,20);
eax=M32(esp,40);
L1de5a0f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
M32(esp,20)=ecx;
M32(esp,40)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de58b0;}
L1de5a23:;
edi=M32(esp,24);
L1de5a27:;
eax=M32(ebp,16);
{u32 t=(esi+624),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,624);
ecx=M32(esi,628);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5a48;}
L1de5a40:;
eax=eax-ecx;
M32(esi,624)=eax;
L1de5a48:;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=(eax+ecx);
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=M32(esi,128);
ebx=0;
M32(esp,72)=ecx;
eax=M32(eax,1184);
M32(esp,68)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de5ac9;}
L1de5a6a:;
edi=(esi+636);
L1de5a70:;
ecx=M32(esi,628);
edx=(esp+52);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
eax=M32(esi,620);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,68)=0x0u;
{u32 t=M32(edi-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
ecx=ecx*ebx;
eax=(eax+ecx*4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
g_x7=x7;CP(0x1de5aab)g_esp=esp;eax=f_1de5290(ecx,0);esp+=36;x7=g_x7;
x0=v_d(M32(esp,52));
edi=(edi+4);
edx=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(esp,68);
M32(edi-0x4u,0)=x0[0];
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5a70;}
L1de5ac5:;
edi=M32(esp,24);
L1de5ac9:;
eax=M32(ebp,24);
M32(esi,484)=edi;
M32(esi,488)=edx;
M32(eax,0)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de5ae5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de5b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1de5b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
esi=0;
M32(esp,12)=ebx;
edi=(ebx+764);

L1de5b20:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_mulss(x0,v_d(M32(0x398f7b8u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de5b3f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(edi+4);
M32(edi-0x4u,0)=x0[0];
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5b20;}
L1de5b54:;
ebx=M32(ebx,164);
edi=0;
{u32 a=M32(ebx,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de5bbe;}
L1de5b61:;
edx=M32(esp,12);
L1de5b65:;
eax=M32(ebx,76);
ecx=M32(eax+edi*4,0);
{u32 a=M32(ecx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5bb2;}
L1de5b70:;
eax=M32(ecx,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1de5bd7;}
L1de5b77:;
{u32 a=edi,b=M32(ebx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de5bd7;}
L1de5b7c:;
{u32 a=M32(ebx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5bc9;}
L1de5b82:;
esi=M32(ecx,40);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,44);
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=M32(esp,12);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,132)=eax;
if(((i32)fa<=(i32)fb)){ecx=esi;}
edx=(eax+132);
eax=M32(ebx,84);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1de5baa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de5bc0;}
L1de5bae:;
edx=M32(esp,12);
L1de5bb2:;
ebx=M32(edx,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de5b65;}
L1de5bbe:;
eax=0;
L1de5bc0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de5bc9:;
eax=0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de5bd7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de5bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1de5bfd)g_esp=esp;eax=f_1de5500(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de5c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de5c2c)g_esp=esp;eax=f_1de56b0(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de5c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c54;}
L1de5c40:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5c8f;}
L1de5c45:;
eax=M32(ebp,16);
M32(ecx+0x8300u,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de5c54:;
eax=M32(ebp,16);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c5e:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c65:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c6c:;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c73:;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c7a:;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c81:;
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c88:;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5c98;}
L1de5c8f:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de5c98:;
M32(ecx+0x82fcu,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de5cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de5cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de5cfa;}
L1de5cc0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de5cce;}
L1de5cc5:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de5cce:;
eax=M32(ebp,16);
ecx=M32(edx+0x8300u,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5d20;}
L1de5ce0:;
{u32 t=M32(edx+0x8300u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de5cf1)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de5cfa:;
eax=M32(ebp,16);
ecx=M32(edx+0x82fcu,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5d20;}
L1de5d0c:;
{u32 t=M32(edx+0x82fcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de5d1d)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1de5d20:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de5d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1de5d42;}
L1de5d39:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1de5d42:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,16);
ecx=ecx+0x1e4u;
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x88u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5d70;}
L1de5d62:;
esp-=4;M32(esp,0)=0x3934610u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de5d6d)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1de5d70:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de5d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de5d92;}
L1de5d89:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de5d92:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(edx,636);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5dca;}
L1de5da9:;
x0=v_d(M32(edx,636));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de5dc7)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de5dca:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de5dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
ecx=M32(ebp,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de5dea;}
L1de5dde:;
M32(eax,0)=0x3u;
M32(ecx,0)=0x2u;
L1de5dea:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0x340u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
eax=(ebx+828);
if(((i32)fr==0)){eax=edx;}
M32(eax,0)=edi;
eax=M32(ebp,32);
ecx=M32(ecx,0);
M32(ebp,24)=ecx;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de5e4c;}
L1de5e14:;
esp-=4;M32(esp,0)=esi;
switch(eax){case 0:goto L1de5e1c;case 1:goto L1de5e23;case 2:goto L1de5e2a;case 3:case 4:goto L1de5e31;default:BADJMP(0x1de5e15,eax);}
L1de5e1c:;
esi=0x8u;
goto L1de5e36;
L1de5e23:;
esi=0x10u;
goto L1de5e36;
L1de5e2a:;
esi=0x18u;
goto L1de5e36;
L1de5e31:;
esi=0x20u;
L1de5e36:;
eax=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edi=eax;
{u32 n=3,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
ecx=M32(ebp,24);
esi=M32(esp,0);esp+=4;
L1de5e4c:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx*edi;
esp-=4;M32(esp,0)=0x7bu;
esp-=4;M32(esp,0)=0x3934620u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1de5e6b)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
ecx=(ebx+832);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x344u;
edi=M32(esp,0);esp+=4;
if(((i32)fr==0)){ecx=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
ecx=0x26u;
if(((i32)fr==0)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de5eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x344u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=(eax+832);
if(((i32)fr==0)){esi=ecx;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de5ee8;}
L1de5ecd:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de5ee2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1de5ee8:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de5ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
eax=M32(ecx,8);
edx=M32(ecx,832);
esi=M32(ecx,836);
if(((i32)fr==0)){goto L1de5f1e;}
L1de5f11:;
esp-=4;M32(esp,0)=edx;
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1de5f19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de5f1e:;
esp-=4;M32(esp,0)=edx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1de5f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de5f30:;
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
M32(esi,0)=0x3934820u;
if(((i8)fr==0)){goto L1de5f67;}
L1de5f57:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1de5f64)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1de5f67:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de5f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1de5f80:;
eax=M32(ecx,88);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1de5fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de5fd0:;
eax=0x29u;
esp+=12;g_esp=esp;return eax;
}
u32 f_1de5ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de5ff0:;
x0=(V){0,0,0,0};
M32(0x3f157b8u,0)=0x3u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39346a8u;
esp-=4;M32(esp,0)=0x3f157bcu;
M64(0x3f157bcu,0)=v_lo64(x0);
M64(0x3f157c4u,0)=v_lo64(x0);
M64(0x3f157ccu,0)=v_lo64(x0);
M64(0x3f157d4u,0)=v_lo64(x0);
M64(0x3f157dcu,0)=v_lo64(x0);
M64(0x3f157e4u,0)=v_lo64(x0);
M64(0x3f157ecu,0)=v_lo64(x0);
M64(0x3f157f4u,0)=v_lo64(x0);
CP(0x1de604e)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3f157ccu;
CP(0x1de605f)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(0x3f157dcu,0)=0x3766da3u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39346e0u;
esp-=4;M32(esp,0)=0x3f156e4u;
M32(0x3f157e0u,0)=0x0u;
M64(0x3f156e4u,0)=v_lo64(x0);
M64(0x3f156ecu,0)=v_lo64(x0);
M64(0x3f156f4u,0)=v_lo64(x0);
M64(0x3f156fcu,0)=v_lo64(x0);
M64(0x3f15704u,0)=v_lo64(x0);
M64(0x3f1570cu,0)=v_lo64(x0);
M64(0x3f15714u,0)=v_lo64(x0);
M64(0x3f1571cu,0)=v_lo64(x0);
M32(0x3f156e0u,0)=0x0u;
CP(0x1de60d1)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39315c0u;
esp-=4;M32(esp,0)=0x3f156f4u;
CP(0x1de60e2)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(0x3f15704u,0)=0x39346bcu;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3934714u;
esp-=4;M32(esp,0)=0x3f15774u;
M32(0x3f15708u,0)=0xc2a00000u;
M32(0x3f1570cu,0)=0x0u;
M32(0x3f15710u,0)=0x0u;
M32(0x3f15714u,0)=0x1u;
M64(0x3f15774u,0)=v_lo64(x0);
M64(0x3f1577cu,0)=v_lo64(x0);
M64(0x3f15784u,0)=v_lo64(x0);
M64(0x3f1578cu,0)=v_lo64(x0);
M64(0x3f15794u,0)=v_lo64(x0);
M64(0x3f1579cu,0)=v_lo64(x0);
M64(0x3f157a4u,0)=v_lo64(x0);
M64(0x3f157acu,0)=v_lo64(x0);
M32(0x3f15770u,0)=0x0u;
CP(0x1de6172)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39315c0u;
esp-=4;M32(esp,0)=0x3f15784u;
CP(0x1de6183)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x48u;
M32(0x3f15794u,0)=0x39346ecu;
x0=(V){0,0,0,0};
M32(0x3f15798u,0)=0xc2a00000u;
M32(0x3f1579cu,0)=0x0u;
M32(0x3f157a0u,0)=0xc2a00000u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x393144cu;
esp-=4;M32(esp,0)=0x3f1572cu;
M32(0x3f157a4u,0)=0x1u;
M64(0x3f1572cu,0)=v_lo64(x0);
M64(0x3f15734u,0)=v_lo64(x0);
M64(0x3f1573cu,0)=v_lo64(x0);
M64(0x3f15744u,0)=v_lo64(x0);
M64(0x3f1574cu,0)=v_lo64(x0);
M64(0x3f15754u,0)=v_lo64(x0);
M64(0x3f1575cu,0)=v_lo64(x0);
M64(0x3f15764u,0)=v_lo64(x0);
M32(0x3f15728u,0)=0x2u;
CP(0x1de6216)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3f1573cu;
CP(0x1de6227)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(0x3f1574cu,0)=0x3934788u;
M32(0x3f15750u,0)=0x1u;
eax=0x3cf3748u;
M32(0x3f15754u,0)=0x0u;
esp+=4;SG(edx);return eax;
}
u32 f_1de6250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de6250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,24);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebx,4)=eax;
eax=M32(ebp,28);
M32(ebx,20)=eax;
eax=(esi+edx);
M32(ebx,24)=eax;
eax=(edi+edi);
M32(ebx,28)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x87u;
M32(ebx,8)=edi;
M32(ebx,12)=esi;
M32(ebx,16)=edx;
ecx=M32(eax,324);
eax=(edi*4+20);
esp-=4;M32(esp,0)=0x3934720u;
esp-=4;M32(esp,0)=eax;
CP(0x1de62a8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de62bb;}
L1de62ae:;
edi=M32(esp,0);esp+=4;
M32(ebx,44)=eax;
eax=(ecx+38);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
L1de62bb:;
eax=(ecx+19);
{u32 b=0xfffffff0u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(eax-0x4u,0)=ecx;
M32(ebx,44)=eax;
if(!((i32)fr==0)){goto L1de62d5;}
L1de62c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
L1de62d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
}
u32 f_1de62e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de62e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6308;}
L1de62ea:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1de6301)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,44)=0x0u;
L1de6308:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1de6310:;
eax=M32(ecx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
CP(0x1de6321)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de6330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de6634;}
L1de6347:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6634;}
L1de6352:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6634;}
L1de635d:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6634;}
L1de6368:;
esp-=4;M32(esp,0)=ebx;
M32(edi,16)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(edi,44)=esi;
{u32 t=M32(eax,0);CP(0x1de6378)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x29u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de661b;}
L1de6381:;
eax=M32(edi,4);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
edx=M32(eax+0x10f90u,0);
eax=M32(edi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
ebx=eax;
M32(ebp-0x20u,0)=edx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x50u,0)=eax;
ecx=(eax*4);
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x38u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de63d1;}
L1de63bb:;
M32(ebp-0x4cu,0)=0x3u;
M32(ebp-0x40u,0)=0x3u;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=edx;
goto L1de63f0;
L1de63d1:;
M32(ebp-0x4cu,0)=0x7u;
M32(ebp-0x40u,0)=0x6u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x30u,0)=0x1u;
L1de63f0:;
ecx=esi;
edx=0;
esi=(ebp-0x50u);
L1de63f7:;
ebx=M32(esi,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6407;}
L1de63fe:;
eax=M32(esi,0);
eax=eax*ebx;
ecx=ecx-eax;
goto L1de6409;
L1de6407:;
ecx=0;
L1de6409:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,20)=edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de6419;}
L1de6412:;
esi=esi+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1de63f7;}
L1de6419:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x11fu;
ecx=M32(eax,324);
eax=M32(edi,16);
eax=eax*edx;
esp-=4;M32(esp,0)=0x3934720u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1de6441)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6626;}
L1de644c:;
ebx=0;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de661b;}
L1de6457:;
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 a=M32(edi,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6611;}
L1de6465:;
eax=M32(ebp-0x20u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de64c2;}
L1de6474:;
eax=(esi+esi*2);
{u32 a=M32(ebp+eax*4-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de64c2;}
L1de647e:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x132u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934720u;
esp-=4;M32(esp,0)=0x6cu;
CP(0x1de649e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de64f0;}
L1de64a4:;
M32(edx,0)=0x39347c0u;
ecx=(edx+92);
M32(edx,88)=0x0u;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(ecx,8)=0x0u;
goto L1de64f2;
L1de64c2:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12du;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934720u;
esp-=4;M32(esp,0)=0x58u;
CP(0x1de64e2)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de64f0;}
L1de64e8:;
M32(edx,0)=0x39347fcu;
goto L1de64f2;
L1de64f0:;
edx=0;
L1de64f2:;
ecx=M32(edi,20);
eax=M32(edi,48);
ecx=ecx*ebx;
ecx=ecx+esi;
M32(eax+ecx*4,0)=edx;
ecx=M32(edi,20);
eax=M32(edi,48);
ecx=ecx*ebx;
ecx=ecx+esi;
edx=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6626;}
L1de6519:;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebp-0x48u);
eax=eax+ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x50u);
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de6596;}
L1de654c:;
eax=M32(ebp+ecx-0x4cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);CP(0x1de656c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de661d;}
L1de6574:;
ecx=M32(edi,20);
eax=M32(edi,48);
edi=M32(ebp-0x4u,0);
ecx=ecx*ebx;
ecx=ecx+esi;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
edx=M32(eax,4);
eax=M32(ebp-0x24u,0);
eax=eax*M32(edi,0);
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
goto L1de65d9;
L1de6596:;
eax=M32(ebp,20);
eax=eax-M32(ebp-0x8u,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1de65ab);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);CP(0x1de65bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de661d;}
L1de65c3:;
ecx=M32(edi,20);
eax=M32(edi,48);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx*ebx;
ecx=ecx+esi;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
edx=M32(eax,4);
L1de65d9:;
eax=M32(edi,16);
eax=eax*M32(ebp-0x8u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
eax=eax+ebx;
eax=(edi+eax*2);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1de65f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de661d;}
L1de65f7:;
eax=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x4u,0);
eax=M32(ebp+eax-0x4cu,0);
eax=eax*M32(ecx,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6465;}
L1de6611:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6457;}
L1de661b:;
eax=0;
L1de661d:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1de6626:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1de6634:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1de6650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de6650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de66f4;}
L1de6661:;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ebx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de66d5;}
L1de666c:;
esp-=4;M32(esp,0)=edi;

L1de6670:;
eax=M32(ebx,20);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de66cb;}
L1de6679:;

L1de6680:;
ecx=M32(ebx,48);
eax=eax*esi;
eax=eax+edi;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de66c3;}
L1de668f:;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1de6694)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,20);
eax=M32(ebx,48);
ecx=ecx*esi;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+edi;
esi=M32(eax+ecx*4,0);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,28);CP(0x1de66ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1de66c0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x4u,0);
L1de66c3:;
eax=M32(ebx,20);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6680;}
L1de66cb:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6670;}
L1de66d4:;
edi=M32(esp,0);esp+=4;
L1de66d5:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1de66ec)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,48)=0x0u;
esi=M32(esp,0);esp+=4;
L1de66f4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1de66fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de6702;}
L1de66ff:;
M32(ebx,20)=eax;
L1de6702:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de6710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de6710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb095u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x138u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
edi=0x1u;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,12));
M8(ebp-0xdu,0)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1de6748;}
L1de6745:;
edi=M32(esi,16);
L1de6748:;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=edi;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x34u,0)=0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
MV(ebp-0x30u,0)=x0;
M32(ebp-0x20u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x1de677f)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x1de6791)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de67c4;}
L1de6797:;
eax=M32(esi,8);
edx=0;
esi=M32(ebp-0x44u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
L1de67a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de67ad;}
L1de67a9:;
eax=0;
goto L1de67b0;
L1de67ad:;
eax=M32(esi,8);
L1de67b0:;
eax=eax+edx;
edx=edx+M32(ebp-0x1cu,0);
M32(ebp+ecx*4-0xc4u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de67a5;}
L1de67c1:;
esi=M32(ebp-0x18u,0);
L1de67c4:;
ecx=0;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6800;}
L1de67cb:;
eax=M32(esi,8);
edx=0;
edi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;

L1de67e0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de67e8;}
L1de67e4:;
eax=0;
goto L1de67eb;
L1de67e8:;
eax=M32(edi,8);
L1de67eb:;
eax=eax+edx;
edx=edx+M32(ebp-0x18u,0);
M32(ebp+ecx*4-0x144u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de67e0;}
L1de67fd:;
edi=M32(ebp-0x14u,0);
L1de6800:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efacu,0);
ecx=(ebp-0xc4u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1de681b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(esi,28));
edi=0;
x0=v_d(M32(esi,36));
esp=esp+0x14u;
x6=v_d(M32(esi,24));
x4=(V){0,0,0,0};
x3=v_d(M32(0x398f880u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp,8)=edi;
M32(ebp-0x1cu,0)=x6[0];
M32(ebp-0x14u,0)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de6863;}
L1de6853:;
x2=x0;
edi=0x80u;
x2=S_subss(x2,x1);
x2=S_mulss(x2,x3);
L1de6863:;
x0=v_d(M32(esi,32));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de6888;}
L1de6871:;
x5=x0;
M32(ebp,8)=0x80u;
x5=S_subss(x5,x6);
x5=S_mulss(x5,x3);
M32(ebp-0x14u,0)=x5[0];
L1de6888:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de68bf;}
L1de688c:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1de68bf;}
L1de6891:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de689c;}
L1de6898:;
ecx=0;
goto L1de689f;
L1de689c:;
ecx=M32(eax,8);
L1de689f:;
eax=M32(esi,8);
eax=eax*M32(esi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1de68b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(ebp-0x1cu,0));
esp=esp+0xcu;
goto L1de6948;
L1de68bf:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de690c;}
L1de68c5:;
edx=0;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6900;}
L1de68cc:;

L1de68d0:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,16)=0x0u;
eax=edx;
x0=x1;
if(!((i8)fr==0)){eax=M32(ebp,16);}
eax=M32(ebp+eax*4-0xc4u,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(ebp+edx*4-0x144u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax+ecx*4,0)=x0[0];
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de68d0;}
L1de6900:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=x2;
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de68c5;}
L1de690c:;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de6948;}
L1de6911:;
edx=0;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6942;}
L1de6918:;
edi=0;
eax=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
x0=x1;
if(!((i8)fr==0)){eax=edi;}
eax=M32(ebp+eax*4-0xc4u,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(ebp+edx*4-0x144u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax+ecx*4,0)=x0[0];
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6918;}
L1de6942:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6911;}
L1de6948:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0x14u,0));
ecx=(ebp-0xc4u);
eax=M32(esi,0);
esp=esp-0x8u;
M32(esp,4)=x0[0];
M32(esp,0)=x6[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x144u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,8);CP(0x1de6973)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de6a34;}
L1de6980:;
ecx=M32(esi,16);
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6a08;}
L1de6989:;

L1de6990:;
ecx=M32(esi,20);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6a00;}
L1de6999:;
eax=0;
edx=ebx;
{u8 a=M8(ebp-0xdu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
M32(ebp-0x18u,0)=edx;

L1de69b0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,48);
x0=v_d(M32(ebp-0x14u,0));
esp=esp-0x8u;
ecx=ecx*ebx;
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
ecx=ecx+edi;
M32(esp,0)=x0[0];
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp+ebx*4-0x144u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ecx*4,0);
{u32 t=M32(ebp+edx*4-0xc4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1de69ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de6a34;}
L1de69f5:;
ecx=M32(esi,20);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de69b0;}
L1de6a00:;
ecx=M32(esi,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6990;}
L1de6a08:;
eax=M32(esi,32);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M32(esi,24)=eax;
eax=M32(esi,36);
M32(esi,28)=eax;
eax=M32(0x415efacu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x144u);
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1de6a2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
edx=0;
M32(ebp,16)=edx;
L1de6a34:;
M8(ebp-0x4u,0)=0x6u;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6a7a;}
L1de6a3f:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6a4c;}
L1de6a46:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1de6a4c:;
if(!((i32)fr==0)){goto L1de6a7a;}
L1de6a4e:;
esi=M32(ebx,12);
ecx=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6a6c;}
L1de6a58:;
esp=esp-0x8u;
ecx=(ecx+0x10784u);
esp-=4;M32(esp,0)=esi;
CP(0x1de6a67)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,16);
goto L1de6a7a;
L1de6a6c:;
eax=M32(ecx+0x10540u,0);
M32(ebx,0)=eax;
M32(ecx+0x10540u,0)=ebx;
L1de6a7a:;
M32(ebp-0x4u,0)=0x7u;
ebx=M32(ebp-0x44u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ad4;}
L1de6a88:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de6a95;}
L1de6a8f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1de6a95:;
if(!((i32)fr==0)){goto L1de6ad4;}
L1de6a97:;
eax=M32(ebx,12);
ecx=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ac6;}
L1de6aa1:;
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1de6ab0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1de6ac6:;
eax=M32(ecx+0x10540u,0);
M32(ebx,0)=eax;
M32(ecx+0x10540u,0)=ebx;
L1de6ad4:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1de6af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de6af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,28);
esi=M32(eax+ecx*4,292);
CP(0x1de6b11)g_esp=esp;eax=f_1de5ff0(0,0);esp+=4;edx=RG(edx);
ecx=M32(0x3cf3208u,0);
ebx=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x219u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x3934720u;
esp-=4;M32(esp,0)=0x34u;
CP(0x1de6b34)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ca1;}
L1de6b3e:;
M32(ecx,8)=0x0u;
M32(ecx,4)=esi;
M32(ecx,0)=0x39347e4u;
M8(ecx,12)=0x1u;
M32(ecx,16)=0x2u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x3f800000u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x3f800000u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
eax=M32(esi,1192);
esi=0;
M32(ecx,8)=eax;
M32(edi,4)=ecx;
{u32 a=M32(ebx,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6c88;}
L1de6ba8:;
x2=v_q(M64(0x3990710u,0));
x3=v_d(M32(0x3990ab8u,0));
L1de6bb8:;
eax=M32(ebx,76);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de6be8;}
L1de6bc5:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de6c7e;}
L1de6bce:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de6c93;}
L1de6bd7:;
{u32 a=M32(ecx,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(eax,12)=(u8)ecx;
goto L1de6c7e;
L1de6be8:;
x1=v_d(M32(ecx,48));
eax=esi;
edi=M32(edi,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de6c41;}
L1de6bf7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de6c93;}
L1de6c00:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de6c17;}
L1de6c0d:;
x0=(V){0,0,0,0};
M32(edi,36)=x0[0];
goto L1de6c7b;
L1de6c17:;
x1=S_divss(x1,x3);
x0=x2;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de6c26)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990710u,0));
x3=v_d(M32(0x3990ab8u,0));
x0=S_cvtsd2ss(x0,x0);
M32(edi,36)=x0[0];
goto L1de6c7b;
L1de6c41:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de6c53;}
L1de6c4e:;
x0=(V){0,0,0,0};
goto L1de6c76;
L1de6c53:;
x1=S_divss(x1,x3);
x0=x2;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de6c62)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990710u,0));
x3=v_d(M32(0x3990ab8u,0));
x0=S_cvtsd2ss(x0,x0);
L1de6c76:;
M32(edi,32)=x0[0];
L1de6c7b:;
edi=M32(ebp,8);
L1de6c7e:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6bb8;}
L1de6c88:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de6c93:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de6ca1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de6cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb0bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,4);
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1de6cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){esi=edi;}
M32(ebp,8)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1de6cf1)g_esp=esp;eax=f_1de6650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6d03;}
L1de6cfc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,16);CP(0x1de6d03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de6d03:;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,324);
CP(0x1de6d1f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de6d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb0ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
edi=M32(edi,4);
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1de6d6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){esi=edi;}
M32(ebp,8)=esi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de6dc1;}
L1de6d84:;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6dba;}
L1de6d8a:;
esi=0;
esp-=4;M32(esp,0)=ebx;

L1de6d90:;
ebx=0;
{u32 a=M32(edi,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de6db0;}
L1de6d97:;
ecx=M32(edi,20);
eax=M32(edi,48);
ecx=ecx*esi;
ecx=ecx+ebx;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1de6daa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6d97;}
L1de6db0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de6d90;}
L1de6db6:;
esi=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
L1de6dba:;
M32(edi,40)=0x0u;
L1de6dc1:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6dd3;}
L1de6dcc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,16);CP(0x1de6dd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de6dd3:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1de6df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb0fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
M32(ebp,8)=edi;
if((fa!=fb)){goto L1de6ef8;}
L1de6e1e:;
eax=M32(0x3cf3208u,0);
ecx=M32(ecx,28);
esi=M32(0x28b6220u,0);
ebx=M32(eax+ecx*4,292);
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6e40;}
L1de6e3d:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1de6e40:;
eax=M32(ebx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6e4d;}
L1de6e4a:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1de6e4d:;
eax=M32(edi,0);
ecx=edi;
esi=0;
eax=M32(eax,12);
{u32 t=eax;CP(0x1de6e58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){esi=edi;}
M32(ebp,12)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1de6e6e)g_esp=esp;eax=f_1de6650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6eaf;}
L1de6e75:;
ecx=M32(ebx,1192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6eaf;}
L1de6e7f:;
eax=(ecx-0x1u);
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de6eaf;}
L1de6e86:;
eax=M16(edx,0);
edx=0;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,20);
eax=eax+0xfffffffeu;
edi=(ecx+ecx);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1de6e97);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1de6eab)g_esp=esp;eax=f_1de6330(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1de6eb1;
L1de6eaf:;
edi=0;
L1de6eb1:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ec3;}
L1de6ebc:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,16);CP(0x1de6ec3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de6ec3:;
eax=M32(ebx+0x10ed4u,0);
esi=M32(0x28b6214u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ed6;}
L1de6ed3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1de6ed6:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de6ee3;}
L1de6ee0:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1de6ee3:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de6ef8:;
ecx=M32(ebp-0xcu,0);
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L1de6f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
eax=M32(ebp,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de6f84;}
L1de6f26:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de6f37;}
L1de6f2b:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1de6f37:;
x0=v_d(M32(0x399110cu,0));
x1=v_d(M32(ebp,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de6f5a;}
L1de6f49:;
x0=(V){0,0,0,0};
eax=0;
M32(esi,36)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1de6f5a:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de6f72)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=0;
M32(esi,36)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1de6f84:;
x0=v_d(M32(0x399110cu,0));
x1=v_d(M32(ebp,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de6fa7;}
L1de6f96:;
x0=(V){0,0,0,0};
eax=0;
M32(esi,32)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1de6fa7:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de6fbf)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=0;
M32(esi,32)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1de6fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de6fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
ecx=M32(eax,4);
eax=M32(ebp,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de701b;}
L1de6ff4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1de7004;}
L1de6ff9:;
eax=0x1fu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de7004:;
x1=v_d(M32(ecx,36));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de7032;}
L1de7011:;
x0=v_d(M32(0x399110cu,0));
goto L1de7046;
L1de701b:;
x1=v_d(M32(ecx,32));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de7032;}
L1de7028:;
x0=v_d(M32(0x399110cu,0));
goto L1de7046;
L1de7032:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1de703a)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990ab8u,0)));
L1de7046:;
eax=M32(ebp,16);
M32(eax,0)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de706e;}
L1de7054:;
x0=S_cvtss2sd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3932994u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de706b)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de706e:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de7080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de7080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de709f;}
L1de7089:;
eax=M32(ebp,8);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=M32(eax,4);
M8(eax,12)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1de709f:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1de70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1de70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de70d2;}
L1de70b9:;
eax=M32(ebp,8);
ecx=0;
eax=M32(eax,4);
{u8 a=M8(eax,12),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1de70d2:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1de70e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de70e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb11du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
if((fa!=fb)){goto L1de720f;}
L1de710a:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de7124;}
L1de7111:;
ecx=M32(edx,4);
eax=M32(edi,16);
M32(ecx,0)=eax;
ecx=M32(edi,16);
CP(0x1de7121)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
M32(edx,16)=eax;
L1de7124:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de7132;}
L1de712b:;
eax=M32(eax,4);
esi=M32(eax,0);
goto L1de7134;
L1de7132:;
esi=0;
L1de7134:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=(V){0,0,0,0};
if((fa==fb)){goto L1de717b;}
L1de713d:;
edx=M32(edi,40);
ecx=edx;
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp,12);}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(edi,40)=edx;
if((fa==fb)){goto L1de71ba;}
L1de7150:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7181;}
L1de715a:;
x0=v_d(M32(edi,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7181;}
L1de7164:;
eax=0xbu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de717b:;
eax=M32(edi,44);
M32(edi,40)=eax;
L1de7181:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7283;}
L1de718f:;
x0=v_d(M32(edi,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7283;}
L1de719d:;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de7283;}
L1de71a6:;
x2=v_d(M32(edi,28));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de71d1;}
L1de71b0:;
x0=v_d(M32(edi,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de71d1;}
L1de71ba:;
eax=0xbu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de71d1:;
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de7283;}
L1de71e6:;
x0=v_d(M32(edi,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de7283;}
L1de71f8:;
eax=0x6u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de720f:;
eax=M32(edi,0);
ecx=edi;
esi=0;
eax=M32(eax,12);
{u32 t=eax;CP(0x1de721a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){esi=edi;}
M32(ebp,8)=esi;
edx=M32(ebp,16);
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
eax=M32(eax,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1de7245)g_esp=esp;eax=f_1de6710(ecx,edx);esp+=16;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de7271;}
L1de724b:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de725d;}
L1de7256:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,16);CP(0x1de725d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de725d:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de7271:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de7283;}
L1de727c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,16);CP(0x1de7283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1de7283:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de72a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1de72a0:;
x0=(V){0,0,0,0};
M32(0x3f15ad0u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x39348b8u;
M64(0x3f15ad4u,0)=v_lo64(x0);
ecx=0x3f15ad4u;
M64(0x3f15adcu,0)=v_lo64(x0);
M64(0x3f15ae4u,0)=v_lo64(x0);
M64(0x3f15aecu,0)=v_lo64(x0);
M64(0x3f15af4u,0)=v_lo64(x0);
M64(0x3f15afcu,0)=v_lo64(x0);
M64(0x3f15b04u,0)=v_lo64(x0);
M64(0x3f15b0cu,0)=v_lo64(x0);
CP(0x1de72fe)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3f15ae4u;
CP(0x1de730f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393488cu;
M32(0x3f15af4u,0)=0x39348b8u;
ecx=0x3f1596cu;
M32(0x3f15af8u,0)=0x42c80000u;
M32(0x3f15afcu,0)=0x469c4000u;
M32(0x3f15b00u,0)=0x44bb8000u;
M32(0x3f15b04u,0)=0x1u;
M64(0x3f1596cu,0)=v_lo64(x0);
M64(0x3f15974u,0)=v_lo64(x0);
M64(0x3f1597cu,0)=v_lo64(x0);
M64(0x3f15984u,0)=v_lo64(x0);
M64(0x3f1598cu,0)=v_lo64(x0);
M64(0x3f15994u,0)=v_lo64(x0);
M64(0x3f1599cu,0)=v_lo64(x0);
M64(0x3f159a4u,0)=v_lo64(x0);
M32(0x3f15968u,0)=0x0u;
CP(0x1de739c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3f1597cu;
CP(0x1de73ad)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934880u;
M32(0x3f1598cu,0)=0x393488cu;
ecx=0x3f15a8cu;
M32(0x3f15990u,0)=0x0u;
M32(0x3f15994u,0)=0x43960000u;
M32(0x3f15998u,0)=0x41a00000u;
M32(0x3f1599cu,0)=0x1u;
M64(0x3f15a8cu,0)=v_lo64(x0);
M64(0x3f15a94u,0)=v_lo64(x0);
M64(0x3f15a9cu,0)=v_lo64(x0);
M64(0x3f15aa4u,0)=v_lo64(x0);
M64(0x3f15aacu,0)=v_lo64(x0);
M64(0x3f15ab4u,0)=v_lo64(x0);
M64(0x3f15abcu,0)=v_lo64(x0);
M64(0x3f15ac4u,0)=v_lo64(x0);
M32(0x3f15a88u,0)=0x0u;
CP(0x1de743a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3f15a9cu;
CP(0x1de744b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39348a8u;
M32(0x3f15aacu,0)=0x3934880u;
ecx=0x3f1584cu;
M32(0x3f15ab0u,0)=0x0u;
M32(0x3f15ab4u,0)=0x42c80000u;
M32(0x3f15ab8u,0)=0x42200000u;
M32(0x3f15abcu,0)=0x1u;
M64(0x3f1584cu,0)=v_lo64(x0);
M64(0x3f15854u,0)=v_lo64(x0);
M64(0x3f1585cu,0)=v_lo64(x0);
M64(0x3f15864u,0)=v_lo64(x0);
M64(0x3f1586cu,0)=v_lo64(x0);
M64(0x3f15874u,0)=v_lo64(x0);
M64(0x3f1587cu,0)=v_lo64(x0);
M64(0x3f15884u,0)=v_lo64(x0);
M32(0x3f15848u,0)=0x0u;
CP(0x1de74d8)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f1585cu;
CP(0x1de74e9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934898u;
M32(0x3f1586cu,0)=0x39348a8u;
ecx=0x3f15b1cu;
M32(0x3f15870u,0)=0x41a00000u;
M32(0x3f15874u,0)=0x469c4000u;
M32(0x3f15878u,0)=0x459c4000u;
M32(0x3f1587cu,0)=0x1u;
M64(0x3f15b1cu,0)=v_lo64(x0);
M64(0x3f15b24u,0)=v_lo64(x0);
M64(0x3f15b2cu,0)=v_lo64(x0);
M64(0x3f15b34u,0)=v_lo64(x0);
M64(0x3f15b3cu,0)=v_lo64(x0);
M64(0x3f15b44u,0)=v_lo64(x0);
M64(0x3f15b4cu,0)=v_lo64(x0);
M64(0x3f15b54u,0)=v_lo64(x0);
M32(0x3f15b18u,0)=0x0u;
CP(0x1de7576)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f15b2cu;
CP(0x1de7587)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3833fd8u;
M32(0x3f15b3cu,0)=0x3934898u;
ecx=0x3f158dcu;
M32(0x3f15b40u,0)=0x41200000u;
M32(0x3f15b44u,0)=0x43480000u;
M32(0x3f15b48u,0)=0x42480000u;
M32(0x3f15b4cu,0)=0x1u;
M64(0x3f158dcu,0)=v_lo64(x0);
M64(0x3f158e4u,0)=v_lo64(x0);
M64(0x3f158ecu,0)=v_lo64(x0);
M64(0x3f158f4u,0)=v_lo64(x0);
M64(0x3f158fcu,0)=v_lo64(x0);
M64(0x3f15904u,0)=v_lo64(x0);
M64(0x3f1590cu,0)=v_lo64(x0);
M64(0x3f15914u,0)=v_lo64(x0);
M32(0x3f158d8u,0)=0x0u;
CP(0x1de7614)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f158ecu;
CP(0x1de7625)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3775530u;
M32(0x3f158fcu,0)=0x3833fd8u;
ecx=0x3f159b4u;
M32(0x3f15900u,0)=0x0u;
M32(0x3f15904u,0)=0x42c80000u;
M32(0x3f15908u,0)=0x42c80000u;
M32(0x3f1590cu,0)=0x1u;
M64(0x3f159b4u,0)=v_lo64(x0);
M64(0x3f159bcu,0)=v_lo64(x0);
M64(0x3f159c4u,0)=v_lo64(x0);
M64(0x3f159ccu,0)=v_lo64(x0);
M64(0x3f159d4u,0)=v_lo64(x0);
M64(0x3f159dcu,0)=v_lo64(x0);
M64(0x3f159e4u,0)=v_lo64(x0);
M64(0x3f159ecu,0)=v_lo64(x0);
M32(0x3f159b0u,0)=0x0u;
CP(0x1de76b2)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f159c4u;
CP(0x1de76c3)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f159d4u,0)=0x3775530u;
M32(0x3f159d8u,0)=0x0u;
M32(0x3f159dcu,0)=0x42c80000u;
M32(0x3f159e0u,0)=0x42c80000u;
M32(0x3f159e4u,0)=0x1u;
M64(0x3f15b64u,0)=v_lo64(x0);
M64(0x3f15b6cu,0)=v_lo64(x0);
M64(0x3f15b74u,0)=v_lo64(x0);
M64(0x3f15b7cu,0)=v_lo64(x0);
M64(0x3f15b84u,0)=v_lo64(x0);
M64(0x3f15b8cu,0)=v_lo64(x0);
M64(0x3f15b94u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934850u;
M64(0x3f15b9cu,0)=v_lo64(x0);
ecx=0x3f15b64u;
M32(0x3f15b60u,0)=0x0u;
CP(0x1de7750)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f15b74u;
CP(0x1de7761)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3f15b84u,0)=0x3934850u;
edx=0x3934840u;
M32(0x3f15b88u,0)=0x41a00000u;
ecx=0x3f15804u;
M32(0x3f15b8cu,0)=0x447a0000u;
M32(0x3f15b90u,0)=0x437a0000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f15b94u,0)=0x1u;
M64(0x3f15804u,0)=v_lo64(x0);
M64(0x3f1580cu,0)=v_lo64(x0);
M64(0x3f15814u,0)=v_lo64(x0);
M64(0x3f1581cu,0)=v_lo64(x0);
M64(0x3f15824u,0)=v_lo64(x0);
M64(0x3f1582cu,0)=v_lo64(x0);
M64(0x3f15834u,0)=v_lo64(x0);
M64(0x3f1583cu,0)=v_lo64(x0);
M32(0x3f15800u,0)=0x0u;
CP(0x1de77f1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f15814u;
CP(0x1de7802)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934874u;
M32(0x3f15824u,0)=0x3934840u;
ecx=0x3f15924u;
M32(0x3f15828u,0)=0xc2400000u;
M32(0x3f1582cu,0)=0x41400000u;
M32(0x3f15830u,0)=0x0u;
M32(0x3f15834u,0)=0x1u;
M64(0x3f15924u,0)=v_lo64(x0);
M64(0x3f1592cu,0)=v_lo64(x0);
M64(0x3f15934u,0)=v_lo64(x0);
M64(0x3f1593cu,0)=v_lo64(x0);
M64(0x3f15944u,0)=v_lo64(x0);
M64(0x3f1594cu,0)=v_lo64(x0);
M64(0x3f15954u,0)=v_lo64(x0);
M64(0x3f1595cu,0)=v_lo64(x0);
M32(0x3f15920u,0)=0x0u;
CP(0x1de788f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f15934u;
CP(0x1de78a0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934864u;
M32(0x3f15944u,0)=0x3934874u;
ecx=0x3f15a44u;
M32(0x3f15948u,0)=0x41a00000u;
M32(0x3f1594cu,0)=0x469c4000u;
M32(0x3f15950u,0)=0x469c4000u;
M32(0x3f15954u,0)=0x1u;
M64(0x3f15a44u,0)=v_lo64(x0);
M64(0x3f15a4cu,0)=v_lo64(x0);
M64(0x3f15a54u,0)=v_lo64(x0);
M64(0x3f15a5cu,0)=v_lo64(x0);
M64(0x3f15a64u,0)=v_lo64(x0);
M64(0x3f15a6cu,0)=v_lo64(x0);
M64(0x3f15a74u,0)=v_lo64(x0);
M64(0x3f15a7cu,0)=v_lo64(x0);
M32(0x3f15a40u,0)=0x0u;
CP(0x1de792d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f15a54u;
CP(0x1de793e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f15a64u,0)=0x3934864u;
M32(0x3f15a68u,0)=0x0u;
M32(0x3f15a6cu,0)=0x42c80000u;
M32(0x3f15a70u,0)=0x42480000u;
esp-=4;M32(esp,0)=0x10u;
edx=0x39346e0u;
M32(0x3f15a74u,0)=0x1u;
ecx=0x3f159fcu;
M64(0x3f159fcu,0)=v_lo64(x0);
M64(0x3f15a04u,0)=v_lo64(x0);
M64(0x3f15a0cu,0)=v_lo64(x0);
M64(0x3f15a14u,0)=v_lo64(x0);
M64(0x3f15a1cu,0)=v_lo64(x0);
M64(0x3f15a24u,0)=v_lo64(x0);
M64(0x3f15a2cu,0)=v_lo64(x0);
M64(0x3f15a34u,0)=v_lo64(x0);
M32(0x3f159f8u,0)=0x0u;
CP(0x1de79cb)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f15a0cu;
CP(0x1de79dc)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3934714u;
M32(0x3f15a1cu,0)=0x39346e0u;
ecx=0x3f15894u;
M32(0x3f15a20u,0)=0xc2a00000u;
M32(0x3f15a24u,0)=0x41a00000u;
M32(0x3f15a28u,0)=0xc0c00000u;
M32(0x3f15a2cu,0)=0x1u;
M64(0x3f15894u,0)=v_lo64(x0);
M64(0x3f1589cu,0)=v_lo64(x0);
M64(0x3f158a4u,0)=v_lo64(x0);
M64(0x3f158acu,0)=v_lo64(x0);
M64(0x3f158b4u,0)=v_lo64(x0);
M64(0x3f158bcu,0)=v_lo64(x0);
M64(0x3f158c4u,0)=v_lo64(x0);
M64(0x3f158ccu,0)=v_lo64(x0);
M32(0x3f15890u,0)=0x0u;
CP(0x1de7a69)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f158a4u;
CP(0x1de7a7a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x2u;
M32(0x3f158b4u,0)=0x3934714u;
M16(0x41e5096u,0)=(u16)eax;
esp=esp+0x28u;
M32(0x3f158b8u,0)=0xc2a00000u;
eax=0x41e5078u;
M32(0x3f158bcu,0)=0x41a00000u;
M32(0x3f158c0u,0)=0x0u;
M32(0x3f158c4u,0)=0x1u;
M32(0x41e5078u,0)=0x3d1a400u;
M32(0x41e5080u,0)=0x748u;
M32(0x41e5098u,0)=0x1de91a0u;
M32(0x41e5088u,0)=0x13u;
esp+=4;SG(edx);return eax;
}
u32 f_1de7af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de7af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=(esi+1800);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de7b14;}
L1de7b06:;
eax=M32(esi,128);
eax=M32(eax,1184);
M32(ebx,0)=eax;
L1de7b14:;
x1=v_d(M32(ebx,0));
ecx=(esi+344);
x1=S_cvtdq2ps(x1,x1);
M32(esi,1804)=0x0u;
g_x1=x1;CP(0x1de7b30)g_esp=esp;eax=f_1e1e090(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de7e22;}
L1de7b38:;
eax=M32(esi,128);
ecx=(esi+344);
M32(esi,356)=eax;
{u32 t=M32(eax,1192);esp-=4;M32(esp,0)=t;}
CP(0x1de7b55)g_esp=esp;eax=f_1e1e980(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de7e22;}
L1de7b5d:;
x0=v_q(M64(0x3990700u,0));
M32(esi,1064)=0x8u;
g_x0=x0;g_x2=x2;CP(0x1de7b74)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,12)=x0[0];
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x2=x2;CP(0x1de7b8b)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(esp,12));
ecx=(esi+344);
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x1));
M32(esi,1748)=eax;
CP(0x1de7bb6)g_esp=esp;eax=f_1e1ea00(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,164);
edi=0;
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de7bec;}
L1de7bc3:;
eax=M32(eax,76);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+edi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7bd8)g_esp=esp;eax=f_1de80f0(ecx,edx);esp+=12;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de7e27;}
L1de7be0:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de7bc3;}
L1de7bec:;
x0=MV(esi,1808);
edi=(esi+1752);
ecx=esi;
esp-=4;M32(esp,0)=edi;
MV(edi,0)=x0;
x0=MV(esi,1824);
MV(edi,16)=x0;
x0=MV(esi,1840);
MV(edi,32)=x0;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7c1a)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1de7c22)g_esp=esp;eax=f_1de8930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;
x1=v_d(M32(esi,1760));
x0=v_d(M32(0x3f15ab0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7c44;}
L1de7c37:;
x0=v_d(M32(0x3f15ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7c4c;}
L1de7c44:;
M32(esi,1760)=x0[0];
L1de7c4c:;
x1=v_d(M32(esi,1760));
x0=v_d(M32(ebx,0));
x3=v_d(M32(0x398ffd8u,0));
x2=v_d(M32(0x398f8e4u,0));
M32(esi,1760)=x1[0];
x1=S_addss(x1,v_d(M32(esi,1756)));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+344);
x1=S_mulss(x1,v_d(M32(0x398f80cu,0)));
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1de7c94)g_esp=esp;eax=f_1e1fb00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;
x1=v_d(M32(esi,1764));
x0=v_d(M32(0x3f15870u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7cb6;}
L1de7ca9:;
x0=v_d(M32(0x3f15874u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7cbe;}
L1de7cb6:;
M32(esi,1764)=x0[0];
L1de7cbe:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7cc6)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,16));
x0=v_d(M32(0x3f15b40u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7ce5;}
L1de7cd8:;
x0=v_d(M32(0x3f15b44u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7cea;}
L1de7ce5:;
M32(edi,16)=x0[0];
L1de7cea:;
eax=M32(edi,16);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1768)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7cfb)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,1772));
x0=v_d(M32(0x3f15900u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7d1d;}
L1de7d10:;
x0=v_d(M32(0x3f15904u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7d25;}
L1de7d1d:;
M32(esi,1772)=x0[0];
L1de7d25:;
x0=v_d(M32(esi,1772));
M32(esi,1772)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,12)=x0[0];
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de7d5b)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(esi,980)=x1[0];
x1=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de7d78)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(esi,1748));
x0=S_cvtsd2ss(x0,x0);
x1=S_cvtps2pd(x1,x1);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7d93)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1040)=x0[0];
g_x7=x7;CP(0x1de7da7)g_esp=esp;eax=f_1de8b50(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,28));
x0=v_d(M32(0x3f15b88u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7dc6;}
L1de7db9:;
x0=v_d(M32(0x3f15b8cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7dcb;}
L1de7dc6:;
M32(edi,28)=x0[0];
L1de7dcb:;
eax=M32(edi,28);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1780)=eax;
g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de7ddc)g_esp=esp;eax=f_1de83c0(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7de4)g_esp=esp;eax=f_1de8280(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(edi,44));
x0=v_d(M32(0x3f15a20u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7e03;}
L1de7df6:;
x0=v_d(M32(0x3f15a24u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7e08;}
L1de7e03:;
M32(edi,44)=x0[0];
L1de7e08:;
eax=M32(edi,44);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1796)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7e19)g_esp=esp;eax=f_1de8750(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1de7e22:;
eax=0x26u;
L1de7e27:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de7e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de7e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+8);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L1de80de;}
L1de7e40:;
x1=v_d(M32(esi,1808));
x0=v_d(M32(esi,1752));
esp-=4;M32(esp,0)=edi;
edi=(esi+1752);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7e6a;}
L1de7e60:;
esp-=4;M32(esp,0)=edi;
M32(edi,0)=x1[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7e6a)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de7e6a:;
x1=v_d(M32(esi,1812));
x0=v_d(M32(esi,1756));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7e93;}
L1de7e83:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1756)=x1[0];
CP(0x1de7e93)g_esp=esp;eax=f_1de8930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;
L1de7e93:;
x1=v_d(M32(esi,1816));
x0=v_d(M32(esi,1760));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7ebc;}
L1de7eac:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1760)=x1[0];
CP(0x1de7ebc)g_esp=esp;eax=f_1de8a10(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;
L1de7ebc:;
x1=v_d(M32(esi,1820));
x0=v_d(M32(esi,1764));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7f07;}
L1de7ed5:;
M32(esi,1764)=x1[0];
x0=v_d(M32(0x3f15870u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7ef7;}
L1de7eea:;
x0=v_d(M32(0x3f15874u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7eff;}
L1de7ef7:;
M32(esi,1764)=x0[0];
L1de7eff:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7f07)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de7f07:;
x1=v_d(M32(esi,1824));
x0=v_d(M32(esi,1768));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7f5d;}
L1de7f20:;
M32(esi,1768)=x1[0];
x1=v_d(M32(edi,16));
x0=v_d(M32(0x3f15b40u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7f47;}
L1de7f3a:;
x0=v_d(M32(0x3f15b44u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7f4c;}
L1de7f47:;
M32(edi,16)=x0[0];
L1de7f4c:;
eax=M32(edi,16);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1768)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de7f5d)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de7f5d:;
x1=v_d(M32(esi,1828));
x0=v_d(M32(esi,1772));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7f86;}
L1de7f76:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1772)=x1[0];
g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de7f86)g_esp=esp;eax=f_1de8a90(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de7f86:;
x1=v_d(M32(esi,1832));
x0=v_d(M32(esi,1776));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de7faf;}
L1de7f9f:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1776)=x1[0];
g_x7=x7;CP(0x1de7faf)g_esp=esp;eax=f_1de8b50(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de7faf:;
x1=v_d(M32(esi,1836));
x0=v_d(M32(esi,1780));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de8005;}
L1de7fc8:;
M32(esi,1780)=x1[0];
x1=v_d(M32(edi,28));
x0=v_d(M32(0x3f15b88u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de7fef;}
L1de7fe2:;
x0=v_d(M32(0x3f15b8cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de7ff4;}
L1de7fef:;
M32(edi,28)=x0[0];
L1de7ff4:;
eax=M32(edi,28);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1780)=eax;
g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de8005)g_esp=esp;eax=f_1de83c0(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de8005:;
x1=v_d(M32(esi,1840));
x0=v_d(M32(esi,1784));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de802e;}
L1de801e:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1784)=x1[0];
g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de802e)g_esp=esp;eax=f_1de83c0(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de802e:;
x1=v_d(M32(esi,1844));
x0=v_d(M32(esi,1788));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de8057;}
L1de8047:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1788)=x1[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8057)g_esp=esp;eax=f_1de8280(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de8057:;
x1=v_d(M32(esi,1848));
x0=v_d(M32(esi,1792));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de8080;}
L1de8070:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(esi,1792)=x1[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8080)g_esp=esp;eax=f_1de8750(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de8080:;
x1=v_d(M32(esi,1852));
x0=v_d(M32(esi,1796));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de80d6;}
L1de8099:;
M32(esi,1796)=x1[0];
x1=v_d(M32(edi,44));
x0=v_d(M32(0x3f15a20u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de80c0;}
L1de80b3:;
x0=v_d(M32(0x3f15a24u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de80c5;}
L1de80c0:;
M32(edi,44)=x0[0];
L1de80c5:;
eax=M32(edi,44);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,1796)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de80d6)g_esp=esp;eax=f_1de8750(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de80d6:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1de80de:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

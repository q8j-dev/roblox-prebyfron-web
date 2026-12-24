#include "web.h"
u32 f_7eac10(u32,u32);
u32 f_19663c0(u32,u32);
u32 f_1967c90(u32,u32);
u32 f_1969560(u32,u32);
u32 f_1969590(u32,u32);
u32 f_1977760(u32,u32);
u32 f_19777c0(u32,u32);
u32 f_1977800(u32,u32);
u32 f_1977860(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977940(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_197e3e0(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19aec40(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b3f70(u32,u32);
u32 f_19b3fe0(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e3700(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e65f0(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19e7180(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7970(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19e9140(u32,u32);
u32 f_19e92c0(u32,u32);
u32 f_19e96e0(u32,u32);
u32 f_19e9780(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19e9f90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_19ea870(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_19cb2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L19cb2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf08u;
eax=ecx;
x0=v_q(M64(0x39902e0u,0));
M32(esp,8)=eax;
x1=(V){0,0,0,0};
x2=v_q(M64(0x399a990u,0));
x3=v_q(M64(0x39905c0u,0));
edx=(eax+24);
M64(esp,1288)=v_lo64(x0);
eax=M32(edx,0);
x0=v_q(M64(0x3990630u,0));
M32(esp,116)=edx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,12);
eax=M32(eax,4);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,16);
edx=M32(eax,0);
ecx=M32(edx,16);
eax=(edx+16);
eax=eax+0xcu;
M32(esp,68)=edx;
esi=M32(edi,28);
eax=eax+ecx;
ecx=M32(esp,20);
M32(esp,28)=esi;
M64(esp,704)=v_lo64(x2);
eax=eax-M32(eax,0);
M32(esp,132)=eax;
M64(esp,1288)=v_lo64(x3);
M64(esp,1304)=v_lo64(x0);
M64(esp,360)=v_lo64(x1);
goto L19cb3bc;
L19cb392:;
esi=M32(esp,28);
edi=M32(esp,16);
goto L19cb3bc;
L19cb39c:;
esi=M32(esp,28);
goto L19cb3bc;
L19cb3a2:;
esi=M32(esp,28);
edi=eax;
goto L19cb3bc;
L19cb3aa:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L19cb3ad:;
edx=(edx+ecx*4);
L19cb3b0:;
M32(esp,20)=edx;
L19cb3b4:;
ecx=M32(esp,20);
L19cb3b8:;
edx=M32(esp,68);
L19cb3bc:;
eax=M8(ecx,0);

eax=M8(eax+0x19e1d30u,0);
switch(eax){case 0:goto L19cb46a;case 1:goto L19dbe20;case 2:goto L19da941;case 3:goto L19e120a;case 4:goto L19d8343;case 5:goto L19d3b7a;case 6:goto L19dfd56;case 7:goto L19cbb90;case 8:goto L19dcbb0;case 9:goto L19dbce2;case 10:goto L19da64f;case 11:goto L19e11cb;case 12:goto L19d82f5;case 13:goto L19e0eeb;case 14:goto L19ce657;case 15:goto L19cb571;case 16:goto L19dc90c;case 17:goto L19db94d;case 18:goto L19da356;case 19:goto L19e11a1;case 20:goto L19e0d49;case 21:goto L19e0e1a;case 22:goto L19cd723;case 23:goto L19dfd00;case 24:goto L19cb545;case 25:goto L19dc8b7;case 26:goto L19db61f;case 27:goto L19d9eb0;case 28:goto L19de5b6;case 29:goto L19d82de;case 30:goto L19e0dc6;case 31:goto L19d2124;case 32:goto L19df0b8;case 33:goto L19cb50d;case 34:goto L19dc128;case 35:goto L19db4c0;case 36:goto L19d93c5;case 37:goto L19e10bc;case 38:goto L19d81bb;case 39:goto L19e0d9c;case 40:goto L19d1aa8;case 41:goto L19de51c;case 42:goto L19cb4d5;case 43:goto L19dc0d2;case 44:goto L19db361;case 45:goto L19d887e;case 46:goto L19e0fde;case 47:goto L19d6af0;case 48:goto L19e07cf;case 49:goto L19cd670;case 50:goto L19de472;case 51:goto L19cb49c;case 52:goto L19dc07c;case 53:goto L19db24c;case 54:goto L19d9a14;case 55:goto L19e0f1c;case 56:goto L19d6193;case 57:goto L19e03eb;case 58:goto L19cd595;case 59:goto L19dd5f5;case 60:goto L19cb47a;case 61:goto L19dc01f;case 62:goto L19db107;case 63:goto L19d8d71;case 64:goto L19d5e7b;case 65:goto L19dfdce;case 66:goto L19cd52c;case 67:goto L19dd578;case 68:goto L19cb3ce;case 69:goto L19dbfc2;case 70:goto L19dad1d;case 71:goto L19e125f;case 72:goto L19d8391;case 73:goto L19d426a;case 74:goto L19cd4ec;case 75:goto L19dd0c4;default:BADJMP(0x19cb3c7,eax);}
L19cb3ce:;
esi=(edx+16);
ecx=esi;
CP(0x19cb3d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+40);
CP(0x19cb3e0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
edi=eax;
CP(0x19cb3e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19cb3f1)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
ecx=M32(esp,20);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
edi=M32(esp,16);
M8(esp,27)=(u8)eax;
ecx=(edi+20);
CP(0x19cb40d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(eax,1636),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cb464;}
L19cb416:;
eax=M32(edi,24);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
M32(eax,12)=ecx;
ecx=(edi+20);
CP(0x19cb42a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
edx=M32(eax,1636);
SG(ebx);CP(0x19cb437)g_esp=esp;eax=f_19b3fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=edi;
esp=esp+0x4u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,28);
M32(esp,28)=esi;
if((fa!=fb)){goto L19e12fe;}
L19cb44d:;
eax=M8(esp,27);
edx=M32(esp,68);
eax=M8(eax+0x19e1d30u,0);
switch(eax){case 0:goto L19cb46a;case 1:goto L19dbe20;case 2:goto L19da941;case 3:goto L19e120a;case 4:goto L19d8343;case 5:goto L19d3b7a;case 6:goto L19dfd56;case 7:goto L19cbb90;case 8:goto L19dcbb0;case 9:goto L19dbce2;case 10:goto L19da64f;case 11:goto L19e11cb;case 12:goto L19d82f5;case 13:goto L19e0eeb;case 14:goto L19ce657;case 15:goto L19cb571;case 16:goto L19dc90c;case 17:goto L19db94d;case 18:goto L19da356;case 19:goto L19e11a1;case 20:goto L19e0d49;case 21:goto L19e0e1a;case 22:goto L19cd723;case 23:goto L19dfd00;case 24:goto L19cb545;case 25:goto L19dc8b7;case 26:goto L19db61f;case 27:goto L19d9eb0;case 28:goto L19de5b6;case 29:goto L19d82de;case 30:goto L19e0dc6;case 31:goto L19d2124;case 32:goto L19df0b8;case 33:goto L19cb50d;case 34:goto L19dc128;case 35:goto L19db4c0;case 36:goto L19d93c5;case 37:goto L19e10bc;case 38:goto L19d81bb;case 39:goto L19e0d9c;case 40:goto L19d1aa8;case 41:goto L19de51c;case 42:goto L19cb4d5;case 43:goto L19dc0d2;case 44:goto L19db361;case 45:goto L19d887e;case 46:goto L19e0fde;case 47:goto L19d6af0;case 48:goto L19e07cf;case 49:goto L19cd670;case 50:goto L19de472;case 51:goto L19cb49c;case 52:goto L19dc07c;case 53:goto L19db24c;case 54:goto L19d9a14;case 55:goto L19e0f1c;case 56:goto L19d6193;case 57:goto L19e03eb;case 58:goto L19cd595;case 59:goto L19dd5f5;case 60:goto L19cb47a;case 61:goto L19dc01f;case 62:goto L19db107;case 63:goto L19d8d71;case 64:goto L19d5e7b;case 65:goto L19dfdce;case 66:goto L19cd52c;case 67:goto L19dd578;case 68:goto L19cb3ce;case 69:goto L19dbfc2;case 70:goto L19dad1d;case 71:goto L19e125f;case 72:goto L19d8391;case 73:goto L19d426a;case 74:goto L19cd4ec;case 75:goto L19dd0c4;default:BADJMP(0x19cb45d,eax);}
L19cb464:;
esi=M32(esp,28);
goto L19cb44d;
L19cb46a:;
ecx=M32(esp,20);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3bc;
L19cb47a:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
M32(esp,20)=ecx;
M32(esi+eax*8,12)=0x0u;
goto L19cb3bc;
L19cb49c:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=edx;
ecx=ecx+ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esi+ecx*8,0)=eax;
M32(esi+ecx*8,12)=0x1u;
ecx=M32(esp,20);
ecx=(ecx+edx*4);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3b8;
L19cb4d5:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=v_d(ecx);
ecx=M32(esp,20);
x0=S_cvtdq2pd(x0,x0);
M64(esi+eax*8,0)=v_lo64(x0);
M32(esi+eax*8,12)=0x3u;
goto L19cb3bc;
L19cb50d:;
ecx=M32(esp,20);
edi=M32(esp,16);
eax=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
x0=MV(ecx,0);
ecx=M32(esp,20);
MV(esi+eax*8,0)=x0;
goto L19cb3bc;
L19cb545:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
edx=edx+edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
eax=eax+eax;
x0=MV(esi+edx*8,0);
MV(esi+eax*8,0)=x0;
goto L19cb3b4;
L19cb571:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
edx=M32(edi,4);
edi=edi+0x8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=edi;
M32(esp,52)=eax;
eax=M32(esp,68);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
edi=M32(eax,12);
eax=(edi+24);
M32(esp,48)=edx;
esi=M8(edi,5);
esi=esi&ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+M32(eax,0);
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb5ea;}
L19cb5c6:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb5ea;}
L19cb5cd:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cb5ea;}
L19cb5d3:;
edx=M32(esp,52);
x0=MV(ecx,0);
esi=M32(esp,28);
edi=M32(esp,16);
MV(edx,0)=x0;
goto L19cb3b4;
L19cb5ea:;
ecx=M32(esp,16);
M32(esp,1312)=edi;
edi=(esp+1312);
M32(esp,1324)=0x6u;
M32(ecx,52)=esi;
eax=M32(ecx,24);
esi=M32(esp,20);
M32(eax,12)=esi;
eax=0;
L19cb616:;
M32(esp,108)=eax;
M32(esp,40)=edi;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e13d8;}
L19cb627:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cba90;}
L19cb633:;
ecx=M32(edi,0);
edi=M32(edx,12);
eax=edi;
M32(esp,36)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cba6a;}
L19cb647:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cb779;}
L19cb650:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb864;}
L19cb659:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,32)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,32);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19cb681:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb692;}
L19cb68d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cb6a5;}
L19cb692:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cb6a0;}
L19cb699:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cb681;
L19cb6a0:;
edi=0x29b20e0u;
L19cb6a5:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cb6c4;}
L19cb6ad:;
eax=M32(esp,36);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19cb6c4:;
ecx=M32(esp,36);
L19cb6c8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbb70;}
L19cb6d2:;
edx=M32(ecx,16);
eax=(ecx+16);
M32(esp,128)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19cbb70;}
L19cb6e7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cbb70;}
L19cb6f7:;
eax=M32(esp,16);
eax=eax+0x14u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
esi=(ecx+40);
esi=esi+edx;
edx=(eax+12);
M32(esp,32)=esi;
eax=0x1u;
esi=M32(esp,128);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19cb752:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb767;}
L19cb75e:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cba79;}
L19cb767:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cba74;}
L19cb772:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cb752;
L19cb779:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19cb864;}
L19cb793:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cb7b0;}
L19cb79b:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+0xfffffff0u;
esi=esi+eax;
edi=edi+esi;
goto L19cb6a5;
L19cb7b0:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cb6a0;}
L19cb7ca:;
M64(esp,740)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,744);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,740);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19cb833:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cb852;}
L19cb83f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cb6a5;}
L19cb852:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cb6a0;}
L19cb85d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cb833;
L19cb864:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cb9b9;}
L19cb870:;
switch(eax){case 0:goto L19cb9a0;case 1:goto L19cb8f4;case 2:goto L19cb877;case 3:goto L19cb9b9;case 4:goto L19cb991;case 5:goto L19cb6a5;case 6:goto L19cba3d;case 7:goto L19cba2c;case 8:goto L19cba17;case 9:goto L19cba3d;case 10:goto L19cbf09;case 11:goto L19cbe60;case 12:goto L19cbde3;case 13:goto L19cbf26;case 14:goto L19cbef9;case 15:goto L19cbcd2;case 16:goto L19cbfa3;case 17:goto L19cbf92;case 18:goto L19cbf7d;case 19:goto L19cbfa3;case 20:goto L19cca39;case 21:goto L19cc975;case 22:goto L19cc910;case 23:goto L19cca56;case 24:goto L19cca07;case 25:goto L19cd2e1;case 26:goto L19cd21d;case 27:goto L19cd1a6;case 28:goto L19cd301;case 29:goto L19cd2aa;case 30:goto L19cdc38;case 31:goto L19cdb72;case 32:goto L19cdaf5;case 33:goto L19cdc51;case 34:goto L19cdc12;case 35:goto L19cd924;case 36:goto L19cdccc;case 37:goto L19cdcbd;case 38:goto L19cdca8;case 39:goto L19cdccc;case 40:goto L19ce450;case 41:goto L19ce3a1;case 42:goto L19ce324;case 43:goto L19ce469;case 44:goto L19ce441;case 45:goto L19ce15d;case 46:goto L19ce4ed;case 47:goto L19ce4dc;case 48:goto L19ce4c7;case 49:goto L19ce4ed;case 50:goto L19cea7b;case 51:goto L19ce9cf;case 52:goto L19ce952;case 53:goto L19cea98;case 54:goto L19cea6b;case 55:goto L19ce845;case 56:goto L19ceb1d;case 57:goto L19ceb0c;case 58:goto L19ceaf7;case 59:goto L19ceb1d;case 60:goto L19cf5da;case 61:goto L19cf504;case 62:goto L19cf488;case 63:goto L19cf5f0;case 64:goto L19cf5af;case 65:goto L19cfe6b;case 66:goto L19cfdb0;case 67:goto L19cfd39;case 68:goto L19cfe8e;case 69:goto L19cfe41;case 70:goto L19d04e5;case 71:goto L19d0420;case 72:goto L19d03a3;case 73:goto L19d0502;case 74:goto L19d04bc;case 75:goto L19d059f;case 76:goto L19d057b;case 77:goto L19d056a;case 78:goto L19d0559;case 79:goto L19d057b;case 80:goto L19d1019;case 81:goto L19d0f39;case 82:goto L19d0ed4;case 83:goto L19d1039;case 84:goto L19d0fe4;case 85:goto L19d18a4;case 86:goto L19d17ed;case 87:goto L19d1792;case 88:goto L19d18bc;case 89:goto L19d187a;case 90:goto L19d1efa;case 91:goto L19d1e35;case 92:goto L19d1db8;case 93:goto L19d1f16;case 94:goto L19d1ed5;case 95:goto L19d1bf4;case 96:goto L19d1fdc;case 97:goto L19d1fcb;case 98:goto L19d1fb6;case 99:goto L19d1fdc;case 100:goto L19d24ad;case 101:goto L19d23fe;case 102:goto L19d2381;case 103:goto L19d24cd;case 104:goto L19d249a;case 105:goto L19d2579;case 106:goto L19d2555;case 107:goto L19d2544;case 108:goto L19d252f;case 109:goto L19d2555;case 110:goto L19d3011;case 111:goto L19d2f51;case 112:goto L19d2ed5;case 113:goto L19d302a;case 114:goto L19d2fe3;case 115:goto L19d3938;case 116:goto L19d3874;case 117:goto L19d37fd;case 118:goto L19d395b;case 119:goto L19d3901;case 120:goto L19d3fcb;case 121:goto L19d3f1d;case 122:goto L19d3ea4;case 123:goto L19d3fee;case 124:goto L19d3fb4;case 125:goto L19d3cc3;case 126:goto L19d40f0;case 127:goto L19d40c8;case 128:goto L19d40b1;case 129:goto L19d40f0;case 130:goto L19d4632;case 131:goto L19d4581;case 132:goto L19d4508;case 133:goto L19d4655;case 134:goto L19d461a;case 135:goto L19d4731;case 136:goto L19d4710;case 137:goto L19d46e8;case 138:goto L19d46d1;case 139:goto L19d4710;case 140:goto L19d5295;case 141:goto L19d51a6;case 142:goto L19d5142;case 143:goto L19d52ba;case 144:goto L19d5257;case 145:goto L19d5c3d;case 146:goto L19d5b57;case 147:goto L19d5aeb;case 148:goto L19d5c63;case 149:goto L19d5c01;case 150:goto L19d67d1;case 151:goto L19d66e5;case 152:goto L19d6667;case 153:goto L19d67f4;case 154:goto L19d679c;case 155:goto L19d6472;case 156:goto L19d6876;case 157:goto L19d6867;case 158:goto L19d6852;case 159:goto L19d6876;case 160:goto L19d70d5;case 161:goto L19d6fe2;case 162:goto L19d6f64;case 163:goto L19d70f8;case 164:goto L19d70a0;case 165:goto L19d6d6a;case 166:goto L19d717f;case 167:goto L19d7170;case 168:goto L19d715b;case 169:goto L19d717f;case 170:goto L19d7672;case 171:goto L19d7586;case 172:goto L19d7508;case 173:goto L19d7695;case 174:goto L19d763d;case 175:goto L19d7314;case 176:goto L19d771b;case 177:goto L19d770c;case 178:goto L19d76f7;case 179:goto L19d771b;case 180:goto L19d83d1;case 181:goto L19d83e8;case 182:goto L19d8432;case 183:goto L19d8409;case 184:case 185:goto L19d83e8;case 186:goto L19d845a;case 187:goto L19d83e8;case 188:goto L19d856d;case 189:goto L19d83e8;case 190:goto L19d872d;case 191:goto L19d87d4;case 192:goto L19d8786;case 193:goto L19d874d;case 194:case 195:goto L19d87d4;case 196:goto L19d880c;case 197:goto L19d87d4;case 198:goto L19d8799;case 199:goto L19d88be;case 200:goto L19d88d2;case 201:goto L19d891c;case 202:goto L19d88f3;case 203:case 204:goto L19d88d2;case 205:goto L19d8944;case 206:goto L19d88d2;case 207:goto L19d8a5d;case 208:goto L19d88d2;case 209:goto L19d8d4d;case 210:goto L19d8ca2;case 211:goto L19d8c57;case 212:goto L19d8c3a;case 213:case 214:goto L19d8ca2;case 215:goto L19d8cd9;case 216:goto L19d8ca2;case 217:goto L19d8c67;case 218:goto L19ddd36;case 219:goto L19ddc76;case 220:goto L19ddc1b;case 221:goto L19ddd51;case 222:goto L19ddd00;case 223:goto L19de037;case 224:goto L19ddf6c;case 225:goto L19ddf04;case 226:goto L19de055;case 227:goto L19de002;default:BADJMP(0x19cb870,eax);}
L19cb877:;
x0=v_q(M64(edx,0));
M64(esp,748)=v_lo64(x0);
ecx=M32(esp,752);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,748);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,88)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,88)=ecx;
edi=ecx;
goto L19cb9f5;
L19cb8f4:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,368)=v_lo64(x0);
ecx=M32(esp,368);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,372);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
edi=esi*0x466f45du;
eax=edx;
M32(esp,372)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(esp,368)=esi;
edx=M32(esp,36);
M32(esp,376)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19cb9f5;
L19cb991:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19cb9e2;
L19cb9a0:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19cba00;
L19cb9b9:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19cb9e2:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19cb9f5:;
edx=M32(esp,48);

L19cba00:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cba4f;}
L19cba0b:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cba3d;}
L19cba10:;
switch(ecx){case 0:goto L19cb6a5;case 1:goto L19cba3d;case 2:goto L19cba2c;case 3:goto L19cba17;case 4:goto L19cba3d;case 5:goto L19cbf09;case 6:goto L19cbe60;case 7:goto L19cbde3;case 8:goto L19cbf26;case 9:goto L19cbef9;case 10:goto L19cbcd2;case 11:goto L19cbfa3;case 12:goto L19cbf92;case 13:goto L19cbf7d;case 14:goto L19cbfa3;case 15:goto L19cca39;case 16:goto L19cc975;case 17:goto L19cc910;case 18:goto L19cca56;case 19:goto L19cca07;case 20:goto L19cd2e1;case 21:goto L19cd21d;case 22:goto L19cd1a6;case 23:goto L19cd301;case 24:goto L19cd2aa;case 25:goto L19cdc38;case 26:goto L19cdb72;case 27:goto L19cdaf5;case 28:goto L19cdc51;case 29:goto L19cdc12;case 30:goto L19cd924;case 31:goto L19cdccc;case 32:goto L19cdcbd;case 33:goto L19cdca8;case 34:goto L19cdccc;case 35:goto L19ce450;case 36:goto L19ce3a1;case 37:goto L19ce324;case 38:goto L19ce469;case 39:goto L19ce441;case 40:goto L19ce15d;case 41:goto L19ce4ed;case 42:goto L19ce4dc;case 43:goto L19ce4c7;case 44:goto L19ce4ed;case 45:goto L19cea7b;case 46:goto L19ce9cf;case 47:goto L19ce952;case 48:goto L19cea98;case 49:goto L19cea6b;case 50:goto L19ce845;case 51:goto L19ceb1d;case 52:goto L19ceb0c;case 53:goto L19ceaf7;case 54:goto L19ceb1d;case 55:goto L19cf5da;case 56:goto L19cf504;case 57:goto L19cf488;case 58:goto L19cf5f0;case 59:goto L19cf5af;case 60:goto L19cfe6b;case 61:goto L19cfdb0;case 62:goto L19cfd39;case 63:goto L19cfe8e;case 64:goto L19cfe41;case 65:goto L19d04e5;case 66:goto L19d0420;case 67:goto L19d03a3;case 68:goto L19d0502;case 69:goto L19d04bc;case 70:goto L19d059f;case 71:goto L19d057b;case 72:goto L19d056a;case 73:goto L19d0559;case 74:goto L19d057b;case 75:goto L19d1019;case 76:goto L19d0f39;case 77:goto L19d0ed4;case 78:goto L19d1039;case 79:goto L19d0fe4;case 80:goto L19d18a4;case 81:goto L19d17ed;case 82:goto L19d1792;case 83:goto L19d18bc;case 84:goto L19d187a;case 85:goto L19d1efa;case 86:goto L19d1e35;case 87:goto L19d1db8;case 88:goto L19d1f16;case 89:goto L19d1ed5;case 90:goto L19d1bf4;case 91:goto L19d1fdc;case 92:goto L19d1fcb;case 93:goto L19d1fb6;case 94:goto L19d1fdc;case 95:goto L19d24ad;case 96:goto L19d23fe;case 97:goto L19d2381;case 98:goto L19d24cd;case 99:goto L19d249a;case 100:goto L19d2579;case 101:goto L19d2555;case 102:goto L19d2544;case 103:goto L19d252f;case 104:goto L19d2555;case 105:goto L19d3011;case 106:goto L19d2f51;case 107:goto L19d2ed5;case 108:goto L19d302a;case 109:goto L19d2fe3;case 110:goto L19d3938;case 111:goto L19d3874;case 112:goto L19d37fd;case 113:goto L19d395b;case 114:goto L19d3901;case 115:goto L19d3fcb;case 116:goto L19d3f1d;case 117:goto L19d3ea4;case 118:goto L19d3fee;case 119:goto L19d3fb4;case 120:goto L19d3cc3;case 121:goto L19d40f0;case 122:goto L19d40c8;case 123:goto L19d40b1;case 124:goto L19d40f0;case 125:goto L19d4632;case 126:goto L19d4581;case 127:goto L19d4508;case 128:goto L19d4655;case 129:goto L19d461a;case 130:goto L19d4731;case 131:goto L19d4710;case 132:goto L19d46e8;case 133:goto L19d46d1;case 134:goto L19d4710;case 135:goto L19d5295;case 136:goto L19d51a6;case 137:goto L19d5142;case 138:goto L19d52ba;case 139:goto L19d5257;case 140:goto L19d5c3d;case 141:goto L19d5b57;case 142:goto L19d5aeb;case 143:goto L19d5c63;case 144:goto L19d5c01;case 145:goto L19d67d1;case 146:goto L19d66e5;case 147:goto L19d6667;case 148:goto L19d67f4;case 149:goto L19d679c;case 150:goto L19d6472;case 151:goto L19d6876;case 152:goto L19d6867;case 153:goto L19d6852;case 154:goto L19d6876;case 155:goto L19d70d5;case 156:goto L19d6fe2;case 157:goto L19d6f64;case 158:goto L19d70f8;case 159:goto L19d70a0;case 160:goto L19d6d6a;case 161:goto L19d717f;case 162:goto L19d7170;case 163:goto L19d715b;case 164:goto L19d717f;case 165:goto L19d7672;case 166:goto L19d7586;case 167:goto L19d7508;case 168:goto L19d7695;case 169:goto L19d763d;case 170:goto L19d7314;case 171:goto L19d771b;case 172:goto L19d770c;case 173:goto L19d76f7;case 174:goto L19d771b;case 175:goto L19d83d1;case 176:goto L19d83e8;case 177:goto L19d8432;case 178:goto L19d8409;case 179:case 180:goto L19d83e8;case 181:goto L19d845a;case 182:goto L19d83e8;case 183:goto L19d856d;case 184:goto L19d83e8;case 185:goto L19d872d;case 186:goto L19d87d4;case 187:goto L19d8786;case 188:goto L19d874d;case 189:case 190:goto L19d87d4;case 191:goto L19d880c;case 192:goto L19d87d4;case 193:goto L19d8799;case 194:goto L19d88be;case 195:goto L19d88d2;case 196:goto L19d891c;case 197:goto L19d88f3;case 198:case 199:goto L19d88d2;case 200:goto L19d8944;case 201:goto L19d88d2;case 202:goto L19d8a5d;case 203:goto L19d88d2;case 204:goto L19d8d4d;case 205:goto L19d8ca2;case 206:goto L19d8c57;case 207:goto L19d8c3a;case 208:case 209:goto L19d8ca2;case 210:goto L19d8cd9;case 211:goto L19d8ca2;case 212:goto L19d8c67;case 213:goto L19ddd36;case 214:goto L19ddc76;case 215:goto L19ddc1b;case 216:goto L19ddd51;case 217:goto L19ddd00;case 218:goto L19de037;case 219:goto L19ddf6c;case 220:goto L19ddf04;case 221:goto L19de055;case 222:goto L19de002;default:BADJMP(0x19cba10,ecx);}
L19cba17:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cb6a5;}
L19cba2a:;
goto L19cba4f;
L19cba2c:;
ecx=(edi+16);
CP(0x19cba34)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,48);
ecx=(u8)eax;
goto L19cba47;
L19cba3d:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19cba47:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cb6a5;}
L19cba4f:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cba60;}
L19cba59:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19cba00;
L19cba60:;
edi=0x29b20e0u;
goto L19cb6c4;
L19cba6a:;
edi=0x29b20e0u;
goto L19cb6c8;
L19cba74:;
ecx=0x29b20e0u;
L19cba79:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbb5a;}
L19cba83:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbb70;}
L19cba8b:;
goto L19cbb40;
L19cba90:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cbab4;}
L19cba97:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cbaad;}
L19cba9c:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19cbabd;
L19cbaad:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19cbab9;
L19cbab4:;
eax=M32(edi,0);
eax=eax+0x10u;
L19cbab9:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19cbabd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbb31;}
L19cbac1:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x578u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L19cbb00:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbb11;}
L19cbb0c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbb1f;}
L19cbb11:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbb29;}
L19cbb18:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cbb00;
L19cbb1f:;
edx=M32(esp,48);
edi=M32(esp,40);
goto L19cbb36;
L19cbb29:;
edx=M32(esp,48);
edi=M32(esp,40);
L19cbb31:;
ecx=0x29b20e0u;
L19cbb36:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e13cc;}
L19cbb40:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbb7f;}
L19cbb46:;
eax=M32(esp,108);
edi=ecx;
edx=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,16);
goto L19cb616;
L19cbb5a:;
eax=M32(esp,36);
ecx=M32(esp,128);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19cbb70:;
edx=M32(esp,52);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L19cde27;
L19cbb7f:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
goto L19cde1a;
L19cbb90:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
edx=M32(edi,4);
edi=edi+0x8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,44)=eax;
eax=M32(esp,68);
M32(esp,20)=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
esi=M32(eax,12);
eax=(esi+24);
M32(esp,56)=edx;
edi=M8(esi,5);
edi=edi&ecx;
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbc0b;}
L19cbbe5:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbc0b;}
L19cbbec:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbc0b;}
L19cbbf2:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbc0b;}
L19cbbf8:;
eax=M32(esp,44);
x0=MV(eax,0);
MV(ecx,0)=x0;
ecx=M32(esp,20);
goto L19d42e1;
L19cbc0b:;
ecx=M32(esp,16);
M32(esp,1328)=esi;
esi=M32(esp,20);
M32(esp,1340)=0x6u;
M32(ecx,52)=edi;
edi=(esp+1328);
eax=M32(ecx,24);
M32(eax,12)=esi;
eax=0;
L19cbc37:;
M32(esp,108)=eax;
M32(esp,40)=edi;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e14b9;}
L19cbc48:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc2ba;}
L19cbc54:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,60)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cbfca;}
L19cbc68:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cbcdb;}
L19cbc6d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbdd0;}
L19cbc76:;
eax=M32(edx,0);
esi=(edi+24);
M32(esp,32)=eax;
edi=0x1u;
edx=(eax+12);
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19cbca2:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbcb7;}
L19cbcb2:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbcce;}
L19cbcb7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbcc5;}
L19cbcbe:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cbca2;
L19cbcc5:;
eax=0x29b20e0u;
M32(esp,28)=eax;
L19cbcce:;
edi=M32(esp,28);
L19cbcd2:;
ecx=M32(esp,16);
goto L19cbfcf;
L19cbcdb:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19cbdd0;}
L19cbcf5:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cbd1b;}
L19cbcfd:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
ecx=M32(esp,16);
M32(esp,28)=eax;
edi=eax;
goto L19cbfcf;
L19cbd1b:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cbcc5;}
L19cbd32:;
M64(esp,756)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,760);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,756);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19cbd9b:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbdbe;}
L19cbdab:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cbcce;}
L19cbdbe:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbcc5;}
L19cbdc9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cbd9b;
L19cbdd0:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cbf26;}
L19cbddc:;
switch(eax){case 0:goto L19cbf09;case 1:goto L19cbe60;case 2:goto L19cbde3;case 3:goto L19cbf26;case 4:goto L19cbef9;case 5:goto L19cbcd2;case 6:goto L19cbfa3;case 7:goto L19cbf92;case 8:goto L19cbf7d;case 9:goto L19cbfa3;case 10:goto L19cca39;case 11:goto L19cc975;case 12:goto L19cc910;case 13:goto L19cca56;case 14:goto L19cca07;case 15:goto L19cd2e1;case 16:goto L19cd21d;case 17:goto L19cd1a6;case 18:goto L19cd301;case 19:goto L19cd2aa;case 20:goto L19cdc38;case 21:goto L19cdb72;case 22:goto L19cdaf5;case 23:goto L19cdc51;case 24:goto L19cdc12;case 25:goto L19cd924;case 26:goto L19cdccc;case 27:goto L19cdcbd;case 28:goto L19cdca8;case 29:goto L19cdccc;case 30:goto L19ce450;case 31:goto L19ce3a1;case 32:goto L19ce324;case 33:goto L19ce469;case 34:goto L19ce441;case 35:goto L19ce15d;case 36:goto L19ce4ed;case 37:goto L19ce4dc;case 38:goto L19ce4c7;case 39:goto L19ce4ed;case 40:goto L19cea7b;case 41:goto L19ce9cf;case 42:goto L19ce952;case 43:goto L19cea98;case 44:goto L19cea6b;case 45:goto L19ce845;case 46:goto L19ceb1d;case 47:goto L19ceb0c;case 48:goto L19ceaf7;case 49:goto L19ceb1d;case 50:goto L19cf5da;case 51:goto L19cf504;case 52:goto L19cf488;case 53:goto L19cf5f0;case 54:goto L19cf5af;case 55:goto L19cfe6b;case 56:goto L19cfdb0;case 57:goto L19cfd39;case 58:goto L19cfe8e;case 59:goto L19cfe41;case 60:goto L19d04e5;case 61:goto L19d0420;case 62:goto L19d03a3;case 63:goto L19d0502;case 64:goto L19d04bc;case 65:goto L19d059f;case 66:goto L19d057b;case 67:goto L19d056a;case 68:goto L19d0559;case 69:goto L19d057b;case 70:goto L19d1019;case 71:goto L19d0f39;case 72:goto L19d0ed4;case 73:goto L19d1039;case 74:goto L19d0fe4;case 75:goto L19d18a4;case 76:goto L19d17ed;case 77:goto L19d1792;case 78:goto L19d18bc;case 79:goto L19d187a;case 80:goto L19d1efa;case 81:goto L19d1e35;case 82:goto L19d1db8;case 83:goto L19d1f16;case 84:goto L19d1ed5;case 85:goto L19d1bf4;case 86:goto L19d1fdc;case 87:goto L19d1fcb;case 88:goto L19d1fb6;case 89:goto L19d1fdc;case 90:goto L19d24ad;case 91:goto L19d23fe;case 92:goto L19d2381;case 93:goto L19d24cd;case 94:goto L19d249a;case 95:goto L19d2579;case 96:goto L19d2555;case 97:goto L19d2544;case 98:goto L19d252f;case 99:goto L19d2555;case 100:goto L19d3011;case 101:goto L19d2f51;case 102:goto L19d2ed5;case 103:goto L19d302a;case 104:goto L19d2fe3;case 105:goto L19d3938;case 106:goto L19d3874;case 107:goto L19d37fd;case 108:goto L19d395b;case 109:goto L19d3901;case 110:goto L19d3fcb;case 111:goto L19d3f1d;case 112:goto L19d3ea4;case 113:goto L19d3fee;case 114:goto L19d3fb4;case 115:goto L19d3cc3;case 116:goto L19d40f0;case 117:goto L19d40c8;case 118:goto L19d40b1;case 119:goto L19d40f0;case 120:goto L19d4632;case 121:goto L19d4581;case 122:goto L19d4508;case 123:goto L19d4655;case 124:goto L19d461a;case 125:goto L19d4731;case 126:goto L19d4710;case 127:goto L19d46e8;case 128:goto L19d46d1;case 129:goto L19d4710;case 130:goto L19d5295;case 131:goto L19d51a6;case 132:goto L19d5142;case 133:goto L19d52ba;case 134:goto L19d5257;case 135:goto L19d5c3d;case 136:goto L19d5b57;case 137:goto L19d5aeb;case 138:goto L19d5c63;case 139:goto L19d5c01;case 140:goto L19d67d1;case 141:goto L19d66e5;case 142:goto L19d6667;case 143:goto L19d67f4;case 144:goto L19d679c;case 145:goto L19d6472;case 146:goto L19d6876;case 147:goto L19d6867;case 148:goto L19d6852;case 149:goto L19d6876;case 150:goto L19d70d5;case 151:goto L19d6fe2;case 152:goto L19d6f64;case 153:goto L19d70f8;case 154:goto L19d70a0;case 155:goto L19d6d6a;case 156:goto L19d717f;case 157:goto L19d7170;case 158:goto L19d715b;case 159:goto L19d717f;case 160:goto L19d7672;case 161:goto L19d7586;case 162:goto L19d7508;case 163:goto L19d7695;case 164:goto L19d763d;case 165:goto L19d7314;case 166:goto L19d771b;case 167:goto L19d770c;case 168:goto L19d76f7;case 169:goto L19d771b;case 170:goto L19d83d1;case 171:goto L19d83e8;case 172:goto L19d8432;case 173:goto L19d8409;case 174:case 175:goto L19d83e8;case 176:goto L19d845a;case 177:goto L19d83e8;case 178:goto L19d856d;case 179:goto L19d83e8;case 180:goto L19d872d;case 181:goto L19d87d4;case 182:goto L19d8786;case 183:goto L19d874d;case 184:case 185:goto L19d87d4;case 186:goto L19d880c;case 187:goto L19d87d4;case 188:goto L19d8799;case 189:goto L19d88be;case 190:goto L19d88d2;case 191:goto L19d891c;case 192:goto L19d88f3;case 193:case 194:goto L19d88d2;case 195:goto L19d8944;case 196:goto L19d88d2;case 197:goto L19d8a5d;case 198:goto L19d88d2;case 199:goto L19d8d4d;case 200:goto L19d8ca2;case 201:goto L19d8c57;case 202:goto L19d8c3a;case 203:case 204:goto L19d8ca2;case 205:goto L19d8cd9;case 206:goto L19d8ca2;case 207:goto L19d8c67;case 208:goto L19ddd36;case 209:goto L19ddc76;case 210:goto L19ddc1b;case 211:goto L19ddd51;case 212:goto L19ddd00;case 213:goto L19de037;case 214:goto L19ddf6c;case 215:goto L19ddf04;case 216:goto L19de055;case 217:goto L19de002;default:BADJMP(0x19cbddc,eax);}
L19cbde3:;
x0=v_q(M64(edx,0));
edi=edi+0x18u;
M64(esp,764)=v_lo64(x0);
ecx=M32(esp,768);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,764);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,28)=ecx;
edi=ecx;
goto L19cbf62;
L19cbe60:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(esp,380)=v_lo64(x0);
eax=M32(esp,380);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,384);
esi=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,380)=esi;
ecx=edx;
M32(esp,384)=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
eax=eax*0x127409fu;
edx=(edi+24);
M32(esp,388)=ecx;
edi=esi*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19cbf62;
L19cbef9:;
edx=M32(edx,0);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19cbf4c;
L19cbf09:;
ecx=M32(esp,60);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19cbf66;
L19cbf26:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19cbf4c:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19cbf62:;
edx=M32(esp,56);
L19cbf66:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cbfb5;}
L19cbf71:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cbfa3;}
L19cbf76:;
switch(ecx){case 0:goto L19cbcd2;case 1:goto L19cbfa3;case 2:goto L19cbf92;case 3:goto L19cbf7d;case 4:goto L19cbfa3;case 5:goto L19cca39;case 6:goto L19cc975;case 7:goto L19cc910;case 8:goto L19cca56;case 9:goto L19cca07;case 10:goto L19cd2e1;case 11:goto L19cd21d;case 12:goto L19cd1a6;case 13:goto L19cd301;case 14:goto L19cd2aa;case 15:goto L19cdc38;case 16:goto L19cdb72;case 17:goto L19cdaf5;case 18:goto L19cdc51;case 19:goto L19cdc12;case 20:goto L19cd924;case 21:goto L19cdccc;case 22:goto L19cdcbd;case 23:goto L19cdca8;case 24:goto L19cdccc;case 25:goto L19ce450;case 26:goto L19ce3a1;case 27:goto L19ce324;case 28:goto L19ce469;case 29:goto L19ce441;case 30:goto L19ce15d;case 31:goto L19ce4ed;case 32:goto L19ce4dc;case 33:goto L19ce4c7;case 34:goto L19ce4ed;case 35:goto L19cea7b;case 36:goto L19ce9cf;case 37:goto L19ce952;case 38:goto L19cea98;case 39:goto L19cea6b;case 40:goto L19ce845;case 41:goto L19ceb1d;case 42:goto L19ceb0c;case 43:goto L19ceaf7;case 44:goto L19ceb1d;case 45:goto L19cf5da;case 46:goto L19cf504;case 47:goto L19cf488;case 48:goto L19cf5f0;case 49:goto L19cf5af;case 50:goto L19cfe6b;case 51:goto L19cfdb0;case 52:goto L19cfd39;case 53:goto L19cfe8e;case 54:goto L19cfe41;case 55:goto L19d04e5;case 56:goto L19d0420;case 57:goto L19d03a3;case 58:goto L19d0502;case 59:goto L19d04bc;case 60:goto L19d059f;case 61:goto L19d057b;case 62:goto L19d056a;case 63:goto L19d0559;case 64:goto L19d057b;case 65:goto L19d1019;case 66:goto L19d0f39;case 67:goto L19d0ed4;case 68:goto L19d1039;case 69:goto L19d0fe4;case 70:goto L19d18a4;case 71:goto L19d17ed;case 72:goto L19d1792;case 73:goto L19d18bc;case 74:goto L19d187a;case 75:goto L19d1efa;case 76:goto L19d1e35;case 77:goto L19d1db8;case 78:goto L19d1f16;case 79:goto L19d1ed5;case 80:goto L19d1bf4;case 81:goto L19d1fdc;case 82:goto L19d1fcb;case 83:goto L19d1fb6;case 84:goto L19d1fdc;case 85:goto L19d24ad;case 86:goto L19d23fe;case 87:goto L19d2381;case 88:goto L19d24cd;case 89:goto L19d249a;case 90:goto L19d2579;case 91:goto L19d2555;case 92:goto L19d2544;case 93:goto L19d252f;case 94:goto L19d2555;case 95:goto L19d3011;case 96:goto L19d2f51;case 97:goto L19d2ed5;case 98:goto L19d302a;case 99:goto L19d2fe3;case 100:goto L19d3938;case 101:goto L19d3874;case 102:goto L19d37fd;case 103:goto L19d395b;case 104:goto L19d3901;case 105:goto L19d3fcb;case 106:goto L19d3f1d;case 107:goto L19d3ea4;case 108:goto L19d3fee;case 109:goto L19d3fb4;case 110:goto L19d3cc3;case 111:goto L19d40f0;case 112:goto L19d40c8;case 113:goto L19d40b1;case 114:goto L19d40f0;case 115:goto L19d4632;case 116:goto L19d4581;case 117:goto L19d4508;case 118:goto L19d4655;case 119:goto L19d461a;case 120:goto L19d4731;case 121:goto L19d4710;case 122:goto L19d46e8;case 123:goto L19d46d1;case 124:goto L19d4710;case 125:goto L19d5295;case 126:goto L19d51a6;case 127:goto L19d5142;case 128:goto L19d52ba;case 129:goto L19d5257;case 130:goto L19d5c3d;case 131:goto L19d5b57;case 132:goto L19d5aeb;case 133:goto L19d5c63;case 134:goto L19d5c01;case 135:goto L19d67d1;case 136:goto L19d66e5;case 137:goto L19d6667;case 138:goto L19d67f4;case 139:goto L19d679c;case 140:goto L19d6472;case 141:goto L19d6876;case 142:goto L19d6867;case 143:goto L19d6852;case 144:goto L19d6876;case 145:goto L19d70d5;case 146:goto L19d6fe2;case 147:goto L19d6f64;case 148:goto L19d70f8;case 149:goto L19d70a0;case 150:goto L19d6d6a;case 151:goto L19d717f;case 152:goto L19d7170;case 153:goto L19d715b;case 154:goto L19d717f;case 155:goto L19d7672;case 156:goto L19d7586;case 157:goto L19d7508;case 158:goto L19d7695;case 159:goto L19d763d;case 160:goto L19d7314;case 161:goto L19d771b;case 162:goto L19d770c;case 163:goto L19d76f7;case 164:goto L19d771b;case 165:goto L19d83d1;case 166:goto L19d83e8;case 167:goto L19d8432;case 168:goto L19d8409;case 169:case 170:goto L19d83e8;case 171:goto L19d845a;case 172:goto L19d83e8;case 173:goto L19d856d;case 174:goto L19d83e8;case 175:goto L19d872d;case 176:goto L19d87d4;case 177:goto L19d8786;case 178:goto L19d874d;case 179:case 180:goto L19d87d4;case 181:goto L19d880c;case 182:goto L19d87d4;case 183:goto L19d8799;case 184:goto L19d88be;case 185:goto L19d88d2;case 186:goto L19d891c;case 187:goto L19d88f3;case 188:case 189:goto L19d88d2;case 190:goto L19d8944;case 191:goto L19d88d2;case 192:goto L19d8a5d;case 193:goto L19d88d2;case 194:goto L19d8d4d;case 195:goto L19d8ca2;case 196:goto L19d8c57;case 197:goto L19d8c3a;case 198:case 199:goto L19d8ca2;case 200:goto L19d8cd9;case 201:goto L19d8ca2;case 202:goto L19d8c67;case 203:goto L19ddd36;case 204:goto L19ddc76;case 205:goto L19ddc1b;case 206:goto L19ddd51;case 207:goto L19ddd00;case 208:goto L19de037;case 209:goto L19ddf6c;case 210:goto L19ddf04;case 211:goto L19de055;case 212:goto L19de002;default:BADJMP(0x19cbf76,ecx);}
L19cbf7d:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cbcd2;}
L19cbf90:;
goto L19cbfb5;
L19cbf92:;
ecx=(edi+16);
CP(0x19cbf9a)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,56);
ecx=(u8)eax;
goto L19cbfad;
L19cbfa3:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19cbfad:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cbcd2;}
L19cbfb5:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cbfc6;}
L19cbfbf:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19cbf66;
L19cbfc6:;
ecx=M32(esp,16);
L19cbfca:;
edi=0x29b20e0u;
L19cbfcf:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,60);
if((fa!=fb)){goto L19cc09a;}
L19cbfdd:;
esi=M32(edx,16);
eax=(edx+16);
M32(esp,128)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19cc09a;}
L19cbff2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cc09a;}
L19cc002:;
eax=(ecx+20);
edx=edx+0x28u;
ecx=M32(eax,0);
esi=esi+edx;
ecx=ecx^eax;
M32(esp,32)=esi;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
esi=M32(esp,128);
eax=eax^ecx;
ecx=M32(esp,60);
M32(esp,92)=eax;
edx=(eax+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L19cc060:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc071;}
L19cc06c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc084;}
L19cc071:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc07f;}
L19cc078:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cc060;
L19cc07f:;
ecx=0x29b20e0u;
L19cc084:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc393;}
L19cc08e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc365;}
L19cc096:;
edx=M32(esp,60);
L19cc09a:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e18c1;}
L19cc0a4:;
M8(edx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd482;}
L19cc0b4:;
esi=M32(esp,56);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1492;}
L19cc0c3:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc0da;}
L19cc0c8:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e13f0;}
L19cc0da:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc0f2;}
L19cc0df:;
ecx=esi;
CP(0x19cc0e6)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e140b;}
L19cc0ee:;
edx=M32(esp,60);
L19cc0f2:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc8fd;}
L19cc0fe:;
eax=M32(edx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19cc8fd;}
L19cc11c:;
edi=M32(esp,60);
edx=(esp+2000);
x0=(V){0,0,0,0};
M32(esp,2104)=0x0u;
ecx=edi;
M64(esp,2096)=v_lo64(x0);
MV(esp,2000)=x0;
MV(esp,2016)=x0;
MV(esp,2032)=x0;
MV(esp,2048)=x0;
MV(esp,2064)=x0;
MV(esp,2080)=x0;
CP(0x19cc175)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2000);
M32(esp,196)=eax;
ecx=edi;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
CP(0x19cc196)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc1ba;}
L19cc1a3:;
x1=v_q(M64(esi,0));
ecx=(esp+2000);
g_x1=x1;CP(0x19cc1b3)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+196),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19cc1ba:;
edx=(esp+196);
ecx=(esp+2000);
CP(0x19cc1cd)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,196);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19cc1e7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,200);
ecx=eax;
esp=esp+0x4u;
M32(esp,48)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19cc221;}
L19cc1fb:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,200)=edx;
CP(0x19cc211)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,48)=edx;
M32(esp,196)=edx;
L19cc221:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1441;}
L19cc22d:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1441;}
L19cc23b:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,80)=eax;
M32(esp,84)=esi;
esi=M32(esp,56);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19cc4fc;}
L19cc262:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cc274:;
ecx=edx;
esi=(edi+20);
edx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(esi,0);
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,64)=ecx;
M32(esp,52)=edx;
esi=M32(eax,0);
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc3ae;}
L19cc2aa:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19cc3b6;
L19cc2ba:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cc2de;}
L19cc2c1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cc2d7;}
L19cc2c6:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19cc2e7;
L19cc2d7:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19cc2e3;
L19cc2de:;
eax=M32(edi,0);
eax=eax+0x10u;
L19cc2e3:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19cc2e7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc356;}
L19cc2eb:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x56cu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19cc325:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc336;}
L19cc331:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc344;}
L19cc336:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc34e;}
L19cc33d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cc325;
L19cc344:;
edx=M32(esp,56);
edi=M32(esp,40);
goto L19cc35b;
L19cc34e:;
edx=M32(esp,56);
edi=M32(esp,40);
L19cc356:;
ecx=0x29b20e0u;
L19cc35b:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e14ad;}
L19cc365:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd4cf;}
L19cc36f:;
x0=MV(ecx,0);
eax=M32(esp,108);
edi=(esp+1504);
edx=M32(esp,56);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,16);
MV(esp,1504)=x0;
goto L19cbc37;
L19cc393:;
edx=M32(esp,60);
eax=M32(esp,128);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(edx+eax,19)=(u8)ecx;
goto L19cc09a;
L19cc3ae:;
M32(esp,88)=0xffffffffu;
L19cc3b6:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc3c9;}
L19cc3c0:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19cc3cc;
L19cc3c9:;
eax=eax|0xffffffffu;
L19cc3cc:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,108)=eax;
if(((i32)fa>=(i32)fb)){goto L19cc420;}
L19cc3d7:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cc40d;}
L19cc3dc:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
eax=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cc3ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc49d;}
L19cc400:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cc408:;
goto L19cc49d;
L19cc40d:;
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19cc41b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cc42d;
L19cc420:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19cc42d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cc42d:;
ecx=M32(esp,64);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc441;}
L19cc439:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cc441:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc469;}
L19cc449:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc469;}
L19cc44d:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19cc462)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,64);
esp=esp+0xcu;
L19cc469:;
eax=M32(esp,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cc485;}
L19cc471:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19cc480)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cc499;
L19cc485:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cc496)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cc499:;
ecx=M32(esp,64);
L19cc49d:;
eax=ecx;
edx=esi;
eax=eax-M32(esp,52);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
ecx=ecx-M32(esp,52);
esi=M32(esp,56);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,28);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,48);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cc4f6;}
L19cc4d4:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,48);
ecx=ecx-edx;
L19cc4e4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc4e4;}
L19cc4f2:;
eax=M32(esp,48);
L19cc4f6:;
M32(edi,8)=eax;
ecx=(edi+24);
L19cc4fc:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc514;}
L19cc504:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19cc615;
L19cc514:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19cc52d;}
L19cc51f:;

L19cc520:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc520;}
L19cc52d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,88)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1426;}
L19cc544:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cc560:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,108)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc59a;}
L19cc582:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cc59a;}
L19cc58d:;
ecx=M32(esp,16);
edx=eax;
CP(0x19cc598)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19cc5aa;
L19cc59a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cc5a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cc5aa:;
ecx=M32(esp,108);
M32(esp,128)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc5c1;}
L19cc5b9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cc5c1:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,128);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19cc611;}
L19cc5ea:;
edx=0;
esi=(edi+24);
ecx=eax;
L19cc5f1:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cc5f1;}
L19cc60d:;
esi=M32(esp,56);
L19cc611:;
ecx=M32(esp,88);
L19cc615:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,48);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cc837;}
L19cc636:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,108)=edx;
ecx=eax;
M32(esp,28)=eax;
M32(esp,128)=eax;
L19cc652:;
eax=M32(esi,0);
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc6af;}
L19cc65d:;
eax=(edx+1);
M32(esp,1356)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(edi+20);
M64(esp,1344)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+eax;
eax=(esp+1344);
esi=esi+ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cc698)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,132);
esi=(edi+20);
edx=M32(esp,112);
esp=esp+0x4u;
MV(eax,0)=x0;
L19cc6af:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,108)=edx;
M32(esp,128)=ecx;
{u32 a=edx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cc652;}
L19cc6c4:;
{u32 a=M32(esp,48),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19cc6d8:;
eax=M32(esi,0);
ecx=M32(esp,80);
eax=eax+esi;
M32(esp,40)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,128)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc71a;}
L19cc709:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19cc722;
L19cc71a:;
M32(esp,88)=0xffffffffu;
L19cc722:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cc735;}
L19cc72c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19cc738;
L19cc735:;
eax=eax|0xffffffffu;
L19cc738:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,108)=eax;
if(((i32)fa>=(i32)fb)){goto L19cc786;}
L19cc743:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19cc778;}
L19cc74e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cc758)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,28);
if(!((i32)fr==0)){goto L19cc807;}
L19cc76b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cc773:;
goto L19cc807;
L19cc778:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cc781)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cc793;
L19cc786:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19cc793)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cc793:;
edx=M32(esp,28);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cc7a7;}
L19cc79f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cc7a7:;
ecx=M32(esp,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc7d0;}
L19cc7af:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cc7d0;}
L19cc7b3:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,72);
esp-=4;M32(esp,0)=eax;
CP(0x19cc7c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,92);
esp=esp+0xcu;
L19cc7d0:;
edx=M32(esp,108);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cc7ea;}
L19cc7d8:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19cc7e5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cc803;
L19cc7ea:;
eax=M32(esp,128);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cc800)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cc803:;
eax=M32(esp,28);
L19cc807:;
edx=M32(esp,128);
ecx=M32(esp,80);
eax=eax-ecx;
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,64);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,56);
L19cc837:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,108)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cc8c8;}
L19cc855:;
esi=M32(esp,84);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19cc863:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc8b4;}
L19cc869:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1064)=eax;
M32(esp,1068)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1072)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1076)=eax;
eax=(esp+1064);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cc8a6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,112);
esp=esp+0x4u;
MV(eax,0)=x0;
L19cc8b4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,108)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cc863;}
L19cc8c0:;
esi=M32(esp,56);
edx=M32(esp,32);
L19cc8c8:;
ecx=M32(esp,84);
L19cc8cc:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cc8ea;}
L19cc8d4:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19cc8e7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19cc8ea:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19cc8f6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19cd47b;
L19cc8fd:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cca56;}
L19cc909:;
switch(eax){case 0:goto L19cca39;case 1:goto L19cc975;case 2:goto L19cc910;case 3:goto L19cca56;case 4:goto L19cca07;case 5:goto L19cd2e1;case 6:goto L19cd21d;case 7:goto L19cd1a6;case 8:goto L19cd301;case 9:goto L19cd2aa;case 10:goto L19cdc38;case 11:goto L19cdb72;case 12:goto L19cdaf5;case 13:goto L19cdc51;case 14:goto L19cdc12;case 15:goto L19cd924;case 16:goto L19cdccc;case 17:goto L19cdcbd;case 18:goto L19cdca8;case 19:goto L19cdccc;case 20:goto L19ce450;case 21:goto L19ce3a1;case 22:goto L19ce324;case 23:goto L19ce469;case 24:goto L19ce441;case 25:goto L19ce15d;case 26:goto L19ce4ed;case 27:goto L19ce4dc;case 28:goto L19ce4c7;case 29:goto L19ce4ed;case 30:goto L19cea7b;case 31:goto L19ce9cf;case 32:goto L19ce952;case 33:goto L19cea98;case 34:goto L19cea6b;case 35:goto L19ce845;case 36:goto L19ceb1d;case 37:goto L19ceb0c;case 38:goto L19ceaf7;case 39:goto L19ceb1d;case 40:goto L19cf5da;case 41:goto L19cf504;case 42:goto L19cf488;case 43:goto L19cf5f0;case 44:goto L19cf5af;case 45:goto L19cfe6b;case 46:goto L19cfdb0;case 47:goto L19cfd39;case 48:goto L19cfe8e;case 49:goto L19cfe41;case 50:goto L19d04e5;case 51:goto L19d0420;case 52:goto L19d03a3;case 53:goto L19d0502;case 54:goto L19d04bc;case 55:goto L19d059f;case 56:goto L19d057b;case 57:goto L19d056a;case 58:goto L19d0559;case 59:goto L19d057b;case 60:goto L19d1019;case 61:goto L19d0f39;case 62:goto L19d0ed4;case 63:goto L19d1039;case 64:goto L19d0fe4;case 65:goto L19d18a4;case 66:goto L19d17ed;case 67:goto L19d1792;case 68:goto L19d18bc;case 69:goto L19d187a;case 70:goto L19d1efa;case 71:goto L19d1e35;case 72:goto L19d1db8;case 73:goto L19d1f16;case 74:goto L19d1ed5;case 75:goto L19d1bf4;case 76:goto L19d1fdc;case 77:goto L19d1fcb;case 78:goto L19d1fb6;case 79:goto L19d1fdc;case 80:goto L19d24ad;case 81:goto L19d23fe;case 82:goto L19d2381;case 83:goto L19d24cd;case 84:goto L19d249a;case 85:goto L19d2579;case 86:goto L19d2555;case 87:goto L19d2544;case 88:goto L19d252f;case 89:goto L19d2555;case 90:goto L19d3011;case 91:goto L19d2f51;case 92:goto L19d2ed5;case 93:goto L19d302a;case 94:goto L19d2fe3;case 95:goto L19d3938;case 96:goto L19d3874;case 97:goto L19d37fd;case 98:goto L19d395b;case 99:goto L19d3901;case 100:goto L19d3fcb;case 101:goto L19d3f1d;case 102:goto L19d3ea4;case 103:goto L19d3fee;case 104:goto L19d3fb4;case 105:goto L19d3cc3;case 106:goto L19d40f0;case 107:goto L19d40c8;case 108:goto L19d40b1;case 109:goto L19d40f0;case 110:goto L19d4632;case 111:goto L19d4581;case 112:goto L19d4508;case 113:goto L19d4655;case 114:goto L19d461a;case 115:goto L19d4731;case 116:goto L19d4710;case 117:goto L19d46e8;case 118:goto L19d46d1;case 119:goto L19d4710;case 120:goto L19d5295;case 121:goto L19d51a6;case 122:goto L19d5142;case 123:goto L19d52ba;case 124:goto L19d5257;case 125:goto L19d5c3d;case 126:goto L19d5b57;case 127:goto L19d5aeb;case 128:goto L19d5c63;case 129:goto L19d5c01;case 130:goto L19d67d1;case 131:goto L19d66e5;case 132:goto L19d6667;case 133:goto L19d67f4;case 134:goto L19d679c;case 135:goto L19d6472;case 136:goto L19d6876;case 137:goto L19d6867;case 138:goto L19d6852;case 139:goto L19d6876;case 140:goto L19d70d5;case 141:goto L19d6fe2;case 142:goto L19d6f64;case 143:goto L19d70f8;case 144:goto L19d70a0;case 145:goto L19d6d6a;case 146:goto L19d717f;case 147:goto L19d7170;case 148:goto L19d715b;case 149:goto L19d717f;case 150:goto L19d7672;case 151:goto L19d7586;case 152:goto L19d7508;case 153:goto L19d7695;case 154:goto L19d763d;case 155:goto L19d7314;case 156:goto L19d771b;case 157:goto L19d770c;case 158:goto L19d76f7;case 159:goto L19d771b;case 160:goto L19d83d1;case 161:goto L19d83e8;case 162:goto L19d8432;case 163:goto L19d8409;case 164:case 165:goto L19d83e8;case 166:goto L19d845a;case 167:goto L19d83e8;case 168:goto L19d856d;case 169:goto L19d83e8;case 170:goto L19d872d;case 171:goto L19d87d4;case 172:goto L19d8786;case 173:goto L19d874d;case 174:case 175:goto L19d87d4;case 176:goto L19d880c;case 177:goto L19d87d4;case 178:goto L19d8799;case 179:goto L19d88be;case 180:goto L19d88d2;case 181:goto L19d891c;case 182:goto L19d88f3;case 183:case 184:goto L19d88d2;case 185:goto L19d8944;case 186:goto L19d88d2;case 187:goto L19d8a5d;case 188:goto L19d88d2;case 189:goto L19d8d4d;case 190:goto L19d8ca2;case 191:goto L19d8c57;case 192:goto L19d8c3a;case 193:case 194:goto L19d8ca2;case 195:goto L19d8cd9;case 196:goto L19d8ca2;case 197:goto L19d8c67;case 198:goto L19ddd36;case 199:goto L19ddc76;case 200:goto L19ddc1b;case 201:goto L19ddd51;case 202:goto L19ddd00;case 203:goto L19de037;case 204:goto L19ddf6c;case 205:goto L19ddf04;case 206:goto L19de055;case 207:goto L19de002;default:BADJMP(0x19cc909,eax);}
L19cc910:;
x0=v_q(M64(esi,0));
M64(esp,772)=v_lo64(x0);
ecx=M32(esp,776);
ecx=ecx&0x7fffffffu;
edi=M32(esp,60);
eax=ecx;
edi=edi+0x18u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,772);
edx=eax*0x5bd1e995u;
M32(esp,36)=edi;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,60);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L19cca7e;
L19cc975:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
edi=M32(esp,60);
M64(esp,392)=v_lo64(x0);
ecx=M32(esp,392);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,396);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x18u;
edx=edx^ecx;
M32(esp,36)=edi;
ecx=eax;
M32(esp,392)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(esp,396)=ecx;
esi=M32(esp,56);
edi=eax*0x4f9ffb7u;
M32(esp,400)=eax;
eax=edx*0x466f45du;
edx=M32(esp,60);
edi=edi^eax;
eax=ecx*0x127409fu;
goto L19cca7c;
L19cca07:;
eax=M32(esp,60);
edi=(edx+24);
edx=M32(esi,0);
M32(esp,36)=edi;
edx=edx+0xcu;
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(esp,60);
edi=edi&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19cca95;
L19cca39:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
M32(esp,36)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19cca95;
L19cca56:;
ecx=M32(esi,0);
edi=(edx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
M32(esp,36)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19cca7c:;
edi=edi^eax;
L19cca7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19cca95:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ccaa7;}
L19cca9b:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd43a;}
L19ccaa7:;
ecx=edx;
CP(0x19ccaae)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cd163;}
L19ccaba:;
edi=M32(esp,60);
edx=(esp+2112);
x0=(V){0,0,0,0};
M32(esp,2216)=eax;
ecx=edi;
M64(esp,2208)=v_lo64(x0);
MV(esp,2112)=x0;
MV(esp,2128)=x0;
MV(esp,2144)=x0;
MV(esp,2160)=x0;
MV(esp,2176)=x0;
MV(esp,2192)=x0;
CP(0x19ccb0f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2112);
M32(esp,184)=eax;
ecx=edi;
eax=(esp+184);
esp-=4;M32(esp,0)=eax;
CP(0x19ccb30)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ccb54;}
L19ccb3d:;
x1=v_q(M64(esi,0));
ecx=(esp+2112);
g_x1=x1;CP(0x19ccb4d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+184),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ccb54:;
edx=(esp+184);
ecx=(esp+2112);
CP(0x19ccb67)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,184);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19ccb81)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,188);
ecx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ccbbb;}
L19ccb95:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,188)=edx;
CP(0x19ccbab)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
M32(esp,184)=edx;
L19ccbbb:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1477;}
L19ccbc7:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1477;}
L19ccbd5:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,48)=eax;
M32(esp,96)=esi;
esi=M32(esp,56);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ccd9b;}
L19ccbfc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19ccc0e:;
ecx=edx;
esi=(edi+20);
edx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(esi,0);
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,64)=ecx;
M32(esp,52)=edx;
esi=M32(eax,0);
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ccc4d;}
L19ccc40:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19ccc55;
L19ccc4d:;
M32(esp,88)=0xffffffffu;
L19ccc55:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ccc68;}
L19ccc5f:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19ccc6b;
L19ccc68:;
eax=eax|0xffffffffu;
L19ccc6b:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L19cccbf;}
L19ccc76:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cccac;}
L19ccc7b:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
eax=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ccc8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ccd3c;}
L19ccc9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19ccca7:;
goto L19ccd3c;
L19cccac:;
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19cccba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19ccccc;
L19cccbf:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19ccccc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ccccc:;
ecx=M32(esp,64);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ccce0;}
L19cccd8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19ccce0:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ccd08;}
L19ccce8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ccd08;}
L19cccec:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19ccd01)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,64);
esp=esp+0xcu;
L19ccd08:;
eax=M32(esp,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ccd24;}
L19ccd10:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19ccd1f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ccd38;
L19ccd24:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ccd35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ccd38:;
ecx=M32(esp,64);
L19ccd3c:;
eax=ecx;
edx=esi;
eax=eax-M32(esp,52);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
ecx=ecx-M32(esp,52);
esi=M32(esp,56);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,28);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ccd95;}
L19ccd73:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,80);
ecx=ecx-edx;
L19ccd83:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ccd83;}
L19ccd91:;
eax=M32(esp,80);
L19ccd95:;
M32(edi,8)=eax;
ecx=(edi+24);
L19ccd9b:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ccdb3;}
L19ccda3:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19cceb7;
L19ccdb3:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ccdcd;}
L19ccdbe:;

L19ccdc0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ccdc0;}
L19ccdcd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,128)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e145c;}
L19ccde7:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cce03:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,84)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cce3d;}
L19cce25:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cce3d;}
L19cce30:;
ecx=M32(esp,16);
edx=eax;
CP(0x19cce3b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19cce4d;
L19cce3d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cce4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cce4d:;
ecx=M32(esp,84);
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cce61;}
L19cce59:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cce61:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,108);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19cceb0;}
L19cce87:;
edx=0;
esi=eax;

L19cce90:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cce90;}
L19cceac:;
esi=M32(esp,56);
L19cceb0:;
ecx=M32(esp,128);
L19cceb7:;
edx=M32(esp,80);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cd0c9;}
L19cced8:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,84)=esi;
M32(esp,28)=ecx;
M32(esp,108)=edx;
L19ccef0:;
eax=(edi+20);
ecx=(edx+eax);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ccf4b;}
L19cceff:;
ecx=M32(esp,16);
eax=(esi+1);
x0=v_d(eax);
eax=(edi+20);
x0=S_cvtdq2pd(x0,x0);
M32(esp,1372)=0x3u;
M64(esp,1360)=v_lo64(x0);
esi=M32(eax,0);
esi=esi+edx;
edx=edi;
esi=esi+eax;
eax=(esp+1360);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ccf3a)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,112);
esp=esp+0x4u;
esi=M32(esp,84);
MV(eax,0)=x0;
L19ccf4b:;
ecx=M32(esp,48);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,84)=esi;
M32(esp,108)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ccef0;}
L19ccf5f:;
{u32 a=M32(esp,80),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19ccf73:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,108)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ccfb2;}
L19ccfa1:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19ccfba;
L19ccfb2:;
M32(esp,88)=0xffffffffu;
L19ccfba:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ccfcd;}
L19ccfc4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19ccfd0;
L19ccfcd:;
eax=eax|0xffffffffu;
L19ccfd0:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L19cd01e;}
L19ccfdb:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19cd010;}
L19ccfe6:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ccff0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,28);
if(!((i32)fr==0)){goto L19cd09c;}
L19cd003:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cd00b:;
goto L19cd09c;
L19cd010:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cd019)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cd02b;
L19cd01e:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19cd02b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cd02b:;
edx=M32(esp,28);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cd03f;}
L19cd037:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cd03f:;
ecx=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd068;}
L19cd047:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd068;}
L19cd04b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,72);
esp-=4;M32(esp,0)=eax;
CP(0x19cd061)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,60);
esp=esp+0xcu;
L19cd068:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cd082;}
L19cd070:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19cd07d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cd098;
L19cd082:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cd095)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cd098:;
eax=M32(esp,28);
L19cd09c:;
edx=M32(esp,108);
ecx=M32(esp,48);
eax=eax-ecx;
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,64);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,56);
L19cd0c9:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cd15a;}
L19cd0e7:;
esi=M32(esp,96);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19cd0f5:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd146;}
L19cd0fb:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1080)=eax;
M32(esp,1084)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1088)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1092)=eax;
eax=(esp+1080);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cd138)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,88);
esp=esp+0x4u;
MV(eax,0)=x0;
L19cd146:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cd0f5;}
L19cd152:;
esi=M32(esp,56);
edx=M32(esp,32);
L19cd15a:;
ecx=M32(esp,96);
goto L19cc8cc;
L19cd163:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1100)=eax;
M32(esp,1096)=ecx;
eax=M32(edi,24);
M32(esp,88)=eax;
M32(esp,1104)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,40)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cd327;}
L19cd19f:;
switch(eax){case 0:goto L19cd2e1;case 1:goto L19cd21d;case 2:goto L19cd1a6;case 3:goto L19cd301;case 4:goto L19cd2aa;case 5:goto L19cdc38;case 6:goto L19cdb72;case 7:goto L19cdaf5;case 8:goto L19cdc51;case 9:goto L19cdc12;case 10:goto L19cd924;case 11:goto L19cdccc;case 12:goto L19cdcbd;case 13:goto L19cdca8;case 14:goto L19cdccc;case 15:goto L19ce450;case 16:goto L19ce3a1;case 17:goto L19ce324;case 18:goto L19ce469;case 19:goto L19ce441;case 20:goto L19ce15d;case 21:goto L19ce4ed;case 22:goto L19ce4dc;case 23:goto L19ce4c7;case 24:goto L19ce4ed;case 25:goto L19cea7b;case 26:goto L19ce9cf;case 27:goto L19ce952;case 28:goto L19cea98;case 29:goto L19cea6b;case 30:goto L19ce845;case 31:goto L19ceb1d;case 32:goto L19ceb0c;case 33:goto L19ceaf7;case 34:goto L19ceb1d;case 35:goto L19cf5da;case 36:goto L19cf504;case 37:goto L19cf488;case 38:goto L19cf5f0;case 39:goto L19cf5af;case 40:goto L19cfe6b;case 41:goto L19cfdb0;case 42:goto L19cfd39;case 43:goto L19cfe8e;case 44:goto L19cfe41;case 45:goto L19d04e5;case 46:goto L19d0420;case 47:goto L19d03a3;case 48:goto L19d0502;case 49:goto L19d04bc;case 50:goto L19d059f;case 51:goto L19d057b;case 52:goto L19d056a;case 53:goto L19d0559;case 54:goto L19d057b;case 55:goto L19d1019;case 56:goto L19d0f39;case 57:goto L19d0ed4;case 58:goto L19d1039;case 59:goto L19d0fe4;case 60:goto L19d18a4;case 61:goto L19d17ed;case 62:goto L19d1792;case 63:goto L19d18bc;case 64:goto L19d187a;case 65:goto L19d1efa;case 66:goto L19d1e35;case 67:goto L19d1db8;case 68:goto L19d1f16;case 69:goto L19d1ed5;case 70:goto L19d1bf4;case 71:goto L19d1fdc;case 72:goto L19d1fcb;case 73:goto L19d1fb6;case 74:goto L19d1fdc;case 75:goto L19d24ad;case 76:goto L19d23fe;case 77:goto L19d2381;case 78:goto L19d24cd;case 79:goto L19d249a;case 80:goto L19d2579;case 81:goto L19d2555;case 82:goto L19d2544;case 83:goto L19d252f;case 84:goto L19d2555;case 85:goto L19d3011;case 86:goto L19d2f51;case 87:goto L19d2ed5;case 88:goto L19d302a;case 89:goto L19d2fe3;case 90:goto L19d3938;case 91:goto L19d3874;case 92:goto L19d37fd;case 93:goto L19d395b;case 94:goto L19d3901;case 95:goto L19d3fcb;case 96:goto L19d3f1d;case 97:goto L19d3ea4;case 98:goto L19d3fee;case 99:goto L19d3fb4;case 100:goto L19d3cc3;case 101:goto L19d40f0;case 102:goto L19d40c8;case 103:goto L19d40b1;case 104:goto L19d40f0;case 105:goto L19d4632;case 106:goto L19d4581;case 107:goto L19d4508;case 108:goto L19d4655;case 109:goto L19d461a;case 110:goto L19d4731;case 111:goto L19d4710;case 112:goto L19d46e8;case 113:goto L19d46d1;case 114:goto L19d4710;case 115:goto L19d5295;case 116:goto L19d51a6;case 117:goto L19d5142;case 118:goto L19d52ba;case 119:goto L19d5257;case 120:goto L19d5c3d;case 121:goto L19d5b57;case 122:goto L19d5aeb;case 123:goto L19d5c63;case 124:goto L19d5c01;case 125:goto L19d67d1;case 126:goto L19d66e5;case 127:goto L19d6667;case 128:goto L19d67f4;case 129:goto L19d679c;case 130:goto L19d6472;case 131:goto L19d6876;case 132:goto L19d6867;case 133:goto L19d6852;case 134:goto L19d6876;case 135:goto L19d70d5;case 136:goto L19d6fe2;case 137:goto L19d6f64;case 138:goto L19d70f8;case 139:goto L19d70a0;case 140:goto L19d6d6a;case 141:goto L19d717f;case 142:goto L19d7170;case 143:goto L19d715b;case 144:goto L19d717f;case 145:goto L19d7672;case 146:goto L19d7586;case 147:goto L19d7508;case 148:goto L19d7695;case 149:goto L19d763d;case 150:goto L19d7314;case 151:goto L19d771b;case 152:goto L19d770c;case 153:goto L19d76f7;case 154:goto L19d771b;case 155:goto L19d83d1;case 156:goto L19d83e8;case 157:goto L19d8432;case 158:goto L19d8409;case 159:case 160:goto L19d83e8;case 161:goto L19d845a;case 162:goto L19d83e8;case 163:goto L19d856d;case 164:goto L19d83e8;case 165:goto L19d872d;case 166:goto L19d87d4;case 167:goto L19d8786;case 168:goto L19d874d;case 169:case 170:goto L19d87d4;case 171:goto L19d880c;case 172:goto L19d87d4;case 173:goto L19d8799;case 174:goto L19d88be;case 175:goto L19d88d2;case 176:goto L19d891c;case 177:goto L19d88f3;case 178:case 179:goto L19d88d2;case 180:goto L19d8944;case 181:goto L19d88d2;case 182:goto L19d8a5d;case 183:goto L19d88d2;case 184:goto L19d8d4d;case 185:goto L19d8ca2;case 186:goto L19d8c57;case 187:goto L19d8c3a;case 188:case 189:goto L19d8ca2;case 190:goto L19d8cd9;case 191:goto L19d8ca2;case 192:goto L19d8c67;case 193:goto L19ddd36;case 194:goto L19ddc76;case 195:goto L19ddc1b;case 196:goto L19ddd51;case 197:goto L19ddd00;case 198:goto L19de037;case 199:goto L19ddf6c;case 200:goto L19ddf04;case 201:goto L19de055;case 202:goto L19de002;default:BADJMP(0x19cd19f,eax);}
L19cd1a6:;
x0=v_q(M64(esp,1096));
M64(esp,780)=v_lo64(x0);
ecx=M32(esp,784);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,780);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
L19cd1fc:;
ecx=M32(esp,60);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19cd364;
L19cd21d:;
x0=v_q(M64(esp,1096));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,884)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,888);
M32(esp,40)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,88);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,88)=ecx;
eax=M32(esp,40);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,40);
eax=eax*0x466f45du;
M32(esp,888)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,88);
M32(esp,892)=ecx;
M32(esp,80)=eax;
eax=edx*0x127409fu;
edx=M32(esp,80);
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L19cd346;
L19cd2aa:;
eax=M32(esp,60);
edx=(ecx+12);
M32(esp,80)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,80);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,80);
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19cd364;
L19cd2e1:;
eax=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,40);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19cd364;
L19cd301:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
goto L19cd1fc;
L19cd327:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L19cd346:;
ecx=M32(esp,60);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L19cd364:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd3f4;}
L19cd36c:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd39d;}
L19cd37b:;

L19cd380:;
esi=eax;
M32(esp,80)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd380;}
L19cd395:;
esi=M32(esp,56);
edx=M32(esp,80);
L19cd39d:;
eax=M32(esp,64);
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
edx=M32(esp,64);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd3eb;}
L19cd3d1:;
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
L19cd3eb:;
M32(edi,12)=0x0u;
goto L19cd43a;
L19cd3f4:;
ecx=M32(edi,28);
edx=M32(esp,64);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd421;}
L19cd402:;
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
L19cd421:;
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
L19cd43a:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esi,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esi,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cd47e;}
L19cd45d:;
eax=M32(esp,60);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cd47e;}
L19cd467:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cd47e;}
L19cd46f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19cd47b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19cd47b:;
esp=esp+0x4u;
L19cd47e:;
edx=M32(esp,60);
L19cd482:;
esi=M32(esp,16);
eax=(edx+24);
ecx=edi;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,44);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cde27;}
L19cd4a9:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cde27;}
L19cd4b3:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cde27;}
L19cd4bf:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19cd4c7)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L19cde27;
L19cd4cf:;
eax=M32(esp,44);
edx=ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19cd4e7)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19cde24;
L19cd4ec:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)eax;
eax=(u8)ecx;
edx=edx+edx;
ecx=M32(esp,68);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x18u;
ecx=ecx+eax;
{u32 a=M32(ecx,12),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd520;}
L19cd51b:;
eax=M32(ecx,0);
ecx=M32(eax,4);
L19cd520:;
x0=MV(ecx,0);
MV(esi+edx*8,0)=x0;
goto L19cb3b4;
L19cd52c:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
ecx=M32(esp,20);
eax=eax+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
edx=M32(edx+eax*8,24);
x0=MV(esi,0);
eax=M32(edx,4);
MV(eax,0)=x0;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d8bec;}
L19cd56b:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d8bec;}
L19cd575:;
eax=M32(esi,0);
esi=M32(esp,28);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cb3b8;}
L19cd585:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19cd58d)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L19cb3b4;
L19cd595:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,16);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
M32(esp,20)=ecx;
esi=M32(eax,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cb3a2;}
L19cd5bc:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19cb3a2;}
L19cd5c5:;
ecx=M32(esp,20);
edx=M32(esp,68);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19cb392;}
L19cd5d6:;
eax=M32(esi,16);
edx=(esi+8);
ecx=M32(esp,16);
M32(ecx,60)=eax;
ecx=M32(esi,12);
eax=M32(edx,0);
M32(ecx,8)=eax;
ecx=M32(edx,0);
eax=M32(esi,12);
M32(ecx,12)=eax;
eax=M32(esi,4);
x0=MV(eax,0);
eax=M32(esp,16);
eax=eax+0x14u;
MV(edx,0)=x0;
M32(esi,4)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
edx=M32(eax,0);
edx=edx^eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cd656;}
L19cd612:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd630;}
L19cd619:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd630;}
L19cd61d:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd630;}
L19cd621:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi,1)=(u8)eax;
goto L19cd656;
L19cd630:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(esi,1)=(u8)ecx;
eax=M32(esi,4);
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cd656;}
L19cd63f:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19cd656;}
L19cd647:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19cd653)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19cd656:;
eax=M32(esp,16);
esi=M32(eax,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cd5c5;}
L19cd665:;
esi=M32(esp,28);
edi=eax;
goto L19cb3b4;
L19cd670:;
eax=M32(esp,20);
edi=M32(esp,16);
edx=M32(eax,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+0x4u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
M32(esp,32)=edx;
M32(esp,20)=eax;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd6ca;}
L19cd69a:;
eax=M32(esp,68);
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd6c6;}
L19cd6a7:;
x0=MV(ecx,0);
ecx=M32(esp,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(u8)edx;
eax=eax+eax;
ecx=ecx+0x4u;
M32(esp,20)=ecx;
MV(esi+eax*8,0)=x0;
goto L19cb3b8;
L19cd6c6:;
eax=M32(esp,20);
L19cd6ca:;
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
M32(eax,12)=edx;
ecx=edi;
eax=M32(esp,80);
edx=M32(eax,12);
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19cd6f5)g_esp=esp;eax=f_19663c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=edi;
esp=esp+0xcu;
esi=M32(eax,28);
ecx=M32(eax,12);
eax=M32(esp,32);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x0=MV(ecx-0x10u,0);
eax=eax+eax;
M32(esp,28)=esi;
MV(esi+eax*8,0)=x0;
eax=edi;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L19cb3b4;
L19cd723:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=eax;
M32(esp,128)=eax;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+esi;
edi=(u8)eax;
eax=M32(esp,20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
M32(esp,108)=ecx;
M32(esp,48)=edx;
esi=M32(eax,0);
eax=eax+0x4u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,132);
M32(esp,20)=eax;
eax=M32(edi,12);
M32(esp,60)=edi;
M32(esp,56)=esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cde53;}
L19cd786:;
edx=M32(edi,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+24);
M32(esp,32)=eax;
edi=M8(edx,5);
edi=edi&ecx;
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+M32(eax,0);
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd7cf;}
L19cd7ab:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd7cf;}
L19cd7b2:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd7cf;}
L19cd7b8:;
edx=M32(esp,48);
x0=MV(ecx,0);
esi=M32(esp,28);
edi=M32(esp,16);
MV(edx,0)=x0;
goto L19cb3b4;
L19cd7cf:;
eax=M32(edx,16);
edx=edx+0x10u;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19cd87e;}
L19cd7dd:;
edi=M32(esi,0);
esi=0x1u;
ecx=M32(esp,60);
edx=(edi+12);
eax=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
esi=esi+M32(edx,0);
L19cd804:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd815;}
L19cd810:;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd823;}
L19cd815:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd862;}
L19cd81c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L19cd804;
L19cd823:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd867;}
L19cd82b:;
edi=M32(esp,16);
eax=esi;
eax=eax-edx;
eax=eax-M32(edx,0);
edx=M32(esp,20);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(edx-0x8u,0);
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(edx-0x8u,0)=ecx;
x0=MV(esi,0);
edx=M32(esp,48);
esi=M32(esp,28);
MV(edx,0)=x0;
goto L19cb3b4;
L19cd862:;
esi=0x29b20e0u;
L19cd867:;
x0=MV(esi,0);
edx=M32(esp,48);
esi=M32(esp,28);
edi=M32(esp,16);
MV(edx,0)=x0;
goto L19cb3b4;
L19cd87e:;
ecx=M32(esp,16);
edx=M32(esp,20);
M32(ecx,52)=edi;
eax=M32(ecx,24);
edi=M32(esp,60);
M32(eax,12)=edx;
eax=0;
L19cd895:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e14dd;}
L19cd8a2:;
edx=M32(edi,12);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdd1f;}
L19cd8ae:;
ecx=M32(edi,0);
edi=M32(esi,12);
eax=edi;
M32(esp,36)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cdcf9;}
L19cd8c2:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cd9f7;}
L19cd8cb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdae2;}
L19cd8d4:;
eax=M32(esi,0);
edi=0x1u;
esi=(ecx+24);
M32(esp,32)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(eax+12);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,32);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L19cd900:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd911;}
L19cd90c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd924;}
L19cd911:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd91f;}
L19cd918:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cd900;
L19cd91f:;
edi=0x29b20e0u;
L19cd924:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd943;}
L19cd92c:;
eax=M32(esp,36);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19cd943:;
ecx=M32(esp,36);
L19cd947:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cde01;}
L19cd951:;
edx=M32(ecx,16);
M32(esp,84)=edx;
eax=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19cde01;}
L19cd963:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cde01;}
L19cd973:;
eax=M32(esp,16);
eax=eax+0x14u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
esi=(ecx+40);
esi=esi+edx;
edx=(eax+12);
M32(esp,32)=esi;
eax=0x1u;
esi=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L19cd9d0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cd9e5;}
L19cd9dc:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cdd08;}
L19cd9e5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cdd03;}
L19cd9f0:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cd9d0;
L19cd9f7:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19cdae2;}
L19cda11:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cda2e;}
L19cda19:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0xfffffff0u;
edx=edx+eax;
edi=edi+edx;
goto L19cd924;
L19cda2e:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cd91f;}
L19cda48:;
M64(esp,788)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,792);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,788);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19cdab1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdad0;}
L19cdabd:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cd924;}
L19cdad0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cd91f;}
L19cdadb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cdab1;
L19cdae2:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cdc51;}
L19cdaee:;
switch(eax){case 0:goto L19cdc38;case 1:goto L19cdb72;case 2:goto L19cdaf5;case 3:goto L19cdc51;case 4:goto L19cdc12;case 5:goto L19cd924;case 6:goto L19cdccc;case 7:goto L19cdcbd;case 8:goto L19cdca8;case 9:goto L19cdccc;case 10:goto L19ce450;case 11:goto L19ce3a1;case 12:goto L19ce324;case 13:goto L19ce469;case 14:goto L19ce441;case 15:goto L19ce15d;case 16:goto L19ce4ed;case 17:goto L19ce4dc;case 18:goto L19ce4c7;case 19:goto L19ce4ed;case 20:goto L19cea7b;case 21:goto L19ce9cf;case 22:goto L19ce952;case 23:goto L19cea98;case 24:goto L19cea6b;case 25:goto L19ce845;case 26:goto L19ceb1d;case 27:goto L19ceb0c;case 28:goto L19ceaf7;case 29:goto L19ceb1d;case 30:goto L19cf5da;case 31:goto L19cf504;case 32:goto L19cf488;case 33:goto L19cf5f0;case 34:goto L19cf5af;case 35:goto L19cfe6b;case 36:goto L19cfdb0;case 37:goto L19cfd39;case 38:goto L19cfe8e;case 39:goto L19cfe41;case 40:goto L19d04e5;case 41:goto L19d0420;case 42:goto L19d03a3;case 43:goto L19d0502;case 44:goto L19d04bc;case 45:goto L19d059f;case 46:goto L19d057b;case 47:goto L19d056a;case 48:goto L19d0559;case 49:goto L19d057b;case 50:goto L19d1019;case 51:goto L19d0f39;case 52:goto L19d0ed4;case 53:goto L19d1039;case 54:goto L19d0fe4;case 55:goto L19d18a4;case 56:goto L19d17ed;case 57:goto L19d1792;case 58:goto L19d18bc;case 59:goto L19d187a;case 60:goto L19d1efa;case 61:goto L19d1e35;case 62:goto L19d1db8;case 63:goto L19d1f16;case 64:goto L19d1ed5;case 65:goto L19d1bf4;case 66:goto L19d1fdc;case 67:goto L19d1fcb;case 68:goto L19d1fb6;case 69:goto L19d1fdc;case 70:goto L19d24ad;case 71:goto L19d23fe;case 72:goto L19d2381;case 73:goto L19d24cd;case 74:goto L19d249a;case 75:goto L19d2579;case 76:goto L19d2555;case 77:goto L19d2544;case 78:goto L19d252f;case 79:goto L19d2555;case 80:goto L19d3011;case 81:goto L19d2f51;case 82:goto L19d2ed5;case 83:goto L19d302a;case 84:goto L19d2fe3;case 85:goto L19d3938;case 86:goto L19d3874;case 87:goto L19d37fd;case 88:goto L19d395b;case 89:goto L19d3901;case 90:goto L19d3fcb;case 91:goto L19d3f1d;case 92:goto L19d3ea4;case 93:goto L19d3fee;case 94:goto L19d3fb4;case 95:goto L19d3cc3;case 96:goto L19d40f0;case 97:goto L19d40c8;case 98:goto L19d40b1;case 99:goto L19d40f0;case 100:goto L19d4632;case 101:goto L19d4581;case 102:goto L19d4508;case 103:goto L19d4655;case 104:goto L19d461a;case 105:goto L19d4731;case 106:goto L19d4710;case 107:goto L19d46e8;case 108:goto L19d46d1;case 109:goto L19d4710;case 110:goto L19d5295;case 111:goto L19d51a6;case 112:goto L19d5142;case 113:goto L19d52ba;case 114:goto L19d5257;case 115:goto L19d5c3d;case 116:goto L19d5b57;case 117:goto L19d5aeb;case 118:goto L19d5c63;case 119:goto L19d5c01;case 120:goto L19d67d1;case 121:goto L19d66e5;case 122:goto L19d6667;case 123:goto L19d67f4;case 124:goto L19d679c;case 125:goto L19d6472;case 126:goto L19d6876;case 127:goto L19d6867;case 128:goto L19d6852;case 129:goto L19d6876;case 130:goto L19d70d5;case 131:goto L19d6fe2;case 132:goto L19d6f64;case 133:goto L19d70f8;case 134:goto L19d70a0;case 135:goto L19d6d6a;case 136:goto L19d717f;case 137:goto L19d7170;case 138:goto L19d715b;case 139:goto L19d717f;case 140:goto L19d7672;case 141:goto L19d7586;case 142:goto L19d7508;case 143:goto L19d7695;case 144:goto L19d763d;case 145:goto L19d7314;case 146:goto L19d771b;case 147:goto L19d770c;case 148:goto L19d76f7;case 149:goto L19d771b;case 150:goto L19d83d1;case 151:goto L19d83e8;case 152:goto L19d8432;case 153:goto L19d8409;case 154:case 155:goto L19d83e8;case 156:goto L19d845a;case 157:goto L19d83e8;case 158:goto L19d856d;case 159:goto L19d83e8;case 160:goto L19d872d;case 161:goto L19d87d4;case 162:goto L19d8786;case 163:goto L19d874d;case 164:case 165:goto L19d87d4;case 166:goto L19d880c;case 167:goto L19d87d4;case 168:goto L19d8799;case 169:goto L19d88be;case 170:goto L19d88d2;case 171:goto L19d891c;case 172:goto L19d88f3;case 173:case 174:goto L19d88d2;case 175:goto L19d8944;case 176:goto L19d88d2;case 177:goto L19d8a5d;case 178:goto L19d88d2;case 179:goto L19d8d4d;case 180:goto L19d8ca2;case 181:goto L19d8c57;case 182:goto L19d8c3a;case 183:case 184:goto L19d8ca2;case 185:goto L19d8cd9;case 186:goto L19d8ca2;case 187:goto L19d8c67;case 188:goto L19ddd36;case 189:goto L19ddc76;case 190:goto L19ddc1b;case 191:goto L19ddd51;case 192:goto L19ddd00;case 193:goto L19de037;case 194:goto L19ddf6c;case 195:goto L19ddf04;case 196:goto L19de055;case 197:goto L19de002;default:BADJMP(0x19cdaee,eax);}
L19cdaf5:;
x0=v_q(M64(esi,0));
M64(esp,796)=v_lo64(x0);
ecx=M32(esp,800);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,796);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,44)=ecx;
edi=ecx;
goto L19cdc8d;
L19cdb72:;
x0=v_q(M64(esi,0));
ecx=0;
edx=M32(esi,8);
M64(esp,404)=v_lo64(x0);
eax=M32(esp,404);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,408);
esi=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,404)=esi;
edi=eax*0x127409fu;
ecx=edx;
M32(esp,408)=eax;
eax=esi*0x466f45du;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
edx=M32(esp,36);
M32(esp,412)=ecx;
edx=edx+0x18u;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19cdc8d;
L19cdc12:;
edx=M32(esp,56);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19cdc8d;
L19cdc38:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19cdc91;
L19cdc51:;
ecx=M32(esi,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19cdc8d:;
esi=M32(esp,56);
L19cdc91:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdcde;}
L19cdc9c:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cdccc;}
L19cdca1:;
switch(ecx){case 0:goto L19cd924;case 1:goto L19cdccc;case 2:goto L19cdcbd;case 3:goto L19cdca8;case 4:goto L19cdccc;case 5:goto L19ce450;case 6:goto L19ce3a1;case 7:goto L19ce324;case 8:goto L19ce469;case 9:goto L19ce441;case 10:goto L19ce15d;case 11:goto L19ce4ed;case 12:goto L19ce4dc;case 13:goto L19ce4c7;case 14:goto L19ce4ed;case 15:goto L19cea7b;case 16:goto L19ce9cf;case 17:goto L19ce952;case 18:goto L19cea98;case 19:goto L19cea6b;case 20:goto L19ce845;case 21:goto L19ceb1d;case 22:goto L19ceb0c;case 23:goto L19ceaf7;case 24:goto L19ceb1d;case 25:goto L19cf5da;case 26:goto L19cf504;case 27:goto L19cf488;case 28:goto L19cf5f0;case 29:goto L19cf5af;case 30:goto L19cfe6b;case 31:goto L19cfdb0;case 32:goto L19cfd39;case 33:goto L19cfe8e;case 34:goto L19cfe41;case 35:goto L19d04e5;case 36:goto L19d0420;case 37:goto L19d03a3;case 38:goto L19d0502;case 39:goto L19d04bc;case 40:goto L19d059f;case 41:goto L19d057b;case 42:goto L19d056a;case 43:goto L19d0559;case 44:goto L19d057b;case 45:goto L19d1019;case 46:goto L19d0f39;case 47:goto L19d0ed4;case 48:goto L19d1039;case 49:goto L19d0fe4;case 50:goto L19d18a4;case 51:goto L19d17ed;case 52:goto L19d1792;case 53:goto L19d18bc;case 54:goto L19d187a;case 55:goto L19d1efa;case 56:goto L19d1e35;case 57:goto L19d1db8;case 58:goto L19d1f16;case 59:goto L19d1ed5;case 60:goto L19d1bf4;case 61:goto L19d1fdc;case 62:goto L19d1fcb;case 63:goto L19d1fb6;case 64:goto L19d1fdc;case 65:goto L19d24ad;case 66:goto L19d23fe;case 67:goto L19d2381;case 68:goto L19d24cd;case 69:goto L19d249a;case 70:goto L19d2579;case 71:goto L19d2555;case 72:goto L19d2544;case 73:goto L19d252f;case 74:goto L19d2555;case 75:goto L19d3011;case 76:goto L19d2f51;case 77:goto L19d2ed5;case 78:goto L19d302a;case 79:goto L19d2fe3;case 80:goto L19d3938;case 81:goto L19d3874;case 82:goto L19d37fd;case 83:goto L19d395b;case 84:goto L19d3901;case 85:goto L19d3fcb;case 86:goto L19d3f1d;case 87:goto L19d3ea4;case 88:goto L19d3fee;case 89:goto L19d3fb4;case 90:goto L19d3cc3;case 91:goto L19d40f0;case 92:goto L19d40c8;case 93:goto L19d40b1;case 94:goto L19d40f0;case 95:goto L19d4632;case 96:goto L19d4581;case 97:goto L19d4508;case 98:goto L19d4655;case 99:goto L19d461a;case 100:goto L19d4731;case 101:goto L19d4710;case 102:goto L19d46e8;case 103:goto L19d46d1;case 104:goto L19d4710;case 105:goto L19d5295;case 106:goto L19d51a6;case 107:goto L19d5142;case 108:goto L19d52ba;case 109:goto L19d5257;case 110:goto L19d5c3d;case 111:goto L19d5b57;case 112:goto L19d5aeb;case 113:goto L19d5c63;case 114:goto L19d5c01;case 115:goto L19d67d1;case 116:goto L19d66e5;case 117:goto L19d6667;case 118:goto L19d67f4;case 119:goto L19d679c;case 120:goto L19d6472;case 121:goto L19d6876;case 122:goto L19d6867;case 123:goto L19d6852;case 124:goto L19d6876;case 125:goto L19d70d5;case 126:goto L19d6fe2;case 127:goto L19d6f64;case 128:goto L19d70f8;case 129:goto L19d70a0;case 130:goto L19d6d6a;case 131:goto L19d717f;case 132:goto L19d7170;case 133:goto L19d715b;case 134:goto L19d717f;case 135:goto L19d7672;case 136:goto L19d7586;case 137:goto L19d7508;case 138:goto L19d7695;case 139:goto L19d763d;case 140:goto L19d7314;case 141:goto L19d771b;case 142:goto L19d770c;case 143:goto L19d76f7;case 144:goto L19d771b;case 145:goto L19d83d1;case 146:goto L19d83e8;case 147:goto L19d8432;case 148:goto L19d8409;case 149:case 150:goto L19d83e8;case 151:goto L19d845a;case 152:goto L19d83e8;case 153:goto L19d856d;case 154:goto L19d83e8;case 155:goto L19d872d;case 156:goto L19d87d4;case 157:goto L19d8786;case 158:goto L19d874d;case 159:case 160:goto L19d87d4;case 161:goto L19d880c;case 162:goto L19d87d4;case 163:goto L19d8799;case 164:goto L19d88be;case 165:goto L19d88d2;case 166:goto L19d891c;case 167:goto L19d88f3;case 168:case 169:goto L19d88d2;case 170:goto L19d8944;case 171:goto L19d88d2;case 172:goto L19d8a5d;case 173:goto L19d88d2;case 174:goto L19d8d4d;case 175:goto L19d8ca2;case 176:goto L19d8c57;case 177:goto L19d8c3a;case 178:case 179:goto L19d8ca2;case 180:goto L19d8cd9;case 181:goto L19d8ca2;case 182:goto L19d8c67;case 183:goto L19ddd36;case 184:goto L19ddc76;case 185:goto L19ddc1b;case 186:goto L19ddd51;case 187:goto L19ddd00;case 188:goto L19de037;case 189:goto L19ddf6c;case 190:goto L19ddf04;case 191:goto L19de055;case 192:goto L19de002;default:BADJMP(0x19cdca1,ecx);}
L19cdca8:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19cd924;}
L19cdcbb:;
goto L19cdcde;
L19cdcbd:;
edx=esi;
ecx=(edi+16);
CP(0x19cdcc7)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19cdcd6;
L19cdccc:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19cdcd6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cd924;}
L19cdcde:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cdcef;}
L19cdce8:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19cdc91;
L19cdcef:;
edi=0x29b20e0u;
goto L19cd943;
L19cdcf9:;
edi=0x29b20e0u;
goto L19cd947;
L19cdd03:;
ecx=0x29b20e0u;
L19cdd08:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cddee;}
L19cdd12:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cde01;}
L19cdd1a:;
goto L19cddd0;
L19cdd1f:;
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cdd43;}
L19cdd26:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cdd3c;}
L19cdd2b:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L19cdd4c;
L19cdd3c:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19cdd48;
L19cdd43:;
eax=M32(edi,0);
eax=eax+0x10u;
L19cdd48:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19cdd4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cddc1;}
L19cdd54:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x578u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L19cdd90:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdda1;}
L19cdd9c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cddaf;}
L19cdda1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cddb9;}
L19cdda8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cdd90;
L19cddaf:;
esi=M32(esp,56);
edi=M32(esp,60);
goto L19cddc6;
L19cddb9:;
esi=M32(esp,56);
edi=M32(esp,60);
L19cddc1:;
ecx=0x29b20e0u;
L19cddc6:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e14d1;}
L19cddd0:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cde0d;}
L19cddd6:;
eax=M32(esp,96);
edi=ecx;
esi=M32(esp,56);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=ecx;
ecx=M32(esp,16);
goto L19cd895;
L19cddee:;
eax=M32(esp,36);
ecx=M32(esp,84);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19cde01:;
edx=M32(esp,48);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L19cde27;
L19cde0d:;
edx=M32(esp,56);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
L19cde1a:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19cde24)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cde24:;
esp=esp+0xcu;
L19cde27:;
eax=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,16);
esi=M32(eax,28);
ecx=M8(eax,52);
eax=M32(edx-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(esp,28)=esi;
M32(edx-0x8u,0)=ecx;
goto L19cb3b4;
L19cde53:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdf19;}
L19cde5c:;
edx=M32(edi,0);
M32(esp,96)=edx;
edi=M32(edx,8);
M32(esp,84)=edi;
eax=(edi+8);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19cdf11;}
L19cde74:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,11));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cdf11;}
L19cde84:;
eax=M32(esp,16);
esi=(edi+32);
eax=eax+0x14u;
esi=esi+edx;
edi=0x1u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,84);
M32(esp,32)=eax;
edx=(eax+12);
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,14));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19cded0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdee1;}
L19cdedc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cdef4;}
L19cdee1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cdeef;}
L19cdee8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cded0;
L19cdeef:;
edi=0x29b20e0u;
L19cdef4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdf5a;}
L19cdefa:;
eax=M32(esp,96);
ecx=M32(esp,84);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,11)=(u8)edx;
L19cdf0d:;
esi=M32(esp,56);
L19cdf11:;
edx=M32(esp,48);
edi=M32(esp,60);
L19cdf19:;
{u32 a=M32(edi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce016;}
L19cdf23:;
ecx=M32(esi,0);
eax=(u32)(i32)(i8)M8(ecx,20);
eax=eax|0x20u;
eax=eax-0x78u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cdf75;}
L19cdf34:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdf75;}
L19cdf3a:;
x0=v_d(M32(edi+eax*4,0));
esi=M32(esp,28);
edi=M32(esp,16);
x0=S_cvtps2pd(x0,x0);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
goto L19cb3b4;
L19cdf5a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cdf0d;}
L19cdf5e:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdf0d;}
L19cdf64:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cdf0d;}
L19cdf6c:;
esi=M32(esp,16);
goto L19ce0da;
L19cdf75:;
esi=M32(esp,16);
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=M32(ecx,1504);
M32(esp,96)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce01a;}
L19cdf93:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ce01a;}
L19cdfa2:;
eax=(ecx+1400);
edi=0x1u;
ecx=M32(eax,0);
esi=(edx+24);
ecx=ecx^eax;
eax=M32(esp,96);
M32(esp,32)=ecx;
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19cdfd6:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cdfe7;}
L19cdfe2:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cdffa;}
L19cdfe7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cdff5;}
L19cdfee:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19cdfd6;
L19cdff5:;
edi=0x29b20e0u;
L19cdffa:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce0b8;}
L19ce004:;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x40u);
M8(eax,3)=(u8)ecx;
L19ce012:;
edi=M32(esp,60);
L19ce016:;
esi=M32(esp,16);
L19ce01a:;
eax=M32(esi,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19ce026:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1505;}
L19ce033:;
edx=M32(edi,12);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce548;}
L19ce03f:;
edx=M32(esp,56);
ecx=M32(edi,0);
M32(esp,36)=ecx;
edi=M32(edx,12);
eax=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ce51e;}
L19ce057:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ce228;}
L19ce060:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce311;}
L19ce069:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,32)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,32);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19ce091:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce0a6;}
L19ce09d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce15d;}
L19ce0a6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce158;}
L19ce0b1:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ce091;
L19ce0b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce012;}
L19ce0c0:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,16);
if((fa!=fb)){goto L19ce14f;}
L19ce0ce:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce14f;}
L19ce0da:;
eax=M32(esi,12);
x0=MV(edi,0);
ecx=M32(esp,60);
edx=M32(esp,56);
MV(eax,0)=x0;
edi=M32(esp,20);
x0=MV(ecx,0);
ecx=esi;
{u32 t=M32(esp,128);esp-=4;M32(esp,0)=t;}
MV(eax,16)=x0;
x0=MV(edx,0);
edx=0x2u;
MV(eax,32)=x0;
eax=eax+0x30u;
M32(esi,12)=eax;
eax=M32(esp,112);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,52)=eax;
eax=M32(esi,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19ce126)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=esi;
esp=esp+0x4u;
esi=M32(eax,28);
ecx=M8(eax,52);
eax=M32(edi-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(esp,28)=esi;
M32(edi-0x8u,0)=ecx;
edi=M32(esp,16);
goto L19cb3b4;
L19ce14f:;
edi=M32(esp,60);
goto L19ce01a;
L19ce158:;
edi=0x29b20e0u;
L19ce15d:;
esi=M32(esp,16);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce17c;}
L19ce169:;
eax=M32(esp,36);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
L19ce17c:;
ecx=M32(esp,36);
L19ce180:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce615;}
L19ce18a:;
edx=M32(ecx,16);
M32(esp,84)=edx;
eax=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19ce615;}
L19ce19c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ce615;}
L19ce1ac:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
esi=(ecx+40);
esi=esi+edx;
edx=(eax+12);
M32(esp,32)=esi;
eax=0x1u;
esi=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19ce201:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce216;}
L19ce20d:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce531;}
L19ce216:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce52c;}
L19ce221:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19ce201;
L19ce228:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ce311;}
L19ce242:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ce25a;}
L19ce24a:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(ecx+4);
esi=esi+M32(ecx,20);
edi=edi+esi;
goto L19ce15d;
L19ce25a:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce158;}
L19ce274:;
M64(esp,804)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,808);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,804);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);

L19ce2e0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce2ff;}
L19ce2ec:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ce15d;}
L19ce2ff:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce158;}
L19ce30a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ce2e0;
L19ce311:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ce469;}
L19ce31d:;
switch(eax){case 0:goto L19ce450;case 1:goto L19ce3a1;case 2:goto L19ce324;case 3:goto L19ce469;case 4:goto L19ce441;case 5:goto L19ce15d;case 6:goto L19ce4ed;case 7:goto L19ce4dc;case 8:goto L19ce4c7;case 9:goto L19ce4ed;case 10:goto L19cea7b;case 11:goto L19ce9cf;case 12:goto L19ce952;case 13:goto L19cea98;case 14:goto L19cea6b;case 15:goto L19ce845;case 16:goto L19ceb1d;case 17:goto L19ceb0c;case 18:goto L19ceaf7;case 19:goto L19ceb1d;case 20:goto L19cf5da;case 21:goto L19cf504;case 22:goto L19cf488;case 23:goto L19cf5f0;case 24:goto L19cf5af;case 25:goto L19cfe6b;case 26:goto L19cfdb0;case 27:goto L19cfd39;case 28:goto L19cfe8e;case 29:goto L19cfe41;case 30:goto L19d04e5;case 31:goto L19d0420;case 32:goto L19d03a3;case 33:goto L19d0502;case 34:goto L19d04bc;case 35:goto L19d059f;case 36:goto L19d057b;case 37:goto L19d056a;case 38:goto L19d0559;case 39:goto L19d057b;case 40:goto L19d1019;case 41:goto L19d0f39;case 42:goto L19d0ed4;case 43:goto L19d1039;case 44:goto L19d0fe4;case 45:goto L19d18a4;case 46:goto L19d17ed;case 47:goto L19d1792;case 48:goto L19d18bc;case 49:goto L19d187a;case 50:goto L19d1efa;case 51:goto L19d1e35;case 52:goto L19d1db8;case 53:goto L19d1f16;case 54:goto L19d1ed5;case 55:goto L19d1bf4;case 56:goto L19d1fdc;case 57:goto L19d1fcb;case 58:goto L19d1fb6;case 59:goto L19d1fdc;case 60:goto L19d24ad;case 61:goto L19d23fe;case 62:goto L19d2381;case 63:goto L19d24cd;case 64:goto L19d249a;case 65:goto L19d2579;case 66:goto L19d2555;case 67:goto L19d2544;case 68:goto L19d252f;case 69:goto L19d2555;case 70:goto L19d3011;case 71:goto L19d2f51;case 72:goto L19d2ed5;case 73:goto L19d302a;case 74:goto L19d2fe3;case 75:goto L19d3938;case 76:goto L19d3874;case 77:goto L19d37fd;case 78:goto L19d395b;case 79:goto L19d3901;case 80:goto L19d3fcb;case 81:goto L19d3f1d;case 82:goto L19d3ea4;case 83:goto L19d3fee;case 84:goto L19d3fb4;case 85:goto L19d3cc3;case 86:goto L19d40f0;case 87:goto L19d40c8;case 88:goto L19d40b1;case 89:goto L19d40f0;case 90:goto L19d4632;case 91:goto L19d4581;case 92:goto L19d4508;case 93:goto L19d4655;case 94:goto L19d461a;case 95:goto L19d4731;case 96:goto L19d4710;case 97:goto L19d46e8;case 98:goto L19d46d1;case 99:goto L19d4710;case 100:goto L19d5295;case 101:goto L19d51a6;case 102:goto L19d5142;case 103:goto L19d52ba;case 104:goto L19d5257;case 105:goto L19d5c3d;case 106:goto L19d5b57;case 107:goto L19d5aeb;case 108:goto L19d5c63;case 109:goto L19d5c01;case 110:goto L19d67d1;case 111:goto L19d66e5;case 112:goto L19d6667;case 113:goto L19d67f4;case 114:goto L19d679c;case 115:goto L19d6472;case 116:goto L19d6876;case 117:goto L19d6867;case 118:goto L19d6852;case 119:goto L19d6876;case 120:goto L19d70d5;case 121:goto L19d6fe2;case 122:goto L19d6f64;case 123:goto L19d70f8;case 124:goto L19d70a0;case 125:goto L19d6d6a;case 126:goto L19d717f;case 127:goto L19d7170;case 128:goto L19d715b;case 129:goto L19d717f;case 130:goto L19d7672;case 131:goto L19d7586;case 132:goto L19d7508;case 133:goto L19d7695;case 134:goto L19d763d;case 135:goto L19d7314;case 136:goto L19d771b;case 137:goto L19d770c;case 138:goto L19d76f7;case 139:goto L19d771b;case 140:goto L19d83d1;case 141:goto L19d83e8;case 142:goto L19d8432;case 143:goto L19d8409;case 144:case 145:goto L19d83e8;case 146:goto L19d845a;case 147:goto L19d83e8;case 148:goto L19d856d;case 149:goto L19d83e8;case 150:goto L19d872d;case 151:goto L19d87d4;case 152:goto L19d8786;case 153:goto L19d874d;case 154:case 155:goto L19d87d4;case 156:goto L19d880c;case 157:goto L19d87d4;case 158:goto L19d8799;case 159:goto L19d88be;case 160:goto L19d88d2;case 161:goto L19d891c;case 162:goto L19d88f3;case 163:case 164:goto L19d88d2;case 165:goto L19d8944;case 166:goto L19d88d2;case 167:goto L19d8a5d;case 168:goto L19d88d2;case 169:goto L19d8d4d;case 170:goto L19d8ca2;case 171:goto L19d8c57;case 172:goto L19d8c3a;case 173:case 174:goto L19d8ca2;case 175:goto L19d8cd9;case 176:goto L19d8ca2;case 177:goto L19d8c67;case 178:goto L19ddd36;case 179:goto L19ddc76;case 180:goto L19ddc1b;case 181:goto L19ddd51;case 182:goto L19ddd00;case 183:goto L19de037;case 184:goto L19ddf6c;case 185:goto L19ddf04;case 186:goto L19de055;case 187:goto L19de002;default:BADJMP(0x19ce31d,eax);}
L19ce324:;
x0=v_q(M64(edx,0));
M64(esp,812)=v_lo64(x0);
ecx=M32(esp,816);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,812);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,44)=ecx;
edi=ecx;
goto L19ce4a5;
L19ce3a1:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,416)=v_lo64(x0);
ecx=M32(esp,416);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,420);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,416)=esi;
eax=edx;
M32(esp,420)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,36);
edi=eax*0x4f9ffb7u;
edx=edx+0x18u;
M32(esp,424)=eax;
eax=esi*0x466f45du;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19ce4a5;
L19ce441:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19ce492;
L19ce450:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19ce4b0;
L19ce469:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19ce492:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19ce4a5:;
edx=M32(esp,56);

L19ce4b0:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce4ff;}
L19ce4bb:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ce4ed;}
L19ce4c0:;
switch(ecx){case 0:goto L19ce15d;case 1:goto L19ce4ed;case 2:goto L19ce4dc;case 3:goto L19ce4c7;case 4:goto L19ce4ed;case 5:goto L19cea7b;case 6:goto L19ce9cf;case 7:goto L19ce952;case 8:goto L19cea98;case 9:goto L19cea6b;case 10:goto L19ce845;case 11:goto L19ceb1d;case 12:goto L19ceb0c;case 13:goto L19ceaf7;case 14:goto L19ceb1d;case 15:goto L19cf5da;case 16:goto L19cf504;case 17:goto L19cf488;case 18:goto L19cf5f0;case 19:goto L19cf5af;case 20:goto L19cfe6b;case 21:goto L19cfdb0;case 22:goto L19cfd39;case 23:goto L19cfe8e;case 24:goto L19cfe41;case 25:goto L19d04e5;case 26:goto L19d0420;case 27:goto L19d03a3;case 28:goto L19d0502;case 29:goto L19d04bc;case 30:goto L19d059f;case 31:goto L19d057b;case 32:goto L19d056a;case 33:goto L19d0559;case 34:goto L19d057b;case 35:goto L19d1019;case 36:goto L19d0f39;case 37:goto L19d0ed4;case 38:goto L19d1039;case 39:goto L19d0fe4;case 40:goto L19d18a4;case 41:goto L19d17ed;case 42:goto L19d1792;case 43:goto L19d18bc;case 44:goto L19d187a;case 45:goto L19d1efa;case 46:goto L19d1e35;case 47:goto L19d1db8;case 48:goto L19d1f16;case 49:goto L19d1ed5;case 50:goto L19d1bf4;case 51:goto L19d1fdc;case 52:goto L19d1fcb;case 53:goto L19d1fb6;case 54:goto L19d1fdc;case 55:goto L19d24ad;case 56:goto L19d23fe;case 57:goto L19d2381;case 58:goto L19d24cd;case 59:goto L19d249a;case 60:goto L19d2579;case 61:goto L19d2555;case 62:goto L19d2544;case 63:goto L19d252f;case 64:goto L19d2555;case 65:goto L19d3011;case 66:goto L19d2f51;case 67:goto L19d2ed5;case 68:goto L19d302a;case 69:goto L19d2fe3;case 70:goto L19d3938;case 71:goto L19d3874;case 72:goto L19d37fd;case 73:goto L19d395b;case 74:goto L19d3901;case 75:goto L19d3fcb;case 76:goto L19d3f1d;case 77:goto L19d3ea4;case 78:goto L19d3fee;case 79:goto L19d3fb4;case 80:goto L19d3cc3;case 81:goto L19d40f0;case 82:goto L19d40c8;case 83:goto L19d40b1;case 84:goto L19d40f0;case 85:goto L19d4632;case 86:goto L19d4581;case 87:goto L19d4508;case 88:goto L19d4655;case 89:goto L19d461a;case 90:goto L19d4731;case 91:goto L19d4710;case 92:goto L19d46e8;case 93:goto L19d46d1;case 94:goto L19d4710;case 95:goto L19d5295;case 96:goto L19d51a6;case 97:goto L19d5142;case 98:goto L19d52ba;case 99:goto L19d5257;case 100:goto L19d5c3d;case 101:goto L19d5b57;case 102:goto L19d5aeb;case 103:goto L19d5c63;case 104:goto L19d5c01;case 105:goto L19d67d1;case 106:goto L19d66e5;case 107:goto L19d6667;case 108:goto L19d67f4;case 109:goto L19d679c;case 110:goto L19d6472;case 111:goto L19d6876;case 112:goto L19d6867;case 113:goto L19d6852;case 114:goto L19d6876;case 115:goto L19d70d5;case 116:goto L19d6fe2;case 117:goto L19d6f64;case 118:goto L19d70f8;case 119:goto L19d70a0;case 120:goto L19d6d6a;case 121:goto L19d717f;case 122:goto L19d7170;case 123:goto L19d715b;case 124:goto L19d717f;case 125:goto L19d7672;case 126:goto L19d7586;case 127:goto L19d7508;case 128:goto L19d7695;case 129:goto L19d763d;case 130:goto L19d7314;case 131:goto L19d771b;case 132:goto L19d770c;case 133:goto L19d76f7;case 134:goto L19d771b;case 135:goto L19d83d1;case 136:goto L19d83e8;case 137:goto L19d8432;case 138:goto L19d8409;case 139:case 140:goto L19d83e8;case 141:goto L19d845a;case 142:goto L19d83e8;case 143:goto L19d856d;case 144:goto L19d83e8;case 145:goto L19d872d;case 146:goto L19d87d4;case 147:goto L19d8786;case 148:goto L19d874d;case 149:case 150:goto L19d87d4;case 151:goto L19d880c;case 152:goto L19d87d4;case 153:goto L19d8799;case 154:goto L19d88be;case 155:goto L19d88d2;case 156:goto L19d891c;case 157:goto L19d88f3;case 158:case 159:goto L19d88d2;case 160:goto L19d8944;case 161:goto L19d88d2;case 162:goto L19d8a5d;case 163:goto L19d88d2;case 164:goto L19d8d4d;case 165:goto L19d8ca2;case 166:goto L19d8c57;case 167:goto L19d8c3a;case 168:case 169:goto L19d8ca2;case 170:goto L19d8cd9;case 171:goto L19d8ca2;case 172:goto L19d8c67;case 173:goto L19ddd36;case 174:goto L19ddc76;case 175:goto L19ddc1b;case 176:goto L19ddd51;case 177:goto L19ddd00;case 178:goto L19de037;case 179:goto L19ddf6c;case 180:goto L19ddf04;case 181:goto L19de055;case 182:goto L19de002;default:BADJMP(0x19ce4c0,ecx);}
L19ce4c7:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ce15d;}
L19ce4da:;
goto L19ce4ff;
L19ce4dc:;
ecx=(edi+16);
CP(0x19ce4e4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,56);
ecx=(u8)eax;
goto L19ce4f7;
L19ce4ed:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19ce4f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ce15d;}
L19ce4ff:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce510;}
L19ce509:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19ce4b0;
L19ce510:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19ce17c;
L19ce51e:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19ce180;
L19ce52c:;
ecx=0x29b20e0u;
L19ce531:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce602;}
L19ce53b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce615;}
L19ce543:;
goto L19ce5e8;
L19ce548:;
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ce56c;}
L19ce54f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ce565;}
L19ce554:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L19ce575;
L19ce565:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19ce571;
L19ce56c:;
eax=M32(edi,0);
eax=eax+0x10u;
L19ce571:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19ce575:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce5d9;}
L19ce579:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0x578u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
edi=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19ce5b0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce5c1;}
L19ce5bc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce5cf;}
L19ce5c1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce5d5;}
L19ce5c8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19ce5b0;
L19ce5cf:;
edi=M32(esp,60);
goto L19ce5de;
L19ce5d5:;
edi=M32(esp,60);
L19ce5d9:;
ecx=0x29b20e0u;
L19ce5de:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e14f5;}
L19ce5e8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce62f;}
L19ce5ee:;
eax=M32(esp,96);
edi=ecx;
esi=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=ecx;
goto L19ce026;
L19ce602:;
eax=M32(esp,36);
ecx=M32(esp,84);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19ce615:;
x0=MV(edi,0);
edx=M32(esp,48);
edi=M32(esp,16);
MV(edx,0)=x0;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19ce62f:;
edx=M32(esp,56);
edi=M32(esp,16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ce648)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0xcu;
M32(esp,28)=esi;
goto L19cb3b4;
L19ce657:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=edx;
edx=M32(edx,0);
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,76)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
M32(esp,92)=ecx;
M32(esp,56)=edi;
eax=M32(edi,12);
M32(esp,60)=edx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0085;}
L19ce6ab:;
esi=M32(edi,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(esi+24);
edi=M8(esi,5);
edi=edi&ecx;
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce70c;}
L19ce6cc:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce70c;}
L19ce6d3:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce70c;}
L19ce6d9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce70c;}
L19ce6df:;
edx=M32(esp,76);
edi=M32(esp,16);
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
if(((i32)fa<(i32)fb)){goto L19d8bec;}
L19ce6fb:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d8bec;}
L19ce705:;
eax=M32(edx,0);
goto L19d4303;
L19ce70c:;
ecx=M32(esi,16);
eax=(ecx+16);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19ce721;}
L19ce716:;
{u8 a=M8(ecx+esi,19),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ce793;}
L19ce721:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce793;}
L19ce727:;
eax=M32(esp,124);
ecx=M32(esp,20);
edi=M32(esp,16);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=edi;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=esi;
SG(ebx);CP(0x19ce743)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+24);
ecx=eax;
ecx=ecx-M32(edx,0);
esp=esp+0x4u;
ecx=ecx-edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u8)ecx;
ecx=M32(esp,20);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ecx-0x8u,0);
ecx=ecx&0xffffffu;
edx=edx|ecx;
ecx=M32(esp,20);
M32(ecx-0x8u,0)=edx;
edx=M32(esp,76);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d8bec;}
L19ce782:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d8bec;}
L19ce78c:;
eax=M32(edx,0);
goto L19d4307;
L19ce793:;
ecx=M32(esp,16);
esi=M32(esp,20);
M32(ecx,52)=edi;
eax=M32(ecx,24);
edi=M32(esp,56);
M32(eax,12)=esi;
eax=0;
L19ce7aa:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e15e6;}
L19ce7b7:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cee2d;}
L19ce7c3:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,28)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ceb44;}
L19ce7d7:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ce84e;}
L19ce7e0:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce93f;}
L19ce7e9:;
eax=M32(edx,0);
esi=(edi+24);
M32(esp,32)=eax;
edi=0x1u;
edx=(eax+12);
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19ce815:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce82a;}
L19ce825:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce841;}
L19ce82a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce838;}
L19ce831:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ce815;
L19ce838:;
eax=0x29b20e0u;
M32(esp,48)=eax;
L19ce841:;
edi=M32(esp,48);
L19ce845:;
ecx=M32(esp,16);
goto L19ceb49;
L19ce84e:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ce93f;}
L19ce868:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ce88a;}
L19ce870:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+4);
ecx=ecx+M32(edi,20);
eax=eax+ecx;
ecx=M32(esp,16);
M32(esp,48)=eax;
edi=eax;
goto L19ceb49;
L19ce88a:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ce838;}
L19ce8a1:;
M64(esp,820)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,824);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,820);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19ce90a:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ce92d;}
L19ce91a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ce841;}
L19ce92d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ce838;}
L19ce938:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ce90a;
L19ce93f:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cea98;}
L19ce94b:;
switch(eax){case 0:goto L19cea7b;case 1:goto L19ce9cf;case 2:goto L19ce952;case 3:goto L19cea98;case 4:goto L19cea6b;case 5:goto L19ce845;case 6:goto L19ceb1d;case 7:goto L19ceb0c;case 8:goto L19ceaf7;case 9:goto L19ceb1d;case 10:goto L19cf5da;case 11:goto L19cf504;case 12:goto L19cf488;case 13:goto L19cf5f0;case 14:goto L19cf5af;case 15:goto L19cfe6b;case 16:goto L19cfdb0;case 17:goto L19cfd39;case 18:goto L19cfe8e;case 19:goto L19cfe41;case 20:goto L19d04e5;case 21:goto L19d0420;case 22:goto L19d03a3;case 23:goto L19d0502;case 24:goto L19d04bc;case 25:goto L19d059f;case 26:goto L19d057b;case 27:goto L19d056a;case 28:goto L19d0559;case 29:goto L19d057b;case 30:goto L19d1019;case 31:goto L19d0f39;case 32:goto L19d0ed4;case 33:goto L19d1039;case 34:goto L19d0fe4;case 35:goto L19d18a4;case 36:goto L19d17ed;case 37:goto L19d1792;case 38:goto L19d18bc;case 39:goto L19d187a;case 40:goto L19d1efa;case 41:goto L19d1e35;case 42:goto L19d1db8;case 43:goto L19d1f16;case 44:goto L19d1ed5;case 45:goto L19d1bf4;case 46:goto L19d1fdc;case 47:goto L19d1fcb;case 48:goto L19d1fb6;case 49:goto L19d1fdc;case 50:goto L19d24ad;case 51:goto L19d23fe;case 52:goto L19d2381;case 53:goto L19d24cd;case 54:goto L19d249a;case 55:goto L19d2579;case 56:goto L19d2555;case 57:goto L19d2544;case 58:goto L19d252f;case 59:goto L19d2555;case 60:goto L19d3011;case 61:goto L19d2f51;case 62:goto L19d2ed5;case 63:goto L19d302a;case 64:goto L19d2fe3;case 65:goto L19d3938;case 66:goto L19d3874;case 67:goto L19d37fd;case 68:goto L19d395b;case 69:goto L19d3901;case 70:goto L19d3fcb;case 71:goto L19d3f1d;case 72:goto L19d3ea4;case 73:goto L19d3fee;case 74:goto L19d3fb4;case 75:goto L19d3cc3;case 76:goto L19d40f0;case 77:goto L19d40c8;case 78:goto L19d40b1;case 79:goto L19d40f0;case 80:goto L19d4632;case 81:goto L19d4581;case 82:goto L19d4508;case 83:goto L19d4655;case 84:goto L19d461a;case 85:goto L19d4731;case 86:goto L19d4710;case 87:goto L19d46e8;case 88:goto L19d46d1;case 89:goto L19d4710;case 90:goto L19d5295;case 91:goto L19d51a6;case 92:goto L19d5142;case 93:goto L19d52ba;case 94:goto L19d5257;case 95:goto L19d5c3d;case 96:goto L19d5b57;case 97:goto L19d5aeb;case 98:goto L19d5c63;case 99:goto L19d5c01;case 100:goto L19d67d1;case 101:goto L19d66e5;case 102:goto L19d6667;case 103:goto L19d67f4;case 104:goto L19d679c;case 105:goto L19d6472;case 106:goto L19d6876;case 107:goto L19d6867;case 108:goto L19d6852;case 109:goto L19d6876;case 110:goto L19d70d5;case 111:goto L19d6fe2;case 112:goto L19d6f64;case 113:goto L19d70f8;case 114:goto L19d70a0;case 115:goto L19d6d6a;case 116:goto L19d717f;case 117:goto L19d7170;case 118:goto L19d715b;case 119:goto L19d717f;case 120:goto L19d7672;case 121:goto L19d7586;case 122:goto L19d7508;case 123:goto L19d7695;case 124:goto L19d763d;case 125:goto L19d7314;case 126:goto L19d771b;case 127:goto L19d770c;case 128:goto L19d76f7;case 129:goto L19d771b;case 130:goto L19d83d1;case 131:goto L19d83e8;case 132:goto L19d8432;case 133:goto L19d8409;case 134:case 135:goto L19d83e8;case 136:goto L19d845a;case 137:goto L19d83e8;case 138:goto L19d856d;case 139:goto L19d83e8;case 140:goto L19d872d;case 141:goto L19d87d4;case 142:goto L19d8786;case 143:goto L19d874d;case 144:case 145:goto L19d87d4;case 146:goto L19d880c;case 147:goto L19d87d4;case 148:goto L19d8799;case 149:goto L19d88be;case 150:goto L19d88d2;case 151:goto L19d891c;case 152:goto L19d88f3;case 153:case 154:goto L19d88d2;case 155:goto L19d8944;case 156:goto L19d88d2;case 157:goto L19d8a5d;case 158:goto L19d88d2;case 159:goto L19d8d4d;case 160:goto L19d8ca2;case 161:goto L19d8c57;case 162:goto L19d8c3a;case 163:case 164:goto L19d8ca2;case 165:goto L19d8cd9;case 166:goto L19d8ca2;case 167:goto L19d8c67;case 168:goto L19ddd36;case 169:goto L19ddc76;case 170:goto L19ddc1b;case 171:goto L19ddd51;case 172:goto L19ddd00;case 173:goto L19de037;case 174:goto L19ddf6c;case 175:goto L19ddf04;case 176:goto L19de055;case 177:goto L19de002;default:BADJMP(0x19ce94b,eax);}
L19ce952:;
x0=v_q(M64(edx,0));
edi=edi+0x18u;
M64(esp,828)=v_lo64(x0);
ecx=M32(esp,832);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,828);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,48)=ecx;
edi=ecx;
goto L19cead4;
L19ce9cf:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,428)=v_lo64(x0);
ecx=M32(esp,428);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,432);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,428)=esi;
eax=edx;
M32(esp,432)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
edi=eax*0x4f9ffb7u;
M32(esp,436)=eax;
eax=esi*0x466f45du;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19cead4;
L19cea6b:;
edx=M32(edx,0);
eax=M32(esp,28);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19ceabe;
L19cea7b:;
ecx=M32(esp,28);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19ceae0;
L19cea98:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19ceabe:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19cead4:;
edx=M32(esp,60);

L19ceae0:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ceb2f;}
L19ceaeb:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ceb1d;}
L19ceaf0:;
switch(ecx){case 0:goto L19ce845;case 1:goto L19ceb1d;case 2:goto L19ceb0c;case 3:goto L19ceaf7;case 4:goto L19ceb1d;case 5:goto L19cf5da;case 6:goto L19cf504;case 7:goto L19cf488;case 8:goto L19cf5f0;case 9:goto L19cf5af;case 10:goto L19cfe6b;case 11:goto L19cfdb0;case 12:goto L19cfd39;case 13:goto L19cfe8e;case 14:goto L19cfe41;case 15:goto L19d04e5;case 16:goto L19d0420;case 17:goto L19d03a3;case 18:goto L19d0502;case 19:goto L19d04bc;case 20:goto L19d059f;case 21:goto L19d057b;case 22:goto L19d056a;case 23:goto L19d0559;case 24:goto L19d057b;case 25:goto L19d1019;case 26:goto L19d0f39;case 27:goto L19d0ed4;case 28:goto L19d1039;case 29:goto L19d0fe4;case 30:goto L19d18a4;case 31:goto L19d17ed;case 32:goto L19d1792;case 33:goto L19d18bc;case 34:goto L19d187a;case 35:goto L19d1efa;case 36:goto L19d1e35;case 37:goto L19d1db8;case 38:goto L19d1f16;case 39:goto L19d1ed5;case 40:goto L19d1bf4;case 41:goto L19d1fdc;case 42:goto L19d1fcb;case 43:goto L19d1fb6;case 44:goto L19d1fdc;case 45:goto L19d24ad;case 46:goto L19d23fe;case 47:goto L19d2381;case 48:goto L19d24cd;case 49:goto L19d249a;case 50:goto L19d2579;case 51:goto L19d2555;case 52:goto L19d2544;case 53:goto L19d252f;case 54:goto L19d2555;case 55:goto L19d3011;case 56:goto L19d2f51;case 57:goto L19d2ed5;case 58:goto L19d302a;case 59:goto L19d2fe3;case 60:goto L19d3938;case 61:goto L19d3874;case 62:goto L19d37fd;case 63:goto L19d395b;case 64:goto L19d3901;case 65:goto L19d3fcb;case 66:goto L19d3f1d;case 67:goto L19d3ea4;case 68:goto L19d3fee;case 69:goto L19d3fb4;case 70:goto L19d3cc3;case 71:goto L19d40f0;case 72:goto L19d40c8;case 73:goto L19d40b1;case 74:goto L19d40f0;case 75:goto L19d4632;case 76:goto L19d4581;case 77:goto L19d4508;case 78:goto L19d4655;case 79:goto L19d461a;case 80:goto L19d4731;case 81:goto L19d4710;case 82:goto L19d46e8;case 83:goto L19d46d1;case 84:goto L19d4710;case 85:goto L19d5295;case 86:goto L19d51a6;case 87:goto L19d5142;case 88:goto L19d52ba;case 89:goto L19d5257;case 90:goto L19d5c3d;case 91:goto L19d5b57;case 92:goto L19d5aeb;case 93:goto L19d5c63;case 94:goto L19d5c01;case 95:goto L19d67d1;case 96:goto L19d66e5;case 97:goto L19d6667;case 98:goto L19d67f4;case 99:goto L19d679c;case 100:goto L19d6472;case 101:goto L19d6876;case 102:goto L19d6867;case 103:goto L19d6852;case 104:goto L19d6876;case 105:goto L19d70d5;case 106:goto L19d6fe2;case 107:goto L19d6f64;case 108:goto L19d70f8;case 109:goto L19d70a0;case 110:goto L19d6d6a;case 111:goto L19d717f;case 112:goto L19d7170;case 113:goto L19d715b;case 114:goto L19d717f;case 115:goto L19d7672;case 116:goto L19d7586;case 117:goto L19d7508;case 118:goto L19d7695;case 119:goto L19d763d;case 120:goto L19d7314;case 121:goto L19d771b;case 122:goto L19d770c;case 123:goto L19d76f7;case 124:goto L19d771b;case 125:goto L19d83d1;case 126:goto L19d83e8;case 127:goto L19d8432;case 128:goto L19d8409;case 129:case 130:goto L19d83e8;case 131:goto L19d845a;case 132:goto L19d83e8;case 133:goto L19d856d;case 134:goto L19d83e8;case 135:goto L19d872d;case 136:goto L19d87d4;case 137:goto L19d8786;case 138:goto L19d874d;case 139:case 140:goto L19d87d4;case 141:goto L19d880c;case 142:goto L19d87d4;case 143:goto L19d8799;case 144:goto L19d88be;case 145:goto L19d88d2;case 146:goto L19d891c;case 147:goto L19d88f3;case 148:case 149:goto L19d88d2;case 150:goto L19d8944;case 151:goto L19d88d2;case 152:goto L19d8a5d;case 153:goto L19d88d2;case 154:goto L19d8d4d;case 155:goto L19d8ca2;case 156:goto L19d8c57;case 157:goto L19d8c3a;case 158:case 159:goto L19d8ca2;case 160:goto L19d8cd9;case 161:goto L19d8ca2;case 162:goto L19d8c67;case 163:goto L19ddd36;case 164:goto L19ddc76;case 165:goto L19ddc1b;case 166:goto L19ddd51;case 167:goto L19ddd00;case 168:goto L19de037;case 169:goto L19ddf6c;case 170:goto L19ddf04;case 171:goto L19de055;case 172:goto L19de002;default:BADJMP(0x19ceaf0,ecx);}
L19ceaf7:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ce845;}
L19ceb0a:;
goto L19ceb2f;
L19ceb0c:;
ecx=(edi+16);
CP(0x19ceb14)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,60);
ecx=(u8)eax;
goto L19ceb27;
L19ceb1d:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19ceb27:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ce845;}
L19ceb2f:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ceb40;}
L19ceb39:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19ceae0;
L19ceb40:;
ecx=M32(esp,16);
L19ceb44:;
edi=0x29b20e0u;
L19ceb49:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
if((fa!=fb)){goto L19cec0a;}
L19ceb57:;
esi=M32(edx,16);
eax=(edx+16);
M32(esp,84)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19cec0a;}
L19ceb69:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19cec0a;}
L19ceb79:;
eax=(ecx+20);
edx=edx+0x28u;
ecx=M32(eax,0);
esi=esi+edx;
ecx=ecx^eax;
M32(esp,32)=esi;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
esi=M32(esp,84);
eax=eax^ecx;
ecx=M32(esp,28);
M32(esp,92)=eax;
edx=(eax+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);

L19cebd0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cebe1;}
L19cebdc:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cebf4;}
L19cebe1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cebef;}
L19cebe8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19cebd0;
L19cebef:;
ecx=0x29b20e0u;
L19cebf4:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cef12;}
L19cebfe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ceee0;}
L19cec06:;
edx=M32(esp,28);
L19cec0a:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e18c1;}
L19cec14:;
M8(edx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0012;}
L19cec24:;
esi=M32(esp,60);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e15bf;}
L19cec33:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cec4a;}
L19cec38:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e151d;}
L19cec4a:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cec62;}
L19cec4f:;
ecx=esi;
CP(0x19cec56)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e1538;}
L19cec5e:;
edx=M32(esp,28);
L19cec62:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf475;}
L19cec6e:;
eax=M32(edx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19cf475;}
L19cec8c:;
edi=M32(esp,28);
edx=(esp+2224);
x0=(V){0,0,0,0};
M32(esp,2328)=0x0u;
ecx=edi;
M64(esp,2320)=v_lo64(x0);
MV(esp,2224)=x0;
MV(esp,2240)=x0;
MV(esp,2256)=x0;
MV(esp,2272)=x0;
MV(esp,2288)=x0;
MV(esp,2304)=x0;
CP(0x19cece5)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2224);
M32(esp,180)=eax;
ecx=edi;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x19ced06)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ced2a;}
L19ced13:;
x1=v_q(M64(esi,0));
ecx=(esp+2224);
g_x1=x1;CP(0x19ced23)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+180),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ced2a:;
edx=(esp+180);
ecx=(esp+2224);
CP(0x19ced3d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,180);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19ced57)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,184);
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ced91;}
L19ced6b:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,184)=edx;
CP(0x19ced81)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,56)=edx;
M32(esp,180)=edx;
L19ced91:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e156e;}
L19ced9d:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e156e;}
L19cedab:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,40)=eax;
M32(esp,128)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19cf078;}
L19cedd5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cede7:;
ecx=edx;
esi=(edi+20);
edx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(esi,0);
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,48)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,64)=ecx;
M32(esp,88)=edx;
esi=M32(eax,0);
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cef2a;}
L19cee1d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19cef32;
L19cee2d:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cee51;}
L19cee34:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19cee4a;}
L19cee39:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19cee5a;
L19cee4a:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19cee56;
L19cee51:;
eax=M32(edi,0);
eax=eax+0x10u;
L19cee56:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19cee5a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ceed1;}
L19cee62:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x56cu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L19ceea0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ceeb1;}
L19ceeac:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ceebf;}
L19ceeb1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ceec9;}
L19ceeb8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19ceea0;
L19ceebf:;
edx=M32(esp,60);
edi=M32(esp,56);
goto L19ceed6;
L19ceec9:;
edx=M32(esp,60);
edi=M32(esp,56);
L19ceed1:;
ecx=0x29b20e0u;
L19ceed6:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e15da;}
L19ceee0:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0058;}
L19ceeea:;
x0=MV(ecx,0);
eax=M32(esp,96);
edi=(esp+1520);
edx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,16);
MV(esp,1520)=x0;
M32(esp,56)=edi;
goto L19ce7aa;
L19cef12:;
edx=M32(esp,28);
eax=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+edx,19)=(u8)ecx;
goto L19cec0a;
L19cef2a:;
M32(esp,44)=0xffffffffu;
L19cef32:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cef45;}
L19cef3c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19cef48;
L19cef45:;
eax=eax|0xffffffffu;
L19cef48:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19cef9c;}
L19cef53:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cef89;}
L19cef58:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=esi;
eax=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cef69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf019;}
L19cef7c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cef84:;
goto L19cf019;
L19cef89:;
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19cef97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cefa9;
L19cef9c:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19cefa9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cefa9:;
ecx=M32(esp,64);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cefbd;}
L19cefb5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cefbd:;
edx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cefe5;}
L19cefc5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cefe5;}
L19cefc9:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
CP(0x19cefde)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,100);
esp=esp+0xcu;
L19cefe5:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf001;}
L19cefed:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19ceffc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cf015;
L19cf001:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cf012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cf015:;
ecx=M32(esp,64);
L19cf019:;
eax=ecx;
edx=esi;
eax=eax-M32(esp,88);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
ecx=ecx-M32(esp,88);
esi=M32(esp,60);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,52);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,56);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cf072;}
L19cf050:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,56);
ecx=ecx-edx;
L19cf060:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf060;}
L19cf06e:;
eax=M32(esp,56);
L19cf072:;
M32(edi,8)=eax;
ecx=(edi+24);
L19cf078:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf090;}
L19cf080:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19cf194;
L19cf090:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19cf0ad;}
L19cf09b:;

L19cf0a0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf0a0;}
L19cf0ad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1553;}
L19cf0c4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cf0e0:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf11a;}
L19cf102:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf11a;}
L19cf10d:;
ecx=M32(esp,16);
edx=eax;
CP(0x19cf118)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19cf12a;
L19cf11a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cf127)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cf12a:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf13e;}
L19cf136:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf13e:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,84);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19cf190;}
L19cf164:;
edx=0;
esi=(edi+24);
ecx=eax;

L19cf170:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf170;}
L19cf18c:;
esi=M32(esp,60);
L19cf190:;
ecx=M32(esp,108);
L19cf194:;
edx=M32(esp,56);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cf3a9;}
L19cf1b5:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,48)=ecx;
M32(esp,84)=edx;

L19cf1d0:;
eax=(edi+20);
ecx=(eax+edx);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cf22b;}
L19cf1df:;
ecx=M32(esp,16);
eax=(esi+1);
x0=v_d(eax);
eax=(edi+20);
x0=S_cvtdq2pd(x0,x0);
M32(esp,1388)=0x3u;
M64(esp,1376)=v_lo64(x0);
esi=M32(eax,0);
esi=esi+edx;
edx=edi;
esi=esi+eax;
eax=(esp+1376);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cf21a)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,88);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19cf22b:;
ecx=M32(esp,40);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,84)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cf1d0;}
L19cf23f:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19cf253:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf292;}
L19cf281:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19cf29a;
L19cf292:;
M32(esp,44)=0xffffffffu;
L19cf29a:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf2ad;}
L19cf2a4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19cf2b0;
L19cf2ad:;
eax=eax|0xffffffffu;
L19cf2b0:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19cf2fe;}
L19cf2bb:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19cf2f0;}
L19cf2c6:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cf2d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19cf37c;}
L19cf2e3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf2eb:;
goto L19cf37c;
L19cf2f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cf2f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cf30b;
L19cf2fe:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19cf30b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cf30b:;
edx=M32(esp,48);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf31f;}
L19cf317:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf31f:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cf348;}
L19cf327:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cf348;}
L19cf32b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,72);
esp-=4;M32(esp,0)=eax;
CP(0x19cf341)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19cf348:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf362;}
L19cf350:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19cf35d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cf378;
L19cf362:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cf375)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cf378:;
eax=M32(esp,48);
L19cf37c:;
edx=M32(esp,84);
ecx=M32(esp,40);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,64);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19cf3a9:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf43d;}
L19cf3c7:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19cf3d8:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cf429;}
L19cf3de:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1112)=eax;
M32(esp,1116)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1120)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1124)=eax;
eax=(esp+1112);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cf41b)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19cf429:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cf3d8;}
L19cf435:;
edx=M32(esp,32);
L19cf439:;
esi=M32(esp,60);
L19cf43d:;
ecx=M32(esp,128);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cf462;}
L19cf44c:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19cf45f)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19cf462:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19cf46e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19d000b;
L19cf475:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cf5f0;}
L19cf481:;
switch(eax){case 0:goto L19cf5da;case 1:goto L19cf504;case 2:goto L19cf488;case 3:goto L19cf5f0;case 4:goto L19cf5af;case 5:goto L19cfe6b;case 6:goto L19cfdb0;case 7:goto L19cfd39;case 8:goto L19cfe8e;case 9:goto L19cfe41;case 10:goto L19d04e5;case 11:goto L19d0420;case 12:goto L19d03a3;case 13:goto L19d0502;case 14:goto L19d04bc;case 15:goto L19d059f;case 16:goto L19d057b;case 17:goto L19d056a;case 18:goto L19d0559;case 19:goto L19d057b;case 20:goto L19d1019;case 21:goto L19d0f39;case 22:goto L19d0ed4;case 23:goto L19d1039;case 24:goto L19d0fe4;case 25:goto L19d18a4;case 26:goto L19d17ed;case 27:goto L19d1792;case 28:goto L19d18bc;case 29:goto L19d187a;case 30:goto L19d1efa;case 31:goto L19d1e35;case 32:goto L19d1db8;case 33:goto L19d1f16;case 34:goto L19d1ed5;case 35:goto L19d1bf4;case 36:goto L19d1fdc;case 37:goto L19d1fcb;case 38:goto L19d1fb6;case 39:goto L19d1fdc;case 40:goto L19d24ad;case 41:goto L19d23fe;case 42:goto L19d2381;case 43:goto L19d24cd;case 44:goto L19d249a;case 45:goto L19d2579;case 46:goto L19d2555;case 47:goto L19d2544;case 48:goto L19d252f;case 49:goto L19d2555;case 50:goto L19d3011;case 51:goto L19d2f51;case 52:goto L19d2ed5;case 53:goto L19d302a;case 54:goto L19d2fe3;case 55:goto L19d3938;case 56:goto L19d3874;case 57:goto L19d37fd;case 58:goto L19d395b;case 59:goto L19d3901;case 60:goto L19d3fcb;case 61:goto L19d3f1d;case 62:goto L19d3ea4;case 63:goto L19d3fee;case 64:goto L19d3fb4;case 65:goto L19d3cc3;case 66:goto L19d40f0;case 67:goto L19d40c8;case 68:goto L19d40b1;case 69:goto L19d40f0;case 70:goto L19d4632;case 71:goto L19d4581;case 72:goto L19d4508;case 73:goto L19d4655;case 74:goto L19d461a;case 75:goto L19d4731;case 76:goto L19d4710;case 77:goto L19d46e8;case 78:goto L19d46d1;case 79:goto L19d4710;case 80:goto L19d5295;case 81:goto L19d51a6;case 82:goto L19d5142;case 83:goto L19d52ba;case 84:goto L19d5257;case 85:goto L19d5c3d;case 86:goto L19d5b57;case 87:goto L19d5aeb;case 88:goto L19d5c63;case 89:goto L19d5c01;case 90:goto L19d67d1;case 91:goto L19d66e5;case 92:goto L19d6667;case 93:goto L19d67f4;case 94:goto L19d679c;case 95:goto L19d6472;case 96:goto L19d6876;case 97:goto L19d6867;case 98:goto L19d6852;case 99:goto L19d6876;case 100:goto L19d70d5;case 101:goto L19d6fe2;case 102:goto L19d6f64;case 103:goto L19d70f8;case 104:goto L19d70a0;case 105:goto L19d6d6a;case 106:goto L19d717f;case 107:goto L19d7170;case 108:goto L19d715b;case 109:goto L19d717f;case 110:goto L19d7672;case 111:goto L19d7586;case 112:goto L19d7508;case 113:goto L19d7695;case 114:goto L19d763d;case 115:goto L19d7314;case 116:goto L19d771b;case 117:goto L19d770c;case 118:goto L19d76f7;case 119:goto L19d771b;case 120:goto L19d83d1;case 121:goto L19d83e8;case 122:goto L19d8432;case 123:goto L19d8409;case 124:case 125:goto L19d83e8;case 126:goto L19d845a;case 127:goto L19d83e8;case 128:goto L19d856d;case 129:goto L19d83e8;case 130:goto L19d872d;case 131:goto L19d87d4;case 132:goto L19d8786;case 133:goto L19d874d;case 134:case 135:goto L19d87d4;case 136:goto L19d880c;case 137:goto L19d87d4;case 138:goto L19d8799;case 139:goto L19d88be;case 140:goto L19d88d2;case 141:goto L19d891c;case 142:goto L19d88f3;case 143:case 144:goto L19d88d2;case 145:goto L19d8944;case 146:goto L19d88d2;case 147:goto L19d8a5d;case 148:goto L19d88d2;case 149:goto L19d8d4d;case 150:goto L19d8ca2;case 151:goto L19d8c57;case 152:goto L19d8c3a;case 153:case 154:goto L19d8ca2;case 155:goto L19d8cd9;case 156:goto L19d8ca2;case 157:goto L19d8c67;case 158:goto L19ddd36;case 159:goto L19ddc76;case 160:goto L19ddc1b;case 161:goto L19ddd51;case 162:goto L19ddd00;case 163:goto L19de037;case 164:goto L19ddf6c;case 165:goto L19ddf04;case 166:goto L19de055;case 167:goto L19de002;default:BADJMP(0x19cf481,eax);}
L19cf488:;
x0=v_q(M64(esi,0));
M64(esp,836)=v_lo64(x0);
ecx=M32(esp,840);
ecx=ecx&0x7fffffffu;
edi=M32(esp,28);
eax=ecx;
edi=edi+0x18u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,836);
edx=eax*0x5bd1e995u;
M32(esp,36)=edi;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,28);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19cf62f;
L19cf504:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
edi=M32(esp,28);
M64(esp,548)=v_lo64(x0);
ecx=M32(esp,548);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,552);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x18u;
edx=edx^ecx;
M32(esp,36)=edi;
ecx=eax;
M32(esp,548)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
edi=ecx*0x127409fu;
M32(esp,556)=eax;
eax=eax*0x4f9ffb7u;
esi=M32(esp,60);
M32(esp,552)=ecx;
edi=edi^eax;
eax=edx*0x466f45du;
edx=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19cf62f;
L19cf5af:;
eax=M32(esp,28);
edi=(edx+24);
edx=M32(esi,0);
edx=edx+0xcu;
M32(esp,36)=edi;
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(esp,28);
edi=edi&eax;
eax=M32(esp,36);
goto L19cf628;
L19cf5da:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
M32(esp,36)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
goto L19cf628;
L19cf5f0:;
ecx=M32(esi,0);
edi=(edx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
M32(esp,36)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
L19cf628:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19cf62f:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf641;}
L19cf635:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cffca;}
L19cf641:;
ecx=edx;
CP(0x19cf648)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cfcf6;}
L19cf654:;
edi=M32(esp,28);
edx=(esp+2336);
x0=(V){0,0,0,0};
M32(esp,2440)=eax;
ecx=edi;
M64(esp,2432)=v_lo64(x0);
MV(esp,2336)=x0;
MV(esp,2352)=x0;
MV(esp,2368)=x0;
MV(esp,2384)=x0;
MV(esp,2400)=x0;
MV(esp,2416)=x0;
CP(0x19cf6a9)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2336);
M32(esp,192)=eax;
ecx=edi;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
CP(0x19cf6ca)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf6ee;}
L19cf6d7:;
x1=v_q(M64(esi,0));
ecx=(esp+2336);
g_x1=x1;CP(0x19cf6e7)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+192),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19cf6ee:;
edx=(esp+192);
ecx=(esp+2336);
CP(0x19cf701)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,192);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19cf71b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,196);
ecx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19cf755;}
L19cf72f:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,196)=edx;
CP(0x19cf745)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
M32(esp,192)=edx;
L19cf755:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e15a4;}
L19cf761:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e15a4;}
L19cf76f:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,56)=eax;
M32(esp,128)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19cf938;}
L19cf799:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cf7ab:;
ecx=edx;
esi=(edi+20);
edx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(esi,0);
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
M32(esp,88)=edx;
esi=M32(eax,0);
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf7ea;}
L19cf7dd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19cf7f2;
L19cf7ea:;
M32(esp,44)=0xffffffffu;
L19cf7f2:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf805;}
L19cf7fc:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19cf808;
L19cf805:;
eax=eax|0xffffffffu;
L19cf808:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19cf85c;}
L19cf813:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cf849;}
L19cf818:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=esi;
eax=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cf829)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf8d9;}
L19cf83c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf844:;
goto L19cf8d9;
L19cf849:;
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19cf857)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cf869;
L19cf85c:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19cf869)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cf869:;
ecx=M32(esp,40);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf87d;}
L19cf875:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf87d:;
edx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cf8a5;}
L19cf885:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cf8a5;}
L19cf889:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19cf89e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,100);
esp=esp+0xcu;
L19cf8a5:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf8c1;}
L19cf8ad:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19cf8bc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cf8d5;
L19cf8c1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cf8d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cf8d5:;
ecx=M32(esp,40);
L19cf8d9:;
eax=ecx;
edx=esi;
eax=eax-M32(esp,88);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
ecx=ecx-M32(esp,88);
esi=M32(esp,60);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,48);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cf932;}
L19cf910:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,80);
ecx=ecx-edx;
L19cf920:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cf920;}
L19cf92e:;
eax=M32(esp,80);
L19cf932:;
M32(edi,8)=eax;
ecx=(edi+24);
L19cf938:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf950;}
L19cf940:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19cfa4b;
L19cf950:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19cf96d;}
L19cf95b:;

L19cf960:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf960;}
L19cf96d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1589;}
L19cf984:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19cf9a0:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cf9da;}
L19cf9c2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf9da;}
L19cf9cd:;
ecx=M32(esp,16);
edx=eax;
CP(0x19cf9d8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19cf9ea;
L19cf9da:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cf9e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cf9ea:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cf9fe;}
L19cf9f6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cf9fe:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,84);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19cfa47;}
L19cfa24:;
edx=0;
esi=eax;
L19cfa28:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19cfa28;}
L19cfa43:;
esi=M32(esp,60);
L19cfa47:;
ecx=M32(esp,108);
L19cfa4b:;
edx=M32(esp,80);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cfc5d;}
L19cfa6c:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,48)=ecx;
M32(esp,84)=edx;
L19cfa84:;
eax=(edi+20);
ecx=(edx+eax);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cfadf;}
L19cfa93:;
ecx=M32(esp,16);
eax=(esi+1);
x0=v_d(eax);
eax=(edi+20);
x0=S_cvtdq2pd(x0,x0);
M32(esp,1404)=0x3u;
M64(esp,1392)=v_lo64(x0);
esi=M32(eax,0);
esi=esi+edx;
edx=edi;
esi=esi+eax;
eax=(esp+1392);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cface)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,88);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19cfadf:;
ecx=M32(esp,56);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,84)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19cfa84;}
L19cfaf3:;
{u32 a=M32(esp,80),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19cfb07:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cfb46;}
L19cfb35:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19cfb4e;
L19cfb46:;
M32(esp,44)=0xffffffffu;
L19cfb4e:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19cfb61;}
L19cfb58:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19cfb64;
L19cfb61:;
eax=eax|0xffffffffu;
L19cfb64:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19cfbb2;}
L19cfb6f:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19cfba4;}
L19cfb7a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cfb84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19cfc30;}
L19cfb97:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cfb9f:;
goto L19cfc30;
L19cfba4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19cfbad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19cfbbf;
L19cfbb2:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19cfbbf)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19cfbbf:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19cfbd3;}
L19cfbcb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19cfbd3:;
ecx=M32(esp,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cfbfc;}
L19cfbdb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cfbfc;}
L19cfbdf:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19cfbf5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
L19cfbfc:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cfc16;}
L19cfc04:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19cfc11)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19cfc2c;
L19cfc16:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19cfc29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19cfc2c:;
eax=M32(esp,48);
L19cfc30:;
edx=M32(esp,84);
ecx=M32(esp,56);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19cfc5d:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cf43d;}
L19cfc7b:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19cfc90:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cfce1;}
L19cfc96:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1128)=eax;
M32(esp,1132)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1136)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1140)=eax;
eax=(esp+1128);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19cfcd3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19cfce1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19cfc90;}
L19cfced:;
edx=M32(esp,32);
goto L19cf439;
L19cfcf6:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1148)=eax;
M32(esp,1144)=ecx;
eax=M32(edi,24);
M32(esp,44)=eax;
M32(esp,1152)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,52)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cfeb4;}
L19cfd32:;
switch(eax){case 0:goto L19cfe6b;case 1:goto L19cfdb0;case 2:goto L19cfd39;case 3:goto L19cfe8e;case 4:goto L19cfe41;case 5:goto L19d04e5;case 6:goto L19d0420;case 7:goto L19d03a3;case 8:goto L19d0502;case 9:goto L19d04bc;case 10:goto L19d059f;case 11:goto L19d057b;case 12:goto L19d056a;case 13:goto L19d0559;case 14:goto L19d057b;case 15:goto L19d1019;case 16:goto L19d0f39;case 17:goto L19d0ed4;case 18:goto L19d1039;case 19:goto L19d0fe4;case 20:goto L19d18a4;case 21:goto L19d17ed;case 22:goto L19d1792;case 23:goto L19d18bc;case 24:goto L19d187a;case 25:goto L19d1efa;case 26:goto L19d1e35;case 27:goto L19d1db8;case 28:goto L19d1f16;case 29:goto L19d1ed5;case 30:goto L19d1bf4;case 31:goto L19d1fdc;case 32:goto L19d1fcb;case 33:goto L19d1fb6;case 34:goto L19d1fdc;case 35:goto L19d24ad;case 36:goto L19d23fe;case 37:goto L19d2381;case 38:goto L19d24cd;case 39:goto L19d249a;case 40:goto L19d2579;case 41:goto L19d2555;case 42:goto L19d2544;case 43:goto L19d252f;case 44:goto L19d2555;case 45:goto L19d3011;case 46:goto L19d2f51;case 47:goto L19d2ed5;case 48:goto L19d302a;case 49:goto L19d2fe3;case 50:goto L19d3938;case 51:goto L19d3874;case 52:goto L19d37fd;case 53:goto L19d395b;case 54:goto L19d3901;case 55:goto L19d3fcb;case 56:goto L19d3f1d;case 57:goto L19d3ea4;case 58:goto L19d3fee;case 59:goto L19d3fb4;case 60:goto L19d3cc3;case 61:goto L19d40f0;case 62:goto L19d40c8;case 63:goto L19d40b1;case 64:goto L19d40f0;case 65:goto L19d4632;case 66:goto L19d4581;case 67:goto L19d4508;case 68:goto L19d4655;case 69:goto L19d461a;case 70:goto L19d4731;case 71:goto L19d4710;case 72:goto L19d46e8;case 73:goto L19d46d1;case 74:goto L19d4710;case 75:goto L19d5295;case 76:goto L19d51a6;case 77:goto L19d5142;case 78:goto L19d52ba;case 79:goto L19d5257;case 80:goto L19d5c3d;case 81:goto L19d5b57;case 82:goto L19d5aeb;case 83:goto L19d5c63;case 84:goto L19d5c01;case 85:goto L19d67d1;case 86:goto L19d66e5;case 87:goto L19d6667;case 88:goto L19d67f4;case 89:goto L19d679c;case 90:goto L19d6472;case 91:goto L19d6876;case 92:goto L19d6867;case 93:goto L19d6852;case 94:goto L19d6876;case 95:goto L19d70d5;case 96:goto L19d6fe2;case 97:goto L19d6f64;case 98:goto L19d70f8;case 99:goto L19d70a0;case 100:goto L19d6d6a;case 101:goto L19d717f;case 102:goto L19d7170;case 103:goto L19d715b;case 104:goto L19d717f;case 105:goto L19d7672;case 106:goto L19d7586;case 107:goto L19d7508;case 108:goto L19d7695;case 109:goto L19d763d;case 110:goto L19d7314;case 111:goto L19d771b;case 112:goto L19d770c;case 113:goto L19d76f7;case 114:goto L19d771b;case 115:goto L19d83d1;case 116:goto L19d83e8;case 117:goto L19d8432;case 118:goto L19d8409;case 119:case 120:goto L19d83e8;case 121:goto L19d845a;case 122:goto L19d83e8;case 123:goto L19d856d;case 124:goto L19d83e8;case 125:goto L19d872d;case 126:goto L19d87d4;case 127:goto L19d8786;case 128:goto L19d874d;case 129:case 130:goto L19d87d4;case 131:goto L19d880c;case 132:goto L19d87d4;case 133:goto L19d8799;case 134:goto L19d88be;case 135:goto L19d88d2;case 136:goto L19d891c;case 137:goto L19d88f3;case 138:case 139:goto L19d88d2;case 140:goto L19d8944;case 141:goto L19d88d2;case 142:goto L19d8a5d;case 143:goto L19d88d2;case 144:goto L19d8d4d;case 145:goto L19d8ca2;case 146:goto L19d8c57;case 147:goto L19d8c3a;case 148:case 149:goto L19d8ca2;case 150:goto L19d8cd9;case 151:goto L19d8ca2;case 152:goto L19d8c67;case 153:goto L19ddd36;case 154:goto L19ddc76;case 155:goto L19ddc1b;case 156:goto L19ddd51;case 157:goto L19ddd00;case 158:goto L19de037;case 159:goto L19ddf6c;case 160:goto L19ddf04;case 161:goto L19de055;case 162:goto L19de002;default:BADJMP(0x19cfd32,eax);}
L19cfd39:;
x0=v_q(M64(esp,1144));
M64(esp,844)=v_lo64(x0);
ecx=M32(esp,848);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,844);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
L19cfd8f:;
ecx=M32(esp,28);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19cfef1;
L19cfdb0:;
x0=v_q(M64(esp,1144));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,896)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,900);
M32(esp,52)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,44);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,44)=ecx;
eax=M32(esp,52);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
eax=eax*0x466f45du;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,44);
M32(esp,900)=edx;
M32(esp,904)=ecx;
M32(esp,48)=eax;
eax=ecx*0x4f9ffb7u;
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=edx*0x127409fu;
edx=M32(esp,48);
edx=edx^eax;
goto L19cfd8f;
L19cfe41:;
eax=M32(esp,28);
edx=(ecx+12);
M32(esp,48)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,48);
goto L19cfee4;
L19cfe6b:;
eax=M32(esp,28);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,52);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19cfef1;
L19cfe8e:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
goto L19cfd8f;
L19cfeb4:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19cfee4:;
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L19cfef1:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cff84;}
L19cfef9:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cff2d;}
L19cff08:;

L19cff10:;
esi=eax;
M32(esp,48)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cff10;}
L19cff25:;
esi=M32(esp,60);
edx=M32(esp,48);
L19cff2d:;
eax=M32(esp,40);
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
edx=M32(esp,40);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cff7b;}
L19cff61:;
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
L19cff7b:;
M32(edi,12)=0x0u;
goto L19cffca;
L19cff84:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cffb1;}
L19cff92:;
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
L19cffb1:;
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
L19cffca:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esi,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esi,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d000e;}
L19cffed:;
eax=M32(esp,28);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d000e;}
L19cfff7:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d000e;}
L19cffff:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19d000b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19d000b:;
esp=esp+0x4u;
L19d000e:;
edx=M32(esp,28);
L19d0012:;
eax=(edx+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,76);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d007c;}
L19d0035:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d007c;}
L19d003b:;
eax=M32(eax,0);
edi=M32(esp,16);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d0269;}
L19d004b:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19d0053)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19d0266;
L19d0058:;
edx=M32(esp,76);
edi=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d0074)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L19d0269;
L19d007c:;
edi=M32(esp,16);
goto L19d0269;
L19d0085:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0149;}
L19d008e:;
esi=M32(edi,0);
M32(esp,96)=esi;
edi=M32(esi,8);
M32(esp,84)=edi;
eax=(edi+8);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d0145;}
L19d00a6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,11));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d0145;}
L19d00b6:;
eax=M32(esp,16);
edi=edi+0x20u;
eax=eax+0x14u;
esi=esi+edi;
edi=0x1u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
eax=eax^ecx;
ecx=M32(esp,84);
M32(esp,32)=eax;
edx=(eax+12);
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,14));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d0100:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0111;}
L19d010c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0124;}
L19d0111:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d011f;}
L19d0118:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d0100;
L19d011f:;
edi=0x29b20e0u;
L19d0124:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d01ee;}
L19d012e:;
eax=M32(esp,96);
ecx=M32(esp,84);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(eax+ecx,11)=(u8)edx;
L19d0141:;
edx=M32(esp,60);
L19d0145:;
edi=M32(esp,56);
L19d0149:;
eax=M32(esp,124);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19d0158:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e16cb;}
L19d0165:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0886;}
L19d0171:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,28)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d059a;}
L19d0185:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d029f;}
L19d018e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0390;}
L19d0197:;
eax=M32(edx,0);
esi=(edi+24);
M32(esp,32)=eax;
edi=0x1u;
edx=(eax+12);
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d01c3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d01dc;}
L19d01d3:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0296;}
L19d01dc:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d028d;}
L19d01e7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d01c3;
L19d01ee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0141;}
L19d01f6:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0141;}
L19d0200:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0141;}
L19d020c:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=M32(esp,56);
edi=M32(esp,16);
ecx=M32(esp,20);
eax=M32(eax,12);
esp-=4;M32(esp,0)=0xffffffffu;
MV(eax,0)=x0;
x0=MV(edx,0);
edx=M32(esp,64);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=M32(esp,80);
MV(eax,32)=x0;
x0=MV(edx,0);
edx=0x3u;
MV(eax,48)=x0;
eax=eax+0x40u;
M32(edi,12)=eax;
eax=M32(esp,96);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,52)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19d0266)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d0266:;
esp=esp+0x4u;
L19d0269:;
edx=M32(esp,20);
ecx=M8(edi,52);
esi=M32(edi,28);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(edx-0x8u,0);
eax=eax&0xffffffu;
M32(esp,28)=esi;
ecx=ecx|eax;
M32(edx-0x8u,0)=ecx;
goto L19cb3b4;
L19d028d:;
eax=0x29b20e0u;
M32(esp,48)=eax;
L19d0296:;
edi=M32(esp,48);
goto L19d059f;
L19d029f:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d0390;}
L19d02b9:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d02db;}
L19d02c1:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,48)=eax;
edi=eax;
goto L19d059f;
L19d02db:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d028d;}
L19d02f2:;
M64(esp,852)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,856);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,852);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19d035b:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d037e;}
L19d036b:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d0296;}
L19d037e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d028d;}
L19d0389:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d035b;
L19d0390:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d0502;}
L19d039c:;
switch(eax){case 0:goto L19d04e5;case 1:goto L19d0420;case 2:goto L19d03a3;case 3:goto L19d0502;case 4:goto L19d04bc;case 5:goto L19d059f;case 6:goto L19d057b;case 7:goto L19d056a;case 8:goto L19d0559;case 9:goto L19d057b;case 10:goto L19d1019;case 11:goto L19d0f39;case 12:goto L19d0ed4;case 13:goto L19d1039;case 14:goto L19d0fe4;case 15:goto L19d18a4;case 16:goto L19d17ed;case 17:goto L19d1792;case 18:goto L19d18bc;case 19:goto L19d187a;case 20:goto L19d1efa;case 21:goto L19d1e35;case 22:goto L19d1db8;case 23:goto L19d1f16;case 24:goto L19d1ed5;case 25:goto L19d1bf4;case 26:goto L19d1fdc;case 27:goto L19d1fcb;case 28:goto L19d1fb6;case 29:goto L19d1fdc;case 30:goto L19d24ad;case 31:goto L19d23fe;case 32:goto L19d2381;case 33:goto L19d24cd;case 34:goto L19d249a;case 35:goto L19d2579;case 36:goto L19d2555;case 37:goto L19d2544;case 38:goto L19d252f;case 39:goto L19d2555;case 40:goto L19d3011;case 41:goto L19d2f51;case 42:goto L19d2ed5;case 43:goto L19d302a;case 44:goto L19d2fe3;case 45:goto L19d3938;case 46:goto L19d3874;case 47:goto L19d37fd;case 48:goto L19d395b;case 49:goto L19d3901;case 50:goto L19d3fcb;case 51:goto L19d3f1d;case 52:goto L19d3ea4;case 53:goto L19d3fee;case 54:goto L19d3fb4;case 55:goto L19d3cc3;case 56:goto L19d40f0;case 57:goto L19d40c8;case 58:goto L19d40b1;case 59:goto L19d40f0;case 60:goto L19d4632;case 61:goto L19d4581;case 62:goto L19d4508;case 63:goto L19d4655;case 64:goto L19d461a;case 65:goto L19d4731;case 66:goto L19d4710;case 67:goto L19d46e8;case 68:goto L19d46d1;case 69:goto L19d4710;case 70:goto L19d5295;case 71:goto L19d51a6;case 72:goto L19d5142;case 73:goto L19d52ba;case 74:goto L19d5257;case 75:goto L19d5c3d;case 76:goto L19d5b57;case 77:goto L19d5aeb;case 78:goto L19d5c63;case 79:goto L19d5c01;case 80:goto L19d67d1;case 81:goto L19d66e5;case 82:goto L19d6667;case 83:goto L19d67f4;case 84:goto L19d679c;case 85:goto L19d6472;case 86:goto L19d6876;case 87:goto L19d6867;case 88:goto L19d6852;case 89:goto L19d6876;case 90:goto L19d70d5;case 91:goto L19d6fe2;case 92:goto L19d6f64;case 93:goto L19d70f8;case 94:goto L19d70a0;case 95:goto L19d6d6a;case 96:goto L19d717f;case 97:goto L19d7170;case 98:goto L19d715b;case 99:goto L19d717f;case 100:goto L19d7672;case 101:goto L19d7586;case 102:goto L19d7508;case 103:goto L19d7695;case 104:goto L19d763d;case 105:goto L19d7314;case 106:goto L19d771b;case 107:goto L19d770c;case 108:goto L19d76f7;case 109:goto L19d771b;case 110:goto L19d83d1;case 111:goto L19d83e8;case 112:goto L19d8432;case 113:goto L19d8409;case 114:case 115:goto L19d83e8;case 116:goto L19d845a;case 117:goto L19d83e8;case 118:goto L19d856d;case 119:goto L19d83e8;case 120:goto L19d872d;case 121:goto L19d87d4;case 122:goto L19d8786;case 123:goto L19d874d;case 124:case 125:goto L19d87d4;case 126:goto L19d880c;case 127:goto L19d87d4;case 128:goto L19d8799;case 129:goto L19d88be;case 130:goto L19d88d2;case 131:goto L19d891c;case 132:goto L19d88f3;case 133:case 134:goto L19d88d2;case 135:goto L19d8944;case 136:goto L19d88d2;case 137:goto L19d8a5d;case 138:goto L19d88d2;case 139:goto L19d8d4d;case 140:goto L19d8ca2;case 141:goto L19d8c57;case 142:goto L19d8c3a;case 143:case 144:goto L19d8ca2;case 145:goto L19d8cd9;case 146:goto L19d8ca2;case 147:goto L19d8c67;case 148:goto L19ddd36;case 149:goto L19ddc76;case 150:goto L19ddc1b;case 151:goto L19ddd51;case 152:goto L19ddd00;case 153:goto L19de037;case 154:goto L19ddf6c;case 155:goto L19ddf04;case 156:goto L19de055;case 157:goto L19de002;default:BADJMP(0x19d039c,eax);}
L19d03a3:;
x0=v_q(M64(edx,0));
edi=edi+0x18u;
M64(esp,860)=v_lo64(x0);
ecx=M32(esp,864);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,860);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,48)=ecx;
edi=ecx;
goto L19d053e;
L19d0420:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(esp,444)=v_lo64(x0);
eax=M32(esp,444);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,448);
esi=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,444)=esi;
ecx=edx;
M32(esp,448)=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
eax=eax*0x127409fu;
edx=(edi+24);
M32(esp,452)=ecx;
edi=esi*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19d053e;
L19d04bc:;
eax=M32(esp,28);
esi=(edi+24);
edx=M32(edx,0);
edi=0x1u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19d053e;
L19d04e5:;
ecx=M32(esp,28);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19d0542;
L19d0502:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19d053e:;
edx=M32(esp,60);
L19d0542:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0589;}
L19d054d:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d057b;}
L19d0552:;
switch(ecx){case 0:goto L19d059f;case 1:goto L19d057b;case 2:goto L19d056a;case 3:goto L19d0559;case 4:goto L19d057b;case 5:goto L19d1019;case 6:goto L19d0f39;case 7:goto L19d0ed4;case 8:goto L19d1039;case 9:goto L19d0fe4;case 10:goto L19d18a4;case 11:goto L19d17ed;case 12:goto L19d1792;case 13:goto L19d18bc;case 14:goto L19d187a;case 15:goto L19d1efa;case 16:goto L19d1e35;case 17:goto L19d1db8;case 18:goto L19d1f16;case 19:goto L19d1ed5;case 20:goto L19d1bf4;case 21:goto L19d1fdc;case 22:goto L19d1fcb;case 23:goto L19d1fb6;case 24:goto L19d1fdc;case 25:goto L19d24ad;case 26:goto L19d23fe;case 27:goto L19d2381;case 28:goto L19d24cd;case 29:goto L19d249a;case 30:goto L19d2579;case 31:goto L19d2555;case 32:goto L19d2544;case 33:goto L19d252f;case 34:goto L19d2555;case 35:goto L19d3011;case 36:goto L19d2f51;case 37:goto L19d2ed5;case 38:goto L19d302a;case 39:goto L19d2fe3;case 40:goto L19d3938;case 41:goto L19d3874;case 42:goto L19d37fd;case 43:goto L19d395b;case 44:goto L19d3901;case 45:goto L19d3fcb;case 46:goto L19d3f1d;case 47:goto L19d3ea4;case 48:goto L19d3fee;case 49:goto L19d3fb4;case 50:goto L19d3cc3;case 51:goto L19d40f0;case 52:goto L19d40c8;case 53:goto L19d40b1;case 54:goto L19d40f0;case 55:goto L19d4632;case 56:goto L19d4581;case 57:goto L19d4508;case 58:goto L19d4655;case 59:goto L19d461a;case 60:goto L19d4731;case 61:goto L19d4710;case 62:goto L19d46e8;case 63:goto L19d46d1;case 64:goto L19d4710;case 65:goto L19d5295;case 66:goto L19d51a6;case 67:goto L19d5142;case 68:goto L19d52ba;case 69:goto L19d5257;case 70:goto L19d5c3d;case 71:goto L19d5b57;case 72:goto L19d5aeb;case 73:goto L19d5c63;case 74:goto L19d5c01;case 75:goto L19d67d1;case 76:goto L19d66e5;case 77:goto L19d6667;case 78:goto L19d67f4;case 79:goto L19d679c;case 80:goto L19d6472;case 81:goto L19d6876;case 82:goto L19d6867;case 83:goto L19d6852;case 84:goto L19d6876;case 85:goto L19d70d5;case 86:goto L19d6fe2;case 87:goto L19d6f64;case 88:goto L19d70f8;case 89:goto L19d70a0;case 90:goto L19d6d6a;case 91:goto L19d717f;case 92:goto L19d7170;case 93:goto L19d715b;case 94:goto L19d717f;case 95:goto L19d7672;case 96:goto L19d7586;case 97:goto L19d7508;case 98:goto L19d7695;case 99:goto L19d763d;case 100:goto L19d7314;case 101:goto L19d771b;case 102:goto L19d770c;case 103:goto L19d76f7;case 104:goto L19d771b;case 105:goto L19d83d1;case 106:goto L19d83e8;case 107:goto L19d8432;case 108:goto L19d8409;case 109:case 110:goto L19d83e8;case 111:goto L19d845a;case 112:goto L19d83e8;case 113:goto L19d856d;case 114:goto L19d83e8;case 115:goto L19d872d;case 116:goto L19d87d4;case 117:goto L19d8786;case 118:goto L19d874d;case 119:case 120:goto L19d87d4;case 121:goto L19d880c;case 122:goto L19d87d4;case 123:goto L19d8799;case 124:goto L19d88be;case 125:goto L19d88d2;case 126:goto L19d891c;case 127:goto L19d88f3;case 128:case 129:goto L19d88d2;case 130:goto L19d8944;case 131:goto L19d88d2;case 132:goto L19d8a5d;case 133:goto L19d88d2;case 134:goto L19d8d4d;case 135:goto L19d8ca2;case 136:goto L19d8c57;case 137:goto L19d8c3a;case 138:case 139:goto L19d8ca2;case 140:goto L19d8cd9;case 141:goto L19d8ca2;case 142:goto L19d8c67;case 143:goto L19ddd36;case 144:goto L19ddc76;case 145:goto L19ddc1b;case 146:goto L19ddd51;case 147:goto L19ddd00;case 148:goto L19de037;case 149:goto L19ddf6c;case 150:goto L19ddf04;case 151:goto L19de055;case 152:goto L19de002;default:BADJMP(0x19d0552,ecx);}
L19d0559:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d059f;}
L19d0568:;
goto L19d0589;
L19d056a:;
ecx=(edi+16);
CP(0x19d0572)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,60);
ecx=(u8)eax;
goto L19d0585;
L19d057b:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d0585:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d059f;}
L19d0589:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d059a;}
L19d0593:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d0542;
L19d059a:;
edi=0x29b20e0u;
L19d059f:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
if((fa!=fb)){goto L19d0661;}
L19d05ad:;
esi=M32(edx,16);
eax=(edx+16);
M32(esp,84)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d0661;}
L19d05bf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d0661;}
L19d05cf:;
eax=M32(esp,16);
edx=edx+0x28u;
eax=eax+0x14u;
esi=esi+edx;
M32(esp,32)=esi;
esi=M32(esp,84);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
eax=eax^ecx;
ecx=M32(esp,28);
M32(esp,92)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
edx=(eax+12);
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19d0627:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0638;}
L19d0633:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d064b;}
L19d0638:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0646;}
L19d063f:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d0627;
L19d0646:;
ecx=0x29b20e0u;
L19d064b:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d095b;}
L19d0655:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d092d;}
L19d065d:;
edx=M32(esp,28);
L19d0661:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e18c1;}
L19d066b:;
M8(edx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1a25;}
L19d067b:;
esi=M32(esp,60);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e16a0;}
L19d068a:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d06a1;}
L19d068f:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e15fe;}
L19d06a1:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d06b9;}
L19d06a6:;
ecx=esi;
CP(0x19d06ad)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e1619;}
L19d06b5:;
edx=M32(esp,28);
L19d06b9:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0ec1;}
L19d06c5:;
eax=M32(edx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d0ec1;}
L19d06e3:;
edi=M32(esp,28);
edx=(esp+2448);
x0=(V){0,0,0,0};
M32(esp,2552)=0x0u;
ecx=edi;
M64(esp,2544)=v_lo64(x0);
MV(esp,2448)=x0;
MV(esp,2464)=x0;
MV(esp,2480)=x0;
MV(esp,2496)=x0;
MV(esp,2512)=x0;
MV(esp,2528)=x0;
CP(0x19d073c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2448);
M32(esp,176)=eax;
ecx=edi;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
CP(0x19d075d)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0781;}
L19d076a:;
x1=v_q(M64(esi,0));
ecx=(esp+2448);
g_x1=x1;CP(0x19d077a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+176),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d0781:;
edx=(esp+176);
ecx=(esp+2448);
CP(0x19d0794)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,176);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19d07ae)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,180);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d07e8;}
L19d07c2:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,180)=edx;
CP(0x19d07d8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
M32(esp,176)=edx;
L19d07e8:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e164f;}
L19d07f4:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e164f;}
L19d0802:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,56)=eax;
M32(esp,128)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d0ac8;}
L19d082c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d083e:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,80)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0973;}
L19d0876:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d097b;
L19d0886:;
edx=M32(esp,16);
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d08ae;}
L19d0891:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d08a7;}
L19d0896:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19d08b7;
L19d08a7:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19d08b3;
L19d08ae:;
eax=M32(edi,0);
eax=eax+0x10u;
L19d08b3:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19d08b7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d091e;}
L19d08bf:;
eax=(edx+20);
edx=M32(eax,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
edx=edx+0x56cu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19d08f5:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0906;}
L19d0901:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0914;}
L19d0906:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d091a;}
L19d090d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d08f5;
L19d0914:;
edi=M32(esp,56);
goto L19d0923;
L19d091a:;
edi=M32(esp,56);
L19d091e:;
ecx=0x29b20e0u;
L19d0923:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e16bb;}
L19d092d:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1a7d;}
L19d0937:;
x0=MV(ecx,0);
eax=M32(esp,96);
edi=(esp+1536);
edx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1536)=x0;
M32(esp,56)=edi;
goto L19d0158;
L19d095b:;
edx=M32(esp,28);
eax=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+edx,19)=(u8)ecx;
goto L19d0661;
L19d0973:;
M32(esp,44)=0xffffffffu;
L19d097b:;
eax=M32(esp,80);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0994;}
L19d0987:;
eax=M32(esp,80);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19d0997;
L19d0994:;
eax=eax|0xffffffffu;
L19d0997:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d09e5;}
L19d09a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19d09d7;}
L19d09aa:;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d09b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d0a64;}
L19d09ca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d09d2:;
goto L19d0a64;
L19d09d7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d09e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d09f2;
L19d09e5:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d09f2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d09f2:;
ecx=M32(esp,40);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d0a06;}
L19d09fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d0a06:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0a2e;}
L19d0a0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0a2e;}
L19d0a12:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19d0a27)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19d0a2e:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d0a4a;}
L19d0a36:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d0a45)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d0a60;
L19d0a4a:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d0a5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d0a60:;
ecx=M32(esp,40);
L19d0a64:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,48);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d0ac2;}
L19d0a99:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;

L19d0ab0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0ab0;}
L19d0abe:;
eax=M32(esp,64);
L19d0ac2:;
M32(edi,8)=eax;
ecx=(edi+24);
L19d0ac8:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d0ae0;}
L19d0ad0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19d0bdd;
L19d0ae0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d0afd;}
L19d0aeb:;

L19d0af0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0af0;}
L19d0afd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1634;}
L19d0b14:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d0b30:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0b6a;}
L19d0b52:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d0b6a;}
L19d0b5d:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d0b68)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d0b7a;
L19d0b6a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d0b77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d0b7a:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d0b8e;}
L19d0b86:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d0b8e:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,84);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d0bd9;}
L19d0bb4:;
edx=0;
ecx=eax;
L19d0bb8:;
eax=M32(edi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+edi,52)=0x0u;
M32(eax+edi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d0bb8;}
L19d0bd5:;
esi=M32(esp,60);
L19d0bd9:;
ecx=M32(esp,108);
L19d0bdd:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,64);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d0df1;}
L19d0bfe:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,48)=eax;
M32(esp,84)=eax;
L19d0c17:;
eax=M32(esi,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0c75;}
L19d0c26:;
eax=(edx+1);
M32(esp,1420)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(edi+20);
M64(esp,1408)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+ecx;
ecx=M32(esp,16);
esi=esi+eax;
eax=(esp+1408);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d0c61)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,88);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d0c75:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,84)=ecx;
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d0c17;}
L19d0c87:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d0c9b:;
eax=M32(esi,0);
ecx=M32(esp,56);
eax=eax+esi;
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0cda;}
L19d0cc9:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d0ce2;
L19d0cda:;
M32(esp,44)=0xffffffffu;
L19d0ce2:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d0cf5;}
L19d0cec:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d0cf8;
L19d0cf5:;
eax=eax|0xffffffffu;
L19d0cf8:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d0d46;}
L19d0d03:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19d0d38;}
L19d0d0e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d0d18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19d0dc4;}
L19d0d2b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d0d33:;
goto L19d0dc4;
L19d0d38:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d0d41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d0d53;
L19d0d46:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d0d53)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d0d53:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d0d67;}
L19d0d5f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d0d67:;
ecx=M32(esp,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0d90;}
L19d0d6f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d0d90;}
L19d0d73:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19d0d89)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
L19d0d90:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d0daa;}
L19d0d98:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d0da5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d0dc0;
L19d0daa:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d0dbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d0dc0:;
eax=M32(esp,48);
L19d0dc4:;
edx=M32(esp,84);
ecx=M32(esp,56);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19d0df1:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d0e89;}
L19d0e0f:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19d0e20:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0e75;}
L19d0e2a:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1160)=eax;
M32(esp,1164)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1168)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1172)=eax;
eax=(esp+1160);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d0e67)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d0e75:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d0e20;}
L19d0e81:;
edx=M32(esp,32);
L19d0e85:;
esi=M32(esp,60);
L19d0e89:;
ecx=M32(esp,128);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d0eae;}
L19d0e98:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19d0eab)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19d0eae:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19d0eba)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19d1a1e;
L19d0ec1:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d1039;}
L19d0ecd:;
switch(eax){case 0:goto L19d1019;case 1:goto L19d0f39;case 2:goto L19d0ed4;case 3:goto L19d1039;case 4:goto L19d0fe4;case 5:goto L19d18a4;case 6:goto L19d17ed;case 7:goto L19d1792;case 8:goto L19d18bc;case 9:goto L19d187a;case 10:goto L19d1efa;case 11:goto L19d1e35;case 12:goto L19d1db8;case 13:goto L19d1f16;case 14:goto L19d1ed5;case 15:goto L19d1bf4;case 16:goto L19d1fdc;case 17:goto L19d1fcb;case 18:goto L19d1fb6;case 19:goto L19d1fdc;case 20:goto L19d24ad;case 21:goto L19d23fe;case 22:goto L19d2381;case 23:goto L19d24cd;case 24:goto L19d249a;case 25:goto L19d2579;case 26:goto L19d2555;case 27:goto L19d2544;case 28:goto L19d252f;case 29:goto L19d2555;case 30:goto L19d3011;case 31:goto L19d2f51;case 32:goto L19d2ed5;case 33:goto L19d302a;case 34:goto L19d2fe3;case 35:goto L19d3938;case 36:goto L19d3874;case 37:goto L19d37fd;case 38:goto L19d395b;case 39:goto L19d3901;case 40:goto L19d3fcb;case 41:goto L19d3f1d;case 42:goto L19d3ea4;case 43:goto L19d3fee;case 44:goto L19d3fb4;case 45:goto L19d3cc3;case 46:goto L19d40f0;case 47:goto L19d40c8;case 48:goto L19d40b1;case 49:goto L19d40f0;case 50:goto L19d4632;case 51:goto L19d4581;case 52:goto L19d4508;case 53:goto L19d4655;case 54:goto L19d461a;case 55:goto L19d4731;case 56:goto L19d4710;case 57:goto L19d46e8;case 58:goto L19d46d1;case 59:goto L19d4710;case 60:goto L19d5295;case 61:goto L19d51a6;case 62:goto L19d5142;case 63:goto L19d52ba;case 64:goto L19d5257;case 65:goto L19d5c3d;case 66:goto L19d5b57;case 67:goto L19d5aeb;case 68:goto L19d5c63;case 69:goto L19d5c01;case 70:goto L19d67d1;case 71:goto L19d66e5;case 72:goto L19d6667;case 73:goto L19d67f4;case 74:goto L19d679c;case 75:goto L19d6472;case 76:goto L19d6876;case 77:goto L19d6867;case 78:goto L19d6852;case 79:goto L19d6876;case 80:goto L19d70d5;case 81:goto L19d6fe2;case 82:goto L19d6f64;case 83:goto L19d70f8;case 84:goto L19d70a0;case 85:goto L19d6d6a;case 86:goto L19d717f;case 87:goto L19d7170;case 88:goto L19d715b;case 89:goto L19d717f;case 90:goto L19d7672;case 91:goto L19d7586;case 92:goto L19d7508;case 93:goto L19d7695;case 94:goto L19d763d;case 95:goto L19d7314;case 96:goto L19d771b;case 97:goto L19d770c;case 98:goto L19d76f7;case 99:goto L19d771b;case 100:goto L19d83d1;case 101:goto L19d83e8;case 102:goto L19d8432;case 103:goto L19d8409;case 104:case 105:goto L19d83e8;case 106:goto L19d845a;case 107:goto L19d83e8;case 108:goto L19d856d;case 109:goto L19d83e8;case 110:goto L19d872d;case 111:goto L19d87d4;case 112:goto L19d8786;case 113:goto L19d874d;case 114:case 115:goto L19d87d4;case 116:goto L19d880c;case 117:goto L19d87d4;case 118:goto L19d8799;case 119:goto L19d88be;case 120:goto L19d88d2;case 121:goto L19d891c;case 122:goto L19d88f3;case 123:case 124:goto L19d88d2;case 125:goto L19d8944;case 126:goto L19d88d2;case 127:goto L19d8a5d;case 128:goto L19d88d2;case 129:goto L19d8d4d;case 130:goto L19d8ca2;case 131:goto L19d8c57;case 132:goto L19d8c3a;case 133:case 134:goto L19d8ca2;case 135:goto L19d8cd9;case 136:goto L19d8ca2;case 137:goto L19d8c67;case 138:goto L19ddd36;case 139:goto L19ddc76;case 140:goto L19ddc1b;case 141:goto L19ddd51;case 142:goto L19ddd00;case 143:goto L19de037;case 144:goto L19ddf6c;case 145:goto L19ddf04;case 146:goto L19de055;case 147:goto L19de002;default:BADJMP(0x19d0ecd,eax);}
L19d0ed4:;
x0=v_q(M64(esi,0));
M64(esp,868)=v_lo64(x0);
ecx=M32(esp,872);
ecx=ecx&0x7fffffffu;
edi=M32(esp,28);
eax=ecx;
edi=edi+0x18u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,868);
edx=eax*0x5bd1e995u;
M32(esp,36)=edi;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,28);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L19d1061;
L19d0f39:;
x0=v_q(M64(esi,0));
ecx=0;
esi=M32(esi,8);
edi=M32(esp,28);
M64(esp,456)=v_lo64(x0);
eax=M32(esp,456);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,460);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x18u;
edx=edx^eax;
M32(esp,36)=edi;
eax=ecx;
M32(esp,456)=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=esi;
edi=eax*0x127409fu;
M32(esp,460)=eax;
eax=edx*0x466f45du;
edx=M32(esp,28);
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
esi=M32(esp,60);
M32(esp,464)=ecx;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19d1078;
L19d0fe4:;
eax=M32(esp,28);
edi=(edx+24);
edx=M32(esi,0);
M32(esp,36)=edi;
edx=edx+0xcu;
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(esp,28);
edi=edi&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19d1078;
L19d1019:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
M32(esp,36)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19d1078;
L19d1039:;
ecx=M32(esi,0);
edi=(edx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
M32(esp,36)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
L19d1061:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19d1078:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d108a;}
L19d107e:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d19dd;}
L19d108a:;
ecx=edx;
CP(0x19d1091)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d174f;}
L19d109d:;
edi=M32(esp,28);
edx=(esp+2560);
x0=(V){0,0,0,0};
M32(esp,2664)=eax;
ecx=edi;
M64(esp,2656)=v_lo64(x0);
MV(esp,2560)=x0;
MV(esp,2576)=x0;
MV(esp,2592)=x0;
MV(esp,2608)=x0;
MV(esp,2624)=x0;
MV(esp,2640)=x0;
CP(0x19d10f2)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2560);
M32(esp,172)=eax;
ecx=edi;
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
CP(0x19d1113)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1137;}
L19d1120:;
x1=v_q(M64(esi,0));
ecx=(esp+2560);
g_x1=x1;CP(0x19d1130)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+172),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d1137:;
edx=(esp+172);
ecx=(esp+2560);
CP(0x19d114a)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,172);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19d1164)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,176);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d119e;}
L19d1178:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,176)=edx;
CP(0x19d118e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
M32(esp,172)=edx;
L19d119e:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1685;}
L19d11aa:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1685;}
L19d11b8:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,56)=eax;
M32(esp,128)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d1388;}
L19d11e2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d11f4:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,80)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d1235;}
L19d1228:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d123d;
L19d1235:;
M32(esp,44)=0xffffffffu;
L19d123d:;
eax=M32(esp,80);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d1256;}
L19d1249:;
eax=M32(esp,80);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19d1259;
L19d1256:;
eax=eax|0xffffffffu;
L19d1259:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d12a7;}
L19d1264:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19d1299;}
L19d126c:;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d1279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d1326;}
L19d128c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d1294:;
goto L19d1326;
L19d1299:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d12a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d12b4;
L19d12a7:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d12b4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d12b4:;
ecx=M32(esp,40);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d12c8;}
L19d12c0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d12c8:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d12f0;}
L19d12d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d12f0;}
L19d12d4:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19d12e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19d12f0:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d130c;}
L19d12f8:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d1307)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d1322;
L19d130c:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d131f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d1322:;
ecx=M32(esp,40);
L19d1326:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,48);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d1382;}
L19d135b:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;

L19d1370:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1370;}
L19d137e:;
eax=M32(esp,64);
L19d1382:;
M32(edi,8)=eax;
ecx=(edi+24);
L19d1388:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d13a0;}
L19d1390:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19d149c;
L19d13a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d13bd;}
L19d13ab:;

L19d13b0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d13b0;}
L19d13bd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e166a;}
L19d13d4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d13f0:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d142a;}
L19d1412:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d142a;}
L19d141d:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d1428)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d143a;
L19d142a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d1437)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d143a:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d144e;}
L19d1446:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d144e:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,84);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d1498;}
L19d1474:;
edx=0;
esi=eax;
L19d1478:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1478;}
L19d1494:;
esi=M32(esp,60);
L19d1498:;
ecx=M32(esp,108);
L19d149c:;
edx=M32(esp,64);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d16b6;}
L19d14bd:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,48)=ecx;
M32(esp,84)=edx;
L19d14d5:;
eax=(edi+20);
ecx=(eax+edx);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1534;}
L19d14e8:;
ecx=M32(esp,16);
eax=(esi+1);
x0=v_d(eax);
eax=(edi+20);
x0=S_cvtdq2pd(x0,x0);
M32(esp,1436)=0x3u;
M64(esp,1424)=v_lo64(x0);
esi=M32(eax,0);
esi=esi+eax;
eax=(esp+1424);
esi=esi+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d1523)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,88);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19d1534:;
ecx=M32(esp,56);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,84)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d14d5;}
L19d1548:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d155c:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d159b;}
L19d158a:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d15a3;
L19d159b:;
M32(esp,44)=0xffffffffu;
L19d15a3:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d15b6;}
L19d15ad:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d15b9;
L19d15b6:;
eax=eax|0xffffffffu;
L19d15b9:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d160b;}
L19d15c8:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19d15fd;}
L19d15d3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d15dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19d1689;}
L19d15f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d15f8:;
goto L19d1689;
L19d15fd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d1606)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d1618;
L19d160b:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d1618)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d1618:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d162c;}
L19d1624:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d162c:;
ecx=M32(esp,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d1655;}
L19d1634:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d1655;}
L19d1638:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19d164e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
L19d1655:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d166f;}
L19d165d:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d166a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d1685;
L19d166f:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d1682)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d1685:;
eax=M32(esp,48);
L19d1689:;
edx=M32(esp,84);
ecx=M32(esp,56);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19d16b6:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d0e89;}
L19d16d4:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19d16e5:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d173a;}
L19d16ef:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1176)=eax;
M32(esp,1180)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1184)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1188)=eax;
eax=(esp+1176);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d172c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d173a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d16e5;}
L19d1746:;
edx=M32(esp,32);
goto L19d0e85;
L19d174f:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1196)=eax;
M32(esp,1192)=ecx;
eax=M32(edi,24);
M32(esp,44)=eax;
M32(esp,1200)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,52)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d18c5;}
L19d178b:;
switch(eax){case 0:goto L19d18a4;case 1:goto L19d17ed;case 2:goto L19d1792;case 3:goto L19d18bc;case 4:goto L19d187a;case 5:goto L19d1efa;case 6:goto L19d1e35;case 7:goto L19d1db8;case 8:goto L19d1f16;case 9:goto L19d1ed5;case 10:goto L19d1bf4;case 11:goto L19d1fdc;case 12:goto L19d1fcb;case 13:goto L19d1fb6;case 14:goto L19d1fdc;case 15:goto L19d24ad;case 16:goto L19d23fe;case 17:goto L19d2381;case 18:goto L19d24cd;case 19:goto L19d249a;case 20:goto L19d2579;case 21:goto L19d2555;case 22:goto L19d2544;case 23:goto L19d252f;case 24:goto L19d2555;case 25:goto L19d3011;case 26:goto L19d2f51;case 27:goto L19d2ed5;case 28:goto L19d302a;case 29:goto L19d2fe3;case 30:goto L19d3938;case 31:goto L19d3874;case 32:goto L19d37fd;case 33:goto L19d395b;case 34:goto L19d3901;case 35:goto L19d3fcb;case 36:goto L19d3f1d;case 37:goto L19d3ea4;case 38:goto L19d3fee;case 39:goto L19d3fb4;case 40:goto L19d3cc3;case 41:goto L19d40f0;case 42:goto L19d40c8;case 43:goto L19d40b1;case 44:goto L19d40f0;case 45:goto L19d4632;case 46:goto L19d4581;case 47:goto L19d4508;case 48:goto L19d4655;case 49:goto L19d461a;case 50:goto L19d4731;case 51:goto L19d4710;case 52:goto L19d46e8;case 53:goto L19d46d1;case 54:goto L19d4710;case 55:goto L19d5295;case 56:goto L19d51a6;case 57:goto L19d5142;case 58:goto L19d52ba;case 59:goto L19d5257;case 60:goto L19d5c3d;case 61:goto L19d5b57;case 62:goto L19d5aeb;case 63:goto L19d5c63;case 64:goto L19d5c01;case 65:goto L19d67d1;case 66:goto L19d66e5;case 67:goto L19d6667;case 68:goto L19d67f4;case 69:goto L19d679c;case 70:goto L19d6472;case 71:goto L19d6876;case 72:goto L19d6867;case 73:goto L19d6852;case 74:goto L19d6876;case 75:goto L19d70d5;case 76:goto L19d6fe2;case 77:goto L19d6f64;case 78:goto L19d70f8;case 79:goto L19d70a0;case 80:goto L19d6d6a;case 81:goto L19d717f;case 82:goto L19d7170;case 83:goto L19d715b;case 84:goto L19d717f;case 85:goto L19d7672;case 86:goto L19d7586;case 87:goto L19d7508;case 88:goto L19d7695;case 89:goto L19d763d;case 90:goto L19d7314;case 91:goto L19d771b;case 92:goto L19d770c;case 93:goto L19d76f7;case 94:goto L19d771b;case 95:goto L19d83d1;case 96:goto L19d83e8;case 97:goto L19d8432;case 98:goto L19d8409;case 99:case 100:goto L19d83e8;case 101:goto L19d845a;case 102:goto L19d83e8;case 103:goto L19d856d;case 104:goto L19d83e8;case 105:goto L19d872d;case 106:goto L19d87d4;case 107:goto L19d8786;case 108:goto L19d874d;case 109:case 110:goto L19d87d4;case 111:goto L19d880c;case 112:goto L19d87d4;case 113:goto L19d8799;case 114:goto L19d88be;case 115:goto L19d88d2;case 116:goto L19d891c;case 117:goto L19d88f3;case 118:case 119:goto L19d88d2;case 120:goto L19d8944;case 121:goto L19d88d2;case 122:goto L19d8a5d;case 123:goto L19d88d2;case 124:goto L19d8d4d;case 125:goto L19d8ca2;case 126:goto L19d8c57;case 127:goto L19d8c3a;case 128:case 129:goto L19d8ca2;case 130:goto L19d8cd9;case 131:goto L19d8ca2;case 132:goto L19d8c67;case 133:goto L19ddd36;case 134:goto L19ddc76;case 135:goto L19ddc1b;case 136:goto L19ddd51;case 137:goto L19ddd00;case 138:goto L19de037;case 139:goto L19ddf6c;case 140:goto L19ddf04;case 141:goto L19de055;case 142:goto L19de002;default:BADJMP(0x19d178b,eax);}
L19d1792:;
x0=v_q(M64(esp,1192));
M64(esp,876)=v_lo64(x0);
ecx=M32(esp,880);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,876);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L19d18e6;
L19d17ed:;
x0=v_q(M64(esp,1192));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,908)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,912);
M32(esp,52)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,44);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,44)=ecx;
eax=M32(esp,52);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
eax=eax*0x466f45du;
M32(esp,912)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,44);
M32(esp,916)=ecx;
M32(esp,80)=eax;
eax=edx*0x127409fu;
edx=M32(esp,80);
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L19d18e4;
L19d187a:;
eax=M32(esp,28);
edx=(ecx+12);
M32(esp,80)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,80);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,80);
goto L19d18f5;
L19d18a4:;
eax=M32(esp,28);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,52);
goto L19d18f7;
L19d18bc:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19d18cc;
L19d18c5:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
L19d18cc:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L19d18e4:;
edx=edx^eax;
L19d18e6:;
ecx=M32(esp,28);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19d18f5:;
edx=edx&eax;
L19d18f7:;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1997;}
L19d190a:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d193d;}
L19d1919:;

L19d1920:;
esi=eax;
M32(esp,80)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1920;}
L19d1935:;
esi=M32(esp,60);
edx=M32(esp,80);
L19d193d:;
eax=M32(esp,40);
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
edx=M32(esp,40);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d198b;}
L19d1971:;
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
L19d198b:;
M32(edi,12)=0x0u;
goto L19d19dd;
L19d1997:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d19c4;}
L19d19a5:;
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
L19d19c4:;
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
L19d19dd:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esi,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esi,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d1a21;}
L19d1a00:;
eax=M32(esp,28);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d1a21;}
L19d1a0a:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d1a21;}
L19d1a12:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19d1a1e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19d1a1e:;
esp=esp+0x4u;
L19d1a21:;
edx=M32(esp,28);
L19d1a25:;
eax=(edx+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,76);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dd0b4;}
L19d1a4c:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19dd0b4;}
L19d1a56:;
eax=M32(eax,0);
edi=M32(esp,16);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19dd5e9;}
L19d1a66:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19d1a6e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19d1a7d:;
edx=M32(esp,76);
edi=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d1a99)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0xcu;
M32(esp,28)=esi;
goto L19cb3b4;
L19d1aa8:;
ecx=M32(esp,20);
edx=M32(ecx,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,88)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(esp,76)=edi;
M32(esp,48)=edx;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1b58;}
L19d1aed:;
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1b58;}
L19d1af7:;
x1=v_q(M64(edx,0));
edi=M32(edi,0);
esi=S_tt(v_g(x1));
eax=(esi-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d1b54;}
L19d1b0d:;
eax=M32(edi,16);
ecx=(edi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19d1b50;}
L19d1b1b:;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d1b50;}
L19d1b2d:;
edx=M32(esp,88);
eax=(edi+20);
edi=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(eax,0);
x0=MV(esi+eax-0x10u,0);
esi=M32(esp,28);
MV(edx,0)=x0;
goto L19cb3b4;
L19d1b50:;
ecx=M32(esp,20);
L19d1b54:;
edi=M32(esp,76);
L19d1b58:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19d1b63:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e16f2;}
L19d1b70:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2037;}
L19d1b7c:;
ecx=M32(edi,0);
edi=M32(edx,12);
eax=edi;
M32(esp,36)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d200d;}
L19d1b90:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d1cbf;}
L19d1b99:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1da5;}
L19d1ba2:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,32)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,32);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L19d1bd0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1be1;}
L19d1bdc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1bf4;}
L19d1be1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d1bef;}
L19d1be8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d1bd0;
L19d1bef:;
edi=0x29b20e0u;
L19d1bf4:;
esi=M32(esp,16);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1c13;}
L19d1c00:;
eax=M32(esp,36);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
L19d1c13:;
ecx=M32(esp,36);
L19d1c17:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4225;}
L19d1c21:;
edx=M32(ecx,16);
eax=(ecx+16);
M32(esp,84)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d4225;}
L19d1c33:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d4225;}
L19d1c43:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
esi=(ecx+40);
esi=esi+edx;
edx=(eax+12);
M32(esp,32)=esi;
eax=0x1u;
esi=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L19d1c98:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1cad;}
L19d1ca4:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2020;}
L19d1cad:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d201b;}
L19d1cb8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d1c98;
L19d1cbf:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d1da5;}
L19d1cd9:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d1cf1;}
L19d1ce1:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(ecx+4);
esi=esi+M32(ecx,20);
edi=edi+esi;
goto L19d1bf4;
L19d1cf1:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d1bef;}
L19d1d0b:;
M64(esp,560)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,564);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,560);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19d1d74:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1d93;}
L19d1d80:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d1bf4;}
L19d1d93:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d1bef;}
L19d1d9e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d1d74;
L19d1da5:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d1f57;}
L19d1db1:;
switch(eax){case 0:goto L19d1efa;case 1:goto L19d1e35;case 2:goto L19d1db8;case 3:goto L19d1f16;case 4:goto L19d1ed5;case 5:goto L19d1bf4;case 6:goto L19d1fdc;case 7:goto L19d1fcb;case 8:goto L19d1fb6;case 9:goto L19d1fdc;case 10:goto L19d24ad;case 11:goto L19d23fe;case 12:goto L19d2381;case 13:goto L19d24cd;case 14:goto L19d249a;case 15:goto L19d2579;case 16:goto L19d2555;case 17:goto L19d2544;case 18:goto L19d252f;case 19:goto L19d2555;case 20:goto L19d3011;case 21:goto L19d2f51;case 22:goto L19d2ed5;case 23:goto L19d302a;case 24:goto L19d2fe3;case 25:goto L19d3938;case 26:goto L19d3874;case 27:goto L19d37fd;case 28:goto L19d395b;case 29:goto L19d3901;case 30:goto L19d3fcb;case 31:goto L19d3f1d;case 32:goto L19d3ea4;case 33:goto L19d3fee;case 34:goto L19d3fb4;case 35:goto L19d3cc3;case 36:goto L19d40f0;case 37:goto L19d40c8;case 38:goto L19d40b1;case 39:goto L19d40f0;case 40:goto L19d4632;case 41:goto L19d4581;case 42:goto L19d4508;case 43:goto L19d4655;case 44:goto L19d461a;case 45:goto L19d4731;case 46:goto L19d4710;case 47:goto L19d46e8;case 48:goto L19d46d1;case 49:goto L19d4710;case 50:goto L19d5295;case 51:goto L19d51a6;case 52:goto L19d5142;case 53:goto L19d52ba;case 54:goto L19d5257;case 55:goto L19d5c3d;case 56:goto L19d5b57;case 57:goto L19d5aeb;case 58:goto L19d5c63;case 59:goto L19d5c01;case 60:goto L19d67d1;case 61:goto L19d66e5;case 62:goto L19d6667;case 63:goto L19d67f4;case 64:goto L19d679c;case 65:goto L19d6472;case 66:goto L19d6876;case 67:goto L19d6867;case 68:goto L19d6852;case 69:goto L19d6876;case 70:goto L19d70d5;case 71:goto L19d6fe2;case 72:goto L19d6f64;case 73:goto L19d70f8;case 74:goto L19d70a0;case 75:goto L19d6d6a;case 76:goto L19d717f;case 77:goto L19d7170;case 78:goto L19d715b;case 79:goto L19d717f;case 80:goto L19d7672;case 81:goto L19d7586;case 82:goto L19d7508;case 83:goto L19d7695;case 84:goto L19d763d;case 85:goto L19d7314;case 86:goto L19d771b;case 87:goto L19d770c;case 88:goto L19d76f7;case 89:goto L19d771b;case 90:goto L19d83d1;case 91:goto L19d83e8;case 92:goto L19d8432;case 93:goto L19d8409;case 94:case 95:goto L19d83e8;case 96:goto L19d845a;case 97:goto L19d83e8;case 98:goto L19d856d;case 99:goto L19d83e8;case 100:goto L19d872d;case 101:goto L19d87d4;case 102:goto L19d8786;case 103:goto L19d874d;case 104:case 105:goto L19d87d4;case 106:goto L19d880c;case 107:goto L19d87d4;case 108:goto L19d8799;case 109:goto L19d88be;case 110:goto L19d88d2;case 111:goto L19d891c;case 112:goto L19d88f3;case 113:case 114:goto L19d88d2;case 115:goto L19d8944;case 116:goto L19d88d2;case 117:goto L19d8a5d;case 118:goto L19d88d2;case 119:goto L19d8d4d;case 120:goto L19d8ca2;case 121:goto L19d8c57;case 122:goto L19d8c3a;case 123:case 124:goto L19d8ca2;case 125:goto L19d8cd9;case 126:goto L19d8ca2;case 127:goto L19d8c67;case 128:goto L19ddd36;case 129:goto L19ddc76;case 130:goto L19ddc1b;case 131:goto L19ddd51;case 132:goto L19ddd00;case 133:goto L19de037;case 134:goto L19ddf6c;case 135:goto L19ddf04;case 136:goto L19de055;case 137:goto L19de002;default:BADJMP(0x19d1db1,eax);}
L19d1db8:;
x0=v_q(M64(edx,0));
M64(esp,568)=v_lo64(x0);
ecx=M32(esp,572);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,568);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,44)=ecx;
edi=ecx;
goto L19d1f93;
L19d1e35:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,468)=v_lo64(x0);
ecx=M32(esp,468);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,472);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,468)=esi;
eax=edx;
edi=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(esp,472)=ecx;
ecx=M32(esp,36);
edx=M32(esp,36);
M32(esp,476)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=esi*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19d1f93;
L19d1ed5:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19d1f93;
L19d1efa:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19d1f97;
L19d1f16:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19d1f93;
L19d1f57:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19d1f93:;
edx=M32(esp,48);
L19d1f97:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d1fee;}
L19d1fa6:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d1fdc;}
L19d1faf:;
switch(ecx){case 0:goto L19d1bf4;case 1:goto L19d1fdc;case 2:goto L19d1fcb;case 3:goto L19d1fb6;case 4:goto L19d1fdc;case 5:goto L19d24ad;case 6:goto L19d23fe;case 7:goto L19d2381;case 8:goto L19d24cd;case 9:goto L19d249a;case 10:goto L19d2579;case 11:goto L19d2555;case 12:goto L19d2544;case 13:goto L19d252f;case 14:goto L19d2555;case 15:goto L19d3011;case 16:goto L19d2f51;case 17:goto L19d2ed5;case 18:goto L19d302a;case 19:goto L19d2fe3;case 20:goto L19d3938;case 21:goto L19d3874;case 22:goto L19d37fd;case 23:goto L19d395b;case 24:goto L19d3901;case 25:goto L19d3fcb;case 26:goto L19d3f1d;case 27:goto L19d3ea4;case 28:goto L19d3fee;case 29:goto L19d3fb4;case 30:goto L19d3cc3;case 31:goto L19d40f0;case 32:goto L19d40c8;case 33:goto L19d40b1;case 34:goto L19d40f0;case 35:goto L19d4632;case 36:goto L19d4581;case 37:goto L19d4508;case 38:goto L19d4655;case 39:goto L19d461a;case 40:goto L19d4731;case 41:goto L19d4710;case 42:goto L19d46e8;case 43:goto L19d46d1;case 44:goto L19d4710;case 45:goto L19d5295;case 46:goto L19d51a6;case 47:goto L19d5142;case 48:goto L19d52ba;case 49:goto L19d5257;case 50:goto L19d5c3d;case 51:goto L19d5b57;case 52:goto L19d5aeb;case 53:goto L19d5c63;case 54:goto L19d5c01;case 55:goto L19d67d1;case 56:goto L19d66e5;case 57:goto L19d6667;case 58:goto L19d67f4;case 59:goto L19d679c;case 60:goto L19d6472;case 61:goto L19d6876;case 62:goto L19d6867;case 63:goto L19d6852;case 64:goto L19d6876;case 65:goto L19d70d5;case 66:goto L19d6fe2;case 67:goto L19d6f64;case 68:goto L19d70f8;case 69:goto L19d70a0;case 70:goto L19d6d6a;case 71:goto L19d717f;case 72:goto L19d7170;case 73:goto L19d715b;case 74:goto L19d717f;case 75:goto L19d7672;case 76:goto L19d7586;case 77:goto L19d7508;case 78:goto L19d7695;case 79:goto L19d763d;case 80:goto L19d7314;case 81:goto L19d771b;case 82:goto L19d770c;case 83:goto L19d76f7;case 84:goto L19d771b;case 85:goto L19d83d1;case 86:goto L19d83e8;case 87:goto L19d8432;case 88:goto L19d8409;case 89:case 90:goto L19d83e8;case 91:goto L19d845a;case 92:goto L19d83e8;case 93:goto L19d856d;case 94:goto L19d83e8;case 95:goto L19d872d;case 96:goto L19d87d4;case 97:goto L19d8786;case 98:goto L19d874d;case 99:case 100:goto L19d87d4;case 101:goto L19d880c;case 102:goto L19d87d4;case 103:goto L19d8799;case 104:goto L19d88be;case 105:goto L19d88d2;case 106:goto L19d891c;case 107:goto L19d88f3;case 108:case 109:goto L19d88d2;case 110:goto L19d8944;case 111:goto L19d88d2;case 112:goto L19d8a5d;case 113:goto L19d88d2;case 114:goto L19d8d4d;case 115:goto L19d8ca2;case 116:goto L19d8c57;case 117:goto L19d8c3a;case 118:case 119:goto L19d8ca2;case 120:goto L19d8cd9;case 121:goto L19d8ca2;case 122:goto L19d8c67;case 123:goto L19ddd36;case 124:goto L19ddc76;case 125:goto L19ddc1b;case 126:goto L19ddd51;case 127:goto L19ddd00;case 128:goto L19de037;case 129:goto L19ddf6c;case 130:goto L19ddf04;case 131:goto L19de055;case 132:goto L19de002;default:BADJMP(0x19d1faf,ecx);}
L19d1fb6:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d1bf4;}
L19d1fc9:;
goto L19d1fee;
L19d1fcb:;
ecx=(edi+16);
CP(0x19d1fd3)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,48);
ecx=(u8)eax;
goto L19d1fe6;
L19d1fdc:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d1fe6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d1bf4;}
L19d1fee:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d1fff;}
L19d1ff8:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d1f97;
L19d1fff:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19d1c13;
L19d200d:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19d1c17;
L19d201b:;
ecx=0x29b20e0u;
L19d2020:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d210a;}
L19d202a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4225;}
L19d2032:;
goto L19d20f0;
L19d2037:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d2062;}
L19d2042:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d205b;}
L19d2047:;
ecx=M32(esp,16);
ecx=ecx+0x14u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19d206b;
L19d205b:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19d2067;
L19d2062:;
eax=M32(edi,0);
eax=eax+0x10u;
L19d2067:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19d206b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d20e1;}
L19d2073:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x578u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L19d20b0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d20c1;}
L19d20bc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d20cf;}
L19d20c1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d20d9;}
L19d20c8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d20b0;
L19d20cf:;
edx=M32(esp,48);
edi=M32(esp,76);
goto L19d20e6;
L19d20d9:;
edx=M32(esp,48);
edi=M32(esp,76);
L19d20e1:;
ecx=0x29b20e0u;
L19d20e6:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e16e6;}
L19d20f0:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2117;}
L19d20f6:;
eax=M32(esp,96);
edi=ecx;
edx=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,76)=edi;
goto L19d1b63;
L19d210a:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
ecx=M32(esp,84);
goto L19d421a;
L19d2117:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
goto L19d424b;
L19d2124:;
ecx=M32(esp,20);
edx=M32(ecx,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,88)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(esp,80)=edi;
M32(esp,56)=edx;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d21d2;}
L19d2169:;
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d21d2;}
L19d2173:;
esi=M32(edi,0);
x1=v_q(M64(edx,0));
edi=S_tt(v_g(x1));
eax=(edi-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d21ce;}
L19d2189:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=M32(esp,20);
if(!((i32)fr==0)){goto L19d21ce;}
L19d219b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d21ce;}
L19d21a5:;
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d21ce;}
L19d21b7:;
eax=M32(esp,88);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,20);
x0=MV(eax,0);
MV(edi+esi,4)=x0;
goto L19d42e1;
L19d21ce:;
edi=M32(esp,80);
L19d21d2:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19d21dd:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e17d6;}
L19d21ea:;
esi=M32(edi,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2864;}
L19d21f6:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,60)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d2574;}
L19d220a:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d227d;}
L19d2213:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d236e;}
L19d221c:;
eax=M32(edx,0);
esi=(edi+24);
M32(esp,32)=eax;
edi=0x1u;
edx=(eax+12);
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d2248:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d225d;}
L19d2258:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2274;}
L19d225d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d226b;}
L19d2264:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d2248;
L19d226b:;
eax=0x29b20e0u;
M32(esp,48)=eax;
L19d2274:;
edi=M32(esp,48);
goto L19d2579;
L19d227d:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d236e;}
L19d2297:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d22b9;}
L19d229f:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,48)=eax;
edi=eax;
goto L19d2579;
L19d22b9:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d226b;}
L19d22d0:;
M64(esp,576)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,580);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,576);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19d2339:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,48)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d235c;}
L19d2349:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d2274;}
L19d235c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d226b;}
L19d2367:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d2339;
L19d236e:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d24cd;}
L19d237a:;
switch(eax){case 0:goto L19d24ad;case 1:goto L19d23fe;case 2:goto L19d2381;case 3:goto L19d24cd;case 4:goto L19d249a;case 5:goto L19d2579;case 6:goto L19d2555;case 7:goto L19d2544;case 8:goto L19d252f;case 9:goto L19d2555;case 10:goto L19d3011;case 11:goto L19d2f51;case 12:goto L19d2ed5;case 13:goto L19d302a;case 14:goto L19d2fe3;case 15:goto L19d3938;case 16:goto L19d3874;case 17:goto L19d37fd;case 18:goto L19d395b;case 19:goto L19d3901;case 20:goto L19d3fcb;case 21:goto L19d3f1d;case 22:goto L19d3ea4;case 23:goto L19d3fee;case 24:goto L19d3fb4;case 25:goto L19d3cc3;case 26:goto L19d40f0;case 27:goto L19d40c8;case 28:goto L19d40b1;case 29:goto L19d40f0;case 30:goto L19d4632;case 31:goto L19d4581;case 32:goto L19d4508;case 33:goto L19d4655;case 34:goto L19d461a;case 35:goto L19d4731;case 36:goto L19d4710;case 37:goto L19d46e8;case 38:goto L19d46d1;case 39:goto L19d4710;case 40:goto L19d5295;case 41:goto L19d51a6;case 42:goto L19d5142;case 43:goto L19d52ba;case 44:goto L19d5257;case 45:goto L19d5c3d;case 46:goto L19d5b57;case 47:goto L19d5aeb;case 48:goto L19d5c63;case 49:goto L19d5c01;case 50:goto L19d67d1;case 51:goto L19d66e5;case 52:goto L19d6667;case 53:goto L19d67f4;case 54:goto L19d679c;case 55:goto L19d6472;case 56:goto L19d6876;case 57:goto L19d6867;case 58:goto L19d6852;case 59:goto L19d6876;case 60:goto L19d70d5;case 61:goto L19d6fe2;case 62:goto L19d6f64;case 63:goto L19d70f8;case 64:goto L19d70a0;case 65:goto L19d6d6a;case 66:goto L19d717f;case 67:goto L19d7170;case 68:goto L19d715b;case 69:goto L19d717f;case 70:goto L19d7672;case 71:goto L19d7586;case 72:goto L19d7508;case 73:goto L19d7695;case 74:goto L19d763d;case 75:goto L19d7314;case 76:goto L19d771b;case 77:goto L19d770c;case 78:goto L19d76f7;case 79:goto L19d771b;case 80:goto L19d83d1;case 81:goto L19d83e8;case 82:goto L19d8432;case 83:goto L19d8409;case 84:case 85:goto L19d83e8;case 86:goto L19d845a;case 87:goto L19d83e8;case 88:goto L19d856d;case 89:goto L19d83e8;case 90:goto L19d872d;case 91:goto L19d87d4;case 92:goto L19d8786;case 93:goto L19d874d;case 94:case 95:goto L19d87d4;case 96:goto L19d880c;case 97:goto L19d87d4;case 98:goto L19d8799;case 99:goto L19d88be;case 100:goto L19d88d2;case 101:goto L19d891c;case 102:goto L19d88f3;case 103:case 104:goto L19d88d2;case 105:goto L19d8944;case 106:goto L19d88d2;case 107:goto L19d8a5d;case 108:goto L19d88d2;case 109:goto L19d8d4d;case 110:goto L19d8ca2;case 111:goto L19d8c57;case 112:goto L19d8c3a;case 113:case 114:goto L19d8ca2;case 115:goto L19d8cd9;case 116:goto L19d8ca2;case 117:goto L19d8c67;case 118:goto L19ddd36;case 119:goto L19ddc76;case 120:goto L19ddc1b;case 121:goto L19ddd51;case 122:goto L19ddd00;case 123:goto L19de037;case 124:goto L19ddf6c;case 125:goto L19ddf04;case 126:goto L19de055;case 127:goto L19de002;default:BADJMP(0x19d237a,eax);}
L19d2381:;
x0=v_q(M64(edx,0));
edi=edi+0x18u;
M64(esp,584)=v_lo64(x0);
ecx=M32(esp,588);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,584);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,48)=ecx;
edi=ecx;
goto L19d2509;
L19d23fe:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,480)=v_lo64(x0);
ecx=M32(esp,480);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,484);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,480)=esi;
eax=edx;
M32(esp,484)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
edi=eax*0x4f9ffb7u;
M32(esp,488)=eax;
eax=esi*0x466f45du;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19d2509;
L19d249a:;
edx=M32(edx,0);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19d24f3;
L19d24ad:;
ecx=M32(esp,60);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19d2510;
L19d24cd:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19d24f3:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d2509:;
edx=M32(esp,56);

L19d2510:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2563;}
L19d251f:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d2555;}
L19d2528:;
switch(ecx){case 0:goto L19d2579;case 1:goto L19d2555;case 2:goto L19d2544;case 3:goto L19d252f;case 4:goto L19d2555;case 5:goto L19d3011;case 6:goto L19d2f51;case 7:goto L19d2ed5;case 8:goto L19d302a;case 9:goto L19d2fe3;case 10:goto L19d3938;case 11:goto L19d3874;case 12:goto L19d37fd;case 13:goto L19d395b;case 14:goto L19d3901;case 15:goto L19d3fcb;case 16:goto L19d3f1d;case 17:goto L19d3ea4;case 18:goto L19d3fee;case 19:goto L19d3fb4;case 20:goto L19d3cc3;case 21:goto L19d40f0;case 22:goto L19d40c8;case 23:goto L19d40b1;case 24:goto L19d40f0;case 25:goto L19d4632;case 26:goto L19d4581;case 27:goto L19d4508;case 28:goto L19d4655;case 29:goto L19d461a;case 30:goto L19d4731;case 31:goto L19d4710;case 32:goto L19d46e8;case 33:goto L19d46d1;case 34:goto L19d4710;case 35:goto L19d5295;case 36:goto L19d51a6;case 37:goto L19d5142;case 38:goto L19d52ba;case 39:goto L19d5257;case 40:goto L19d5c3d;case 41:goto L19d5b57;case 42:goto L19d5aeb;case 43:goto L19d5c63;case 44:goto L19d5c01;case 45:goto L19d67d1;case 46:goto L19d66e5;case 47:goto L19d6667;case 48:goto L19d67f4;case 49:goto L19d679c;case 50:goto L19d6472;case 51:goto L19d6876;case 52:goto L19d6867;case 53:goto L19d6852;case 54:goto L19d6876;case 55:goto L19d70d5;case 56:goto L19d6fe2;case 57:goto L19d6f64;case 58:goto L19d70f8;case 59:goto L19d70a0;case 60:goto L19d6d6a;case 61:goto L19d717f;case 62:goto L19d7170;case 63:goto L19d715b;case 64:goto L19d717f;case 65:goto L19d7672;case 66:goto L19d7586;case 67:goto L19d7508;case 68:goto L19d7695;case 69:goto L19d763d;case 70:goto L19d7314;case 71:goto L19d771b;case 72:goto L19d770c;case 73:goto L19d76f7;case 74:goto L19d771b;case 75:goto L19d83d1;case 76:goto L19d83e8;case 77:goto L19d8432;case 78:goto L19d8409;case 79:case 80:goto L19d83e8;case 81:goto L19d845a;case 82:goto L19d83e8;case 83:goto L19d856d;case 84:goto L19d83e8;case 85:goto L19d872d;case 86:goto L19d87d4;case 87:goto L19d8786;case 88:goto L19d874d;case 89:case 90:goto L19d87d4;case 91:goto L19d880c;case 92:goto L19d87d4;case 93:goto L19d8799;case 94:goto L19d88be;case 95:goto L19d88d2;case 96:goto L19d891c;case 97:goto L19d88f3;case 98:case 99:goto L19d88d2;case 100:goto L19d8944;case 101:goto L19d88d2;case 102:goto L19d8a5d;case 103:goto L19d88d2;case 104:goto L19d8d4d;case 105:goto L19d8ca2;case 106:goto L19d8c57;case 107:goto L19d8c3a;case 108:case 109:goto L19d8ca2;case 110:goto L19d8cd9;case 111:goto L19d8ca2;case 112:goto L19d8c67;case 113:goto L19ddd36;case 114:goto L19ddc76;case 115:goto L19ddc1b;case 116:goto L19ddd51;case 117:goto L19ddd00;case 118:goto L19de037;case 119:goto L19ddf6c;case 120:goto L19ddf04;case 121:goto L19de055;case 122:goto L19de002;default:BADJMP(0x19d2528,ecx);}
L19d252f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d2579;}
L19d2542:;
goto L19d2563;
L19d2544:;
ecx=(edi+16);
CP(0x19d254c)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,56);
ecx=(u8)eax;
goto L19d255f;
L19d2555:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d255f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2579;}
L19d2563:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2574;}
L19d256d:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d2510;
L19d2574:;
edi=0x29b20e0u;
L19d2579:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,60);
if((fa!=fb)){goto L19d263b;}
L19d2587:;
esi=M32(edx,16);
eax=(edx+16);
M32(esp,84)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d263b;}
L19d2599:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d263b;}
L19d25a9:;
eax=M32(esp,16);
edx=edx+0x28u;
eax=eax+0x14u;
esi=esi+edx;
M32(esp,32)=esi;
esi=M32(esp,84);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
eax=eax^ecx;
ecx=M32(esp,60);
M32(esp,92)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=(eax+12);
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19d2601:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2612;}
L19d260d:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2625;}
L19d2612:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2620;}
L19d2619:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d2601;
L19d2620:;
ecx=0x29b20e0u;
L19d2625:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d294e;}
L19d262f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2920;}
L19d2637:;
edx=M32(esp,60);
L19d263b:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e18c1;}
L19d2645:;
M8(edx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3af9;}
L19d2655:;
esi=M32(esp,56);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e17af;}
L19d2664:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d267b;}
L19d2669:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e170d;}
L19d267b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2693;}
L19d2680:;
ecx=esi;
CP(0x19d2687)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e1728;}
L19d268f:;
edx=M32(esp,60);
L19d2693:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2ec2;}
L19d269f:;
eax=M32(edx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d2ec2;}
L19d26bd:;
edi=M32(esp,60);
edx=(esp+2672);
x0=(V){0,0,0,0};
M32(esp,2776)=0x0u;
ecx=edi;
M64(esp,2768)=v_lo64(x0);
MV(esp,2672)=x0;
MV(esp,2688)=x0;
MV(esp,2704)=x0;
MV(esp,2720)=x0;
MV(esp,2736)=x0;
MV(esp,2752)=x0;
CP(0x19d2716)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2672);
M32(esp,168)=eax;
ecx=edi;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0x19d2737)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d275b;}
L19d2744:;
x1=v_q(M64(esi,0));
ecx=(esp+2672);
g_x1=x1;CP(0x19d2754)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+168),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d275b:;
edx=(esp+168);
ecx=(esp+2672);
CP(0x19d276e)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,168);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19d2788)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,172);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d27c6;}
L19d27a0:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,172)=edx;
CP(0x19d27b6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
M32(esp,168)=edx;
L19d27c6:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e175e;}
L19d27d2:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e175e;}
L19d27e0:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,80)=eax;
M32(esp,128)=esi;
esi=M32(esp,56);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d2ab8;}
L19d280a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d281c:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,76)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2966;}
L19d2854:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d296e;
L19d2864:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d288f;}
L19d286f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d2888;}
L19d2874:;
ecx=M32(esp,16);
ecx=ecx+0x14u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19d2898;
L19d2888:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19d2894;
L19d288f:;
eax=M32(edi,0);
eax=eax+0x10u;
L19d2894:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19d2898:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2911;}
L19d28a0:;
eax=M32(esp,16);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=0x1u;
edx=edx+0x56cu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(edx,0);
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L19d28e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d28f1;}
L19d28ec:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d28ff;}
L19d28f1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2909;}
L19d28f8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d28e0;
L19d28ff:;
edx=M32(esp,56);
edi=M32(esp,80);
goto L19d2916;
L19d2909:;
edx=M32(esp,56);
edi=M32(esp,80);
L19d2911:;
ecx=0x29b20e0u;
L19d2916:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e17ca;}
L19d2920:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3b51;}
L19d292a:;
x0=MV(ecx,0);
eax=M32(esp,96);
edi=(esp+1552);
edx=M32(esp,56);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1552)=x0;
M32(esp,80)=edi;
goto L19d21dd;
L19d294e:;
edx=M32(esp,60);
eax=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(edx+eax,19)=(u8)ecx;
goto L19d263b;
L19d2966:;
M32(esp,44)=0xffffffffu;
L19d296e:;
eax=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2987;}
L19d297a:;
eax=M32(esp,76);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19d298a;
L19d2987:;
eax=eax|0xffffffffu;
L19d298a:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d29dc;}
L19d2999:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19d29ce;}
L19d29a1:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d29ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2a5b;}
L19d29c1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d29c9:;
goto L19d2a5b;
L19d29ce:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d29d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d29e9;
L19d29dc:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d29e9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d29e9:;
ecx=M32(esp,40);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d29fd;}
L19d29f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d29fd:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2a25;}
L19d2a05:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2a25;}
L19d2a09:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19d2a1e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19d2a25:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d2a41;}
L19d2a2d:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d2a3c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d2a57;
L19d2a41:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d2a54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d2a57:;
ecx=M32(esp,40);
L19d2a5b:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,48);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d2ab2;}
L19d2a90:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;
L19d2aa0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2aa0;}
L19d2aae:;
eax=M32(esp,64);
L19d2ab2:;
M32(edi,8)=eax;
ecx=(edi+24);
L19d2ab8:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2ad0;}
L19d2ac0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19d2bd4;
L19d2ad0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d2aed;}
L19d2adb:;

L19d2ae0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2ae0;}
L19d2aed:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1743;}
L19d2b04:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d2b20:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2b5a;}
L19d2b42:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d2b5a;}
L19d2b4d:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d2b58)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d2b6a;
L19d2b5a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d2b67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d2b6a:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2b7e;}
L19d2b76:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d2b7e:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,84);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d2bd0;}
L19d2ba8:;
edx=0;
esi=(edi+24);
ecx=eax;

L19d2bb0:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d2bb0;}
L19d2bcc:;
esi=M32(esp,56);
L19d2bd0:;
ecx=M32(esp,108);
L19d2bd4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,64);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d2df2;}
L19d2bf5:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,48)=eax;
M32(esp,84)=eax;

L19d2c10:;
eax=M32(esi,0);
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2c6a;}
L19d2c1f:;
eax=(edx+1);
M32(esp,1452)=0x3u;
x0=v_d(eax);
esi=esi+ecx;
ecx=M32(esp,16);
eax=(esp+1440);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
edx=edi;
M64(esp,1444)=v_lo64(x0);
esi=esi+M32(edi,20);
SG(edi);CP(0x19d2c56)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,88);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d2c6a:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,84)=ecx;
{u32 a=edx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d2c10;}
L19d2c7c:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d2c90:;
eax=M32(esi,0);
ecx=M32(esp,80);
eax=eax+esi;
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2ccf;}
L19d2cbe:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d2cd7;
L19d2ccf:;
M32(esp,44)=0xffffffffu;
L19d2cd7:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d2cea;}
L19d2ce1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d2ced;
L19d2cea:;
eax=eax|0xffffffffu;
L19d2ced:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d2d43;}
L19d2cfc:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19d2d35;}
L19d2d0b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d2d15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19d2dc5;}
L19d2d28:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d2d30:;
goto L19d2dc5;
L19d2d35:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d2d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d2d50;
L19d2d43:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d2d50)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d2d50:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d2d64;}
L19d2d5c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d2d64:;
ecx=M32(esp,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2d91;}
L19d2d70:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d2d91;}
L19d2d74:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19d2d8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,92);
esp=esp+0xcu;
L19d2d91:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d2dab;}
L19d2d99:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d2da6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d2dc1;
L19d2dab:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d2dbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d2dc1:;
eax=M32(esp,48);
L19d2dc5:;
edx=M32(esp,84);
ecx=M32(esp,80);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,56);
L19d2df2:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d2e8a;}
L19d2e10:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19d2e21:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2e76;}
L19d2e2b:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1208)=eax;
M32(esp,1212)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1216)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1220)=eax;
eax=(esp+1208);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d2e68)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d2e76:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d2e21;}
L19d2e82:;
edx=M32(esp,32);
L19d2e86:;
esi=M32(esp,56);
L19d2e8a:;
ecx=M32(esp,128);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d2eaf;}
L19d2e99:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19d2eac)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19d2eaf:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19d2ebb)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19d3af2;
L19d2ec2:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d3057;}
L19d2ece:;
switch(eax){case 0:goto L19d3011;case 1:goto L19d2f51;case 2:goto L19d2ed5;case 3:goto L19d302a;case 4:goto L19d2fe3;case 5:goto L19d3938;case 6:goto L19d3874;case 7:goto L19d37fd;case 8:goto L19d395b;case 9:goto L19d3901;case 10:goto L19d3fcb;case 11:goto L19d3f1d;case 12:goto L19d3ea4;case 13:goto L19d3fee;case 14:goto L19d3fb4;case 15:goto L19d3cc3;case 16:goto L19d40f0;case 17:goto L19d40c8;case 18:goto L19d40b1;case 19:goto L19d40f0;case 20:goto L19d4632;case 21:goto L19d4581;case 22:goto L19d4508;case 23:goto L19d4655;case 24:goto L19d461a;case 25:goto L19d4731;case 26:goto L19d4710;case 27:goto L19d46e8;case 28:goto L19d46d1;case 29:goto L19d4710;case 30:goto L19d5295;case 31:goto L19d51a6;case 32:goto L19d5142;case 33:goto L19d52ba;case 34:goto L19d5257;case 35:goto L19d5c3d;case 36:goto L19d5b57;case 37:goto L19d5aeb;case 38:goto L19d5c63;case 39:goto L19d5c01;case 40:goto L19d67d1;case 41:goto L19d66e5;case 42:goto L19d6667;case 43:goto L19d67f4;case 44:goto L19d679c;case 45:goto L19d6472;case 46:goto L19d6876;case 47:goto L19d6867;case 48:goto L19d6852;case 49:goto L19d6876;case 50:goto L19d70d5;case 51:goto L19d6fe2;case 52:goto L19d6f64;case 53:goto L19d70f8;case 54:goto L19d70a0;case 55:goto L19d6d6a;case 56:goto L19d717f;case 57:goto L19d7170;case 58:goto L19d715b;case 59:goto L19d717f;case 60:goto L19d7672;case 61:goto L19d7586;case 62:goto L19d7508;case 63:goto L19d7695;case 64:goto L19d763d;case 65:goto L19d7314;case 66:goto L19d771b;case 67:goto L19d770c;case 68:goto L19d76f7;case 69:goto L19d771b;case 70:goto L19d83d1;case 71:goto L19d83e8;case 72:goto L19d8432;case 73:goto L19d8409;case 74:case 75:goto L19d83e8;case 76:goto L19d845a;case 77:goto L19d83e8;case 78:goto L19d856d;case 79:goto L19d83e8;case 80:goto L19d872d;case 81:goto L19d87d4;case 82:goto L19d8786;case 83:goto L19d874d;case 84:case 85:goto L19d87d4;case 86:goto L19d880c;case 87:goto L19d87d4;case 88:goto L19d8799;case 89:goto L19d88be;case 90:goto L19d88d2;case 91:goto L19d891c;case 92:goto L19d88f3;case 93:case 94:goto L19d88d2;case 95:goto L19d8944;case 96:goto L19d88d2;case 97:goto L19d8a5d;case 98:goto L19d88d2;case 99:goto L19d8d4d;case 100:goto L19d8ca2;case 101:goto L19d8c57;case 102:goto L19d8c3a;case 103:case 104:goto L19d8ca2;case 105:goto L19d8cd9;case 106:goto L19d8ca2;case 107:goto L19d8c67;case 108:goto L19ddd36;case 109:goto L19ddc76;case 110:goto L19ddc1b;case 111:goto L19ddd51;case 112:goto L19ddd00;case 113:goto L19de037;case 114:goto L19ddf6c;case 115:goto L19ddf04;case 116:goto L19de055;case 117:goto L19de002;default:BADJMP(0x19d2ece,eax);}
L19d2ed5:;
x0=v_q(M64(esi,0));
M64(esp,592)=v_lo64(x0);
ecx=M32(esp,596);
ecx=ecx&0x7fffffffu;
edi=M32(esp,60);
eax=ecx;
edi=edi+0x18u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,592);
edx=eax*0x5bd1e995u;
M32(esp,36)=edi;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,60);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L19d2f35:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19d3096;
L19d2f51:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
edi=M32(esp,60);
M64(esp,492)=v_lo64(x0);
ecx=M32(esp,492);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,496);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x18u;
edx=edx^ecx;
M32(esp,36)=edi;
ecx=eax;
M32(esp,492)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(esp,496)=ecx;
esi=M32(esp,56);
edi=eax*0x4f9ffb7u;
M32(esp,500)=eax;
eax=ecx*0x127409fu;
edi=edi^eax;
eax=edx*0x466f45du;
edx=M32(esp,60);
goto L19d307d;
L19d2fe3:;
eax=M32(esp,60);
edi=(edx+24);
edx=M32(esi,0);
edx=edx+0xcu;
M32(esp,36)=edi;
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(esp,60);
edi=edi&eax;
eax=M32(esp,36);
goto L19d308f;
L19d3011:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
M32(esp,36)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
goto L19d308f;
L19d302a:;
ecx=M32(esi,0);
edi=(edx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
M32(esp,36)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
goto L19d2f35;
L19d3057:;
ecx=M32(esi,0);
edi=(edx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
M32(esp,36)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19d307d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
L19d308f:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19d3096:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d30a8;}
L19d309c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3aa5;}
L19d30a8:;
ecx=edx;
CP(0x19d30af)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d37ba;}
L19d30bb:;
edi=M32(esp,60);
edx=(esp+2784);
x0=(V){0,0,0,0};
M32(esp,2888)=eax;
ecx=edi;
M64(esp,2880)=v_lo64(x0);
MV(esp,2784)=x0;
MV(esp,2800)=x0;
MV(esp,2816)=x0;
MV(esp,2832)=x0;
MV(esp,2848)=x0;
MV(esp,2864)=x0;
CP(0x19d3110)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,36)=eax;
edx=(esp+2784);
M32(esp,160)=eax;
ecx=edi;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
CP(0x19d3131)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3155;}
L19d313e:;
x1=v_q(M64(esi,0));
ecx=(esp+2784);
g_x1=x1;CP(0x19d314e)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+160),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d3155:;
edx=(esp+160);
ecx=(esp+2784);
CP(0x19d3168)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,36);
edx=M32(esp,160);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19d3182)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,164);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d31c0;}
L19d319a:;
{u32 t=(esp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,164)=edx;
CP(0x19d31b0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
M32(esp,160)=edx;
L19d31c0:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1794;}
L19d31cc:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1794;}
L19d31da:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,80)=eax;
M32(esp,128)=esi;
esi=M32(esp,56);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d33b9;}
L19d3204:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d3216:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,76)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3257;}
L19d324a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d325f;
L19d3257:;
M32(esp,44)=0xffffffffu;
L19d325f:;
eax=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3278;}
L19d326b:;
eax=M32(esp,76);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19d327b;
L19d3278:;
eax=eax|0xffffffffu;
L19d327b:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d32d1;}
L19d328a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19d32c3;}
L19d3296:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d32a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d3358;}
L19d32b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d32be:;
goto L19d3358;
L19d32c3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d32cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d32de;
L19d32d1:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d32de)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d32de:;
ecx=M32(esp,40);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d32f2;}
L19d32ea:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d32f2:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3322;}
L19d32fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3322;}
L19d3306:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19d331b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19d3322:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d333e;}
L19d332a:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d3339)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d3354;
L19d333e:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d3351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d3354:;
ecx=M32(esp,40);
L19d3358:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,48);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d33b3;}
L19d3391:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;
L19d33a1:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d33a1;}
L19d33af:;
eax=M32(esp,64);
L19d33b3:;
M32(edi,8)=eax;
ecx=(edi+24);
L19d33b9:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d33d1;}
L19d33c1:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19d34da;
L19d33d1:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d33ed;}
L19d33e0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d33e0;}
L19d33ed:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1779;}
L19d3404:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,36)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d3420:;
ecx=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3465;}
L19d3446:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d3465;}
L19d3455:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d3460)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d3475;
L19d3465:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d3472)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d3475:;
ecx=M32(esp,96);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d3489;}
L19d3481:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d3489:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,84);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d34d6;}
L19d34b3:;
edx=0;
esi=eax;
L19d34b7:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d34b7;}
L19d34d2:;
esi=M32(esp,56);
L19d34d6:;
ecx=M32(esp,108);
L19d34da:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,64);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d371a;}
L19d34fb:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,48)=eax;
M32(esp,84)=eax;
L19d3514:;
eax=M32(esi,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3572;}
L19d3523:;
eax=(edx+1);
M32(esp,1468)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(edi+20);
M64(esp,1456)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+ecx;
ecx=M32(esp,16);
esi=esi+eax;
eax=(esp+1456);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d355e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,88);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d3572:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,84)=ecx;
{u32 a=edx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d3514;}
L19d3584:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d3598:;
eax=M32(esi,0);
ecx=M32(esp,80);
eax=eax+esi;
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax+0x14u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d35de;}
L19d35ca:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d35e6;
L19d35de:;
M32(esp,44)=0xffffffffu;
L19d35e6:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3600;}
L19d35f4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d3603;
L19d3600:;
eax=eax|0xffffffffu;
L19d3603:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d365c;}
L19d3612:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19d364b;}
L19d3621:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d362b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,48);
if(!((i32)fr==0)){goto L19d36ed;}
L19d363e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d3646:;
goto L19d36ed;
L19d364b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d3654)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d3669;
L19d365c:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d3669)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d3669:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d3681;}
L19d3679:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d3681:;
ecx=M32(esp,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d36b2;}
L19d368d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d36b2;}
L19d3695:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19d36ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,92);
esp=esp+0xcu;
L19d36b2:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d36d3;}
L19d36be:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d36cb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d36e9;
L19d36d3:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d36e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d36e9:;
eax=M32(esp,48);
L19d36ed:;
edx=M32(esp,84);
ecx=M32(esp,80);
eax=eax-ecx;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,56);
L19d371a:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d2e8a;}
L19d3738:;
esi=M32(esp,128);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19d3750:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d37a5;}
L19d375a:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,1224)=eax;
M32(esp,1228)=ecx;
eax=M32(esi,8);
ecx=M32(esp,16);
M32(esp,1232)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,1236)=eax;
eax=(esp+1224);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d3797)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d37a5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d3750;}
L19d37b1:;
edx=M32(esp,32);
goto L19d2e86;
L19d37ba:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1244)=eax;
M32(esp,1240)=ecx;
eax=M32(edi,24);
M32(esp,44)=eax;
M32(esp,1248)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,52)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d3981;}
L19d37f6:;
switch(eax){case 0:goto L19d3938;case 1:goto L19d3874;case 2:goto L19d37fd;case 3:goto L19d395b;case 4:goto L19d3901;case 5:goto L19d3fcb;case 6:goto L19d3f1d;case 7:goto L19d3ea4;case 8:goto L19d3fee;case 9:goto L19d3fb4;case 10:goto L19d3cc3;case 11:goto L19d40f0;case 12:goto L19d40c8;case 13:goto L19d40b1;case 14:goto L19d40f0;case 15:goto L19d4632;case 16:goto L19d4581;case 17:goto L19d4508;case 18:goto L19d4655;case 19:goto L19d461a;case 20:goto L19d4731;case 21:goto L19d4710;case 22:goto L19d46e8;case 23:goto L19d46d1;case 24:goto L19d4710;case 25:goto L19d5295;case 26:goto L19d51a6;case 27:goto L19d5142;case 28:goto L19d52ba;case 29:goto L19d5257;case 30:goto L19d5c3d;case 31:goto L19d5b57;case 32:goto L19d5aeb;case 33:goto L19d5c63;case 34:goto L19d5c01;case 35:goto L19d67d1;case 36:goto L19d66e5;case 37:goto L19d6667;case 38:goto L19d67f4;case 39:goto L19d679c;case 40:goto L19d6472;case 41:goto L19d6876;case 42:goto L19d6867;case 43:goto L19d6852;case 44:goto L19d6876;case 45:goto L19d70d5;case 46:goto L19d6fe2;case 47:goto L19d6f64;case 48:goto L19d70f8;case 49:goto L19d70a0;case 50:goto L19d6d6a;case 51:goto L19d717f;case 52:goto L19d7170;case 53:goto L19d715b;case 54:goto L19d717f;case 55:goto L19d7672;case 56:goto L19d7586;case 57:goto L19d7508;case 58:goto L19d7695;case 59:goto L19d763d;case 60:goto L19d7314;case 61:goto L19d771b;case 62:goto L19d770c;case 63:goto L19d76f7;case 64:goto L19d771b;case 65:goto L19d83d1;case 66:goto L19d83e8;case 67:goto L19d8432;case 68:goto L19d8409;case 69:case 70:goto L19d83e8;case 71:goto L19d845a;case 72:goto L19d83e8;case 73:goto L19d856d;case 74:goto L19d83e8;case 75:goto L19d872d;case 76:goto L19d87d4;case 77:goto L19d8786;case 78:goto L19d874d;case 79:case 80:goto L19d87d4;case 81:goto L19d880c;case 82:goto L19d87d4;case 83:goto L19d8799;case 84:goto L19d88be;case 85:goto L19d88d2;case 86:goto L19d891c;case 87:goto L19d88f3;case 88:case 89:goto L19d88d2;case 90:goto L19d8944;case 91:goto L19d88d2;case 92:goto L19d8a5d;case 93:goto L19d88d2;case 94:goto L19d8d4d;case 95:goto L19d8ca2;case 96:goto L19d8c57;case 97:goto L19d8c3a;case 98:case 99:goto L19d8ca2;case 100:goto L19d8cd9;case 101:goto L19d8ca2;case 102:goto L19d8c67;case 103:goto L19ddd36;case 104:goto L19ddc76;case 105:goto L19ddc1b;case 106:goto L19ddd51;case 107:goto L19ddd00;case 108:goto L19de037;case 109:goto L19ddf6c;case 110:goto L19ddf04;case 111:goto L19de055;case 112:goto L19de002;default:BADJMP(0x19d37f6,eax);}
L19d37fd:;
x0=v_q(M64(esp,1240));
M64(esp,600)=v_lo64(x0);
ecx=M32(esp,604);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,600);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
L19d3853:;
ecx=M32(esp,60);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19d39be;
L19d3874:;
x0=v_q(M64(esp,1240));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,920)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,924);
M32(esp,52)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,44);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,44)=ecx;
eax=M32(esp,52);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
eax=eax*0x466f45du;
M32(esp,924)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,44);
M32(esp,928)=ecx;
M32(esp,76)=eax;
eax=edx*0x127409fu;
edx=M32(esp,76);
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L19d39a0;
L19d3901:;
eax=M32(esp,60);
edx=(ecx+12);
M32(esp,76)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,76);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19d39be;
L19d3938:;
eax=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,52);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19d39be;
L19d395b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
goto L19d3853;
L19d3981:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L19d39a0:;
ecx=M32(esp,60);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,36);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L19d39be:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3a5b;}
L19d39c6:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d39fd;}
L19d39d9:;

L19d39e0:;
esi=eax;
M32(esp,76)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d39e0;}
L19d39f5:;
esi=M32(esp,56);
edx=M32(esp,76);
L19d39fd:;
eax=M32(esp,40);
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
edx=M32(esp,40);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3a4f;}
L19d3a35:;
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
L19d3a4f:;
M32(edi,12)=0x0u;
goto L19d3aa5;
L19d3a5b:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3a8c;}
L19d3a6d:;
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
L19d3a8c:;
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
L19d3aa5:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esi,8);
M32(edi,24)=eax;
eax=M32(esi,12);
eax=eax^M32(edi,28);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d3af5;}
L19d3acc:;
eax=M32(esp,60);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d3af5;}
L19d3ada:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d3af5;}
L19d3ae6:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19d3af2)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19d3af2:;
esp=esp+0x4u;
L19d3af5:;
edx=M32(esp,60);
L19d3af9:;
eax=(edx+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,88);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dd0b4;}
L19d3b20:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19dd0b4;}
L19d3b2a:;
eax=M32(eax,0);
edi=M32(esp,16);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19dd5e9;}
L19d3b3a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19d3b42)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19d3b51:;
eax=M32(esp,88);
edx=ecx;
edi=M32(esp,16);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d3b6b)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0xcu;
M32(esp,28)=esi;
goto L19cb3b4;
L19d3b7a:;
ecx=M32(esp,20);
edx=M32(ecx,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,88)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,52)=edi;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3bf2;}
L19d3bb6:;
esi=M32(edi,0);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3bf2;}
L19d3bc1:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19d3bee;}
L19d3bcf:;
edi=M32(esp,16);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esi,20);
x0=MV(edx+esi,20);
edx=M32(esp,88);
esi=M32(esp,28);
MV(edx,0)=x0;
goto L19cb3b4;
L19d3bee:;
ecx=M32(esp,20);
L19d3bf2:;
eax=(edx+1);
M32(esp,212)=0x3u;
x0=v_d(eax);
eax=M32(esp,124);
x0=S_cvtdq2pd(x0,x0);
M64(esp,200)=v_lo64(x0);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
x2=v_q(M64(esp,200));
L19d3c25:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1804;}
L19d3c32:;
edx=M32(edi,12);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4148;}
L19d3c3e:;
esi=M32(esp,212);
eax=esi;
ecx=M32(edi,0);
M32(esp,36)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d411e;}
L19d3c56:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d3d9b;}
L19d3c5f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3e91;}
L19d3c68:;
edx=M32(esp,200);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19d3c90:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3cb0;}
L19d3ca0:;
eax=M32(esp,200);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3cc3;}
L19d3cb0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3cbe;}
L19d3cb7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d3c90;
L19d3cbe:;
edi=0x29b20e0u;
L19d3cc3:;
esi=M32(esp,16);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3cef;}
L19d3cd3:;
eax=M32(esp,36);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x2=v_q(M64(esp,200));
L19d3cef:;
ecx=M32(esp,36);
L19d3cf3:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4225;}
L19d3cfd:;
edx=M32(ecx,16);
M32(esp,84)=edx;
eax=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d4225;}
L19d3d0f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d4225;}
L19d3d1f:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
esi=(ecx+40);
esi=esi+edx;
edx=(eax+12);
M32(esp,32)=esi;
eax=0x1u;
esi=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L19d3d74:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3d89;}
L19d3d80:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d4131;}
L19d3d89:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d412c;}
L19d3d94:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d3d74;
L19d3d9b:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d3e91;}
L19d3db5:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d3dd6;}
L19d3dc1:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0xfffffff0u;
edx=edx+eax;
edi=edi+edx;
goto L19d3cc3;
L19d3dd6:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d3cbe;}
L19d3df0:;
M64(esp,608)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,612);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,608);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);

L19d3e60:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d3e7f;}
L19d3e6c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d3cc3;}
L19d3e7f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d3cbe;}
L19d3e8a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d3e60;
L19d3e91:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d4039;}
L19d3e9d:;
switch(eax){case 0:goto L19d3fcb;case 1:goto L19d3f1d;case 2:goto L19d3ea4;case 3:goto L19d3fee;case 4:goto L19d3fb4;case 5:goto L19d3cc3;case 6:goto L19d40f0;case 7:goto L19d40c8;case 8:goto L19d40b1;case 9:goto L19d40f0;case 10:goto L19d4632;case 11:goto L19d4581;case 12:goto L19d4508;case 13:goto L19d4655;case 14:goto L19d461a;case 15:goto L19d4731;case 16:goto L19d4710;case 17:goto L19d46e8;case 18:goto L19d46d1;case 19:goto L19d4710;case 20:goto L19d5295;case 21:goto L19d51a6;case 22:goto L19d5142;case 23:goto L19d52ba;case 24:goto L19d5257;case 25:goto L19d5c3d;case 26:goto L19d5b57;case 27:goto L19d5aeb;case 28:goto L19d5c63;case 29:goto L19d5c01;case 30:goto L19d67d1;case 31:goto L19d66e5;case 32:goto L19d6667;case 33:goto L19d67f4;case 34:goto L19d679c;case 35:goto L19d6472;case 36:goto L19d6876;case 37:goto L19d6867;case 38:goto L19d6852;case 39:goto L19d6876;case 40:goto L19d70d5;case 41:goto L19d6fe2;case 42:goto L19d6f64;case 43:goto L19d70f8;case 44:goto L19d70a0;case 45:goto L19d6d6a;case 46:goto L19d717f;case 47:goto L19d7170;case 48:goto L19d715b;case 49:goto L19d717f;case 50:goto L19d7672;case 51:goto L19d7586;case 52:goto L19d7508;case 53:goto L19d7695;case 54:goto L19d763d;case 55:goto L19d7314;case 56:goto L19d771b;case 57:goto L19d770c;case 58:goto L19d76f7;case 59:goto L19d771b;case 60:goto L19d83d1;case 61:goto L19d83e8;case 62:goto L19d8432;case 63:goto L19d8409;case 64:case 65:goto L19d83e8;case 66:goto L19d845a;case 67:goto L19d83e8;case 68:goto L19d856d;case 69:goto L19d83e8;case 70:goto L19d872d;case 71:goto L19d87d4;case 72:goto L19d8786;case 73:goto L19d874d;case 74:case 75:goto L19d87d4;case 76:goto L19d880c;case 77:goto L19d87d4;case 78:goto L19d8799;case 79:goto L19d88be;case 80:goto L19d88d2;case 81:goto L19d891c;case 82:goto L19d88f3;case 83:case 84:goto L19d88d2;case 85:goto L19d8944;case 86:goto L19d88d2;case 87:goto L19d8a5d;case 88:goto L19d88d2;case 89:goto L19d8d4d;case 90:goto L19d8ca2;case 91:goto L19d8c57;case 92:goto L19d8c3a;case 93:case 94:goto L19d8ca2;case 95:goto L19d8cd9;case 96:goto L19d8ca2;case 97:goto L19d8c67;case 98:goto L19ddd36;case 99:goto L19ddc76;case 100:goto L19ddc1b;case 101:goto L19ddd51;case 102:goto L19ddd00;case 103:goto L19de037;case 104:goto L19ddf6c;case 105:goto L19ddf04;case 106:goto L19de055;case 107:goto L19de002;default:BADJMP(0x19d3e9d,eax);}
L19d3ea4:;
M64(esp,616)=v_lo64(x2);
ecx=M32(esp,620);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,616);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,44)=ecx;
edi=ecx;
goto L19d407f;
L19d3f1d:;
edi=M32(esp,200);
ecx=0;
esi=M32(esp,208);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,932)=v_lo64(x2);
eax=M32(esp,936);
if((fa==fb)){edi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
ecx=esi;
eax=edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^esi;
eax=eax^edi;
esi=M32(esp,36);
edi=eax*0x466f45du;
esi=esi+0x18u;
eax=edx*0x127409fu;
M32(esp,940)=ecx;
M32(esp,936)=edx;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19d407f;
L19d3fb4:;
edx=M32(esp,200);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19d406c;
L19d3fcb:;
edx=M32(esp,200);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19d4090;
L19d3fee:;
eax=M32(esp,200);
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19d407f;
L19d4039:;
eax=M32(esp,200);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19d406c:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19d407f:;
edx=M32(esp,200);
esi=M32(esp,212);

L19d4090:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d40ff;}
L19d40a1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d40f0;}
L19d40aa:;
switch(eax){case 0:goto L19d3cc3;case 1:goto L19d40f0;case 2:goto L19d40c8;case 3:goto L19d40b1;case 4:goto L19d40f0;case 5:goto L19d4632;case 6:goto L19d4581;case 7:goto L19d4508;case 8:goto L19d4655;case 9:goto L19d461a;case 10:goto L19d4731;case 11:goto L19d4710;case 12:goto L19d46e8;case 13:goto L19d46d1;case 14:goto L19d4710;case 15:goto L19d5295;case 16:goto L19d51a6;case 17:goto L19d5142;case 18:goto L19d52ba;case 19:goto L19d5257;case 20:goto L19d5c3d;case 21:goto L19d5b57;case 22:goto L19d5aeb;case 23:goto L19d5c63;case 24:goto L19d5c01;case 25:goto L19d67d1;case 26:goto L19d66e5;case 27:goto L19d6667;case 28:goto L19d67f4;case 29:goto L19d679c;case 30:goto L19d6472;case 31:goto L19d6876;case 32:goto L19d6867;case 33:goto L19d6852;case 34:goto L19d6876;case 35:goto L19d70d5;case 36:goto L19d6fe2;case 37:goto L19d6f64;case 38:goto L19d70f8;case 39:goto L19d70a0;case 40:goto L19d6d6a;case 41:goto L19d717f;case 42:goto L19d7170;case 43:goto L19d715b;case 44:goto L19d717f;case 45:goto L19d7672;case 46:goto L19d7586;case 47:goto L19d7508;case 48:goto L19d7695;case 49:goto L19d763d;case 50:goto L19d7314;case 51:goto L19d771b;case 52:goto L19d770c;case 53:goto L19d76f7;case 54:goto L19d771b;case 55:goto L19d83d1;case 56:goto L19d83e8;case 57:goto L19d8432;case 58:goto L19d8409;case 59:case 60:goto L19d83e8;case 61:goto L19d845a;case 62:goto L19d83e8;case 63:goto L19d856d;case 64:goto L19d83e8;case 65:goto L19d872d;case 66:goto L19d87d4;case 67:goto L19d8786;case 68:goto L19d874d;case 69:case 70:goto L19d87d4;case 71:goto L19d880c;case 72:goto L19d87d4;case 73:goto L19d8799;case 74:goto L19d88be;case 75:goto L19d88d2;case 76:goto L19d891c;case 77:goto L19d88f3;case 78:case 79:goto L19d88d2;case 80:goto L19d8944;case 81:goto L19d88d2;case 82:goto L19d8a5d;case 83:goto L19d88d2;case 84:goto L19d8d4d;case 85:goto L19d8ca2;case 86:goto L19d8c57;case 87:goto L19d8c3a;case 88:case 89:goto L19d8ca2;case 90:goto L19d8cd9;case 91:goto L19d8ca2;case 92:goto L19d8c67;case 93:goto L19ddd36;case 94:goto L19ddc76;case 95:goto L19ddc1b;case 96:goto L19ddd51;case 97:goto L19ddd00;case 98:goto L19de037;case 99:goto L19ddf6c;case 100:goto L19ddf04;case 101:goto L19de055;case 102:goto L19de002;default:BADJMP(0x19d40aa,eax);}
L19d40b1:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d3cc3;}
L19d40c3:;
goto L19d40ff;
L19d40c8:;
edx=(esp+200);
CP(0x19d40d4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
x2=v_q(M64(esp,200));
edx=M32(esp,200);
esi=M32(esp,212);
eax=(u8)eax;
goto L19d40f7;
L19d40f0:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d40f7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d3cc3;}
L19d40ff:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4110;}
L19d4109:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d4090;
L19d4110:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19d3cef;
L19d411e:;
esi=M32(esp,16);
edi=0x29b20e0u;
goto L19d3cf3;
L19d412c:;
ecx=0x29b20e0u;
L19d4131:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d4212;}
L19d413b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4225;}
L19d4143:;
goto L19d41f8;
L19d4148:;
esi=M32(esp,16);
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d4174;}
L19d4157:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d416d;}
L19d415c:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L19d417d;
L19d416d:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19d4179;
L19d4174:;
eax=M32(edi,0);
eax=eax+0x10u;
L19d4179:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19d417d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d41e9;}
L19d4185:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0x578u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,44)=eax;
edi=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi^edx;
eax=M32(edi,12);
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L19d41c0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d41d1;}
L19d41cc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d41df;}
L19d41d1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d41e5;}
L19d41d8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d41c0;
L19d41df:;
edi=M32(esp,52);
goto L19d41ee;
L19d41e5:;
edi=M32(esp,52);
L19d41e9:;
ecx=0x29b20e0u;
L19d41ee:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e17f1;}
L19d41f8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d423f;}
L19d4202:;
eax=M32(esp,96);
edi=ecx;
M32(esp,52)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19d3c25;
L19d4212:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
ecx=M32(esp,84);
L19d421a:;
eax=M32(esp,36);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L19d4225:;
x0=MV(edi,0);
edx=M32(esp,88);
edi=M32(esp,16);
MV(edx,0)=x0;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19d423f:;
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
L19d424b:;
edi=M32(esp,24);
edx=M32(esp,96);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d425b)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0xcu;
M32(esp,28)=esi;
goto L19cb3b4;
L19d426a:;
ecx=M32(esp,20);
edx=M32(ecx,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,88)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,108)=edi;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d432b;}
L19d42a6:;
esi=M32(edi,0);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d432b;}
L19d42b1:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=M32(esp,20);
if(!((i32)fr==0)){goto L19d432b;}
L19d42c3:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d432b;}
L19d42cd:;
eax=(esi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
eax=M32(esp,88);
x0=MV(eax,0);
MV(edx,0)=x0;
L19d42e1:;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,68);
edi=M32(esp,16);
if(((i32)fa<(i32)fb)){goto L19cb39c;}
L19d42f3:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,20);
if(((i8)fr==0)){goto L19cb39c;}
L19d4301:;
eax=M32(eax,0);
L19d4303:;
ecx=M32(esp,20);
L19d4307:;
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,68);
if(((i8)fr==0)){goto L19cb39c;}
L19d4315:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19d431f)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
esp=esp+0x4u;
goto L19cb3b4;
L19d432b:;
eax=(edx+1);
M32(esp,148)=0x3u;
x0=v_d(eax);
eax=M32(esp,124);
x0=S_cvtdq2pd(x0,x0);
M64(esp,136)=v_lo64(x0);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19d4355:;
M32(esp,84)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e18df;}
L19d4362:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4800;}
L19d436e:;
edx=M32(esp,148);
eax=edx;
esi=M32(edi,0);
M32(esp,60)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d472c;}
L19d4386:;
x1=v_q(M64(esp,136));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d4406;}
L19d4398:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d44f7;}
L19d43a1:;
edx=M32(esp,136);
edi=0x1u;
ecx=M32(esp,60);
edx=edx+0xcu;
esi=esi+0x18u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d43ca:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d43e6;}
L19d43da:;
eax=M32(esp,136);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d43fd;}
L19d43e6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d43f4;}
L19d43ed:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d43ca;
L19d43f4:;
eax=0x29b20e0u;
M32(esp,56)=eax;
L19d43fd:;
edi=M32(esp,56);
goto L19d4731;
L19d4406:;
ecx=S_tt(v_g(x1));
x2=v_d(ecx);
x2=S_cvtdq2pd(x2,x2);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d44f7;}
L19d4420:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4442;}
L19d4428:;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,56)=eax;
edi=eax;
goto L19d4731;
L19d4442:;
ecx=M32(esi,24);
eax=(esi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d43f4;}
L19d4459:;
M64(esp,624)=v_lo64(x2);
edi=0x1u;
ecx=M32(esp,628);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,624);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,32);
edi=edi+M32(esp,92);
L19d44c2:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d44e5;}
L19d44d2:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d43fd;}
L19d44e5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d43f4;}
L19d44f0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d44c2;
L19d44f7:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d4655;}
L19d4501:;
switch(edx){case 0:goto L19d4632;case 1:goto L19d4581;case 2:goto L19d4508;case 3:goto L19d4655;case 4:goto L19d461a;case 5:goto L19d4731;case 6:goto L19d4710;case 7:goto L19d46e8;case 8:goto L19d46d1;case 9:goto L19d4710;case 10:goto L19d5295;case 11:goto L19d51a6;case 12:goto L19d5142;case 13:goto L19d52ba;case 14:goto L19d5257;case 15:goto L19d5c3d;case 16:goto L19d5b57;case 17:goto L19d5aeb;case 18:goto L19d5c63;case 19:goto L19d5c01;case 20:goto L19d67d1;case 21:goto L19d66e5;case 22:goto L19d6667;case 23:goto L19d67f4;case 24:goto L19d679c;case 25:goto L19d6472;case 26:goto L19d6876;case 27:goto L19d6867;case 28:goto L19d6852;case 29:goto L19d6876;case 30:goto L19d70d5;case 31:goto L19d6fe2;case 32:goto L19d6f64;case 33:goto L19d70f8;case 34:goto L19d70a0;case 35:goto L19d6d6a;case 36:goto L19d717f;case 37:goto L19d7170;case 38:goto L19d715b;case 39:goto L19d717f;case 40:goto L19d7672;case 41:goto L19d7586;case 42:goto L19d7508;case 43:goto L19d7695;case 44:goto L19d763d;case 45:goto L19d7314;case 46:goto L19d771b;case 47:goto L19d770c;case 48:goto L19d76f7;case 49:goto L19d771b;case 50:goto L19d83d1;case 51:goto L19d83e8;case 52:goto L19d8432;case 53:goto L19d8409;case 54:case 55:goto L19d83e8;case 56:goto L19d845a;case 57:goto L19d83e8;case 58:goto L19d856d;case 59:goto L19d83e8;case 60:goto L19d872d;case 61:goto L19d87d4;case 62:goto L19d8786;case 63:goto L19d874d;case 64:case 65:goto L19d87d4;case 66:goto L19d880c;case 67:goto L19d87d4;case 68:goto L19d8799;case 69:goto L19d88be;case 70:goto L19d88d2;case 71:goto L19d891c;case 72:goto L19d88f3;case 73:case 74:goto L19d88d2;case 75:goto L19d8944;case 76:goto L19d88d2;case 77:goto L19d8a5d;case 78:goto L19d88d2;case 79:goto L19d8d4d;case 80:goto L19d8ca2;case 81:goto L19d8c57;case 82:goto L19d8c3a;case 83:case 84:goto L19d8ca2;case 85:goto L19d8cd9;case 86:goto L19d8ca2;case 87:goto L19d8c67;case 88:goto L19ddd36;case 89:goto L19ddc76;case 90:goto L19ddc1b;case 91:goto L19ddd51;case 92:goto L19ddd00;case 93:goto L19de037;case 94:goto L19ddf6c;case 95:goto L19ddf04;case 96:goto L19de055;case 97:goto L19de002;default:BADJMP(0x19d4501,edx);}
L19d4508:;
M64(esp,632)=v_lo64(x1);
ecx=M32(esp,636);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,632);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,56)=ecx;
edi=ecx;
goto L19d469b;
L19d4581:;
edi=M32(esp,136);
eax=0;
edx=M32(esp,144);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,944)=v_lo64(x1);
if((fa==fb)){edi=eax;}
eax=M32(esp,948);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){edx=ecx;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
ecx=edx;
eax=edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^edx;
eax=eax^edi;
edx=M32(esp,60);
edi=eax*0x466f45du;
edx=edx+0x18u;
eax=ecx*0x4f9ffb7u;
M32(esp,952)=ecx;
ecx=M32(esp,60);
M32(esp,948)=esi;
edi=edi^eax;
eax=esi*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19d469b;
L19d461a:;
edx=M32(esp,136);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19d4685;
L19d4632:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(esp,136);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19d46a2;
L19d4655:;
eax=M32(esp,136);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19d4685:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi+0x18u;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19d469b:;
edx=M32(esp,136);
L19d46a2:;
esi=M32(esp,148);

L19d46b0:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d471b;}
L19d46c1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d4710;}
L19d46ca:;
switch(eax){case 0:goto L19d4731;case 1:goto L19d4710;case 2:goto L19d46e8;case 3:goto L19d46d1;case 4:goto L19d4710;case 5:goto L19d5295;case 6:goto L19d51a6;case 7:goto L19d5142;case 8:goto L19d52ba;case 9:goto L19d5257;case 10:goto L19d5c3d;case 11:goto L19d5b57;case 12:goto L19d5aeb;case 13:goto L19d5c63;case 14:goto L19d5c01;case 15:goto L19d67d1;case 16:goto L19d66e5;case 17:goto L19d6667;case 18:goto L19d67f4;case 19:goto L19d679c;case 20:goto L19d6472;case 21:goto L19d6876;case 22:goto L19d6867;case 23:goto L19d6852;case 24:goto L19d6876;case 25:goto L19d70d5;case 26:goto L19d6fe2;case 27:goto L19d6f64;case 28:goto L19d70f8;case 29:goto L19d70a0;case 30:goto L19d6d6a;case 31:goto L19d717f;case 32:goto L19d7170;case 33:goto L19d715b;case 34:goto L19d717f;case 35:goto L19d7672;case 36:goto L19d7586;case 37:goto L19d7508;case 38:goto L19d7695;case 39:goto L19d763d;case 40:goto L19d7314;case 41:goto L19d771b;case 42:goto L19d770c;case 43:goto L19d76f7;case 44:goto L19d771b;case 45:goto L19d83d1;case 46:goto L19d83e8;case 47:goto L19d8432;case 48:goto L19d8409;case 49:case 50:goto L19d83e8;case 51:goto L19d845a;case 52:goto L19d83e8;case 53:goto L19d856d;case 54:goto L19d83e8;case 55:goto L19d872d;case 56:goto L19d87d4;case 57:goto L19d8786;case 58:goto L19d874d;case 59:case 60:goto L19d87d4;case 61:goto L19d880c;case 62:goto L19d87d4;case 63:goto L19d8799;case 64:goto L19d88be;case 65:goto L19d88d2;case 66:goto L19d891c;case 67:goto L19d88f3;case 68:case 69:goto L19d88d2;case 70:goto L19d8944;case 71:goto L19d88d2;case 72:goto L19d8a5d;case 73:goto L19d88d2;case 74:goto L19d8d4d;case 75:goto L19d8ca2;case 76:goto L19d8c57;case 77:goto L19d8c3a;case 78:case 79:goto L19d8ca2;case 80:goto L19d8cd9;case 81:goto L19d8ca2;case 82:goto L19d8c67;case 83:goto L19ddd36;case 84:goto L19ddc76;case 85:goto L19ddc1b;case 86:goto L19ddd51;case 87:goto L19ddd00;case 88:goto L19de037;case 89:goto L19ddf6c;case 90:goto L19ddf04;case 91:goto L19de055;case 92:goto L19de002;default:BADJMP(0x19d46ca,eax);}
L19d46d1:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d4731;}
L19d46e3:;
goto L19d471b;
L19d46e8:;
edx=(esp+136);
CP(0x19d46f4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
x1=v_q(M64(esp,136));
edx=M32(esp,136);
esi=M32(esp,148);
eax=(u8)eax;
goto L19d4717;
L19d4710:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d4717:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4731;}
L19d471b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d472c;}
L19d4725:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d46b0;
L19d472c:;
edi=0x29b20e0u;
L19d4731:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa!=fb)){goto L19d48fb;}
L19d473f:;
edx=M32(esi,16);
ecx=(esi+16);
M32(esp,32)=ecx;
eax=(edx+ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d48fb;}
L19d4754:;
{u8 a=M8(ecx+edx,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d48fb;}
L19d475f:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d476b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x19d4776)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,32);
M32(esp,96)=eax;
CP(0x19d4783)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,128)=eax;
ecx=(eax+24);
CP(0x19d4792)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d47a0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,44)=eax;
edx=0x1u;
eax=M32(esp,128);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,44);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19d47c1:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d47d6;}
L19d47cd:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d47e9;}
L19d47d6:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d47e4;}
L19d47dd:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d47c1;
L19d47e4:;
ecx=0x29b20e0u;
L19d47e9:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d48ec;}
L19d47f3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d48f7;}
L19d47fb:;
goto L19d48c2;
L19d4800:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d482f;}
L19d4809:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d4828;}
L19d480e:;
esi=M32(esp,16);
ecx=(esi+20);
CP(0x19d481a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(edi,12);
edi=M32(ecx+eax*4,1496);
goto L19d483f;
L19d4828:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19d4834;
L19d482f:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19d4834:;
CP(0x19d4839)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,16);
edi=eax;
L19d483f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d48b3;}
L19d4847:;
ecx=(esi+20);
CP(0x19d484f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x19d485a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19d4866)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d4874)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,44)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19d4890:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d48a5;}
L19d489c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d48b8;}
L19d48a5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d48b3;}
L19d48ac:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d4890;
L19d48b3:;
ecx=0x29b20e0u;
L19d48b8:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e18ca;}
L19d48c2:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d5e48;}
L19d48cc:;
x0=MV(ecx,0);
eax=M32(esp,84);
edi=(esp+1568);
M32(esp,108)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1568)=x0;
goto L19d4355;
L19d48ec:;
eax=M32(esp,128);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d48f7:;
esi=M32(esp,60);
L19d48fb:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e18c1;}
L19d4905:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5de7;}
L19d4915:;
ecx=M32(esp,148);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e18a6;}
L19d4924:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4945;}
L19d4929:;
x1=v_q(M64(esp,136));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e1312;}
L19d4940:;
goto L19d4977;
L19d4945:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4965;}
L19d494a:;
ecx=(esp+136);
CP(0x19d4956)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e181f;}
L19d495e:;
ecx=M32(esp,148);
L19d4965:;
x1=v_q(M64(esp,136));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5131;}
L19d4977:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d5131;}
L19d4991:;
x0=(V){0,0,0,0};
M32(esp,3000)=0x0u;
edx=(esp+2896);
M64(esp,2992)=v_lo64(x0);
ecx=esi;
MV(esp,2896)=x0;
MV(esp,2912)=x0;
MV(esp,2928)=x0;
MV(esp,2944)=x0;
MV(esp,2960)=x0;
MV(esp,2976)=x0;
CP(0x19d49e6)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+2896);
eax=(esp+164);
M32(esp,164)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19d4a05)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,148),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4a30;}
L19d4a14:;
x1=v_q(M64(esp,136));
ecx=(esp+2896);
g_x1=x1;CP(0x19d4a29)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+164),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d4a30:;
edx=(esp+164);
ecx=(esp+2896);
CP(0x19d4a43)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,164);
edi=edi-eax;
eax=(esp+136);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,68)=edi;
CP(0x19d4a60)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,168);
ecx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d4aa7;}
L19d4a78:;
edx=(eax+ecx);
edi=edi-ecx;
eax=(esp+136);
M32(esp,64)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,168)=edx;
CP(0x19d4a97)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
M32(esp,164)=edx;
L19d4aa7:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1855;}
L19d4ab3:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1855;}
L19d4abf:;
eax=M8(esi,6);
edi=M32(esi,8);
M32(esp,128)=eax;
eax=(esi+24);
ecx=eax;
M32(esp,36)=edi;
M32(esp,92)=eax;
CP(0x19d4adf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
eax=M32(esp,80);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d4ce5;}
L19d4aef:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d4b00:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,76)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
CP(0x19d4b1d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19d4b2d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,76);
M32(esp,40)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4b4c;}
L19d4b3f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d4b54;
L19d4b4c:;
M32(esp,44)=0xffffffffu;
L19d4b54:;
edx=M32(esp,48);
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4b6b;}
L19d4b62:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19d4b6e;
L19d4b6b:;
eax=eax|0xffffffffu;
L19d4b6e:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d4bd0;}
L19d4b7d:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d4bbb;}
L19d4b86:;
ecx=M32(esp,44);
eax=M32(esp,44);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d4b9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,92);
esp=esp+0x10u;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4c5e;}
L19d4bae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d4bb6:;
goto L19d4c5e;
L19d4bbb:;
edx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19d4bcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d4bdd;
L19d4bd0:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d4bdd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d4bdd:;
ecx=M32(esp,76);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4bf1;}
L19d4be9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d4bf1:;
edx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4c28;}
L19d4bfd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4c28;}
L19d4c05:;
eax=M32(esp,80);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19d4c21)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,60);
esp=esp+0xcu;
L19d4c28:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d4c44;}
L19d4c30:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d4c3f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d4c5a;
L19d4c44:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d4c57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d4c5a:;
ecx=M32(esp,76);
L19d4c5e:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,48);
edx=edi;
ecx=ecx-M32(esp,48);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,56);
M32(esp,544)=eax;
eax=(esp+544);
esp-=4;M32(esp,0)=eax;
CP(0x19d4c98)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19d4ca0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=M32(esp,36);
M32(esp,32)=eax;
eax=M32(esp,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d4ce2;}
L19d4cb7:;
eax=M32(esp,32);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=M32(esp,80);
ecx=ecx-edx;

L19d4cd0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4cd0;}
L19d4cde:;
eax=M32(esp,80);
L19d4ce2:;
M32(esi,8)=eax;
L19d4ce5:;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4d0f;}
L19d4ced:;
eax=(esp+540);
M32(esp,540)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x19d4d08)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19d4e11;
L19d4d0f:;
ecx=(eax-0x1u);
CP(0x19d4d17)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e183a;}
L19d4d27:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,64)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d4d43:;
ecx=M32(esp,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=(ecx+20);
CP(0x19d4d56)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=eax;
M32(esp,32)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4d82;}
L19d4d6a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d4d82;}
L19d4d75:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d4d80)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d4d92;
L19d4d82:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d4d8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d4d92:;
ecx=M32(esp,44);
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4da6;}
L19d4d9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d4da6:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,96);
M32(esp,296)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
CP(0x19d4dd4)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d4e0d;}
L19d4de0:;
edi=0;
esi=eax;
L19d4de4:;
ecx=M32(esp,92);
CP(0x19d4ded)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d4de4;}
L19d4e05:;
esi=M32(esp,60);
edi=M32(esp,36);
L19d4e0d:;
ecx=M32(esp,84);
L19d4e11:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,64);
M32(esi,12)=eax;
CP(0x19d4e2c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(esp,80);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d5055;}
L19d4e38:;
M32(esi,8)=eax;
esi=esi+0x14u;
M32(esp,44)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=esi;
edi=eax;
M32(esp,76)=eax;

L19d4e50:;
ecx=esi;
CP(0x19d4e57)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d4eaf;}
L19d4e62:;
eax=M32(esp,44);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,1484)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,1472)=v_lo64(x0);
CP(0x19d4e8a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,60);
esi=eax;
ecx=M32(esp,16);
eax=(esp+1472);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d4ea1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d4eaf:;
eax=M32(esp,44);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d4e50;}
L19d4ec1:;
{u32 a=M32(esp,80),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d4ed9:;
edi=(esi+20);
ecx=edi;
CP(0x19d4ee3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 t=(esp+36);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19d4ef8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,76);
M32(esp,40)=eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4f17;}
L19d4f0a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d4f1f;
L19d4f17:;
M32(esp,44)=0xffffffffu;
L19d4f1f:;
ecx=M32(esp,36);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d4f36;}
L19d4f2d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d4f39;
L19d4f36:;
eax=eax|0xffffffffu;
L19d4f39:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d4f9b;}
L19d4f48:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d4f86;}
L19d4f51:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d4f66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,92);
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d5018;}
L19d4f79:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d4f81:;
goto L19d5018;
L19d4f86:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19d4f96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d4fa8;
L19d4f9b:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d4fa8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d4fa8:;
edx=M32(esp,76);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d4fbc;}
L19d4fb4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d4fbc:;
ecx=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4fe4;}
L19d4fc4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d4fe4;}
L19d4fc8:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
CP(0x19d4fdd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,48);
esp=esp+0xcu;
L19d4fe4:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d4ffe;}
L19d4fec:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d4ff9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d5014;
L19d4ffe:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d5011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d5014:;
edx=M32(esp,76);
L19d5018:;
esi=M32(esp,40);
eax=edx;
eax=eax-M32(esp,36);
ecx=esi;
edx=edx-M32(esp,36);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,64);
M32(esp,300)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
CP(0x19d5051)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
esi=M32(esp,60);
L19d5055:;
ecx=(esi+20);
CP(0x19d505d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,128);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d50f5;}
L19d507e:;
edi=M32(esp,108);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19d5090:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d50e5;}
L19d509a:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,1256)=eax;
M32(esp,1260)=ecx;
eax=M32(edi,8);
ecx=M32(esp,16);
M32(esp,1264)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,1268)=eax;
eax=(esp+1256);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d50d7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d50e5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d5090;}
L19d50f1:;
edx=M32(esp,32);
L19d50f5:;
ecx=M32(esp,108);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d5117;}
L19d5101:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19d5114)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19d5117:;
ecx=M32(esp,16);
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19d512a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19d5de4;
L19d5131:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d52ba;}
L19d513b:;
switch(ecx){case 0:goto L19d5295;case 1:goto L19d51a6;case 2:goto L19d5142;case 3:goto L19d52ba;case 4:goto L19d5257;case 5:goto L19d5c3d;case 6:goto L19d5b57;case 7:goto L19d5aeb;case 8:goto L19d5c63;case 9:goto L19d5c01;case 10:goto L19d67d1;case 11:goto L19d66e5;case 12:goto L19d6667;case 13:goto L19d67f4;case 14:goto L19d679c;case 15:goto L19d6472;case 16:goto L19d6876;case 17:goto L19d6867;case 18:goto L19d6852;case 19:goto L19d6876;case 20:goto L19d70d5;case 21:goto L19d6fe2;case 22:goto L19d6f64;case 23:goto L19d70f8;case 24:goto L19d70a0;case 25:goto L19d6d6a;case 26:goto L19d717f;case 27:goto L19d7170;case 28:goto L19d715b;case 29:goto L19d717f;case 30:goto L19d7672;case 31:goto L19d7586;case 32:goto L19d7508;case 33:goto L19d7695;case 34:goto L19d763d;case 35:goto L19d7314;case 36:goto L19d771b;case 37:goto L19d770c;case 38:goto L19d76f7;case 39:goto L19d771b;case 40:goto L19d83d1;case 41:goto L19d83e8;case 42:goto L19d8432;case 43:goto L19d8409;case 44:case 45:goto L19d83e8;case 46:goto L19d845a;case 47:goto L19d83e8;case 48:goto L19d856d;case 49:goto L19d83e8;case 50:goto L19d872d;case 51:goto L19d87d4;case 52:goto L19d8786;case 53:goto L19d874d;case 54:case 55:goto L19d87d4;case 56:goto L19d880c;case 57:goto L19d87d4;case 58:goto L19d8799;case 59:goto L19d88be;case 60:goto L19d88d2;case 61:goto L19d891c;case 62:goto L19d88f3;case 63:case 64:goto L19d88d2;case 65:goto L19d8944;case 66:goto L19d88d2;case 67:goto L19d8a5d;case 68:goto L19d88d2;case 69:goto L19d8d4d;case 70:goto L19d8ca2;case 71:goto L19d8c57;case 72:goto L19d8c3a;case 73:case 74:goto L19d8ca2;case 75:goto L19d8cd9;case 76:goto L19d8ca2;case 77:goto L19d8c67;case 78:goto L19ddd36;case 79:goto L19ddc76;case 80:goto L19ddc1b;case 81:goto L19ddd51;case 82:goto L19ddd00;case 83:goto L19de037;case 84:goto L19ddf6c;case 85:goto L19ddf04;case 86:goto L19de055;case 87:goto L19de002;default:BADJMP(0x19d513b,ecx);}
L19d5142:;
M64(esp,640)=v_lo64(x1);
ecx=M32(esp,644);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,640);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=M32(esp,60);
eax=eax+0x18u;
ecx=eax;
M32(esp,36)=eax;
CP(0x19d5189)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edi=ecx*0x5bd1e995u;
goto L19d52f7;
L19d51a6:;
eax=M32(esp,136);
edx=0;
ecx=M32(esp,144);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,956)=v_lo64(x1);
if((fa==fb)){eax=edx;}
M32(esp,32)=eax;
eax=M32(esp,960);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){ecx=edx;}
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
esi=ecx;
eax=M32(esp,60);
eax=eax+0x18u;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
M32(esp,960)=edi;
ecx=eax;
M32(esp,964)=esi;
M32(esp,36)=eax;
CP(0x19d5211)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
edx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,32);
eax=ecx*0x466f45du;
M32(esp,56)=eax;
eax=edi*0x127409fu;
edi=M32(esp,56);
edi=edi^eax;
eax=esi*0x4f9ffb7u;
esi=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L19d530d;
L19d5257:;
eax=(esi+24);
ecx=eax;
M32(esp,36)=eax;
CP(0x19d5265)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,136);
esi=eax;
ecx=(ecx+12);
CP(0x19d5276)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=eax;
goto L19d530d;
L19d5295:;
eax=(esi+24);
ecx=eax;
M32(esp,36)=eax;
CP(0x19d52a3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esp,136);
goto L19d5308;
L19d52ba:;
ecx=M32(esp,136);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,136);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=M32(esp,60);
eax=eax+0x18u;
ecx=eax;
M32(esp,36)=eax;
CP(0x19d52f0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^esi;
L19d52f7:;
esi=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
L19d5308:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19d530d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=edi;
if((fa!=fb)){goto L19d5323;}
L19d5317:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5d8d;}
L19d5323:;
ecx=esi;
CP(0x19d532a)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d5a9a;}
L19d5336:;
x0=(V){0,0,0,0};
M32(esp,3112)=eax;
edx=(esp+3008);
M64(esp,3104)=v_lo64(x0);
ecx=esi;
MV(esp,3008)=x0;
MV(esp,3024)=x0;
MV(esp,3040)=x0;
MV(esp,3056)=x0;
MV(esp,3072)=x0;
MV(esp,3088)=x0;
CP(0x19d5387)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3008);
eax=(esp+188);
M32(esp,188)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19d53a6)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,148),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d53d1;}
L19d53b5:;
x1=v_q(M64(esp,136));
ecx=(esp+3008);
g_x1=x1;CP(0x19d53ca)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+188),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19d53d1:;
edx=(esp+188);
ecx=(esp+3008);
CP(0x19d53e4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,188);
edi=edi-eax;
eax=(esp+136);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,68)=edi;
CP(0x19d5401)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,192);
ecx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19d5448;}
L19d5419:;
edx=(ecx+eax);
edi=edi-ecx;
eax=(esp+136);
M32(esp,64)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,192)=edx;
CP(0x19d5438)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,80)=edx;
M32(esp,188)=edx;
L19d5448:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e188b;}
L19d5454:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e188b;}
L19d5460:;
eax=M32(esi,8);
edi=(esi+24);
M32(esp,48)=eax;
ecx=edi;
eax=M8(esi,6);
M32(esp,92)=eax;
CP(0x19d5479)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
eax=M32(esp,80);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19d5685;}
L19d548b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d549c:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,76)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
CP(0x19d54b9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19d54c9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,76);
M32(esp,40)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d54e8;}
L19d54db:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d54f0;
L19d54e8:;
M32(esp,44)=0xffffffffu;
L19d54f0:;
edx=M32(esp,56);
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d5507;}
L19d54fe:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19d550a;
L19d5507:;
eax=eax|0xffffffffu;
L19d550a:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d556c;}
L19d5519:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d5557;}
L19d5522:;
ecx=M32(esp,44);
eax=M32(esp,44);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d5537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,92);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d55fa;}
L19d554a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d5552:;
goto L19d55fa;
L19d5557:;
edx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19d5567)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d5579;
L19d556c:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d5579)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d5579:;
ecx=M32(esp,76);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d558d;}
L19d5585:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d558d:;
edx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d55c4;}
L19d5599:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d55c4;}
L19d55a1:;
eax=M32(esp,80);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19d55bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,68);
esp=esp+0xcu;
L19d55c4:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d55e0;}
L19d55cc:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19d55db)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d55f6;
L19d55e0:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d55f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d55f6:;
ecx=M32(esp,76);
L19d55fa:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,56);
edx=edi;
ecx=ecx-M32(esp,56);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
M32(esp,304)=eax;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
CP(0x19d5634)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19d563c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
M32(esp,32)=eax;
eax=M32(esp,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d5682;}
L19d5652:;
eax=M32(esp,32);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=M32(esp,80);
ecx=ecx-edx;

L19d5670:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5670;}
L19d567e:;
eax=M32(esp,80);
L19d5682:;
M32(esi,8)=eax;
L19d5685:;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d56ae;}
L19d568d:;
eax=(esp+308);
M32(esp,308)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19d56a7)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19d57af;
L19d56ae:;
ecx=(eax-0x1u);
CP(0x19d56b6)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1870;}
L19d56c6:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,64)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d56e2:;
ecx=M32(esp,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=(ecx+20);
CP(0x19d56f5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=eax;
M32(esp,32)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d5721;}
L19d5709:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d5721;}
L19d5714:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d571f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19d5731;
L19d5721:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d572e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d5731:;
ecx=M32(esp,44);
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d5745;}
L19d573d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d5745:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,96);
M32(esp,312)=eax;
eax=(esp+312);
esp-=4;M32(esp,0)=eax;
CP(0x19d5772)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d57ab;}
L19d577e:;
edi=0;
esi=eax;
L19d5782:;
ecx=M32(esp,36);
CP(0x19d578b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5782;}
L19d57a3:;
esi=M32(esp,60);
edi=M32(esp,36);
L19d57ab:;
ecx=M32(esp,84);
L19d57af:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,64);
M32(esi,12)=eax;
CP(0x19d57c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(esp,80);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d59f5;}
L19d57d7:;
M32(esi,8)=eax;
esi=esi+0x14u;
M32(esp,44)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=esi;
edi=eax;
M32(esp,76)=eax;

L19d57f0:;
ecx=esi;
CP(0x19d57f7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d584f;}
L19d5802:;
eax=M32(esp,44);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,1500)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,1488)=v_lo64(x0);
CP(0x19d582a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,60);
esi=eax;
ecx=M32(esp,16);
eax=(esp+1488);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d5841)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d584f:;
eax=M32(esp,44);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d57f0;}
L19d5861:;
{u32 a=M32(esp,80),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19d5879:;
edi=(esi+20);
ecx=edi;
CP(0x19d5883)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 t=(esp+48);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19d5898)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,76);
M32(esp,40)=eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d58b7;}
L19d58aa:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d58bf;
L19d58b7:;
M32(esp,44)=0xffffffffu;
L19d58bf:;
ecx=M32(esp,48);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d58d6;}
L19d58cd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d58d9;
L19d58d6:;
eax=eax|0xffffffffu;
L19d58d9:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d593b;}
L19d58e8:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d5926;}
L19d58f1:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d5906)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,92);
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d59b8;}
L19d5919:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d5921:;
goto L19d59b8;
L19d5926:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19d5936)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19d5948;
L19d593b:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d5948)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19d5948:;
edx=M32(esp,76);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d595c;}
L19d5954:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d595c:;
ecx=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d5984;}
L19d5964:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d5984;}
L19d5968:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
CP(0x19d597d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,60);
esp=esp+0xcu;
L19d5984:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d599e;}
L19d598c:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d5999)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d59b4;
L19d599e:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d59b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d59b4:;
edx=M32(esp,76);
L19d59b8:;
esi=M32(esp,40);
eax=edx;
eax=eax-M32(esp,48);
ecx=esi;
edx=edx-M32(esp,48);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,64);
M32(esp,316)=eax;
eax=(esp+316);
esp-=4;M32(esp,0)=eax;
CP(0x19d59f1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
esi=M32(esp,60);
L19d59f5:;
ecx=(esi+20);
CP(0x19d59fd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d50f5;}
L19d5a1b:;
edi=M32(esp,108);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19d5a30:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d5a85;}
L19d5a3a:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,1272)=eax;
M32(esp,1276)=ecx;
eax=M32(edi,8);
ecx=M32(esp,16);
M32(esp,1280)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,1284)=eax;
eax=(esp+1272);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19d5a77)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19d5a85:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d5a30;}
L19d5a91:;
edx=M32(esp,32);
goto L19d50f5;
L19d5a9a:;
ecx=M32(edi,16);
eax=M32(edi,20);
M32(esp,1020)=eax;
M32(esp,116)=eax;
M32(esp,1016)=ecx;
edx=M32(edi,24);
M32(esp,1024)=edx;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,52)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,96)=eax;
eax=ecx;
{u32 a=M32(esp,96),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=eax;
if((fa>fb)){goto L19d5c6c;}
L19d5adc:;
esi=M32(esp,96);
M32(esp,84)=eax;
switch(esi){case 0:goto L19d5c3d;case 1:goto L19d5b57;case 2:goto L19d5aeb;case 3:goto L19d5c63;case 4:goto L19d5c01;case 5:goto L19d67d1;case 6:goto L19d66e5;case 7:goto L19d6667;case 8:goto L19d67f4;case 9:goto L19d679c;case 10:goto L19d6472;case 11:goto L19d6876;case 12:goto L19d6867;case 13:goto L19d6852;case 14:goto L19d6876;case 15:goto L19d70d5;case 16:goto L19d6fe2;case 17:goto L19d6f64;case 18:goto L19d70f8;case 19:goto L19d70a0;case 20:goto L19d6d6a;case 21:goto L19d717f;case 22:goto L19d7170;case 23:goto L19d715b;case 24:goto L19d717f;case 25:goto L19d7672;case 26:goto L19d7586;case 27:goto L19d7508;case 28:goto L19d7695;case 29:goto L19d763d;case 30:goto L19d7314;case 31:goto L19d771b;case 32:goto L19d770c;case 33:goto L19d76f7;case 34:goto L19d771b;case 35:goto L19d83d1;case 36:goto L19d83e8;case 37:goto L19d8432;case 38:goto L19d8409;case 39:case 40:goto L19d83e8;case 41:goto L19d845a;case 42:goto L19d83e8;case 43:goto L19d856d;case 44:goto L19d83e8;case 45:goto L19d872d;case 46:goto L19d87d4;case 47:goto L19d8786;case 48:goto L19d874d;case 49:case 50:goto L19d87d4;case 51:goto L19d880c;case 52:goto L19d87d4;case 53:goto L19d8799;case 54:goto L19d88be;case 55:goto L19d88d2;case 56:goto L19d891c;case 57:goto L19d88f3;case 58:case 59:goto L19d88d2;case 60:goto L19d8944;case 61:goto L19d88d2;case 62:goto L19d8a5d;case 63:goto L19d88d2;case 64:goto L19d8d4d;case 65:goto L19d8ca2;case 66:goto L19d8c57;case 67:goto L19d8c3a;case 68:case 69:goto L19d8ca2;case 70:goto L19d8cd9;case 71:goto L19d8ca2;case 72:goto L19d8c67;case 73:goto L19ddd36;case 74:goto L19ddc76;case 75:goto L19ddc1b;case 76:goto L19ddd51;case 77:goto L19ddd00;case 78:goto L19de037;case 79:goto L19ddf6c;case 80:goto L19ddf04;case 81:goto L19de055;case 82:goto L19de002;default:BADJMP(0x19d5ae4,esi);}
L19d5aeb:;
x0=v_q(M64(esp,1016));
M64(esp,648)=v_lo64(x0);
ecx=M32(esp,652);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,648);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
esi=eax*0x5bd1e995u;
CP(0x19d5b32)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
edi=M32(esp,56);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edx=ecx*0x5bd1e995u;
M32(esp,28)=edx;
goto L19d5c9a;
L19d5b57:;
x0=v_q(M64(esp,1016));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,968)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,972);
M32(esp,52)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){edx=ecx;}
ecx=M32(esp,36);
esi=edx;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi^eax;
esi=esi^edx;
M32(esp,972)=edi;
M32(esp,976)=esi;
CP(0x19d5bb7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=eax;
eax=M32(esp,52);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
ecx=eax*0x466f45du;
eax=edi*0x127409fu;
edi=M32(esp,56);
ecx=ecx^eax;
eax=esi*0x4f9ffb7u;
esi=M32(esp,60);
ecx=ecx^eax;
eax=0x1u;
M32(esp,28)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
goto L19d5cb4;
L19d5c01:;
ecx=M32(esp,36);
CP(0x19d5c0a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
esi=eax;
ecx=(ecx+12);
CP(0x19d5c18)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,28)=eax;
edx=0x1u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,28);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
esi=eax;
goto L19d5cb4;
L19d5c3d:;
esi=M32(esp,60);
ecx=(esi+24);
CP(0x19d5c49)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
M32(esp,28)=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,52);
goto L19d5caf;
L19d5c63:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19d5c73;
L19d5c6c:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,84);
L19d5c73:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
esi=eax*0xc2b2ae35u;
CP(0x19d5c8f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
M32(esp,28)=ecx;
L19d5c9a:;
esi=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,28);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
L19d5caf:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L19d5cb4:;
M32(esp,28)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d5d47;}
L19d5cc0:;
eax=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d5ce9;}
L19d5ccf:;

L19d5cd0:;
esi=eax;
M32(esp,28)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5cd0;}
L19d5ce5:;
esi=M32(esp,60);
L19d5ce9:;
edx=M32(esp,28);
eax=M32(esp,40);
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
edx=M32(esp,40);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d5d3b;}
L19d5d21:;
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
L19d5d3b:;
M32(edi,12)=0x0u;
goto L19d5d8d;
L19d5d47:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d5d74;}
L19d5d55:;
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
L19d5d74:;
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
L19d5d8d:;
eax=M32(esp,136);
ecx=M32(esp,140);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,144);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,148);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,148),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d5de7;}
L19d5dc5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d5de7;}
L19d5dcb:;
eax=M32(esp,136);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d5de7;}
L19d5dd8:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19d5de4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19d5de4:;
esp=esp+0x4u;
L19d5de7:;
ecx=(esi+24);
CP(0x19d5def)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,16);
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,88);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,52)=ecx;
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d5e6b;}
L19d5e11:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d5e6b;}
L19d5e1b:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d5e6b;}
L19d5e27:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19d5e33)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
edi=edx;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19d5e48:;
eax=M32(esp,88);
edx=ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d5e64)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
L19d5e6b:;
esi=M32(edx,28);
edi=M32(esp,16);
M32(esp,28)=esi;
goto L19cb3b4;
L19d5e7b:;
eax=M32(esp,20);
ecx=(edx+16);
esi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
M32(esp,84)=eax;
CP(0x19d5ea3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+16);
CP(0x19d5eab)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edx=M32(esp,20);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(eax+esi*4,0);
eax=M32(edi,24);
M32(esp,128)=ecx;
M32(eax,12)=edx;
eax=M32(esp,68);
M32(esp,288)=ecx;
eax=M32(eax,12);
M32(esp,96)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,84));
ecx=M32(esp,16);
esi=(u8)eax;
ecx=ecx+0x14u;
M8(esp,75)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
edi=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x18u;
M8(esp,27)=(u8)eax;
M32(esp,32)=edi;
CP(0x19d5efd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,92)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d5f27;}
L19d5f0d:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d5f27;}
L19d5f18:;
ecx=M32(esp,16);
edx=eax;
CP(0x19d5f23)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19d5f4e;
L19d5f27:;
ecx=M32(esp,16);
eax=(edi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19d5f3d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
edi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19d5f4e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1304;}
L19d5f56:;
edx=M32(esp,92);
eax=M8(esp,27);
ecx=M32(esp,32);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d5f79)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(esp,16);
M8(edi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=M32(esp,96);
M8(edi,3)=0x0u;
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,75));
M8(edi,4)=(u8)eax;
eax=M32(esp,288);
eax=(eax&0xffffff00u)|(u8)(M8(eax,87));
M8(edi,5)=(u8)eax;
eax=(esp+288);
esp-=4;M32(esp,0)=eax;
M8(edi,6)=0x0u;
CP(0x19d5fc1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d5fde;}
L19d5fc5:;
eax=(edi+36);

L19d5fd0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d5fd0;}
L19d5fde:;
eax=M32(esp,84);
esi=0;
M32(esp,84)=esi;
M32(eax,0)=edi;
M32(eax,12)=0x7u;
eax=M32(esp,128);
{u8 a=M8(eax,84),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19dd54c;}
L19d6002:;
edx=(edi+24);
M32(esp,108)=edx;

L19d6010:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d615c;}
L19d602e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d6049;}
L19d6033:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
ecx=M32(esp,68);
eax=eax+eax;
x0=MV(ecx+eax*8,24);
goto L19d616c;
L19d6049:;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(u8)ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
ecx=(esi+20);
CP(0x19d6062)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,92)=eax;
eax=(esi+60);
esi=M32(eax,0);
M32(esp,96)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d608b;}
L19d6073:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d608b;}
L19d6078:;
if((fa==fb)){goto L19d6149;}
L19d607e:;
ecx=(esi+16);
esi=M32(ecx,0);
M32(esp,96)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d6073;}
L19d608b:;
esi=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
M8(esp,75)=(u8)eax;
CP(0x19d609e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f48u,0);
ecx=esi;
M32(esp,32)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d60b8;}
L19d60af:;
CP(0x19d60b4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19d60da;
L19d60b8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x40u;
edx=(eax+312);
CP(0x19d60c9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
esi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19d60da:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1304;}
L19d60e2:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6103)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,16);
M8(esi,2)=0xbu;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
M8(esi,3)=0x0u;
M32(esi,4)=edi;
eax=M32(ecx,0);
M32(esi,16)=eax;
M32(ecx,0)=esi;
ecx=M32(esp,92);
eax=(ecx+1352);
M32(esi,8)=eax;
eax=M32(ecx,1364);
M32(esi,12)=eax;
M32(eax,8)=esi;
M32(ecx,1364)=esi;
L19d6149:;
edx=M32(esp,108);
M32(edx,0)=esi;
esi=M32(esp,84);
M32(edx,12)=0xbu;
goto L19d616f;
L19d615c:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
x0=MV(eax,0);
L19d616c:;
MV(edx,0)=x0;
L19d616f:;
eax=M32(esp,128);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,84)=esi;
M32(esp,108)=edx;
eax=M8(eax,84);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d6010;}
L19d618e:;
goto L19dd54c;
L19d6193:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
edi=M32(edx,4);
edx=edx+0x8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,88)=eax;
eax=eax+esi;
M32(esp,36)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,44)=ecx;
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
M32(esp,56)=ecx;
M32(esp,20)=edx;
eax=M32(ecx,12);
M32(esp,60)=edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6a01;}
L19d61e7:;
esi=M32(ecx,0);
ecx=(esi+24);
CP(0x19d61f1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19d6201)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,32)=eax;
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
edx=M32(esi,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6254;}
L19d6225:;
ecx=M32(esp,60);
eax=M32(esi,16);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6254;}
L19d6230:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6254;}
L19d6236:;
ecx=M32(esp,56);
eax=M32(esp,36);
edi=M32(esp,28);
x0=MV(ecx,0);
MV(eax,16)=x0;
x0=MV(esi,0);
MV(eax,0)=x0;
goto L19d7892;
L19d6254:;
edi=M32(esp,56);
{u32 a=edx,b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d6464;}
L19d6264:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
CP(0x19d626e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6464;}
L19d6276:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
CP(0x19d6280)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d6464;}
L19d628a:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6296)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d62a1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,56);
edi=eax;
M32(esp,32)=edi;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19d62b5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19d62c1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d62cb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d62e7:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d62f8;}
L19d62f3:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d630b;}
L19d62f8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6306;}
L19d62ff:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d62e7;
L19d6306:;
edi=0x29b20e0u;
L19d630b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d63e7;}
L19d6315:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d631d:;
esi=M32(esp,60);
L19d6321:;
edi=M32(esp,56);
L19d6325:;
x0=MV(edi,0);
eax=M32(esp,36);
edx=M32(esp,16);
ecx=M32(esp,44);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
MV(eax,16)=x0;
M32(edx,52)=ecx;
eax=M32(edx,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19d634a:;
M32(esp,84)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e190b;}
L19d6357:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d68c9;}
L19d6363:;
ecx=M32(esi,12);
eax=ecx;
edx=M32(edi,0);
M32(esp,48)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d68a3;}
L19d6377:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d654b;}
L19d6380:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6654;}
L19d6389:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19d6397)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d63a1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d63c0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d63d5;}
L19d63cc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6472;}
L19d63d5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d646d;}
L19d63e0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d63c0;
L19d63e7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d631d;}
L19d63ef:;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d631d;}
L19d63f9:;
ecx=M32(edi,0);
ecx=ecx+0x18u;
CP(0x19d6403)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=eax;
eax=M32(edi,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M8(eax,5);
edi=edi&ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19d631d;}
L19d641f:;
eax=M32(edi,28);
esi=M32(esp,60);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6321;}
L19d6431:;
eax=M32(edi,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6321;}
L19d643c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6321;}
L19d6446:;
eax=M32(esp,56);
x0=MV(eax,0);
eax=M32(esp,36);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=M32(esp,28);
MV(eax,0)=x0;
goto L19d7892;
L19d6464:;
esi=M32(esp,60);
goto L19d6325;
L19d646d:;
edi=0x29b20e0u;
L19d6472:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6494;}
L19d647a:;
ecx=M32(esp,48);
ecx=(ecx+24);
CP(0x19d6486)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19d6494:;
edx=M32(esp,48);
L19d6498:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d69a8;}
L19d64a2:;
esi=(edx+16);
ecx=esi;
CP(0x19d64ac)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d69a8;}
L19d64b4:;
ecx=esi;
CP(0x19d64bb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d69a8;}
L19d64c5:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d64d1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d64dc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19d64e7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19d64f3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d6501)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,44)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,44);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19d6520:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6539;}
L19d652c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d68b2;}
L19d6539:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d68ad;}
L19d6544:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d6520;
L19d654b:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d6654;}
L19d656b:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d6588;}
L19d6573:;
ecx=(edx+20);
CP(0x19d657b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19d6472;
L19d6588:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19d6596)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d646d;}
L19d65a1:;
x0=v_q(M64(esp,112));
ecx=M32(esp,32);
M64(esp,656)=v_lo64(x0);
edx=M32(esp,660);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,656);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
CP(0x19d65e5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
x1=v_q(M64(esp,112));
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,40)=eax;
edi=M32(esp,40);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L19d6623:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6642;}
L19d662f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d6472;}
L19d6642:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d646d;}
L19d664d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d6623;
L19d6654:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d67f4;}
L19d6660:;
switch(eax){case 0:goto L19d67d1;case 1:goto L19d66e5;case 2:goto L19d6667;case 3:goto L19d67f4;case 4:goto L19d679c;case 5:goto L19d6472;case 6:goto L19d6876;case 7:goto L19d6867;case 8:goto L19d6852;case 9:goto L19d6876;case 10:goto L19d70d5;case 11:goto L19d6fe2;case 12:goto L19d6f64;case 13:goto L19d70f8;case 14:goto L19d70a0;case 15:goto L19d6d6a;case 16:goto L19d717f;case 17:goto L19d7170;case 18:goto L19d715b;case 19:goto L19d717f;case 20:goto L19d7672;case 21:goto L19d7586;case 22:goto L19d7508;case 23:goto L19d7695;case 24:goto L19d763d;case 25:goto L19d7314;case 26:goto L19d771b;case 27:goto L19d770c;case 28:goto L19d76f7;case 29:goto L19d771b;case 30:goto L19d83d1;case 31:goto L19d83e8;case 32:goto L19d8432;case 33:goto L19d8409;case 34:case 35:goto L19d83e8;case 36:goto L19d845a;case 37:goto L19d83e8;case 38:goto L19d856d;case 39:goto L19d83e8;case 40:goto L19d872d;case 41:goto L19d87d4;case 42:goto L19d8786;case 43:goto L19d874d;case 44:case 45:goto L19d87d4;case 46:goto L19d880c;case 47:goto L19d87d4;case 48:goto L19d8799;case 49:goto L19d88be;case 50:goto L19d88d2;case 51:goto L19d891c;case 52:goto L19d88f3;case 53:case 54:goto L19d88d2;case 55:goto L19d8944;case 56:goto L19d88d2;case 57:goto L19d8a5d;case 58:goto L19d88d2;case 59:goto L19d8d4d;case 60:goto L19d8ca2;case 61:goto L19d8c57;case 62:goto L19d8c3a;case 63:case 64:goto L19d8ca2;case 65:goto L19d8cd9;case 66:goto L19d8ca2;case 67:goto L19d8c67;case 68:goto L19ddd36;case 69:goto L19ddc76;case 70:goto L19ddc1b;case 71:goto L19ddd51;case 72:goto L19ddd00;case 73:goto L19de037;case 74:goto L19ddf6c;case 75:goto L19ddf04;case 76:goto L19de055;case 77:goto L19de002;default:BADJMP(0x19d6660,eax);}
L19d6667:;
x0=v_q(M64(esi,0));
M64(esp,664)=v_lo64(x0);
ecx=M32(esp,668);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,664);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0x5bd1e995u;
CP(0x19d66a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,40)=eax;
edi=M32(esp,40);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L19d6833;
L19d66e5:;
x0=v_q(M64(esi,0));
ecx=0;
edi=M32(esi,8);
M64(esp,504)=v_lo64(x0);
eax=M32(esp,504);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,508);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=edi;
edx=edx^eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=ecx;
M32(esp,92)=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^edi;
eax=eax^ecx;
M32(esp,504)=edx;
ecx=M32(esp,48);
ecx=ecx+0x18u;
M32(esp,32)=eax;
M32(esp,508)=eax;
M32(esp,512)=esi;
CP(0x19d675f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
esi=esi*0x4f9ffb7u;
eax=M32(esp,32)*0x127409fu;
edx=0x1u;
esi=esi^eax;
eax=M32(esp,92)*0x466f45du;
esi=esi^eax;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,40)=esi;
edi=esi;
goto L19d6833;
L19d679c:;
ecx=(edx+24);
CP(0x19d67a4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19d67b4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19d6833;
L19d67d1:;
ecx=(edx+24);
CP(0x19d67d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19d6837;
L19d67f4:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19d6816)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx^esi;
edi=edi&ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19d6833:;
esi=M32(esp,60);
L19d6837:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6888;}
L19d6846:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d6876;}
L19d684b:;
switch(ecx){case 0:goto L19d6472;case 1:goto L19d6876;case 2:goto L19d6867;case 3:goto L19d6852;case 4:goto L19d6876;case 5:goto L19d70d5;case 6:goto L19d6fe2;case 7:goto L19d6f64;case 8:goto L19d70f8;case 9:goto L19d70a0;case 10:goto L19d6d6a;case 11:goto L19d717f;case 12:goto L19d7170;case 13:goto L19d715b;case 14:goto L19d717f;case 15:goto L19d7672;case 16:goto L19d7586;case 17:goto L19d7508;case 18:goto L19d7695;case 19:goto L19d763d;case 20:goto L19d7314;case 21:goto L19d771b;case 22:goto L19d770c;case 23:goto L19d76f7;case 24:goto L19d771b;case 25:goto L19d83d1;case 26:goto L19d83e8;case 27:goto L19d8432;case 28:goto L19d8409;case 29:case 30:goto L19d83e8;case 31:goto L19d845a;case 32:goto L19d83e8;case 33:goto L19d856d;case 34:goto L19d83e8;case 35:goto L19d872d;case 36:goto L19d87d4;case 37:goto L19d8786;case 38:goto L19d874d;case 39:case 40:goto L19d87d4;case 41:goto L19d880c;case 42:goto L19d87d4;case 43:goto L19d8799;case 44:goto L19d88be;case 45:goto L19d88d2;case 46:goto L19d891c;case 47:goto L19d88f3;case 48:case 49:goto L19d88d2;case 50:goto L19d8944;case 51:goto L19d88d2;case 52:goto L19d8a5d;case 53:goto L19d88d2;case 54:goto L19d8d4d;case 55:goto L19d8ca2;case 56:goto L19d8c57;case 57:goto L19d8c3a;case 58:case 59:goto L19d8ca2;case 60:goto L19d8cd9;case 61:goto L19d8ca2;case 62:goto L19d8c67;case 63:goto L19ddd36;case 64:goto L19ddc76;case 65:goto L19ddc1b;case 66:goto L19ddd51;case 67:goto L19ddd00;case 68:goto L19de037;case 69:goto L19ddf6c;case 70:goto L19ddf04;case 71:goto L19de055;case 72:goto L19de002;default:BADJMP(0x19d684b,ecx);}
L19d6852:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d6472;}
L19d6865:;
goto L19d6888;
L19d6867:;
edx=esi;
ecx=(edi+16);
CP(0x19d6871)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19d6880;
L19d6876:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d6880:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d6472;}
L19d6888:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6899;}
L19d6892:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d6837;
L19d6899:;
edi=0x29b20e0u;
goto L19d6494;
L19d68a3:;
edi=0x29b20e0u;
goto L19d6498;
L19d68ad:;
ecx=0x29b20e0u;
L19d68b2:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d69a0;}
L19d68bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d69a8;}
L19d68c4:;
goto L19d6982;
L19d68c9:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d68f0;}
L19d68ce:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d68e9;}
L19d68d3:;
ecx=(edx+20);
CP(0x19d68db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(edi,12);
edi=M32(ecx+eax*4,1496);
goto L19d68fc;
L19d68e9:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19d68f5;
L19d68f0:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19d68f5:;
CP(0x19d68fa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L19d68fc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6973;}
L19d6904:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6910)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d691b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19d6927)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d6935)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,44)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19d6950:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6965;}
L19d695c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6978;}
L19d6965:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6973;}
L19d696c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d6950;
L19d6973:;
ecx=0x29b20e0u;
L19d6978:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e18fa;}
L19d6982:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa==fb)){goto L19d69b8;}
L19d698c:;
eax=M32(esp,84);
edi=ecx;
edx=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=edi;
goto L19d634a;
L19d69a0:;
eax=M32(esp,108);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d69a8:;
eax=M32(esp,36);
x0=MV(edi,0);
esi=M32(esp,60);
MV(eax,0)=x0;
goto L19d69ce;
L19d69b8:;
edx=M32(esp,36);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d69cb)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19d69ce:;
eax=M32(esp,16);
edx=M32(esp,20);
edi=M32(eax,28);
ecx=M8(eax,52);
eax=M32(edx-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(edx-0x8u,0)=ecx;
ecx=M32(esp,88);
{u32 a=M32(ecx+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e132d;}
L19d69fc:;
goto L19d7892;
L19d6a01:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6a17;}
L19d6a06:;
ecx=M32(ecx,0);
ecx=ecx+eax;
CP(0x19d6a0f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,40)=eax;
goto L19d6a37;
L19d6a17:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6a23)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esp,56);
eax=M32(eax,12);
esi=M32(ecx+eax*4,1496);
M32(esp,40)=esi;
L19d6a37:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6b88;}
L19d6a3f:;
{u8 a=M8(esi,3),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d6afd;}
L19d6a49:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6a55)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1376);
CP(0x19d6a60)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+24);
M32(esp,96)=eax;
CP(0x19d6a6c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d6a7a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,40);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
edx=eax;
M32(esp,32)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L19d6a96:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6aab;}
L19d6aa2:;
eax=M32(esp,96);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6abe;}
L19d6aab:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6ab9;}
L19d6ab2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19d6a96;
L19d6ab9:;
edx=0x29b20e0u;
L19d6abe:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6ace;}
L19d6ac4:;
esi=M32(esp,40);
{u32 t=(esi+3),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19d6afd;
L19d6ace:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6af9;}
L19d6ad2:;
eax=M32(esp,56);
ecx=M32(esp,16);
x0=MV(eax,0);
eax=M32(esp,36);
MV(eax,16)=x0;
x0=MV(edx,0);
MV(eax,0)=x0;
eax=M32(edi,0);
M32(ecx,68)=eax;
L19d6af0:;
edi=M32(esp,28);
goto L19d7892;
L19d6af9:;
esi=M32(esp,40);
L19d6afd:;
{u8 a=M8(esi,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d6b88;}
L19d6b07:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6b13)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d6b1e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d6b2c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d6b36)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,40);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d6b52:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6b63;}
L19d6b5e:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6b76;}
L19d6b63:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6b71;}
L19d6b6a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d6b52;
L19d6b71:;
edi=0x29b20e0u;
L19d6b76:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6c47;}
L19d6b80:;
eax=M32(esp,40);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d6b88:;
esi=M32(esp,56);
eax=M32(esp,36);
ecx=M32(esp,20);
x0=MV(esi,0);
MV(eax,16)=x0;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19d6ba6:;
M32(esp,84)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e196b;}
L19d6bb3:;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d776e;}
L19d6bbf:;
edx=M32(esi,0);
esi=M32(esp,60);
M32(esp,48)=edx;
ecx=M32(esi,12);
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d7748;}
L19d6bd7:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d73ec;}
L19d6be0:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d74f5;}
L19d6be9:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19d6bf7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d6c01)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d6c20:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6c35;}
L19d6c2c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7314;}
L19d6c35:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d730f;}
L19d6c40:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d6c20;
L19d6c47:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6b88;}
L19d6c4f:;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6b88;}
L19d6c59:;
ecx=M32(edi,0);
eax=M32(esp,44);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M8(ecx,5);
ecx=ecx+0x18u;
edi=edi&eax;
CP(0x19d6c70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,60);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=M32(edx,28);
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6cb1;}
L19d6c86:;
eax=M32(edx,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6cb1;}
L19d6c8d:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6cb1;}
L19d6c93:;
eax=M32(esp,56);
edi=M32(esp,28);
x0=MV(eax,0);
eax=M32(esp,36);
MV(eax,16)=x0;
x0=MV(edx,0);
MV(eax,0)=x0;
goto L19d7892;
L19d6cb1:;
ecx=M32(esp,56);
eax=M32(esp,36);
edx=M32(esp,16);
x0=MV(ecx,0);
MV(eax,16)=x0;
M32(edx,52)=edi;
eax=M32(edx,24);
edi=M32(esp,20);
M32(eax,12)=edi;
eax=0;
L19d6cd3:;
M32(esp,84)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1934;}
L19d6ce0:;
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d71d2;}
L19d6cec:;
edx=M32(ecx,0);
ecx=M32(esi,12);
eax=ecx;
M32(esp,48)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d71ac;}
L19d6d00:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d6e42;}
L19d6d09:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6f51;}
L19d6d12:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19d6d20)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d6d2a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d6d46:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6d57;}
L19d6d52:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6d6a;}
L19d6d57:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6d65;}
L19d6d5e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d6d46;
L19d6d65:;
edi=0x29b20e0u;
L19d6d6a:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6d8c;}
L19d6d72:;
ecx=M32(esp,48);
ecx=(ecx+24);
CP(0x19d6d7e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19d6d8c:;
edx=M32(esp,48);
L19d6d90:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d72b6;}
L19d6d9a:;
esi=(edx+16);
ecx=esi;
CP(0x19d6da4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d72b6;}
L19d6dac:;
ecx=esi;
CP(0x19d6db3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d72b6;}
L19d6dbd:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d6dc9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d6dd4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19d6ddf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19d6deb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d6df9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,44)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,44);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19d6e17:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6e30;}
L19d6e23:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d71bb;}
L19d6e30:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d71b6;}
L19d6e3b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d6e17;
L19d6e42:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d6f51;}
L19d6e62:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d6e7f;}
L19d6e6a:;
ecx=(edx+20);
CP(0x19d6e72)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19d6d6a;
L19d6e7f:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19d6e8d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d6d65;}
L19d6e98:;
x0=v_q(M64(esp,112));
ecx=M32(esp,32);
M64(esp,672)=v_lo64(x0);
edx=M32(esp,676);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,672);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
CP(0x19d6edc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
x1=v_q(M64(esp,112));
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,76)=eax;
edi=M32(esp,76);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;

L19d6f20:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d6f3f;}
L19d6f2c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d6d6a;}
L19d6f3f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d6d65;}
L19d6f4a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d6f20;
L19d6f51:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d70f8;}
L19d6f5d:;
switch(eax){case 0:goto L19d70d5;case 1:goto L19d6fe2;case 2:goto L19d6f64;case 3:goto L19d70f8;case 4:goto L19d70a0;case 5:goto L19d6d6a;case 6:goto L19d717f;case 7:goto L19d7170;case 8:goto L19d715b;case 9:goto L19d717f;case 10:goto L19d7672;case 11:goto L19d7586;case 12:goto L19d7508;case 13:goto L19d7695;case 14:goto L19d763d;case 15:goto L19d7314;case 16:goto L19d771b;case 17:goto L19d770c;case 18:goto L19d76f7;case 19:goto L19d771b;case 20:goto L19d83d1;case 21:goto L19d83e8;case 22:goto L19d8432;case 23:goto L19d8409;case 24:case 25:goto L19d83e8;case 26:goto L19d845a;case 27:goto L19d83e8;case 28:goto L19d856d;case 29:goto L19d83e8;case 30:goto L19d872d;case 31:goto L19d87d4;case 32:goto L19d8786;case 33:goto L19d874d;case 34:case 35:goto L19d87d4;case 36:goto L19d880c;case 37:goto L19d87d4;case 38:goto L19d8799;case 39:goto L19d88be;case 40:goto L19d88d2;case 41:goto L19d891c;case 42:goto L19d88f3;case 43:case 44:goto L19d88d2;case 45:goto L19d8944;case 46:goto L19d88d2;case 47:goto L19d8a5d;case 48:goto L19d88d2;case 49:goto L19d8d4d;case 50:goto L19d8ca2;case 51:goto L19d8c57;case 52:goto L19d8c3a;case 53:case 54:goto L19d8ca2;case 55:goto L19d8cd9;case 56:goto L19d8ca2;case 57:goto L19d8c67;case 58:goto L19ddd36;case 59:goto L19ddc76;case 60:goto L19ddc1b;case 61:goto L19ddd51;case 62:goto L19ddd00;case 63:goto L19de037;case 64:goto L19ddf6c;case 65:goto L19ddf04;case 66:goto L19de055;case 67:goto L19de002;default:BADJMP(0x19d6f5d,eax);}
L19d6f64:;
x0=v_q(M64(esi,0));
M64(esp,680)=v_lo64(x0);
ecx=M32(esp,684);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,680);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0x5bd1e995u;
CP(0x19d6fa5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,76)=eax;
edi=M32(esp,76);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L19d7137;
L19d6fe2:;
x0=v_q(M64(esi,0));
eax=0;
edi=M32(esi,8);
M64(esp,516)=v_lo64(x0);
edx=M32(esp,516);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,520);
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=edi;
eax=eax^edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,32)=eax;
esi=esi^edi;
M32(esp,516)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,524)=esi;
ecx=M32(esp,48);
ecx=ecx+0x18u;
M32(esp,92)=eax;
M32(esp,520)=eax;
CP(0x19d705b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,32)*0x466f45du;
M32(esp,76)=eax;
eax=esi*0x4f9ffb7u;
esi=M32(esp,76);
esi=esi^eax;
eax=M32(esp,92)*0x127409fu;
esi=esi^eax;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,76)=esi;
edi=esi;
goto L19d7137;
L19d70a0:;
ecx=(edx+24);
CP(0x19d70a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19d70b8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19d7137;
L19d70d5:;
ecx=(edx+24);
CP(0x19d70dd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19d7140;
L19d70f8:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19d711a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx^esi;
edi=edi&ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19d7137:;
esi=M32(esp,60);

L19d7140:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d7191;}
L19d714f:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d717f;}
L19d7154:;
switch(ecx){case 0:goto L19d6d6a;case 1:goto L19d717f;case 2:goto L19d7170;case 3:goto L19d715b;case 4:goto L19d717f;case 5:goto L19d7672;case 6:goto L19d7586;case 7:goto L19d7508;case 8:goto L19d7695;case 9:goto L19d763d;case 10:goto L19d7314;case 11:goto L19d771b;case 12:goto L19d770c;case 13:goto L19d76f7;case 14:goto L19d771b;case 15:goto L19d83d1;case 16:goto L19d83e8;case 17:goto L19d8432;case 18:goto L19d8409;case 19:case 20:goto L19d83e8;case 21:goto L19d845a;case 22:goto L19d83e8;case 23:goto L19d856d;case 24:goto L19d83e8;case 25:goto L19d872d;case 26:goto L19d87d4;case 27:goto L19d8786;case 28:goto L19d874d;case 29:case 30:goto L19d87d4;case 31:goto L19d880c;case 32:goto L19d87d4;case 33:goto L19d8799;case 34:goto L19d88be;case 35:goto L19d88d2;case 36:goto L19d891c;case 37:goto L19d88f3;case 38:case 39:goto L19d88d2;case 40:goto L19d8944;case 41:goto L19d88d2;case 42:goto L19d8a5d;case 43:goto L19d88d2;case 44:goto L19d8d4d;case 45:goto L19d8ca2;case 46:goto L19d8c57;case 47:goto L19d8c3a;case 48:case 49:goto L19d8ca2;case 50:goto L19d8cd9;case 51:goto L19d8ca2;case 52:goto L19d8c67;case 53:goto L19ddd36;case 54:goto L19ddc76;case 55:goto L19ddc1b;case 56:goto L19ddd51;case 57:goto L19ddd00;case 58:goto L19de037;case 59:goto L19ddf6c;case 60:goto L19ddf04;case 61:goto L19de055;case 62:goto L19de002;default:BADJMP(0x19d7154,ecx);}
L19d715b:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d6d6a;}
L19d716e:;
goto L19d7191;
L19d7170:;
edx=esi;
ecx=(edi+16);
CP(0x19d717a)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19d7189;
L19d717f:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d7189:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d6d6a;}
L19d7191:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d71a2;}
L19d719b:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d7140;
L19d71a2:;
edi=0x29b20e0u;
goto L19d6d8c;
L19d71ac:;
edi=0x29b20e0u;
goto L19d6d90;
L19d71b6:;
ecx=0x29b20e0u;
L19d71bb:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d72ae;}
L19d71c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d72b6;}
L19d71cd:;
goto L19d7292;
L19d71d2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d71fd;}
L19d71d7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d71f6;}
L19d71dc:;
ecx=(edx+20);
CP(0x19d71e4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esp,56);
eax=M32(eax,12);
edi=M32(ecx+eax*4,1496);
goto L19d7209;
L19d71f6:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
goto L19d7202;
L19d71fd:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
L19d7202:;
CP(0x19d7207)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L19d7209:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7283;}
L19d7211:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d721d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d7228)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19d7234)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d7242)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,44)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19d7260:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d7275;}
L19d726c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7288;}
L19d7275:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7283;}
L19d727c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d7260;
L19d7283:;
ecx=0x29b20e0u;
L19d7288:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e1923;}
L19d7292:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa==fb)){goto L19d72c6;}
L19d729c:;
eax=M32(esp,84);
edx=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=ecx;
goto L19d6cd3;
L19d72ae:;
eax=M32(esp,108);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d72b6:;
eax=M32(esp,36);
x0=MV(edi,0);
esi=M32(esp,60);
MV(eax,0)=x0;
goto L19d72dc;
L19d72c6:;
edx=M32(esp,36);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d72d9)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19d72dc:;
eax=M32(esp,16);
edx=M32(esp,20);
edi=M32(eax,28);
ecx=M8(eax,52);
eax=M32(edx-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(edx-0x8u,0)=ecx;
ecx=M32(esp,88);
{u32 a=M32(ecx+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e133d;}
L19d730a:;
goto L19d7892;
L19d730f:;
edi=0x29b20e0u;
L19d7314:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7336;}
L19d731c:;
ecx=M32(esp,48);
ecx=(ecx+24);
CP(0x19d7328)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19d7336:;
edx=M32(esp,48);
L19d733a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d7850;}
L19d7344:;
esi=(edx+16);
ecx=esi;
CP(0x19d734e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7850;}
L19d7356:;
ecx=esi;
CP(0x19d735d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d7850;}
L19d7367:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d7373)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d737e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19d7389)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19d7395)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d73a3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,44)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,44);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19d73c1:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d73da;}
L19d73cd:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7757;}
L19d73da:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7752;}
L19d73e5:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d73c1;
L19d73ec:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d74f5;}
L19d740c:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7429;}
L19d7414:;
ecx=(edx+20);
CP(0x19d741c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19d7314;
L19d7429:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19d7437)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d730f;}
L19d7442:;
x0=v_q(M64(esp,112));
ecx=M32(esp,32);
M64(esp,688)=v_lo64(x0);
edx=M32(esp,692);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,688);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
CP(0x19d7486)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
x1=v_q(M64(esp,112));
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,40)=eax;
edi=M32(esp,40);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L19d74c4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d74e3;}
L19d74d0:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d7314;}
L19d74e3:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d730f;}
L19d74ee:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d74c4;
L19d74f5:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d7695;}
L19d7501:;
switch(eax){case 0:goto L19d7672;case 1:goto L19d7586;case 2:goto L19d7508;case 3:goto L19d7695;case 4:goto L19d763d;case 5:goto L19d7314;case 6:goto L19d771b;case 7:goto L19d770c;case 8:goto L19d76f7;case 9:goto L19d771b;case 10:goto L19d83d1;case 11:goto L19d83e8;case 12:goto L19d8432;case 13:goto L19d8409;case 14:case 15:goto L19d83e8;case 16:goto L19d845a;case 17:goto L19d83e8;case 18:goto L19d856d;case 19:goto L19d83e8;case 20:goto L19d872d;case 21:goto L19d87d4;case 22:goto L19d8786;case 23:goto L19d874d;case 24:case 25:goto L19d87d4;case 26:goto L19d880c;case 27:goto L19d87d4;case 28:goto L19d8799;case 29:goto L19d88be;case 30:goto L19d88d2;case 31:goto L19d891c;case 32:goto L19d88f3;case 33:case 34:goto L19d88d2;case 35:goto L19d8944;case 36:goto L19d88d2;case 37:goto L19d8a5d;case 38:goto L19d88d2;case 39:goto L19d8d4d;case 40:goto L19d8ca2;case 41:goto L19d8c57;case 42:goto L19d8c3a;case 43:case 44:goto L19d8ca2;case 45:goto L19d8cd9;case 46:goto L19d8ca2;case 47:goto L19d8c67;case 48:goto L19ddd36;case 49:goto L19ddc76;case 50:goto L19ddc1b;case 51:goto L19ddd51;case 52:goto L19ddd00;case 53:goto L19de037;case 54:goto L19ddf6c;case 55:goto L19ddf04;case 56:goto L19de055;case 57:goto L19de002;default:BADJMP(0x19d7501,eax);}
L19d7508:;
x0=v_q(M64(esi,0));
M64(esp,696)=v_lo64(x0);
ecx=M32(esp,700);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,696);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0x5bd1e995u;
CP(0x19d7549)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edx=eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edi;
M32(esp,40)=eax;
edi=M32(esp,40);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
eax=ecx*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L19d76d4;
L19d7586:;
x0=v_q(M64(esi,0));
ecx=0;
edi=M32(esi,8);
M64(esp,528)=v_lo64(x0);
eax=M32(esp,528);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,532);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=edi;
edx=edx^eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=ecx;
M32(esp,92)=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^edi;
eax=eax^ecx;
M32(esp,528)=edx;
ecx=M32(esp,48);
ecx=ecx+0x18u;
M32(esp,32)=eax;
M32(esp,532)=eax;
M32(esp,536)=esi;
CP(0x19d7600)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
esi=esi*0x4f9ffb7u;
eax=M32(esp,32)*0x127409fu;
edx=0x1u;
esi=esi^eax;
eax=M32(esp,92)*0x466f45du;
esi=esi^eax;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,40)=esi;
edi=esi;
goto L19d76d4;
L19d763d:;
ecx=(edx+24);
CP(0x19d7645)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19d7655)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19d76d4;
L19d7672:;
ecx=(edx+24);
CP(0x19d767a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19d76e0;
L19d7695:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19d76b7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,48);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx^esi;
edi=edi&ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19d76d4:;
esi=M32(esp,60);

L19d76e0:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d772d;}
L19d76eb:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d771b;}
L19d76f0:;
switch(ecx){case 0:goto L19d7314;case 1:goto L19d771b;case 2:goto L19d770c;case 3:goto L19d76f7;case 4:goto L19d771b;case 5:goto L19d83d1;case 6:goto L19d83e8;case 7:goto L19d8432;case 8:goto L19d8409;case 9:case 10:goto L19d83e8;case 11:goto L19d845a;case 12:goto L19d83e8;case 13:goto L19d856d;case 14:goto L19d83e8;case 15:goto L19d872d;case 16:goto L19d87d4;case 17:goto L19d8786;case 18:goto L19d874d;case 19:case 20:goto L19d87d4;case 21:goto L19d880c;case 22:goto L19d87d4;case 23:goto L19d8799;case 24:goto L19d88be;case 25:goto L19d88d2;case 26:goto L19d891c;case 27:goto L19d88f3;case 28:case 29:goto L19d88d2;case 30:goto L19d8944;case 31:goto L19d88d2;case 32:goto L19d8a5d;case 33:goto L19d88d2;case 34:goto L19d8d4d;case 35:goto L19d8ca2;case 36:goto L19d8c57;case 37:goto L19d8c3a;case 38:case 39:goto L19d8ca2;case 40:goto L19d8cd9;case 41:goto L19d8ca2;case 42:goto L19d8c67;case 43:goto L19ddd36;case 44:goto L19ddc76;case 45:goto L19ddc1b;case 46:goto L19ddd51;case 47:goto L19ddd00;case 48:goto L19de037;case 49:goto L19ddf6c;case 50:goto L19ddf04;case 51:goto L19de055;case 52:goto L19de002;default:BADJMP(0x19d76f0,ecx);}
L19d76f7:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d7314;}
L19d770a:;
goto L19d772d;
L19d770c:;
edx=esi;
ecx=(edi+16);
CP(0x19d7716)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19d7725;
L19d771b:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d7725:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7314;}
L19d772d:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d773e;}
L19d7737:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19d76e0;
L19d773e:;
edi=0x29b20e0u;
goto L19d7336;
L19d7748:;
edi=0x29b20e0u;
goto L19d733a;
L19d7752:;
ecx=0x29b20e0u;
L19d7757:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7848;}
L19d7761:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7850;}
L19d7769:;
goto L19d7832;
L19d776e:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d7799;}
L19d7773:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d7792;}
L19d7778:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d7784)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esi,12);
edi=M32(ecx+eax*4,1496);
goto L19d77a5;
L19d7792:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d779e;
L19d7799:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d779e:;
CP(0x19d77a3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L19d77a5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7823;}
L19d77ad:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d77b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19d77c4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19d77d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19d77de)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,44)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19d77f6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d780b;}
L19d7802:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7819;}
L19d780b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d781f;}
L19d7812:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19d77f6;
L19d7819:;
esi=M32(esp,56);
goto L19d7828;
L19d781f:;
esi=M32(esp,56);
L19d7823:;
ecx=0x29b20e0u;
L19d7828:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e195c;}
L19d7832:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7860;}
L19d7838:;
eax=M32(esp,84);
esi=ecx;
M32(esp,56)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19d6ba6;
L19d7848:;
eax=M32(esp,108);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19d7850:;
x0=MV(edi,0);
eax=M32(esp,36);
edi=M32(esp,60);
MV(eax,0)=x0;
goto L19d787a;
L19d7860:;
edi=M32(esp,60);
edx=M32(esp,36);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d7877)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19d787a:;
eax=M32(esp,16);
ecx=M32(esp,88);
eax=M32(eax,28);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e194c;}
L19d7890:;
edi=eax;
L19d7892:;
ecx=M32(esp,16);
ecx=ecx+0x14u;
CP(0x19d789e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d78d7;}
L19d78a8:;
esi=M32(esp,124);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
M32(eax,12)=edx;
eax=M32(esi,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19d78c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,24);
esp=esp+0x8u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax,28);
if((fa!=fb)){goto L19e12df;}
L19d78d7:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,48)=ecx;
ecx=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
eax=(u8)eax;
M32(esp,32)=esi;
edx=M32(ecx,12);
M32(esp,80)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d791f;}
L19d7914:;
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(esp,80)=edx;
L19d791f:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d7945;}
L19d7925:;
eax=M32(ecx,24);
edx=M32(esp,20);
M32(eax,12)=edx;
edx=esi;
CP(0x19d7936)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,80);
ecx=M32(esp,16);
edx=edx+0x10u;
M32(esp,80)=edx;
L19d7945:;
eax=M32(esi,0);
edi=M32(esp,20);
M32(esp,36)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
eax=M32(ecx,24);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d7ba9;}
L19d7961:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1bc3;}
L19d796f:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d79e3;}
L19d797d:;
ecx=ecx+0x24u;
M32(esp,64)=0x57e4u;
M32(esp,52)=ecx;
edi=(eax+eax*2);
edx=0x57e4u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,84)=edx;
esi=0x83d60u;
ecx=M32(ecx,0);
edx=M32(esp,16);
M32(esp,76)=ecx;
M32(esp,40)=ecx;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,27)=(u8)edx;
ecx=(ecx+20);
CP(0x19d79c0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
M32(esp,44)=ecx;
L19d79c6:;
edx=edx|0xffffffffu;
L19d79c9:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7a70;}
L19d79d7:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19d7a73;
L19d79e3:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,64)=ecx;
edx=(esi+36);
M32(esp,52)=edx;
edx=M32(edx,0);
M32(esp,76)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,84)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d7a1c:;
esi=(ecx+ecx*2);
ecx=M32(esp,16);
edi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ecx+20);
CP(0x19d7a34)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=(esi-0x1u);
M32(esp,44)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d79c6;}
L19d7a44:;
eax=M32(esp,64);
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,64)=eax;
eax=M32(esp,52);
M32(esp,52)=eax;
eax=M32(esp,76);
M32(esp,76)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19d79c9;
L19d7a70:;
eax=eax|0xffffffffu;
L19d7a73:;
M32(esp,96)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19d7abd;}
L19d7a7b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19d7aa9;}
L19d7a83:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7a8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7b25;}
L19d7a9c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7aa4:;
goto L19d7b25;
L19d7aa9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7ab2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,88)=ecx;
goto L19d7acc;
L19d7abd:;
ecx=M32(esp,16);
CP(0x19d7ac6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,88)=eax;
L19d7acc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7ad8;}
L19d7ad0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7ad8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7af5;}
L19d7adc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7af5;}
L19d7ae0:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19d7af2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19d7af5:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d7b0f;}
L19d7afd:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d7b0a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d7b25;
L19d7b0f:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d7b22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d7b25:;
ecx=M32(esp,44);
eax=esi;
eax=eax-edi;
esi=esi-edi;
edi=M32(esp,52);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
esi=M32(esp,88);
eax=M32(esp,64);
M32(edi,0)=esi;
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,76);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,84);
esi=M32(esp,124);
ecx=(eax+eax*2);
M32(esi,0)=edx;
eax=M32(edi,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1986;}
L19d7b9a:;
edi=(edx+24);
ecx=esi;
edx=M32(esp,80);
esi=M32(esp,32);
goto L19d7bb0;
L19d7ba9:;
ecx=M32(esp,124);
edi=(eax+24);
L19d7bb0:;
eax=edi;
M32(esp,88)=edi;
M32(ecx,0)=eax;
ecx=(esi+16);
M32(edi,4)=esi;
esi=M32(esp,36);
M32(edi,0)=ecx;
eax=M8(esi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(esp,48);
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=eax;
eax=M32(esp,16);
M32(eax,28)=ecx;
M32(eax,12)=edx;
ecx=M32(eax,8);
esi=M8(esi,5);
ecx=ecx-edx;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19d80a2;}
L19d7c05:;
edi=M32(esp,16);
edi=edi+0x28u;
ecx=edi;
CP(0x19d7c13)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19d7e56;}
L19d7c1d:;
CP(0x19d7c22)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,16);
eax=eax+eax;
M32(esp,32)=eax;
esi=M32(edx,16);
edi=(eax+5);
M32(esp,256)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d7c4b:;
ecx=(edx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19d7c56)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(ecx,16);
ecx=(ecx+20);
M32(esp,52)=eax;
CP(0x19d7c70)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7c8d;}
L19d7c80:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d7c95;
L19d7c8d:;
M32(esp,44)=0xffffffffu;
L19d7c95:;
ecx=M32(esp,40);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7cac;}
L19d7ca3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d7caf;
L19d7cac:;
eax=eax|0xffffffffu;
L19d7caf:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d7cfc;}
L19d7cba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19d7ce8;}
L19d7cc2:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7ccc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7d70;}
L19d7cdb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7ce3:;
goto L19d7d70;
L19d7ce8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7cf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,44)=edx;
goto L19d7d0f;
L19d7cfc:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d7d09)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=eax;
L19d7d0f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7d1b;}
L19d7d13:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7d1b:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7d40;}
L19d7d23:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7d40;}
L19d7d27:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19d7d39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19d7d40:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d7d5a;}
L19d7d48:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d7d55)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d7d70;
L19d7d5a:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d7d6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d7d70:;
edx=M32(esp,84);
eax=edi;
eax=eax-M32(esp,40);
ecx=M32(esp,16);
edi=edi-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,44);
M32(ecx-0x18u,0)=edi;
CP(0x19d7da0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d7dc6;}
L19d7da9:;
ecx=eax;
edx=(edi+12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
L19d7db3:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d7db3;}
L19d7dc6:;
ecx=M32(esp,16);
eax=(esp+256);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19d7dda)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7e15;}
L19d7dff:;

L19d7e00:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7e00;}
L19d7e15:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d8090;}
L19d7e21:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19d7e21;}
L19d7e51:;
goto L19d8090;
L19d7e56:;
CP(0x19d7e5b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,32)=eax;
esi=M32(ecx,16);
edi=(eax+5);
M32(esp,260)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19d7e84:;
ecx=(ecx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19d7e8f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(ecx,16);
ecx=(ecx+20);
M32(esp,52)=eax;
CP(0x19d7ea9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7ec6;}
L19d7eb9:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19d7ece;
L19d7ec6:;
M32(esp,44)=0xffffffffu;
L19d7ece:;
ecx=M32(esp,40);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d7ee5;}
L19d7edc:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19d7ee8;
L19d7ee5:;
eax=eax|0xffffffffu;
L19d7ee8:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19d7f35;}
L19d7ef3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19d7f21;}
L19d7efb:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7f05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7fa9;}
L19d7f14:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7f1c:;
goto L19d7fa9;
L19d7f21:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19d7f2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,44)=edx;
goto L19d7f48;
L19d7f35:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19d7f42)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=eax;
L19d7f48:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d7f54;}
L19d7f4c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19d7f54:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7f79;}
L19d7f5c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d7f79;}
L19d7f60:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19d7f72)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19d7f79:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19d7f93;}
L19d7f81:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19d7f8e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19d7fa9;
L19d7f93:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19d7fa6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19d7fa9:;
edx=M32(esp,84);
eax=edi;
eax=eax-M32(esp,40);
ecx=M32(esp,16);
edi=edi-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,44);
M32(ecx-0x18u,0)=edi;
CP(0x19d7fd9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,260);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19d8003;}
L19d7fe2:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edi;

L19d7ff0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,260);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19d7ff0;}
L19d8003:;
ecx=M32(esp,16);
eax=(esp+260);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19d8017)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8055;}
L19d803c:;

L19d8040:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8040;}
L19d8055:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d8090;}
L19d805d:;

L19d8060:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19d8060;}
L19d8090:;
eax=M32(edx,28);
edi=M32(esp,88);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19d80a2:;
eax=M32(esp,36);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+16);
if((fa!=fb)){goto L19d811f;}
L19d80b3:;
CP(0x19d80b8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,16);
edx=M8(esi,85);
ecx=M32(eax,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,28);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d80de;}
L19d80cf:;

L19d80d0:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d80d0;}
L19d80de:;
{u8 a=M8(esi,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d80e7;}
L19d80e4:;
ecx=M32(edi,8);
L19d80e7:;
edi=eax;
M32(edi,12)=ecx;
ecx=(esi+32);
CP(0x19d80f4)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
M32(esp,20)=eax;
ecx=(esi+12);
eax=M32(esp,36);
M32(esp,68)=eax;
eax=M32(edi,28);
M32(esp,28)=eax;
CP(0x19d810f)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
esi=M32(esp,28);
M32(esp,132)=eax;
goto L19cb3b4;
L19d811f:;
CP(0x19d8124)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x19d812b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e12fe;}
L19d8138:;
ecx=M32(edi,24);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(ecx,4);
eax=(ecx-0x18u);
ecx=M32(esp,48);
M32(esp,92)=eax;
eax=M32(edi,12);
edi=eax;
edi=edi-esi;
M32(esp,32)=eax;
esi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8181;}
L19d815d:;

L19d8160:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d817d;}
L19d8164:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,32);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8160;}
L19d817d:;
ecx=M32(esp,48);
L19d8181:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d8194;}
L19d8185:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19d8185;}
L19d8194:;
esi=M32(esp,124);
eax=M32(esp,92);
edi=M32(esp,16);
M32(esi,0)=eax;
esi=M32(eax,0);
M32(esp,28)=esi;
M32(edi,28)=esi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d81b3;}
L19d81b0:;
edx=M32(eax,8);
L19d81b3:;
M32(edi,12)=edx;
goto L19cb3b4;
L19d81bb:;
ecx=(edi+20);
CP(0x19d81c3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d81f3;}
L19d81cd:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19d81e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e12f4;}
L19d81f3:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(u8)eax;
eax=(u8)ecx;
ecx=M32(esp,124);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=M32(ecx,0);
M32(esp,92)=esi;
edx=M32(esi,4);
ecx=(esi-0x18u);
M32(esp,32)=ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d822f;}
L19d8226:;
eax=M32(esp,16);
eax=M32(eax,12);
goto L19d8234;
L19d822f:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
L19d8234:;
esi=M32(esi,16);
M32(esp,96)=eax;
M32(esp,84)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d827f;}
L19d8243:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d8260;}
L19d8247:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,96);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8243;}
L19d8260:;
ecx=M32(esp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19d827f;}
L19d8268:;

L19d8270:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19d8270;}
L19d827f:;
{u32 a=M32(esp,84),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,124);
edi=M32(esp,16);
M32(eax,0)=ecx;
eax=M32(ecx,0);
M32(edi,28)=eax;
eax=edx;
if((fa==fb)){goto L19d829a;}
L19d8297:;
eax=M32(ecx,8);
L19d829a:;
esi=M32(esp,92);
M32(edi,12)=eax;
{u8 a=M8(esi,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e12eb;}
L19d82ab:;
eax=M32(ecx,4);
eax=M32(eax,0);
M32(esp,68)=eax;
ecx=(eax+16);
CP(0x19d82bc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esi-0xcu,0);
esi=M32(edi,28);
M32(esp,20)=ecx;
ecx=(eax+12);
M32(esp,28)=esi;
CP(0x19d82d2)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
M32(esp,132)=eax;
goto L19cb3b4;
L19d82de:;
ecx=M32(esp,20);
eax=(u32)(i32)(i16)M16(ecx,2);
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3bc;
L19d82f5:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
edx=M32(esi+eax*8,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d832e;}
L19d830d:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8318;}
L19d8312:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d832e;}
L19d8318:;
eax=M32(esp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+ecx*4);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L19cb3b4;
L19d832e:;
eax=M32(esp,20);
ecx=0;
eax=(eax+ecx*4);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L19cb3b4;
L19d8343:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
edx=M32(esi+eax*8,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d837b;}
L19d835b:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8366;}
L19d8360:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d837b;}
L19d8366:;
eax=M32(esp,20);
ecx=0;
eax=(eax+ecx*4);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L19cb3b4;
L19d837b:;
eax=M32(esp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+ecx*4);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L19cb3b4;
L19d8391:;
ecx=M32(esp,20);
edi=M32(ecx,0);
ecx=ecx+0x4u;
eax=edi;
M32(esp,20)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(esp,80)=edi;
M32(esp,56)=eax;
M32(esp,36)=ecx;
edx=M32(eax,12);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d88be;}
L19d83ca:;
switch(edx){case 0:goto L19d83d1;case 1:goto L19d83e8;case 2:goto L19d8432;case 3:goto L19d8409;case 4:case 5:goto L19d83e8;case 6:goto L19d845a;case 7:goto L19d83e8;case 8:goto L19d856d;case 9:goto L19d83e8;case 10:goto L19d872d;case 11:goto L19d87d4;case 12:goto L19d8786;case 13:goto L19d874d;case 14:case 15:goto L19d87d4;case 16:goto L19d880c;case 17:goto L19d87d4;case 18:goto L19d8799;case 19:goto L19d88be;case 20:goto L19d88d2;case 21:goto L19d891c;case 22:goto L19d88f3;case 23:case 24:goto L19d88d2;case 25:goto L19d8944;case 26:goto L19d88d2;case 27:goto L19d8a5d;case 28:goto L19d88d2;case 29:goto L19d8d4d;case 30:goto L19d8ca2;case 31:goto L19d8c57;case 32:goto L19d8c3a;case 33:case 34:goto L19d8ca2;case 35:goto L19d8cd9;case 36:goto L19d8ca2;case 37:goto L19d8c67;case 38:goto L19ddd36;case 39:goto L19ddc76;case 40:goto L19ddc1b;case 41:goto L19ddd51;case 42:goto L19ddd00;case 43:goto L19de037;case 44:goto L19ddf6c;case 45:goto L19ddf04;case 46:goto L19de055;case 47:goto L19de002;default:BADJMP(0x19d83ca,edx);}
L19d83d1:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d83e8:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8d58;}
L19d83f2:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8409:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d8d58;}
L19d841b:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8432:;
edx=ecx;
ecx=eax;
CP(0x19d843b)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19d8d58;}
L19d8443:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d845a:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19d8464)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19d8474)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8709;}
L19d847c:;
esi=M32(esp,56);
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d848a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8544;}
L19d8492:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d849c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19d8544;}
L19d84a6:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d84b2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19d84bd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x10u;
M32(esp,32)=edi;
CP(0x19d84cd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19d84d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d84e3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d8500:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8511;}
L19d850c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8524;}
L19d8511:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d851f;}
L19d8518:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d8500;
L19d851f:;
edi=0x29b20e0u;
L19d8524:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8534;}
L19d852a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19d853c;
L19d8534:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8705;}
L19d853c:;
esi=M32(esp,56);
edi=M32(esp,80);
L19d8544:;
edx=M32(esp,36);
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8bf5;}
L19d8552:;
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d856d:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19d8577)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19d8587)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8709;}
L19d858f:;
esi=M32(esp,56);
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d859d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8544;}
L19d85a1:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d85ab)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19d8544;}
L19d85b1:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d85bd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19d85c8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x8u;
M32(esp,32)=edi;
CP(0x19d85d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19d85e4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d85ee)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d8610:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8621;}
L19d861c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8634;}
L19d8621:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d862f;}
L19d8628:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d8610;
L19d862f:;
edi=0x29b20e0u;
L19d8634:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8647;}
L19d863a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19d853c;
L19d8647:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d853c;}
L19d864f:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8705;}
L19d8659:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8705;}
L19d8665:;
x0=MV(edi,0);
eax=M32(esp,16);
ecx=M32(esp,56);
edx=M32(esp,36);
edi=M32(esp,16);
eax=M32(eax,12);
esi=eax;
esi=esi-M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=0x2u;
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19d86b2)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,28);
esi=esi+esi;
esp=esp+0x4u;
M32(esp,28)=ecx;
eax=M32(ecx+esi*8,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d86ec;}
L19d86c6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d86d1;}
L19d86cb:;
{u32 a=M32(ecx+esi*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d86ec;}
L19d86d1:;
eax=M32(esp,80);
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d86ec:;
ecx=M32(esp,20);
eax=0x1u;
esi=M32(esp,28);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8705:;
edi=M32(esp,80);
L19d8709:;
eax=M32(esp,124);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esp,56);
ecx=M32(eax,12);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d87d4;}
L19d8726:;
switch(ecx){case 0:goto L19d872d;case 1:goto L19d87d4;case 2:goto L19d8786;case 3:goto L19d874d;case 4:case 5:goto L19d87d4;case 6:goto L19d880c;case 7:goto L19d87d4;case 8:goto L19d8799;case 9:goto L19d88be;case 10:goto L19d88d2;case 11:goto L19d891c;case 12:goto L19d88f3;case 13:case 14:goto L19d88d2;case 15:goto L19d8944;case 16:goto L19d88d2;case 17:goto L19d8a5d;case 18:goto L19d88d2;case 19:goto L19d8d4d;case 20:goto L19d8ca2;case 21:goto L19d8c57;case 22:goto L19d8c3a;case 23:case 24:goto L19d8ca2;case 25:goto L19d8cd9;case 26:goto L19d8ca2;case 27:goto L19d8c67;case 28:goto L19ddd36;case 29:goto L19ddc76;case 30:goto L19ddc1b;case 31:goto L19ddd51;case 32:goto L19ddd00;case 33:goto L19de037;case 34:goto L19ddf6c;case 35:goto L19ddf04;case 36:goto L19de055;case 37:goto L19de002;default:BADJMP(0x19d8726,ecx);}
L19d872d:;
ecx=M32(esp,20);
eax=M32(esp,16);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=M32(eax,28);
ecx=(ecx+edi*4);
M32(esp,28)=esi;
M32(esp,20)=ecx;
edi=eax;
goto L19cb3b8;
L19d874d:;
edx=M32(esp,36);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19d877f;}
L19d875f:;
ecx=M32(esp,20);
eax=M32(esp,16);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=M32(eax,28);
ecx=(ecx+edi*4);
M32(esp,28)=esi;
M32(esp,20)=ecx;
edi=eax;
goto L19cb3b8;
L19d877f:;
ecx=0;
goto L19d87e1;
L19d8786:;
edx=M32(esp,36);
ecx=eax;
CP(0x19d8791)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19d87e1;
L19d8799:;
eax=M32(esp,36);
ecx=M32(eax,0);
ecx=ecx+0x8u;
CP(0x19d87a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
L19d87b2:;
CP(0x19d87b7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
edx=eax;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=esi;
CP(0x19d87c5)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8827;}
L19d87d0:;
eax=M32(esp,56);
L19d87d4:;
edx=M32(esp,36);
ecx=0;
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d87e1:;
edx=M32(esp,16);
L19d87e5:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8d58;}
L19d87f5:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d880c:;
eax=M32(esp,36);
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19d881a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,56);
ecx=M32(eax,0);
ecx=ecx+0x10u;
goto L19d87b2;
L19d8827:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
ecx=eax;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d883e)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8877;}
L19d884f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8859;}
L19d8854:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8877;}
L19d8859:;
ecx=M32(esp,20);
esi=M32(edx,28);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(esp,28)=esi;
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8877:;
ecx=0;
goto L19d87e5;
L19d887e:;
eax=M32(esp,20);
edi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
M32(esp,80)=edi;
ecx=M32(eax,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(esp,56)=eax;
M32(esp,36)=ecx;
edx=M32(eax,12);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d83d1;}
L19d88b7:;
switch(edx){case 0:goto L19d88be;case 1:goto L19d88d2;case 2:goto L19d891c;case 3:goto L19d88f3;case 4:case 5:goto L19d88d2;case 6:goto L19d8944;case 7:goto L19d88d2;case 8:goto L19d8a5d;case 9:goto L19d88d2;case 10:goto L19d8d4d;case 11:goto L19d8ca2;case 12:goto L19d8c57;case 13:goto L19d8c3a;case 14:case 15:goto L19d8ca2;case 16:goto L19d8cd9;case 17:goto L19d8ca2;case 18:goto L19d8c67;case 19:goto L19ddd36;case 20:goto L19ddc76;case 21:goto L19ddc1b;case 22:goto L19ddd51;case 23:goto L19ddd00;case 24:goto L19de037;case 25:goto L19ddf6c;case 26:goto L19ddf04;case 27:goto L19de055;case 28:goto L19de002;default:BADJMP(0x19d88b7,edx);}
L19d88be:;
ecx=M32(esp,20);
edi=M32(esp,16);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3b8;
L19d88d2:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8d58;}
L19d88dc:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d88f3:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d8d58;}
L19d8905:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d891c:;
edx=ecx;
ecx=eax;
CP(0x19d8925)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19d8d58;}
L19d892d:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8944:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19d894e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19d895e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8c16;}
L19d8966:;
esi=M32(esp,56);
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d8974)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8a34;}
L19d897c:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d8986)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19d8a34;}
L19d8990:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d899c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19d89a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x10u;
M32(esp,32)=edi;
CP(0x19d89b7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19d89c3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d89cd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d89f0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8a01;}
L19d89fc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8a14;}
L19d8a01:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8a0f;}
L19d8a08:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d89f0;
L19d8a0f:;
edi=0x29b20e0u;
L19d8a14:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8a24;}
L19d8a1a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19d8a2c;
L19d8a24:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8c12;}
L19d8a2c:;
esi=M32(esp,56);
edi=M32(esp,80);
L19d8a34:;
edx=M32(esp,36);
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8bf5;}
L19d8a42:;
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8a5d:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19d8a67)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19d8a77)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8c16;}
L19d8a7f:;
esi=M32(esp,56);
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d8a8d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8a34;}
L19d8a91:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d8a9b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19d8a34;}
L19d8aa1:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d8aad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19d8ab8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x8u;
M32(esp,32)=edi;
CP(0x19d8ac8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19d8ad4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d8ade)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d8b00:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8b11;}
L19d8b0c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8b24;}
L19d8b11:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8b1f;}
L19d8b18:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d8b00;
L19d8b1f:;
edi=0x29b20e0u;
L19d8b24:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8b37;}
L19d8b2a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19d8a2c;
L19d8b37:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8a2c;}
L19d8b3f:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8c12;}
L19d8b49:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8c12;}
L19d8b55:;
x0=MV(edi,0);
eax=M32(esp,16);
ecx=M32(esp,56);
edx=M32(esp,36);
edi=M32(esp,16);
eax=M32(eax,12);
esi=eax;
esi=esi-M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=0x2u;
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19d8ba2)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,28);
esi=esi+esi;
esp=esp+0x4u;
M32(esp,28)=ecx;
eax=M32(ecx+esi*8,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8bda;}
L19d8bb6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8bc1;}
L19d8bbb:;
{u32 a=M32(ecx+esi*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8bda;}
L19d8bc1:;
ecx=M32(esp,20);
eax=0x1u;
esi=M32(esp,28);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8bda:;
eax=M32(esp,80);
ecx=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
L19d8bec:;
esi=M32(esp,28);
goto L19cb3b8;
L19d8bf5:;
ecx=M32(esp,20);
edi=0x1u;
esi=M32(esp,28);
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8c12:;
edi=M32(esp,80);
L19d8c16:;
eax=M32(esp,124);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esp,56);
ecx=M32(eax,12);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19d8ca2;}
L19d8c33:;
switch(ecx){case 0:goto L19d8d4d;case 1:goto L19d8ca2;case 2:goto L19d8c57;case 3:goto L19d8c3a;case 4:case 5:goto L19d8ca2;case 6:goto L19d8cd9;case 7:goto L19d8ca2;case 8:goto L19d8c67;case 9:goto L19ddd36;case 10:goto L19ddc76;case 11:goto L19ddc1b;case 12:goto L19ddd51;case 13:goto L19ddd00;case 14:goto L19de037;case 15:goto L19ddf6c;case 16:goto L19ddf04;case 17:goto L19de055;case 18:goto L19de002;default:BADJMP(0x19d8c33,ecx);}
L19d8c3a:;
edx=M32(esp,36);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19d8d4d;}
L19d8c50:;
ecx=0;
goto L19d8caf;
L19d8c57:;
edx=M32(esp,36);
ecx=eax;
CP(0x19d8c62)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19d8caf;
L19d8c67:;
eax=M32(esp,36);
ecx=M32(eax,0);
ecx=ecx+0x8u;
CP(0x19d8c75)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
L19d8c80:;
CP(0x19d8c85)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
edx=eax;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=esi;
CP(0x19d8c93)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8cf4;}
L19d8c9e:;
eax=M32(esp,56);
L19d8ca2:;
edx=M32(esp,36);
ecx=0;
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19d8caf:;
edx=M32(esp,16);
L19d8cb3:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8d58;}
L19d8cc2:;
ecx=M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8cd9:;
eax=M32(esp,36);
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19d8ce7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,56);
ecx=M32(eax,0);
ecx=ecx+0x10u;
goto L19d8c80;
L19d8cf4:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
ecx=eax;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d8d0b)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d8d46;}
L19d8d1c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8d26;}
L19d8d21:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8d46;}
L19d8d26:;
ecx=M32(esp,20);
edi=0x1u;
esi=M32(edx,28);
M32(esp,28)=esi;
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8d46:;
ecx=0;
goto L19d8cb3;
L19d8d4d:;
eax=M32(esp,16);
esi=M32(eax,28);
M32(esp,28)=esi;
L19d8d58:;
ecx=M32(esp,20);
edi=0x1u;
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8d71:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
eax=edx;
M32(esp,20)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
ecx=M32(ecx,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
M32(esp,88)=edx;
eax=M32(esi,12);
M32(esp,64)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8dd8;}
L19d8daa:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8ec8;}
L19d8db3:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((!(da>=db))){goto L19e12c6;}
L19d8dc1:;
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8dd8:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8ec8;}
L19d8de1:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8ec8;}
L19d8dea:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da015;}
L19d8dfa:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8e16;}
L19d8e09:;
ecx=(u8)edx;
eax=(u8)eax;
ecx=ecx-eax;
goto L19d8e9e;
L19d8e16:;
ecx=ecx+0x10u;
CP(0x19d8e1e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d8e2e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d8e53;}
L19d8e42:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8e58;}
L19d8e48:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d8e42;}
L19d8e53:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8e8c;}
L19d8e58:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8e85;}
L19d8e5e:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8e8c;}
L19d8e63:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8e85;}
L19d8e6b:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8e8c;}
L19d8e70:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8e85;}
L19d8e78:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8e8c;}
L19d8e7d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d8e8c;}
L19d8e85:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d8e8e;
L19d8e8c:;
ecx=0;
L19d8e8e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8ea0;}
L19d8e92:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d8ebf;}
L19d8e98:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d8e9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19d8ea0:;
if(((i32)fr<=0)){goto L19d8ebf;}
L19d8ea2:;
ecx=M32(esp,20);
edx=0x1u;
esi=M32(esp,28);
edi=M32(esp,16);
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d8ebf:;
edx=M32(esp,88);
goto L19da015;
L19d8ec8:;
eax=M32(edi,24);
edx=M32(esp,20);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e19a6;}
L19d8ede:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8ef9;}
L19d8ee3:;
x0=v_q(M64(ecx,0));
eax=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
goto L19d939a;
L19d8ef9:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8fef;}
L19d8f02:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8f20;}
L19d8f0e:;
edx=M32(esp,16);
ecx=0;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d939a;
L19d8f20:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8f47;}
L19d8f2f:;
eax=(u8)eax;
ecx=(u8)edx;
edx=M32(esp,16);
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d939a;
L19d8f47:;
ecx=ecx+0x10u;
CP(0x19d8f4f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d8f5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d8f84;}
L19d8f73:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d8f89;}
L19d8f79:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d8f73;}
L19d8f84:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8fbd;}
L19d8f89:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8fb6;}
L19d8f8f:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8fbd;}
L19d8f94:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8fb6;}
L19d8f9c:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8fbd;}
L19d8fa1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8fb6;}
L19d8fa9:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d8fbd;}
L19d8fae:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d8fbd;}
L19d8fb6:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d8fbf;
L19d8fbd:;
ecx=0;
L19d8fbf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d8fdf;}
L19d8fc3:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d8fd9;}
L19d8fc9:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d939a;
L19d8fd9:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d8fdf:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d939a;
L19d8fef:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9023;}
L19d8ff4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9011;}
L19d8ff9:;
ecx=(edi+20);
CP(0x19d9001)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,44)=esi;
goto L19d9033;
L19d9011:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d901b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,44)=esi;
goto L19d9033;
L19d9023:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d902d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,44)=eax;
L19d9033:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d90a5;}
L19d903b:;
ecx=(edi+20);
CP(0x19d9043)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19d904e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d905c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9066)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d9082:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9097;}
L19d9092:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d90ae;}
L19d9097:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d90a5;}
L19d909e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9082;
L19d90a5:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19d90ae:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d91ca;}
L19d90b8:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d90e8;}
L19d90c4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d90e1;}
L19d90c9:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d90d5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d90f8;
L19d90e1:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d90ed;
L19d90e8:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d90ed:;
CP(0x19d90f2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d90f8:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d916f;}
L19d9104:;
ecx=(edi+20);
CP(0x19d910c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19d9117)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9125)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d912f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19d9150:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9161;}
L19d915c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9174;}
L19d9161:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d916f;}
L19d9168:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9150;
L19d916f:;
edi=0x29b20e0u;
L19d9174:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19d9181)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d91ca;}
L19d9185:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d919c)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9391;}
L19d91b1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9395;}
L19d91ba:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9395;}
L19d91c3:;
eax=0;
goto L19d939a;
L19d91ca:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d91fa;}
L19d91d6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d91f3;}
L19d91db:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d91e7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d920a;
L19d91f3:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d91ff;
L19d91fa:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d91ff:;
CP(0x19d9204)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d920a:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9280;}
L19d9216:;
ecx=(edi+20);
CP(0x19d921e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d9229)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9237)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9241)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d925d:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9272;}
L19d926d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9289;}
L19d9272:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9280;}
L19d9279:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d925d;
L19d9280:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19d9289:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,64);
if((fa==fb)){goto L19e19a2;}
L19d9297:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d92c3;}
L19d929f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d92bc;}
L19d92a4:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d92b0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d92d3;
L19d92bc:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d92c8;
L19d92c3:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d92c8:;
CP(0x19d92cd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d92d3:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9345;}
L19d92df:;
ecx=(edi+20);
CP(0x19d92e7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d92f2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9300)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d930a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d9326:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9337;}
L19d9332:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d934a;}
L19d9337:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9345;}
L19d933e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9326;
L19d9345:;
edi=0x29b20e0u;
L19d934a:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19d9357)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e199e;}
L19d935f:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d9376)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9395;}
L19d9387:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9391;}
L19d938c:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9395;}
L19d9391:;
eax=0;
goto L19d939a;
L19d9395:;
eax=0x1u;
L19d939a:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da33d;}
L19d93aa:;
eax=M32(esp,88);
ecx=M32(esp,20);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d93c5:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
eax=edx;
M32(esp,20)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
ecx=M32(ecx,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
M32(esp,96)=edx;
eax=M32(esi,12);
M32(esp,64)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d942c;}
L19d93fe:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d951d;}
L19d9407:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((da>=db)){goto L19e12c6;}
L19d9415:;
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d942c:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d951d;}
L19d9435:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d951d;}
L19d943e:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b7f;}
L19d944e:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d946a;}
L19d945d:;
eax=(u8)eax;
ecx=(u8)edx;
ecx=ecx-eax;
goto L19d94f6;
L19d946a:;
ecx=ecx+0x10u;
CP(0x19d9472)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d9482)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d94a7;}
L19d9496:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d94ac;}
L19d949c:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d9496;}
L19d94a7:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d94e0;}
L19d94ac:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d94d9;}
L19d94b2:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d94e0;}
L19d94b7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d94d9;}
L19d94bf:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d94e0;}
L19d94c4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d94d9;}
L19d94cc:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d94e0;}
L19d94d1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d94e0;}
L19d94d9:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d94e2;
L19d94e0:;
ecx=0;
L19d94e2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d94f8;}
L19d94e6:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9b7f;}
L19d94f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d94f6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19d94f8:;
if(((i32)fr<=0)){goto L19d9b7f;}
L19d94fe:;
eax=M32(esp,96);
ecx=M32(esp,20);
esi=M32(esp,28);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d951d:;
eax=M32(edi,24);
edx=M32(esp,20);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e19bc;}
L19d9533:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d954e;}
L19d9538:;
x0=v_q(M64(ecx,0));
eax=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
goto L19d99ea;
L19d954e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9644;}
L19d9557:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9575;}
L19d9563:;
edx=M32(esp,16);
ecx=0;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d99ea;
L19d9575:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d959c;}
L19d9584:;
eax=(u8)eax;
ecx=(u8)edx;
edx=M32(esp,16);
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d99ea;
L19d959c:;
ecx=ecx+0x10u;
CP(0x19d95a4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d95b4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d95d9;}
L19d95c8:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d95de;}
L19d95ce:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d95c8;}
L19d95d9:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9612;}
L19d95de:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d960b;}
L19d95e4:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9612;}
L19d95e9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d960b;}
L19d95f1:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9612;}
L19d95f6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d960b;}
L19d95fe:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9612;}
L19d9603:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9612;}
L19d960b:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d9614;
L19d9612:;
ecx=0;
L19d9614:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d9634;}
L19d9618:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d962e;}
L19d961e:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d99ea;
L19d962e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d9634:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19d99ea;
L19d9644:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9678;}
L19d9649:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9666;}
L19d964e:;
ecx=(edi+20);
CP(0x19d9656)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,44)=esi;
goto L19d9688;
L19d9666:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19d9670)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,44)=esi;
goto L19d9688;
L19d9678:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19d9682)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,44)=eax;
L19d9688:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d96fa;}
L19d9690:;
ecx=(edi+20);
CP(0x19d9698)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19d96a3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d96b1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d96bb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d96d7:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d96ec;}
L19d96e7:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9703;}
L19d96ec:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d96fa;}
L19d96f3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d96d7;
L19d96fa:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19d9703:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d981a;}
L19d970d:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d973d;}
L19d9719:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9736;}
L19d971e:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d972a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d974d;
L19d9736:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d9742;
L19d973d:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d9742:;
CP(0x19d9747)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d974d:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d97bf;}
L19d9759:;
ecx=(edi+20);
CP(0x19d9761)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19d976c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d977a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9784)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d97a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d97b1;}
L19d97ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d97c4;}
L19d97b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d97bf;}
L19d97b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d97a0;
L19d97bf:;
edi=0x29b20e0u;
L19d97c4:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19d97d1)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d981a;}
L19d97d5:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d97ec)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d99e1;}
L19d9801:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d99e5;}
L19d980a:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d99e5;}
L19d9813:;
eax=0;
goto L19d99ea;
L19d981a:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d984a;}
L19d9826:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9843;}
L19d982b:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d9837)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d985a;
L19d9843:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d984f;
L19d984a:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d984f:;
CP(0x19d9854)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d985a:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d98d0;}
L19d9866:;
ecx=(edi+20);
CP(0x19d986e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d9879)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9887)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9891)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d98ad:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d98c2;}
L19d98bd:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d98d9;}
L19d98c2:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d98d0;}
L19d98c9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d98ad;
L19d98d0:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19d98d9:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,64);
if((fa==fb)){goto L19e19b8;}
L19d98e7:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9913;}
L19d98ef:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d990c;}
L19d98f4:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d9900)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d9923;
L19d990c:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d9918;
L19d9913:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d9918:;
CP(0x19d991d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d9923:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9995;}
L19d992f:;
ecx=(edi+20);
CP(0x19d9937)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d9942)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9950)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d995a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d9976:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9987;}
L19d9982:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d999a;}
L19d9987:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9995;}
L19d998e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9976;
L19d9995:;
edi=0x29b20e0u;
L19d999a:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19d99a7)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e19b4;}
L19d99af:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d99c6)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d99e5;}
L19d99d7:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d99e1;}
L19d99dc:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d99e5;}
L19d99e1:;
eax=0;
goto L19d99ea;
L19d99e5:;
eax=0x1u;
L19d99ea:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19da33d;}
L19d99f9:;
eax=M32(esp,96);
ecx=M32(esp,20);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9a14:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x4u;
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
M32(esp,96)=ecx;
esi=M32(edx,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
eax=M32(edi,12);
M32(esp,20)=edx;
M32(esp,108)=edi;
M32(esp,88)=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9a92;}
L19d9a4f:;
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b9c;}
L19d9a58:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((!(da>db))){goto L19d9a79;}
L19d9a62:;
esi=M32(esp,28);
edi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(edx+ecx*4);
M32(esp,20)=edx;
goto L19cb3b4;
L19d9a79:;
esi=M32(esp,28);
ecx=0x1u;
edi=M32(esp,16);
edx=(edx+ecx*4);
M32(esp,20)=edx;
goto L19cb3b4;
L19d9a92:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b9c;}
L19d9a9b:;
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b9c;}
L19d9aa4:;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b7f;}
L19d9ab4:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9ad0;}
L19d9ac3:;
eax=(u8)eax;
ecx=(u8)edx;
ecx=ecx-eax;
goto L19d9b5c;
L19d9ad0:;
ecx=ecx+0x10u;
CP(0x19d9ad8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d9ae8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d9b11;}
L19d9afc:;

L19d9b00:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b16;}
L19d9b06:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d9b00;}
L19d9b11:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b4a;}
L19d9b16:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b43;}
L19d9b1c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b4a;}
L19d9b21:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b43;}
L19d9b29:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b4a;}
L19d9b2e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9b43;}
L19d9b36:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9b4a;}
L19d9b3b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9b4a;}
L19d9b43:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d9b4c;
L19d9b4a:;
ecx=0;
L19d9b4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d9b5e;}
L19d9b50:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9b7f;}
L19d9b56:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d9b5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19d9b5e:;
if(!((i32)fr<0)){goto L19d9b7f;}
L19d9b60:;
eax=M32(esp,96);
ecx=M32(esp,20);
esi=M32(esp,28);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9b7f:;
ecx=M32(esp,20);
eax=0x1u;
esi=M32(esp,28);
edi=M32(esp,16);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9b9c:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(edi,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e19ce;}
L19d9bb1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9bcc;}
L19d9bb6:;
x0=v_q(M64(esi,0));
ecx=0;
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
edx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
goto L19d9e85;
L19d9bcc:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9cb4;}
L19d9bd5:;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9bef;}
L19d9be1:;
edx=M32(esp,16);
ecx=0;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19d9e85;
L19d9bef:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9c12;}
L19d9bfe:;
ecx=(u8)edx;
edx=M32(esp,16);
eax=(u8)eax;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19d9e85;
L19d9c12:;
ecx=ecx+0x10u;
CP(0x19d9c1a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d9c2a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d9c51;}
L19d9c3e:;

L19d9c40:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9c56;}
L19d9c46:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d9c40;}
L19d9c51:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9c8a;}
L19d9c56:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9c83;}
L19d9c5c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9c8a;}
L19d9c61:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9c83;}
L19d9c69:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9c8a;}
L19d9c6e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9c83;}
L19d9c76:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9c8a;}
L19d9c7b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9c8a;}
L19d9c83:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d9c8c;
L19d9c8a:;
ecx=0;
L19d9c8c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d9ca8;}
L19d9c90:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9ca2;}
L19d9c96:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19d9e85;
L19d9ca2:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d9ca8:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19d9e85;
L19d9cb4:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9cdd;}
L19d9cb9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9cd6;}
L19d9cbe:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d9cca)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
eax=M32(eax+ecx*4,1496);
goto L19d9ce7;
L19d9cd6:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19d9ce2;
L19d9cdd:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19d9ce2:;
CP(0x19d9ce7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L19d9ce7:;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9d6f;}
L19d9cf3:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19d9cff)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d9d0a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19d9d1c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9d26)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d9d42:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9d57;}
L19d9d52:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9d65;}
L19d9d57:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9d6b;}
L19d9d5e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9d42;
L19d9d65:;
esi=M32(esp,88);
goto L19d9d78;
L19d9d6b:;
esi=M32(esp,88);
L19d9d6f:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19d9d78:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e19ca;}
L19d9d82:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9dae;}
L19d9d8a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19d9da7;}
L19d9d8f:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19d9d9b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19d9dbe;
L19d9da7:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19d9db3;
L19d9dae:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19d9db3:;
CP(0x19d9db8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19d9dbe:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9e30;}
L19d9dca:;
ecx=(edi+20);
CP(0x19d9dd2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19d9ddd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19d9deb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19d9df5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19d9e11:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9e22;}
L19d9e1d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9e35;}
L19d9e22:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9e30;}
L19d9e29:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19d9e11;
L19d9e30:;
edi=0x29b20e0u;
L19d9e35:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19d9e42)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e19ca;}
L19d9e4a:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19d9e61)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19d9e83;}
L19d9e72:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9e7c;}
L19d9e77:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9e83;}
L19d9e7c:;
ecx=0x1u;
goto L19d9e85;
L19d9e83:;
ecx=0;
L19d9e85:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da33d;}
L19d9e95:;
eax=M32(esp,96);
ecx=M32(esp,20);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9eb0:;
ecx=M32(esp,20);
edx=M32(ecx,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
M32(esp,40)=edx;
esi=M32(ecx,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
eax=M32(edi,12);
M32(esp,20)=ecx;
M32(esp,108)=edi;
M32(esp,88)=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9f2a;}
L19d9ee7:;
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da030;}
L19d9ef0:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((da>db)){goto L19d9f11;}
L19d9efa:;
esi=M32(esp,28);
edi=M32(esp,16);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9f11:;
esi=M32(esp,28);
edx=0x1u;
edi=M32(esp,16);
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19d9f2a:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da030;}
L19d9f33:;
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da030;}
L19d9f3c:;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da015;}
L19d9f4c:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9f68;}
L19d9f5b:;
ecx=(u8)edx;
eax=(u8)eax;
ecx=ecx-eax;
goto L19d9ff0;
L19d9f68:;
ecx=ecx+0x10u;
CP(0x19d9f70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19d9f80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19d9fa5;}
L19d9f94:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19d9faa;}
L19d9f9a:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19d9f94;}
L19d9fa5:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9fde;}
L19d9faa:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9fd7;}
L19d9fb0:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9fde;}
L19d9fb5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9fd7;}
L19d9fbd:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9fde;}
L19d9fc2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19d9fd7;}
L19d9fca:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19d9fde;}
L19d9fcf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19d9fde;}
L19d9fd7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19d9fe0;
L19d9fde:;
ecx=0;
L19d9fe0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19d9ff2;}
L19d9fe4:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19da011;}
L19d9fea:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19d9ff0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19d9ff2:;
if(!((i32)fr<0)){goto L19da011;}
L19d9ff4:;
ecx=M32(esp,20);
edx=0x1u;
esi=M32(esp,28);
edi=M32(esp,16);
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19da011:;
edx=M32(esp,40);
L19da015:;
ecx=M32(esp,20);
esi=M32(esp,28);
edi=M32(esp,16);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19da030:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(edi,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e19e3;}
L19da045:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da060;}
L19da04a:;
x0=v_q(M64(esi,0));
ecx=0;
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
edx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
goto L19da317;
L19da060:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da146;}
L19da069:;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da083;}
L19da075:;
edx=M32(esp,16);
ecx=0;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19da317;
L19da083:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da0a6;}
L19da092:;
ecx=(u8)edx;
edx=M32(esp,16);
eax=(u8)eax;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19da317;
L19da0a6:;
ecx=ecx+0x10u;
CP(0x19da0ae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19da0be)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19da0e3;}
L19da0d2:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da0e8;}
L19da0d8:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19da0d2;}
L19da0e3:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da11c;}
L19da0e8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19da115;}
L19da0ee:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da11c;}
L19da0f3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19da115;}
L19da0fb:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da11c;}
L19da100:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19da115;}
L19da108:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da11c;}
L19da10d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19da11c;}
L19da115:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19da11e;
L19da11c:;
ecx=0;
L19da11e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19da13a;}
L19da122:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19da134;}
L19da128:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19da317;
L19da134:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19da13a:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19da317;
L19da146:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19da16f;}
L19da14b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19da168;}
L19da150:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19da15c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
eax=M32(eax+ecx*4,1496);
goto L19da179;
L19da168:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19da174;
L19da16f:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19da174:;
CP(0x19da179)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L19da179:;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da201;}
L19da185:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19da191)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19da19c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19da1ae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19da1b8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19da1d4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,52)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da1e9;}
L19da1e4:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da1f7;}
L19da1e9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da1fd;}
L19da1f0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19da1d4;
L19da1f7:;
esi=M32(esp,88);
goto L19da20a;
L19da1fd:;
esi=M32(esp,88);
L19da201:;
edi=0x29b20e0u;
M32(esp,52)=edi;
L19da20a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e19df;}
L19da214:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19da240;}
L19da21c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19da239;}
L19da221:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19da22d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19da250;
L19da239:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19da245;
L19da240:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19da245:;
CP(0x19da24a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19da250:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da2c2;}
L19da25c:;
ecx=(edi+20);
CP(0x19da264)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19da26f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19da27d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19da287)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19da2a3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da2b4;}
L19da2af:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da2c7;}
L19da2b4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da2c2;}
L19da2bb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19da2a3;
L19da2c2:;
edi=0x29b20e0u;
L19da2c7:;
esi=M32(esp,52);
edx=edi;
ecx=esi;
CP(0x19da2d4)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e19df;}
L19da2dc:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19da2f3)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da315;}
L19da304:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da30e;}
L19da309:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da315;}
L19da30e:;
ecx=0x1u;
goto L19da317;
L19da315:;
ecx=0;
L19da317:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19da33d;}
L19da322:;
eax=M32(esp,40);
ecx=M32(esp,20);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19da33d:;
ecx=M32(esp,20);
eax=0x1u;
edi=M32(esp,16);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19da356:;
eax=M32(esp,20);
edi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=eax;
M32(esp,92)=eax;
eax=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
eax=M32(esi,12);
M32(esp,44)=ecx;
M32(esp,84)=esi;
M32(esp,52)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da3cc;}
L19da3a3:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da533;}
L19da3ac:;
x0=v_q(M64(edi,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(esp,28);
edi=M32(esp,16);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=eax;
ecx=M32(esp,20);
goto L19cb3bc;
L19da3cc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da41c;}
L19da3d5:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da533;}
L19da3de:;
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(esi,8)));
esi=M32(esp,28);
edi=M32(esp,16);
M32(ecx,8)=x0[0];
M32(ecx,12)=eax;
ecx=M32(esp,20);
goto L19cb3bc;
L19da41c:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da533;}
L19da425:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19da42e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da4c2;}
L19da43a:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19da446)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1432);
CP(0x19da451)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19da463)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19da46d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19da490:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da4a1;}
L19da49c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da4b4;}
L19da4a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da4af;}
L19da4a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19da490;
L19da4af:;
edi=0x29b20e0u;
L19da4b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da52f;}
L19da4bc:;
esi=M32(esp,84);
goto L19da4c7;
L19da4c2:;
edi=0x29b20e0u;
L19da4c7:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da52f;}
L19da4d1:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da52f;}
L19da4dd:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,52);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(esi,0);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19da520)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19da52f:;
edi=M32(esp,52);
L19da533:;
edx=M32(esp,124);
ecx=M32(esp,20);
esi=M32(esp,84);
eax=M32(edx,0);
edx=(esp+1600);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19da552)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da597;}
L19da55a:;
edx=(esp+1584);
ecx=edi;
SG(ebx);CP(0x19da568)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da597;}
L19da56c:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
edi=M32(esp,16);
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(esp,44);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da597:;
ecx=esi;
CP(0x19da59e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
M32(esp,32)=eax;
CP(0x19da5a9)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
edx=M32(esp,32);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da60f;}
L19da5b7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da604;}
L19da5bf:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
eax=M32(esp,44);
edi=M32(esp,16);
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(edx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_addss(x0,v_d(M32(edx,8)));
M32(eax,8)=x0[0];
M32(eax,12)=0x2u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da604:;
edx=(esp+1584);
ecx=edi;
goto L19da61c;
L19da60f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da621;}
L19da613:;
edx=(esp+1600);
ecx=esi;
L19da61c:;
SG(ebx);CP(0x19da621)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19da621:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19da634)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e19f4;}
L19da63f:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da64f:;
eax=M32(esp,20);
edi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=eax;
M32(esp,92)=eax;
eax=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
eax=M32(esi,12);
M32(esp,44)=ecx;
M32(esp,84)=esi;
M32(esp,52)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da6c5;}
L19da69c:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da825;}
L19da6a5:;
x0=v_q(M64(esi,0));
x0=S_subsd(x0,v_q(M64(edi,0)));
esi=M32(esp,28);
edi=M32(esp,16);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=eax;
ecx=M32(esp,20);
goto L19cb3bc;
L19da6c5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da715;}
L19da6ce:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da825;}
L19da6d7:;
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(edi,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_subss(x0,v_d(M32(edi,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_subss(x0,v_d(M32(edi,8)));
esi=M32(esp,28);
edi=M32(esp,16);
M32(ecx,8)=x0[0];
M32(ecx,12)=eax;
ecx=M32(esp,20);
goto L19cb3bc;
L19da715:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da825;}
L19da71e:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19da727)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da7b4;}
L19da733:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19da73f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1420);
CP(0x19da74a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19da75c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19da766)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19da782:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da793;}
L19da78e:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da7a6;}
L19da793:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da7a1;}
L19da79a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19da782;
L19da7a1:;
edi=0x29b20e0u;
L19da7a6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da821;}
L19da7ae:;
esi=M32(esp,84);
goto L19da7b9;
L19da7b4:;
edi=0x29b20e0u;
L19da7b9:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da821;}
L19da7c3:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19da821;}
L19da7cf:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,52);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(esi,0);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19da812)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19da821:;
edi=M32(esp,52);
L19da825:;
edx=M32(esp,124);
ecx=M32(esp,20);
esi=M32(esp,84);
eax=M32(edx,0);
edx=(esp+1632);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19da844)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da889;}
L19da84c:;
edx=(esp+1616);
ecx=edi;
SG(ebx);CP(0x19da85a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da889;}
L19da85e:;
ecx=M32(esp,32);
edi=M32(esp,16);
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(eax,0)));
eax=M32(esp,44);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da889:;
ecx=esi;
CP(0x19da890)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
M32(esp,32)=eax;
CP(0x19da89b)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
edx=M32(esp,32);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da901;}
L19da8a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da8f6;}
L19da8b1:;
x0=v_d(M32(edx,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
eax=M32(esp,44);
edi=M32(esp,16);
M32(eax,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_subss(x0,v_d(M32(ecx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_subss(x0,v_d(M32(ecx,8)));
M32(eax,8)=x0[0];
M32(eax,12)=0x2u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da8f6:;
edx=(esp+1616);
ecx=edi;
goto L19da90e;
L19da901:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19da913;}
L19da905:;
edx=(esp+1632);
ecx=esi;
L19da90e:;
SG(ebx);CP(0x19da913)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19da913:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19da926)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a02;}
L19da931:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19da941:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=eax;
M32(esp,92)=eax;
eax=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+esi;
ecx=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,52)=edi;
esi=edx;
M32(esp,40)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=esi;
if((fa!=fb)){goto L19da9ed;}
L19da992:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19da9a5;}
L19da998:;
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
goto L19dce79;
L19da9a5:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daa7f;}
L19da9af:;
x1=v_q(M64(eax,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,8)));
esi=M32(esp,28);
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19da9ed:;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daa7f;}
L19da9f7:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daa3b;}
L19da9fd:;
x1=v_q(M64(esi,0));
x1=S_cvtpd2ps(x1,x1);
esi=M32(esp,28);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19daa3b:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daa7f;}
L19daa41:;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(eax,8)));
esi=M32(esp,28);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19daa7f:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daba3;}
L19daa97:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19daaa1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dab32;}
L19daaad:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19daab9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1412);
CP(0x19daac4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19daad6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19daae0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dab00:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dab11;}
L19dab0c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dab24;}
L19dab11:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dab1f;}
L19dab18:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dab00;
L19dab1f:;
edi=0x29b20e0u;
L19dab24:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dab9f;}
L19dab2c:;
esi=M32(esp,44);
goto L19dab37;
L19dab32:;
edi=0x29b20e0u;
L19dab37:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dab9f;}
L19dab41:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dab9f;}
L19dab4d:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,40);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,16)=x0;
x0=MV(esi,0);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19dab90)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19dab9f:;
edi=M32(esp,52);
L19daba3:;
eax=M32(esp,124);
edx=(esp+1664);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,40);
SG(ebx);CP(0x19dabc0)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,44);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dac05;}
L19dabcc:;
edx=(esp+1648);
ecx=esi;
SG(ebx);CP(0x19dabda)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dac05;}
L19dabde:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
x0=S_mulsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dac05:;
ecx=M32(esp,40);
CP(0x19dac0e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19dac19)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19daccd;}
L19dac29:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dac72;}
L19dac31:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dac72:;
edx=(esp+1648);
ecx=esi;
SG(ebx);CP(0x19dac80)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dacef;}
L19dac88:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
L19dac90:;
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19daccd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dacef;}
L19dacd1:;
ecx=M32(esp,40);
edx=(esp+1664);
SG(ebx);CP(0x19dace1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dacef;}
L19dace5:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
goto L19dac90;
L19dacef:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dad02)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a10;}
L19dad0d:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dad1d:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=eax;
M32(esp,92)=eax;
eax=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+esi;
ecx=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,52)=edi;
esi=edx;
M32(esp,40)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=esi;
if((fa!=fb)){goto L19dadc9;}
L19dad6e:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dad81;}
L19dad74:;
x0=v_q(M64(eax,0));
x0=S_divsd(x0,v_q(M64(esi,0)));
goto L19dce79;
L19dad81:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dae65;}
L19dad8b:;
x1=v_q(M64(eax,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_divss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(esi,8)));
esi=M32(esp,28);
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19dadc9:;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dae65;}
L19dadd3:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dae21;}
L19daddd:;
x1=v_q(M64(esi,0));
x0=v_d(M32(eax,0));
x1=S_cvtpd2ps(x1,x1);
esi=M32(esp,28);
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,x1);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19dae21:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dae65;}
L19dae27:;
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,v_d(M32(esi,8)));
esi=M32(esp,28);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3b4;
L19dae65:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daf85;}
L19dae7d:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19dae87)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19daf14;}
L19dae93:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dae9f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1408);
CP(0x19daeaa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19daebc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19daec6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19daee2:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daef3;}
L19daeee:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19daf06;}
L19daef3:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19daf01;}
L19daefa:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19daee2;
L19daf01:;
edi=0x29b20e0u;
L19daf06:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19daf81;}
L19daf0e:;
esi=M32(esp,44);
goto L19daf19;
L19daf14:;
edi=0x29b20e0u;
L19daf19:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19daf81;}
L19daf23:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19daf81;}
L19daf2f:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,40);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,16)=x0;
x0=MV(esi,0);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19daf72)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19daf81:;
edi=M32(esp,52);
L19daf85:;
eax=M32(esp,124);
edx=(esp+1696);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,40);
SG(ebx);CP(0x19dafa2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,44);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dafe7;}
L19dafae:;
edx=(esp+1680);
ecx=esi;
SG(ebx);CP(0x19dafbc)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dafe7;}
L19dafc0:;
ecx=M32(esp,32);
x0=v_q(M64(ecx,0));
x0=S_divsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dafe7:;
ecx=M32(esp,40);
CP(0x19daff0)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19daffb)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db074;}
L19db00b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dbbad;}
L19db013:;
edx=(esp+1680);
ecx=esi;
SG(ebx);CP(0x19db021)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db0d9;}
L19db029:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
x1=S_cvtpd2ps(x1,x1);
x0=v_d(M32(eax,0));
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,x1);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db074:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db0d9;}
L19db07c:;
ecx=M32(esp,40);
edx=(esp+1696);
SG(ebx);CP(0x19db08c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db0d9;}
L19db094:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db0d9:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db0ec)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a1e;}
L19db0f7:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db107:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,44)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=esi;
if((fa!=fb)){goto L19db177;}
L19db148:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db177;}
L19db14e:;
x1=v_q(M64(edi,0));
x0=v_q(M64(esi,0));
g_x0=x0;g_x1=x1;CP(0x19db15b)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,44);
esi=M32(esp,28);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19cb3b4;
L19db177:;
edx=M32(esp,124);
eax=M32(edx,0);
edx=(esp+1728);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19db18e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db1dc;}
L19db19a:;
edx=(esp+1712);
ecx=edi;
SG(ebx);CP(0x19db1a8)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db1dc;}
L19db1ac:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;CP(0x19db1bd)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,44);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db1dc:;
ecx=esi;
CP(0x19db1e3)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19db1ec)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db234;}
L19db1f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19db202;}
L19db1f4:;
edx=(esp+1712);
ecx=edi;
SG(ebx);CP(0x19db202)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19db202:;
esi=M32(esp,52);
L19db206:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db219)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a2c;}
L19db224:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db234:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db202;}
L19db238:;
esi=M32(esp,52);
edx=(esp+1728);
ecx=esi;
SG(ebx);CP(0x19db24a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19db206;
L19db24c:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,44)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=esi;
if((fa!=fb)){goto L19db2bc;}
L19db28d:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db2bc;}
L19db293:;
x0=v_q(M64(esi,0));
x1=v_q(M64(edi,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db2a0)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esi=M32(esp,28);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19cb3b4;
L19db2bc:;
edx=M32(esp,124);
eax=M32(edx,0);
edx=(esp+1760);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19db2d3)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db2f1;}
L19db2db:;
edx=(esp+1744);
ecx=edi;
SG(ebx);CP(0x19db2e9)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dbf22;}
L19db2f1:;
ecx=esi;
CP(0x19db2f8)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19db301)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db349;}
L19db305:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19db317;}
L19db309:;
edx=(esp+1744);
ecx=edi;
SG(ebx);CP(0x19db317)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19db317:;
esi=M32(esp,52);
L19db31b:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db32e)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a3a;}
L19db339:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db349:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db317;}
L19db34d:;
esi=M32(esp,52);
edx=(esp+1760);
ecx=esi;
SG(ebx);CP(0x19db35f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19db31b;
L19db361:;
eax=M32(esp,20);
esi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,132);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=ecx;
if((fa!=fb)){goto L19db3b0;}
L19db3a3:;
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(ecx,0)));
goto L19dce79;
L19db3b0:;
eax=M32(esp,124);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=(esp+1792);
SG(ebx);CP(0x19db3c9)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db40a;}
L19db3d1:;
edx=(esp+1776);
ecx=esi;
SG(ebx);CP(0x19db3df)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db40a;}
L19db3e3:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db40a:;
ecx=M32(esp,44);
CP(0x19db413)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,32)=eax;
CP(0x19db41e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db47e;}
L19db42a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db473;}
L19db432:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db473:;
edx=(esp+1776);
ecx=esi;
goto L19db48d;
L19db47e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db492;}
L19db482:;
ecx=M32(esp,44);
edx=(esp+1792);
L19db48d:;
SG(ebx);CP(0x19db492)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19db492:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,52);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db4a5)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a48;}
L19db4b0:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db4c0:;
eax=M32(esp,20);
esi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,132);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=ecx;
if((fa!=fb)){goto L19db50f;}
L19db502:;
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(esi,0)));
goto L19dce79;
L19db50f:;
eax=M32(esp,124);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=(esp+1824);
SG(ebx);CP(0x19db528)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db569;}
L19db530:;
edx=(esp+1808);
ecx=esi;
SG(ebx);CP(0x19db53e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db569;}
L19db542:;
ecx=M32(esp,32);
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db569:;
ecx=M32(esp,44);
CP(0x19db572)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,32)=eax;
CP(0x19db57d)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db5dd;}
L19db589:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db5d2;}
L19db591:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db5d2:;
edx=(esp+1808);
ecx=esi;
goto L19db5ec;
L19db5dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db5f1;}
L19db5e1:;
ecx=M32(esp,44);
edx=(esp+1824);
L19db5ec:;
SG(ebx);CP(0x19db5f1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19db5f1:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,52);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db604)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a56;}
L19db60f:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db61f:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=eax;
M32(esp,92)=eax;
eax=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
eax=M32(esi,12);
M32(esp,44)=edi;
M32(esp,84)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db68f;}
L19db66f:;
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
esi=M32(esp,28);
ecx=M32(esp,20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=eax;
edi=M32(esp,16);
goto L19cb3bc;
L19db68f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db6c3;}
L19db694:;
x1=v_q(M64(ecx,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,8)));
M32(edi,8)=x1[0];
goto L19db9f6;
L19db6c3:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db7d3;}
L19db6cc:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19db6d5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db762;}
L19db6e1:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19db6ed)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1412);
CP(0x19db6f8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19db70a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19db714)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19db730:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db741;}
L19db73c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19db754;}
L19db741:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db74f;}
L19db748:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19db730;
L19db74f:;
edi=0x29b20e0u;
L19db754:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db7cf;}
L19db75c:;
esi=M32(esp,84);
goto L19db767;
L19db762:;
edi=0x29b20e0u;
L19db767:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db7cf;}
L19db771:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19db7cf;}
L19db77d:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,40);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(esi,0);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19db7c0)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19db7cf:;
edi=M32(esp,44);
L19db7d3:;
edx=M32(esp,124);
ecx=M32(esp,20);
esi=M32(esp,84);
eax=M32(edx,0);
edx=(esp+1856);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19db7f2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db835;}
L19db7fa:;
ecx=M32(esp,40);
edx=(esp+1840);
SG(ebx);CP(0x19db80a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db835;}
L19db80e:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
x0=S_mulsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db835:;
ecx=esi;
CP(0x19db83c)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,40);
M32(esp,96)=eax;
CP(0x19db849)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db8ff;}
L19db859:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db8a2;}
L19db861:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db8a2:;
ecx=M32(esp,40);
edx=(esp+1840);
SG(ebx);CP(0x19db8b2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db91f;}
L19db8ba:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
L19db8c2:;
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db8ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db91f;}
L19db903:;
edx=(esp+1856);
ecx=esi;
SG(ebx);CP(0x19db911)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19db91f;}
L19db915:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
goto L19db8c2;
L19db91f:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19db932)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a64;}
L19db93d:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19db94d:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=eax;
M32(esp,92)=eax;
eax=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
eax=M32(esi,12);
M32(esp,44)=edi;
M32(esp,84)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19db9bd;}
L19db99d:;
x0=v_q(M64(esi,0));
x0=S_divsd(x0,v_q(M64(ecx,0)));
esi=M32(esp,28);
ecx=M32(esp,20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=eax;
edi=M32(esp,16);
goto L19cb3bc;
L19db9bd:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dba0e;}
L19db9c6:;
x1=v_q(M64(ecx,0));
x0=v_d(M32(esi,0));
x1=S_cvtpd2ps(x1,x1);
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_divss(x0,x1);
M32(edi,8)=x0[0];
L19db9f6:;
esi=M32(esp,28);
ecx=M32(esp,20);
M32(edi,12)=0x2u;
edi=M32(esp,16);
goto L19cb3bc;
L19dba0e:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dbb23;}
L19dba17:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19dba20)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbab2;}
L19dba2c:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dba38)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1408);
CP(0x19dba43)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19dba55)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dba5f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dba80:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dba91;}
L19dba8c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dbaa4;}
L19dba91:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dba9f;}
L19dba98:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dba80;
L19dba9f:;
edi=0x29b20e0u;
L19dbaa4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbb1f;}
L19dbaac:;
esi=M32(esp,84);
goto L19dbab7;
L19dbab2:;
edi=0x29b20e0u;
L19dbab7:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dbb1f;}
L19dbac1:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dbb1f;}
L19dbacd:;
x0=MV(edi,0);
eax=M32(esp,16);
edx=0x2u;
ecx=M32(esp,40);
edi=M32(esp,16);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(esi,0);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19dbb10)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19dbb1f:;
edi=M32(esp,44);
L19dbb23:;
edx=M32(esp,124);
ecx=M32(esp,20);
esi=M32(esp,84);
eax=M32(edx,0);
edx=(esp+1888);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19dbb42)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbb85;}
L19dbb4a:;
ecx=M32(esp,40);
edx=(esp+1872);
SG(ebx);CP(0x19dbb5a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbb85;}
L19dbb5e:;
ecx=M32(esp,32);
x0=v_q(M64(ecx,0));
x0=S_divsd(x0,v_q(M64(eax,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbb85:;
ecx=esi;
CP(0x19dbb8c)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,40);
M32(esp,96)=eax;
CP(0x19dbb99)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbc51;}
L19dbba9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbbee;}
L19dbbad:;
x0=v_d(M32(ecx,0));
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_divss(x0,v_d(M32(eax,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbbee:;
ecx=M32(esp,40);
edx=(esp+1872);
SG(ebx);CP(0x19dbbfe)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbcb4;}
L19dbc06:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
x1=S_cvtpd2ps(x1,x1);
x0=v_d(M32(eax,0));
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,x1);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbc51:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbcb4;}
L19dbc59:;
edx=(esp+1888);
ecx=esi;
SG(ebx);CP(0x19dbc67)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbcb4;}
L19dbc6f:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbcb4:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dbcc7)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a72;}
L19dbcd2:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbce2:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,44)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=esi;
if((fa!=fb)){goto L19dbd4f;}
L19dbd26:;
x1=v_q(M64(edi,0));
x0=v_q(M64(esi,0));
g_x0=x0;g_x1=x1;CP(0x19dbd33)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,44);
esi=M32(esp,28);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19cb3b4;
L19dbd4f:;
edx=M32(esp,124);
eax=M32(edx,0);
edx=(esp+1920);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19dbd66)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbdb0;}
L19dbd6e:;
edx=(esp+1904);
ecx=edi;
SG(ebx);CP(0x19dbd7c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbdb0;}
L19dbd80:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;CP(0x19dbd91)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,44);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbdb0:;
ecx=esi;
CP(0x19dbdb7)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19dbdc0)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbe08;}
L19dbdc4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dbdd6;}
L19dbdc8:;
edx=(esp+1904);
ecx=edi;
SG(ebx);CP(0x19dbdd6)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19dbdd6:;
esi=M32(esp,52);
L19dbdda:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dbded)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a80;}
L19dbdf8:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbe08:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbdd6;}
L19dbe0c:;
esi=M32(esp,52);
edx=(esp+1920);
ecx=esi;
SG(ebx);CP(0x19dbe1e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19dbdda;
L19dbe20:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,44)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=esi;
if((fa!=fb)){goto L19dbef1;}
L19dbe68:;
x1=v_q(M64(edi,0));
{double a=v_g(x1),b=MD(esp,1288);da=a;db=b;}
x2=v_q(M64(esi,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19dbe88;}
L19dbe7f:;
x2=S_mulsd(x2,x2);
goto L19dbed5;
L19dbe88:;
{double a=v_g(x1),b=MD(esp,1296);da=a;db=b;}
x0=x2;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19dbeb0;}
L19dbe9a:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L19dbea9;}
L19dbea3:;
x0=S_sqrtsd(x0,x0);
goto L19dbece;
L19dbea9:;
g_x0=x0;CP(0x19dbeae)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19dbece;
L19dbeb0:;
{double a=v_g(x1),b=MD(esp,1304);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19dbec9;}
L19dbebf:;
x0=S_mulsd(x0,x2);
x2=S_mulsd(x2,x0);
goto L19dbed5;
L19dbec9:;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dbece)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19dbece:;
ecx=M32(esp,20);
x2=x0;
L19dbed5:;
eax=M32(esp,44);
esi=M32(esp,28);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x2);
M32(eax,12)=0x3u;
goto L19cb3b8;
L19dbef1:;
edx=M32(esp,124);
eax=M32(edx,0);
edx=(esp+1952);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19dbf08)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbf52;}
L19dbf10:;
edx=(esp+1936);
ecx=edi;
SG(ebx);CP(0x19dbf1e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbf52;}
L19dbf22:;
ecx=M32(esp,32);
x1=v_q(M64(eax,0));
x0=v_q(M64(ecx,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dbf33)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbf52:;
ecx=esi;
CP(0x19dbf59)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19dbf62)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbfaa;}
L19dbf66:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dbf78;}
L19dbf6a:;
edx=(esp+1936);
ecx=edi;
SG(ebx);CP(0x19dbf78)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19dbf78:;
esi=M32(esp,52);
L19dbf7c:;
eax=M32(esp,44);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dbf8f)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1a8e;}
L19dbf9a:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dbfaa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dbf78;}
L19dbfae:;
esi=M32(esp,52);
edx=(esp+1952);
ecx=esi;
SG(ebx);CP(0x19dbfc0)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19dbf7c;
L19dbfc2:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+esi;
ecx=ecx+esi;
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc0c1;}
L19dbffc:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc0c3;}
L19dc005:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc0c3;}
L19dc00e:;
esi=M32(esp,28);
ecx=eax;
x0=MV(ecx,0);
MV(edx,0)=x0;
goto L19cb3b4;
L19dc01f:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+esi;
ecx=ecx+esi;
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc117;}
L19dc059:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc119;}
L19dc062:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc119;}
L19dc06b:;
esi=M32(esp,28);
eax=ecx;
x0=MV(eax,0);
MV(edx,0)=x0;
goto L19cb3b4;
L19dc07c:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+esi;
ecx=ecx+M32(esp,132);
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc0c1;}
L19dc0b7:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc0c3;}
L19dc0bc:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc0c3;}
L19dc0c1:;
ecx=eax;
L19dc0c3:;
x0=MV(ecx,0);
esi=M32(esp,28);
MV(edx,0)=x0;
goto L19cb3b4;
L19dc0d2:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+esi;
ecx=ecx+M32(esp,132);
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc117;}
L19dc10d:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc119;}
L19dc112:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc119;}
L19dc117:;
eax=ecx;
L19dc119:;
x0=MV(eax,0);
esi=M32(esp,28);
MV(edx,0)=x0;
goto L19cb3b4;
L19dc128:;
esi=M32(esp,20);
ecx=M32(esi,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x4u;
edx=(u8)eax;
eax=M32(edi,24);
M32(esp,128)=ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,20)=esi;
M32(eax,12)=esi;
eax=ecx;
eax=eax-edx;
M32(esp,92)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,108)=ecx;
M32(esp,56)=eax;

L19dc160:;
esi=M32(edi,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
M32(esp,40)=0x2u;
eax=M32(esi-0x4u,0);
edi=(esi+16);
M32(esp,48)=edi;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc184;}
L19dc17f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc199;}
L19dc184:;
{u32 a=M32(edi-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc1bb;}
L19dc18a:;
ecx=M32(esp,16);
edx=esi;
CP(0x19dc195)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc1bb;}
L19dc199:;
ecx=M32(esp,16);
edi=edi+0xffffffe0u;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edx=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dc1ab)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e134d;}
L19dc1b6:;
goto L19dc85f;
L19dc1bb:;
ecx=M32(edi-0x10u,0);
ecx=ecx+0x10u;
CP(0x19dc1c6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc1e7;}
L19dc1ca:;
{u32 a=M32(edi-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc85f;}
L19dc1d4:;
edx=(edi-0x20u);
edi=M32(esp,16);
ecx=edi;
CP(0x19dc1e2)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19dc863;
L19dc1e7:;
ecx=M32(edi-0x10u,0);
ecx=ecx+0x10u;
CP(0x19dc1f2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(esp,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
M32(esp,40)=0x1u;
if(((i32)fa<=(i32)fb)){goto L19dc252;}
L19dc207:;
esi=M32(esp,48);
esi=esi+0xffffffe0u;

L19dc210:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc225;}
L19dc216:;
ecx=M32(esp,16);
edx=esi;
CP(0x19dc221)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc252;}
L19dc225:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19dc22f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=0x40000000u;
ecx=ecx-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1a9c;}
L19dc23e:;
edi=edi+eax;
esi=esi-0x10u;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dc210;}
L19dc252:;
M32(esp,88)=0x0u;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dc26e;}
L19dc262:;
eax=(esp+3344);
goto L19dc361;
L19dc26e:;
M32(esp,324)=edi;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dc281:;
esi=M32(esp,16);
edi=edi+0x15u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
M8(esp,75)=(u8)eax;
CP(0x19dc297)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,32)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dc2c0;}
L19dc2a8:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dc2c0;}
L19dc2b3:;
edx=eax;
ecx=esi;
CP(0x19dc2bc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19dc2e3;
L19dc2c0:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19dc2d4)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19dc2e3:;
M32(esp,88)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc2f3;}
L19dc2eb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dc2f3:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19dc312)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
M32(esp,324)=0x0u;
CP(0x19dc347)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(esp+324);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
CP(0x19dc357)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
M32(esi,8)=0x0u;
eax=(esi+20);
L19dc361:;
M32(esp,36)=eax;
edi=0;
eax=M32(esp,40);
M32(esp,80)=edi;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dc401;}
L19dc37b:;
ecx=M32(esp,48);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(esp,32)=ecx;
eax=ecx;
M32(esp,44)=ecx;

L19dc390:;
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19dc39a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
esi=eax;
esp-=4;M32(esp,0)=esi;
ecx=M32(ecx,0);
ecx=ecx+0x14u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
CP(0x19dc3b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,108);
esp=esp+0xcu;
eax=M32(esp,44);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+0x10u;
M32(esp,96)=ecx;
edi=edi+esi;
M32(esp,44)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19dc390;}
L19dc3d0:;
M32(esp,80)=edi;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dc3fd;}
L19dc3dc:;
edi=M32(esp,16);
ecx=edi;
edx=M32(esp,88);
CP(0x19dc3eb)g_esp=esp;eax=f_19e9f90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,32);
M32(ecx,0)=eax;
M32(ecx,12)=0x5u;
goto L19dc863;
L19dc3fd:;
eax=M32(esp,40);
L19dc401:;
ecx=M32(esp,36);
esi=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
M32(esp,64)=ecx;
ecx=M32(esp,80);
M32(esp,52)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dc4a1;}
L19dc425:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,64);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,96)=edx;
edx=esi;

L19dc440:;
eax=M32(ecx,8);
edi=edi+eax;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,980)=v_lo64(x0);
esi=esi+M32(esp,980);
edx=edx+M32(esp,984);
esi=esi^edi;
esi=esi-ecx;
M32(esp,988)=eax;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,64);
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,64)=ecx;
eax=M32(esp,52);
eax=eax-0xcu;
{u32 t=(esp+96);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa!=fb)){goto L19dc440;}
L19dc49f:;
goto L19dc4a5;
L19dc4a1:;
ecx=M32(esp,64);
L19dc4a5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc4d6;}
L19dc4a9:;

L19dc4b0:;
ecx=M8(eax+ecx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,52);
edi=edi^ecx;
ecx=M32(esp,64);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa!=fb)){goto L19dc4b0;}
L19dc4d6:;
ecx=M32(esp,16);
ecx=ecx+0x14u;
CP(0x19dc4e2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
esi=M32(eax,8);
ecx=(ecx+20);
CP(0x19dc4f1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
eax=M32(esi+eax*4,0);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc59e;}
L19dc505:;
esi=M32(esp,80);

L19dc510:;
ecx=(eax+16);
CP(0x19dc518)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc58b;}
L19dc520:;
edx=M32(esp,76);
ecx=M32(esp,36);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dc541;}
L19dc530:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc54a;}
L19dc536:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dc530;}
L19dc541:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc5fa;}
L19dc54a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc587;}
L19dc550:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc5fa;}
L19dc559:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc587;}
L19dc561:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc5fa;}
L19dc56a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc587;}
L19dc572:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc5fa;}
L19dc57b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc5fa;}
L19dc587:;
esi=M32(esp,80);
L19dc58b:;
eax=M32(esp,76);
eax=M32(eax,8);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc510;}
L19dc59e:;
eax=M32(esp,80);
M32(esp,236)=edi;
M32(esp,252)=eax;
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dc5bb:;
edx=M32(esp,16);
esi=(eax+21);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,4));
M8(esp,75)=(u8)ecx;
ecx=(edx+20);
CP(0x19dc5d1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edi=eax;
M32(esp,32)=edi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dc62f;}
L19dc5e2:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dc62f;}
L19dc5ed:;
ecx=M32(esp,16);
CP(0x19dc5f6)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19dc654;
L19dc5fa:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dc606)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(esp,76);
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc852;}
L19dc624:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L19dc852;
L19dc62f:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(edi+312);
CP(0x19dc645)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19dc654:;
M32(esp,76)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc664;}
L19dc65c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dc664:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,16);
ecx=(esi+20);
CP(0x19dc683)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=esi;
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(esp+236);
esp-=4;M32(esp,0)=eax;
CP(0x19dc6af)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(esp+252);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x19dc6bf)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(esp,252);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19dc6d3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,264);
ecx=(esi+20);
esp=esp+0xcu;
M8(edi+eax,20)=0x0u;
CP(0x19dc6ea)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,236);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(esp,236)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(esp,236);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19dc852;}
L19dc723:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19dc852;}
L19dc72e:;
eax=eax+eax;
M32(esp,88)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dc73f:;
ecx=M32(esp,16);
edi=(eax*4);
ecx=(ecx+20);
CP(0x19dc752)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(esp,32)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dc77f;}
L19dc763:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dc77f;}
L19dc76e:;
ecx=M32(esp,16);
CP(0x19dc777)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(esp,44)=esi;
goto L19dc795;
L19dc77f:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dc78c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
esi=eax;
L19dc795:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc7a1;}
L19dc799:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dc7a1:;
eax=M32(esp,32);
ecx=M32(esp,16);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+20);
CP(0x19dc7ba)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(esp,84)=edx;
if(((i32)fa<=(i32)fb)){goto L19dc7d2;}
L19dc7c7:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L19dc7d2:;
eax=M32(edx,0);
ecx=0;
M32(esp,96)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dc82c;}
L19dc7de:;

L19dc7e0:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc81d;}
L19dc7ea:;

L19dc7f0:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x19dc7fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,88);
edx=M32(esp,44);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dc7f0;}
L19dc815:;
ecx=M32(esp,96);
edx=M32(esp,84);
L19dc81d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,96)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dc7e0;}
L19dc828:;
esi=M32(esp,44);
L19dc82c:;
edx=M32(edx,8);
ecx=M32(esp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19dc83e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,92);
esp=esp+0x8u;
ecx=M32(esp,88);
edi=M32(esp,76);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L19dc852:;
eax=M32(esp,48);
M32(eax,0)=edi;
M32(eax,12)=0x5u;
L19dc85f:;
edi=M32(esp,16);
L19dc863:;
edx=M32(esp,56);
eax=0x1u;
eax=eax-M32(esp,40);
ecx=M32(esp,108);
edx=edx+eax;
eax=0x1u;
M32(esp,56)=edx;
eax=eax-M32(esp,40);
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19dc160;}
L19dc892:;
edx=M32(esp,92);
eax=M32(esp,128);
edx=edx+edx;
ecx=M32(edi,28);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
x0=MV(ecx+edx*8,0);
MV(ecx+eax*8,0)=x0;
goto L19dd5b9;
L19dc8b7:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)eax;
eax=(u8)ecx;
edx=edx+edx;
eax=eax+eax;
ecx=M32(esi+eax*8,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dc8fb;}
L19dc8de:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc8e9;}
L19dc8e3:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dc8fb;}
L19dc8e9:;
eax=0;
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,12)=0x1u;
goto L19cb3b4;
L19dc8fb:;
eax=0x1u;
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,12)=eax;
goto L19cb3b4;
L19dc90c:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(u8)eax;
edi=edi+esi;
M32(esp,96)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,52)=edi;
ecx=M32(edi,12);
M32(esp,44)=eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc965;}
L19dc945:;
x0=v_q(M64(edi,0));
x0=S_xorps(x0,MV(esp,704));
edi=M32(esp,16);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=ecx;
ecx=M32(esp,20);
goto L19cb3bc;
L19dc965:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dc9a7;}
L19dc96a:;
x0=v_d(M32(edi,0));
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_xorps(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edi,8));
edi=M32(esp,16);
x0=S_xorps(x0,x1);
M32(eax,8)=x0[0];
M32(eax,12)=ecx;
ecx=M32(esp,20);
goto L19cb3bc;
L19dc9a7:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dca43;}
L19dc9b0:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
CP(0x19dc9ba)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcaa9;}
L19dc9c8:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dc9d4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1416);
CP(0x19dc9df)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,92)=edi;
CP(0x19dc9ed)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dc9f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,92);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19dca13:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dca24;}
L19dca1f:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dca37;}
L19dca24:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dca32;}
L19dca2b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dca13;
L19dca32:;
edi=0x29b20e0u;
L19dca37:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dcaae;}
L19dca3f:;
edi=M32(esp,52);
L19dca43:;
edx=M32(esp,124);
ecx=M32(esp,20);
eax=M32(edx,0);
edx=(esp+1984);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);CP(0x19dca5e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcb07;}
L19dca68:;
edx=(esp+1968);
ecx=edi;
SG(ebx);CP(0x19dca76)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcb07;}
L19dca7e:;
x0=v_q(M64(esi,0));
eax=M32(esp,44);
edi=M32(esp,16);
x0=S_xorps(x0,MV(esp,704));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dcaa9:;
edi=0x29b20e0u;
L19dcaae:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dca3f;}
L19dcab4:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dca3f;}
L19dcabc:;
eax=M32(esp,16);
edx=0x1u;
x0=MV(edi,0);
ecx=M32(esp,52);
edi=M32(esp,16);
eax=M32(eax,12);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,24);
MV(eax,16)=x0;
eax=eax+0x20u;
M32(edi,12)=eax;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x19dcaf8)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,28);
esp=esp+0x4u;
M32(esp,28)=esi;
goto L19cb3b4;
L19dcb07:;
ecx=edi;
CP(0x19dcb0e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19dcb17)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcb70;}
L19dcb1b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcb67;}
L19dcb1f:;
x0=v_d(M32(esi,0));
eax=M32(esp,44);
x1=v_d(M32(0x399a9d0u,0));
edi=M32(esp,16);
x0=S_xorps(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_xorps(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_xorps(x0,x1);
M32(eax,8)=x0[0];
M32(eax,12)=0x2u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dcb67:;
edx=(esp+1968);
goto L19dcb7b;
L19dcb70:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcb82;}
L19dcb74:;
edx=(esp+1984);
L19dcb7b:;
ecx=edi;
SG(ebx);CP(0x19dcb82)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19dcb82:;
eax=M32(esp,44);
edx=edi;
esi=M32(esp,16);
ecx=esi;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dcb97)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1ab7;}
L19dcba2:;
edi=esi;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dcbb0:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x4u;
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
M32(esp,20)=edx;
M32(esp,76)=edi;
M32(esp,40)=esi;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dce56;}
L19dcbeb:;
edi=M32(esi,0);
ecx=(edi+16);
CP(0x19dcbf5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dce2b;}
L19dcbfd:;
ecx=(edi+16);
CP(0x19dcc05)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19dce2b;}
L19dcc0f:;
eax=M32(esp,124);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esi,12);
ecx=eax;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19dcdee;}
L19dcc2a:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19dcced;}
L19dcc33:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19dcc5c;}
L19dcc38:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19dcc55;}
L19dcc3d:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19dcc49)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19dcc6c;
L19dcc55:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19dcc61;
L19dcc5c:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19dcc61:;
CP(0x19dcc66)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19dcc6c:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcce3;}
L19dcc78:;
ecx=(edi+20);
CP(0x19dcc80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19dcc8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19dcc99)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dcca3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dccc0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dccd5;}
L19dcccc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dcdb9;}
L19dccd5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcce3;}
L19dccdc:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dccc0;
L19dcce3:;
edi=0x29b20e0u;
goto L19dcdb9;
L19dcced:;
eax=M32(esi,0);
M32(esp,92)=eax;
esi=(eax+16);
ecx=esi;
CP(0x19dccfd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcda2;}
L19dcd05:;
ecx=esi;
CP(0x19dcd0c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19dcda2;}
L19dcd16:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dcd22)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19dcd2d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=esi;
M32(esp,32)=edi;
CP(0x19dcd3a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19dcd46)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dcd50)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dcd70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dcd81;}
L19dcd7c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dcd94;}
L19dcd81:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcd8f;}
L19dcd88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dcd70;
L19dcd8f:;
edi=0x29b20e0u;
L19dcd94:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dcdb5;}
L19dcd9a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L19dcda2:;
ecx=M32(esp,92);
CP(0x19dcdab)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
goto L19dce0c;
L19dcdb5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcda2;}
L19dcdb9:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e1ac3;}
L19dcdc3:;
edx=M32(esp,76);
esp-=4;M32(esp,0)=0x29b20e0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,28);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dcddc)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e1359;}
L19dcde9:;
goto L19dd5e9;
L19dcdee:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19dcdf8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
L19dce0c:;
edx=M32(esp,76);
edi=M32(esp,16);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dce2b:;
ecx=edi;
CP(0x19dce32)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,76);
esi=M32(esp,28);
edi=M32(esp,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
goto L19cb3b4;
L19dce56:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dce91;}
L19dce5b:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19dce65)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
L19dce79:;
esi=M32(esp,28);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
goto L19cb3b4;
L19dce91:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
ecx=eax;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19dd08b;}
L19dcea8:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19dcf6d;}
L19dceb1:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19dceda;}
L19dceb6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19dced3;}
L19dcebb:;
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19dcec7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19dceea;
L19dced3:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19dcedf;
L19dceda:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19dcedf:;
CP(0x19dcee4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esi=eax;
L19dceea:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcf63;}
L19dcef6:;
ecx=(edi+20);
CP(0x19dcefe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19dcf09)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19dcf17)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dcf21)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dcf40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dcf55;}
L19dcf4c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dd056;}
L19dcf55:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dcf63;}
L19dcf5c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dcf40;
L19dcf63:;
edi=0x29b20e0u;
goto L19dd056;
L19dcf6d:;
eax=M32(esi,0);
M32(esp,92)=eax;
esi=(eax+16);
ecx=esi;
CP(0x19dcf7d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd026;}
L19dcf85:;
ecx=esi;
CP(0x19dcf8c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19dd026;}
L19dcf96:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19dcfa2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19dcfad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=esi;
M32(esp,32)=edi;
CP(0x19dcfba)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19dcfc6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19dcfd0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19dcff0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd001;}
L19dcffc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dd014;}
L19dd001:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd00f;}
L19dd008:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19dcff0;
L19dd00f:;
edi=0x29b20e0u;
L19dd014:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd052;}
L19dd01a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L19dd022:;
edi=M32(esp,76);
L19dd026:;
ecx=M32(esp,92);
CP(0x19dd02f)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dd052:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd022;}
L19dd056:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e1ae2;}
L19dd060:;
edx=M32(esp,76);
esp-=4;M32(esp,0)=0x29b20e0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,28);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dd079)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e1371;}
L19dd086:;
goto L19dd5e9;
L19dd08b:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19dd095)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
L19dd0b4:;
edi=M32(esp,16);
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dd0c4:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=M32(esp,20);
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
M32(esp,64)=eax;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=edi;
edi=M32(esp,16);
eax=(u8)ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,88)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd116;}
L19dd10c:;
M32(esp,84)=0x0u;
goto L19dd124;
L19dd116:;
ecx=(edx-0x1u);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,84)=esi;
L19dd124:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(esp,75)=(u8)eax;
CP(0x19dd133)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=eax;
ecx=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dd14d;}
L19dd144:;
CP(0x19dd149)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19dd16d;
L19dd14d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x19dd15e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19dd16d:;
M32(esp,108)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1304;}
L19dd179:;
eax=M8(esp,75);
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,16);
ecx=(edi+20);
CP(0x19dd196)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=(esp+328);
esp-=4;M32(esp,0)=eax;
M32(esp,332)=0x0u;
CP(0x19dd1c2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esp+332);
M8(esi,3)=0xffu;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+20);
M32(esp,336)=0x0u;
CP(0x19dd1e1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
M32(esi,8)=0x0u;
edi=(esi+24);
M32(esi,12)=0x0u;
eax=(esp+336);
M8(esi,6)=0x0u;
ecx=edi;
M8(esi,4)=0x0u;
M8(esi,7)=0x0u;
M8(esi,5)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,340)=0x29b20c0u;
M32(esp,96)=edi;
CP(0x19dd220)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dd415;}
L19dd22c:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b01;}
L19dd237:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dd248:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,76)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
CP(0x19dd265)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19dd275)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,76);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd295;}
L19dd288:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19dd29d;
L19dd295:;
M32(esp,44)=0xffffffffu;
L19dd29d:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd2b4;}
L19dd2ab:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19dd2b7;
L19dd2b4:;
eax=eax|0xffffffffu;
L19dd2b7:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19dd311;}
L19dd2c2:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19dd2fc;}
L19dd2c7:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dd2dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,92);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd397;}
L19dd2ef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd2f7:;
goto L19dd397;
L19dd2fc:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19dd30c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19dd31e;
L19dd311:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19dd31e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19dd31e:;
ecx=M32(esp,76);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd332;}
L19dd32a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd332:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd361;}
L19dd33a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd361;}
L19dd33e:;
eax=M32(esp,64);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
CP(0x19dd35a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19dd361:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dd37d;}
L19dd369:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19dd378)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19dd393;
L19dd37d:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19dd390)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dd393:;
ecx=M32(esp,76);
L19dd397:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
edx=edi;
ecx=ecx-M32(esp,80);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,36);
M32(esp,340)=eax;
eax=(esp+340);
esp-=4;M32(esp,0)=eax;
CP(0x19dd3d1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19dd3d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
M32(esp,32)=eax;
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19dd412;}
L19dd3eb:;
eax=M32(esp,32);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;

L19dd400:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd400;}
L19dd40e:;
eax=M32(esp,64);
L19dd412:;
M32(esi,8)=eax;
L19dd415:;
eax=M32(esp,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dd53f;}
L19dd421:;
ecx=(eax-0x1u);
CP(0x19dd429)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,32)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b1c;}
L19dd439:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,128)=eax;
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dd458:;
ecx=M32(esp,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=(ecx+20);
CP(0x19dd46b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,44);
M32(esp,96)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd496;}
L19dd47e:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dd496;}
L19dd489:;
edx=ecx;
ecx=M32(esp,16);
CP(0x19dd494)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19dd4aa;
L19dd496:;
ecx=M32(esp,96);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dd4a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dd4aa:;
ecx=M32(esp,44);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd4be;}
L19dd4b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd4be:;
edx=M32(esp,96);
eax=M8(esp,75);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,84);
M32(esp,344)=eax;
eax=(esp+344);
esp-=4;M32(esp,0)=eax;
CP(0x19dd4eb)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dd525;}
L19dd4f6:;
esi=0;
edi=eax;

L19dd500:;
ecx=M32(esp,92);
CP(0x19dd509)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd500;}
L19dd521:;
esi=M32(esp,108);
L19dd525:;
ecx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
eax=M32(esp,128);
M32(esi,12)=eax;
L19dd53f:;
eax=M32(esp,88);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
L19dd54c:;
eax=M32(esp,124);
edi=M32(esp,16);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=(edi+20);
CP(0x19dd565)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x19dd570)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L19dd5de;
L19dd578:;
ecx=M32(esp,20);
eax=M32(edi,24);
edx=M32(ecx,0);
ecx=ecx+0x4u;
M32(eax,12)=ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(u8)eax;
edx=edx+edx;
eax=M32(esp,132);
M32(esp,20)=ecx;
ecx=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
edx=M32(eax+edx*8,0);
CP(0x19dd5b0)g_esp=esp;eax=f_19e7180(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
M32(esi,12)=0x6u;
L19dd5b9:;
eax=M32(edi,24);
esi=(edi+20);
ecx=M32(esp,20);
M32(eax,12)=ecx;
ecx=esi;
CP(0x19dd5cd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
edi=M32(eax,40);
CP(0x19dd5d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,16);
L19dd5de:;
if((ca<cb)){goto L19dd5e9;}
L19dd5e0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19dd5e9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19dd5e9:;
esi=M32(edi,28);
M32(esp,28)=esi;
goto L19cb3b4;
L19dd5f5:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
edi=edi+esi;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(esp,20);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,32)=edi;
M32(esp,128)=edx;
eax=M32(esi,0);
esi=esi+0x4u;
M32(esp,108)=eax;
M32(esp,20)=esi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd661;}
L19dd641:;
esi=M32(esp,16);
eax=M32(esi,24);
edx=M32(esi,12);
edx=edx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(eax,8);
M32(esi,12)=eax;
eax=M32(esp,108);
M32(esp,128)=edx;
L19dd661:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,0);
M32(esp,56)=esi;
if((fa!=fb)){goto L19e12fe;}
L19dd671:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19de40c;}
L19dd67d:;
eax=M32(esp,124);
edi=(esi+24);
ecx=M32(esp,20);
M32(esp,48)=edi;
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=edi;
CP(0x19dd698)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd6a9;}
L19dd69f:;
M32(esp,36)=0x0u;
goto L19dd6b7;
L19dd6a9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
L19dd6b7:;
ecx=M32(esp,108);
edx=M32(esp,128);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x19dd6ce)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(esp,64)=eax;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b52;}
L19dd6e0:;
{u32 a=M32(esp,36),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b52;}
L19dd6ee:;
eax=M32(esi,8);
ecx=edi;
M32(esp,80)=eax;
eax=M8(esi,6);
M32(esp,112)=eax;
CP(0x19dd704)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
M32(esp,92)=eax;
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19dd8f5;}
L19dd716:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dd728:;
eax=ecx;
ecx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esi,8);
M32(esp,84)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
CP(0x19dd747)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
M32(esp,52)=eax;
ecx=(ecx+20);
CP(0x19dd757)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,76);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd777;}
L19dd76a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19dd77f;
L19dd777:;
M32(esp,44)=0xffffffffu;
L19dd77f:;
ecx=M32(esp,60);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd796;}
L19dd78d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19dd799;
L19dd796:;
eax=eax|0xffffffffu;
L19dd799:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19dd7f3;}
L19dd7a4:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19dd7de;}
L19dd7a9:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dd7be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,92);
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd879;}
L19dd7d1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd7d9:;
goto L19dd879;
L19dd7de:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19dd7ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19dd800;
L19dd7f3:;
edx=M32(esp,44);
ecx=M32(esp,16);
CP(0x19dd800)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19dd800:;
ecx=M32(esp,76);
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd814;}
L19dd80c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd814:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd843;}
L19dd81c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dd843;}
L19dd820:;
eax=M32(esp,64);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,84);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
CP(0x19dd83c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,72);
esp=esp+0xcu;
L19dd843:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dd85f;}
L19dd84b:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19dd85a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19dd875;
L19dd85f:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19dd872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dd875:;
ecx=M32(esp,76);
L19dd879:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,60);
edx=edi;
ecx=ecx-M32(esp,60);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,88);
M32(esp,348)=eax;
eax=(esp+348);
esp-=4;M32(esp,0)=eax;
CP(0x19dd8b3)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19dd8bb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19dd8ee;}
L19dd8c7:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;

L19dd8e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd8e0;}
L19dd8ee:;
eax=M32(esp,64);
M32(esi,8)=eax;
L19dd8f5:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd91e;}
L19dd8fd:;
eax=(esp+440);
M32(esp,440)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19dd917)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19dda1e;
L19dd91e:;
ecx=(eax-0x1u);
CP(0x19dd926)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,88)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b37;}
L19dd936:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,36)=eax;
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dd952:;
ecx=M32(esp,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
ecx=(ecx+20);
CP(0x19dd965)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,44);
M32(esp,96)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dd990;}
L19dd978:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dd990;}
L19dd983:;
edx=ecx;
ecx=M32(esp,16);
CP(0x19dd98e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19dd9a4;
L19dd990:;
ecx=M32(esp,96);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dd9a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dd9a4:;
ecx=M32(esp,44);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dd9b8;}
L19dd9b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dd9b8:;
edx=M32(esp,96);
eax=M8(esp,75);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,84);
M32(esp,352)=eax;
eax=(esp+352);
esp-=4;M32(esp,0)=eax;
CP(0x19dd9e5)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dda1a;}
L19dd9ed:;
edi=0;
esi=eax;
L19dd9f1:;
ecx=M32(esp,48);
CP(0x19dd9fa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19dd9f1;}
L19dda12:;
esi=M32(esp,56);
edi=M32(esp,48);
L19dda1a:;
ecx=M32(esp,88);
L19dda1e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,36);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=ecx;
ecx=edi;
CP(0x19dda38)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19de351;}
L19dda46:;
M32(esi,8)=ecx;
M32(esp,40)=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
M32(esp,52)=ecx;

L19dda60:;
eax=(esi+20);
ecx=eax;
CP(0x19dda6a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de1d7;}
L19dda79:;
eax=M32(esp,40);
ecx=(esi+20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,228)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,216)=v_lo64(x0);
CP(0x19ddaa2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=eax+M32(esp,52);
edx=M32(esp,228);
x1=v_q(M64(esp,216));
M32(esp,84)=eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ddc08;}
L19ddac3:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ddc08;}
L19ddadd:;
x0=(V){0,0,0,0};
M32(esp,3224)=0x0u;
edx=(esp+3120);
M64(esp,3216)=v_lo64(x0);
ecx=esi;
MV(esp,3120)=x0;
MV(esp,3136)=x0;
MV(esp,3152)=x0;
MV(esp,3168)=x0;
MV(esp,3184)=x0;
MV(esp,3200)=x0;
CP(0x19ddb32)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3120);
eax=(esp+152);
M32(esp,152)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19ddb51)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,228),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ddb7c;}
L19ddb60:;
x1=v_q(M64(esp,216));
ecx=(esp+3120);
g_x1=x1;CP(0x19ddb75)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+152),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ddb7c:;
edx=(esp+152);
ecx=(esp+3120);
CP(0x19ddb8f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,152);
edi=edi-eax;
eax=(esp+216);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19ddba8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(esp,152);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ddbde;}
L19ddbba:;
edx=edx+ecx;
eax=(esp+216);
edi=edi-ecx;
M32(esp,152)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19ddbd4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(esp,156)=eax;
L19ddbdb:;
esp=esp+0x4u;
L19ddbde:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ddbeb)g_esp=esp;eax=f_19e3700(ecx,edx);esp+=4;
ecx=M32(esp,24);
eax=(esp+224);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19ddbfe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edi=eax;
goto L19de1ca;
L19ddc08:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ddd51;}
L19ddc14:;
switch(eax){case 0:goto L19ddd36;case 1:goto L19ddc76;case 2:goto L19ddc1b;case 3:goto L19ddd51;case 4:goto L19ddd00;case 5:goto L19de037;case 6:goto L19ddf6c;case 7:goto L19ddf04;case 8:goto L19de055;case 9:goto L19de002;default:BADJMP(0x19ddc14,eax);}
L19ddc1b:;
M64(esp,724)=v_lo64(x1);
ecx=M32(esp,728);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,724);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
esi=eax*0x5bd1e995u;
CP(0x19ddc59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edi=ecx*0x5bd1e995u;
goto L19ddd83;
L19ddc76:;
eax=M32(esp,216);
edx=0;
ecx=M32(esp,224);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,992)=v_lo64(x1);
if((fa==fb)){eax=edx;}
M32(esp,96)=eax;
eax=M32(esp,996);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){ecx=edx;}
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=ecx;
edi=edi^eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
M32(esp,996)=edi;
ecx=M32(esp,48);
M32(esp,1000)=esi;
CP(0x19ddcd8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,96);
edx=ecx*0x466f45du;
ecx=esi*0x4f9ffb7u;
edx=edx^ecx;
ecx=edi*0x127409fu;
edi=edx;
edi=edi^ecx;
goto L19ddd83;
L19ddd00:;
ecx=edi;
CP(0x19ddd07)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,216);
esi=eax;
ecx=ecx+0xcu;
CP(0x19ddd18)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,56);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=M32(esp,56);
goto L19ddd99;
L19ddd36:;
ecx=edi;
CP(0x19ddd3d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esp,216);
goto L19ddd94;
L19ddd51:;
ecx=M32(esp,216);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,216);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=edi;
esi=eax*0xc2b2ae35u;
CP(0x19ddd7c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^esi;
L19ddd83:;
esi=M32(esp,56);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
L19ddd94:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19ddd99:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=edi;
if((fa!=fb)){goto L19dddaf;}
L19ddda3:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de16c;}
L19dddaf:;
ecx=esi;
CP(0x19dddb6)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ddec5;}
L19dddc2:;
x0=(V){0,0,0,0};
M32(esp,3336)=eax;
edx=(esp+3232);
M64(esp,3328)=v_lo64(x0);
ecx=esi;
MV(esp,3232)=x0;
MV(esp,3248)=x0;
MV(esp,3264)=x0;
MV(esp,3280)=x0;
MV(esp,3296)=x0;
MV(esp,3312)=x0;
CP(0x19dde13)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3232);
eax=(esp+156);
M32(esp,156)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19dde32)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,228),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dde5d;}
L19dde41:;
x1=v_q(M64(esp,216));
ecx=(esp+3232);
g_x1=x1;CP(0x19dde56)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+156),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19dde5d:;
edx=(esp+156);
ecx=(esp+3232);
CP(0x19dde70)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,156);
edi=edi-eax;
eax=(esp+216);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19dde89)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(esp,156);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ddbde;}
L19dde9f:;
edx=edx+ecx;
eax=(esp+216);
edi=edi-ecx;
M32(esp,156)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19ddeb9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(esp,160)=eax;
goto L19ddbdb;
L19ddec5:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,1036)=eax;
M32(esp,1032)=ecx;
esi=M32(edi,24);
M32(esp,100)=eax;
M32(esp,1040)=esi;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,88)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19de05e;}
L19ddefd:;
switch(eax){case 0:goto L19de037;case 1:goto L19ddf6c;case 2:goto L19ddf04;case 3:goto L19de055;case 4:goto L19de002;default:BADJMP(0x19ddefd,eax);}
L19ddf04:;
x0=v_q(M64(esp,1032));
M64(esp,732)=v_lo64(x0);
ecx=M32(esp,736);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,732);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
esi=eax*0x5bd1e995u;
CP(0x19ddf4b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
edi=M32(esp,60);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
esi=ecx*0x5bd1e995u;
goto L19de08e;
L19ddf6c:;
x0=v_q(M64(esp,1032));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,1004)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,1008);
M32(esp,88)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){esi=ecx;}
ecx=M32(esp,48);
M32(esp,96)=esi;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi^eax;
esi=esi^M32(esp,96);
M32(esp,1008)=edi;
M32(esp,1012)=esi;
CP(0x19ddfd0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,88);
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,88);
ecx=ecx*0x466f45du;
M32(esp,76)=ecx;
ecx=esi*0x4f9ffb7u;
esi=M32(esp,76);
esi=esi^ecx;
ecx=edi*0x127409fu;
edi=M32(esp,60);
esi=esi^ecx;
goto L19de08e;
L19de002:;
ecx=M32(esp,48);
CP(0x19de00b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,88);
esi=eax;
ecx=(ecx+12);
CP(0x19de019)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,56);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,76)=eax;
esi=eax;
goto L19de0a4;
L19de037:;
ecx=M32(esp,48);
CP(0x19de040)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(esp,88);
goto L19de09f;
L19de055:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19de065;
L19de05e:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
L19de065:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
esi=eax*0xc2b2ae35u;
CP(0x19de081)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
M32(esp,76)=ecx;
esi=ecx;
L19de08e:;
ecx=M32(esp,56);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
L19de09f:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
L19de0a4:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de126;}
L19de0ac:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de0d1;}
L19de0bb:;

L19de0c0:;
esi=eax;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de0c0;}
L19de0d1:;
edx=M32(esp,44);
ecx=edx;
ecx=ecx-esi;
eax=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-esi;
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(edi,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de11d;}
L19de103:;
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
L19de11d:;
M32(edi,12)=0x0u;
goto L19de16c;
L19de126:;
ecx=M32(edi,28);
edx=M32(esp,44);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de153;}
L19de134:;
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
L19de153:;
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
L19de16c:;
eax=M32(esp,216);
ecx=M32(esp,220);
esi=M32(esp,56);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,224);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,228);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,228),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19de1ca;}
L19de1a8:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19de1ca;}
L19de1ae:;
eax=M32(esp,216);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19de1ca;}
L19de1bb:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19de1c7)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19de1ca:;
eax=M32(esp,84);
x0=MV(eax,0);
MV(edi,0)=x0;
edi=(esi+24);
L19de1d7:;
eax=M32(esp,40);
{u32 t=(esp+52),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dda60;}
L19de1ef:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)eax;
if((fa>fb)){goto L19e1bf0;}
L19de203:;
ecx=(esi+20);
CP(0x19de20b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 t=(esp+80);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,88)=eax;
ecx=(ecx+20);
CP(0x19de220)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
eax=M32(esp,36);
ecx=(eax-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19de23a;}
L19de231:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19de23d;
L19de23a:;
edx=edx|0xffffffffu;
L19de23d:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19de254;}
L19de24b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19de257;
L19de254:;
eax=eax|0xffffffffu;
L19de257:;
M32(esp,96)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19de2a6;}
L19de25f:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edi,12);
if(!((i32)fr<0)){goto L19de292;}
L19de26a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19de274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
eax=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19de31d;}
L19de285:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19de28d:;
goto L19de31d;
L19de292:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19de29b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,44)=ecx;
goto L19de2b5;
L19de2a6:;
ecx=M32(esp,16);
CP(0x19de2af)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,44)=eax;
L19de2b5:;
eax=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19de2c5;}
L19de2bd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19de2c5:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de2e6;}
L19de2cd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de2e6;}
L19de2d1:;
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19de2e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19de2e6:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19de300;}
L19de2ee:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19de2fb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19de315;
L19de300:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19de312)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19de315:;
eax=M32(esp,36);
ecx=M32(esp,44);
L19de31d:;
edx=M32(esp,80);
eax=eax-edx;
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(esp+36),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esp,36);
{u32 t=(edi+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esp+356);
M32(esp,356)=ecx;
ecx=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19de351)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L19de351:;
ecx=(esi+20);
CP(0x19de359)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,112);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,112)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19de3e6;}
L19de377:;
edi=M32(esp,92);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19de385:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de3d6;}
L19de38b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,1048)=eax;
M32(esp,1052)=ecx;
eax=M32(edi,8);
ecx=M32(esp,16);
M32(esp,1056)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,1060)=eax;
eax=(esp+1048);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19de3c8)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19de3d6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19de385;}
L19de3e2:;
edx=M32(esp,112);
L19de3e6:;
ecx=M32(esp,92);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de408;}
L19de3f2:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19de405)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19de408:;
edi=M32(esp,32);
L19de40c:;
ecx=(esi+20);
CP(0x19de414)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19de443;}
L19de41f:;
edx=M32(esp,108);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;

L19de430:;
edi=(edi+16);
eax=(eax+16);
x0=MV(edi-0x10u,0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19de430;}
L19de443:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,16);
ecx=M32(esp,20);
edx=M32(esp,68);
if(((i8)fr==0)){goto L19cb39c;}
L19de459:;
eax=(esi+28);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19de466)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(esp,32);
esp=esp+0x4u;
goto L19cb3b4;
L19de472:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
M32(esp,20)=ecx;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de4a0;}
L19de494:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de4a0;}
L19de49a:;
{u32 a=M32(esi,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de4c3;}
L19de4a0:;
edx=M32(esp,124);
eax=M32(edx,0);
edx=esi;
M32(eax,12)=ecx;
eax=(esi+32);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x19de4bc)g_esp=esp;eax=f_19e96e0(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0x8u;
L19de4c3:;
x0=v_q(M64(esi,16));
eax=0;
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
x1=v_q(M64(esi,0));
x2=v_q(M64(esi,32));
if((!(da>db))){goto L19de4e4;}
L19de4de:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
goto L19de4e8;
L19de4e4:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
L19de4e8:;
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de505;}
L19de4ef:;
esi=M32(esp,28);
edi=0;
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19de505:;
esi=M32(esp,28);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19de51c:;
ecx=(edi+20);
CP(0x19de524)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de558;}
L19de52e:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19de544)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto L19e12f4;}
L19de558:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=edx;
x0=v_q(M64(eax,16));
x2=v_q(M64(eax,0));
x1=x0;
x1=S_addsd(x1,v_q(M64(eax,32)));
M64(eax,32)=v_lo64(x1);
M32(eax,44)=0x3u;
eax=0;
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
if((!(da>db))){goto L19de5a2;}
L19de59c:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
goto L19de5a6;
L19de5a2:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
L19de5a6:;
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cb3b4;}
L19de5b1:;
goto L19cb3aa;
L19de5b6:;
edx=M32(esp,20);
eax=M32(edx,0);
edx=edx+0x4u;
M32(esp,80)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
M32(esp,20)=edx;
ecx=(eax+esi);
eax=M32(ecx,12);
M32(esp,64)=ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df0a1;}
L19de5e7:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de5f3;}
L19de5ec:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
goto L19de600;
L19de5f3:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df077;}
L19de5fc:;
ecx=M32(ecx,0);
ecx=ecx+eax;
L19de600:;
CP(0x19de605)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df06b;}
L19de613:;
{u8 a=M8(esi,3),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19defde;}
L19de61d:;
ecx=(edi+20);
CP(0x19de625)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1392);
CP(0x19de630)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,112)=edi;
CP(0x19de63e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19de648)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,112);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19de664:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de675;}
L19de670:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de688;}
L19de675:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de683;}
L19de67c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19de664;
L19de683:;
edi=0x29b20e0u;
L19de688:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de69b;}
L19de68e:;
esi=M32(esp,40);
{u32 t=(esi+3),b=0x10u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19defde;
L19de69b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19defda;}
L19de6a3:;
esi=M32(esp,64);
ecx=M32(esp,16);
edx=M32(esp,20);
x0=MV(esi,0);
eax=(esi+32);
MV(esi,16)=x0;
x0=MV(edi,0);
MV(esi,0)=x0;
M32(ecx,12)=eax;
eax=M32(ecx,24);
M32(eax,12)=edx;
eax=0xc8u;
{u32 t=(ecx+48);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u16 a=M16(ecx,48),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19de6e0;}
L19de6d7:;
SG(ebx);SG(edi);CP(0x19de6dc)g_esp=esp;eax=f_19aec40(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
L19de6e0:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19de6ed;}
L19de6e6:;
edx=esi;
CP(0x19de6ed)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19de6ed:;
eax=M32(esp,124);
ecx=M32(esp,16);
edi=M32(esi,0);
M32(esp,96)=edi;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19de956;}
L19de706:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1bc3;}
L19de714:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19de784;}
L19de71e:;
ecx=ecx+0x24u;
M32(esp,52)=0x57e4u;
M32(esp,88)=ecx;
edi=(eax+eax*2);
edx=0x57e4u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,92)=edx;
esi=0x83d60u;
ecx=M32(ecx,0);
edx=M32(esp,16);
M32(esp,76)=ecx;
M32(esp,40)=ecx;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,27)=(u8)edx;
ecx=(ecx+20);
CP(0x19de761)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
M32(esp,108)=ecx;
L19de767:;
edx=edx|0xffffffffu;
L19de76a:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19de811;}
L19de778:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19de814;
L19de784:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,52)=ecx;
edx=(esi+36);
M32(esp,88)=edx;
edx=M32(edx,0);
M32(esp,76)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,92)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19de7bd:;
esi=(ecx+ecx*2);
ecx=M32(esp,16);
edi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ecx+20);
CP(0x19de7d5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=(esi-0x1u);
M32(esp,108)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19de767;}
L19de7e5:;
eax=M32(esp,52);
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,52)=eax;
eax=M32(esp,88);
M32(esp,88)=eax;
eax=M32(esp,76);
M32(esp,76)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19de76a;
L19de811:;
eax=eax|0xffffffffu;
L19de814:;
M32(esp,32)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19de864;}
L19de81c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19de84d;}
L19de824:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19de82e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,128)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19de8cf;}
L19de840:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19de848:;
goto L19de8cf;
L19de84d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19de856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,128)=ecx;
goto L19de876;
L19de864:;
ecx=M32(esp,16);
CP(0x19de86d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,128)=eax;
L19de876:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19de882;}
L19de87a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19de882:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de89f;}
L19de886:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19de89f;}
L19de88a:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19de89c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19de89f:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19de8b9;}
L19de8a7:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19de8b4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19de8cf;
L19de8b9:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19de8cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19de8cf:;
ecx=M32(esp,108);
eax=esi;
eax=eax-edi;
esi=esi-edi;
edi=M32(esp,88);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
esi=M32(esp,128);
eax=M32(esp,52);
M32(edi,0)=esi;
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,76);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,92);
esi=M32(esp,124);
ecx=(eax+eax*2);
M32(esi,0)=edx;
eax=M32(edi,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1b6d;}
L19de947:;
edi=M32(esp,96);
ecx=esi;
esi=M32(esp,64);
edx=edx+0x18u;
goto L19de95d;
L19de956:;
ecx=M32(esp,124);
edx=(eax+24);
L19de95d:;
eax=edx;
M32(esp,84)=edx;
M32(ecx,0)=eax;
ecx=(esi+16);
M32(edx,4)=esi;
esi=M32(esp,16);
M32(edx,0)=ecx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(edx,8)=eax;
M32(edx,12)=0x0u;
M32(edx,20)=0x0u;
M32(edx,16)=0x3u;
edx=esi;
M32(edx,28)=ecx;
esi=M8(edi,5);
ecx=M32(edx,8);
eax=esi;
ecx=ecx-M32(edx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19dee4e;}
L19de9af:;
edi=(edx+40);
ecx=edi;
CP(0x19de9b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19dec06;}
L19de9c3:;
CP(0x19de9c8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
esi=M32(edx,16);
edi=(eax+5);
M32(esp,264)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19de9f1:;
ecx=(edx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19de9fc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19dea16)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dea34;}
L19dea27:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19dea3c;
L19dea34:;
M32(esp,108)=0xffffffffu;
L19dea3c:;
ecx=M32(esp,52);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dea53;}
L19dea4a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19dea56;
L19dea53:;
eax=eax|0xffffffffu;
L19dea56:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19deaa3;}
L19dea61:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19dea8f;}
L19dea69:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dea73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19deb17;}
L19dea82:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dea8a:;
goto L19deb17;
L19dea8f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dea98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19deab6;
L19deaa3:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19deab0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19deab6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19deac2;}
L19deaba:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19deac2:;
ecx=M32(esp,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19deae7;}
L19deaca:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19deae7;}
L19deace:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19deae0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,64);
esp=esp+0xcu;
L19deae7:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19deb01;}
L19deaef:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19deafc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19deb17;
L19deb01:;
eax=M32(esp,92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19deb14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19deb17:;
edx=M32(esp,92);
eax=edi;
eax=eax-M32(esp,52);
ecx=M32(esp,16);
edi=edi-M32(esp,52);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,108);
M32(ecx-0x18u,0)=edi;
CP(0x19deb47)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,264);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19deb73;}
L19deb50:;
ecx=eax;
edx=(edi+12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;

L19deb60:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,264);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19deb60;}
L19deb73:;
ecx=M32(esp,16);
eax=(esp+264);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19deb87)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19debc5;}
L19debac:;

L19debb0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19debb0;}
L19debc5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19dee40;}
L19debd1:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19debd1;}
L19dec01:;
goto L19dee40;
L19dec06:;
CP(0x19dec0b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
esi=M32(ecx,16);
edi=(eax+5);
M32(esp,268)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dec34:;
ecx=(ecx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19dec3f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19dec59)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dec77;}
L19dec6a:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19dec7f;
L19dec77:;
M32(esp,108)=0xffffffffu;
L19dec7f:;
ecx=M32(esp,52);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dec96;}
L19dec8d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19dec99;
L19dec96:;
eax=eax|0xffffffffu;
L19dec99:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19dece6;}
L19deca4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19decd2;}
L19decac:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19decb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ded5a;}
L19decc5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19deccd:;
goto L19ded5a;
L19decd2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19decdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19decf9;
L19dece6:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19decf3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19decf9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ded05;}
L19decfd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19ded05:;
ecx=M32(esp,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ded2a;}
L19ded0d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ded2a;}
L19ded11:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19ded23)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,64);
esp=esp+0xcu;
L19ded2a:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ded44;}
L19ded32:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19ded3f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ded5a;
L19ded44:;
eax=M32(esp,92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ded57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ded5a:;
edx=M32(esp,92);
eax=edi;
eax=eax-M32(esp,52);
ecx=M32(esp,16);
edi=edi-M32(esp,52);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,108);
M32(ecx-0x18u,0)=edi;
CP(0x19ded8a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19dedb3;}
L19ded93:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edi;

L19deda0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19deda0;}
L19dedb3:;
ecx=M32(esp,16);
eax=(esp+268);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19dedc7)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dee05;}
L19dedec:;

L19dedf0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dedf0;}
L19dee05:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19dee40;}
L19dee0d:;

L19dee10:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19dee10;}
L19dee40:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19dee4e:;
eax=M32(esp,96);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+16);
ecx=edi;
if((fa!=fb)){goto L19def07;}
L19dee61:;
esi=M32(edx,12);
CP(0x19dee69)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=M8(eax,85);
ecx=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dee8e;}
L19dee7d:;

L19dee80:;
M32(esi,12)=0x0u;
esi=esi+0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dee80;}
L19dee8e:;
ecx=edi;
CP(0x19dee95)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19deea2;}
L19dee9b:;
esi=M32(esp,84);
esi=M32(esi,8);
L19deea2:;
eax=M32(esp,16);
ecx=edi;
M32(eax,12)=esi;
CP(0x19deeb0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19deeb8)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edx=M32(esp,124);
edi=M32(esp,16);
ecx=M32(edx,0);
M32(ecx,12)=eax;
eax=M32(edx,0);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffffff00u)|(u8)(M8(edi,5));
M8(edi,5)=0x1u;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M8(esp,75)=(u8)eax;
if(((i8)fr==0)){goto L19deeec;}
L19deedc:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19deee9)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L19deeec:;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19deef3)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,75),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19def86;}
L19deefe:;
M8(edi,5)=0x0u;
goto L19def86;
L19def07:;
CP(0x19def0c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x19def13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19def86;}
L19def1c:;
ecx=M32(edi,24);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(ecx,4);
eax=(ecx-0x18u);
M32(esp,32)=eax;
eax=M32(edi,12);
edi=eax;
edi=edi-esi;
M32(esp,112)=eax;
esi=0x3u;

L19def40:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19def5d;}
L19def44:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,112);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19def40;}
L19def5d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19def70;}
L19def61:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19def61;}
L19def70:;
eax=M32(esp,32);
ecx=M32(esp,124);
edi=M32(esp,16);
M32(ecx,0)=eax;
eax=M32(eax,0);
M32(edi,28)=eax;
M32(edi,12)=edx;
L19def86:;
eax=0xffffu;
esi=(edi+20);
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
ecx=esi;
CP(0x19def99)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
edi=M32(eax,40);
CP(0x19defa3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,16);
if((ca<cb)){goto L19defb5;}
L19defac:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19defb5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19defb5:;
esi=M32(edi,28);
ecx=M32(edi,24);
edx=M32(esp,44);
edx=edx+esi;
M32(esp,28)=esi;
eax=M32(ecx,8);
M32(edi,12)=eax;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e1389;}
L19defd5:;
goto L19df0a1;
L19defda:;
esi=M32(esp,40);
L19defde:;
{u8 a=M8(esi,3),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19df06b;}
L19defe8:;
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19deff4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1396);
CP(0x19defff)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,112)=edi;
CP(0x19df00d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19df017)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,112);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19df033:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df044;}
L19df03f:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df057;}
L19df044:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df052;}
L19df04b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19df033;
L19df052:;
edi=0x29b20e0u;
L19df057:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,28);
if((fa!=fb)){goto L19df09d;}
L19df061:;
eax=M32(esp,40);
{u32 t=(eax+3),b=0x20u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19df06f;
L19df06b:;
esi=M32(esp,28);
L19df06f:;
ecx=M32(esp,64);
edx=M32(esp,20);
L19df077:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e1b85;}
L19df081:;
x0=MV(ecx,0);
MV(ecx,16)=x0;
M32(ecx,32)=0x0u;
M32(ecx,44)=0x4u;
M32(ecx,12)=0x0u;
L19df09d:;
edi=M32(esp,16);
L19df0a1:;
eax=M32(esp,80);
ecx=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19df0b8:;
ecx=(edi+20);
CP(0x19df0c0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df0f4;}
L19df0ca:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19df0e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto L19e12f4;}
L19df0f4:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,48)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=ecx;
ecx=M32(ecx,0);
M32(esp,44)=eax;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df2f5;}
L19df11f:;
{u32 a=M32(eax+esi,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df2f5;}
L19df12a:;
edi=M32(eax+esi,16);
esi=M32(eax+esi,32);
M32(esp,108)=edi;
edx=M32(edi,8);
M32(esp,112)=edx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19df213;}
L19df146:;
edi=M32(esp,28);
edi=edi+0x5cu;
eax=eax+edi;
edi=M32(esp,108);
ecx=ecx+0xfffffffeu;

L19df160:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19df160;}
L19df16e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df1a7;}
L19df172:;
eax=(edi+20);
edi=esi;
M32(esp,32)=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

L19df180:;
ecx=eax;
CP(0x19df187)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=eax+edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df24e;}
L19df194:;
edx=M32(esp,112);
edi=edi+0x10u;
eax=M32(esp,32);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19df180;}
L19df1a3:;
edi=M32(esp,108);
L19df1a7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
edi=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-edx;
M32(esp,112)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df236;}
L19df1bd:;
ecx=M32(esp,108);
eax=edi;
ecx=ecx+0x18u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=ecx;
M32(esp,32)=eax;
L19df1d1:;
CP(0x19df1d6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
edx=edx+eax;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df29d;}
L19df1e9:;
ecx=M32(esp,92);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x20u;
M32(esp,32)=eax;
{u32 a=edi,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19df1d1;}
L19df1fb:;
ecx=M32(esp,20);
esi=M32(esp,28);
ecx=ecx+0x4u;
edi=M32(esp,16);
M32(esp,20)=ecx;
goto L19cb3b8;
L19df213:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19df16e;}
L19df21b:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df236;}
L19df21f:;
ecx=(edi+20);
CP(0x19df227)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
ecx=ecx+ecx;
{u32 a=M32(eax+ecx*8,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df172;}
L19df236:;
ecx=M32(esp,20);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
L19df241:;
esi=M32(esp,28);
edi=M32(esp,16);
goto L19cb3b8;
L19df24e:;
edi=M32(esp,44);
ecx=M32(esp,28);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
M32(edi+ecx,32)=esi;
esi=ecx;
M32(edi+ecx,44)=0x4u;
ecx=M32(esp,20);
M64(edi+esi,48)=v_lo64(x0);
M32(edi+esi,60)=0x3u;
x0=MV(eax,0);
eax=M32(esp,48);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
MV(edi+esi,64)=x0;
edi=M32(esp,16);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19df29d:;
edi=M32(esp,44);
eax=M32(esp,28);
M32(edi+eax,32)=esi;
esi=eax;
M32(edi+esi,44)=0x4u;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(edi+esi,48)=eax;
M32(edi+esi,52)=ecx;
eax=M32(edx,24);
M32(edi+esi,56)=eax;
eax=M32(edx,28);
eax=eax&0xfu;
M32(edi+esi,60)=eax;
x0=MV(edx,0);
MV(edi+esi,64)=x0;
L19df2da:;
eax=M32(esp,48);
ecx=M32(esp,20);
edi=M32(esp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19df2f5:;
x0=MV(eax+esi,32);
edx=M32(esp,28);
MV(eax+esi,80)=x0;
x0=MV(eax+esi,16);
MV(eax+esi,64)=x0;
esi=esi+0x30u;
x0=MV(eax+edx,0);
esi=esi+eax;
edx=edx+0x60u;
eax=eax+edx;
M32(esp,112)=esi;
edx=M32(esp,20);
MV(esi,0)=x0;
M32(edi,12)=eax;
eax=M32(edi,24);
edi=(u8)ecx;
ecx=0xc8u;
M32(esp,96)=edi;
M32(eax,12)=edx;
eax=M32(esp,16);
{u32 t=(eax+48);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u16 a=M16(eax,48),b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19df354;}
L19df349:;
ecx=eax;
SG(ebx);SG(edi);CP(0x19df350)g_esp=esp;eax=f_19aec40(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,16);
L19df354:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df363;}
L19df35a:;
edx=esi;
ecx=eax;
CP(0x19df363)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19df363:;
eax=M32(esi,0);
ecx=M32(esp,16);
M32(esp,36)=eax;
eax=M32(esp,124);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df5f8;}
L19df37c:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e1bc3;}
L19df38a:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19df40a;}
L19df394:;
ecx=ecx+0x24u;
M32(esp,88)=0x57e4u;
M32(esp,76)=ecx;
eax=(eax+eax*2);
edx=0x57e4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
esi=0x83d60u;
ecx=M32(ecx,0);
edx=M32(esp,16);
M32(esp,52)=ecx;
M32(esp,40)=ecx;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,27)=(u8)edx;
M32(esp,64)=eax;
ecx=(ecx+20);
CP(0x19df3db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
M32(esp,128)=edx;
L19df3e4:;
M32(esp,108)=0xffffffffu;
L19df3ec:;
ecx=M32(esp,64);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df4a6;}
L19df3fe:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19df4a9;
L19df40a:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,88)=ecx;
edx=(esi+36);
M32(esp,76)=edx;
edx=M32(edx,0);
M32(esp,52)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,92)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19df443:;
esi=(ecx+ecx*2);
ecx=M32(esp,16);
eax=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+20);
CP(0x19df45f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(esi-0x1u);
M32(esp,128)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df3e4;}
L19df476:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,108)=eax;
eax=M32(esp,88);
M32(esp,88)=eax;
eax=M32(esp,76);
M32(esp,76)=eax;
eax=M32(esp,52);
M32(esp,52)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19df3ec;
L19df4a6:;
eax=eax|0xffffffffu;
L19df4a9:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19df4f6;}
L19df4b4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19df4e2;}
L19df4bc:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19df4c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df56d;}
L19df4d5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df4dd:;
goto L19df56d;
L19df4e2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19df4eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19df509;
L19df4f6:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19df503)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19df509:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df515;}
L19df50d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df515:;
ecx=M32(esp,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df53a;}
L19df51d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df53a;}
L19df521:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19df533)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,76);
esp=esp+0xcu;
L19df53a:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19df554;}
L19df542:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19df54f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19df56d;
L19df554:;
eax=M32(esp,128);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19df56a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19df56d:;
edx=M32(esp,128);
eax=esi;
eax=eax-M32(esp,64);
esi=esi-M32(esp,64);
ecx=M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,76);
esi=M32(esp,108);
M32(eax,0)=esi;
eax=M32(esp,88);
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,52);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,92);
esi=M32(esp,124);
ecx=(eax+eax*2);
eax=M32(esp,76);
M32(esi,0)=edx;
eax=M32(eax,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e1bab;}
L19df5ed:;
ecx=esi;
edx=edx+0x18u;
esi=M32(esp,112);
goto L19df5ff;
L19df5f8:;
ecx=M32(esp,124);
edx=(eax+24);
L19df5ff:;
eax=edx;
M32(esp,92)=edx;
M32(ecx,0)=eax;
ecx=(esi+16);
M32(edx,4)=esi;
esi=M32(esp,36);
M32(edx,0)=ecx;
eax=M8(esi,5);
esi=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(edx,8)=eax;
M32(edx,12)=0x0u;
M32(edx,20)=0x0u;
M32(edx,16)=edi;
edx=esi;
esi=M32(esp,36);
M32(edx,28)=ecx;
esi=M8(esi,5);
ecx=M32(edx,8);
eax=esi;
ecx=ecx-M32(edx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19dfb42;}
L19df655:;
ecx=(edx+40);
CP(0x19df65d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
ecx=(ecx+40);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19df8d6;}
L19df66c:;
CP(0x19df671)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,272)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19df699:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19df6ac)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=(ecx+20);
M32(esp,88)=eax;
CP(0x19df6c6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df6e6;}
L19df6d9:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19df6ee;
L19df6e6:;
M32(esp,108)=0xffffffffu;
L19df6ee:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df705;}
L19df6fc:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19df708;
L19df705:;
eax=eax|0xffffffffu;
L19df708:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19df762;}
L19df713:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19df74d;}
L19df718:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19df72d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df7e2;}
L19df740:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df748:;
goto L19df7e2;
L19df74d:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19df75d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19df76f;
L19df762:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19df76f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19df76f:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df783;}
L19df77b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df783:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df7ac;}
L19df78b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df7ac;}
L19df78f:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19df7a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19df7ac:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19df7c8;}
L19df7b4:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19df7c3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19df7de;
L19df7c8:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19df7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19df7de:;
ecx=M32(esp,64);
L19df7e2:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19df812)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19df843;}
L19df81b:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;

L19df830:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19df830;}
L19df843:;
ecx=M32(esp,16);
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19df857)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19df895;}
L19df87e:;

L19df880:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df880;}
L19df895:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19dfb34;}
L19df8a1:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19df8a1;}
L19df8d1:;
goto L19dfb30;
L19df8d6:;
CP(0x19df8db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,276)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19df903:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19df916)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=(ecx+20);
M32(esp,88)=eax;
CP(0x19df930)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df950;}
L19df943:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19df958;
L19df950:;
M32(esp,108)=0xffffffffu;
L19df958:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19df96f;}
L19df966:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19df972;
L19df96f:;
eax=eax|0xffffffffu;
L19df972:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19df9cc;}
L19df97d:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19df9b7;}
L19df982:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19df997)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dfa4c;}
L19df9aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df9b2:;
goto L19dfa4c;
L19df9b7:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19df9c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19df9d9;
L19df9cc:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19df9d9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19df9d9:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19df9ed;}
L19df9e5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19df9ed:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dfa16;}
L19df9f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dfa16;}
L19df9f9:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19dfa0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19dfa16:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dfa32;}
L19dfa1e:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19dfa2d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19dfa48;
L19dfa32:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19dfa45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dfa48:;
ecx=M32(esp,64);
L19dfa4c:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19dfa7c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19dfaa6;}
L19dfa85:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;
L19dfa93:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19dfa93;}
L19dfaa6:;
ecx=M32(esp,16);
eax=(esp+276);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19dfaba)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dfaf6;}
L19dfae1:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dfae1;}
L19dfaf6:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19dfb34;}
L19dfafe:;

L19dfb00:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19dfb00;}
L19dfb30:;
edi=M32(esp,96);
L19dfb34:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19dfb42:;
ecx=M32(esp,36);
{u8 a=M8(ecx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+16);
if((fa!=fb)){goto L19dfbfd;}
L19dfb53:;
esi=M32(edx,12);
CP(0x19dfb5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=M8(eax,85);
ecx=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dfb7e;}
L19dfb6f:;

L19dfb70:;
M32(esi,12)=0x0u;
esi=esi+0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dfb70;}
L19dfb7e:;
edi=M32(esp,36);
ecx=(edi+16);
CP(0x19dfb8a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfb97;}
L19dfb90:;
esi=M32(esp,92);
esi=M32(esi,8);
L19dfb97:;
eax=M32(esp,16);
ecx=(edi+16);
M32(eax,12)=esi;
CP(0x19dfba6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19dfbae)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edx=M32(esp,124);
esi=M32(esp,16);
ecx=M32(edx,0);
M32(ecx,12)=eax;
eax=M32(edx,0);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M8(esp,75)=(u8)eax;
if(((i8)fr==0)){goto L19dfbe2;}
L19dfbd2:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19dfbdf)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L19dfbe2:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19dfbe9)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,75),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfc8d;}
L19dfbf4:;
M8(esi,5)=0x0u;
goto L19dfc8d;
L19dfbfd:;
CP(0x19dfc02)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dfc08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dfc89;}
L19dfc15:;
eax=M32(esp,124);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,112)=esi;
ecx=M32(eax,0);
edx=M32(ecx,4);
eax=(ecx-0x18u);
M32(esp,92)=eax;
eax=M32(esp,16);
eax=M32(eax,12);
esi=eax;
esi=esi-M32(esp,112);
M32(esp,32)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dfc71;}
L19dfc41:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dfc5e;}
L19dfc45:;
ecx=esi;
eax=edx;
esi=esi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,32);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfc41;}
L19dfc5e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19dfc71;}
L19dfc62:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19dfc62;}
L19dfc71:;
eax=M32(esp,92);
ecx=M32(esp,124);
esi=M32(esp,16);
M32(ecx,0)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
goto L19dfc8d;
L19dfc89:;
esi=M32(esp,16);
L19dfc8d:;
eax=0xffffu;
edi=(esi+20);
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
ecx=edi;
CP(0x19dfca0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
esi=M32(eax,40);
CP(0x19dfcaa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19dfcba;}
L19dfcaf:;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x19dfcba)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19dfcba:;
ecx=M32(esp,16);
edi=M32(esp,44);
esi=M32(ecx,28);
eax=M32(ecx,24);
M32(esp,28)=esi;
eax=M32(eax,8);
M32(ecx,12)=eax;
x0=MV(edi+esi,48);
MV(edi+esi,32)=x0;
{u32 a=M32(edi+esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19df2da;}
L19dfce7:;
ecx=M32(esp,20);
eax=0x1u;
edi=M32(esp,16);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19dfd00:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=M32(esp,68);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dfd47;}
L19dfd27:;
{u32 a=M32(edx,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfd47;}
L19dfd2d:;
{u32 a=M32(edx,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfd47;}
L19dfd33:;
x0=v_q(M64(edx,32));
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19dfd89;}
L19dfd47:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e13a9;}
L19dfd51:;
goto L19dfdbb;
L19dfd56:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=M32(esp,68);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19dfdb1;}
L19dfd7d:;
{u32 a=M32(edx,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfdb1;}
L19dfd83:;
{u32 a=M32(edx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19dfdb1;}
L19dfd89:;
eax=M32(esp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,12)=0x0u;
M32(edx,32)=0x0u;
M32(edx,44)=0x4u;
eax=(eax+ecx*4);
M32(esp,20)=eax;
goto L19cb3b4;
L19dfdb1:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e1bcd;}
L19dfdbb:;
eax=M32(esp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+ecx*4);
M32(esp,20)=eax;
goto L19cb3b4;
L19dfdce:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,96)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,20)=ecx;
ecx=(edx+16);
esi=(u8)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
CP(0x19dfdee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,124);
edi=M32(esp,28);
eax=M8(eax,85);
ecx=M32(ecx,0);
edi=edi-M32(ecx,4);
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,36)=edi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0366;}
L19dfe12:;
edx=M32(esp,16);
esi=edi;
eax=M32(esp,20);
M32(ecx,12)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(edx,8);
eax=eax-M32(edx,12);
M32(esp,92)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e0317;}
L19dfe34:;
esi=(edx+40);
ecx=esi;
CP(0x19dfe3e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e00a9;}
L19dfe48:;
CP(0x19dfe4d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,280)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19dfe75:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19dfe88)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19dfea2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dfec2;}
L19dfeb5:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19dfeca;
L19dfec2:;
M32(esp,108)=0xffffffffu;
L19dfeca:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19dfee1;}
L19dfed8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19dfee4;
L19dfee1:;
eax=eax|0xffffffffu;
L19dfee4:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19dff3e;}
L19dfeef:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19dff29;}
L19dfef4:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19dff09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dffbe;}
L19dff1c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dff24:;
goto L19dffbe;
L19dff29:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19dff39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19dff4b;
L19dff3e:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19dff4b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19dff4b:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19dff5f;}
L19dff57:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19dff5f:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dff88;}
L19dff67:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19dff88;}
L19dff6b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19dff81)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19dff88:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19dffa4;}
L19dff90:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19dff9f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19dffba;
L19dffa4:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19dffb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19dffba:;
ecx=M32(esp,64);
L19dffbe:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19dffee)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e0018;}
L19dfff7:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;
L19e0005:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0005;}
L19e0018:;
ecx=M32(esp,16);
eax=(esp+280);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19e002c)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0068;}
L19e0053:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0053;}
L19e0068:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e0305;}
L19e0074:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e0074;}
L19e00a4:;
goto L19e0301;
L19e00a9:;
CP(0x19e00ae)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+edi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,240)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19e00d6:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19e00e9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19e0103)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e0123;}
L19e0116:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19e012b;
L19e0123:;
M32(esp,108)=0xffffffffu;
L19e012b:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e0142;}
L19e0139:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19e0145;
L19e0142:;
eax=eax|0xffffffffu;
L19e0145:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19e019f;}
L19e0150:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19e018a;}
L19e0155:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e016a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e021f;}
L19e017d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e0185:;
goto L19e021f;
L19e018a:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19e019a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19e01ac;
L19e019f:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19e01ac)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e01ac:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e01c0;}
L19e01b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e01c0:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e01e9;}
L19e01c8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e01e9;}
L19e01cc:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19e01e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19e01e9:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e0205;}
L19e01f1:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19e0200)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e021b;
L19e0205:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e0218)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e021b:;
ecx=M32(esp,64);
L19e021f:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19e024f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,240);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e0279;}
L19e0258:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;
L19e0266:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,240);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0266;}
L19e0279:;
ecx=M32(esp,16);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19e028d)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e02c9;}
L19e02b4:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e02b4;}
L19e02c9:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e0305;}
L19e02d1:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e02d1;}
L19e0301:;
edi=M32(esp,36);
L19e0305:;
eax=M32(edx,28);
eax=eax-esi;
esi=M32(esp,92);
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19e0317:;
ecx=M32(edx,28);
eax=M32(esp,96);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(esp,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19e0353;}
L19e0331:;
eax=M32(esp,28);
ecx=edx;
eax=eax-esi;

L19e0340:;
eax=(eax+16);
ecx=(ecx+16);
x0=MV(eax-0x10u,0);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0340;}
L19e0353:;
edi=M32(esp,16);
eax=(esi+edx);
esi=M32(esp,28);
M32(edi,12)=eax;
goto L19cb3b4;
L19e0366:;
eax=M32(esp,96);
ecx=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,28);
M32(esp,112)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19e03b1;}
L19e0381:;
eax=M32(esp,36);
edi=edx;
edx=M32(esp,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M32(esp,36);
L19e0394:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e03a9;}
L19e0398:;
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
MV(edi,0)=x0;
edi=edi+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0394;}
L19e03a9:;
edi=M32(esp,36);
edx=M32(esp,112);
L19e03b1:;
ecx=M32(esp,20);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19df241;}
L19e03bd:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
esi=esi-edi;

L19e03d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e03d0;}
L19e03de:;
esi=M32(esp,28);
edi=M32(esp,16);
goto L19cb3b4;
L19e03eb:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,132);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=M32(esp,68);
M32(esp,32)=edi;
edx=M32(eax+ecx*8,0);
eax=M32(esp,124);
ecx=M32(esp,20);
M32(esp,64)=edx;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(edx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e043c;}
L19e0435:;
esi=edx;
goto L19e056a;
L19e043c:;
ecx=(edx+16);
CP(0x19e0444)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esi,12);
M32(esp,96)=ecx;
ecx=M32(esp,64);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
edi=(u8)ecx;
M8(esp,27)=(u8)ecx;
esi=edi;
ecx=M32(esp,16);
M32(esp,284)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x18u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
ecx=(ecx+20);
M8(esp,75)=(u8)eax;
M32(esp,112)=esi;
CP(0x19e047f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e04aa;}
L19e0490:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e04aa;}
L19e049b:;
ecx=M32(esp,16);
edx=eax;
CP(0x19e04a6)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19e04cf;
L19e04aa:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19e04c0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19e04cf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1304;}
L19e04d7:;
ecx=M32(esp,92);
eax=M8(esp,75);
edx=M32(esp,112);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19e04fa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,16);
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=M32(esp,96);
M8(esi,3)=0x0u;
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esi,4)=(u8)eax;
eax=M32(esp,284);
eax=(eax&0xffffff00u)|(u8)(M8(eax,87));
M8(esi,5)=(u8)eax;
eax=(esp+284);
esp-=4;M32(esp,0)=eax;
M8(esi,6)=0x0u;
CP(0x19e0542)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e055e;}
L19e0546:;
eax=(esi+36);

L19e0550:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0550;}
L19e055e:;
edx=M32(esp,64);
edi=M32(esp,32);
ecx=M32(esp,20);
L19e056a:;
M32(edi,0)=esi;
M32(edi,12)=0x7u;
edi=0;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e0758;}
L19e057f:;

L19e0580:;
ecx=M32(ecx+edi*4,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=0xff00u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e059c;}
L19e0596:;
edx=M32(esp,28);
goto L19e05a3;
L19e059c:;
edx=M32(esp,68);
edx=edx+0x18u;
L19e05a3:;
edx=edx+eax;
M32(esp,92)=edx;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0710;}
L19e05b3:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x18u;
ecx=ecx+esi;
CP(0x19e05c2)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0743;}
L19e05ca:;
eax=M32(esp,64);
{u8 a=M8(eax,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0710;}
L19e05d8:;
ecx=(eax+16);
CP(0x19e05e0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,68);
ecx=M32(ecx,12);
M32(esp,96)=ecx;
ecx=M32(esp,64);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
edi=(u8)ecx;
M8(esp,27)=(u8)ecx;
esi=edi;
ecx=M32(esp,16);
M32(esp,292)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x18u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
ecx=(ecx+20);
M8(esp,75)=(u8)eax;
M32(esp,112)=esi;
CP(0x19e061f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e064a;}
L19e0630:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e064a;}
L19e063b:;
ecx=M32(esp,16);
edx=eax;
CP(0x19e0646)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19e066f;
L19e064a:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19e0660)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19e066f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e1304;}
L19e0677:;
ecx=M32(esp,92);
eax=M8(esp,75);
edx=M32(esp,112);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
ecx=(ecx+20);
CP(0x19e069a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,16);
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=M32(esp,96);
M8(esi,3)=0x0u;
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esi,4)=(u8)eax;
eax=M32(esp,292);
eax=(eax&0xffffff00u)|(u8)(M8(eax,87));
M8(esi,5)=(u8)eax;
eax=(esp+292);
esp-=4;M32(esp,0)=eax;
M8(esi,6)=0x0u;
CP(0x19e06e2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e06fe;}
L19e06e6:;
eax=(esi+36);

L19e06f0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e06f0;}
L19e06fe:;
eax=M32(esp,32);
edi=edi|0xffffffffu;
M32(eax,0)=esi;
M32(eax,12)=0x7u;
goto L19e0743;
L19e0710:;
ecx=M32(esp,92);
eax=edi;
eax=eax+eax;
x0=MV(ecx,0);
MV(esi+eax*8,24)=x0;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0743;}
L19e0726:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19e0743;}
L19e072c:;
eax=M32(ecx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19e0743;}
L19e0734:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19e0740)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19e0743:;
edx=M32(esp,64);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,20);
eax=M8(edx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0580;}
L19e0758:;
M8(esi,6)=0x0u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e07b3;}
L19e0760:;
eax=M32(esp,124);
esi=M32(esp,16);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=(esi+20);
CP(0x19e0779)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+20);
edi=M32(eax,40);
CP(0x19e0784)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((ca<cb)){goto L19e0794;}
L19e078b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19e0794)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e0794:;
edx=M32(esp,64);
ecx=M32(esp,20);
esi=M32(edi,28);
M32(esp,28)=esi;
eax=M8(edx,4);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e07b3:;
ecx=M32(esp,20);
eax=M8(edx,4);
esi=M32(esp,28);
edi=M32(esp,16);
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e07cf:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,124);
M32(esp,20)=ecx;
M32(esp,92)=edi;
eax=M32(eax,0);
M32(eax,12)=ecx;
esi=M8(edx,5);
edx=M32(esp,16);
esi=esi+edi;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,8);
ecx=ecx-M32(edx,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e0cf2;}
L19e080c:;
ecx=(edx+40);
CP(0x19e0814)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
ecx=(ecx+40);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e0a86;}
L19e0823:;
CP(0x19e0828)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,244)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19e0850:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19e0863)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19e087d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e089d;}
L19e0890:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19e08a5;
L19e089d:;
M32(esp,108)=0xffffffffu;
L19e08a5:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e08bc;}
L19e08b3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19e08bf;
L19e08bc:;
eax=eax|0xffffffffu;
L19e08bf:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19e0919;}
L19e08ca:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19e0904;}
L19e08cf:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e08e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0999;}
L19e08f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e08ff:;
goto L19e0999;
L19e0904:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19e0914)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19e0926;
L19e0919:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19e0926)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e0926:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e093a;}
L19e0932:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e093a:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0963;}
L19e0942:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0963;}
L19e0946:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19e095c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19e0963:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e097f;}
L19e096b:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19e097a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e0995;
L19e097f:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e0992)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e0995:;
ecx=M32(esp,64);
L19e0999:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19e09c9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e09f3;}
L19e09d2:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;
L19e09e0:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e09e0;}
L19e09f3:;
ecx=M32(esp,16);
eax=(esp+244);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19e0a07)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0a45;}
L19e0a2e:;

L19e0a30:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0a30;}
L19e0a45:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e0ce4;}
L19e0a51:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e0a51;}
L19e0a81:;
goto L19e0ce0;
L19e0a86:;
CP(0x19e0a8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,248)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e1bf0;}
L19e0ab3:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
ecx=(ecx+40);
CP(0x19e0ac6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
eax=M32(ecx,16);
ecx=ecx+0x14u;
M32(esp,88)=eax;
CP(0x19e0ae0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,64);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e0b00;}
L19e0af3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19e0b08;
L19e0b00:;
M32(esp,108)=0xffffffffu;
L19e0b08:;
ecx=M32(esp,80);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e0b1f;}
L19e0b16:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19e0b22;
L19e0b1f:;
eax=eax|0xffffffffu;
L19e0b22:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19e0b7c;}
L19e0b2d:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19e0b67;}
L19e0b32:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e0b47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,80);
esp=esp+0x10u;
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0bfc;}
L19e0b5a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e0b62:;
goto L19e0bfc;
L19e0b67:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19e0b77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19e0b89;
L19e0b7c:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19e0b89)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e0b89:;
ecx=M32(esp,64);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0b9d;}
L19e0b95:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e1304;}
L19e0b9d:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0bc6;}
L19e0ba5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0bc6;}
L19e0ba9:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19e0bbf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,92);
esp=esp+0xcu;
L19e0bc6:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e0be2;}
L19e0bce:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19e0bdd)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e0bf8;
L19e0be2:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e0bf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e0bf8:;
ecx=M32(esp,64);
L19e0bfc:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,76);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19e0c2c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e0c56;}
L19e0c35:;
edx=M32(esp,76);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;
L19e0c43:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e0c43;}
L19e0c56:;
ecx=M32(esp,16);
eax=(esp+248);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19e0c6a)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,76);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0ca6;}
L19e0c91:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e0c91;}
L19e0ca6:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e0ce4;}
L19e0cae:;

L19e0cb0:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e0cb0;}
L19e0ce0:;
edi=M32(esp,92);
L19e0ce4:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19e0cf2:;
esi=M32(edx,12);
eax=M32(edx,28);
M32(esp,28)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0d1c;}
L19e0d00:;
ecx=esi;
ecx=ecx-eax;
L19e0d04:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
MV(ecx+eax-0x10u,0)=x0;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0d04;}
L19e0d1c:;
eax=M32(edx,24);
edi=M32(esp,16);
M32(eax,0)=esi;
eax=M32(esp,68);
ecx=M8(eax,5);
eax=M32(edx,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(eax,8)=ecx;
M32(edx,28)=esi;
eax=M32(edx,24);
eax=M32(eax,8);
M32(edx,12)=eax;
goto L19cb3b4;
L19e0d49:;
ecx=(edi+20);
CP(0x19e0d51)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0d85;}
L19e0d5b:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19e0d71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto L19e12f4;}
L19e0d85:;
ecx=M32(esp,20);
eax=(u32)(i32)(i16)M16(ecx,2);
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3b8;
L19e0d9c:;
edx=M32(esp,20);
ecx=M32(edx,4);
eax=M32(edx,0);
edx=edx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
x0=MV(ecx,0);
MV(esi+eax*8,0)=x0;
goto L19cb3b0;
L19e0dc6:;
ecx=(edi+20);
CP(0x19e0dce)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e0e02;}
L19e0dd8:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19e0dee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto L19e12f4;}
L19e0e02:;
ecx=M32(esp,20);
eax=M32(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
goto L19cb3b8;
L19e0e1a:;
edx=M32(esp,20);
ecx=M32(edx,0);
edx=edx+0x4u;
eax=ecx;
M32(esp,20)=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(edx+ecx*4,0);
M32(esp,112)=eax;
eax=(edx+ecx*4);
M32(esp,32)=eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
edx=(u8)eax;
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0e6e;}
L19e0e61:;
eax=M32(esp,16);
edx=M32(eax,12);
edx=edx-esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
L19e0e6e:;
eax=M32(esp,68);
ecx=M32(esp,20);
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df241;}
L19e0e83:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=(esi+32);
ecx=M32(esp,116);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esi+16);
ecx=M32(ecx*4+0x29b2660u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x19e0ea8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
esp=esp+0x18u;
edx=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cb392;}
L19e0ebb:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0ec7;}
L19e0ec0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
goto L19e0ed0;
L19e0ec7:;
eax=M32(esp,124);
eax=M32(eax,0);
eax=M32(eax,8);
L19e0ed0:;
edi=M32(esp,16);
ecx=M32(esp,32);
esi=M32(esp,28);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
M32(edi,12)=eax;
goto L19cb3b8;
L19e0eeb:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+1);
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=(u8)edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(esp,20);
M32(eax-0x4u,0)=ecx;
goto L19cb3b4;
L19e0f1c:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
eax=edx;
M32(esp,20)=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(ecx+eax*4,0);
eax=(ecx+eax*4);
M32(esp,112)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,68);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df241;}
L19e0f5c:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax*4+0x29b2660u,0);
eax=(u8)edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x19e0f8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
esp=esp+0x18u;
edx=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cb392;}
L19e0fa1:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e0fc6;}
L19e0fa6:;
ecx=M32(esp,112);
esi=M32(esp,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,16);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
M32(edi,12)=eax;
goto L19cb3b8;
L19e0fc6:;
ecx=M32(esp,112);
edi=M32(esp,16);
ecx=ecx+0x4u;
esi=M32(esp,28);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e0fde:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ecx,0);
M32(esp,112)=ecx;
ecx=M32(esp,20);
ecx=ecx+0x4u;
esi=M32(ecx+eax*4,0);
eax=(ecx+eax*4);
M32(esp,32)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,68);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,20)=ecx;
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df241;}
L19e1030:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=0x2u;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax*4+0x29b2660u,0);
eax=M32(esp,116);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=(u8)edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x19e106c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
esp=esp+0x18u;
edx=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cb392;}
L19e107f:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e10a4;}
L19e1084:;
ecx=M32(esp,32);
esi=M32(esp,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,16);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
M32(edi,12)=eax;
goto L19cb3b8;
L19e10a4:;
ecx=M32(esp,32);
edi=M32(esp,16);
ecx=ecx+0x4u;
esi=M32(esp,28);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e10bc:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ecx,0);
M32(esp,112)=ecx;
ecx=M32(esp,20);
ecx=ecx+0x4u;
esi=M32(ecx+eax*4,0);
eax=(ecx+eax*4);
M32(esp,92)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,68);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,20)=ecx;
M32(esp,32)=edi;
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19df241;}
L19e1112:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=0x2u;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax*4+0x29b2660u,0);
eax=M32(esp,116);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,136);
esp-=4;M32(esp,0)=eax;
eax=(u8)edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x19e1151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
esp=esp+0x18u;
edx=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19cb392;}
L19e1164:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e1189;}
L19e1169:;
ecx=M32(esp,92);
esi=M32(esp,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,16);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
M32(edi,12)=eax;
goto L19cb3b8;
L19e1189:;
ecx=M32(esp,92);
edi=M32(esp,16);
ecx=ecx+0x4u;
esi=M32(esp,28);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e11a1:;
edx=M32(esp,20);
ecx=M32(edx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x4u;
eax=(u8)eax;
eax=eax+eax;
eax=M32(esi+eax*8,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 b=M32(edx,0),a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr<0)){goto L19cb3aa;}
L19e11c1:;
ecx=0x1u;
goto L19cb3ad;
L19e11cb:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
esi=M32(eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e12a6;}
L19e11f3:;
eax=esi;
eax=eax&0x1u;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e12a6;}
L19e1200:;
eax=0x1u;
goto L19e12a8;
L19e120a:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
esi=M32(eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e12a6;}
L19e1232:;
x0=v_q(M64(ecx,0));
eax=esi;
ecx=M32(esp,132);
eax=eax&0xffffffu;
eax=eax+eax;
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19e12a6;}
L19e1255:;
eax=0x1u;
goto L19e12a8;
L19e125f:;
eax=M32(esp,20);
edx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
esi=M32(eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e12a6;}
L19e1283:;
edi=M32(esp,132);
ecx=esi;
eax=M32(eax,0);
ecx=ecx&0xffffffu;
ecx=ecx+ecx;
{u32 a=eax,b=M32(edi+ecx*8,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,16);
if((fa!=fb)){goto L19e12a6;}
L19e129f:;
eax=0x1u;
goto L19e12a8;
L19e12a6:;
eax=0;
L19e12a8:;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e12c6;}
L19e12af:;
ecx=M32(esp,20);
esi=M32(esp,28);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e12c6:;
ecx=M32(esp,20);
edx=0x1u;
esi=M32(esp,28);
ecx=(ecx+edx*4);
M32(esp,20)=ecx;
goto L19cb3b8;
L19e12df:;
eax=M32(esi,0);
{u32 t=(eax+12),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e12eb:;
M32(edi,12)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e12f4:;
eax=M32(esp,124);
eax=M32(eax,0);
{u32 t=(eax+12),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
L19e12fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e1304:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x19e1312)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e1312);
L19e1312:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e132d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e132d);
L19e132d:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=(ecx+16);
ecx=M32(esp,20);
edx=edx+edi;
SG(ebx);SG(edi);CP(0x19e133d)g_esp=esp;eax=f_1977940(ecx,edx);esp=RG(esp);
TRAP(0x19e133d);
L19e133d:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=(ecx+16);
ecx=M32(esp,20);
edx=edx+edi;
SG(ebx);SG(edi);CP(0x19e134d)g_esp=esp;eax=f_1977940(ecx,edx);esp=RG(esp);
TRAP(0x19e134d);
L19e134d:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19e1359)g_esp=esp;eax=f_19777c0(ecx,edx);esp=RG(esp);
TRAP(0x19e1359);
L19e1359:;
M32(esp,112)=0x4142694u;
eax=M32(esp,112);
eax=eax-0x84b6b0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19e1371)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1371);
L19e1371:;
M32(esp,112)=0x4142694u;
eax=M32(esp,112);
eax=eax-0x84b6b0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19e1389)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1389);
L19e1389:;
eax=M32(esp,20);
M32(ecx,12)=eax;
ecx=edi;
M32(esp,112)=0x5afa082u;
eax=M32(esp,112);
eax=eax-0x231bc66u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e13a9)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e13a9);
L19e13a9:;
eax=M32(edi,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
ecx=edi;
M32(esp,112)=0x5e56906u;
eax=M32(esp,112);
eax=eax-0x255fa1au;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e13cc)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e13cc);
L19e13cc:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e13d8)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e13d8);
L19e13d8:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e13f0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e13f0);
L19e13f0:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e140b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e140b);
L19e140b:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1426)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1426);
L19e1426:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1441)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1441);
L19e1441:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e145c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e145c);
L19e145c:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1477)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1477);
L19e1477:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1492)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1492);
L19e1492:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e14ad)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e14ad);
L19e14ad:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e14b9)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e14b9);
L19e14b9:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e14d1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e14d1);
L19e14d1:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19e14dd)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e14dd);
L19e14dd:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e14f5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e14f5);
L19e14f5:;
edx=M32(esp,56);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e1505)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e1505);
L19e1505:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19e151d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e151d);
L19e151d:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1538)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1538);
L19e1538:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1553)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1553);
L19e1553:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e156e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e156e);
L19e156e:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1589)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1589);
L19e1589:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e15a4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e15a4);
L19e15a4:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e15bf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e15bf);
L19e15bf:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e15da)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e15da);
L19e15da:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e15e6)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e15e6);
L19e15e6:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e15fe)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e15fe);
L19e15fe:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1619)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1619);
L19e1619:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1634)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1634);
L19e1634:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e164f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e164f);
L19e164f:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e166a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e166a);
L19e166a:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1685)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1685);
L19e1685:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e16a0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e16a0);
L19e16a0:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e16bb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e16bb);
L19e16bb:;
edx=M32(esp,60);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e16cb)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e16cb);
L19e16cb:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e16e6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e16e6);
L19e16e6:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e16f2)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e16f2);
L19e16f2:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e170d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e170d);
L19e170d:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1728)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1728);
L19e1728:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1743)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1743);
L19e1743:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e175e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e175e);
L19e175e:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1779)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1779);
L19e1779:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1794)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1794);
L19e1794:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e17af)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e17af);
L19e17af:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e17ca)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e17ca);
L19e17ca:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19e17d6)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e17d6);
L19e17d6:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e17f1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e17f1);
L19e17f1:;
ecx=M32(esp,16);
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x19e1804)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e1804);
L19e1804:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e181f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e181f);
L19e181f:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e183a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e183a);
L19e183a:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1855)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1855);
L19e1855:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1870)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1870);
L19e1870:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e188b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e188b);
L19e188b:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e18a6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e18a6);
L19e18a6:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e18c1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e18c1);
L19e18c1:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x19e18ca)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19e18ca);
L19e18ca:;
edx=M32(esp,108);
eax=(esp+136);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
CP(0x19e18df)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e18df);
L19e18df:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e18fa)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e18fa);
L19e18fa:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=M32(esp,20);
CP(0x19e190b)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e190b);
L19e190b:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x19e1923)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1923);
L19e1923:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=M32(esp,20);
CP(0x19e1934)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e1934);
L19e1934:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x19e194c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e194c);
L19e194c:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
edx=(ecx+16);
ecx=M32(esp,20);
edx=edx+eax;
SG(ebx);SG(edi);CP(0x19e195c)g_esp=esp;eax=f_1977940(ecx,edx);esp=RG(esp);
TRAP(0x19e195c);
L19e195c:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=esi;
CP(0x19e196b)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19e196b);
L19e196b:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1986)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1986);
L19e1986:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e199e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e199e);
L19e199e:;
esi=M32(esp,64);
L19e19a2:;
ecx=M32(esp,40);
L19e19a6:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19e19b4)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19e19b4);
L19e19b4:;
esi=M32(esp,64);
L19e19b8:;
ecx=M32(esp,40);
L19e19bc:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19e19ca)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19e19ca);
L19e19ca:;
edi=M32(esp,108);
L19e19ce:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xfu;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19e19df)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19e19df);
L19e19df:;
edi=M32(esp,108);
L19e19e3:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xfu;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19e19f4)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19e19f4);
L19e19f4:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a02)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a02);
L19e1a02:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a10)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a10);
L19e1a10:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19e1a1e)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a1e);
L19e1a1e:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19e1a2c)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a2c);
L19e1a2c:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a3a)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a3a);
L19e1a3a:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a48)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a48);
L19e1a48:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19e1a56)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a56);
L19e1a56:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19e1a64)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a64);
L19e1a64:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a72)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a72);
L19e1a72:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a80)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a80);
L19e1a80:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a8e)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a8e);
L19e1a8e:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19e1a9c)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1a9c);
L19e1a9c:;
M32(esp,112)=0x3e5719eu;
eax=M32(esp,112);
eax=eax-0x560236u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1ab7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1ab7);
L19e1ab7:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=edi;
edx=edi;
ecx=esi;
SG(ebx);CP(0x19e1ac3)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19e1ac3);
L19e1ac3:;
edx=M32(esp,40);
ecx=M32(esp,16);
M32(esp,112)=0x41320d8u;
eax=M32(esp,112);
eax=eax-0x83b158u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e1ae2)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e1ae2);
L19e1ae2:;
edx=M32(esp,40);
ecx=M32(esp,16);
M32(esp,112)=0x41320d8u;
eax=M32(esp,112);
eax=eax-0x83b158u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e1b01)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e1b01);
L19e1b01:;
M32(esp,112)=0x3e1deaeu;
eax=M32(esp,112);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1b1c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1b1c);
L19e1b1c:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1b37)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1b37);
L19e1b37:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1b52)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1b52);
L19e1b52:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19e1b6d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1b6d);
L19e1b6d:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e1b85)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1b85);
L19e1b85:;
eax=M32(esp,124);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=ecx;
ecx=M32(esp,16);
M32(esp,112)=0x5c5c35eu;
eax=M32(esp,112);
eax=eax-0x2365472u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e1bab)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e1bab);
L19e1bab:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19e1bc3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e1bc3);
L19e1bc3:;
edx=0x5u;
CP(0x19e1bcd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e1bcd);
L19e1bcd:;
eax=M32(edi,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
ecx=edi;
M32(esp,112)=0x5eccfc4u;
eax=M32(esp,112);
eax=eax-0x25d60d8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e1bf0)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e1bf0);
L19e1bf0:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x19e1bf9)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19e1bf9);
}

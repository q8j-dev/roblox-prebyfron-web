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
u32 f_19c969c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
goto L19c969c;
L19b46e1:;
esi=M32(esp,28);
edi=M32(esp,20);
goto L19b4712;
L19b46eb:;
esi=M32(esp,28);
L19b46ef:;
edx=M32(esp,16);
goto L19b4712;
L19b46f5:;
esi=M32(esp,28);
goto L19b4712;
L19b46fb:;
esi=M32(esp,28);
edx=edi;
edi=M32(esp,20);
goto L19b4712;
L19b4707:;
esi=M32(esp,28);
L19b470b:;
edi=M32(esp,20);
L19b470f:;
ecx=(edx+20);
L19b4712:;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 a=M32(eax,1640),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b475f;}
L19b471f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0xa3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b475f;}
L19b4725:;
{u8 a=(u8)eax,b=0xe3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b475f;}
L19b4729:;
eax=M32(esp,120);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
M32(eax,12)=edi;
edx=M32(ecx,0);
edx=edx^ecx;
ecx=M32(esp,20);
edx=M32(edx,1640);
SG(ebx);CP(0x19b4747)g_esp=esp;eax=f_19b3fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esp=esp+0x4u;
{u8 a=M8(edx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,28);
M32(esp,28)=esi;
if((fa!=fb)){goto L19c7615;}
L19b475f:;
eax=M8(edi,0);
edi=(edx+20);

eax=M8(eax+0x19cae5cu,0);
switch(eax){case 0:goto L19b4834;case 1:goto L19c4e98;case 2:goto L19c3a1b;case 3:goto L19ca34d;case 4:goto L19c14c1;case 5:goto L19bce23;case 6:goto L19c8e35;case 7:goto L19b4f5d;case 8:goto L19c5c94;case 9:goto L19c4d4b;case 10:goto L19c3774;case 11:goto L19ca312;case 12:goto L19c146b;case 13:goto L19ca068;case 14:goto L19b79cc;case 15:goto L19b491e;case 16:goto L19c59f3;case 17:goto L19c49b9;case 18:goto L19c34cb;case 19:goto L19ca2d6;case 20:goto L19c9e64;case 21:goto L19c9f80;case 22:goto L19b6b07;case 23:goto L19c8dca;case 24:goto L19b48ea;case 25:goto L19c598e;case 26:goto L19c46d2;case 27:goto L19c303b;case 28:goto L19c7683;case 29:goto L19c9ec3;case 30:goto L19c9f0c;case 31:goto L19bb424;case 32:goto L19c8167;case 33:goto L19b48d7;case 34:goto L19c51e0;case 35:goto L19c454b;case 36:goto L19c2593;case 37:goto L19ca20e;case 38:goto L19c1335;case 39:goto L19c9eda;case 40:goto L19bad6d;case 41:goto L19c75cb;case 42:goto L19b48a3;case 43:goto L19c5182;case 44:goto L19c43c4;case 45:goto L19c1a04;case 46:goto L19ca14d;case 47:goto L19bf645;case 48:goto L19c98ca;case 49:goto L19b6a57;case 50:goto L19c752d;case 51:goto L19b4866;case 52:goto L19c5124;case 53:goto L19c42a0;case 54:goto L19c2bec;case 55:goto L19ca09d;case 56:goto L19bf37a;case 57:goto L19c94f1;case 58:goto L19b6987;case 59:goto L19c66c7;case 60:goto L19b4844;case 61:goto L19c50bf;case 62:goto L19c4149;case 63:goto L19c1f05;case 64:goto L19bf06a;case 65:goto L19c8eb4;case 66:goto L19b690d;case 67:goto L19c6646;case 68:goto L19b477e;case 69:goto L19c505a;case 70:goto L19c3dae;case 71:goto L19ca39e;case 72:goto L19c1517;case 73:goto L19bd4f2;case 74:goto L19b68c2;case 75:goto L19c6189;default:BADJMP(0x19b4777,eax);}
L19b477e:;
esi=M32(esp,128);
ecx=(esi+16);
CP(0x19b478d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+40);
CP(0x19b4795)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(esi+16);
edi=eax;
CP(0x19b479f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19b47a7)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
esi=M32(esp,20);
ecx=esi;
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
edi=M32(esp,52);
ecx=edi;
M8(esp,27)=(u8)eax;
CP(0x19b47c4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(eax,1636),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4819;}
L19b47cd:;
eax=M32(esp,120);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
M32(eax,12)=esi;
CP(0x19b47df)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,20);
edx=M32(eax,1636);
SG(ebx);CP(0x19b47ee)g_esp=esp;eax=f_19b3fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esp=esp+0x4u;
{u8 a=M8(edx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,28);
M32(esp,28)=esi;
if((fa!=fb)){goto L19c7615;}
L19b4806:;
eax=M8(esp,27);
eax=M8(eax+0x19cae5cu,0);
switch(eax){case 0:goto L19b4834;case 1:goto L19c4e98;case 2:goto L19c3a1b;case 3:goto L19ca34d;case 4:goto L19c14c1;case 5:goto L19bce23;case 6:goto L19c8e35;case 7:goto L19b4f5d;case 8:goto L19c5c94;case 9:goto L19c4d4b;case 10:goto L19c3774;case 11:goto L19ca312;case 12:goto L19c146b;case 13:goto L19ca068;case 14:goto L19b79cc;case 15:goto L19b491e;case 16:goto L19c59f3;case 17:goto L19c49b9;case 18:goto L19c34cb;case 19:goto L19ca2d6;case 20:goto L19c9e64;case 21:goto L19c9f80;case 22:goto L19b6b07;case 23:goto L19c8dca;case 24:goto L19b48ea;case 25:goto L19c598e;case 26:goto L19c46d2;case 27:goto L19c303b;case 28:goto L19c7683;case 29:goto L19c9ec3;case 30:goto L19c9f0c;case 31:goto L19bb424;case 32:goto L19c8167;case 33:goto L19b48d7;case 34:goto L19c51e0;case 35:goto L19c454b;case 36:goto L19c2593;case 37:goto L19ca20e;case 38:goto L19c1335;case 39:goto L19c9eda;case 40:goto L19bad6d;case 41:goto L19c75cb;case 42:goto L19b48a3;case 43:goto L19c5182;case 44:goto L19c43c4;case 45:goto L19c1a04;case 46:goto L19ca14d;case 47:goto L19bf645;case 48:goto L19c98ca;case 49:goto L19b6a57;case 50:goto L19c752d;case 51:goto L19b4866;case 52:goto L19c5124;case 53:goto L19c42a0;case 54:goto L19c2bec;case 55:goto L19ca09d;case 56:goto L19bf37a;case 57:goto L19c94f1;case 58:goto L19b6987;case 59:goto L19c66c7;case 60:goto L19b4844;case 61:goto L19c50bf;case 62:goto L19c4149;case 63:goto L19c1f05;case 64:goto L19bf06a;case 65:goto L19c8eb4;case 66:goto L19b690d;case 67:goto L19c6646;case 68:goto L19b477e;case 69:goto L19c505a;case 70:goto L19c3dae;case 71:goto L19ca39e;case 72:goto L19c1517;case 73:goto L19bd4f2;case 74:goto L19b68c2;case 75:goto L19c6189;default:BADJMP(0x19b4812,eax);}
L19b4819:;
eax=M8(esp,27);
esi=M32(esp,28);
edx=M32(esp,16);
eax=M8(eax+0x19cae5cu,0);
switch(eax){case 0:goto L19b4834;case 1:goto L19c4e98;case 2:goto L19c3a1b;case 3:goto L19ca34d;case 4:goto L19c14c1;case 5:goto L19bce23;case 6:goto L19c8e35;case 7:goto L19b4f5d;case 8:goto L19c5c94;case 9:goto L19c4d4b;case 10:goto L19c3774;case 11:goto L19ca312;case 12:goto L19c146b;case 13:goto L19ca068;case 14:goto L19b79cc;case 15:goto L19b491e;case 16:goto L19c59f3;case 17:goto L19c49b9;case 18:goto L19c34cb;case 19:goto L19ca2d6;case 20:goto L19c9e64;case 21:goto L19c9f80;case 22:goto L19b6b07;case 23:goto L19c8dca;case 24:goto L19b48ea;case 25:goto L19c598e;case 26:goto L19c46d2;case 27:goto L19c303b;case 28:goto L19c7683;case 29:goto L19c9ec3;case 30:goto L19c9f0c;case 31:goto L19bb424;case 32:goto L19c8167;case 33:goto L19b48d7;case 34:goto L19c51e0;case 35:goto L19c454b;case 36:goto L19c2593;case 37:goto L19ca20e;case 38:goto L19c1335;case 39:goto L19c9eda;case 40:goto L19bad6d;case 41:goto L19c75cb;case 42:goto L19b48a3;case 43:goto L19c5182;case 44:goto L19c43c4;case 45:goto L19c1a04;case 46:goto L19ca14d;case 47:goto L19bf645;case 48:goto L19c98ca;case 49:goto L19b6a57;case 50:goto L19c752d;case 51:goto L19b4866;case 52:goto L19c5124;case 53:goto L19c42a0;case 54:goto L19c2bec;case 55:goto L19ca09d;case 56:goto L19bf37a;case 57:goto L19c94f1;case 58:goto L19b6987;case 59:goto L19c66c7;case 60:goto L19b4844;case 61:goto L19c50bf;case 62:goto L19c4149;case 63:goto L19c1f05;case 64:goto L19bf06a;case 65:goto L19c8eb4;case 66:goto L19b690d;case 67:goto L19c6646;case 68:goto L19b477e;case 69:goto L19c505a;case 70:goto L19c3dae;case 71:goto L19ca39e;case 72:goto L19c1517;case 73:goto L19bd4f2;case 74:goto L19b68c2;case 75:goto L19c6189;default:BADJMP(0x19b482d,eax);}
L19b4834:;
edi=M32(esp,20);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19b4844:;
edi=M32(esp,20);
eax=M32(edi,0);
edi=edi+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
M32(esp,20)=edi;
M32(esi+eax*8,12)=0x0u;
goto L19b470f;
L19b4866:;
edi=M32(esp,20);
edx=M32(edi,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=(edi+edx*4);
M32(esi+ecx*8,0)=eax;
edx=M32(esp,16);
edi=edi+0x4u;
M32(esi+ecx*8,12)=0x1u;
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19b48a3:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
eax=(u8)eax;
eax=eax+eax;
M32(esp,20)=edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M64(esi+eax*8,0)=v_lo64(x0);
M32(esi+eax*8,12)=0x3u;
goto L19b470f;
L19b48d7:;
edi=M32(esp,20);
eax=M32(edi,0);
ecx=eax;
edi=edi+0x4u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L19c9ee6;
L19b48ea:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
edx=(u8)eax;
edx=edx+edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
ecx=M32(esp,52);
eax=eax+eax;
M32(esp,20)=edi;
x0=MV(esi+edx*8,0);
edx=M32(esp,16);
MV(esi+eax*8,0)=x0;
goto L19b4712;
L19b491e:;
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
M32(esp,56)=eax;
eax=M32(esp,128);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
edi=M32(eax,12);
eax=(edi+24);
M32(esp,44)=edx;
esi=M8(edi,5);
esi=esi&ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+M32(eax,0);
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b49a2;}
L19b4976:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b49a2;}
L19b497d:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b49a2;}
L19b4983:;
edx=M32(esp,56);
x0=MV(ecx,0);
esi=M32(esp,28);
ecx=M32(esp,52);
edi=M32(esp,20);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19b49a2:;
ecx=M32(esp,20);
M32(esp,1312)=edi;
edi=M32(esp,16);
M32(esp,1324)=0x6u;
M32(edi,52)=esi;
esi=(esp+1312);
eax=M32(edi,24);
M32(eax,12)=ecx;
eax=0;
L19b49ce:;
M32(esp,108)=eax;
M32(esp,40)=esi;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca4c9;}
L19b49df:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4e40;}
L19b49eb:;
edi=M32(edx,12);
eax=edi;
ecx=M32(esi,0);
M32(esp,48)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b4e1a;}
L19b49ff:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b4b2a;}
L19b4a08:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4c15;}
L19b4a11:;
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

L19b4a40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4a51;}
L19b4a4c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4a64;}
L19b4a51:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4a5f;}
L19b4a58:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b4a40;
L19b4a5f:;
edi=0x29b20e0u;
L19b4a64:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4a83;}
L19b4a6c:;
eax=M32(esp,48);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19b4a83:;
ecx=M32(esp,48);
L19b4a87:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4f10;}
L19b4a91:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,124)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b4f10;}
L19b4aa3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b4f10;}
L19b4ab3:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,124);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,88)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19b4b03:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4b18;}
L19b4b0f:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4e29;}
L19b4b18:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4e24;}
L19b4b23:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b4b03;
L19b4b2a:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b4c15;}
L19b4b44:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b4b61;}
L19b4b4c:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+0xfffffff0u;
esi=esi+eax;
edi=edi+esi;
goto L19b4a64;
L19b4b61:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4a5f;}
L19b4b7b:;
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
eax=M32(esp,48);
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
L19b4be4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4c03;}
L19b4bf0:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b4a64;}
L19b4c03:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4a5f;}
L19b4c0e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b4be4;
L19b4c15:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b4d6a;}
L19b4c21:;
switch(eax){case 0:goto L19b4d51;case 1:goto L19b4ca5;case 2:goto L19b4c28;case 3:goto L19b4d6a;case 4:goto L19b4d42;case 5:goto L19b4a64;case 6:goto L19b4ded;case 7:goto L19b4ddc;case 8:goto L19b4dc7;case 9:goto L19b4ded;case 10:goto L19b52ef;case 11:goto L19b5246;case 12:goto L19b51c9;case 13:goto L19b530c;case 14:goto L19b52df;case 15:goto L19b53ad;case 16:goto L19b5389;case 17:goto L19b5378;case 18:goto L19b5367;case 19:goto L19b5389;case 20:goto L19b5df3;case 21:goto L19b5d36;case 22:goto L19b5cd1;case 23:goto L19b5e14;case 24:goto L19b5dc5;case 25:goto L19b66b2;case 26:goto L19b65ec;case 27:goto L19b6575;case 28:goto L19b66d2;case 29:goto L19b667b;case 30:goto L19b701f;case 31:goto L19b6f59;case 32:goto L19b6edc;case 33:goto L19b7038;case 34:goto L19b6ff9;case 35:goto L19b6d18;case 36:goto L19b70bb;case 37:goto L19b70ac;case 38:goto L19b7097;case 39:goto L19b70bb;case 40:goto L19b77cd;case 41:goto L19b7721;case 42:goto L19b76a4;case 43:goto L19b77e6;case 44:goto L19b77be;case 45:goto L19b74da;case 46:goto L19b7863;case 47:goto L19b7852;case 48:goto L19b783d;case 49:goto L19b7863;case 50:goto L19b7def;case 51:goto L19b7d46;case 52:goto L19b7cc9;case 53:goto L19b7e0c;case 54:goto L19b7ddf;case 55:goto L19b7ead;case 56:goto L19b7e89;case 57:goto L19b7e78;case 58:goto L19b7e67;case 59:goto L19b7e89;case 60:goto L19b8922;case 61:goto L19b8850;case 62:goto L19b87d4;case 63:goto L19b893c;case 64:goto L19b88fb;case 65:goto L19b91cd;case 66:goto L19b9114;case 67:goto L19b909d;case 68:goto L19b91f0;case 69:goto L19b91a3;case 70:goto L19b97f8;case 71:goto L19b9733;case 72:goto L19b96b6;case 73:goto L19b9815;case 74:goto L19b97cf;case 75:goto L19b98b2;case 76:goto L19b988e;case 77:goto L19b987d;case 78:goto L19b986c;case 79:goto L19b988e;case 80:goto L19ba302;case 81:goto L19ba226;case 82:goto L19ba1c1;case 83:goto L19ba326;case 84:goto L19ba2d1;case 85:goto L19bab8f;case 86:goto L19baad8;case 87:goto L19baa7d;case 88:goto L19baba7;case 89:goto L19bab65;case 90:goto L19bb1c6;case 91:goto L19bb101;case 92:goto L19bb084;case 93:goto L19bb1e2;case 94:goto L19bb1a1;case 95:goto L19baec4;case 96:goto L19bb2a8;case 97:goto L19bb297;case 98:goto L19bb282;case 99:goto L19bb2a8;case 100:goto L19bb7ac;case 101:goto L19bb6fd;case 102:goto L19bb680;case 103:goto L19bb7cc;case 104:goto L19bb799;case 105:goto L19bb87c;case 106:goto L19bb858;case 107:goto L19bb847;case 108:goto L19bb82f;case 109:goto L19bb858;case 110:goto L19bc2ec;case 111:goto L19bc230;case 112:goto L19bc1b4;case 113:goto L19bc309;case 114:goto L19bc2c2;case 115:goto L19bcbea;case 116:goto L19bcb24;case 117:goto L19bcaad;case 118:goto L19bcc0d;case 119:goto L19bcbb3;case 120:goto L19bd25f;case 121:goto L19bd1b1;case 122:goto L19bd138;case 123:goto L19bd282;case 124:goto L19bd248;case 125:goto L19bcf6b;case 126:goto L19bd381;case 127:goto L19bd359;case 128:goto L19bd342;case 129:goto L19bd381;case 130:goto L19bd8b6;case 131:goto L19bd813;case 132:goto L19bd79a;case 133:goto L19bd8d9;case 134:goto L19bd89e;case 135:goto L19bd9b1;case 136:goto L19bd990;case 137:goto L19bd968;case 138:goto L19bd951;case 139:goto L19bd990;case 140:goto L19be4c7;case 141:goto L19be3d8;case 142:goto L19be374;case 143:goto L19be4ec;case 144:goto L19be489;case 145:goto L19bee3f;case 146:goto L19bed59;case 147:goto L19beced;case 148:goto L19bee65;case 149:goto L19bee03;case 150:goto L19bf9be;case 151:goto L19bf8d2;case 152:goto L19bf854;case 153:goto L19bf9e1;case 154:goto L19bf989;case 155:goto L19bf65c;case 156:goto L19bfa63;case 157:goto L19bfa54;case 158:goto L19bfa3f;case 159:goto L19bfa63;case 160:goto L19c0261;case 161:goto L19c0175;case 162:goto L19c00f7;case 163:goto L19c0281;case 164:goto L19c022c;case 165:goto L19bff04;case 166:goto L19c02ff;case 167:goto L19c02f0;case 168:goto L19c02db;case 169:goto L19c02ff;case 170:goto L19c07fd;case 171:goto L19c0712;case 172:goto L19c0694;case 173:goto L19c081d;case 174:goto L19c07c8;case 175:goto L19c049c;case 176:goto L19c089b;case 177:goto L19c088c;case 178:goto L19c0877;case 179:goto L19c089b;case 180:goto L19c1557;case 181:goto L19c15d1;case 182:goto L19c15a3;case 183:goto L19c1574;case 184:case 185:goto L19c15d1;case 186:goto L19c15f8;case 187:goto L19c15d1;case 188:goto L19c1713;case 189:goto L19c15d1;case 190:goto L19c18c3;case 191:goto L19c196d;case 192:goto L19c1922;case 193:goto L19c18e6;case 194:case 195:goto L19c196d;case 196:goto L19c19a6;case 197:goto L19c196d;case 198:goto L19c1932;case 199:goto L19c1a44;case 200:goto L19c1ab5;case 201:goto L19c1a8b;case 202:goto L19c1a5c;case 203:case 204:goto L19c1ab5;case 205:goto L19c1af7;case 206:goto L19c1ab5;case 207:goto L19c1c13;case 208:goto L19c1ab5;case 209:goto L19c1de6;case 210:goto L19c1e6f;case 211:goto L19c1e28;case 212:goto L19c1e0b;case 213:case 214:goto L19c1e6f;case 215:goto L19c1ea7;case 216:goto L19c1e6f;case 217:goto L19c1e38;case 218:goto L19c6df9;case 219:goto L19c6d36;case 220:goto L19c6cdb;case 221:goto L19c6e14;case 222:goto L19c6dc0;case 223:goto L19c70fb;case 224:goto L19c702f;case 225:goto L19c6fc7;case 226:goto L19c7119;case 227:goto L19c70c3;default:BADJMP(0x19b4c21,eax);}
L19b4c28:;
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
ecx=M32(esp,48);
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
goto L19b4da6;
L19b4ca5:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(esp,368)=v_lo64(x0);
eax=M32(esp,368);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,372);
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
edi=esi*0x466f45du;
M32(esp,372)=eax;
ecx=edx;
eax=eax*0x127409fu;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
M32(esp,368)=esi;
edx=M32(esp,48);
M32(esp,376)=ecx;
edx=edx+0x18u;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19b4da6;
L19b4d42:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19b4d93;
L19b4d51:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19b4db0;
L19b4d6a:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19b4d93:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19b4da6:;
edx=M32(esp,44);

L19b4db0:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4dff;}
L19b4dbb:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b4ded;}
L19b4dc0:;
switch(ecx){case 0:goto L19b4a64;case 1:goto L19b4ded;case 2:goto L19b4ddc;case 3:goto L19b4dc7;case 4:goto L19b4ded;case 5:goto L19b52ef;case 6:goto L19b5246;case 7:goto L19b51c9;case 8:goto L19b530c;case 9:goto L19b52df;case 10:goto L19b53ad;case 11:goto L19b5389;case 12:goto L19b5378;case 13:goto L19b5367;case 14:goto L19b5389;case 15:goto L19b5df3;case 16:goto L19b5d36;case 17:goto L19b5cd1;case 18:goto L19b5e14;case 19:goto L19b5dc5;case 20:goto L19b66b2;case 21:goto L19b65ec;case 22:goto L19b6575;case 23:goto L19b66d2;case 24:goto L19b667b;case 25:goto L19b701f;case 26:goto L19b6f59;case 27:goto L19b6edc;case 28:goto L19b7038;case 29:goto L19b6ff9;case 30:goto L19b6d18;case 31:goto L19b70bb;case 32:goto L19b70ac;case 33:goto L19b7097;case 34:goto L19b70bb;case 35:goto L19b77cd;case 36:goto L19b7721;case 37:goto L19b76a4;case 38:goto L19b77e6;case 39:goto L19b77be;case 40:goto L19b74da;case 41:goto L19b7863;case 42:goto L19b7852;case 43:goto L19b783d;case 44:goto L19b7863;case 45:goto L19b7def;case 46:goto L19b7d46;case 47:goto L19b7cc9;case 48:goto L19b7e0c;case 49:goto L19b7ddf;case 50:goto L19b7ead;case 51:goto L19b7e89;case 52:goto L19b7e78;case 53:goto L19b7e67;case 54:goto L19b7e89;case 55:goto L19b8922;case 56:goto L19b8850;case 57:goto L19b87d4;case 58:goto L19b893c;case 59:goto L19b88fb;case 60:goto L19b91cd;case 61:goto L19b9114;case 62:goto L19b909d;case 63:goto L19b91f0;case 64:goto L19b91a3;case 65:goto L19b97f8;case 66:goto L19b9733;case 67:goto L19b96b6;case 68:goto L19b9815;case 69:goto L19b97cf;case 70:goto L19b98b2;case 71:goto L19b988e;case 72:goto L19b987d;case 73:goto L19b986c;case 74:goto L19b988e;case 75:goto L19ba302;case 76:goto L19ba226;case 77:goto L19ba1c1;case 78:goto L19ba326;case 79:goto L19ba2d1;case 80:goto L19bab8f;case 81:goto L19baad8;case 82:goto L19baa7d;case 83:goto L19baba7;case 84:goto L19bab65;case 85:goto L19bb1c6;case 86:goto L19bb101;case 87:goto L19bb084;case 88:goto L19bb1e2;case 89:goto L19bb1a1;case 90:goto L19baec4;case 91:goto L19bb2a8;case 92:goto L19bb297;case 93:goto L19bb282;case 94:goto L19bb2a8;case 95:goto L19bb7ac;case 96:goto L19bb6fd;case 97:goto L19bb680;case 98:goto L19bb7cc;case 99:goto L19bb799;case 100:goto L19bb87c;case 101:goto L19bb858;case 102:goto L19bb847;case 103:goto L19bb82f;case 104:goto L19bb858;case 105:goto L19bc2ec;case 106:goto L19bc230;case 107:goto L19bc1b4;case 108:goto L19bc309;case 109:goto L19bc2c2;case 110:goto L19bcbea;case 111:goto L19bcb24;case 112:goto L19bcaad;case 113:goto L19bcc0d;case 114:goto L19bcbb3;case 115:goto L19bd25f;case 116:goto L19bd1b1;case 117:goto L19bd138;case 118:goto L19bd282;case 119:goto L19bd248;case 120:goto L19bcf6b;case 121:goto L19bd381;case 122:goto L19bd359;case 123:goto L19bd342;case 124:goto L19bd381;case 125:goto L19bd8b6;case 126:goto L19bd813;case 127:goto L19bd79a;case 128:goto L19bd8d9;case 129:goto L19bd89e;case 130:goto L19bd9b1;case 131:goto L19bd990;case 132:goto L19bd968;case 133:goto L19bd951;case 134:goto L19bd990;case 135:goto L19be4c7;case 136:goto L19be3d8;case 137:goto L19be374;case 138:goto L19be4ec;case 139:goto L19be489;case 140:goto L19bee3f;case 141:goto L19bed59;case 142:goto L19beced;case 143:goto L19bee65;case 144:goto L19bee03;case 145:goto L19bf9be;case 146:goto L19bf8d2;case 147:goto L19bf854;case 148:goto L19bf9e1;case 149:goto L19bf989;case 150:goto L19bf65c;case 151:goto L19bfa63;case 152:goto L19bfa54;case 153:goto L19bfa3f;case 154:goto L19bfa63;case 155:goto L19c0261;case 156:goto L19c0175;case 157:goto L19c00f7;case 158:goto L19c0281;case 159:goto L19c022c;case 160:goto L19bff04;case 161:goto L19c02ff;case 162:goto L19c02f0;case 163:goto L19c02db;case 164:goto L19c02ff;case 165:goto L19c07fd;case 166:goto L19c0712;case 167:goto L19c0694;case 168:goto L19c081d;case 169:goto L19c07c8;case 170:goto L19c049c;case 171:goto L19c089b;case 172:goto L19c088c;case 173:goto L19c0877;case 174:goto L19c089b;case 175:goto L19c1557;case 176:goto L19c15d1;case 177:goto L19c15a3;case 178:goto L19c1574;case 179:case 180:goto L19c15d1;case 181:goto L19c15f8;case 182:goto L19c15d1;case 183:goto L19c1713;case 184:goto L19c15d1;case 185:goto L19c18c3;case 186:goto L19c196d;case 187:goto L19c1922;case 188:goto L19c18e6;case 189:case 190:goto L19c196d;case 191:goto L19c19a6;case 192:goto L19c196d;case 193:goto L19c1932;case 194:goto L19c1a44;case 195:goto L19c1ab5;case 196:goto L19c1a8b;case 197:goto L19c1a5c;case 198:case 199:goto L19c1ab5;case 200:goto L19c1af7;case 201:goto L19c1ab5;case 202:goto L19c1c13;case 203:goto L19c1ab5;case 204:goto L19c1de6;case 205:goto L19c1e6f;case 206:goto L19c1e28;case 207:goto L19c1e0b;case 208:case 209:goto L19c1e6f;case 210:goto L19c1ea7;case 211:goto L19c1e6f;case 212:goto L19c1e38;case 213:goto L19c6df9;case 214:goto L19c6d36;case 215:goto L19c6cdb;case 216:goto L19c6e14;case 217:goto L19c6dc0;case 218:goto L19c70fb;case 219:goto L19c702f;case 220:goto L19c6fc7;case 221:goto L19c7119;case 222:goto L19c70c3;default:BADJMP(0x19b4dc0,ecx);}
L19b4dc7:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b4a64;}
L19b4dda:;
goto L19b4dff;
L19b4ddc:;
ecx=(edi+16);
CP(0x19b4de4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,44);
ecx=(u8)eax;
goto L19b4df7;
L19b4ded:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b4df7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b4a64;}
L19b4dff:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4e10;}
L19b4e09:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b4db0;
L19b4e10:;
edi=0x29b20e0u;
goto L19b4a83;
L19b4e1a:;
edi=0x29b20e0u;
goto L19b4a87;
L19b4e24:;
ecx=0x29b20e0u;
L19b4e29:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4efd;}
L19b4e33:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4f10;}
L19b4e3b:;
goto L19b4ee7;
L19b4e40:;
edi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b4e64;}
L19b4e4b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b4e5d;}
L19b4e50:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L19b4e6d;
L19b4e5d:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L19b4e69;
L19b4e64:;
eax=M32(esi,0);
eax=eax+0x10u;
L19b4e69:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b4e6d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4ed8;}
L19b4e71:;
eax=M32(edi,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
edi=M32(eax,1400);
eax=eax+0x578u;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L19b4ea7:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4eb8;}
L19b4eb3:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4ec6;}
L19b4eb8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4ed0;}
L19b4ebf:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b4ea7;
L19b4ec6:;
edx=M32(esp,44);
esi=M32(esp,40);
goto L19b4edd;
L19b4ed0:;
edx=M32(esp,44);
esi=M32(esp,40);
L19b4ed8:;
ecx=0x29b20e0u;
L19b4edd:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca4bd;}
L19b4ee7:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4f1c;}
L19b4eed:;
eax=M32(esp,108);
esi=ecx;
edx=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19b49ce;
L19b4efd:;
eax=M32(esp,48);
ecx=M32(esp,124);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19b4f10:;
edx=M32(esp,56);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L19b4f35;
L19b4f1c:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
L19b4f28:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19b4f32)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b4f32:;
esp=esp+0xcu;
L19b4f35:;
edi=M32(esp,20);
L19b4f39:;
edx=M32(esp,16);
L19b4f3d:;
ecx=M8(edx,52);
eax=M32(edi-0x8u,0);
esi=M32(edx,28);
eax=eax&0xffffffu;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esp,28)=esi;
M32(edi-0x8u,0)=ecx;
goto L19b470f;
L19b4f5d:;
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
M32(esp,36)=eax;
eax=M32(esp,128);
M32(esp,20)=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
esi=M32(eax,12);
eax=(esi+24);
M32(esp,64)=edx;
edi=M8(esi,5);
edi=edi&ecx;
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;
eax=M32(ecx,28);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4ff9;}
L19b4fb5:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4ff9;}
L19b4fbc:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b4ff9;}
L19b4fc2:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b4ff9;}
L19b4fc8:;
edx=M32(esp,36);
L19b4fcc:;
x0=MV(edx,0);
MV(ecx,0)=x0;
L19b4fd2:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,52);
edi=M32(esp,20);
if(((i32)fa<(i32)fb)){goto L19b46eb;}
L19b4fe4:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b46eb;}
L19b4fee:;
eax=M32(edx,0);
edx=M32(esp,16);
goto L19bd588;
L19b4ff9:;
ecx=M32(esp,16);
M32(esp,1328)=esi;
esi=(esp+1328);
M32(esp,1340)=0x6u;
M32(ecx,52)=edi;
eax=M32(ecx,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19b5025:;
M32(esp,108)=eax;
M32(esp,40)=esi;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca5ad;}
L19b5036:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5691;}
L19b5042:;
edi=M32(esi,0);
esi=M32(edx,12);
eax=esi;
M32(esp,60)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b53a8;}
L19b5056:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b50c5;}
L19b505b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b51b6;}
L19b5064:;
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
L19b5090:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b50a5;}
L19b50a0:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b50bc;}
L19b50a5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b50b3;}
L19b50ac:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b5090;
L19b50b3:;
eax=0x29b20e0u;
M32(esp,28)=eax;
L19b50bc:;
edi=M32(esp,28);
goto L19b53ad;
L19b50c5:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b51b6;}
L19b50df:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5101;}
L19b50e7:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,28)=eax;
edi=eax;
goto L19b53ad;
L19b5101:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b50b3;}
L19b5118:;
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
L19b5181:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b51a4;}
L19b5191:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b50bc;}
L19b51a4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b50b3;}
L19b51af:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b5181;
L19b51b6:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b530c;}
L19b51c2:;
switch(eax){case 0:goto L19b52ef;case 1:goto L19b5246;case 2:goto L19b51c9;case 3:goto L19b530c;case 4:goto L19b52df;case 5:goto L19b53ad;case 6:goto L19b5389;case 7:goto L19b5378;case 8:goto L19b5367;case 9:goto L19b5389;case 10:goto L19b5df3;case 11:goto L19b5d36;case 12:goto L19b5cd1;case 13:goto L19b5e14;case 14:goto L19b5dc5;case 15:goto L19b66b2;case 16:goto L19b65ec;case 17:goto L19b6575;case 18:goto L19b66d2;case 19:goto L19b667b;case 20:goto L19b701f;case 21:goto L19b6f59;case 22:goto L19b6edc;case 23:goto L19b7038;case 24:goto L19b6ff9;case 25:goto L19b6d18;case 26:goto L19b70bb;case 27:goto L19b70ac;case 28:goto L19b7097;case 29:goto L19b70bb;case 30:goto L19b77cd;case 31:goto L19b7721;case 32:goto L19b76a4;case 33:goto L19b77e6;case 34:goto L19b77be;case 35:goto L19b74da;case 36:goto L19b7863;case 37:goto L19b7852;case 38:goto L19b783d;case 39:goto L19b7863;case 40:goto L19b7def;case 41:goto L19b7d46;case 42:goto L19b7cc9;case 43:goto L19b7e0c;case 44:goto L19b7ddf;case 45:goto L19b7ead;case 46:goto L19b7e89;case 47:goto L19b7e78;case 48:goto L19b7e67;case 49:goto L19b7e89;case 50:goto L19b8922;case 51:goto L19b8850;case 52:goto L19b87d4;case 53:goto L19b893c;case 54:goto L19b88fb;case 55:goto L19b91cd;case 56:goto L19b9114;case 57:goto L19b909d;case 58:goto L19b91f0;case 59:goto L19b91a3;case 60:goto L19b97f8;case 61:goto L19b9733;case 62:goto L19b96b6;case 63:goto L19b9815;case 64:goto L19b97cf;case 65:goto L19b98b2;case 66:goto L19b988e;case 67:goto L19b987d;case 68:goto L19b986c;case 69:goto L19b988e;case 70:goto L19ba302;case 71:goto L19ba226;case 72:goto L19ba1c1;case 73:goto L19ba326;case 74:goto L19ba2d1;case 75:goto L19bab8f;case 76:goto L19baad8;case 77:goto L19baa7d;case 78:goto L19baba7;case 79:goto L19bab65;case 80:goto L19bb1c6;case 81:goto L19bb101;case 82:goto L19bb084;case 83:goto L19bb1e2;case 84:goto L19bb1a1;case 85:goto L19baec4;case 86:goto L19bb2a8;case 87:goto L19bb297;case 88:goto L19bb282;case 89:goto L19bb2a8;case 90:goto L19bb7ac;case 91:goto L19bb6fd;case 92:goto L19bb680;case 93:goto L19bb7cc;case 94:goto L19bb799;case 95:goto L19bb87c;case 96:goto L19bb858;case 97:goto L19bb847;case 98:goto L19bb82f;case 99:goto L19bb858;case 100:goto L19bc2ec;case 101:goto L19bc230;case 102:goto L19bc1b4;case 103:goto L19bc309;case 104:goto L19bc2c2;case 105:goto L19bcbea;case 106:goto L19bcb24;case 107:goto L19bcaad;case 108:goto L19bcc0d;case 109:goto L19bcbb3;case 110:goto L19bd25f;case 111:goto L19bd1b1;case 112:goto L19bd138;case 113:goto L19bd282;case 114:goto L19bd248;case 115:goto L19bcf6b;case 116:goto L19bd381;case 117:goto L19bd359;case 118:goto L19bd342;case 119:goto L19bd381;case 120:goto L19bd8b6;case 121:goto L19bd813;case 122:goto L19bd79a;case 123:goto L19bd8d9;case 124:goto L19bd89e;case 125:goto L19bd9b1;case 126:goto L19bd990;case 127:goto L19bd968;case 128:goto L19bd951;case 129:goto L19bd990;case 130:goto L19be4c7;case 131:goto L19be3d8;case 132:goto L19be374;case 133:goto L19be4ec;case 134:goto L19be489;case 135:goto L19bee3f;case 136:goto L19bed59;case 137:goto L19beced;case 138:goto L19bee65;case 139:goto L19bee03;case 140:goto L19bf9be;case 141:goto L19bf8d2;case 142:goto L19bf854;case 143:goto L19bf9e1;case 144:goto L19bf989;case 145:goto L19bf65c;case 146:goto L19bfa63;case 147:goto L19bfa54;case 148:goto L19bfa3f;case 149:goto L19bfa63;case 150:goto L19c0261;case 151:goto L19c0175;case 152:goto L19c00f7;case 153:goto L19c0281;case 154:goto L19c022c;case 155:goto L19bff04;case 156:goto L19c02ff;case 157:goto L19c02f0;case 158:goto L19c02db;case 159:goto L19c02ff;case 160:goto L19c07fd;case 161:goto L19c0712;case 162:goto L19c0694;case 163:goto L19c081d;case 164:goto L19c07c8;case 165:goto L19c049c;case 166:goto L19c089b;case 167:goto L19c088c;case 168:goto L19c0877;case 169:goto L19c089b;case 170:goto L19c1557;case 171:goto L19c15d1;case 172:goto L19c15a3;case 173:goto L19c1574;case 174:case 175:goto L19c15d1;case 176:goto L19c15f8;case 177:goto L19c15d1;case 178:goto L19c1713;case 179:goto L19c15d1;case 180:goto L19c18c3;case 181:goto L19c196d;case 182:goto L19c1922;case 183:goto L19c18e6;case 184:case 185:goto L19c196d;case 186:goto L19c19a6;case 187:goto L19c196d;case 188:goto L19c1932;case 189:goto L19c1a44;case 190:goto L19c1ab5;case 191:goto L19c1a8b;case 192:goto L19c1a5c;case 193:case 194:goto L19c1ab5;case 195:goto L19c1af7;case 196:goto L19c1ab5;case 197:goto L19c1c13;case 198:goto L19c1ab5;case 199:goto L19c1de6;case 200:goto L19c1e6f;case 201:goto L19c1e28;case 202:goto L19c1e0b;case 203:case 204:goto L19c1e6f;case 205:goto L19c1ea7;case 206:goto L19c1e6f;case 207:goto L19c1e38;case 208:goto L19c6df9;case 209:goto L19c6d36;case 210:goto L19c6cdb;case 211:goto L19c6e14;case 212:goto L19c6dc0;case 213:goto L19c70fb;case 214:goto L19c702f;case 215:goto L19c6fc7;case 216:goto L19c7119;case 217:goto L19c70c3;default:BADJMP(0x19b51c2,eax);}
L19b51c9:;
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
goto L19b5348;
L19b5246:;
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
goto L19b5348;
L19b52df:;
edx=M32(edx,0);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19b5332;
L19b52ef:;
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
goto L19b5350;
L19b530c:;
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
L19b5332:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19b5348:;
edx=M32(esp,64);

L19b5350:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5397;}
L19b535b:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b5389;}
L19b5360:;
switch(ecx){case 0:goto L19b53ad;case 1:goto L19b5389;case 2:goto L19b5378;case 3:goto L19b5367;case 4:goto L19b5389;case 5:goto L19b5df3;case 6:goto L19b5d36;case 7:goto L19b5cd1;case 8:goto L19b5e14;case 9:goto L19b5dc5;case 10:goto L19b66b2;case 11:goto L19b65ec;case 12:goto L19b6575;case 13:goto L19b66d2;case 14:goto L19b667b;case 15:goto L19b701f;case 16:goto L19b6f59;case 17:goto L19b6edc;case 18:goto L19b7038;case 19:goto L19b6ff9;case 20:goto L19b6d18;case 21:goto L19b70bb;case 22:goto L19b70ac;case 23:goto L19b7097;case 24:goto L19b70bb;case 25:goto L19b77cd;case 26:goto L19b7721;case 27:goto L19b76a4;case 28:goto L19b77e6;case 29:goto L19b77be;case 30:goto L19b74da;case 31:goto L19b7863;case 32:goto L19b7852;case 33:goto L19b783d;case 34:goto L19b7863;case 35:goto L19b7def;case 36:goto L19b7d46;case 37:goto L19b7cc9;case 38:goto L19b7e0c;case 39:goto L19b7ddf;case 40:goto L19b7ead;case 41:goto L19b7e89;case 42:goto L19b7e78;case 43:goto L19b7e67;case 44:goto L19b7e89;case 45:goto L19b8922;case 46:goto L19b8850;case 47:goto L19b87d4;case 48:goto L19b893c;case 49:goto L19b88fb;case 50:goto L19b91cd;case 51:goto L19b9114;case 52:goto L19b909d;case 53:goto L19b91f0;case 54:goto L19b91a3;case 55:goto L19b97f8;case 56:goto L19b9733;case 57:goto L19b96b6;case 58:goto L19b9815;case 59:goto L19b97cf;case 60:goto L19b98b2;case 61:goto L19b988e;case 62:goto L19b987d;case 63:goto L19b986c;case 64:goto L19b988e;case 65:goto L19ba302;case 66:goto L19ba226;case 67:goto L19ba1c1;case 68:goto L19ba326;case 69:goto L19ba2d1;case 70:goto L19bab8f;case 71:goto L19baad8;case 72:goto L19baa7d;case 73:goto L19baba7;case 74:goto L19bab65;case 75:goto L19bb1c6;case 76:goto L19bb101;case 77:goto L19bb084;case 78:goto L19bb1e2;case 79:goto L19bb1a1;case 80:goto L19baec4;case 81:goto L19bb2a8;case 82:goto L19bb297;case 83:goto L19bb282;case 84:goto L19bb2a8;case 85:goto L19bb7ac;case 86:goto L19bb6fd;case 87:goto L19bb680;case 88:goto L19bb7cc;case 89:goto L19bb799;case 90:goto L19bb87c;case 91:goto L19bb858;case 92:goto L19bb847;case 93:goto L19bb82f;case 94:goto L19bb858;case 95:goto L19bc2ec;case 96:goto L19bc230;case 97:goto L19bc1b4;case 98:goto L19bc309;case 99:goto L19bc2c2;case 100:goto L19bcbea;case 101:goto L19bcb24;case 102:goto L19bcaad;case 103:goto L19bcc0d;case 104:goto L19bcbb3;case 105:goto L19bd25f;case 106:goto L19bd1b1;case 107:goto L19bd138;case 108:goto L19bd282;case 109:goto L19bd248;case 110:goto L19bcf6b;case 111:goto L19bd381;case 112:goto L19bd359;case 113:goto L19bd342;case 114:goto L19bd381;case 115:goto L19bd8b6;case 116:goto L19bd813;case 117:goto L19bd79a;case 118:goto L19bd8d9;case 119:goto L19bd89e;case 120:goto L19bd9b1;case 121:goto L19bd990;case 122:goto L19bd968;case 123:goto L19bd951;case 124:goto L19bd990;case 125:goto L19be4c7;case 126:goto L19be3d8;case 127:goto L19be374;case 128:goto L19be4ec;case 129:goto L19be489;case 130:goto L19bee3f;case 131:goto L19bed59;case 132:goto L19beced;case 133:goto L19bee65;case 134:goto L19bee03;case 135:goto L19bf9be;case 136:goto L19bf8d2;case 137:goto L19bf854;case 138:goto L19bf9e1;case 139:goto L19bf989;case 140:goto L19bf65c;case 141:goto L19bfa63;case 142:goto L19bfa54;case 143:goto L19bfa3f;case 144:goto L19bfa63;case 145:goto L19c0261;case 146:goto L19c0175;case 147:goto L19c00f7;case 148:goto L19c0281;case 149:goto L19c022c;case 150:goto L19bff04;case 151:goto L19c02ff;case 152:goto L19c02f0;case 153:goto L19c02db;case 154:goto L19c02ff;case 155:goto L19c07fd;case 156:goto L19c0712;case 157:goto L19c0694;case 158:goto L19c081d;case 159:goto L19c07c8;case 160:goto L19c049c;case 161:goto L19c089b;case 162:goto L19c088c;case 163:goto L19c0877;case 164:goto L19c089b;case 165:goto L19c1557;case 166:goto L19c15d1;case 167:goto L19c15a3;case 168:goto L19c1574;case 169:case 170:goto L19c15d1;case 171:goto L19c15f8;case 172:goto L19c15d1;case 173:goto L19c1713;case 174:goto L19c15d1;case 175:goto L19c18c3;case 176:goto L19c196d;case 177:goto L19c1922;case 178:goto L19c18e6;case 179:case 180:goto L19c196d;case 181:goto L19c19a6;case 182:goto L19c196d;case 183:goto L19c1932;case 184:goto L19c1a44;case 185:goto L19c1ab5;case 186:goto L19c1a8b;case 187:goto L19c1a5c;case 188:case 189:goto L19c1ab5;case 190:goto L19c1af7;case 191:goto L19c1ab5;case 192:goto L19c1c13;case 193:goto L19c1ab5;case 194:goto L19c1de6;case 195:goto L19c1e6f;case 196:goto L19c1e28;case 197:goto L19c1e0b;case 198:case 199:goto L19c1e6f;case 200:goto L19c1ea7;case 201:goto L19c1e6f;case 202:goto L19c1e38;case 203:goto L19c6df9;case 204:goto L19c6d36;case 205:goto L19c6cdb;case 206:goto L19c6e14;case 207:goto L19c6dc0;case 208:goto L19c70fb;case 209:goto L19c702f;case 210:goto L19c6fc7;case 211:goto L19c7119;case 212:goto L19c70c3;default:BADJMP(0x19b5360,ecx);}
L19b5367:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b53ad;}
L19b5376:;
goto L19b5397;
L19b5378:;
ecx=(edi+16);
CP(0x19b5380)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,64);
ecx=(u8)eax;
goto L19b5393;
L19b5389:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b5393:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b53ad;}
L19b5397:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b53a8;}
L19b53a1:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b5350;
L19b53a8:;
edi=0x29b20e0u;
L19b53ad:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,60);
if((fa!=fb)){goto L19b546a;}
L19b53bb:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,124)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b546a;}
L19b53cd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b546a;}
L19b53dd:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,124);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,88)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L19b5430:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5441;}
L19b543c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5454;}
L19b5441:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b544f;}
L19b5448:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b5430;
L19b544f:;
ecx=0x29b20e0u;
L19b5454:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5762;}
L19b545e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b5738;}
L19b5466:;
ecx=M32(esp,60);
L19b546a:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca9bf;}
L19b5474:;
M8(ecx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6852;}
L19b5484:;
esi=M32(esp,64);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca586;}
L19b5493:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b54aa;}
L19b5498:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca4e4;}
L19b54aa:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b54c2;}
L19b54af:;
ecx=esi;
CP(0x19b54b6)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca4ff;}
L19b54be:;
ecx=M32(esp,60);
L19b54c2:;
edx=M32(esi,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5cbe;}
L19b54ce:;
eax=M32(ecx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b5cbe;}
L19b54ec:;
x0=(V){0,0,0,0};
M32(esp,2104)=0x0u;
edx=(esp+2000);
M64(esp,2096)=v_lo64(x0);
MV(esp,2000)=x0;
MV(esp,2016)=x0;
MV(esp,2032)=x0;
MV(esp,2048)=x0;
MV(esp,2064)=x0;
MV(esp,2080)=x0;
CP(0x19b553f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=M32(esp,60);
edx=(esp+2000);
M32(esp,48)=eax;
ecx=edi;
M32(esp,188)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
CP(0x19b5564)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5588;}
L19b5571:;
x1=v_q(M64(esi,0));
ecx=(esp+2000);
g_x1=x1;CP(0x19b5581)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+188),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19b5588:;
edx=(esp+188);
ecx=(esp+2000);
CP(0x19b559b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,188);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19b55b5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,192);
ecx=eax;
esp=esp+0x4u;
M32(esp,44)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19b55ef;}
L19b55c9:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,192)=edx;
CP(0x19b55df)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,44)=edx;
M32(esp,188)=edx;
L19b55ef:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca535;}
L19b55fb:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca535;}
L19b5609:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,76)=eax;
M32(esp,80)=esi;
esi=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19b58d8;}
L19b5630:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b5642:;
ecx=edx;
edx=eax;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(eax,0);
eax=eax+M32(esp,32);
M32(esp,40)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=ecx;
M32(esp,56)=edx;
eax=M32(eax,0);
eax=eax^M32(esp,52);
M32(esp,84)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b577a;}
L19b5681:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19b5782;
L19b5691:;
edi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b56b5;}
L19b569c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b56ae;}
L19b56a1:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L19b56be;
L19b56ae:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L19b56ba;
L19b56b5:;
eax=M32(esi,0);
eax=eax+0x10u;
L19b56ba:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b56be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b5729;}
L19b56c2:;
eax=M32(edi,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
edi=M32(eax,1388);
eax=eax+0x56cu;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,88)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19b56f8:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5709;}
L19b5704:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5717;}
L19b5709:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b5721;}
L19b5710:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b56f8;
L19b5717:;
edx=M32(esp,64);
esi=M32(esp,40);
goto L19b572e;
L19b5721:;
edx=M32(esp,64);
esi=M32(esp,40);
L19b5729:;
ecx=0x29b20e0u;
L19b572e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca5a1;}
L19b5738:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b68a5;}
L19b5742:;
x0=MV(ecx,0);
eax=M32(esp,108);
esi=(esp+1504);
edx=M32(esp,64);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1504)=x0;
goto L19b5025;
L19b5762:;
ecx=M32(esp,60);
eax=M32(esp,124);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(ecx+eax,19)=(u8)edx;
goto L19b546a;
L19b577a:;
M32(esp,88)=0xffffffffu;
L19b5782:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5795;}
L19b578c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b5798;
L19b5795:;
eax=eax|0xffffffffu;
L19b5798:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,108)=eax;
if(((i32)fa>=(i32)fb)){goto L19b57f2;}
L19b57a3:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b57dd;}
L19b57a8:;
ecx=M32(esp,88);
eax=M32(esp,88);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b57bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b5871;}
L19b57d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b57d8:;
goto L19b5871;
L19b57dd:;
edx=M32(esp,88);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19b57ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b57ff;
L19b57f2:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19b57ff)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b57ff:;
ecx=M32(esp,68);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b5813;}
L19b580b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b5813:;
edx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b583b;}
L19b581b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b583b;}
L19b581f:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19b5834)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,68);
esp=esp+0xcu;
L19b583b:;
eax=M32(esp,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b5857;}
L19b5843:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19b5852)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b586d;
L19b5857:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b586a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b586d:;
ecx=M32(esp,68);
L19b5871:;
esi=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,56);
edx=esi;
ecx=ecx-M32(esp,56);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
esi=M32(esp,64);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,28);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,44);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b58d2;}
L19b58ac:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,44);
ecx=ecx-edx;

L19b58c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b58c0;}
L19b58ce:;
eax=M32(esp,44);
L19b58d2:;
M32(edi,8)=eax;
ecx=(edi+24);
L19b58d8:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b58f0;}
L19b58e0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19b59ec;
L19b58f0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b590d;}
L19b58fb:;

L19b5900:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5900;}
L19b590d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,88)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca51a;}
L19b5924:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b5940:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,108)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5977;}
L19b595f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b5977;}
L19b596a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19b5975)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b5987;
L19b5977:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b5984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b5987:;
ecx=M32(esp,108);
M32(esp,124)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b599b;}
L19b5993:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b599b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,124);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b59e8;}
L19b59c1:;
edx=0;
esi=(edi+24);
ecx=eax;
L19b59c8:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b59c8;}
L19b59e4:;
esi=M32(esp,64);
L19b59e8:;
ecx=M32(esp,88);
L19b59ec:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,44);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b5bfc;}
L19b5a0d:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,108)=edx;
ecx=eax;
M32(esp,28)=eax;
M32(esp,124)=eax;
L19b5a26:;
eax=M32(esi,0);
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5a83;}
L19b5a31:;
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
SG(edi);CP(0x19b5a6c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,128);
esi=(edi+20);
edx=M32(esp,112);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b5a83:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,108)=edx;
M32(esp,124)=ecx;
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b5a26;}
L19b5a95:;
{u32 a=M32(esp,44),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19b5aa9:;
eax=M32(esi,0);
ecx=M32(esp,76);
eax=eax+esi;
M32(esp,40)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,76)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,124)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5ae5;}
L19b5ad4:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19b5aed;
L19b5ae5:;
M32(esp,88)=0xffffffffu;
L19b5aed:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b5b00;}
L19b5af7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19b5b03;
L19b5b00:;
eax=eax|0xffffffffu;
L19b5b03:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,108)=eax;
if(((i32)fa>=(i32)fb)){goto L19b5b51;}
L19b5b0e:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19b5b43;}
L19b5b19:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b5b23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,28);
if(!((i32)fr==0)){goto L19b5bcf;}
L19b5b36:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b5b3e:;
goto L19b5bcf;
L19b5b43:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b5b4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b5b5e;
L19b5b51:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19b5b5e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b5b5e:;
edx=M32(esp,28);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b5b72;}
L19b5b6a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b5b72:;
ecx=M32(esp,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b5b9b;}
L19b5b7a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b5b9b;}
L19b5b7e:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,76);
esp-=4;M32(esp,0)=eax;
CP(0x19b5b94)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,88);
esp=esp+0xcu;
L19b5b9b:;
edx=M32(esp,108);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b5bb5;}
L19b5ba3:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19b5bb0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b5bcb;
L19b5bb5:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b5bc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b5bcb:;
eax=M32(esp,28);
L19b5bcf:;
edx=M32(esp,124);
ecx=M32(esp,76);
eax=eax-ecx;
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,68);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,64);
L19b5bfc:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,108)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b5c89;}
L19b5c16:;
esi=M32(esp,80);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19b5c24:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5c75;}
L19b5c2a:;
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
SG(edi);CP(0x19b5c67)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,112);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b5c75:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,108)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b5c24;}
L19b5c81:;
esi=M32(esp,64);
edx=M32(esp,32);
L19b5c89:;
ecx=M32(esp,80);
L19b5c8d:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b5cab;}
L19b5c95:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19b5ca8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19b5cab:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19b5cb7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19b684b;
L19b5cbe:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b5e14;}
L19b5cca:;
switch(eax){case 0:goto L19b5df3;case 1:goto L19b5d36;case 2:goto L19b5cd1;case 3:goto L19b5e14;case 4:goto L19b5dc5;case 5:goto L19b66b2;case 6:goto L19b65ec;case 7:goto L19b6575;case 8:goto L19b66d2;case 9:goto L19b667b;case 10:goto L19b701f;case 11:goto L19b6f59;case 12:goto L19b6edc;case 13:goto L19b7038;case 14:goto L19b6ff9;case 15:goto L19b6d18;case 16:goto L19b70bb;case 17:goto L19b70ac;case 18:goto L19b7097;case 19:goto L19b70bb;case 20:goto L19b77cd;case 21:goto L19b7721;case 22:goto L19b76a4;case 23:goto L19b77e6;case 24:goto L19b77be;case 25:goto L19b74da;case 26:goto L19b7863;case 27:goto L19b7852;case 28:goto L19b783d;case 29:goto L19b7863;case 30:goto L19b7def;case 31:goto L19b7d46;case 32:goto L19b7cc9;case 33:goto L19b7e0c;case 34:goto L19b7ddf;case 35:goto L19b7ead;case 36:goto L19b7e89;case 37:goto L19b7e78;case 38:goto L19b7e67;case 39:goto L19b7e89;case 40:goto L19b8922;case 41:goto L19b8850;case 42:goto L19b87d4;case 43:goto L19b893c;case 44:goto L19b88fb;case 45:goto L19b91cd;case 46:goto L19b9114;case 47:goto L19b909d;case 48:goto L19b91f0;case 49:goto L19b91a3;case 50:goto L19b97f8;case 51:goto L19b9733;case 52:goto L19b96b6;case 53:goto L19b9815;case 54:goto L19b97cf;case 55:goto L19b98b2;case 56:goto L19b988e;case 57:goto L19b987d;case 58:goto L19b986c;case 59:goto L19b988e;case 60:goto L19ba302;case 61:goto L19ba226;case 62:goto L19ba1c1;case 63:goto L19ba326;case 64:goto L19ba2d1;case 65:goto L19bab8f;case 66:goto L19baad8;case 67:goto L19baa7d;case 68:goto L19baba7;case 69:goto L19bab65;case 70:goto L19bb1c6;case 71:goto L19bb101;case 72:goto L19bb084;case 73:goto L19bb1e2;case 74:goto L19bb1a1;case 75:goto L19baec4;case 76:goto L19bb2a8;case 77:goto L19bb297;case 78:goto L19bb282;case 79:goto L19bb2a8;case 80:goto L19bb7ac;case 81:goto L19bb6fd;case 82:goto L19bb680;case 83:goto L19bb7cc;case 84:goto L19bb799;case 85:goto L19bb87c;case 86:goto L19bb858;case 87:goto L19bb847;case 88:goto L19bb82f;case 89:goto L19bb858;case 90:goto L19bc2ec;case 91:goto L19bc230;case 92:goto L19bc1b4;case 93:goto L19bc309;case 94:goto L19bc2c2;case 95:goto L19bcbea;case 96:goto L19bcb24;case 97:goto L19bcaad;case 98:goto L19bcc0d;case 99:goto L19bcbb3;case 100:goto L19bd25f;case 101:goto L19bd1b1;case 102:goto L19bd138;case 103:goto L19bd282;case 104:goto L19bd248;case 105:goto L19bcf6b;case 106:goto L19bd381;case 107:goto L19bd359;case 108:goto L19bd342;case 109:goto L19bd381;case 110:goto L19bd8b6;case 111:goto L19bd813;case 112:goto L19bd79a;case 113:goto L19bd8d9;case 114:goto L19bd89e;case 115:goto L19bd9b1;case 116:goto L19bd990;case 117:goto L19bd968;case 118:goto L19bd951;case 119:goto L19bd990;case 120:goto L19be4c7;case 121:goto L19be3d8;case 122:goto L19be374;case 123:goto L19be4ec;case 124:goto L19be489;case 125:goto L19bee3f;case 126:goto L19bed59;case 127:goto L19beced;case 128:goto L19bee65;case 129:goto L19bee03;case 130:goto L19bf9be;case 131:goto L19bf8d2;case 132:goto L19bf854;case 133:goto L19bf9e1;case 134:goto L19bf989;case 135:goto L19bf65c;case 136:goto L19bfa63;case 137:goto L19bfa54;case 138:goto L19bfa3f;case 139:goto L19bfa63;case 140:goto L19c0261;case 141:goto L19c0175;case 142:goto L19c00f7;case 143:goto L19c0281;case 144:goto L19c022c;case 145:goto L19bff04;case 146:goto L19c02ff;case 147:goto L19c02f0;case 148:goto L19c02db;case 149:goto L19c02ff;case 150:goto L19c07fd;case 151:goto L19c0712;case 152:goto L19c0694;case 153:goto L19c081d;case 154:goto L19c07c8;case 155:goto L19c049c;case 156:goto L19c089b;case 157:goto L19c088c;case 158:goto L19c0877;case 159:goto L19c089b;case 160:goto L19c1557;case 161:goto L19c15d1;case 162:goto L19c15a3;case 163:goto L19c1574;case 164:case 165:goto L19c15d1;case 166:goto L19c15f8;case 167:goto L19c15d1;case 168:goto L19c1713;case 169:goto L19c15d1;case 170:goto L19c18c3;case 171:goto L19c196d;case 172:goto L19c1922;case 173:goto L19c18e6;case 174:case 175:goto L19c196d;case 176:goto L19c19a6;case 177:goto L19c196d;case 178:goto L19c1932;case 179:goto L19c1a44;case 180:goto L19c1ab5;case 181:goto L19c1a8b;case 182:goto L19c1a5c;case 183:case 184:goto L19c1ab5;case 185:goto L19c1af7;case 186:goto L19c1ab5;case 187:goto L19c1c13;case 188:goto L19c1ab5;case 189:goto L19c1de6;case 190:goto L19c1e6f;case 191:goto L19c1e28;case 192:goto L19c1e0b;case 193:case 194:goto L19c1e6f;case 195:goto L19c1ea7;case 196:goto L19c1e6f;case 197:goto L19c1e38;case 198:goto L19c6df9;case 199:goto L19c6d36;case 200:goto L19c6cdb;case 201:goto L19c6e14;case 202:goto L19c6dc0;case 203:goto L19c70fb;case 204:goto L19c702f;case 205:goto L19c6fc7;case 206:goto L19c7119;case 207:goto L19c70c3;default:BADJMP(0x19b5cca,eax);}
L19b5cd1:;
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
M32(esp,48)=edi;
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
goto L19b5e40;
L19b5d36:;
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
M32(esp,48)=edi;
ecx=eax;
M32(esp,392)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(esp,396)=ecx;
esi=M32(esp,64);
edi=eax*0x4f9ffb7u;
M32(esp,400)=eax;
eax=ecx*0x127409fu;
edi=edi^eax;
eax=edx*0x466f45du;
edx=M32(esp,60);
goto L19b5e3e;
L19b5dc5:;
edx=M32(esi,0);
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(esp,48)=edi;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,60);
edi=edi&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19b5e57;
L19b5df3:;
edx=M32(esp,60);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,48)=eax;
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19b5e57;
L19b5e14:;
ecx=M32(esi,0);
edx=M32(esp,60);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
edi=(edx+24);
M32(esp,48)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19b5e3e:;
edi=edi^eax;
L19b5e40:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19b5e57:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5e69;}
L19b5e5d:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b680a;}
L19b5e69:;
ecx=edx;
CP(0x19b5e70)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b6532;}
L19b5e7c:;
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
CP(0x19b5ed1)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,48)=eax;
edx=(esp+2112);
M32(esp,184)=eax;
ecx=edi;
eax=(esp+184);
esp-=4;M32(esp,0)=eax;
CP(0x19b5ef2)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b5f16;}
L19b5eff:;
x1=v_q(M64(esi,0));
ecx=(esp+2112);
g_x1=x1;CP(0x19b5f0f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+184),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19b5f16:;
edx=(esp+184);
ecx=(esp+2112);
CP(0x19b5f29)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,184);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19b5f43)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,188);
ecx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19b5f7d;}
L19b5f57:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,188)=edx;
CP(0x19b5f6d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
M32(esp,184)=edx;
L19b5f7d:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca56b;}
L19b5f89:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca56b;}
L19b5f97:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,44)=eax;
M32(esp,96)=esi;
esi=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19b6178;}
L19b5fbe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b5fd0:;
ecx=edx;
edx=eax;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(eax,0);
eax=eax+M32(esp,32);
M32(esp,40)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=ecx;
M32(esp,56)=edx;
eax=M32(eax,0);
eax=eax^M32(esp,52);
M32(esp,84)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b6018;}
L19b600b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19b6020;
L19b6018:;
M32(esp,88)=0xffffffffu;
L19b6020:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b6033;}
L19b602a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b6036;
L19b6033:;
eax=eax|0xffffffffu;
L19b6036:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=eax;
if(((i32)fa>=(i32)fb)){goto L19b6090;}
L19b6041:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b607b;}
L19b6046:;
ecx=M32(esp,88);
eax=M32(esp,88);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b605b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b610f;}
L19b606e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b6076:;
goto L19b610f;
L19b607b:;
edx=M32(esp,88);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19b608b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b609d;
L19b6090:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19b609d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b609d:;
ecx=M32(esp,68);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b60b1;}
L19b60a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b60b1:;
edx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b60d9;}
L19b60b9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b60d9;}
L19b60bd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19b60d2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,68);
esp=esp+0xcu;
L19b60d9:;
eax=M32(esp,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b60f5;}
L19b60e1:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19b60f0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b610b;
L19b60f5:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b6108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b610b:;
ecx=M32(esp,68);
L19b610f:;
esi=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,56);
edx=esi;
ecx=ecx-M32(esp,56);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
esi=M32(esp,64);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,28);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,76);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b6172;}
L19b614a:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,76);
ecx=ecx-edx;

L19b6160:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6160;}
L19b616e:;
eax=M32(esp,76);
L19b6172:;
M32(edi,8)=eax;
ecx=(edi+24);
L19b6178:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b6190;}
L19b6180:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19b6289;
L19b6190:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b61ad;}
L19b619b:;

L19b61a0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b61a0;}
L19b61ad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,124)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca550;}
L19b61c4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b61e0:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b6217;}
L19b61ff:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b6217;}
L19b620a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19b6215)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b6227;
L19b6217:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b6224)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b6227:;
ecx=M32(esp,80);
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b623b;}
L19b6233:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b623b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,108);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b6285;}
L19b6261:;
edx=0;
esi=eax;
L19b6265:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6265;}
L19b6281:;
esi=M32(esp,64);
L19b6285:;
ecx=M32(esp,124);
L19b6289:;
edx=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b6498;}
L19b62aa:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,80)=esi;
M32(esp,28)=ecx;
M32(esp,108)=edx;
L19b62c2:;
eax=(edi+20);
ecx=(edx+eax);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b631d;}
L19b62d1:;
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
SG(edi);CP(0x19b630c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,112);
esp=esp+0x4u;
esi=M32(esp,80);
MV(eax,0)=x0;
L19b631d:;
ecx=M32(esp,44);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,80)=esi;
M32(esp,108)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b62c2;}
L19b6331:;
{u32 a=M32(esp,76),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19b6345:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=eax;
eax=M32(esp,52);
M32(esp,44)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,108)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b6381;}
L19b6370:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,88)=eax;
goto L19b6389;
L19b6381:;
M32(esp,88)=0xffffffffu;
L19b6389:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b639c;}
L19b6393:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19b639f;
L19b639c:;
eax=eax|0xffffffffu;
L19b639f:;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=eax;
if(((i32)fa>=(i32)fb)){goto L19b63ed;}
L19b63aa:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19b63df;}
L19b63b5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b63bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,28);
if(!((i32)fr==0)){goto L19b646b;}
L19b63d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b63da:;
goto L19b646b;
L19b63df:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b63e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b63fa;
L19b63ed:;
edx=M32(esp,88);
ecx=M32(esp,16);
CP(0x19b63fa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b63fa:;
edx=M32(esp,28);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b640e;}
L19b6406:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b640e:;
ecx=M32(esp,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b6437;}
L19b6416:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b6437;}
L19b641a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,76);
esp-=4;M32(esp,0)=eax;
CP(0x19b6430)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,56);
esp=esp+0xcu;
L19b6437:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b6451;}
L19b643f:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19b644c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b6467;
L19b6451:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b6464)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b6467:;
eax=M32(esp,28);
L19b646b:;
edx=M32(esp,108);
ecx=M32(esp,44);
eax=eax-ecx;
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,68);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,64);
L19b6498:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,80)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b6529;}
L19b64b6:;
esi=M32(esp,96);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19b64c4:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6515;}
L19b64ca:;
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
SG(edi);CP(0x19b6507)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,84);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b6515:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,80)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b64c4;}
L19b6521:;
esi=M32(esp,64);
edx=M32(esp,32);
L19b6529:;
ecx=M32(esp,96);
goto L19b5c8d;
L19b6532:;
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
if((fa>fb)){goto L19b66f8;}
L19b656e:;
switch(eax){case 0:goto L19b66b2;case 1:goto L19b65ec;case 2:goto L19b6575;case 3:goto L19b66d2;case 4:goto L19b667b;case 5:goto L19b701f;case 6:goto L19b6f59;case 7:goto L19b6edc;case 8:goto L19b7038;case 9:goto L19b6ff9;case 10:goto L19b6d18;case 11:goto L19b70bb;case 12:goto L19b70ac;case 13:goto L19b7097;case 14:goto L19b70bb;case 15:goto L19b77cd;case 16:goto L19b7721;case 17:goto L19b76a4;case 18:goto L19b77e6;case 19:goto L19b77be;case 20:goto L19b74da;case 21:goto L19b7863;case 22:goto L19b7852;case 23:goto L19b783d;case 24:goto L19b7863;case 25:goto L19b7def;case 26:goto L19b7d46;case 27:goto L19b7cc9;case 28:goto L19b7e0c;case 29:goto L19b7ddf;case 30:goto L19b7ead;case 31:goto L19b7e89;case 32:goto L19b7e78;case 33:goto L19b7e67;case 34:goto L19b7e89;case 35:goto L19b8922;case 36:goto L19b8850;case 37:goto L19b87d4;case 38:goto L19b893c;case 39:goto L19b88fb;case 40:goto L19b91cd;case 41:goto L19b9114;case 42:goto L19b909d;case 43:goto L19b91f0;case 44:goto L19b91a3;case 45:goto L19b97f8;case 46:goto L19b9733;case 47:goto L19b96b6;case 48:goto L19b9815;case 49:goto L19b97cf;case 50:goto L19b98b2;case 51:goto L19b988e;case 52:goto L19b987d;case 53:goto L19b986c;case 54:goto L19b988e;case 55:goto L19ba302;case 56:goto L19ba226;case 57:goto L19ba1c1;case 58:goto L19ba326;case 59:goto L19ba2d1;case 60:goto L19bab8f;case 61:goto L19baad8;case 62:goto L19baa7d;case 63:goto L19baba7;case 64:goto L19bab65;case 65:goto L19bb1c6;case 66:goto L19bb101;case 67:goto L19bb084;case 68:goto L19bb1e2;case 69:goto L19bb1a1;case 70:goto L19baec4;case 71:goto L19bb2a8;case 72:goto L19bb297;case 73:goto L19bb282;case 74:goto L19bb2a8;case 75:goto L19bb7ac;case 76:goto L19bb6fd;case 77:goto L19bb680;case 78:goto L19bb7cc;case 79:goto L19bb799;case 80:goto L19bb87c;case 81:goto L19bb858;case 82:goto L19bb847;case 83:goto L19bb82f;case 84:goto L19bb858;case 85:goto L19bc2ec;case 86:goto L19bc230;case 87:goto L19bc1b4;case 88:goto L19bc309;case 89:goto L19bc2c2;case 90:goto L19bcbea;case 91:goto L19bcb24;case 92:goto L19bcaad;case 93:goto L19bcc0d;case 94:goto L19bcbb3;case 95:goto L19bd25f;case 96:goto L19bd1b1;case 97:goto L19bd138;case 98:goto L19bd282;case 99:goto L19bd248;case 100:goto L19bcf6b;case 101:goto L19bd381;case 102:goto L19bd359;case 103:goto L19bd342;case 104:goto L19bd381;case 105:goto L19bd8b6;case 106:goto L19bd813;case 107:goto L19bd79a;case 108:goto L19bd8d9;case 109:goto L19bd89e;case 110:goto L19bd9b1;case 111:goto L19bd990;case 112:goto L19bd968;case 113:goto L19bd951;case 114:goto L19bd990;case 115:goto L19be4c7;case 116:goto L19be3d8;case 117:goto L19be374;case 118:goto L19be4ec;case 119:goto L19be489;case 120:goto L19bee3f;case 121:goto L19bed59;case 122:goto L19beced;case 123:goto L19bee65;case 124:goto L19bee03;case 125:goto L19bf9be;case 126:goto L19bf8d2;case 127:goto L19bf854;case 128:goto L19bf9e1;case 129:goto L19bf989;case 130:goto L19bf65c;case 131:goto L19bfa63;case 132:goto L19bfa54;case 133:goto L19bfa3f;case 134:goto L19bfa63;case 135:goto L19c0261;case 136:goto L19c0175;case 137:goto L19c00f7;case 138:goto L19c0281;case 139:goto L19c022c;case 140:goto L19bff04;case 141:goto L19c02ff;case 142:goto L19c02f0;case 143:goto L19c02db;case 144:goto L19c02ff;case 145:goto L19c07fd;case 146:goto L19c0712;case 147:goto L19c0694;case 148:goto L19c081d;case 149:goto L19c07c8;case 150:goto L19c049c;case 151:goto L19c089b;case 152:goto L19c088c;case 153:goto L19c0877;case 154:goto L19c089b;case 155:goto L19c1557;case 156:goto L19c15d1;case 157:goto L19c15a3;case 158:goto L19c1574;case 159:case 160:goto L19c15d1;case 161:goto L19c15f8;case 162:goto L19c15d1;case 163:goto L19c1713;case 164:goto L19c15d1;case 165:goto L19c18c3;case 166:goto L19c196d;case 167:goto L19c1922;case 168:goto L19c18e6;case 169:case 170:goto L19c196d;case 171:goto L19c19a6;case 172:goto L19c196d;case 173:goto L19c1932;case 174:goto L19c1a44;case 175:goto L19c1ab5;case 176:goto L19c1a8b;case 177:goto L19c1a5c;case 178:case 179:goto L19c1ab5;case 180:goto L19c1af7;case 181:goto L19c1ab5;case 182:goto L19c1c13;case 183:goto L19c1ab5;case 184:goto L19c1de6;case 185:goto L19c1e6f;case 186:goto L19c1e28;case 187:goto L19c1e0b;case 188:case 189:goto L19c1e6f;case 190:goto L19c1ea7;case 191:goto L19c1e6f;case 192:goto L19c1e38;case 193:goto L19c6df9;case 194:goto L19c6d36;case 195:goto L19c6cdb;case 196:goto L19c6e14;case 197:goto L19c6dc0;case 198:goto L19c70fb;case 199:goto L19c702f;case 200:goto L19c6fc7;case 201:goto L19c7119;case 202:goto L19c70c3;default:BADJMP(0x19b656e,eax);}
L19b6575:;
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
L19b65cb:;
ecx=M32(esp,60);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19b6735;
L19b65ec:;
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
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,88);
M32(esp,888)=edx;
M32(esp,892)=ecx;
M32(esp,44)=eax;
eax=ecx*0x4f9ffb7u;
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=edx*0x127409fu;
edx=M32(esp,44);
goto L19b6717;
L19b667b:;
eax=M32(esp,60);
edx=(ecx+12);
M32(esp,44)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19b6735;
L19b66b2:;
eax=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,40);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19b6735;
L19b66d2:;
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
goto L19b65cb;
L19b66f8:;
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
L19b6717:;
ecx=M32(esp,60);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L19b6735:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b67c4;}
L19b673d:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b676d;}
L19b674c:;

L19b6750:;
esi=eax;
M32(esp,44)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6750;}
L19b6765:;
esi=M32(esp,64);
edx=M32(esp,44);
L19b676d:;
eax=M32(esp,68);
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
edx=M32(esp,68);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b67bb;}
L19b67a1:;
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
L19b67bb:;
M32(edi,12)=0x0u;
goto L19b680a;
L19b67c4:;
ecx=M32(edi,28);
edx=M32(esp,68);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b67f1;}
L19b67d2:;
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
L19b67f1:;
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
L19b680a:;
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
if(((i32)fa<(i32)fb)){goto L19b684e;}
L19b682d:;
eax=M32(esp,60);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b684e;}
L19b6837:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b684e;}
L19b683f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19b684b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19b684b:;
esp=esp+0x4u;
L19b684e:;
ecx=M32(esp,60);
L19b6852:;
esi=M32(esp,16);
eax=(ecx+24);
edx=M32(esp,36);
ecx=edi;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x0=MV(edx,0);
MV(edi,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b4f35;}
L19b6879:;
eax=M32(esp,60);
L19b687d:;
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b4f35;}
L19b6887:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b4f35;}
L19b6893:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=esi;
CP(0x19b689d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L19b4f35;
L19b68a5:;
edx=M32(esp,36);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(esp,24);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19b68bd)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b4f32;
L19b68c2:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)eax;
eax=(u8)ecx;
edx=edx+edx;
ecx=M32(esp,128);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x18u;
ecx=ecx+eax;
M32(esp,20)=edi;
{u32 a=M32(ecx,12),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b68f9;}
L19b68f4:;
eax=M32(ecx,0);
ecx=M32(eax,4);
L19b68f9:;
x0=MV(ecx,0);
ecx=M32(esp,52);
MV(esi+edx*8,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19b690d:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)eax;
eax=(u8)ecx;
ecx=M32(esp,128);
eax=eax+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
M32(esp,20)=edi;
edx=M32(ecx+eax*8,24);
ecx=M32(esp,52);
x0=MV(esi,0);
eax=M32(edx,4);
MV(eax,0)=x0;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b46eb;}
L19b6953:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b46eb;}
L19b695d:;
eax=M32(esi,0);
esi=M32(esp,28);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b46ef;}
L19b696d:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
CP(0x19b6977)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
ecx=M32(esp,52);
goto L19b4712;
L19b6987:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
M32(esp,20)=ecx;
esi=M32(edx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b4707;}
L19b69aa:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b4707;}
L19b69b3:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b4707;}
L19b69bc:;
eax=M32(esi,16);
M32(edx,60)=eax;
edx=(esi+8);
ecx=M32(esi,12);
eax=M32(edx,0);
M32(ecx,8)=eax;
ecx=M32(edx,0);
eax=M32(esi,12);
M32(ecx,12)=eax;
eax=M32(esi,4);
ecx=M32(esp,52);
x0=MV(eax,0);
MV(edx,0)=x0;
M32(esi,4)=edx;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b6a38;}
L19b69f1:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,21));
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6a12;}
L19b69f9:;
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6a12;}
L19b69fe:;
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6a12;}
L19b6a03:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi,1)=(u8)eax;
goto L19b6a38;
L19b6a12:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(esi,1)=(u8)ecx;
eax=M32(esi,4);
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b6a38;}
L19b6a21:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b6a38;}
L19b6a29:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19b6a35)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19b6a38:;
edx=M32(esp,16);
esi=M32(edx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b69b3;}
L19b6a47:;
esi=M32(esp,28);
ecx=(edx+20);
edi=M32(esp,20);
goto L19b4712;
L19b6a57:;
edi=M32(esp,20);
edx=M32(edi,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
M32(esp,32)=edx;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6aa9;}
L19b6a76:;
eax=M32(esp,128);
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6aa9;}
L19b6a86:;
x0=MV(ecx,0);
ecx=M32(esp,52);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(u8)edx;
edx=M32(esp,16);
eax=eax+eax;
edi=edi+0x8u;
M32(esp,20)=edi;
MV(esi+eax*8,0)=x0;
goto L19b4712;
L19b6aa9:;
eax=M32(esp,120);
ecx=M32(edi,4);
edi=edi+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
M32(esp,32)=edi;
M32(eax,12)=edi;
eax=M32(esp,140);
edx=M32(eax,12);
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19b6ad9)g_esp=esp;eax=f_19663c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
eax=M32(esp,32);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(edx,12);
eax=eax+eax;
esi=M32(edx,28);
M32(esp,28)=esi;
x0=MV(ecx-0x10u,0);
MV(esi+eax*8,0)=x0;
{u32 t=(edx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L19b470f;
L19b6b07:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=eax;
M32(esp,124)=eax;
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
M32(esp,64)=esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7203;}
L19b6b67:;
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
if((fa!=fb)){goto L19b6bb8;}
L19b6b8c:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6bb8;}
L19b6b93:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6bb8;}
L19b6b99:;
edx=M32(esp,48);
x0=MV(ecx,0);
esi=M32(esp,28);
ecx=M32(esp,52);
edi=M32(esp,20);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19b6bb8:;
eax=M32(edx,16);
edx=edx+0x10u;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19b6c76;}
L19b6bc6:;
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

L19b6bf0:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6c01;}
L19b6bfc:;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6c0f;}
L19b6c01:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b6c52;}
L19b6c08:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L19b6bf0;
L19b6c0f:;
edi=M32(esp,20);
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6c5b;}
L19b6c1b:;
eax=esi;
eax=eax-edx;
eax=eax-M32(edx,0);
edx=M32(esp,48);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(edi-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xffffffu;
ecx=ecx|eax;
M32(edi-0x8u,0)=ecx;
x0=MV(esi,0);
esi=M32(esp,28);
ecx=M32(esp,52);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19b6c52:;
edi=M32(esp,20);
esi=0x29b20e0u;
L19b6c5b:;
edx=M32(esp,48);
x0=MV(esi,0);
esi=M32(esp,28);
ecx=M32(esp,52);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19b6c76:;
ecx=M32(esp,16);
edx=M32(esp,60);
M32(ecx,52)=edi;
eax=M32(ecx,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19b6c8d:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca5d2;}
L19b6c9a:;
ecx=M32(edx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b710e;}
L19b6ca6:;
edi=M32(esi,12);
eax=edi;
ecx=M32(edx,0);
M32(esp,44)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b70e8;}
L19b6cba:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b6dde;}
L19b6cc3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6ec9;}
L19b6ccc:;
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
L19b6cf4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6d05;}
L19b6d00:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6d18;}
L19b6d05:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b6d13;}
L19b6d0c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b6cf4;
L19b6d13:;
edi=0x29b20e0u;
L19b6d18:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6d37;}
L19b6d20:;
eax=M32(esp,44);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19b6d37:;
ecx=M32(esp,44);
L19b6d3b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b71e2;}
L19b6d45:;
esi=M32(ecx,16);
M32(esp,80)=esi;
eax=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b71e2;}
L19b6d57:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b71e2;}
L19b6d67:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19b6db7:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6dcc;}
L19b6dc3:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b70f7;}
L19b6dcc:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b70f2;}
L19b6dd7:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b6db7;
L19b6dde:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b6ec9;}
L19b6df8:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b6e15;}
L19b6e00:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0xfffffff0u;
edx=edx+eax;
edi=edi+edx;
goto L19b6d18;
L19b6e15:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b6d13;}
L19b6e2f:;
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
eax=M32(esp,44);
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
L19b6e98:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b6eb7;}
L19b6ea4:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b6d18;}
L19b6eb7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b6d13;}
L19b6ec2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b6e98;
L19b6ec9:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b7038;}
L19b6ed5:;
switch(eax){case 0:goto L19b701f;case 1:goto L19b6f59;case 2:goto L19b6edc;case 3:goto L19b7038;case 4:goto L19b6ff9;case 5:goto L19b6d18;case 6:goto L19b70bb;case 7:goto L19b70ac;case 8:goto L19b7097;case 9:goto L19b70bb;case 10:goto L19b77cd;case 11:goto L19b7721;case 12:goto L19b76a4;case 13:goto L19b77e6;case 14:goto L19b77be;case 15:goto L19b74da;case 16:goto L19b7863;case 17:goto L19b7852;case 18:goto L19b783d;case 19:goto L19b7863;case 20:goto L19b7def;case 21:goto L19b7d46;case 22:goto L19b7cc9;case 23:goto L19b7e0c;case 24:goto L19b7ddf;case 25:goto L19b7ead;case 26:goto L19b7e89;case 27:goto L19b7e78;case 28:goto L19b7e67;case 29:goto L19b7e89;case 30:goto L19b8922;case 31:goto L19b8850;case 32:goto L19b87d4;case 33:goto L19b893c;case 34:goto L19b88fb;case 35:goto L19b91cd;case 36:goto L19b9114;case 37:goto L19b909d;case 38:goto L19b91f0;case 39:goto L19b91a3;case 40:goto L19b97f8;case 41:goto L19b9733;case 42:goto L19b96b6;case 43:goto L19b9815;case 44:goto L19b97cf;case 45:goto L19b98b2;case 46:goto L19b988e;case 47:goto L19b987d;case 48:goto L19b986c;case 49:goto L19b988e;case 50:goto L19ba302;case 51:goto L19ba226;case 52:goto L19ba1c1;case 53:goto L19ba326;case 54:goto L19ba2d1;case 55:goto L19bab8f;case 56:goto L19baad8;case 57:goto L19baa7d;case 58:goto L19baba7;case 59:goto L19bab65;case 60:goto L19bb1c6;case 61:goto L19bb101;case 62:goto L19bb084;case 63:goto L19bb1e2;case 64:goto L19bb1a1;case 65:goto L19baec4;case 66:goto L19bb2a8;case 67:goto L19bb297;case 68:goto L19bb282;case 69:goto L19bb2a8;case 70:goto L19bb7ac;case 71:goto L19bb6fd;case 72:goto L19bb680;case 73:goto L19bb7cc;case 74:goto L19bb799;case 75:goto L19bb87c;case 76:goto L19bb858;case 77:goto L19bb847;case 78:goto L19bb82f;case 79:goto L19bb858;case 80:goto L19bc2ec;case 81:goto L19bc230;case 82:goto L19bc1b4;case 83:goto L19bc309;case 84:goto L19bc2c2;case 85:goto L19bcbea;case 86:goto L19bcb24;case 87:goto L19bcaad;case 88:goto L19bcc0d;case 89:goto L19bcbb3;case 90:goto L19bd25f;case 91:goto L19bd1b1;case 92:goto L19bd138;case 93:goto L19bd282;case 94:goto L19bd248;case 95:goto L19bcf6b;case 96:goto L19bd381;case 97:goto L19bd359;case 98:goto L19bd342;case 99:goto L19bd381;case 100:goto L19bd8b6;case 101:goto L19bd813;case 102:goto L19bd79a;case 103:goto L19bd8d9;case 104:goto L19bd89e;case 105:goto L19bd9b1;case 106:goto L19bd990;case 107:goto L19bd968;case 108:goto L19bd951;case 109:goto L19bd990;case 110:goto L19be4c7;case 111:goto L19be3d8;case 112:goto L19be374;case 113:goto L19be4ec;case 114:goto L19be489;case 115:goto L19bee3f;case 116:goto L19bed59;case 117:goto L19beced;case 118:goto L19bee65;case 119:goto L19bee03;case 120:goto L19bf9be;case 121:goto L19bf8d2;case 122:goto L19bf854;case 123:goto L19bf9e1;case 124:goto L19bf989;case 125:goto L19bf65c;case 126:goto L19bfa63;case 127:goto L19bfa54;case 128:goto L19bfa3f;case 129:goto L19bfa63;case 130:goto L19c0261;case 131:goto L19c0175;case 132:goto L19c00f7;case 133:goto L19c0281;case 134:goto L19c022c;case 135:goto L19bff04;case 136:goto L19c02ff;case 137:goto L19c02f0;case 138:goto L19c02db;case 139:goto L19c02ff;case 140:goto L19c07fd;case 141:goto L19c0712;case 142:goto L19c0694;case 143:goto L19c081d;case 144:goto L19c07c8;case 145:goto L19c049c;case 146:goto L19c089b;case 147:goto L19c088c;case 148:goto L19c0877;case 149:goto L19c089b;case 150:goto L19c1557;case 151:goto L19c15d1;case 152:goto L19c15a3;case 153:goto L19c1574;case 154:case 155:goto L19c15d1;case 156:goto L19c15f8;case 157:goto L19c15d1;case 158:goto L19c1713;case 159:goto L19c15d1;case 160:goto L19c18c3;case 161:goto L19c196d;case 162:goto L19c1922;case 163:goto L19c18e6;case 164:case 165:goto L19c196d;case 166:goto L19c19a6;case 167:goto L19c196d;case 168:goto L19c1932;case 169:goto L19c1a44;case 170:goto L19c1ab5;case 171:goto L19c1a8b;case 172:goto L19c1a5c;case 173:case 174:goto L19c1ab5;case 175:goto L19c1af7;case 176:goto L19c1ab5;case 177:goto L19c1c13;case 178:goto L19c1ab5;case 179:goto L19c1de6;case 180:goto L19c1e6f;case 181:goto L19c1e28;case 182:goto L19c1e0b;case 183:case 184:goto L19c1e6f;case 185:goto L19c1ea7;case 186:goto L19c1e6f;case 187:goto L19c1e38;case 188:goto L19c6df9;case 189:goto L19c6d36;case 190:goto L19c6cdb;case 191:goto L19c6e14;case 192:goto L19c6dc0;case 193:goto L19c70fb;case 194:goto L19c702f;case 195:goto L19c6fc7;case 196:goto L19c7119;case 197:goto L19c70c3;default:BADJMP(0x19b6ed5,eax);}
L19b6edc:;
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
ecx=M32(esp,44);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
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
M32(esp,36)=ecx;
edi=ecx;
goto L19b7074;
L19b6f59:;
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
edi=esi*0x466f45du;
M32(esp,408)=eax;
ecx=edx;
eax=eax*0x127409fu;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
M32(esp,404)=esi;
edx=M32(esp,44);
M32(esp,412)=ecx;
edx=edx+0x18u;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19b7074;
L19b6ff9:;
edx=M32(esp,64);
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
goto L19b7074;
L19b701f:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19b7080;
L19b7038:;
ecx=M32(esi,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,44);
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
L19b7074:;
esi=M32(esp,64);

L19b7080:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b70cd;}
L19b708b:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b70bb;}
L19b7090:;
switch(ecx){case 0:goto L19b6d18;case 1:goto L19b70bb;case 2:goto L19b70ac;case 3:goto L19b7097;case 4:goto L19b70bb;case 5:goto L19b77cd;case 6:goto L19b7721;case 7:goto L19b76a4;case 8:goto L19b77e6;case 9:goto L19b77be;case 10:goto L19b74da;case 11:goto L19b7863;case 12:goto L19b7852;case 13:goto L19b783d;case 14:goto L19b7863;case 15:goto L19b7def;case 16:goto L19b7d46;case 17:goto L19b7cc9;case 18:goto L19b7e0c;case 19:goto L19b7ddf;case 20:goto L19b7ead;case 21:goto L19b7e89;case 22:goto L19b7e78;case 23:goto L19b7e67;case 24:goto L19b7e89;case 25:goto L19b8922;case 26:goto L19b8850;case 27:goto L19b87d4;case 28:goto L19b893c;case 29:goto L19b88fb;case 30:goto L19b91cd;case 31:goto L19b9114;case 32:goto L19b909d;case 33:goto L19b91f0;case 34:goto L19b91a3;case 35:goto L19b97f8;case 36:goto L19b9733;case 37:goto L19b96b6;case 38:goto L19b9815;case 39:goto L19b97cf;case 40:goto L19b98b2;case 41:goto L19b988e;case 42:goto L19b987d;case 43:goto L19b986c;case 44:goto L19b988e;case 45:goto L19ba302;case 46:goto L19ba226;case 47:goto L19ba1c1;case 48:goto L19ba326;case 49:goto L19ba2d1;case 50:goto L19bab8f;case 51:goto L19baad8;case 52:goto L19baa7d;case 53:goto L19baba7;case 54:goto L19bab65;case 55:goto L19bb1c6;case 56:goto L19bb101;case 57:goto L19bb084;case 58:goto L19bb1e2;case 59:goto L19bb1a1;case 60:goto L19baec4;case 61:goto L19bb2a8;case 62:goto L19bb297;case 63:goto L19bb282;case 64:goto L19bb2a8;case 65:goto L19bb7ac;case 66:goto L19bb6fd;case 67:goto L19bb680;case 68:goto L19bb7cc;case 69:goto L19bb799;case 70:goto L19bb87c;case 71:goto L19bb858;case 72:goto L19bb847;case 73:goto L19bb82f;case 74:goto L19bb858;case 75:goto L19bc2ec;case 76:goto L19bc230;case 77:goto L19bc1b4;case 78:goto L19bc309;case 79:goto L19bc2c2;case 80:goto L19bcbea;case 81:goto L19bcb24;case 82:goto L19bcaad;case 83:goto L19bcc0d;case 84:goto L19bcbb3;case 85:goto L19bd25f;case 86:goto L19bd1b1;case 87:goto L19bd138;case 88:goto L19bd282;case 89:goto L19bd248;case 90:goto L19bcf6b;case 91:goto L19bd381;case 92:goto L19bd359;case 93:goto L19bd342;case 94:goto L19bd381;case 95:goto L19bd8b6;case 96:goto L19bd813;case 97:goto L19bd79a;case 98:goto L19bd8d9;case 99:goto L19bd89e;case 100:goto L19bd9b1;case 101:goto L19bd990;case 102:goto L19bd968;case 103:goto L19bd951;case 104:goto L19bd990;case 105:goto L19be4c7;case 106:goto L19be3d8;case 107:goto L19be374;case 108:goto L19be4ec;case 109:goto L19be489;case 110:goto L19bee3f;case 111:goto L19bed59;case 112:goto L19beced;case 113:goto L19bee65;case 114:goto L19bee03;case 115:goto L19bf9be;case 116:goto L19bf8d2;case 117:goto L19bf854;case 118:goto L19bf9e1;case 119:goto L19bf989;case 120:goto L19bf65c;case 121:goto L19bfa63;case 122:goto L19bfa54;case 123:goto L19bfa3f;case 124:goto L19bfa63;case 125:goto L19c0261;case 126:goto L19c0175;case 127:goto L19c00f7;case 128:goto L19c0281;case 129:goto L19c022c;case 130:goto L19bff04;case 131:goto L19c02ff;case 132:goto L19c02f0;case 133:goto L19c02db;case 134:goto L19c02ff;case 135:goto L19c07fd;case 136:goto L19c0712;case 137:goto L19c0694;case 138:goto L19c081d;case 139:goto L19c07c8;case 140:goto L19c049c;case 141:goto L19c089b;case 142:goto L19c088c;case 143:goto L19c0877;case 144:goto L19c089b;case 145:goto L19c1557;case 146:goto L19c15d1;case 147:goto L19c15a3;case 148:goto L19c1574;case 149:case 150:goto L19c15d1;case 151:goto L19c15f8;case 152:goto L19c15d1;case 153:goto L19c1713;case 154:goto L19c15d1;case 155:goto L19c18c3;case 156:goto L19c196d;case 157:goto L19c1922;case 158:goto L19c18e6;case 159:case 160:goto L19c196d;case 161:goto L19c19a6;case 162:goto L19c196d;case 163:goto L19c1932;case 164:goto L19c1a44;case 165:goto L19c1ab5;case 166:goto L19c1a8b;case 167:goto L19c1a5c;case 168:case 169:goto L19c1ab5;case 170:goto L19c1af7;case 171:goto L19c1ab5;case 172:goto L19c1c13;case 173:goto L19c1ab5;case 174:goto L19c1de6;case 175:goto L19c1e6f;case 176:goto L19c1e28;case 177:goto L19c1e0b;case 178:case 179:goto L19c1e6f;case 180:goto L19c1ea7;case 181:goto L19c1e6f;case 182:goto L19c1e38;case 183:goto L19c6df9;case 184:goto L19c6d36;case 185:goto L19c6cdb;case 186:goto L19c6e14;case 187:goto L19c6dc0;case 188:goto L19c70fb;case 189:goto L19c702f;case 190:goto L19c6fc7;case 191:goto L19c7119;case 192:goto L19c70c3;default:BADJMP(0x19b7090,ecx);}
L19b7097:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b6d18;}
L19b70aa:;
goto L19b70cd;
L19b70ac:;
edx=esi;
ecx=(edi+16);
CP(0x19b70b6)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19b70c5;
L19b70bb:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b70c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b6d18;}
L19b70cd:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b70de;}
L19b70d7:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b7080;
L19b70de:;
edi=0x29b20e0u;
goto L19b6d37;
L19b70e8:;
edi=0x29b20e0u;
goto L19b6d3b;
L19b70f2:;
ecx=0x29b20e0u;
L19b70f7:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b71cf;}
L19b7101:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b71e2;}
L19b7109:;
goto L19b71b5;
L19b710e:;
edi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b7132;}
L19b7119:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b712b;}
L19b711e:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L19b713b;
L19b712b:;
eax=M32(edx,0);
eax=eax+0x8u;
goto L19b7137;
L19b7132:;
eax=M32(edx,0);
eax=eax+0x10u;
L19b7137:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b713b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b71a6;}
L19b713f:;
eax=M32(edi,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
edi=M32(eax,1400);
eax=eax+0x578u;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19b7175:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7186;}
L19b7181:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7194;}
L19b7186:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b719e;}
L19b718d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b7175;
L19b7194:;
esi=M32(esp,64);
edx=M32(esp,60);
goto L19b71ab;
L19b719e:;
esi=M32(esp,64);
edx=M32(esp,60);
L19b71a6:;
ecx=0x29b20e0u;
L19b71ab:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca5c8;}
L19b71b5:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b71f1;}
L19b71bb:;
eax=M32(esp,96);
edx=ecx;
esi=M32(esp,64);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=edx;
goto L19b6c8d;
L19b71cf:;
eax=M32(esp,44);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19b71e2:;
edx=M32(esp,48);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L19b4f35;
L19b71f1:;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
goto L19b4f28;
L19b7203:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b72c9;}
L19b720c:;
edx=M32(edi,0);
M32(esp,96)=edx;
edi=M32(edx,8);
M32(esp,80)=edi;
eax=(edi+8);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b72c1;}
L19b7224:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,11));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b72c1;}
L19b7234:;
ecx=M32(esp,52);
esi=(edx+32);
esi=esi+edi;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1400);
eax=eax+0x578u;
ecx=ecx^eax;
eax=M32(esp,96);
M32(esp,32)=ecx;
edx=(ecx+12);
ecx=M32(esp,80);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,14));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19b7280:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7291;}
L19b728c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b72a4;}
L19b7291:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b729f;}
L19b7298:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b7280;
L19b729f:;
edi=0x29b20e0u;
L19b72a4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b731a;}
L19b72aa:;
eax=M32(esp,96);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,11)=(u8)edx;
L19b72bd:;
esi=M32(esp,64);
L19b72c1:;
edx=M32(esp,48);
edi=M32(esp,60);
L19b72c9:;
{u32 a=M32(edi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7438;}
L19b72d3:;
ecx=M32(esi,0);
eax=(u32)(i32)(i8)M8(ecx,20);
eax=eax|0x20u;
eax=eax-0x78u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b7383;}
L19b72e8:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7383;}
L19b72f2:;
x0=v_d(M32(edi+eax*4,0));
esi=M32(esp,28);
ecx=M32(esp,52);
edi=M32(esp,20);
x0=S_cvtps2pd(x0,x0);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
edx=M32(esp,16);
goto L19b4712;
L19b731a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b72bd;}
L19b731e:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b72bd;}
L19b7324:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b72bd;}
L19b732c:;
esi=M32(esp,16);
x0=MV(edi,0);
ecx=M32(esp,60);
edx=M32(esp,64);
eax=M32(esi,12);
{u32 t=M32(esp,124);esp-=4;M32(esp,0)=t;}
edi=M32(esp,24);
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=esi;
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
SG(ebx);SG(edi);CP(0x19b7379)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=esi;
goto L19b4f3d;
L19b7383:;
esi=M32(esp,52);
eax=M32(esi,0);
eax=eax^esi;
edx=M32(eax,1504);
M32(esp,96)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b743c;}
L19b739d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
M8(esp,27)=(u8)ecx;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b743c;}
L19b73ad:;
ecx=M32(eax,1400);
esi=(edx+24);
eax=eax+0x578u;
edi=0x1u;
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
L19b73e4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b73f5;}
L19b73f0:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7408;}
L19b73f5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7403;}
L19b73fc:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b73e4;
L19b7403:;
edi=0x29b20e0u;
L19b7408:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b741e;}
L19b740e:;
eax=M32(esp,96);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,27));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x40u);
M8(eax,3)=(u8)ecx;
goto L19b7434;
L19b741e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7434;}
L19b7422:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7434;}
L19b7428:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b732c;}
L19b7434:;
edi=M32(esp,60);
L19b7438:;
esi=M32(esp,52);
L19b743c:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19b744b:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca5fd;}
L19b7458:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b78b6;}
L19b7464:;
edx=M32(esp,64);
ecx=M32(edi,0);
M32(esp,44)=ecx;
edi=M32(edx,12);
eax=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b7890;}
L19b747c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b75a7;}
L19b7485:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7691;}
L19b748e:;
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
L19b74b6:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b74c7;}
L19b74c2:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b74da;}
L19b74c7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b74d5;}
L19b74ce:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b74b6;
L19b74d5:;
edi=0x29b20e0u;
L19b74da:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b74f9;}
L19b74e2:;
eax=M32(esp,44);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19b74f9:;
ecx=M32(esp,44);
L19b74fd:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b797a;}
L19b7507:;
esi=M32(ecx,16);
M32(esp,80)=esi;
eax=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b797a;}
L19b7519:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b797a;}
L19b7529:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L19b7580:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7595;}
L19b758c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b789f;}
L19b7595:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b789a;}
L19b75a0:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b7580;
L19b75a7:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b7691;}
L19b75c1:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b75d9;}
L19b75c9:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(ecx+4);
esi=esi+M32(ecx,20);
edi=edi+esi;
goto L19b74da;
L19b75d9:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b74d5;}
L19b75f3:;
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
eax=M32(esp,44);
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

L19b7660:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b767f;}
L19b766c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b74da;}
L19b767f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b74d5;}
L19b768a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b7660;
L19b7691:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b77e6;}
L19b769d:;
switch(eax){case 0:goto L19b77cd;case 1:goto L19b7721;case 2:goto L19b76a4;case 3:goto L19b77e6;case 4:goto L19b77be;case 5:goto L19b74da;case 6:goto L19b7863;case 7:goto L19b7852;case 8:goto L19b783d;case 9:goto L19b7863;case 10:goto L19b7def;case 11:goto L19b7d46;case 12:goto L19b7cc9;case 13:goto L19b7e0c;case 14:goto L19b7ddf;case 15:goto L19b7ead;case 16:goto L19b7e89;case 17:goto L19b7e78;case 18:goto L19b7e67;case 19:goto L19b7e89;case 20:goto L19b8922;case 21:goto L19b8850;case 22:goto L19b87d4;case 23:goto L19b893c;case 24:goto L19b88fb;case 25:goto L19b91cd;case 26:goto L19b9114;case 27:goto L19b909d;case 28:goto L19b91f0;case 29:goto L19b91a3;case 30:goto L19b97f8;case 31:goto L19b9733;case 32:goto L19b96b6;case 33:goto L19b9815;case 34:goto L19b97cf;case 35:goto L19b98b2;case 36:goto L19b988e;case 37:goto L19b987d;case 38:goto L19b986c;case 39:goto L19b988e;case 40:goto L19ba302;case 41:goto L19ba226;case 42:goto L19ba1c1;case 43:goto L19ba326;case 44:goto L19ba2d1;case 45:goto L19bab8f;case 46:goto L19baad8;case 47:goto L19baa7d;case 48:goto L19baba7;case 49:goto L19bab65;case 50:goto L19bb1c6;case 51:goto L19bb101;case 52:goto L19bb084;case 53:goto L19bb1e2;case 54:goto L19bb1a1;case 55:goto L19baec4;case 56:goto L19bb2a8;case 57:goto L19bb297;case 58:goto L19bb282;case 59:goto L19bb2a8;case 60:goto L19bb7ac;case 61:goto L19bb6fd;case 62:goto L19bb680;case 63:goto L19bb7cc;case 64:goto L19bb799;case 65:goto L19bb87c;case 66:goto L19bb858;case 67:goto L19bb847;case 68:goto L19bb82f;case 69:goto L19bb858;case 70:goto L19bc2ec;case 71:goto L19bc230;case 72:goto L19bc1b4;case 73:goto L19bc309;case 74:goto L19bc2c2;case 75:goto L19bcbea;case 76:goto L19bcb24;case 77:goto L19bcaad;case 78:goto L19bcc0d;case 79:goto L19bcbb3;case 80:goto L19bd25f;case 81:goto L19bd1b1;case 82:goto L19bd138;case 83:goto L19bd282;case 84:goto L19bd248;case 85:goto L19bcf6b;case 86:goto L19bd381;case 87:goto L19bd359;case 88:goto L19bd342;case 89:goto L19bd381;case 90:goto L19bd8b6;case 91:goto L19bd813;case 92:goto L19bd79a;case 93:goto L19bd8d9;case 94:goto L19bd89e;case 95:goto L19bd9b1;case 96:goto L19bd990;case 97:goto L19bd968;case 98:goto L19bd951;case 99:goto L19bd990;case 100:goto L19be4c7;case 101:goto L19be3d8;case 102:goto L19be374;case 103:goto L19be4ec;case 104:goto L19be489;case 105:goto L19bee3f;case 106:goto L19bed59;case 107:goto L19beced;case 108:goto L19bee65;case 109:goto L19bee03;case 110:goto L19bf9be;case 111:goto L19bf8d2;case 112:goto L19bf854;case 113:goto L19bf9e1;case 114:goto L19bf989;case 115:goto L19bf65c;case 116:goto L19bfa63;case 117:goto L19bfa54;case 118:goto L19bfa3f;case 119:goto L19bfa63;case 120:goto L19c0261;case 121:goto L19c0175;case 122:goto L19c00f7;case 123:goto L19c0281;case 124:goto L19c022c;case 125:goto L19bff04;case 126:goto L19c02ff;case 127:goto L19c02f0;case 128:goto L19c02db;case 129:goto L19c02ff;case 130:goto L19c07fd;case 131:goto L19c0712;case 132:goto L19c0694;case 133:goto L19c081d;case 134:goto L19c07c8;case 135:goto L19c049c;case 136:goto L19c089b;case 137:goto L19c088c;case 138:goto L19c0877;case 139:goto L19c089b;case 140:goto L19c1557;case 141:goto L19c15d1;case 142:goto L19c15a3;case 143:goto L19c1574;case 144:case 145:goto L19c15d1;case 146:goto L19c15f8;case 147:goto L19c15d1;case 148:goto L19c1713;case 149:goto L19c15d1;case 150:goto L19c18c3;case 151:goto L19c196d;case 152:goto L19c1922;case 153:goto L19c18e6;case 154:case 155:goto L19c196d;case 156:goto L19c19a6;case 157:goto L19c196d;case 158:goto L19c1932;case 159:goto L19c1a44;case 160:goto L19c1ab5;case 161:goto L19c1a8b;case 162:goto L19c1a5c;case 163:case 164:goto L19c1ab5;case 165:goto L19c1af7;case 166:goto L19c1ab5;case 167:goto L19c1c13;case 168:goto L19c1ab5;case 169:goto L19c1de6;case 170:goto L19c1e6f;case 171:goto L19c1e28;case 172:goto L19c1e0b;case 173:case 174:goto L19c1e6f;case 175:goto L19c1ea7;case 176:goto L19c1e6f;case 177:goto L19c1e38;case 178:goto L19c6df9;case 179:goto L19c6d36;case 180:goto L19c6cdb;case 181:goto L19c6e14;case 182:goto L19c6dc0;case 183:goto L19c70fb;case 184:goto L19c702f;case 185:goto L19c6fc7;case 186:goto L19c7119;case 187:goto L19c70c3;default:BADJMP(0x19b769d,eax);}
L19b76a4:;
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
ecx=M32(esp,44);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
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
M32(esp,36)=ecx;
edi=ecx;
goto L19b7822;
L19b7721:;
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
edx=M32(esp,44);
edi=eax*0x4f9ffb7u;
edx=edx+0x18u;
M32(esp,424)=eax;
eax=ecx*0x127409fu;
ecx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=esi*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19b7822;
L19b77be:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19b780f;
L19b77cd:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19b7826;
L19b77e6:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19b780f:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19b7822:;
edx=M32(esp,64);
L19b7826:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7875;}
L19b7831:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b7863;}
L19b7836:;
switch(ecx){case 0:goto L19b74da;case 1:goto L19b7863;case 2:goto L19b7852;case 3:goto L19b783d;case 4:goto L19b7863;case 5:goto L19b7def;case 6:goto L19b7d46;case 7:goto L19b7cc9;case 8:goto L19b7e0c;case 9:goto L19b7ddf;case 10:goto L19b7ead;case 11:goto L19b7e89;case 12:goto L19b7e78;case 13:goto L19b7e67;case 14:goto L19b7e89;case 15:goto L19b8922;case 16:goto L19b8850;case 17:goto L19b87d4;case 18:goto L19b893c;case 19:goto L19b88fb;case 20:goto L19b91cd;case 21:goto L19b9114;case 22:goto L19b909d;case 23:goto L19b91f0;case 24:goto L19b91a3;case 25:goto L19b97f8;case 26:goto L19b9733;case 27:goto L19b96b6;case 28:goto L19b9815;case 29:goto L19b97cf;case 30:goto L19b98b2;case 31:goto L19b988e;case 32:goto L19b987d;case 33:goto L19b986c;case 34:goto L19b988e;case 35:goto L19ba302;case 36:goto L19ba226;case 37:goto L19ba1c1;case 38:goto L19ba326;case 39:goto L19ba2d1;case 40:goto L19bab8f;case 41:goto L19baad8;case 42:goto L19baa7d;case 43:goto L19baba7;case 44:goto L19bab65;case 45:goto L19bb1c6;case 46:goto L19bb101;case 47:goto L19bb084;case 48:goto L19bb1e2;case 49:goto L19bb1a1;case 50:goto L19baec4;case 51:goto L19bb2a8;case 52:goto L19bb297;case 53:goto L19bb282;case 54:goto L19bb2a8;case 55:goto L19bb7ac;case 56:goto L19bb6fd;case 57:goto L19bb680;case 58:goto L19bb7cc;case 59:goto L19bb799;case 60:goto L19bb87c;case 61:goto L19bb858;case 62:goto L19bb847;case 63:goto L19bb82f;case 64:goto L19bb858;case 65:goto L19bc2ec;case 66:goto L19bc230;case 67:goto L19bc1b4;case 68:goto L19bc309;case 69:goto L19bc2c2;case 70:goto L19bcbea;case 71:goto L19bcb24;case 72:goto L19bcaad;case 73:goto L19bcc0d;case 74:goto L19bcbb3;case 75:goto L19bd25f;case 76:goto L19bd1b1;case 77:goto L19bd138;case 78:goto L19bd282;case 79:goto L19bd248;case 80:goto L19bcf6b;case 81:goto L19bd381;case 82:goto L19bd359;case 83:goto L19bd342;case 84:goto L19bd381;case 85:goto L19bd8b6;case 86:goto L19bd813;case 87:goto L19bd79a;case 88:goto L19bd8d9;case 89:goto L19bd89e;case 90:goto L19bd9b1;case 91:goto L19bd990;case 92:goto L19bd968;case 93:goto L19bd951;case 94:goto L19bd990;case 95:goto L19be4c7;case 96:goto L19be3d8;case 97:goto L19be374;case 98:goto L19be4ec;case 99:goto L19be489;case 100:goto L19bee3f;case 101:goto L19bed59;case 102:goto L19beced;case 103:goto L19bee65;case 104:goto L19bee03;case 105:goto L19bf9be;case 106:goto L19bf8d2;case 107:goto L19bf854;case 108:goto L19bf9e1;case 109:goto L19bf989;case 110:goto L19bf65c;case 111:goto L19bfa63;case 112:goto L19bfa54;case 113:goto L19bfa3f;case 114:goto L19bfa63;case 115:goto L19c0261;case 116:goto L19c0175;case 117:goto L19c00f7;case 118:goto L19c0281;case 119:goto L19c022c;case 120:goto L19bff04;case 121:goto L19c02ff;case 122:goto L19c02f0;case 123:goto L19c02db;case 124:goto L19c02ff;case 125:goto L19c07fd;case 126:goto L19c0712;case 127:goto L19c0694;case 128:goto L19c081d;case 129:goto L19c07c8;case 130:goto L19c049c;case 131:goto L19c089b;case 132:goto L19c088c;case 133:goto L19c0877;case 134:goto L19c089b;case 135:goto L19c1557;case 136:goto L19c15d1;case 137:goto L19c15a3;case 138:goto L19c1574;case 139:case 140:goto L19c15d1;case 141:goto L19c15f8;case 142:goto L19c15d1;case 143:goto L19c1713;case 144:goto L19c15d1;case 145:goto L19c18c3;case 146:goto L19c196d;case 147:goto L19c1922;case 148:goto L19c18e6;case 149:case 150:goto L19c196d;case 151:goto L19c19a6;case 152:goto L19c196d;case 153:goto L19c1932;case 154:goto L19c1a44;case 155:goto L19c1ab5;case 156:goto L19c1a8b;case 157:goto L19c1a5c;case 158:case 159:goto L19c1ab5;case 160:goto L19c1af7;case 161:goto L19c1ab5;case 162:goto L19c1c13;case 163:goto L19c1ab5;case 164:goto L19c1de6;case 165:goto L19c1e6f;case 166:goto L19c1e28;case 167:goto L19c1e0b;case 168:case 169:goto L19c1e6f;case 170:goto L19c1ea7;case 171:goto L19c1e6f;case 172:goto L19c1e38;case 173:goto L19c6df9;case 174:goto L19c6d36;case 175:goto L19c6cdb;case 176:goto L19c6e14;case 177:goto L19c6dc0;case 178:goto L19c70fb;case 179:goto L19c702f;case 180:goto L19c6fc7;case 181:goto L19c7119;case 182:goto L19c70c3;default:BADJMP(0x19b7836,ecx);}
L19b783d:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b74da;}
L19b7850:;
goto L19b7875;
L19b7852:;
ecx=(edi+16);
CP(0x19b785a)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,64);
ecx=(u8)eax;
goto L19b786d;
L19b7863:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b786d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b74da;}
L19b7875:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7886;}
L19b787f:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b7826;
L19b7886:;
edi=0x29b20e0u;
goto L19b74f9;
L19b7890:;
edi=0x29b20e0u;
goto L19b74fd;
L19b789a:;
ecx=0x29b20e0u;
L19b789f:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7967;}
L19b78a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b797a;}
L19b78b1:;
goto L19b794d;
L19b78b6:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b78d6;}
L19b78bd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b78cf;}
L19b78c2:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L19b78df;
L19b78cf:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19b78db;
L19b78d6:;
eax=M32(edi,0);
eax=eax+0x10u;
L19b78db:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b78df:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b793e;}
L19b78e3:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x578u;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19b7915:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7926;}
L19b7921:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7934;}
L19b7926:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b793a;}
L19b792d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b7915;
L19b7934:;
edi=M32(esp,60);
goto L19b7943;
L19b793a:;
edi=M32(esp,60);
L19b793e:;
ecx=0x29b20e0u;
L19b7943:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca5ed;}
L19b794d:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b799b;}
L19b7953:;
eax=M32(esp,96);
edi=ecx;
esi=M32(esp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=ecx;
goto L19b744b;
L19b7967:;
eax=M32(esp,44);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L19b797a:;
edx=M32(esp,48);
x0=MV(edi,0);
edi=M32(esp,20);
MV(edx,0)=x0;
edx=M32(esp,16);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19b799b:;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19b79b2)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19b79cc:;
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
M32(esp,84)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,132);
M32(esp,92)=ecx;
M32(esp,64)=edi;
eax=M32(edi,12);
M32(esp,60)=edx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b93c1;}
L19b7a20:;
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
if((fa!=fb)){goto L19b7a5d;}
L19b7a41:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7a5d;}
L19b7a48:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7a5d;}
L19b7a4e:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7a5d;}
L19b7a54:;
edx=M32(esp,84);
goto L19b4fcc;
L19b7a5d:;
ecx=M32(esi,16);
eax=(ecx+16);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b7a72;}
L19b7a67:;
{u8 a=M8(ecx+esi,19),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b7b16;}
L19b7a72:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7b16;}
L19b7a7c:;
eax=M32(esp,120);
ecx=M32(esp,20);
edi=M32(esp,16);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=edi;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=esi;
SG(ebx);CP(0x19b7a98)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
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
ecx=(edi+20);
edx=M32(esp,84);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b46fb;}
L19b7ada:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=(edi+20);
if(((i8)fr==0)){goto L19b46fb;}
L19b7ae7:;
eax=M32(edx,0);
ecx=(edi+20);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b46fb;}
L19b7af6:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19b7b00)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
edx=edi;
ecx=M32(esp,56);
esp=esp+0x4u;
edi=M32(esp,20);
goto L19b4712;
L19b7b16:;
ecx=M32(esp,16);
esi=M32(esp,64);
M32(ecx,52)=edi;
eax=M32(ecx,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19b7b2d:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca6e1;}
L19b7b3a:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8191;}
L19b7b46:;
edi=M32(esi,0);
esi=M32(edx,12);
eax=esi;
M32(esp,28)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b7ea8;}
L19b7b5a:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b7bc9;}
L19b7b5f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7cb6;}
L19b7b68:;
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
L19b7b94:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7ba9;}
L19b7ba4:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7bc0;}
L19b7ba9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7bb7;}
L19b7bb0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b7b94;
L19b7bb7:;
eax=0x29b20e0u;
M32(esp,44)=eax;
L19b7bc0:;
edi=M32(esp,44);
goto L19b7ead;
L19b7bc9:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b7cb6;}
L19b7be3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b7c01;}
L19b7beb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+4);
ecx=ecx+M32(edi,20);
eax=eax+ecx;
M32(esp,44)=eax;
edi=eax;
goto L19b7ead;
L19b7c01:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7bb7;}
L19b7c18:;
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
L19b7c81:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7ca4;}
L19b7c91:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b7bc0;}
L19b7ca4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7bb7;}
L19b7caf:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b7c81;
L19b7cb6:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b7e0c;}
L19b7cc2:;
switch(eax){case 0:goto L19b7def;case 1:goto L19b7d46;case 2:goto L19b7cc9;case 3:goto L19b7e0c;case 4:goto L19b7ddf;case 5:goto L19b7ead;case 6:goto L19b7e89;case 7:goto L19b7e78;case 8:goto L19b7e67;case 9:goto L19b7e89;case 10:goto L19b8922;case 11:goto L19b8850;case 12:goto L19b87d4;case 13:goto L19b893c;case 14:goto L19b88fb;case 15:goto L19b91cd;case 16:goto L19b9114;case 17:goto L19b909d;case 18:goto L19b91f0;case 19:goto L19b91a3;case 20:goto L19b97f8;case 21:goto L19b9733;case 22:goto L19b96b6;case 23:goto L19b9815;case 24:goto L19b97cf;case 25:goto L19b98b2;case 26:goto L19b988e;case 27:goto L19b987d;case 28:goto L19b986c;case 29:goto L19b988e;case 30:goto L19ba302;case 31:goto L19ba226;case 32:goto L19ba1c1;case 33:goto L19ba326;case 34:goto L19ba2d1;case 35:goto L19bab8f;case 36:goto L19baad8;case 37:goto L19baa7d;case 38:goto L19baba7;case 39:goto L19bab65;case 40:goto L19bb1c6;case 41:goto L19bb101;case 42:goto L19bb084;case 43:goto L19bb1e2;case 44:goto L19bb1a1;case 45:goto L19baec4;case 46:goto L19bb2a8;case 47:goto L19bb297;case 48:goto L19bb282;case 49:goto L19bb2a8;case 50:goto L19bb7ac;case 51:goto L19bb6fd;case 52:goto L19bb680;case 53:goto L19bb7cc;case 54:goto L19bb799;case 55:goto L19bb87c;case 56:goto L19bb858;case 57:goto L19bb847;case 58:goto L19bb82f;case 59:goto L19bb858;case 60:goto L19bc2ec;case 61:goto L19bc230;case 62:goto L19bc1b4;case 63:goto L19bc309;case 64:goto L19bc2c2;case 65:goto L19bcbea;case 66:goto L19bcb24;case 67:goto L19bcaad;case 68:goto L19bcc0d;case 69:goto L19bcbb3;case 70:goto L19bd25f;case 71:goto L19bd1b1;case 72:goto L19bd138;case 73:goto L19bd282;case 74:goto L19bd248;case 75:goto L19bcf6b;case 76:goto L19bd381;case 77:goto L19bd359;case 78:goto L19bd342;case 79:goto L19bd381;case 80:goto L19bd8b6;case 81:goto L19bd813;case 82:goto L19bd79a;case 83:goto L19bd8d9;case 84:goto L19bd89e;case 85:goto L19bd9b1;case 86:goto L19bd990;case 87:goto L19bd968;case 88:goto L19bd951;case 89:goto L19bd990;case 90:goto L19be4c7;case 91:goto L19be3d8;case 92:goto L19be374;case 93:goto L19be4ec;case 94:goto L19be489;case 95:goto L19bee3f;case 96:goto L19bed59;case 97:goto L19beced;case 98:goto L19bee65;case 99:goto L19bee03;case 100:goto L19bf9be;case 101:goto L19bf8d2;case 102:goto L19bf854;case 103:goto L19bf9e1;case 104:goto L19bf989;case 105:goto L19bf65c;case 106:goto L19bfa63;case 107:goto L19bfa54;case 108:goto L19bfa3f;case 109:goto L19bfa63;case 110:goto L19c0261;case 111:goto L19c0175;case 112:goto L19c00f7;case 113:goto L19c0281;case 114:goto L19c022c;case 115:goto L19bff04;case 116:goto L19c02ff;case 117:goto L19c02f0;case 118:goto L19c02db;case 119:goto L19c02ff;case 120:goto L19c07fd;case 121:goto L19c0712;case 122:goto L19c0694;case 123:goto L19c081d;case 124:goto L19c07c8;case 125:goto L19c049c;case 126:goto L19c089b;case 127:goto L19c088c;case 128:goto L19c0877;case 129:goto L19c089b;case 130:goto L19c1557;case 131:goto L19c15d1;case 132:goto L19c15a3;case 133:goto L19c1574;case 134:case 135:goto L19c15d1;case 136:goto L19c15f8;case 137:goto L19c15d1;case 138:goto L19c1713;case 139:goto L19c15d1;case 140:goto L19c18c3;case 141:goto L19c196d;case 142:goto L19c1922;case 143:goto L19c18e6;case 144:case 145:goto L19c196d;case 146:goto L19c19a6;case 147:goto L19c196d;case 148:goto L19c1932;case 149:goto L19c1a44;case 150:goto L19c1ab5;case 151:goto L19c1a8b;case 152:goto L19c1a5c;case 153:case 154:goto L19c1ab5;case 155:goto L19c1af7;case 156:goto L19c1ab5;case 157:goto L19c1c13;case 158:goto L19c1ab5;case 159:goto L19c1de6;case 160:goto L19c1e6f;case 161:goto L19c1e28;case 162:goto L19c1e0b;case 163:case 164:goto L19c1e6f;case 165:goto L19c1ea7;case 166:goto L19c1e6f;case 167:goto L19c1e38;case 168:goto L19c6df9;case 169:goto L19c6d36;case 170:goto L19c6cdb;case 171:goto L19c6e14;case 172:goto L19c6dc0;case 173:goto L19c70fb;case 174:goto L19c702f;case 175:goto L19c6fc7;case 176:goto L19c7119;case 177:goto L19c70c3;default:BADJMP(0x19b7cc2,eax);}
L19b7cc9:;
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
goto L19b7e48;
L19b7d46:;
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
M32(esp,436)=eax;
eax=eax*0x4f9ffb7u;
edi=ecx*0x127409fu;
ecx=M32(esp,28);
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
goto L19b7e48;
L19b7ddf:;
edx=M32(edx,0);
eax=M32(esp,28);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19b7e32;
L19b7def:;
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
goto L19b7e50;
L19b7e0c:;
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
L19b7e32:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19b7e48:;
edx=M32(esp,60);

L19b7e50:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7e97;}
L19b7e5b:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b7e89;}
L19b7e60:;
switch(ecx){case 0:goto L19b7ead;case 1:goto L19b7e89;case 2:goto L19b7e78;case 3:goto L19b7e67;case 4:goto L19b7e89;case 5:goto L19b8922;case 6:goto L19b8850;case 7:goto L19b87d4;case 8:goto L19b893c;case 9:goto L19b88fb;case 10:goto L19b91cd;case 11:goto L19b9114;case 12:goto L19b909d;case 13:goto L19b91f0;case 14:goto L19b91a3;case 15:goto L19b97f8;case 16:goto L19b9733;case 17:goto L19b96b6;case 18:goto L19b9815;case 19:goto L19b97cf;case 20:goto L19b98b2;case 21:goto L19b988e;case 22:goto L19b987d;case 23:goto L19b986c;case 24:goto L19b988e;case 25:goto L19ba302;case 26:goto L19ba226;case 27:goto L19ba1c1;case 28:goto L19ba326;case 29:goto L19ba2d1;case 30:goto L19bab8f;case 31:goto L19baad8;case 32:goto L19baa7d;case 33:goto L19baba7;case 34:goto L19bab65;case 35:goto L19bb1c6;case 36:goto L19bb101;case 37:goto L19bb084;case 38:goto L19bb1e2;case 39:goto L19bb1a1;case 40:goto L19baec4;case 41:goto L19bb2a8;case 42:goto L19bb297;case 43:goto L19bb282;case 44:goto L19bb2a8;case 45:goto L19bb7ac;case 46:goto L19bb6fd;case 47:goto L19bb680;case 48:goto L19bb7cc;case 49:goto L19bb799;case 50:goto L19bb87c;case 51:goto L19bb858;case 52:goto L19bb847;case 53:goto L19bb82f;case 54:goto L19bb858;case 55:goto L19bc2ec;case 56:goto L19bc230;case 57:goto L19bc1b4;case 58:goto L19bc309;case 59:goto L19bc2c2;case 60:goto L19bcbea;case 61:goto L19bcb24;case 62:goto L19bcaad;case 63:goto L19bcc0d;case 64:goto L19bcbb3;case 65:goto L19bd25f;case 66:goto L19bd1b1;case 67:goto L19bd138;case 68:goto L19bd282;case 69:goto L19bd248;case 70:goto L19bcf6b;case 71:goto L19bd381;case 72:goto L19bd359;case 73:goto L19bd342;case 74:goto L19bd381;case 75:goto L19bd8b6;case 76:goto L19bd813;case 77:goto L19bd79a;case 78:goto L19bd8d9;case 79:goto L19bd89e;case 80:goto L19bd9b1;case 81:goto L19bd990;case 82:goto L19bd968;case 83:goto L19bd951;case 84:goto L19bd990;case 85:goto L19be4c7;case 86:goto L19be3d8;case 87:goto L19be374;case 88:goto L19be4ec;case 89:goto L19be489;case 90:goto L19bee3f;case 91:goto L19bed59;case 92:goto L19beced;case 93:goto L19bee65;case 94:goto L19bee03;case 95:goto L19bf9be;case 96:goto L19bf8d2;case 97:goto L19bf854;case 98:goto L19bf9e1;case 99:goto L19bf989;case 100:goto L19bf65c;case 101:goto L19bfa63;case 102:goto L19bfa54;case 103:goto L19bfa3f;case 104:goto L19bfa63;case 105:goto L19c0261;case 106:goto L19c0175;case 107:goto L19c00f7;case 108:goto L19c0281;case 109:goto L19c022c;case 110:goto L19bff04;case 111:goto L19c02ff;case 112:goto L19c02f0;case 113:goto L19c02db;case 114:goto L19c02ff;case 115:goto L19c07fd;case 116:goto L19c0712;case 117:goto L19c0694;case 118:goto L19c081d;case 119:goto L19c07c8;case 120:goto L19c049c;case 121:goto L19c089b;case 122:goto L19c088c;case 123:goto L19c0877;case 124:goto L19c089b;case 125:goto L19c1557;case 126:goto L19c15d1;case 127:goto L19c15a3;case 128:goto L19c1574;case 129:case 130:goto L19c15d1;case 131:goto L19c15f8;case 132:goto L19c15d1;case 133:goto L19c1713;case 134:goto L19c15d1;case 135:goto L19c18c3;case 136:goto L19c196d;case 137:goto L19c1922;case 138:goto L19c18e6;case 139:case 140:goto L19c196d;case 141:goto L19c19a6;case 142:goto L19c196d;case 143:goto L19c1932;case 144:goto L19c1a44;case 145:goto L19c1ab5;case 146:goto L19c1a8b;case 147:goto L19c1a5c;case 148:case 149:goto L19c1ab5;case 150:goto L19c1af7;case 151:goto L19c1ab5;case 152:goto L19c1c13;case 153:goto L19c1ab5;case 154:goto L19c1de6;case 155:goto L19c1e6f;case 156:goto L19c1e28;case 157:goto L19c1e0b;case 158:case 159:goto L19c1e6f;case 160:goto L19c1ea7;case 161:goto L19c1e6f;case 162:goto L19c1e38;case 163:goto L19c6df9;case 164:goto L19c6d36;case 165:goto L19c6cdb;case 166:goto L19c6e14;case 167:goto L19c6dc0;case 168:goto L19c70fb;case 169:goto L19c702f;case 170:goto L19c6fc7;case 171:goto L19c7119;case 172:goto L19c70c3;default:BADJMP(0x19b7e60,ecx);}
L19b7e67:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b7ead;}
L19b7e76:;
goto L19b7e97;
L19b7e78:;
ecx=(edi+16);
CP(0x19b7e80)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,60);
ecx=(u8)eax;
goto L19b7e93;
L19b7e89:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b7e93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b7ead;}
L19b7e97:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7ea8;}
L19b7ea1:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b7e50;
L19b7ea8:;
edi=0x29b20e0u;
L19b7ead:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if((fa!=fb)){goto L19b7f6a;}
L19b7ebb:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,80)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b7f6a;}
L19b7ecd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b7f6a;}
L19b7edd:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);

L19b7f30:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7f41;}
L19b7f3c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b7f54;}
L19b7f41:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b7f4f;}
L19b7f48:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b7f30;
L19b7f4f:;
ecx=0x29b20e0u;
L19b7f54:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b8266;}
L19b7f5e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8238;}
L19b7f66:;
ecx=M32(esp,28);
L19b7f6a:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca9bf;}
L19b7f74:;
M8(ecx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9372;}
L19b7f84:;
esi=M32(esp,60);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca6ba;}
L19b7f93:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7faa;}
L19b7f98:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca618;}
L19b7faa:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b7fc2;}
L19b7faf:;
ecx=esi;
CP(0x19b7fb6)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca633;}
L19b7fbe:;
ecx=M32(esp,28);
L19b7fc2:;
edx=M32(esi,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b87c1;}
L19b7fce:;
eax=M32(ecx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b87c1;}
L19b7fec:;
x0=(V){0,0,0,0};
M32(esp,2328)=0x0u;
edx=(esp+2224);
M64(esp,2320)=v_lo64(x0);
MV(esp,2224)=x0;
MV(esp,2240)=x0;
MV(esp,2256)=x0;
MV(esp,2272)=x0;
MV(esp,2288)=x0;
MV(esp,2304)=x0;
CP(0x19b803f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=M32(esp,28);
edx=(esp+2224);
M32(esp,48)=eax;
ecx=edi;
M32(esp,196)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
CP(0x19b8064)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8088;}
L19b8071:;
x1=v_q(M64(esi,0));
ecx=(esp+2224);
g_x1=x1;CP(0x19b8081)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+196),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19b8088:;
edx=(esp+196);
ecx=(esp+2224);
CP(0x19b809b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,196);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19b80b5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,200);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19b80ef;}
L19b80c9:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,200)=edx;
CP(0x19b80df)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,64)=edx;
M32(esp,196)=edx;
L19b80ef:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca669;}
L19b80fb:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca669;}
L19b8109:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,40)=eax;
M32(esp,124)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19b83d8;}
L19b8130:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b8142:;
ecx=edx;
edx=eax;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(eax,0);
eax=eax+M32(esp,32);
M32(esp,44)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=ecx;
M32(esp,88)=edx;
eax=M32(eax,0);
eax=eax^M32(esp,52);
M32(esp,76)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b827e;}
L19b8181:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b8286;
L19b8191:;
edi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b81b5;}
L19b819c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b81ae;}
L19b81a1:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L19b81be;
L19b81ae:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L19b81ba;
L19b81b5:;
eax=M32(esi,0);
eax=eax+0x10u;
L19b81ba:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b81be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8229;}
L19b81c2:;
eax=M32(edi,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
edi=M32(eax,1388);
eax=eax+0x56cu;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L19b81f8:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8209;}
L19b8204:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b8217;}
L19b8209:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8221;}
L19b8210:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b81f8;
L19b8217:;
edx=M32(esp,60);
esi=M32(esp,64);
goto L19b822e;
L19b8221:;
edx=M32(esp,60);
esi=M32(esp,64);
L19b8229:;
ecx=0x29b20e0u;
L19b822e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca6d5;}
L19b8238:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b93a2;}
L19b8242:;
x0=MV(ecx,0);
eax=M32(esp,96);
esi=(esp+1520);
edx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1520)=x0;
M32(esp,64)=esi;
goto L19b7b2d;
L19b8266:;
ecx=M32(esp,28);
eax=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(eax+ecx,19)=(u8)edx;
goto L19b7f6a;
L19b827e:;
M32(esp,36)=0xffffffffu;
L19b8286:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8299;}
L19b8290:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b829c;
L19b8299:;
eax=eax|0xffffffffu;
L19b829c:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19b82f6;}
L19b82a7:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b82e1;}
L19b82ac:;
ecx=M32(esp,80);
eax=M32(esp,80);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b82c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8375;}
L19b82d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b82dc:;
goto L19b8375;
L19b82e1:;
edx=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19b82f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b8303;
L19b82f6:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19b8303)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b8303:;
ecx=M32(esp,68);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8317;}
L19b830f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8317:;
edx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b833f;}
L19b831f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b833f;}
L19b8323:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19b8338)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,100);
esp=esp+0xcu;
L19b833f:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b835b;}
L19b8347:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19b8356)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b8371;
L19b835b:;
eax=M32(esp,76);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b836e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b8371:;
ecx=M32(esp,68);
L19b8375:;
esi=M32(esp,76);
eax=ecx;
eax=eax-M32(esp,88);
edx=esi;
ecx=ecx-M32(esp,88);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
esi=M32(esp,60);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,56);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b83d2;}
L19b83b0:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,64);
ecx=ecx-edx;
L19b83c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b83c0;}
L19b83ce:;
eax=M32(esp,64);
L19b83d2:;
M32(edi,8)=eax;
ecx=(edi+24);
L19b83d8:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b83f0;}
L19b83e0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19b84ec;
L19b83f0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b840d;}
L19b83fb:;

L19b8400:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8400;}
L19b840d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca64e;}
L19b8424:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b8440:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8477;}
L19b845f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b8477;}
L19b846a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19b8475)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b8487;
L19b8477:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b8484)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b8487:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b849b;}
L19b8493:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b849b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,80);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b84e8;}
L19b84c1:;
edx=0;
esi=(edi+24);
ecx=eax;
L19b84c8:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b84c8;}
L19b84e4:;
esi=M32(esp,60);
L19b84e8:;
ecx=M32(esp,108);
L19b84ec:;
edx=M32(esp,64);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b86fb;}
L19b850d:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,44)=ecx;
M32(esp,80)=edx;
L19b8525:;
eax=(edi+20);
ecx=(edx+eax);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b8580;}
L19b8534:;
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
SG(edi);CP(0x19b856f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,84);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19b8580:;
ecx=M32(esp,40);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,80)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b8525;}
L19b8594:;
{u32 a=M32(esp,64),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19b85a8:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b85e4;}
L19b85d3:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b85ec;
L19b85e4:;
M32(esp,36)=0xffffffffu;
L19b85ec:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b85ff;}
L19b85f6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19b8602;
L19b85ff:;
eax=eax|0xffffffffu;
L19b8602:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19b8650;}
L19b860d:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19b8642;}
L19b8618:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b8622)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19b86ce;}
L19b8635:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b863d:;
goto L19b86ce;
L19b8642:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b864b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b865d;
L19b8650:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19b865d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b865d:;
edx=M32(esp,44);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8671;}
L19b8669:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8671:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b869a;}
L19b8679:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b869a;}
L19b867d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,76);
esp-=4;M32(esp,0)=eax;
CP(0x19b8693)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19b869a:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b86b4;}
L19b86a2:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19b86af)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b86ca;
L19b86b4:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b86c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b86ca:;
eax=M32(esp,44);
L19b86ce:;
edx=M32(esp,80);
ecx=M32(esp,40);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,68);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19b86fb:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b878c;}
L19b8719:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19b8727:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b8778;}
L19b872d:;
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
SG(edi);CP(0x19b876a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b8778:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b8727;}
L19b8784:;
edx=M32(esp,32);
L19b8788:;
esi=M32(esp,60);
L19b878c:;
ecx=M32(esp,124);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b87ae;}
L19b8798:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19b87ab)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19b87ae:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19b87ba)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19b936b;
L19b87c1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b893c;}
L19b87cd:;
switch(eax){case 0:goto L19b8922;case 1:goto L19b8850;case 2:goto L19b87d4;case 3:goto L19b893c;case 4:goto L19b88fb;case 5:goto L19b91cd;case 6:goto L19b9114;case 7:goto L19b909d;case 8:goto L19b91f0;case 9:goto L19b91a3;case 10:goto L19b97f8;case 11:goto L19b9733;case 12:goto L19b96b6;case 13:goto L19b9815;case 14:goto L19b97cf;case 15:goto L19b98b2;case 16:goto L19b988e;case 17:goto L19b987d;case 18:goto L19b986c;case 19:goto L19b988e;case 20:goto L19ba302;case 21:goto L19ba226;case 22:goto L19ba1c1;case 23:goto L19ba326;case 24:goto L19ba2d1;case 25:goto L19bab8f;case 26:goto L19baad8;case 27:goto L19baa7d;case 28:goto L19baba7;case 29:goto L19bab65;case 30:goto L19bb1c6;case 31:goto L19bb101;case 32:goto L19bb084;case 33:goto L19bb1e2;case 34:goto L19bb1a1;case 35:goto L19baec4;case 36:goto L19bb2a8;case 37:goto L19bb297;case 38:goto L19bb282;case 39:goto L19bb2a8;case 40:goto L19bb7ac;case 41:goto L19bb6fd;case 42:goto L19bb680;case 43:goto L19bb7cc;case 44:goto L19bb799;case 45:goto L19bb87c;case 46:goto L19bb858;case 47:goto L19bb847;case 48:goto L19bb82f;case 49:goto L19bb858;case 50:goto L19bc2ec;case 51:goto L19bc230;case 52:goto L19bc1b4;case 53:goto L19bc309;case 54:goto L19bc2c2;case 55:goto L19bcbea;case 56:goto L19bcb24;case 57:goto L19bcaad;case 58:goto L19bcc0d;case 59:goto L19bcbb3;case 60:goto L19bd25f;case 61:goto L19bd1b1;case 62:goto L19bd138;case 63:goto L19bd282;case 64:goto L19bd248;case 65:goto L19bcf6b;case 66:goto L19bd381;case 67:goto L19bd359;case 68:goto L19bd342;case 69:goto L19bd381;case 70:goto L19bd8b6;case 71:goto L19bd813;case 72:goto L19bd79a;case 73:goto L19bd8d9;case 74:goto L19bd89e;case 75:goto L19bd9b1;case 76:goto L19bd990;case 77:goto L19bd968;case 78:goto L19bd951;case 79:goto L19bd990;case 80:goto L19be4c7;case 81:goto L19be3d8;case 82:goto L19be374;case 83:goto L19be4ec;case 84:goto L19be489;case 85:goto L19bee3f;case 86:goto L19bed59;case 87:goto L19beced;case 88:goto L19bee65;case 89:goto L19bee03;case 90:goto L19bf9be;case 91:goto L19bf8d2;case 92:goto L19bf854;case 93:goto L19bf9e1;case 94:goto L19bf989;case 95:goto L19bf65c;case 96:goto L19bfa63;case 97:goto L19bfa54;case 98:goto L19bfa3f;case 99:goto L19bfa63;case 100:goto L19c0261;case 101:goto L19c0175;case 102:goto L19c00f7;case 103:goto L19c0281;case 104:goto L19c022c;case 105:goto L19bff04;case 106:goto L19c02ff;case 107:goto L19c02f0;case 108:goto L19c02db;case 109:goto L19c02ff;case 110:goto L19c07fd;case 111:goto L19c0712;case 112:goto L19c0694;case 113:goto L19c081d;case 114:goto L19c07c8;case 115:goto L19c049c;case 116:goto L19c089b;case 117:goto L19c088c;case 118:goto L19c0877;case 119:goto L19c089b;case 120:goto L19c1557;case 121:goto L19c15d1;case 122:goto L19c15a3;case 123:goto L19c1574;case 124:case 125:goto L19c15d1;case 126:goto L19c15f8;case 127:goto L19c15d1;case 128:goto L19c1713;case 129:goto L19c15d1;case 130:goto L19c18c3;case 131:goto L19c196d;case 132:goto L19c1922;case 133:goto L19c18e6;case 134:case 135:goto L19c196d;case 136:goto L19c19a6;case 137:goto L19c196d;case 138:goto L19c1932;case 139:goto L19c1a44;case 140:goto L19c1ab5;case 141:goto L19c1a8b;case 142:goto L19c1a5c;case 143:case 144:goto L19c1ab5;case 145:goto L19c1af7;case 146:goto L19c1ab5;case 147:goto L19c1c13;case 148:goto L19c1ab5;case 149:goto L19c1de6;case 150:goto L19c1e6f;case 151:goto L19c1e28;case 152:goto L19c1e0b;case 153:case 154:goto L19c1e6f;case 155:goto L19c1ea7;case 156:goto L19c1e6f;case 157:goto L19c1e38;case 158:goto L19c6df9;case 159:goto L19c6d36;case 160:goto L19c6cdb;case 161:goto L19c6e14;case 162:goto L19c6dc0;case 163:goto L19c70fb;case 164:goto L19c702f;case 165:goto L19c6fc7;case 166:goto L19c7119;case 167:goto L19c70c3;default:BADJMP(0x19b87cd,eax);}
L19b87d4:;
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
M32(esp,48)=edi;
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
goto L19b897f;
L19b8850:;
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
M32(esp,48)=edi;
ecx=eax;
M32(esp,548)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(esp,552)=ecx;
edi=eax*0x4f9ffb7u;
M32(esp,556)=eax;
esi=M32(esp,60);
eax=edx*0x466f45du;
edx=M32(esp,28);
edi=edi^eax;
eax=ecx*0x127409fu;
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
goto L19b897f;
L19b88fb:;
edx=M32(esi,0);
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(esp,48)=edi;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,28);
edi=edi&eax;
eax=M32(esp,48);
goto L19b8978;
L19b8922:;
edx=M32(esp,28);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,48)=eax;
edi=edi&M32(esi,0);
goto L19b8978;
L19b893c:;
ecx=M32(esi,0);
edx=M32(esp,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
edi=(edx+24);
M32(esp,48)=edi;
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
L19b8978:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19b897f:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8991;}
L19b8985:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b932a;}
L19b8991:;
ecx=edx;
CP(0x19b8998)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b905a;}
L19b89a4:;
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
CP(0x19b89f9)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,48)=eax;
edx=(esp+2336);
M32(esp,180)=eax;
ecx=edi;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x19b8a1a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8a3e;}
L19b8a27:;
x1=v_q(M64(esi,0));
ecx=(esp+2336);
g_x1=x1;CP(0x19b8a37)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+180),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19b8a3e:;
edx=(esp+180);
ecx=(esp+2336);
CP(0x19b8a51)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,180);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19b8a6b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,184);
ecx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19b8aa5;}
L19b8a7f:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,184)=edx;
CP(0x19b8a95)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
M32(esp,180)=edx;
L19b8aa5:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca69f;}
L19b8ab1:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca69f;}
L19b8abf:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,64)=eax;
M32(esp,124)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19b8c9a;}
L19b8ae6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b8af8:;
ecx=edx;
edx=eax;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(eax,0);
eax=eax+M32(esp,32);
M32(esp,56)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=ecx;
M32(esp,88)=edx;
eax=M32(eax,0);
eax=eax^M32(esp,52);
M32(esp,68)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8b40;}
L19b8b33:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b8b48;
L19b8b40:;
M32(esp,36)=0xffffffffu;
L19b8b48:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8b5b;}
L19b8b52:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b8b5e;
L19b8b5b:;
eax=eax|0xffffffffu;
L19b8b5e:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19b8bb8;}
L19b8b69:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b8ba3;}
L19b8b6e:;
ecx=M32(esp,72);
eax=M32(esp,72);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b8b83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8c37;}
L19b8b96:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8b9e:;
goto L19b8c37;
L19b8ba3:;
edx=M32(esp,72);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19b8bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b8bc5;
L19b8bb8:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19b8bc5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b8bc5:;
ecx=M32(esp,40);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8bd9;}
L19b8bd1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8bd9:;
edx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8c01;}
L19b8be1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8c01;}
L19b8be5:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19b8bfa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,100);
esp=esp+0xcu;
L19b8c01:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b8c1d;}
L19b8c09:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19b8c18)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b8c33;
L19b8c1d:;
eax=M32(esp,68);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b8c30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b8c33:;
ecx=M32(esp,40);
L19b8c37:;
esi=M32(esp,68);
eax=ecx;
eax=eax-M32(esp,88);
edx=esi;
ecx=ecx-M32(esp,88);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
esi=M32(esp,60);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,44);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,76);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b8c94;}
L19b8c72:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,76);
ecx=ecx-edx;
L19b8c82:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8c82;}
L19b8c90:;
eax=M32(esp,76);
L19b8c94:;
M32(edi,8)=eax;
ecx=(edi+24);
L19b8c9a:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8cb2;}
L19b8ca2:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19b8da8;
L19b8cb2:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b8ccd;}
L19b8cbd:;

L19b8cc0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8cc0;}
L19b8ccd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca684;}
L19b8ce4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b8d00:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8d37;}
L19b8d1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b8d37;}
L19b8d2a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19b8d35)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b8d47;
L19b8d37:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b8d44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b8d47:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8d5b;}
L19b8d53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8d5b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,80);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b8da4;}
L19b8d81:;
edx=0;
esi=eax;
L19b8d85:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b8d85;}
L19b8da0:;
esi=M32(esp,60);
L19b8da4:;
ecx=M32(esp,108);
L19b8da8:;
edx=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b8fbb;}
L19b8dc9:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,44)=ecx;
M32(esp,80)=edx;
L19b8de1:;
eax=(edi+20);
ecx=(edx+eax);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b8e40;}
L19b8df4:;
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
SG(edi);CP(0x19b8e2f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,84);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19b8e40:;
ecx=M32(esp,64);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,80)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b8de1;}
L19b8e54:;
{u32 a=M32(esp,76),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19b8e68:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,64)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8ea4;}
L19b8e93:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b8eac;
L19b8ea4:;
M32(esp,36)=0xffffffffu;
L19b8eac:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b8ebf;}
L19b8eb6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19b8ec2;
L19b8ebf:;
eax=eax|0xffffffffu;
L19b8ec2:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19b8f10;}
L19b8ecd:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19b8f02;}
L19b8ed8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b8ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19b8f8e;}
L19b8ef5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8efd:;
goto L19b8f8e;
L19b8f02:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b8f0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b8f1d;
L19b8f10:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19b8f1d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b8f1d:;
edx=M32(esp,44);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b8f31;}
L19b8f29:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b8f31:;
ecx=M32(esp,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8f5a;}
L19b8f39:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b8f5a;}
L19b8f3d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19b8f53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,76);
esp=esp+0xcu;
L19b8f5a:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b8f74;}
L19b8f62:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19b8f6f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b8f8a;
L19b8f74:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b8f87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b8f8a:;
eax=M32(esp,44);
L19b8f8e:;
edx=M32(esp,80);
ecx=M32(esp,64);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19b8fbb:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b878c;}
L19b8fd9:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19b8ff0:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9045;}
L19b8ffa:;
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
SG(edi);CP(0x19b9037)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b9045:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19b8ff0;}
L19b9051:;
edx=M32(esp,32);
goto L19b8788;
L19b905a:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1148)=eax;
M32(esp,1144)=ecx;
eax=M32(edi,24);
M32(esp,36)=eax;
M32(esp,1152)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,56)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b9216;}
L19b9096:;
switch(eax){case 0:goto L19b91cd;case 1:goto L19b9114;case 2:goto L19b909d;case 3:goto L19b91f0;case 4:goto L19b91a3;case 5:goto L19b97f8;case 6:goto L19b9733;case 7:goto L19b96b6;case 8:goto L19b9815;case 9:goto L19b97cf;case 10:goto L19b98b2;case 11:goto L19b988e;case 12:goto L19b987d;case 13:goto L19b986c;case 14:goto L19b988e;case 15:goto L19ba302;case 16:goto L19ba226;case 17:goto L19ba1c1;case 18:goto L19ba326;case 19:goto L19ba2d1;case 20:goto L19bab8f;case 21:goto L19baad8;case 22:goto L19baa7d;case 23:goto L19baba7;case 24:goto L19bab65;case 25:goto L19bb1c6;case 26:goto L19bb101;case 27:goto L19bb084;case 28:goto L19bb1e2;case 29:goto L19bb1a1;case 30:goto L19baec4;case 31:goto L19bb2a8;case 32:goto L19bb297;case 33:goto L19bb282;case 34:goto L19bb2a8;case 35:goto L19bb7ac;case 36:goto L19bb6fd;case 37:goto L19bb680;case 38:goto L19bb7cc;case 39:goto L19bb799;case 40:goto L19bb87c;case 41:goto L19bb858;case 42:goto L19bb847;case 43:goto L19bb82f;case 44:goto L19bb858;case 45:goto L19bc2ec;case 46:goto L19bc230;case 47:goto L19bc1b4;case 48:goto L19bc309;case 49:goto L19bc2c2;case 50:goto L19bcbea;case 51:goto L19bcb24;case 52:goto L19bcaad;case 53:goto L19bcc0d;case 54:goto L19bcbb3;case 55:goto L19bd25f;case 56:goto L19bd1b1;case 57:goto L19bd138;case 58:goto L19bd282;case 59:goto L19bd248;case 60:goto L19bcf6b;case 61:goto L19bd381;case 62:goto L19bd359;case 63:goto L19bd342;case 64:goto L19bd381;case 65:goto L19bd8b6;case 66:goto L19bd813;case 67:goto L19bd79a;case 68:goto L19bd8d9;case 69:goto L19bd89e;case 70:goto L19bd9b1;case 71:goto L19bd990;case 72:goto L19bd968;case 73:goto L19bd951;case 74:goto L19bd990;case 75:goto L19be4c7;case 76:goto L19be3d8;case 77:goto L19be374;case 78:goto L19be4ec;case 79:goto L19be489;case 80:goto L19bee3f;case 81:goto L19bed59;case 82:goto L19beced;case 83:goto L19bee65;case 84:goto L19bee03;case 85:goto L19bf9be;case 86:goto L19bf8d2;case 87:goto L19bf854;case 88:goto L19bf9e1;case 89:goto L19bf989;case 90:goto L19bf65c;case 91:goto L19bfa63;case 92:goto L19bfa54;case 93:goto L19bfa3f;case 94:goto L19bfa63;case 95:goto L19c0261;case 96:goto L19c0175;case 97:goto L19c00f7;case 98:goto L19c0281;case 99:goto L19c022c;case 100:goto L19bff04;case 101:goto L19c02ff;case 102:goto L19c02f0;case 103:goto L19c02db;case 104:goto L19c02ff;case 105:goto L19c07fd;case 106:goto L19c0712;case 107:goto L19c0694;case 108:goto L19c081d;case 109:goto L19c07c8;case 110:goto L19c049c;case 111:goto L19c089b;case 112:goto L19c088c;case 113:goto L19c0877;case 114:goto L19c089b;case 115:goto L19c1557;case 116:goto L19c15d1;case 117:goto L19c15a3;case 118:goto L19c1574;case 119:case 120:goto L19c15d1;case 121:goto L19c15f8;case 122:goto L19c15d1;case 123:goto L19c1713;case 124:goto L19c15d1;case 125:goto L19c18c3;case 126:goto L19c196d;case 127:goto L19c1922;case 128:goto L19c18e6;case 129:case 130:goto L19c196d;case 131:goto L19c19a6;case 132:goto L19c196d;case 133:goto L19c1932;case 134:goto L19c1a44;case 135:goto L19c1ab5;case 136:goto L19c1a8b;case 137:goto L19c1a5c;case 138:case 139:goto L19c1ab5;case 140:goto L19c1af7;case 141:goto L19c1ab5;case 142:goto L19c1c13;case 143:goto L19c1ab5;case 144:goto L19c1de6;case 145:goto L19c1e6f;case 146:goto L19c1e28;case 147:goto L19c1e0b;case 148:case 149:goto L19c1e6f;case 150:goto L19c1ea7;case 151:goto L19c1e6f;case 152:goto L19c1e38;case 153:goto L19c6df9;case 154:goto L19c6d36;case 155:goto L19c6cdb;case 156:goto L19c6e14;case 157:goto L19c6dc0;case 158:goto L19c70fb;case 159:goto L19c702f;case 160:goto L19c6fc7;case 161:goto L19c7119;case 162:goto L19c70c3;default:BADJMP(0x19b9096,eax);}
L19b909d:;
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
L19b90f3:;
ecx=M32(esp,28);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19b9253;
L19b9114:;
x0=v_q(M64(esp,1144));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,896)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,900);
M32(esp,56)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,36);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,36)=ecx;
eax=M32(esp,56);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,56);
eax=eax*0x466f45du;
M32(esp,900)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,36);
M32(esp,904)=ecx;
M32(esp,76)=eax;
eax=edx*0x127409fu;
edx=M32(esp,76);
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
edx=edx^eax;
goto L19b90f3;
L19b91a3:;
eax=M32(esp,28);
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
goto L19b9246;
L19b91cd:;
eax=M32(esp,28);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,56);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19b9253;
L19b91f0:;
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
goto L19b90f3;
L19b9216:;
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
L19b9246:;
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L19b9253:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b92e4;}
L19b925b:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b928d;}
L19b926a:;

L19b9270:;
esi=eax;
M32(esp,76)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9270;}
L19b9285:;
esi=M32(esp,60);
edx=M32(esp,76);
L19b928d:;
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
if(((i32)fr==0)){goto L19b92db;}
L19b92c1:;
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
L19b92db:;
M32(edi,12)=0x0u;
goto L19b932a;
L19b92e4:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9311;}
L19b92f2:;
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
L19b9311:;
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
L19b932a:;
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
if(((i32)fa<(i32)fb)){goto L19b936e;}
L19b934d:;
eax=M32(esp,28);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b936e;}
L19b9357:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19b936e;}
L19b935f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19b936b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19b936b:;
esp=esp+0x4u;
L19b936e:;
ecx=M32(esp,28);
L19b9372:;
esi=M32(esp,16);
eax=(ecx+24);
edx=M32(esp,84);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x0=MV(edx,0);
MV(edi,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b4f35;}
L19b9399:;
eax=M32(esp,28);
goto L19b687d;
L19b93a2:;
edx=M32(esp,84);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,72);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19b93bc)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b4f32;
L19b93c1:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9481;}
L19b93ca:;
esi=M32(edi,0);
M32(esp,96)=esi;
edi=M32(esi,8);
M32(esp,80)=edi;
eax=(edi+8);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b947d;}
L19b93e2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,11));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b947d;}
L19b93f2:;
ecx=M32(esp,52);
edi=edi+0x20u;
esi=esi+edi;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(esp,96);
M32(esp,32)=ecx;
edx=(ecx+12);
ecx=M32(esp,80);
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
L19b9438:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9449;}
L19b9444:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b945c;}
L19b9449:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9457;}
L19b9450:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b9438;
L19b9457:;
edi=0x29b20e0u;
L19b945c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9526;}
L19b9466:;
eax=M32(esp,96);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(eax+ecx,11)=(u8)edx;
L19b9479:;
edx=M32(esp,60);
L19b947d:;
edi=M32(esp,64);
L19b9481:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19b9490:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca7c9;}
L19b949d:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9b89;}
L19b94a9:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,28)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b98ad;}
L19b94bd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b95b2;}
L19b94c6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b96a3;}
L19b94cf:;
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
L19b94fb:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9514;}
L19b950b:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b95a9;}
L19b9514:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b95a0;}
L19b951f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b94fb;
L19b9526:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9479;}
L19b952e:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9479;}
L19b9538:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9479;}
L19b9544:;
ecx=M32(esp,16);
x0=MV(edi,0);
edx=M32(esp,64);
edi=M32(esp,20);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xffffffffu;
MV(eax,0)=x0;
x0=MV(edx,0);
edx=M32(esp,64);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=M32(esp,88);
MV(eax,32)=x0;
x0=MV(edx,0);
edx=0x3u;
MV(eax,48)=x0;
eax=eax+0x40u;
M32(ecx,12)=eax;
eax=M32(esp,96);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,52)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19b9598)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b4f39;
L19b95a0:;
eax=0x29b20e0u;
M32(esp,44)=eax;
L19b95a9:;
edi=M32(esp,44);
goto L19b98b2;
L19b95b2:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19b96a3;}
L19b95cc:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b95ee;}
L19b95d4:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,44)=eax;
edi=eax;
goto L19b98b2;
L19b95ee:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b95a0;}
L19b9605:;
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
L19b966e:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9691;}
L19b967e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b95a9;}
L19b9691:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b95a0;}
L19b969c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19b966e;
L19b96a3:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b9815;}
L19b96af:;
switch(eax){case 0:goto L19b97f8;case 1:goto L19b9733;case 2:goto L19b96b6;case 3:goto L19b9815;case 4:goto L19b97cf;case 5:goto L19b98b2;case 6:goto L19b988e;case 7:goto L19b987d;case 8:goto L19b986c;case 9:goto L19b988e;case 10:goto L19ba302;case 11:goto L19ba226;case 12:goto L19ba1c1;case 13:goto L19ba326;case 14:goto L19ba2d1;case 15:goto L19bab8f;case 16:goto L19baad8;case 17:goto L19baa7d;case 18:goto L19baba7;case 19:goto L19bab65;case 20:goto L19bb1c6;case 21:goto L19bb101;case 22:goto L19bb084;case 23:goto L19bb1e2;case 24:goto L19bb1a1;case 25:goto L19baec4;case 26:goto L19bb2a8;case 27:goto L19bb297;case 28:goto L19bb282;case 29:goto L19bb2a8;case 30:goto L19bb7ac;case 31:goto L19bb6fd;case 32:goto L19bb680;case 33:goto L19bb7cc;case 34:goto L19bb799;case 35:goto L19bb87c;case 36:goto L19bb858;case 37:goto L19bb847;case 38:goto L19bb82f;case 39:goto L19bb858;case 40:goto L19bc2ec;case 41:goto L19bc230;case 42:goto L19bc1b4;case 43:goto L19bc309;case 44:goto L19bc2c2;case 45:goto L19bcbea;case 46:goto L19bcb24;case 47:goto L19bcaad;case 48:goto L19bcc0d;case 49:goto L19bcbb3;case 50:goto L19bd25f;case 51:goto L19bd1b1;case 52:goto L19bd138;case 53:goto L19bd282;case 54:goto L19bd248;case 55:goto L19bcf6b;case 56:goto L19bd381;case 57:goto L19bd359;case 58:goto L19bd342;case 59:goto L19bd381;case 60:goto L19bd8b6;case 61:goto L19bd813;case 62:goto L19bd79a;case 63:goto L19bd8d9;case 64:goto L19bd89e;case 65:goto L19bd9b1;case 66:goto L19bd990;case 67:goto L19bd968;case 68:goto L19bd951;case 69:goto L19bd990;case 70:goto L19be4c7;case 71:goto L19be3d8;case 72:goto L19be374;case 73:goto L19be4ec;case 74:goto L19be489;case 75:goto L19bee3f;case 76:goto L19bed59;case 77:goto L19beced;case 78:goto L19bee65;case 79:goto L19bee03;case 80:goto L19bf9be;case 81:goto L19bf8d2;case 82:goto L19bf854;case 83:goto L19bf9e1;case 84:goto L19bf989;case 85:goto L19bf65c;case 86:goto L19bfa63;case 87:goto L19bfa54;case 88:goto L19bfa3f;case 89:goto L19bfa63;case 90:goto L19c0261;case 91:goto L19c0175;case 92:goto L19c00f7;case 93:goto L19c0281;case 94:goto L19c022c;case 95:goto L19bff04;case 96:goto L19c02ff;case 97:goto L19c02f0;case 98:goto L19c02db;case 99:goto L19c02ff;case 100:goto L19c07fd;case 101:goto L19c0712;case 102:goto L19c0694;case 103:goto L19c081d;case 104:goto L19c07c8;case 105:goto L19c049c;case 106:goto L19c089b;case 107:goto L19c088c;case 108:goto L19c0877;case 109:goto L19c089b;case 110:goto L19c1557;case 111:goto L19c15d1;case 112:goto L19c15a3;case 113:goto L19c1574;case 114:case 115:goto L19c15d1;case 116:goto L19c15f8;case 117:goto L19c15d1;case 118:goto L19c1713;case 119:goto L19c15d1;case 120:goto L19c18c3;case 121:goto L19c196d;case 122:goto L19c1922;case 123:goto L19c18e6;case 124:case 125:goto L19c196d;case 126:goto L19c19a6;case 127:goto L19c196d;case 128:goto L19c1932;case 129:goto L19c1a44;case 130:goto L19c1ab5;case 131:goto L19c1a8b;case 132:goto L19c1a5c;case 133:case 134:goto L19c1ab5;case 135:goto L19c1af7;case 136:goto L19c1ab5;case 137:goto L19c1c13;case 138:goto L19c1ab5;case 139:goto L19c1de6;case 140:goto L19c1e6f;case 141:goto L19c1e28;case 142:goto L19c1e0b;case 143:case 144:goto L19c1e6f;case 145:goto L19c1ea7;case 146:goto L19c1e6f;case 147:goto L19c1e38;case 148:goto L19c6df9;case 149:goto L19c6d36;case 150:goto L19c6cdb;case 151:goto L19c6e14;case 152:goto L19c6dc0;case 153:goto L19c70fb;case 154:goto L19c702f;case 155:goto L19c6fc7;case 156:goto L19c7119;case 157:goto L19c70c3;default:BADJMP(0x19b96af,eax);}
L19b96b6:;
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
goto L19b9851;
L19b9733:;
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
edx=(edi+24);
edi=eax*0x127409fu;
eax=esi*0x466f45du;
M32(esp,452)=ecx;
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
goto L19b9851;
L19b97cf:;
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
goto L19b9851;
L19b97f8:;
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
goto L19b9855;
L19b9815:;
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
L19b9851:;
edx=M32(esp,60);
L19b9855:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b989c;}
L19b9860:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b988e;}
L19b9865:;
switch(ecx){case 0:goto L19b98b2;case 1:goto L19b988e;case 2:goto L19b987d;case 3:goto L19b986c;case 4:goto L19b988e;case 5:goto L19ba302;case 6:goto L19ba226;case 7:goto L19ba1c1;case 8:goto L19ba326;case 9:goto L19ba2d1;case 10:goto L19bab8f;case 11:goto L19baad8;case 12:goto L19baa7d;case 13:goto L19baba7;case 14:goto L19bab65;case 15:goto L19bb1c6;case 16:goto L19bb101;case 17:goto L19bb084;case 18:goto L19bb1e2;case 19:goto L19bb1a1;case 20:goto L19baec4;case 21:goto L19bb2a8;case 22:goto L19bb297;case 23:goto L19bb282;case 24:goto L19bb2a8;case 25:goto L19bb7ac;case 26:goto L19bb6fd;case 27:goto L19bb680;case 28:goto L19bb7cc;case 29:goto L19bb799;case 30:goto L19bb87c;case 31:goto L19bb858;case 32:goto L19bb847;case 33:goto L19bb82f;case 34:goto L19bb858;case 35:goto L19bc2ec;case 36:goto L19bc230;case 37:goto L19bc1b4;case 38:goto L19bc309;case 39:goto L19bc2c2;case 40:goto L19bcbea;case 41:goto L19bcb24;case 42:goto L19bcaad;case 43:goto L19bcc0d;case 44:goto L19bcbb3;case 45:goto L19bd25f;case 46:goto L19bd1b1;case 47:goto L19bd138;case 48:goto L19bd282;case 49:goto L19bd248;case 50:goto L19bcf6b;case 51:goto L19bd381;case 52:goto L19bd359;case 53:goto L19bd342;case 54:goto L19bd381;case 55:goto L19bd8b6;case 56:goto L19bd813;case 57:goto L19bd79a;case 58:goto L19bd8d9;case 59:goto L19bd89e;case 60:goto L19bd9b1;case 61:goto L19bd990;case 62:goto L19bd968;case 63:goto L19bd951;case 64:goto L19bd990;case 65:goto L19be4c7;case 66:goto L19be3d8;case 67:goto L19be374;case 68:goto L19be4ec;case 69:goto L19be489;case 70:goto L19bee3f;case 71:goto L19bed59;case 72:goto L19beced;case 73:goto L19bee65;case 74:goto L19bee03;case 75:goto L19bf9be;case 76:goto L19bf8d2;case 77:goto L19bf854;case 78:goto L19bf9e1;case 79:goto L19bf989;case 80:goto L19bf65c;case 81:goto L19bfa63;case 82:goto L19bfa54;case 83:goto L19bfa3f;case 84:goto L19bfa63;case 85:goto L19c0261;case 86:goto L19c0175;case 87:goto L19c00f7;case 88:goto L19c0281;case 89:goto L19c022c;case 90:goto L19bff04;case 91:goto L19c02ff;case 92:goto L19c02f0;case 93:goto L19c02db;case 94:goto L19c02ff;case 95:goto L19c07fd;case 96:goto L19c0712;case 97:goto L19c0694;case 98:goto L19c081d;case 99:goto L19c07c8;case 100:goto L19c049c;case 101:goto L19c089b;case 102:goto L19c088c;case 103:goto L19c0877;case 104:goto L19c089b;case 105:goto L19c1557;case 106:goto L19c15d1;case 107:goto L19c15a3;case 108:goto L19c1574;case 109:case 110:goto L19c15d1;case 111:goto L19c15f8;case 112:goto L19c15d1;case 113:goto L19c1713;case 114:goto L19c15d1;case 115:goto L19c18c3;case 116:goto L19c196d;case 117:goto L19c1922;case 118:goto L19c18e6;case 119:case 120:goto L19c196d;case 121:goto L19c19a6;case 122:goto L19c196d;case 123:goto L19c1932;case 124:goto L19c1a44;case 125:goto L19c1ab5;case 126:goto L19c1a8b;case 127:goto L19c1a5c;case 128:case 129:goto L19c1ab5;case 130:goto L19c1af7;case 131:goto L19c1ab5;case 132:goto L19c1c13;case 133:goto L19c1ab5;case 134:goto L19c1de6;case 135:goto L19c1e6f;case 136:goto L19c1e28;case 137:goto L19c1e0b;case 138:case 139:goto L19c1e6f;case 140:goto L19c1ea7;case 141:goto L19c1e6f;case 142:goto L19c1e38;case 143:goto L19c6df9;case 144:goto L19c6d36;case 145:goto L19c6cdb;case 146:goto L19c6e14;case 147:goto L19c6dc0;case 148:goto L19c70fb;case 149:goto L19c702f;case 150:goto L19c6fc7;case 151:goto L19c7119;case 152:goto L19c70c3;default:BADJMP(0x19b9865,ecx);}
L19b986c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19b98b2;}
L19b987b:;
goto L19b989c;
L19b987d:;
ecx=(edi+16);
CP(0x19b9885)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,60);
ecx=(u8)eax;
goto L19b9898;
L19b988e:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19b9898:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b98b2;}
L19b989c:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b98ad;}
L19b98a6:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19b9855;
L19b98ad:;
edi=0x29b20e0u;
L19b98b2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if((fa!=fb)){goto L19b996c;}
L19b98c0:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,80)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19b996c;}
L19b98d2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b996c;}
L19b98e2:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);
L19b9932:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9943;}
L19b993e:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9956;}
L19b9943:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9951;}
L19b994a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b9932;
L19b9951:;
ecx=0x29b20e0u;
L19b9956:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9c56;}
L19b9960:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b9c28;}
L19b9968:;
ecx=M32(esp,28);
L19b996c:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca9bf;}
L19b9976:;
M8(ecx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bad09;}
L19b9986:;
esi=M32(esp,60);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca79e;}
L19b9995:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b99ac;}
L19b999a:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca6fc;}
L19b99ac:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b99c4;}
L19b99b1:;
ecx=esi;
CP(0x19b99b8)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca717;}
L19b99c0:;
ecx=M32(esp,28);
L19b99c4:;
edx=M32(esi,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ba1ae;}
L19b99d0:;
eax=M32(ecx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ba1ae;}
L19b99ee:;
x0=(V){0,0,0,0};
M32(esp,2552)=0x0u;
edx=(esp+2448);
M64(esp,2544)=v_lo64(x0);
MV(esp,2448)=x0;
MV(esp,2464)=x0;
MV(esp,2480)=x0;
MV(esp,2496)=x0;
MV(esp,2512)=x0;
MV(esp,2528)=x0;
CP(0x19b9a41)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=M32(esp,28);
edx=(esp+2448);
M32(esp,48)=eax;
ecx=edi;
M32(esp,176)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
CP(0x19b9a66)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9a8a;}
L19b9a73:;
x1=v_q(M64(esi,0));
ecx=(esp+2448);
g_x1=x1;CP(0x19b9a83)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+176),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19b9a8a:;
edx=(esp+176);
ecx=(esp+2448);
CP(0x19b9a9d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,176);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19b9ab7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,180);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19b9af1;}
L19b9acb:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,180)=edx;
CP(0x19b9ae1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
M32(esp,176)=edx;
L19b9af1:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca74d;}
L19b9afd:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca74d;}
L19b9b0b:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,64)=eax;
M32(esp,124)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19b9dbc;}
L19b9b32:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b9b44:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,76)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9c6e;}
L19b9b79:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b9c76;
L19b9b89:;
edx=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b9bad;}
L19b9b94:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19b9ba6;}
L19b9b99:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19b9bb6;
L19b9ba6:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19b9bb2;
L19b9bad:;
eax=M32(edi,0);
eax=eax+0x10u;
L19b9bb2:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19b9bb6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9c19;}
L19b9bbe:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19b9bf0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9c01;}
L19b9bfc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9c0f;}
L19b9c01:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9c15;}
L19b9c08:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19b9bf0;
L19b9c0f:;
edi=M32(esp,64);
goto L19b9c1e;
L19b9c15:;
edi=M32(esp,64);
L19b9c19:;
ecx=0x29b20e0u;
L19b9c1e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca7b9;}
L19b9c28:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bad39;}
L19b9c32:;
x0=MV(ecx,0);
eax=M32(esp,96);
edi=(esp+1536);
edx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1536)=x0;
M32(esp,64)=edi;
goto L19b9490;
L19b9c56:;
ecx=M32(esp,28);
eax=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(eax+ecx,19)=(u8)edx;
goto L19b996c;
L19b9c6e:;
M32(esp,36)=0xffffffffu;
L19b9c76:;
eax=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9c8f;}
L19b9c82:;
eax=M32(esp,76);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19b9c92;
L19b9c8f:;
eax=eax|0xffffffffu;
L19b9c92:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19b9ce0;}
L19b9c9d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19b9cd2;}
L19b9ca5:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b9cb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b9d5f;}
L19b9cc5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b9ccd:;
goto L19b9d5f;
L19b9cd2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b9cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19b9ced;
L19b9ce0:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19b9ced)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19b9ced:;
ecx=M32(esp,40);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b9d01;}
L19b9cf9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b9d01:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9d29;}
L19b9d09:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b9d29;}
L19b9d0d:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19b9d22)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19b9d29:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b9d45;}
L19b9d31:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19b9d40)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b9d5b;
L19b9d45:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b9d58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b9d5b:;
ecx=M32(esp,40);
L19b9d5f:;
edx=M32(esp,80);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,44);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b9db6;}
L19b9d94:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;
L19b9da4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9da4;}
L19b9db2:;
eax=M32(esp,68);
L19b9db6:;
M32(edi,8)=eax;
ecx=(edi+24);
L19b9dbc:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b9dd4;}
L19b9dc4:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19b9eca;
L19b9dd4:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19b9ded;}
L19b9ddf:;

L19b9de0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9de0;}
L19b9ded:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca732;}
L19b9e04:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19b9e20:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9e57;}
L19b9e3f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b9e57;}
L19b9e4a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19b9e55)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19b9e67;
L19b9e57:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b9e64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b9e67:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b9e7b;}
L19b9e73:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19b9e7b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,80);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b9ec6;}
L19b9ea1:;
edx=0;
ecx=eax;
L19b9ea5:;
eax=M32(edi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+edi,52)=0x0u;
M32(eax+edi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b9ea5;}
L19b9ec2:;
esi=M32(esp,60);
L19b9ec6:;
ecx=M32(esp,108);
L19b9eca:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,68);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ba0db;}
L19b9eeb:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,44)=eax;
M32(esp,80)=eax;
L19b9f04:;
eax=M32(esi,0);
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19b9f62;}
L19b9f13:;
eax=(edx+1);
M32(esp,1420)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(edi+20);
M64(esp,1408)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+eax;
eax=(esp+1408);
esi=esi+ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19b9f4e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,84);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19b9f62:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,80)=ecx;
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b9f04;}
L19b9f74:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19b9f88:;
eax=M32(esi,0);
ecx=M32(esp,64);
eax=eax+esi;
M32(esp,56)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,64)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9fc4;}
L19b9fb3:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19b9fcc;
L19b9fc4:;
M32(esp,36)=0xffffffffu;
L19b9fcc:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b9fdf;}
L19b9fd6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19b9fe2;
L19b9fdf:;
eax=eax|0xffffffffu;
L19b9fe2:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19ba030;}
L19b9fed:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19ba022;}
L19b9ff8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba002)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19ba0ae;}
L19ba015:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba01d:;
goto L19ba0ae;
L19ba022:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba02b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19ba03d;
L19ba030:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19ba03d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ba03d:;
edx=M32(esp,44);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba051;}
L19ba049:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba051:;
ecx=M32(esp,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba07a;}
L19ba059:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba07a;}
L19ba05d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19ba073)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,76);
esp=esp+0xcu;
L19ba07a:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba094;}
L19ba082:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19ba08f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ba0aa;
L19ba094:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ba0a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ba0aa:;
eax=M32(esp,44);
L19ba0ae:;
edx=M32(esp,80);
ecx=M32(esp,64);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19ba0db:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba179;}
L19ba0f9:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19ba110:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ba165;}
L19ba11a:;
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
SG(edi);CP(0x19ba157)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ba165:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19ba110;}
L19ba171:;
edx=M32(esp,32);
L19ba175:;
esi=M32(esp,60);
L19ba179:;
ecx=M32(esp,124);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ba19b;}
L19ba185:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19ba198)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19ba19b:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19ba1a7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19bad02;
L19ba1ae:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ba326;}
L19ba1ba:;
switch(eax){case 0:goto L19ba302;case 1:goto L19ba226;case 2:goto L19ba1c1;case 3:goto L19ba326;case 4:goto L19ba2d1;case 5:goto L19bab8f;case 6:goto L19baad8;case 7:goto L19baa7d;case 8:goto L19baba7;case 9:goto L19bab65;case 10:goto L19bb1c6;case 11:goto L19bb101;case 12:goto L19bb084;case 13:goto L19bb1e2;case 14:goto L19bb1a1;case 15:goto L19baec4;case 16:goto L19bb2a8;case 17:goto L19bb297;case 18:goto L19bb282;case 19:goto L19bb2a8;case 20:goto L19bb7ac;case 21:goto L19bb6fd;case 22:goto L19bb680;case 23:goto L19bb7cc;case 24:goto L19bb799;case 25:goto L19bb87c;case 26:goto L19bb858;case 27:goto L19bb847;case 28:goto L19bb82f;case 29:goto L19bb858;case 30:goto L19bc2ec;case 31:goto L19bc230;case 32:goto L19bc1b4;case 33:goto L19bc309;case 34:goto L19bc2c2;case 35:goto L19bcbea;case 36:goto L19bcb24;case 37:goto L19bcaad;case 38:goto L19bcc0d;case 39:goto L19bcbb3;case 40:goto L19bd25f;case 41:goto L19bd1b1;case 42:goto L19bd138;case 43:goto L19bd282;case 44:goto L19bd248;case 45:goto L19bcf6b;case 46:goto L19bd381;case 47:goto L19bd359;case 48:goto L19bd342;case 49:goto L19bd381;case 50:goto L19bd8b6;case 51:goto L19bd813;case 52:goto L19bd79a;case 53:goto L19bd8d9;case 54:goto L19bd89e;case 55:goto L19bd9b1;case 56:goto L19bd990;case 57:goto L19bd968;case 58:goto L19bd951;case 59:goto L19bd990;case 60:goto L19be4c7;case 61:goto L19be3d8;case 62:goto L19be374;case 63:goto L19be4ec;case 64:goto L19be489;case 65:goto L19bee3f;case 66:goto L19bed59;case 67:goto L19beced;case 68:goto L19bee65;case 69:goto L19bee03;case 70:goto L19bf9be;case 71:goto L19bf8d2;case 72:goto L19bf854;case 73:goto L19bf9e1;case 74:goto L19bf989;case 75:goto L19bf65c;case 76:goto L19bfa63;case 77:goto L19bfa54;case 78:goto L19bfa3f;case 79:goto L19bfa63;case 80:goto L19c0261;case 81:goto L19c0175;case 82:goto L19c00f7;case 83:goto L19c0281;case 84:goto L19c022c;case 85:goto L19bff04;case 86:goto L19c02ff;case 87:goto L19c02f0;case 88:goto L19c02db;case 89:goto L19c02ff;case 90:goto L19c07fd;case 91:goto L19c0712;case 92:goto L19c0694;case 93:goto L19c081d;case 94:goto L19c07c8;case 95:goto L19c049c;case 96:goto L19c089b;case 97:goto L19c088c;case 98:goto L19c0877;case 99:goto L19c089b;case 100:goto L19c1557;case 101:goto L19c15d1;case 102:goto L19c15a3;case 103:goto L19c1574;case 104:case 105:goto L19c15d1;case 106:goto L19c15f8;case 107:goto L19c15d1;case 108:goto L19c1713;case 109:goto L19c15d1;case 110:goto L19c18c3;case 111:goto L19c196d;case 112:goto L19c1922;case 113:goto L19c18e6;case 114:case 115:goto L19c196d;case 116:goto L19c19a6;case 117:goto L19c196d;case 118:goto L19c1932;case 119:goto L19c1a44;case 120:goto L19c1ab5;case 121:goto L19c1a8b;case 122:goto L19c1a5c;case 123:case 124:goto L19c1ab5;case 125:goto L19c1af7;case 126:goto L19c1ab5;case 127:goto L19c1c13;case 128:goto L19c1ab5;case 129:goto L19c1de6;case 130:goto L19c1e6f;case 131:goto L19c1e28;case 132:goto L19c1e0b;case 133:case 134:goto L19c1e6f;case 135:goto L19c1ea7;case 136:goto L19c1e6f;case 137:goto L19c1e38;case 138:goto L19c6df9;case 139:goto L19c6d36;case 140:goto L19c6cdb;case 141:goto L19c6e14;case 142:goto L19c6dc0;case 143:goto L19c70fb;case 144:goto L19c702f;case 145:goto L19c6fc7;case 146:goto L19c7119;case 147:goto L19c70c3;default:BADJMP(0x19ba1ba,eax);}
L19ba1c1:;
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
M32(esp,48)=edi;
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
goto L19ba352;
L19ba226:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
edi=M32(esp,28);
M64(esp,456)=v_lo64(x0);
ecx=M32(esp,456);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,460);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x18u;
edx=edx^ecx;
M32(esp,48)=edi;
ecx=eax;
M32(esp,456)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
edi=ecx*0x127409fu;
M32(esp,464)=eax;
eax=eax*0x4f9ffb7u;
esi=M32(esp,60);
M32(esp,460)=ecx;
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
goto L19ba369;
L19ba2d1:;
edx=M32(esi,0);
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(esp,48)=edi;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,28);
edi=edi&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19ba369;
L19ba302:;
edx=M32(esp,28);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,48)=eax;
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19ba369;
L19ba326:;
ecx=M32(esi,0);
edx=M32(esp,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
edi=(edx+24);
M32(esp,48)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
L19ba352:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19ba369:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ba37b;}
L19ba36f:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bacc1;}
L19ba37b:;
ecx=edx;
CP(0x19ba382)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19baa3a;}
L19ba38e:;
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
CP(0x19ba3e3)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,48)=eax;
edx=(esp+2560);
M32(esp,172)=eax;
ecx=edi;
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
CP(0x19ba404)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ba428;}
L19ba411:;
x1=v_q(M64(esi,0));
ecx=(esp+2560);
g_x1=x1;CP(0x19ba421)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+172),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ba428:;
edx=(esp+172);
ecx=(esp+2560);
CP(0x19ba43b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,172);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19ba455)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,176);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ba48f;}
L19ba469:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,176)=edx;
CP(0x19ba47f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
M32(esp,172)=edx;
L19ba48f:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca783;}
L19ba49b:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca783;}
L19ba4a9:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,64)=eax;
M32(esp,124)=esi;
esi=M32(esp,60);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ba678;}
L19ba4d0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19ba4e2:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,76)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba520;}
L19ba513:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19ba528;
L19ba520:;
M32(esp,36)=0xffffffffu;
L19ba528:;
eax=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba541;}
L19ba534:;
eax=M32(esp,76);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ba544;
L19ba541:;
eax=eax|0xffffffffu;
L19ba544:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19ba592;}
L19ba54f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ba584;}
L19ba557:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba564)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba611;}
L19ba577:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba57f:;
goto L19ba611;
L19ba584:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba58d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19ba59f;
L19ba592:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19ba59f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ba59f:;
ecx=M32(esp,40);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba5b3;}
L19ba5ab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba5b3:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba5db;}
L19ba5bb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba5db;}
L19ba5bf:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19ba5d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19ba5db:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba5f7;}
L19ba5e3:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19ba5f2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ba60d;
L19ba5f7:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ba60a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ba60d:;
ecx=M32(esp,40);
L19ba611:;
edx=M32(esp,80);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,44);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ba672;}
L19ba646:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;

L19ba660:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ba660;}
L19ba66e:;
eax=M32(esp,68);
L19ba672:;
M32(edi,8)=eax;
ecx=(edi+24);
L19ba678:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba690;}
L19ba680:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19ba789;
L19ba690:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ba6ad;}
L19ba69b:;

L19ba6a0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba6a0;}
L19ba6ad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca768;}
L19ba6c4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19ba6e0:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba717;}
L19ba6ff:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba717;}
L19ba70a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19ba715)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ba727;
L19ba717:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ba727:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba73b;}
L19ba733:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba73b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,80);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ba785;}
L19ba761:;
edx=0;
esi=eax;
L19ba765:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ba765;}
L19ba781:;
esi=M32(esp,60);
L19ba785:;
ecx=M32(esp,108);
L19ba789:;
edx=M32(esp,68);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
M8(edi,5)=(u8)eax;
M32(edi,12)=ecx;
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ba9a0;}
L19ba7aa:;
ecx=edx;
M32(edi,8)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
edx=ecx;
M32(esp,96)=esi;
M32(esp,44)=ecx;
M32(esp,80)=edx;
L19ba7c2:;
eax=(edi+20);
ecx=(eax+edx);
eax=M32(eax,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ba821;}
L19ba7d5:;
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
SG(edi);CP(0x19ba810)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,84);
esp=esp+0x4u;
esi=M32(esp,96);
MV(eax,0)=x0;
L19ba821:;
ecx=M32(esp,64);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,96)=esi;
M32(esp,80)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ba7c2;}
L19ba835:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19ba849:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,64)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba885;}
L19ba874:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19ba88d;
L19ba885:;
M32(esp,36)=0xffffffffu;
L19ba88d:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ba8a0;}
L19ba897:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19ba8a3;
L19ba8a0:;
eax=eax|0xffffffffu;
L19ba8a3:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19ba8f5;}
L19ba8b2:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19ba8e7;}
L19ba8bd:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba8c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19ba973;}
L19ba8da:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba8e2:;
goto L19ba973;
L19ba8e7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ba8f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19ba902;
L19ba8f5:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19ba902)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ba902:;
edx=M32(esp,44);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ba916;}
L19ba90e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19ba916:;
ecx=M32(esp,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba93f;}
L19ba91e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ba93f;}
L19ba922:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19ba938)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,76);
esp=esp+0xcu;
L19ba93f:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba959;}
L19ba947:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19ba954)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ba96f;
L19ba959:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ba96c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ba96f:;
eax=M32(esp,44);
L19ba973:;
edx=M32(esp,80);
ecx=M32(esp,64);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,60);
L19ba9a0:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ba179;}
L19ba9be:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19ba9d0:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19baa25;}
L19ba9da:;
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
SG(edi);CP(0x19baa17)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19baa25:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19ba9d0;}
L19baa31:;
edx=M32(esp,32);
goto L19ba175;
L19baa3a:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1196)=eax;
M32(esp,1192)=ecx;
eax=M32(edi,24);
M32(esp,36)=eax;
M32(esp,1200)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,56)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19babb0;}
L19baa76:;
switch(eax){case 0:goto L19bab8f;case 1:goto L19baad8;case 2:goto L19baa7d;case 3:goto L19baba7;case 4:goto L19bab65;case 5:goto L19bb1c6;case 6:goto L19bb101;case 7:goto L19bb084;case 8:goto L19bb1e2;case 9:goto L19bb1a1;case 10:goto L19baec4;case 11:goto L19bb2a8;case 12:goto L19bb297;case 13:goto L19bb282;case 14:goto L19bb2a8;case 15:goto L19bb7ac;case 16:goto L19bb6fd;case 17:goto L19bb680;case 18:goto L19bb7cc;case 19:goto L19bb799;case 20:goto L19bb87c;case 21:goto L19bb858;case 22:goto L19bb847;case 23:goto L19bb82f;case 24:goto L19bb858;case 25:goto L19bc2ec;case 26:goto L19bc230;case 27:goto L19bc1b4;case 28:goto L19bc309;case 29:goto L19bc2c2;case 30:goto L19bcbea;case 31:goto L19bcb24;case 32:goto L19bcaad;case 33:goto L19bcc0d;case 34:goto L19bcbb3;case 35:goto L19bd25f;case 36:goto L19bd1b1;case 37:goto L19bd138;case 38:goto L19bd282;case 39:goto L19bd248;case 40:goto L19bcf6b;case 41:goto L19bd381;case 42:goto L19bd359;case 43:goto L19bd342;case 44:goto L19bd381;case 45:goto L19bd8b6;case 46:goto L19bd813;case 47:goto L19bd79a;case 48:goto L19bd8d9;case 49:goto L19bd89e;case 50:goto L19bd9b1;case 51:goto L19bd990;case 52:goto L19bd968;case 53:goto L19bd951;case 54:goto L19bd990;case 55:goto L19be4c7;case 56:goto L19be3d8;case 57:goto L19be374;case 58:goto L19be4ec;case 59:goto L19be489;case 60:goto L19bee3f;case 61:goto L19bed59;case 62:goto L19beced;case 63:goto L19bee65;case 64:goto L19bee03;case 65:goto L19bf9be;case 66:goto L19bf8d2;case 67:goto L19bf854;case 68:goto L19bf9e1;case 69:goto L19bf989;case 70:goto L19bf65c;case 71:goto L19bfa63;case 72:goto L19bfa54;case 73:goto L19bfa3f;case 74:goto L19bfa63;case 75:goto L19c0261;case 76:goto L19c0175;case 77:goto L19c00f7;case 78:goto L19c0281;case 79:goto L19c022c;case 80:goto L19bff04;case 81:goto L19c02ff;case 82:goto L19c02f0;case 83:goto L19c02db;case 84:goto L19c02ff;case 85:goto L19c07fd;case 86:goto L19c0712;case 87:goto L19c0694;case 88:goto L19c081d;case 89:goto L19c07c8;case 90:goto L19c049c;case 91:goto L19c089b;case 92:goto L19c088c;case 93:goto L19c0877;case 94:goto L19c089b;case 95:goto L19c1557;case 96:goto L19c15d1;case 97:goto L19c15a3;case 98:goto L19c1574;case 99:case 100:goto L19c15d1;case 101:goto L19c15f8;case 102:goto L19c15d1;case 103:goto L19c1713;case 104:goto L19c15d1;case 105:goto L19c18c3;case 106:goto L19c196d;case 107:goto L19c1922;case 108:goto L19c18e6;case 109:case 110:goto L19c196d;case 111:goto L19c19a6;case 112:goto L19c196d;case 113:goto L19c1932;case 114:goto L19c1a44;case 115:goto L19c1ab5;case 116:goto L19c1a8b;case 117:goto L19c1a5c;case 118:case 119:goto L19c1ab5;case 120:goto L19c1af7;case 121:goto L19c1ab5;case 122:goto L19c1c13;case 123:goto L19c1ab5;case 124:goto L19c1de6;case 125:goto L19c1e6f;case 126:goto L19c1e28;case 127:goto L19c1e0b;case 128:case 129:goto L19c1e6f;case 130:goto L19c1ea7;case 131:goto L19c1e6f;case 132:goto L19c1e38;case 133:goto L19c6df9;case 134:goto L19c6d36;case 135:goto L19c6cdb;case 136:goto L19c6e14;case 137:goto L19c6dc0;case 138:goto L19c70fb;case 139:goto L19c702f;case 140:goto L19c6fc7;case 141:goto L19c7119;case 142:goto L19c70c3;default:BADJMP(0x19baa76,eax);}
L19baa7d:;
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
goto L19babd1;
L19baad8:;
x0=v_q(M64(esp,1192));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,908)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,912);
M32(esp,56)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,36);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,36)=ecx;
eax=M32(esp,56);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,56);
eax=eax*0x466f45du;
M32(esp,912)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,36);
M32(esp,916)=ecx;
M32(esp,76)=eax;
eax=edx*0x127409fu;
edx=M32(esp,76);
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L19babcf;
L19bab65:;
eax=M32(esp,28);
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
goto L19babe0;
L19bab8f:;
eax=M32(esp,28);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,56);
goto L19babe2;
L19baba7:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19babb7;
L19babb0:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
L19babb7:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L19babcf:;
edx=edx^eax;
L19babd1:;
ecx=M32(esp,28);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19babe0:;
edx=edx&eax;
L19babe2:;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bac7b;}
L19babf5:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bac21;}
L19bac04:;
esi=eax;
M32(esp,76)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bac04;}
L19bac19:;
esi=M32(esp,60);
edx=M32(esp,76);
L19bac21:;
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
if(((i32)fr==0)){goto L19bac6f;}
L19bac55:;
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
L19bac6f:;
M32(edi,12)=0x0u;
goto L19bacc1;
L19bac7b:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19baca8;}
L19bac89:;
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
L19baca8:;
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
L19bacc1:;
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
if(((i32)fa<(i32)fb)){goto L19bad05;}
L19bace4:;
eax=M32(esp,28);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19bad05;}
L19bacee:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19bad05;}
L19bacf6:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19bad02)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19bad02:;
esp=esp+0x4u;
L19bad05:;
ecx=M32(esp,28);
L19bad09:;
esi=M32(esp,16);
eax=(ecx+24);
edx=M32(esp,84);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x0=MV(edx,0);
MV(edi,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c662f;}
L19bad30:;
eax=M32(esp,28);
goto L19bcdb7;
L19bad39:;
edx=M32(esp,84);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,72);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19bad53)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bad6d:;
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
M32(esp,84)=edi;
M32(esp,44)=edx;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bae29;}
L19badb2:;
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bae29;}
L19badbc:;
x1=v_q(M64(edx,0));
edi=M32(edi,0);
esi=S_tt(v_g(x1));
eax=(esi-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bae25;}
L19badd2:;
eax=M32(edi,16);
ecx=(edi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19bae21;}
L19bade0:;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bae21;}
L19badf6:;
edx=M32(esp,88);
eax=(edi+20);
ecx=M32(esp,52);
edi=M32(esp,20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(eax,0);
x0=MV(esi+eax-0x10u,0);
esi=M32(esp,28);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19bae21:;
ecx=M32(esp,20);
L19bae25:;
edi=M32(esp,84);
L19bae29:;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19bae34:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca7f0;}
L19bae41:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb2fb;}
L19bae4d:;
ecx=M32(edi,0);
edi=M32(edx,12);
eax=edi;
M32(esp,48)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bb2d5;}
L19bae61:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19baf8a;}
L19bae6a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb071;}
L19bae73:;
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

L19baea0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19baeb1;}
L19baeac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19baec4;}
L19baeb1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19baebf;}
L19baeb8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19baea0;
L19baebf:;
edi=0x29b20e0u;
L19baec4:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19baee3;}
L19baecc:;
eax=M32(esp,48);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19baee3:;
ecx=M32(esp,48);
L19baee7:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb3d3;}
L19baef1:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,80)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19bb3d3;}
L19baf03:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bb3d3;}
L19baf13:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L19baf63:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19baf78;}
L19baf6f:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb2e4;}
L19baf78:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb2df;}
L19baf83:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19baf63;
L19baf8a:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bb071;}
L19bafa4:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bafbc;}
L19bafac:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(ecx+4);
esi=esi+M32(ecx,20);
edi=edi+esi;
goto L19baec4;
L19bafbc:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19baebf;}
L19bafd6:;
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
eax=M32(esp,48);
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

L19bb040:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb05f;}
L19bb04c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19baec4;}
L19bb05f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19baebf;}
L19bb06a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bb040;
L19bb071:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bb223;}
L19bb07d:;
switch(eax){case 0:goto L19bb1c6;case 1:goto L19bb101;case 2:goto L19bb084;case 3:goto L19bb1e2;case 4:goto L19bb1a1;case 5:goto L19baec4;case 6:goto L19bb2a8;case 7:goto L19bb297;case 8:goto L19bb282;case 9:goto L19bb2a8;case 10:goto L19bb7ac;case 11:goto L19bb6fd;case 12:goto L19bb680;case 13:goto L19bb7cc;case 14:goto L19bb799;case 15:goto L19bb87c;case 16:goto L19bb858;case 17:goto L19bb847;case 18:goto L19bb82f;case 19:goto L19bb858;case 20:goto L19bc2ec;case 21:goto L19bc230;case 22:goto L19bc1b4;case 23:goto L19bc309;case 24:goto L19bc2c2;case 25:goto L19bcbea;case 26:goto L19bcb24;case 27:goto L19bcaad;case 28:goto L19bcc0d;case 29:goto L19bcbb3;case 30:goto L19bd25f;case 31:goto L19bd1b1;case 32:goto L19bd138;case 33:goto L19bd282;case 34:goto L19bd248;case 35:goto L19bcf6b;case 36:goto L19bd381;case 37:goto L19bd359;case 38:goto L19bd342;case 39:goto L19bd381;case 40:goto L19bd8b6;case 41:goto L19bd813;case 42:goto L19bd79a;case 43:goto L19bd8d9;case 44:goto L19bd89e;case 45:goto L19bd9b1;case 46:goto L19bd990;case 47:goto L19bd968;case 48:goto L19bd951;case 49:goto L19bd990;case 50:goto L19be4c7;case 51:goto L19be3d8;case 52:goto L19be374;case 53:goto L19be4ec;case 54:goto L19be489;case 55:goto L19bee3f;case 56:goto L19bed59;case 57:goto L19beced;case 58:goto L19bee65;case 59:goto L19bee03;case 60:goto L19bf9be;case 61:goto L19bf8d2;case 62:goto L19bf854;case 63:goto L19bf9e1;case 64:goto L19bf989;case 65:goto L19bf65c;case 66:goto L19bfa63;case 67:goto L19bfa54;case 68:goto L19bfa3f;case 69:goto L19bfa63;case 70:goto L19c0261;case 71:goto L19c0175;case 72:goto L19c00f7;case 73:goto L19c0281;case 74:goto L19c022c;case 75:goto L19bff04;case 76:goto L19c02ff;case 77:goto L19c02f0;case 78:goto L19c02db;case 79:goto L19c02ff;case 80:goto L19c07fd;case 81:goto L19c0712;case 82:goto L19c0694;case 83:goto L19c081d;case 84:goto L19c07c8;case 85:goto L19c049c;case 86:goto L19c089b;case 87:goto L19c088c;case 88:goto L19c0877;case 89:goto L19c089b;case 90:goto L19c1557;case 91:goto L19c15d1;case 92:goto L19c15a3;case 93:goto L19c1574;case 94:case 95:goto L19c15d1;case 96:goto L19c15f8;case 97:goto L19c15d1;case 98:goto L19c1713;case 99:goto L19c15d1;case 100:goto L19c18c3;case 101:goto L19c196d;case 102:goto L19c1922;case 103:goto L19c18e6;case 104:case 105:goto L19c196d;case 106:goto L19c19a6;case 107:goto L19c196d;case 108:goto L19c1932;case 109:goto L19c1a44;case 110:goto L19c1ab5;case 111:goto L19c1a8b;case 112:goto L19c1a5c;case 113:case 114:goto L19c1ab5;case 115:goto L19c1af7;case 116:goto L19c1ab5;case 117:goto L19c1c13;case 118:goto L19c1ab5;case 119:goto L19c1de6;case 120:goto L19c1e6f;case 121:goto L19c1e28;case 122:goto L19c1e0b;case 123:case 124:goto L19c1e6f;case 125:goto L19c1ea7;case 126:goto L19c1e6f;case 127:goto L19c1e38;case 128:goto L19c6df9;case 129:goto L19c6d36;case 130:goto L19c6cdb;case 131:goto L19c6e14;case 132:goto L19c6dc0;case 133:goto L19c70fb;case 134:goto L19c702f;case 135:goto L19c6fc7;case 136:goto L19c7119;case 137:goto L19c70c3;default:BADJMP(0x19bb07d,eax);}
L19bb084:;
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
ecx=M32(esp,48);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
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
M32(esp,36)=ecx;
edi=ecx;
goto L19bb25f;
L19bb101:;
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
ecx=M32(esp,48);
edx=M32(esp,48);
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
goto L19bb25f;
L19bb1a1:;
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
goto L19bb25f;
L19bb1c6:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19bb263;
L19bb1e2:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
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
goto L19bb25f;
L19bb223:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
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
L19bb25f:;
edx=M32(esp,44);
L19bb263:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb2ba;}
L19bb272:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bb2a8;}
L19bb27b:;
switch(ecx){case 0:goto L19baec4;case 1:goto L19bb2a8;case 2:goto L19bb297;case 3:goto L19bb282;case 4:goto L19bb2a8;case 5:goto L19bb7ac;case 6:goto L19bb6fd;case 7:goto L19bb680;case 8:goto L19bb7cc;case 9:goto L19bb799;case 10:goto L19bb87c;case 11:goto L19bb858;case 12:goto L19bb847;case 13:goto L19bb82f;case 14:goto L19bb858;case 15:goto L19bc2ec;case 16:goto L19bc230;case 17:goto L19bc1b4;case 18:goto L19bc309;case 19:goto L19bc2c2;case 20:goto L19bcbea;case 21:goto L19bcb24;case 22:goto L19bcaad;case 23:goto L19bcc0d;case 24:goto L19bcbb3;case 25:goto L19bd25f;case 26:goto L19bd1b1;case 27:goto L19bd138;case 28:goto L19bd282;case 29:goto L19bd248;case 30:goto L19bcf6b;case 31:goto L19bd381;case 32:goto L19bd359;case 33:goto L19bd342;case 34:goto L19bd381;case 35:goto L19bd8b6;case 36:goto L19bd813;case 37:goto L19bd79a;case 38:goto L19bd8d9;case 39:goto L19bd89e;case 40:goto L19bd9b1;case 41:goto L19bd990;case 42:goto L19bd968;case 43:goto L19bd951;case 44:goto L19bd990;case 45:goto L19be4c7;case 46:goto L19be3d8;case 47:goto L19be374;case 48:goto L19be4ec;case 49:goto L19be489;case 50:goto L19bee3f;case 51:goto L19bed59;case 52:goto L19beced;case 53:goto L19bee65;case 54:goto L19bee03;case 55:goto L19bf9be;case 56:goto L19bf8d2;case 57:goto L19bf854;case 58:goto L19bf9e1;case 59:goto L19bf989;case 60:goto L19bf65c;case 61:goto L19bfa63;case 62:goto L19bfa54;case 63:goto L19bfa3f;case 64:goto L19bfa63;case 65:goto L19c0261;case 66:goto L19c0175;case 67:goto L19c00f7;case 68:goto L19c0281;case 69:goto L19c022c;case 70:goto L19bff04;case 71:goto L19c02ff;case 72:goto L19c02f0;case 73:goto L19c02db;case 74:goto L19c02ff;case 75:goto L19c07fd;case 76:goto L19c0712;case 77:goto L19c0694;case 78:goto L19c081d;case 79:goto L19c07c8;case 80:goto L19c049c;case 81:goto L19c089b;case 82:goto L19c088c;case 83:goto L19c0877;case 84:goto L19c089b;case 85:goto L19c1557;case 86:goto L19c15d1;case 87:goto L19c15a3;case 88:goto L19c1574;case 89:case 90:goto L19c15d1;case 91:goto L19c15f8;case 92:goto L19c15d1;case 93:goto L19c1713;case 94:goto L19c15d1;case 95:goto L19c18c3;case 96:goto L19c196d;case 97:goto L19c1922;case 98:goto L19c18e6;case 99:case 100:goto L19c196d;case 101:goto L19c19a6;case 102:goto L19c196d;case 103:goto L19c1932;case 104:goto L19c1a44;case 105:goto L19c1ab5;case 106:goto L19c1a8b;case 107:goto L19c1a5c;case 108:case 109:goto L19c1ab5;case 110:goto L19c1af7;case 111:goto L19c1ab5;case 112:goto L19c1c13;case 113:goto L19c1ab5;case 114:goto L19c1de6;case 115:goto L19c1e6f;case 116:goto L19c1e28;case 117:goto L19c1e0b;case 118:case 119:goto L19c1e6f;case 120:goto L19c1ea7;case 121:goto L19c1e6f;case 122:goto L19c1e38;case 123:goto L19c6df9;case 124:goto L19c6d36;case 125:goto L19c6cdb;case 126:goto L19c6e14;case 127:goto L19c6dc0;case 128:goto L19c70fb;case 129:goto L19c702f;case 130:goto L19c6fc7;case 131:goto L19c7119;case 132:goto L19c70c3;default:BADJMP(0x19bb27b,ecx);}
L19bb282:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19baec4;}
L19bb295:;
goto L19bb2ba;
L19bb297:;
ecx=(edi+16);
CP(0x19bb29f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,44);
ecx=(u8)eax;
goto L19bb2b2;
L19bb2a8:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19bb2b2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19baec4;}
L19bb2ba:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb2cb;}
L19bb2c4:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19bb263;
L19bb2cb:;
edi=0x29b20e0u;
goto L19baee3;
L19bb2d5:;
edi=0x29b20e0u;
goto L19baee7;
L19bb2df:;
ecx=0x29b20e0u;
L19bb2e4:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb3c0;}
L19bb2ee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb3d3;}
L19bb2f6:;
goto L19bb3a2;
L19bb2fb:;
esi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bb31f;}
L19bb306:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bb318;}
L19bb30b:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L19bb328;
L19bb318:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19bb324;
L19bb31f:;
eax=M32(edi,0);
eax=eax+0x10u;
L19bb324:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19bb328:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb393;}
L19bb330:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x578u;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L19bb362:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb373;}
L19bb36e:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb381;}
L19bb373:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb38b;}
L19bb37a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bb362;
L19bb381:;
edx=M32(esp,44);
edi=M32(esp,84);
goto L19bb398;
L19bb38b:;
edx=M32(esp,44);
edi=M32(esp,84);
L19bb393:;
ecx=0x29b20e0u;
L19bb398:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca7e4;}
L19bb3a2:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb3f4;}
L19bb3ac:;
eax=M32(esp,96);
edi=ecx;
edx=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,84)=edi;
goto L19bae34;
L19bb3c0:;
eax=M32(esp,48);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L19bb3d3:;
edx=M32(esp,88);
x0=MV(edi,0);
edi=M32(esp,20);
MV(edx,0)=x0;
edx=M32(esp,16);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bb3f4:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
edx=M32(esp,92);
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19bb40a)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bb424:;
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
M32(esp,64)=edx;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb4d1;}
L19bb469:;
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb4d1;}
L19bb473:;
esi=M32(edi,0);
x1=v_q(M64(edx,0));
edi=S_tt(v_g(x1));
eax=(edi-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bb4cd;}
L19bb489:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19bb4c9;}
L19bb497:;
{u8 a=M8(esi,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb4c9;}
L19bb4a0:;
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bb4c9;}
L19bb4b2:;
edx=M32(esp,88);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,20);
x0=MV(edx,0);
MV(edi+esi,4)=x0;
goto L19b4fd2;
L19bb4c9:;
ecx=M32(esp,20);
L19bb4cd:;
edi=M32(esp,76);
L19bb4d1:;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19bb4dc:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca8d4;}
L19bb4e9:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bbb5b;}
L19bb4f5:;
esi=M32(edx,12);
eax=esi;
edi=M32(edi,0);
M32(esp,60)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bb877;}
L19bb509:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bb57c;}
L19bb512:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb66d;}
L19bb51b:;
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
L19bb547:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb55c;}
L19bb557:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb573;}
L19bb55c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb56a;}
L19bb563:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bb547;
L19bb56a:;
eax=0x29b20e0u;
M32(esp,44)=eax;
L19bb573:;
edi=M32(esp,44);
goto L19bb87c;
L19bb57c:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bb66d;}
L19bb596:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bb5b8;}
L19bb59e:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,44)=eax;
edi=eax;
goto L19bb87c;
L19bb5b8:;
ecx=M32(edi,24);
eax=(edi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb56a;}
L19bb5cf:;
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
L19bb638:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,44)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb65b;}
L19bb648:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bb573;}
L19bb65b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb56a;}
L19bb666:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bb638;
L19bb66d:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bb7cc;}
L19bb679:;
switch(eax){case 0:goto L19bb7ac;case 1:goto L19bb6fd;case 2:goto L19bb680;case 3:goto L19bb7cc;case 4:goto L19bb799;case 5:goto L19bb87c;case 6:goto L19bb858;case 7:goto L19bb847;case 8:goto L19bb82f;case 9:goto L19bb858;case 10:goto L19bc2ec;case 11:goto L19bc230;case 12:goto L19bc1b4;case 13:goto L19bc309;case 14:goto L19bc2c2;case 15:goto L19bcbea;case 16:goto L19bcb24;case 17:goto L19bcaad;case 18:goto L19bcc0d;case 19:goto L19bcbb3;case 20:goto L19bd25f;case 21:goto L19bd1b1;case 22:goto L19bd138;case 23:goto L19bd282;case 24:goto L19bd248;case 25:goto L19bcf6b;case 26:goto L19bd381;case 27:goto L19bd359;case 28:goto L19bd342;case 29:goto L19bd381;case 30:goto L19bd8b6;case 31:goto L19bd813;case 32:goto L19bd79a;case 33:goto L19bd8d9;case 34:goto L19bd89e;case 35:goto L19bd9b1;case 36:goto L19bd990;case 37:goto L19bd968;case 38:goto L19bd951;case 39:goto L19bd990;case 40:goto L19be4c7;case 41:goto L19be3d8;case 42:goto L19be374;case 43:goto L19be4ec;case 44:goto L19be489;case 45:goto L19bee3f;case 46:goto L19bed59;case 47:goto L19beced;case 48:goto L19bee65;case 49:goto L19bee03;case 50:goto L19bf9be;case 51:goto L19bf8d2;case 52:goto L19bf854;case 53:goto L19bf9e1;case 54:goto L19bf989;case 55:goto L19bf65c;case 56:goto L19bfa63;case 57:goto L19bfa54;case 58:goto L19bfa3f;case 59:goto L19bfa63;case 60:goto L19c0261;case 61:goto L19c0175;case 62:goto L19c00f7;case 63:goto L19c0281;case 64:goto L19c022c;case 65:goto L19bff04;case 66:goto L19c02ff;case 67:goto L19c02f0;case 68:goto L19c02db;case 69:goto L19c02ff;case 70:goto L19c07fd;case 71:goto L19c0712;case 72:goto L19c0694;case 73:goto L19c081d;case 74:goto L19c07c8;case 75:goto L19c049c;case 76:goto L19c089b;case 77:goto L19c088c;case 78:goto L19c0877;case 79:goto L19c089b;case 80:goto L19c1557;case 81:goto L19c15d1;case 82:goto L19c15a3;case 83:goto L19c1574;case 84:case 85:goto L19c15d1;case 86:goto L19c15f8;case 87:goto L19c15d1;case 88:goto L19c1713;case 89:goto L19c15d1;case 90:goto L19c18c3;case 91:goto L19c196d;case 92:goto L19c1922;case 93:goto L19c18e6;case 94:case 95:goto L19c196d;case 96:goto L19c19a6;case 97:goto L19c196d;case 98:goto L19c1932;case 99:goto L19c1a44;case 100:goto L19c1ab5;case 101:goto L19c1a8b;case 102:goto L19c1a5c;case 103:case 104:goto L19c1ab5;case 105:goto L19c1af7;case 106:goto L19c1ab5;case 107:goto L19c1c13;case 108:goto L19c1ab5;case 109:goto L19c1de6;case 110:goto L19c1e6f;case 111:goto L19c1e28;case 112:goto L19c1e0b;case 113:case 114:goto L19c1e6f;case 115:goto L19c1ea7;case 116:goto L19c1e6f;case 117:goto L19c1e38;case 118:goto L19c6df9;case 119:goto L19c6d36;case 120:goto L19c6cdb;case 121:goto L19c6e14;case 122:goto L19c6dc0;case 123:goto L19c70fb;case 124:goto L19c702f;case 125:goto L19c6fc7;case 126:goto L19c7119;case 127:goto L19c70c3;default:BADJMP(0x19bb679,eax);}
L19bb680:;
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
goto L19bb808;
L19bb6fd:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(esp,480)=v_lo64(x0);
eax=M32(esp,480);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,484);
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
M32(esp,480)=esi;
ecx=edx;
M32(esp,484)=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
edx=(edi+24);
edi=eax*0x127409fu;
eax=esi*0x466f45du;
M32(esp,488)=ecx;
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
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19bb808;
L19bb799:;
edx=M32(edx,0);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19bb7f2;
L19bb7ac:;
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
goto L19bb810;
L19bb7cc:;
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
L19bb7f2:;
esi=(edi+24);
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19bb808:;
edx=M32(esp,64);

L19bb810:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb866;}
L19bb81f:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bb858;}
L19bb828:;
switch(ecx){case 0:goto L19bb87c;case 1:goto L19bb858;case 2:goto L19bb847;case 3:goto L19bb82f;case 4:goto L19bb858;case 5:goto L19bc2ec;case 6:goto L19bc230;case 7:goto L19bc1b4;case 8:goto L19bc309;case 9:goto L19bc2c2;case 10:goto L19bcbea;case 11:goto L19bcb24;case 12:goto L19bcaad;case 13:goto L19bcc0d;case 14:goto L19bcbb3;case 15:goto L19bd25f;case 16:goto L19bd1b1;case 17:goto L19bd138;case 18:goto L19bd282;case 19:goto L19bd248;case 20:goto L19bcf6b;case 21:goto L19bd381;case 22:goto L19bd359;case 23:goto L19bd342;case 24:goto L19bd381;case 25:goto L19bd8b6;case 26:goto L19bd813;case 27:goto L19bd79a;case 28:goto L19bd8d9;case 29:goto L19bd89e;case 30:goto L19bd9b1;case 31:goto L19bd990;case 32:goto L19bd968;case 33:goto L19bd951;case 34:goto L19bd990;case 35:goto L19be4c7;case 36:goto L19be3d8;case 37:goto L19be374;case 38:goto L19be4ec;case 39:goto L19be489;case 40:goto L19bee3f;case 41:goto L19bed59;case 42:goto L19beced;case 43:goto L19bee65;case 44:goto L19bee03;case 45:goto L19bf9be;case 46:goto L19bf8d2;case 47:goto L19bf854;case 48:goto L19bf9e1;case 49:goto L19bf989;case 50:goto L19bf65c;case 51:goto L19bfa63;case 52:goto L19bfa54;case 53:goto L19bfa3f;case 54:goto L19bfa63;case 55:goto L19c0261;case 56:goto L19c0175;case 57:goto L19c00f7;case 58:goto L19c0281;case 59:goto L19c022c;case 60:goto L19bff04;case 61:goto L19c02ff;case 62:goto L19c02f0;case 63:goto L19c02db;case 64:goto L19c02ff;case 65:goto L19c07fd;case 66:goto L19c0712;case 67:goto L19c0694;case 68:goto L19c081d;case 69:goto L19c07c8;case 70:goto L19c049c;case 71:goto L19c089b;case 72:goto L19c088c;case 73:goto L19c0877;case 74:goto L19c089b;case 75:goto L19c1557;case 76:goto L19c15d1;case 77:goto L19c15a3;case 78:goto L19c1574;case 79:case 80:goto L19c15d1;case 81:goto L19c15f8;case 82:goto L19c15d1;case 83:goto L19c1713;case 84:goto L19c15d1;case 85:goto L19c18c3;case 86:goto L19c196d;case 87:goto L19c1922;case 88:goto L19c18e6;case 89:case 90:goto L19c196d;case 91:goto L19c19a6;case 92:goto L19c196d;case 93:goto L19c1932;case 94:goto L19c1a44;case 95:goto L19c1ab5;case 96:goto L19c1a8b;case 97:goto L19c1a5c;case 98:case 99:goto L19c1ab5;case 100:goto L19c1af7;case 101:goto L19c1ab5;case 102:goto L19c1c13;case 103:goto L19c1ab5;case 104:goto L19c1de6;case 105:goto L19c1e6f;case 106:goto L19c1e28;case 107:goto L19c1e0b;case 108:case 109:goto L19c1e6f;case 110:goto L19c1ea7;case 111:goto L19c1e6f;case 112:goto L19c1e38;case 113:goto L19c6df9;case 114:goto L19c6d36;case 115:goto L19c6cdb;case 116:goto L19c6e14;case 117:goto L19c6dc0;case 118:goto L19c70fb;case 119:goto L19c702f;case 120:goto L19c6fc7;case 121:goto L19c7119;case 122:goto L19c70c3;default:BADJMP(0x19bb828,ecx);}
L19bb82f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bb87c;}
L19bb842:;
goto L19bb866;
L19bb847:;
ecx=(edi+16);
CP(0x19bb84f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,64);
ecx=(u8)eax;
goto L19bb862;
L19bb858:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19bb862:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bb87c;}
L19bb866:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb877;}
L19bb870:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19bb810;
L19bb877:;
edi=0x29b20e0u;
L19bb87c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,60);
if((fa!=fb)){goto L19bb93a;}
L19bb88a:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,80)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19bb93a;}
L19bb89c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bb93a;}
L19bb8ac:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L19bb900:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb911;}
L19bb90c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bb924;}
L19bb911:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bb91f;}
L19bb918:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bb900;
L19bb91f:;
ecx=0x29b20e0u;
L19bb924:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bbc30;}
L19bb92e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bbc02;}
L19bb936:;
ecx=M32(esp,60);
L19bb93a:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca9bf;}
L19bb944:;
M8(ecx,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bcd8c;}
L19bb954:;
esi=M32(esp,64);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca8ad;}
L19bb963:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb97a;}
L19bb968:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca80b;}
L19bb97a:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bb992;}
L19bb97f:;
ecx=esi;
CP(0x19bb986)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca826;}
L19bb98e:;
ecx=M32(esp,60);
L19bb992:;
edx=M32(esi,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bc1a1;}
L19bb99e:;
eax=M32(ecx,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bc1a1;}
L19bb9bc:;
x0=(V){0,0,0,0};
M32(esp,2776)=0x0u;
edx=(esp+2672);
M64(esp,2768)=v_lo64(x0);
MV(esp,2672)=x0;
MV(esp,2688)=x0;
MV(esp,2704)=x0;
MV(esp,2720)=x0;
MV(esp,2736)=x0;
MV(esp,2752)=x0;
CP(0x19bba0f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=M32(esp,60);
edx=(esp+2672);
M32(esp,48)=eax;
ecx=edi;
M32(esp,168)=eax;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0x19bba34)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bba58;}
L19bba41:;
x1=v_q(M64(esi,0));
ecx=(esp+2672);
g_x1=x1;CP(0x19bba51)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+168),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19bba58:;
edx=(esp+168);
ecx=(esp+2672);
CP(0x19bba6b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,168);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19bba85)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,172);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19bbac3;}
L19bba9d:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,172)=edx;
CP(0x19bbab3)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
M32(esp,168)=edx;
L19bbac3:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca85c;}
L19bbacf:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca85c;}
L19bbadd:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,76)=eax;
M32(esp,124)=esi;
esi=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19bbda8;}
L19bbb04:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bbb16:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,84)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbc48;}
L19bbb4b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19bbc50;
L19bbb5b:;
esi=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bbb7f;}
L19bbb66:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bbb78;}
L19bbb6b:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L19bbb88;
L19bbb78:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19bbb84;
L19bbb7f:;
eax=M32(edi,0);
eax=eax+0x10u;
L19bbb84:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19bbb88:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bbbf3;}
L19bbb90:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L19bbbc2:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bbbd3;}
L19bbbce:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bbbe1;}
L19bbbd3:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bbbeb;}
L19bbbda:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bbbc2;
L19bbbe1:;
edx=M32(esp,64);
edi=M32(esp,76);
goto L19bbbf8;
L19bbbeb:;
edx=M32(esp,64);
edi=M32(esp,76);
L19bbbf3:;
ecx=0x29b20e0u;
L19bbbf8:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca8c8;}
L19bbc02:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bcdf1;}
L19bbc0c:;
x0=MV(ecx,0);
eax=M32(esp,96);
edi=(esp+1552);
edx=M32(esp,64);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1552)=x0;
M32(esp,76)=edi;
goto L19bb4dc;
L19bbc30:;
ecx=M32(esp,60);
eax=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(ecx+eax,19)=(u8)edx;
goto L19bb93a;
L19bbc48:;
M32(esp,36)=0xffffffffu;
L19bbc50:;
eax=M32(esp,84);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbc69;}
L19bbc5c:;
eax=M32(esp,84);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19bbc6c;
L19bbc69:;
eax=eax|0xffffffffu;
L19bbc6c:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19bbcbe;}
L19bbc7b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19bbcb0;}
L19bbc83:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bbc90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bbd3d;}
L19bbca3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bbcab:;
goto L19bbd3d;
L19bbcb0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bbcb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19bbccb;
L19bbcbe:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19bbccb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19bbccb:;
ecx=M32(esp,40);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bbcdf;}
L19bbcd7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bbcdf:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bbd07;}
L19bbce7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bbd07;}
L19bbceb:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19bbd00)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,96);
esp=esp+0xcu;
L19bbd07:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bbd23;}
L19bbd0f:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19bbd1e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bbd39;
L19bbd23:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bbd36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bbd39:;
ecx=M32(esp,40);
L19bbd3d:;
edx=M32(esp,80);
eax=ecx;
eax=eax-M32(esp,84);
ecx=ecx-M32(esp,84);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,44);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bbda2;}
L19bbd76:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;

L19bbd90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bbd90;}
L19bbd9e:;
eax=M32(esp,68);
L19bbda2:;
M32(edi,8)=eax;
ecx=(edi+24);
L19bbda8:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bbdc0;}
L19bbdb0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19bbec4;
L19bbdc0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19bbddd;}
L19bbdcb:;

L19bbdd0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbdd0;}
L19bbddd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca841;}
L19bbdf4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bbe10:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbe47;}
L19bbe2f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bbe47;}
L19bbe3a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19bbe45)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19bbe57;
L19bbe47:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bbe54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bbe57:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bbe6b;}
L19bbe63:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bbe6b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=M32(esp,80);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19bbec0;}
L19bbe95:;
edx=0;
esi=(edi+24);
ecx=eax;

L19bbea0:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bbea0;}
L19bbebc:;
esi=M32(esp,64);
L19bbec0:;
ecx=M32(esp,108);
L19bbec4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,68);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bc0d7;}
L19bbee5:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,44)=eax;
M32(esp,80)=eax;

L19bbf00:;
eax=M32(esi,0);
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bbf5a;}
L19bbf0f:;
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
SG(edi);CP(0x19bbf46)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,84);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bbf5a:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,80)=ecx;
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19bbf00;}
L19bbf6c:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19bbf80:;
eax=M32(esi,0);
ecx=M32(esp,76);
eax=eax+esi;
M32(esp,56)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,76)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbfbc;}
L19bbfab:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19bbfc4;
L19bbfbc:;
M32(esp,36)=0xffffffffu;
L19bbfc4:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bbfd7;}
L19bbfce:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19bbfda;
L19bbfd7:;
eax=eax|0xffffffffu;
L19bbfda:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19bc02c;}
L19bbfe9:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19bc01e;}
L19bbff4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bbffe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19bc0aa;}
L19bc011:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc019:;
goto L19bc0aa;
L19bc01e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19bc039;
L19bc02c:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19bc039)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19bc039:;
edx=M32(esp,44);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc04d;}
L19bc045:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc04d:;
ecx=M32(esp,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc076;}
L19bc055:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc076;}
L19bc059:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19bc06f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,88);
esp=esp+0xcu;
L19bc076:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc090;}
L19bc07e:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19bc08b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bc0a6;
L19bc090:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bc0a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bc0a6:;
eax=M32(esp,44);
L19bc0aa:;
edx=M32(esp,80);
ecx=M32(esp,76);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,64);
L19bc0d7:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc16c;}
L19bc0f5:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L19bc103:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bc158;}
L19bc10d:;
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
SG(edi);CP(0x19bc14a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bc158:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19bc103;}
L19bc164:;
edx=M32(esp,32);
L19bc168:;
esi=M32(esp,64);
L19bc16c:;
ecx=M32(esp,124);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bc18e;}
L19bc178:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19bc18b)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19bc18e:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19bc19a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19bcd85;
L19bc1a1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bc33a;}
L19bc1ad:;
switch(eax){case 0:goto L19bc2ec;case 1:goto L19bc230;case 2:goto L19bc1b4;case 3:goto L19bc309;case 4:goto L19bc2c2;case 5:goto L19bcbea;case 6:goto L19bcb24;case 7:goto L19bcaad;case 8:goto L19bcc0d;case 9:goto L19bcbb3;case 10:goto L19bd25f;case 11:goto L19bd1b1;case 12:goto L19bd138;case 13:goto L19bd282;case 14:goto L19bd248;case 15:goto L19bcf6b;case 16:goto L19bd381;case 17:goto L19bd359;case 18:goto L19bd342;case 19:goto L19bd381;case 20:goto L19bd8b6;case 21:goto L19bd813;case 22:goto L19bd79a;case 23:goto L19bd8d9;case 24:goto L19bd89e;case 25:goto L19bd9b1;case 26:goto L19bd990;case 27:goto L19bd968;case 28:goto L19bd951;case 29:goto L19bd990;case 30:goto L19be4c7;case 31:goto L19be3d8;case 32:goto L19be374;case 33:goto L19be4ec;case 34:goto L19be489;case 35:goto L19bee3f;case 36:goto L19bed59;case 37:goto L19beced;case 38:goto L19bee65;case 39:goto L19bee03;case 40:goto L19bf9be;case 41:goto L19bf8d2;case 42:goto L19bf854;case 43:goto L19bf9e1;case 44:goto L19bf989;case 45:goto L19bf65c;case 46:goto L19bfa63;case 47:goto L19bfa54;case 48:goto L19bfa3f;case 49:goto L19bfa63;case 50:goto L19c0261;case 51:goto L19c0175;case 52:goto L19c00f7;case 53:goto L19c0281;case 54:goto L19c022c;case 55:goto L19bff04;case 56:goto L19c02ff;case 57:goto L19c02f0;case 58:goto L19c02db;case 59:goto L19c02ff;case 60:goto L19c07fd;case 61:goto L19c0712;case 62:goto L19c0694;case 63:goto L19c081d;case 64:goto L19c07c8;case 65:goto L19c049c;case 66:goto L19c089b;case 67:goto L19c088c;case 68:goto L19c0877;case 69:goto L19c089b;case 70:goto L19c1557;case 71:goto L19c15d1;case 72:goto L19c15a3;case 73:goto L19c1574;case 74:case 75:goto L19c15d1;case 76:goto L19c15f8;case 77:goto L19c15d1;case 78:goto L19c1713;case 79:goto L19c15d1;case 80:goto L19c18c3;case 81:goto L19c196d;case 82:goto L19c1922;case 83:goto L19c18e6;case 84:case 85:goto L19c196d;case 86:goto L19c19a6;case 87:goto L19c196d;case 88:goto L19c1932;case 89:goto L19c1a44;case 90:goto L19c1ab5;case 91:goto L19c1a8b;case 92:goto L19c1a5c;case 93:case 94:goto L19c1ab5;case 95:goto L19c1af7;case 96:goto L19c1ab5;case 97:goto L19c1c13;case 98:goto L19c1ab5;case 99:goto L19c1de6;case 100:goto L19c1e6f;case 101:goto L19c1e28;case 102:goto L19c1e0b;case 103:case 104:goto L19c1e6f;case 105:goto L19c1ea7;case 106:goto L19c1e6f;case 107:goto L19c1e38;case 108:goto L19c6df9;case 109:goto L19c6d36;case 110:goto L19c6cdb;case 111:goto L19c6e14;case 112:goto L19c6dc0;case 113:goto L19c70fb;case 114:goto L19c702f;case 115:goto L19c6fc7;case 116:goto L19c7119;case 117:goto L19c70c3;default:BADJMP(0x19bc1ad,eax);}
L19bc1b4:;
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
M32(esp,48)=edi;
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
L19bc214:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19bc37d;
L19bc230:;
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
M32(esp,48)=edi;
ecx=eax;
M32(esp,492)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
edi=ecx*0x127409fu;
esi=M32(esp,64);
M32(esp,500)=eax;
eax=eax*0x4f9ffb7u;
M32(esp,496)=ecx;
edi=edi^eax;
eax=edx*0x466f45du;
edx=M32(esp,60);
goto L19bc364;
L19bc2c2:;
edx=M32(esi,0);
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(esp,48)=edi;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,60);
edi=edi&eax;
eax=M32(esp,48);
goto L19bc376;
L19bc2ec:;
edx=M32(esp,60);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,48)=eax;
edi=edi&M32(esi,0);
goto L19bc376;
L19bc309:;
ecx=M32(esi,0);
edx=M32(esp,60);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
edi=(edx+24);
M32(esp,48)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
goto L19bc214;
L19bc33a:;
ecx=M32(esi,0);
edx=M32(esp,60);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
edi=(edx+24);
M32(esp,48)=edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19bc364:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(edx+24);
L19bc376:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19bc37d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bc38f;}
L19bc383:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bcd44;}
L19bc38f:;
ecx=edx;
CP(0x19bc396)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bca6a;}
L19bc3a2:;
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
CP(0x19bc3f7)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,48)=eax;
edx=(esp+2784);
M32(esp,164)=eax;
ecx=edi;
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
CP(0x19bc418)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+52),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bc43c;}
L19bc425:;
x1=v_q(M64(esi,0));
ecx=(esp+2784);
g_x1=x1;CP(0x19bc435)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+164),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19bc43c:;
edx=(esp+164);
ecx=(esp+2784);
CP(0x19bc44f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,48);
edx=M32(esp,164);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19bc469)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,168);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19bc4a7;}
L19bc481:;
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esp,168)=edx;
CP(0x19bc497)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,68)=edx;
M32(esp,164)=edx;
L19bc4a7:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca892;}
L19bc4b3:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca892;}
L19bc4c1:;
ecx=M8(edi,6);
esi=M32(edi,24);
eax=M32(edi,8);
M32(esp,92)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,76)=eax;
M32(esp,124)=esi;
esi=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19bc698;}
L19bc4e8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bc4fa:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,84)=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=eax;
eax=M32(esp,52);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc538;}
L19bc52b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19bc540;
L19bc538:;
M32(esp,36)=0xffffffffu;
L19bc540:;
eax=M32(esp,84);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc559;}
L19bc54c:;
eax=M32(esp,84);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19bc55c;
L19bc559:;
eax=eax|0xffffffffu;
L19bc55c:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19bc5ae;}
L19bc56b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19bc5a0;}
L19bc573:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc62d;}
L19bc593:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc59b:;
goto L19bc62d;
L19bc5a0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc5a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19bc5bb;
L19bc5ae:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19bc5bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19bc5bb:;
ecx=M32(esp,40);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc5cf;}
L19bc5c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc5cf:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc5f7;}
L19bc5d7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc5f7;}
L19bc5db:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19bc5f0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,96);
esp=esp+0xcu;
L19bc5f7:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc613;}
L19bc5ff:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19bc60e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bc629;
L19bc613:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bc626)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bc629:;
ecx=M32(esp,40);
L19bc62d:;
edx=M32(esp,80);
eax=ecx;
eax=eax-M32(esp,84);
ecx=ecx-M32(esp,84);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
ecx=M32(esp,44);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(edi,8);
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bc692;}
L19bc666:;
eax=edx;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;

L19bc680:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bc680;}
L19bc68e:;
eax=M32(esp,68);
L19bc692:;
M32(edi,8)=eax;
ecx=(edi+24);
L19bc698:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc6b0;}
L19bc6a0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19bc7b3;
L19bc6b0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19bc6cd;}
L19bc6bb:;

L19bc6c0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc6c0;}
L19bc6cd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca877;}
L19bc6e4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,48)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bc700:;
ecx=eax;
eax=M32(esp,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,96)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc737;}
L19bc71f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc737;}
L19bc72a:;
ecx=M32(esp,16);
edx=eax;
CP(0x19bc735)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19bc747;
L19bc737:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc744)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bc747:;
ecx=M32(esp,96);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc75b;}
L19bc753:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc75b:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,80);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19bc7af;}
L19bc785:;
edx=0;
esi=eax;

L19bc790:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bc790;}
L19bc7ab:;
esi=M32(esp,64);
L19bc7af:;
ecx=M32(esp,108);
L19bc7b3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,68);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bc9cb;}
L19bc7d4:;
edx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edi+20);
M32(esp,96)=edx;
ecx=eax;
M32(esp,44)=eax;
M32(esp,80)=eax;

L19bc7f0:;
eax=M32(esi,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bc84e;}
L19bc7ff:;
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
SG(edi);CP(0x19bc83a)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,84);
esi=(edi+20);
edx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bc84e:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,96)=edx;
M32(esp,80)=ecx;
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19bc7f0;}
L19bc860:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19bc874:;
eax=M32(esi,0);
ecx=M32(esp,76);
eax=eax+esi;
M32(esp,56)=eax;
eax=M32(esp,52);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,76)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc8b0;}
L19bc89f:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19bc8b8;
L19bc8b0:;
M32(esp,36)=0xffffffffu;
L19bc8b8:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bc8cb;}
L19bc8c2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19bc8ce;
L19bc8cb:;
eax=eax|0xffffffffu;
L19bc8ce:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19bc920;}
L19bc8dd:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
if(!((i32)fr<0)){goto L19bc912;}
L19bc8e8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc8f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,44);
if(!((i32)fr==0)){goto L19bc99e;}
L19bc905:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc90d:;
goto L19bc99e;
L19bc912:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bc91b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19bc92d;
L19bc920:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19bc92d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19bc92d:;
edx=M32(esp,44);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bc941;}
L19bc939:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bc941:;
ecx=M32(esp,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc96a;}
L19bc949:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bc96a;}
L19bc94d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x19bc963)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,88);
esp=esp+0xcu;
L19bc96a:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc984;}
L19bc972:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19bc97f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bc99a;
L19bc984:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bc997)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bc99a:;
eax=M32(esp,44);
L19bc99e:;
edx=M32(esp,80);
ecx=M32(esp,76);
eax=eax-ecx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,40);
eax=eax-esi;
M32(esi,0)=eax;
esi=M32(esp,64);
L19bc9cb:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bc16c;}
L19bc9e9:;
esi=M32(esp,124);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L19bca00:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bca55;}
L19bca0a:;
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
SG(edi);CP(0x19bca47)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bca55:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19bca00;}
L19bca61:;
edx=M32(esp,32);
goto L19bc168;
L19bca6a:;
ecx=M32(edi,16);
edx=ecx;
eax=M32(edi,20);
M32(esp,116)=eax;
M32(esp,1244)=eax;
M32(esp,1240)=ecx;
eax=M32(edi,24);
M32(esp,36)=eax;
M32(esp,1248)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,56)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bcc33;}
L19bcaa6:;
switch(eax){case 0:goto L19bcbea;case 1:goto L19bcb24;case 2:goto L19bcaad;case 3:goto L19bcc0d;case 4:goto L19bcbb3;case 5:goto L19bd25f;case 6:goto L19bd1b1;case 7:goto L19bd138;case 8:goto L19bd282;case 9:goto L19bd248;case 10:goto L19bcf6b;case 11:goto L19bd381;case 12:goto L19bd359;case 13:goto L19bd342;case 14:goto L19bd381;case 15:goto L19bd8b6;case 16:goto L19bd813;case 17:goto L19bd79a;case 18:goto L19bd8d9;case 19:goto L19bd89e;case 20:goto L19bd9b1;case 21:goto L19bd990;case 22:goto L19bd968;case 23:goto L19bd951;case 24:goto L19bd990;case 25:goto L19be4c7;case 26:goto L19be3d8;case 27:goto L19be374;case 28:goto L19be4ec;case 29:goto L19be489;case 30:goto L19bee3f;case 31:goto L19bed59;case 32:goto L19beced;case 33:goto L19bee65;case 34:goto L19bee03;case 35:goto L19bf9be;case 36:goto L19bf8d2;case 37:goto L19bf854;case 38:goto L19bf9e1;case 39:goto L19bf989;case 40:goto L19bf65c;case 41:goto L19bfa63;case 42:goto L19bfa54;case 43:goto L19bfa3f;case 44:goto L19bfa63;case 45:goto L19c0261;case 46:goto L19c0175;case 47:goto L19c00f7;case 48:goto L19c0281;case 49:goto L19c022c;case 50:goto L19bff04;case 51:goto L19c02ff;case 52:goto L19c02f0;case 53:goto L19c02db;case 54:goto L19c02ff;case 55:goto L19c07fd;case 56:goto L19c0712;case 57:goto L19c0694;case 58:goto L19c081d;case 59:goto L19c07c8;case 60:goto L19c049c;case 61:goto L19c089b;case 62:goto L19c088c;case 63:goto L19c0877;case 64:goto L19c089b;case 65:goto L19c1557;case 66:goto L19c15d1;case 67:goto L19c15a3;case 68:goto L19c1574;case 69:case 70:goto L19c15d1;case 71:goto L19c15f8;case 72:goto L19c15d1;case 73:goto L19c1713;case 74:goto L19c15d1;case 75:goto L19c18c3;case 76:goto L19c196d;case 77:goto L19c1922;case 78:goto L19c18e6;case 79:case 80:goto L19c196d;case 81:goto L19c19a6;case 82:goto L19c196d;case 83:goto L19c1932;case 84:goto L19c1a44;case 85:goto L19c1ab5;case 86:goto L19c1a8b;case 87:goto L19c1a5c;case 88:case 89:goto L19c1ab5;case 90:goto L19c1af7;case 91:goto L19c1ab5;case 92:goto L19c1c13;case 93:goto L19c1ab5;case 94:goto L19c1de6;case 95:goto L19c1e6f;case 96:goto L19c1e28;case 97:goto L19c1e0b;case 98:case 99:goto L19c1e6f;case 100:goto L19c1ea7;case 101:goto L19c1e6f;case 102:goto L19c1e38;case 103:goto L19c6df9;case 104:goto L19c6d36;case 105:goto L19c6cdb;case 106:goto L19c6e14;case 107:goto L19c6dc0;case 108:goto L19c70fb;case 109:goto L19c702f;case 110:goto L19c6fc7;case 111:goto L19c7119;case 112:goto L19c70c3;default:BADJMP(0x19bcaa6,eax);}
L19bcaad:;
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
L19bcb03:;
ecx=M32(esp,60);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19bcc70;
L19bcb24:;
x0=v_q(M64(esp,1240));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,920)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,924);
M32(esp,56)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,36);
edx=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
edx=eax;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
M32(esp,36)=ecx;
eax=M32(esp,56);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,56);
eax=eax*0x466f45du;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,36);
M32(esp,924)=edx;
M32(esp,928)=ecx;
M32(esp,44)=eax;
eax=ecx*0x4f9ffb7u;
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=edx*0x127409fu;
edx=M32(esp,44);
goto L19bcc52;
L19bcbb3:;
eax=M32(esp,60);
edx=(ecx+12);
M32(esp,44)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19bcc70;
L19bcbea:;
eax=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,56);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19bcc70;
L19bcc0d:;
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
goto L19bcb03;
L19bcc33:;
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
L19bcc52:;
ecx=M32(esp,60);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L19bcc70:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bccfe;}
L19bcc78:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bcca4;}
L19bcc87:;
esi=eax;
M32(esp,44)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bcc87;}
L19bcc9c:;
esi=M32(esp,64);
edx=M32(esp,44);
L19bcca4:;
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
if(((i32)fr==0)){goto L19bccf2;}
L19bccd8:;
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
L19bccf2:;
M32(edi,12)=0x0u;
goto L19bcd44;
L19bccfe:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bcd2b;}
L19bcd0c:;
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
L19bcd2b:;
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
L19bcd44:;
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
if(((i32)fa<(i32)fb)){goto L19bcd88;}
L19bcd67:;
eax=M32(esp,60);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19bcd88;}
L19bcd71:;
ecx=M32(esi,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19bcd88;}
L19bcd79:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
edx=eax;
CP(0x19bcd85)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19bcd85:;
esp=esp+0x4u;
L19bcd88:;
ecx=M32(esp,60);
L19bcd8c:;
esi=M32(esp,16);
eax=(ecx+24);
edx=M32(esp,88);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
x0=MV(edx,0);
MV(edi,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c662f;}
L19bcdb3:;
eax=M32(esp,60);
L19bcdb7:;
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c662f;}
L19bcdc1:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c662f;}
L19bcdcd:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=esi;
L19bcdd2:;
CP(0x19bcdd7)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bcdf1:;
edx=M32(esp,88);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(esp,24);
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19bce09)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bce23:;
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
M32(esp,56)=edi;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bcea3;}
L19bce5f:;
esi=M32(edi,0);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bcea3;}
L19bce6a:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19bce9f;}
L19bce78:;
ecx=M32(esp,52);
edi=M32(esp,20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esi,20);
x0=MV(edx+esi,20);
edx=M32(esp,88);
esi=M32(esp,28);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19bce9f:;
ecx=M32(esp,20);
L19bcea3:;
eax=(edx+1);
M32(esp,212)=0x3u;
x0=v_d(eax);
eax=M32(esp,120);
x0=S_cvtdq2pd(x0,x0);
M64(esp,200)=v_lo64(x0);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
x2=v_q(M64(esp,200));
L19bced6:;
M32(esp,96)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca902;}
L19bcee3:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd3d1;}
L19bceef:;
esi=M32(esp,212);
eax=esi;
ecx=M32(edi,0);
M32(esp,48)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd3ab;}
L19bcf07:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd03a;}
L19bcf10:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd125;}
L19bcf19:;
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

L19bcf40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bcf58;}
L19bcf4c:;
eax=M32(esp,200);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bcf6b;}
L19bcf58:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bcf66;}
L19bcf5f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bcf40;
L19bcf66:;
edi=0x29b20e0u;
L19bcf6b:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bcf93;}
L19bcf73:;
eax=M32(esp,48);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
x2=v_q(M64(esp,200));
L19bcf93:;
ecx=M32(esp,48);
L19bcf97:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd49d;}
L19bcfa1:;
esi=M32(ecx,16);
M32(esp,80)=esi;
eax=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19bd49d;}
L19bcfb3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,27)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bd49d;}
L19bcfc3:;
edx=M32(esp,52);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,32)=esi;
esi=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
edx=edx^eax;
esi=M32(esp,32);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,36)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L19bd013:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd028;}
L19bd01f:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd3ba;}
L19bd028:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd3b5;}
L19bd033:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bd013;
L19bd03a:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bd125;}
L19bd054:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bd071;}
L19bd05c:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0xfffffff0u;
edx=edx+eax;
edi=edi+edx;
goto L19bcf6b;
L19bd071:;
eax=(ecx+24);
ecx=M32(eax,0);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bcf66;}
L19bd08b:;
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
ecx=M32(esp,48);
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
L19bd0f4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd113;}
L19bd100:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bcf6b;}
L19bd113:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bcf66;}
L19bd11e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bd0f4;
L19bd125:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bd2cd;}
L19bd131:;
switch(eax){case 0:goto L19bd25f;case 1:goto L19bd1b1;case 2:goto L19bd138;case 3:goto L19bd282;case 4:goto L19bd248;case 5:goto L19bcf6b;case 6:goto L19bd381;case 7:goto L19bd359;case 8:goto L19bd342;case 9:goto L19bd381;case 10:goto L19bd8b6;case 11:goto L19bd813;case 12:goto L19bd79a;case 13:goto L19bd8d9;case 14:goto L19bd89e;case 15:goto L19bd9b1;case 16:goto L19bd990;case 17:goto L19bd968;case 18:goto L19bd951;case 19:goto L19bd990;case 20:goto L19be4c7;case 21:goto L19be3d8;case 22:goto L19be374;case 23:goto L19be4ec;case 24:goto L19be489;case 25:goto L19bee3f;case 26:goto L19bed59;case 27:goto L19beced;case 28:goto L19bee65;case 29:goto L19bee03;case 30:goto L19bf9be;case 31:goto L19bf8d2;case 32:goto L19bf854;case 33:goto L19bf9e1;case 34:goto L19bf989;case 35:goto L19bf65c;case 36:goto L19bfa63;case 37:goto L19bfa54;case 38:goto L19bfa3f;case 39:goto L19bfa63;case 40:goto L19c0261;case 41:goto L19c0175;case 42:goto L19c00f7;case 43:goto L19c0281;case 44:goto L19c022c;case 45:goto L19bff04;case 46:goto L19c02ff;case 47:goto L19c02f0;case 48:goto L19c02db;case 49:goto L19c02ff;case 50:goto L19c07fd;case 51:goto L19c0712;case 52:goto L19c0694;case 53:goto L19c081d;case 54:goto L19c07c8;case 55:goto L19c049c;case 56:goto L19c089b;case 57:goto L19c088c;case 58:goto L19c0877;case 59:goto L19c089b;case 60:goto L19c1557;case 61:goto L19c15d1;case 62:goto L19c15a3;case 63:goto L19c1574;case 64:case 65:goto L19c15d1;case 66:goto L19c15f8;case 67:goto L19c15d1;case 68:goto L19c1713;case 69:goto L19c15d1;case 70:goto L19c18c3;case 71:goto L19c196d;case 72:goto L19c1922;case 73:goto L19c18e6;case 74:case 75:goto L19c196d;case 76:goto L19c19a6;case 77:goto L19c196d;case 78:goto L19c1932;case 79:goto L19c1a44;case 80:goto L19c1ab5;case 81:goto L19c1a8b;case 82:goto L19c1a5c;case 83:case 84:goto L19c1ab5;case 85:goto L19c1af7;case 86:goto L19c1ab5;case 87:goto L19c1c13;case 88:goto L19c1ab5;case 89:goto L19c1de6;case 90:goto L19c1e6f;case 91:goto L19c1e28;case 92:goto L19c1e0b;case 93:case 94:goto L19c1e6f;case 95:goto L19c1ea7;case 96:goto L19c1e6f;case 97:goto L19c1e38;case 98:goto L19c6df9;case 99:goto L19c6d36;case 100:goto L19c6cdb;case 101:goto L19c6e14;case 102:goto L19c6dc0;case 103:goto L19c70fb;case 104:goto L19c702f;case 105:goto L19c6fc7;case 106:goto L19c7119;case 107:goto L19c70c3;default:BADJMP(0x19bd131,eax);}
L19bd138:;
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
ecx=M32(esp,48);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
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
M32(esp,36)=ecx;
edi=ecx;
goto L19bd313;
L19bd1b1:;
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
esi=M32(esp,48);
edi=eax*0x466f45du;
esi=esi+0x18u;
eax=edx*0x127409fu;
M32(esp,940)=ecx;
M32(esp,936)=edx;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L19bd313;
L19bd248:;
edx=M32(esp,200);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19bd300;
L19bd25f:;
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
goto L19bd321;
L19bd282:;
eax=M32(esp,200);
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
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
goto L19bd313;
L19bd2cd:;
eax=M32(esp,200);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19bd300:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19bd313:;
edx=M32(esp,200);
esi=M32(esp,212);
L19bd321:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd390;}
L19bd332:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bd381;}
L19bd33b:;
switch(eax){case 0:goto L19bcf6b;case 1:goto L19bd381;case 2:goto L19bd359;case 3:goto L19bd342;case 4:goto L19bd381;case 5:goto L19bd8b6;case 6:goto L19bd813;case 7:goto L19bd79a;case 8:goto L19bd8d9;case 9:goto L19bd89e;case 10:goto L19bd9b1;case 11:goto L19bd990;case 12:goto L19bd968;case 13:goto L19bd951;case 14:goto L19bd990;case 15:goto L19be4c7;case 16:goto L19be3d8;case 17:goto L19be374;case 18:goto L19be4ec;case 19:goto L19be489;case 20:goto L19bee3f;case 21:goto L19bed59;case 22:goto L19beced;case 23:goto L19bee65;case 24:goto L19bee03;case 25:goto L19bf9be;case 26:goto L19bf8d2;case 27:goto L19bf854;case 28:goto L19bf9e1;case 29:goto L19bf989;case 30:goto L19bf65c;case 31:goto L19bfa63;case 32:goto L19bfa54;case 33:goto L19bfa3f;case 34:goto L19bfa63;case 35:goto L19c0261;case 36:goto L19c0175;case 37:goto L19c00f7;case 38:goto L19c0281;case 39:goto L19c022c;case 40:goto L19bff04;case 41:goto L19c02ff;case 42:goto L19c02f0;case 43:goto L19c02db;case 44:goto L19c02ff;case 45:goto L19c07fd;case 46:goto L19c0712;case 47:goto L19c0694;case 48:goto L19c081d;case 49:goto L19c07c8;case 50:goto L19c049c;case 51:goto L19c089b;case 52:goto L19c088c;case 53:goto L19c0877;case 54:goto L19c089b;case 55:goto L19c1557;case 56:goto L19c15d1;case 57:goto L19c15a3;case 58:goto L19c1574;case 59:case 60:goto L19c15d1;case 61:goto L19c15f8;case 62:goto L19c15d1;case 63:goto L19c1713;case 64:goto L19c15d1;case 65:goto L19c18c3;case 66:goto L19c196d;case 67:goto L19c1922;case 68:goto L19c18e6;case 69:case 70:goto L19c196d;case 71:goto L19c19a6;case 72:goto L19c196d;case 73:goto L19c1932;case 74:goto L19c1a44;case 75:goto L19c1ab5;case 76:goto L19c1a8b;case 77:goto L19c1a5c;case 78:case 79:goto L19c1ab5;case 80:goto L19c1af7;case 81:goto L19c1ab5;case 82:goto L19c1c13;case 83:goto L19c1ab5;case 84:goto L19c1de6;case 85:goto L19c1e6f;case 86:goto L19c1e28;case 87:goto L19c1e0b;case 88:case 89:goto L19c1e6f;case 90:goto L19c1ea7;case 91:goto L19c1e6f;case 92:goto L19c1e38;case 93:goto L19c6df9;case 94:goto L19c6d36;case 95:goto L19c6cdb;case 96:goto L19c6e14;case 97:goto L19c6dc0;case 98:goto L19c70fb;case 99:goto L19c702f;case 100:goto L19c6fc7;case 101:goto L19c7119;case 102:goto L19c70c3;default:BADJMP(0x19bd33b,eax);}
L19bd342:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bcf6b;}
L19bd354:;
goto L19bd390;
L19bd359:;
edx=(esp+200);
CP(0x19bd365)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
x2=v_q(M64(esp,200));
edx=M32(esp,200);
esi=M32(esp,212);
eax=(u8)eax;
goto L19bd388;
L19bd381:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19bd388:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bcf6b;}
L19bd390:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd3a1;}
L19bd39a:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19bd321;
L19bd3a1:;
edi=0x29b20e0u;
goto L19bcf93;
L19bd3ab:;
edi=0x29b20e0u;
goto L19bcf97;
L19bd3b5:;
ecx=0x29b20e0u;
L19bd3ba:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd48a;}
L19bd3c4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd49d;}
L19bd3cc:;
goto L19bd470;
L19bd3d1:;
edx=M32(esp,52);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd3f5;}
L19bd3dc:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd3ee;}
L19bd3e1:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19bd3fe;
L19bd3ee:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19bd3fa;
L19bd3f5:;
eax=M32(edi,0);
eax=eax+0x10u;
L19bd3fa:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19bd3fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd461;}
L19bd406:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x578u;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,36)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L19bd438:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd449;}
L19bd444:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd457;}
L19bd449:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd45d;}
L19bd450:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bd438;
L19bd457:;
edi=M32(esp,56);
goto L19bd466;
L19bd45d:;
edi=M32(esp,56);
L19bd461:;
ecx=0x29b20e0u;
L19bd466:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca8ef;}
L19bd470:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd4be;}
L19bd47a:;
eax=M32(esp,96);
edi=ecx;
M32(esp,56)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19bced6;
L19bd48a:;
eax=M32(esp,48);
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esp,27));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L19bd49d:;
edx=M32(esp,88);
x0=MV(edi,0);
edi=M32(esp,20);
MV(edx,0)=x0;
edx=M32(esp,16);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bd4be:;
edx=M32(esp,88);
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19bd4d8)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bd4f2:;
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
if((fa!=fb)){goto L19bd5bd;}
L19bd52e:;
esi=M32(edi,0);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bd5bd;}
L19bd539:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19bd5b9;}
L19bd547:;
{u8 a=M8(esi,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd5b9;}
L19bd550:;
edi=M32(esp,20);
eax=(esi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
eax=M32(esp,88);
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
ecx=(edx+20);
if(((i32)fa<(i32)fb)){goto L19b46f5;}
L19bd579:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=(edx+20);
if(((i8)fr==0)){goto L19b46f5;}
L19bd586:;
eax=M32(eax,0);
L19bd588:;
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
ecx=(edx+20);
edi=M32(esp,20);
if(((i8)fr==0)){goto L19b46f5;}
L19bd599:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19bd5a5)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
esi=M32(esp,28);
ecx=M32(esp,52);
goto L19b4712;
L19bd5b9:;
ecx=M32(esp,20);
L19bd5bd:;
eax=(edx+1);
M32(esp,148)=0x3u;
x0=v_d(eax);
eax=M32(esp,120);
x0=S_cvtdq2pd(x0,x0);
M64(esp,136)=v_lo64(x0);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19bd5e7:;
M32(esp,80)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ca9dd;}
L19bd5f4:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bda77;}
L19bd600:;
edx=M32(esp,148);
eax=edx;
esi=M32(edi,0);
M32(esp,60)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd9ac;}
L19bd618:;
x1=v_q(M64(esp,136));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bd698;}
L19bd62a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd789;}
L19bd633:;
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
L19bd65c:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,64)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd678;}
L19bd66c:;
eax=M32(esp,136);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd68f;}
L19bd678:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd686;}
L19bd67f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bd65c;
L19bd686:;
eax=0x29b20e0u;
M32(esp,64)=eax;
L19bd68f:;
edi=M32(esp,64);
goto L19bd9b1;
L19bd698:;
ecx=S_tt(v_g(x1));
x2=v_d(ecx);
x2=S_cvtdq2pd(x2,x2);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bd789;}
L19bd6b2:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bd6d4;}
L19bd6ba:;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,64)=eax;
edi=eax;
goto L19bd9b1;
L19bd6d4:;
ecx=M32(esi,24);
eax=(esi+24);
M32(esp,32)=eax;
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bd686;}
L19bd6eb:;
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
L19bd754:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,64)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd777;}
L19bd764:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bd68f;}
L19bd777:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd686;}
L19bd782:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bd754;
L19bd789:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bd8d9;}
L19bd793:;
switch(edx){case 0:goto L19bd8b6;case 1:goto L19bd813;case 2:goto L19bd79a;case 3:goto L19bd8d9;case 4:goto L19bd89e;case 5:goto L19bd9b1;case 6:goto L19bd990;case 7:goto L19bd968;case 8:goto L19bd951;case 9:goto L19bd990;case 10:goto L19be4c7;case 11:goto L19be3d8;case 12:goto L19be374;case 13:goto L19be4ec;case 14:goto L19be489;case 15:goto L19bee3f;case 16:goto L19bed59;case 17:goto L19beced;case 18:goto L19bee65;case 19:goto L19bee03;case 20:goto L19bf9be;case 21:goto L19bf8d2;case 22:goto L19bf854;case 23:goto L19bf9e1;case 24:goto L19bf989;case 25:goto L19bf65c;case 26:goto L19bfa63;case 27:goto L19bfa54;case 28:goto L19bfa3f;case 29:goto L19bfa63;case 30:goto L19c0261;case 31:goto L19c0175;case 32:goto L19c00f7;case 33:goto L19c0281;case 34:goto L19c022c;case 35:goto L19bff04;case 36:goto L19c02ff;case 37:goto L19c02f0;case 38:goto L19c02db;case 39:goto L19c02ff;case 40:goto L19c07fd;case 41:goto L19c0712;case 42:goto L19c0694;case 43:goto L19c081d;case 44:goto L19c07c8;case 45:goto L19c049c;case 46:goto L19c089b;case 47:goto L19c088c;case 48:goto L19c0877;case 49:goto L19c089b;case 50:goto L19c1557;case 51:goto L19c15d1;case 52:goto L19c15a3;case 53:goto L19c1574;case 54:case 55:goto L19c15d1;case 56:goto L19c15f8;case 57:goto L19c15d1;case 58:goto L19c1713;case 59:goto L19c15d1;case 60:goto L19c18c3;case 61:goto L19c196d;case 62:goto L19c1922;case 63:goto L19c18e6;case 64:case 65:goto L19c196d;case 66:goto L19c19a6;case 67:goto L19c196d;case 68:goto L19c1932;case 69:goto L19c1a44;case 70:goto L19c1ab5;case 71:goto L19c1a8b;case 72:goto L19c1a5c;case 73:case 74:goto L19c1ab5;case 75:goto L19c1af7;case 76:goto L19c1ab5;case 77:goto L19c1c13;case 78:goto L19c1ab5;case 79:goto L19c1de6;case 80:goto L19c1e6f;case 81:goto L19c1e28;case 82:goto L19c1e0b;case 83:case 84:goto L19c1e6f;case 85:goto L19c1ea7;case 86:goto L19c1e6f;case 87:goto L19c1e38;case 88:goto L19c6df9;case 89:goto L19c6d36;case 90:goto L19c6cdb;case 91:goto L19c6e14;case 92:goto L19c6dc0;case 93:goto L19c70fb;case 94:goto L19c702f;case 95:goto L19c6fc7;case 96:goto L19c7119;case 97:goto L19c70c3;default:BADJMP(0x19bd793,edx);}
L19bd79a:;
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
M32(esp,64)=eax;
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
M32(esp,64)=ecx;
edi=ecx;
goto L19bd91f;
L19bd813:;
edi=M32(esp,136);
eax=0;
esi=M32(esp,144);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,944)=v_lo64(x1);
if((fa==fb)){edi=eax;}
eax=M32(esp,948);
ecx=0;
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
esi=M32(esp,60);
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx*0x127409fu;
M32(esp,952)=ecx;
M32(esp,948)=edx;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L19bd913;
L19bd89e:;
edx=M32(esp,136);
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19bd909;
L19bd8b6:;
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
goto L19bd926;
L19bd8d9:;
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
L19bd909:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L19bd913:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19bd91f:;
edx=M32(esp,136);
L19bd926:;
esi=M32(esp,148);

L19bd930:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bd99b;}
L19bd941:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bd990;}
L19bd94a:;
switch(eax){case 0:goto L19bd9b1;case 1:goto L19bd990;case 2:goto L19bd968;case 3:goto L19bd951;case 4:goto L19bd990;case 5:goto L19be4c7;case 6:goto L19be3d8;case 7:goto L19be374;case 8:goto L19be4ec;case 9:goto L19be489;case 10:goto L19bee3f;case 11:goto L19bed59;case 12:goto L19beced;case 13:goto L19bee65;case 14:goto L19bee03;case 15:goto L19bf9be;case 16:goto L19bf8d2;case 17:goto L19bf854;case 18:goto L19bf9e1;case 19:goto L19bf989;case 20:goto L19bf65c;case 21:goto L19bfa63;case 22:goto L19bfa54;case 23:goto L19bfa3f;case 24:goto L19bfa63;case 25:goto L19c0261;case 26:goto L19c0175;case 27:goto L19c00f7;case 28:goto L19c0281;case 29:goto L19c022c;case 30:goto L19bff04;case 31:goto L19c02ff;case 32:goto L19c02f0;case 33:goto L19c02db;case 34:goto L19c02ff;case 35:goto L19c07fd;case 36:goto L19c0712;case 37:goto L19c0694;case 38:goto L19c081d;case 39:goto L19c07c8;case 40:goto L19c049c;case 41:goto L19c089b;case 42:goto L19c088c;case 43:goto L19c0877;case 44:goto L19c089b;case 45:goto L19c1557;case 46:goto L19c15d1;case 47:goto L19c15a3;case 48:goto L19c1574;case 49:case 50:goto L19c15d1;case 51:goto L19c15f8;case 52:goto L19c15d1;case 53:goto L19c1713;case 54:goto L19c15d1;case 55:goto L19c18c3;case 56:goto L19c196d;case 57:goto L19c1922;case 58:goto L19c18e6;case 59:case 60:goto L19c196d;case 61:goto L19c19a6;case 62:goto L19c196d;case 63:goto L19c1932;case 64:goto L19c1a44;case 65:goto L19c1ab5;case 66:goto L19c1a8b;case 67:goto L19c1a5c;case 68:case 69:goto L19c1ab5;case 70:goto L19c1af7;case 71:goto L19c1ab5;case 72:goto L19c1c13;case 73:goto L19c1ab5;case 74:goto L19c1de6;case 75:goto L19c1e6f;case 76:goto L19c1e28;case 77:goto L19c1e0b;case 78:case 79:goto L19c1e6f;case 80:goto L19c1ea7;case 81:goto L19c1e6f;case 82:goto L19c1e38;case 83:goto L19c6df9;case 84:goto L19c6d36;case 85:goto L19c6cdb;case 86:goto L19c6e14;case 87:goto L19c6dc0;case 88:goto L19c70fb;case 89:goto L19c702f;case 90:goto L19c6fc7;case 91:goto L19c7119;case 92:goto L19c70c3;default:BADJMP(0x19bd94a,eax);}
L19bd951:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bd9b1;}
L19bd963:;
goto L19bd99b;
L19bd968:;
edx=(esp+136);
CP(0x19bd974)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
x1=v_q(M64(esp,136));
edx=M32(esp,136);
esi=M32(esp,148);
eax=(u8)eax;
goto L19bd997;
L19bd990:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19bd997:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bd9b1;}
L19bd99b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bd9ac;}
L19bd9a5:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19bd930;
L19bd9ac:;
edi=0x29b20e0u;
L19bd9b1:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa!=fb)){goto L19bdb68;}
L19bd9bf:;
edx=M32(esi,16);
ecx=(esi+16);
M32(esp,32)=ecx;
eax=(edx+ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bdb68;}
L19bd9d4:;
{u8 a=M8(ecx+edx,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bdb68;}
L19bd9df:;
ecx=M32(esp,52);
CP(0x19bd9e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x19bd9f3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,32);
M32(esp,96)=eax;
CP(0x19bda00)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,124)=eax;
ecx=(eax+24);
CP(0x19bda0c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bda1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,36)=eax;
edx=0x1u;
eax=M32(esp,124);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19bda38:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bda4d;}
L19bda44:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bda60;}
L19bda4d:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bda5b;}
L19bda54:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bda38;
L19bda5b:;
ecx=0x29b20e0u;
L19bda60:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bdb5c;}
L19bda6a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bdb64;}
L19bda72:;
goto L19bdb32;
L19bda77:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bdaa1;}
L19bda7c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bda9a;}
L19bda81:;
esi=M32(esp,52);
ecx=esi;
CP(0x19bda8c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(edi,12);
edi=M32(ecx+eax*4,1496);
goto L19bdab1;
L19bda9a:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19bdaa6;
L19bdaa1:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19bdaa6:;
CP(0x19bdaab)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,52);
edi=eax;
L19bdab1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bdb23;}
L19bdab9:;
ecx=esi;
CP(0x19bdac0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x19bdacb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19bdad7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bdae5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,36)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19bdb00:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bdb15;}
L19bdb0c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bdb28;}
L19bdb15:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bdb23;}
L19bdb1c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bdb00;
L19bdb23:;
ecx=0x29b20e0u;
L19bdb28:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca9c8;}
L19bdb32:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf034;}
L19bdb3c:;
x0=MV(ecx,0);
eax=M32(esp,80);
edi=(esp+1568);
M32(esp,108)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
MV(esp,1568)=x0;
goto L19bd5e7;
L19bdb5c:;
eax=M32(esp,124);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L19bdb64:;
esi=M32(esp,60);
L19bdb68:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca9bf;}
L19bdb72:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19befe8;}
L19bdb82:;
ecx=M32(esp,148);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca9a4;}
L19bdb91:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bdbaf;}
L19bdb96:;
x1=v_q(M64(esp,136));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca446;}
L19bdbad:;
goto L19bdbe1;
L19bdbaf:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bdbcf;}
L19bdbb4:;
ecx=(esp+136);
CP(0x19bdbc0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca91d;}
L19bdbc8:;
ecx=M32(esp,148);
L19bdbcf:;
x1=v_q(M64(esp,136));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19be363;}
L19bdbe1:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19be363;}
L19bdbfb:;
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
CP(0x19bdc50)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+2896);
eax=(esp+192);
M32(esp,192)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19bdc6f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,148),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bdc9a;}
L19bdc7e:;
x1=v_q(M64(esp,136));
ecx=(esp+2896);
g_x1=x1;CP(0x19bdc93)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+192),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19bdc9a:;
edx=(esp+192);
ecx=(esp+2896);
CP(0x19bdcad)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,192);
edi=edi-eax;
eax=(esp+136);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,72)=edi;
CP(0x19bdcca)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,196);
ecx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19bdd0d;}
L19bdcde:;
edx=(eax+ecx);
edi=edi-ecx;
eax=(esp+136);
M32(esp,68)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,196)=edx;
CP(0x19bdcfd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
M32(esp,192)=edx;
L19bdd0d:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca953;}
L19bdd19:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca953;}
L19bdd25:;
eax=M8(esi,6);
edi=M32(esi,8);
M32(esp,124)=eax;
eax=(esi+24);
ecx=eax;
M32(esp,48)=edi;
M32(esp,92)=eax;
CP(0x19bdd42)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
eax=M32(esp,76);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19bdf26;}
L19bdd52:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bdd63:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,84)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
CP(0x19bdd80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
M32(esp,56)=eax;
CP(0x19bdd8d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,84);
M32(esp,40)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bddac;}
L19bdd9f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19bddb4;
L19bddac:;
M32(esp,36)=0xffffffffu;
L19bddb4:;
edx=M32(esp,44);
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bddcb;}
L19bddc2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19bddce;
L19bddcb:;
eax=eax|0xffffffffu;
L19bddce:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19bde2c;}
L19bdddd:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19bde17;}
L19bdde2:;
ecx=M32(esp,44);
eax=M32(esp,44);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bddf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
esp=esp+0x10u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bdeb2;}
L19bde0a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bde12:;
goto L19bdeb2;
L19bde17:;
edx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19bde27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19bde39;
L19bde2c:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19bde39)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19bde39:;
ecx=M32(esp,84);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bde4d;}
L19bde45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bde4d:;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bde7c;}
L19bde55:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bde7c;}
L19bde59:;
eax=M32(esp,76);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
CP(0x19bde75)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,56);
esp=esp+0xcu;
L19bde7c:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bde98;}
L19bde84:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19bde93)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bdeae;
L19bde98:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bdeab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bdeae:;
ecx=M32(esp,84);
L19bdeb2:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,44);
edx=edi;
ecx=ecx-M32(esp,44);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,64);
M32(esp,544)=eax;
eax=(esp+544);
esp-=4;M32(esp,0)=eax;
CP(0x19bdeec)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19bdef4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=M32(esp,48);
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bdf1f;}
L19bdf01:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=M32(esp,76);
ecx=ecx-edx;
L19bdf11:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bdf11;}
L19bdf1f:;
eax=M32(esp,76);
M32(esi,8)=eax;
L19bdf26:;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bdf50;}
L19bdf2e:;
eax=(esp+540);
M32(esp,540)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x19bdf49)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19be04d;
L19bdf50:;
ecx=(eax-0x1u);
CP(0x19bdf58)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,80)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca938;}
L19bdf68:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,68)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19bdf84:;
ecx=M32(esp,52);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
CP(0x19bdf94)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,36);
edx=eax;
M32(esp,32)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bdfc0;}
L19bdfa8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bdfc0;}
L19bdfb3:;
ecx=M32(esp,16);
edx=eax;
CP(0x19bdfbe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19bdfd0;
L19bdfc0:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19bdfcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bdfd0:;
ecx=M32(esp,36);
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bdfe4;}
L19bdfdc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19bdfe4:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,96);
M32(esp,296)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
CP(0x19be012)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19be049;}
L19be01a:;
edi=0;
esi=eax;

L19be020:;
ecx=M32(esp,92);
CP(0x19be029)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19be020;}
L19be041:;
esi=M32(esp,60);
edi=M32(esp,48);
L19be049:;
ecx=M32(esp,80);
L19be04d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,68);
M32(esi,12)=eax;
CP(0x19be068)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(esp,76);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19be28e;}
L19be074:;
M32(esi,8)=eax;
esi=esi+0x14u;
M32(esp,36)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=esi;
edi=eax;
M32(esp,84)=eax;

L19be090:;
ecx=esi;
CP(0x19be097)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19be0ef;}
L19be0a2:;
eax=M32(esp,36);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,1484)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,1472)=v_lo64(x0);
CP(0x19be0ca)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,60);
esi=eax;
ecx=M32(esp,16);
eax=(esp+1472);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19be0e1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L19be0ef:;
eax=M32(esp,36);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19be090;}
L19be101:;
{u32 a=M32(esp,76),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19be119:;
edi=(esi+20);
ecx=edi;
CP(0x19be123)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 t=(esp+48);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,56)=eax;
CP(0x19be135)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,84);
M32(esp,40)=eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19be154;}
L19be147:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19be15c;
L19be154:;
M32(esp,36)=0xffffffffu;
L19be15c:;
ecx=M32(esp,48);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19be173;}
L19be16a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19be176;
L19be173:;
eax=eax|0xffffffffu;
L19be176:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19be1d4;}
L19be185:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19be1bf;}
L19be18a:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19be19f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,100);
esp=esp+0x10u;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be251;}
L19be1b2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19be1ba:;
goto L19be251;
L19be1bf:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19be1cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19be1e1;
L19be1d4:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19be1e1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19be1e1:;
edx=M32(esp,84);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be1f5;}
L19be1ed:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19be1f5:;
ecx=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19be21d;}
L19be1fd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19be21d;}
L19be201:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
CP(0x19be216)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,60);
esp=esp+0xcu;
L19be21d:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19be237;}
L19be225:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19be232)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19be24d;
L19be237:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19be24a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19be24d:;
edx=M32(esp,84);
L19be251:;
esi=M32(esp,40);
eax=edx;
eax=eax-M32(esp,48);
ecx=esi;
edx=edx-M32(esp,48);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,68);
M32(esp,300)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
CP(0x19be28a)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
esi=M32(esp,60);
L19be28e:;
ecx=(esi+20);
CP(0x19be296)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,124);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19be327;}
L19be2b4:;
edi=M32(esp,108);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19be2c2:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19be317;}
L19be2cc:;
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
SG(edi);CP(0x19be309)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19be317:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19be2c2;}
L19be323:;
edx=M32(esp,32);
L19be327:;
ecx=M32(esp,108);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19be349;}
L19be333:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19be346)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19be349:;
ecx=M32(esp,16);
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19be35c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19befe5;
L19be363:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19be4ec;}
L19be36d:;
switch(ecx){case 0:goto L19be4c7;case 1:goto L19be3d8;case 2:goto L19be374;case 3:goto L19be4ec;case 4:goto L19be489;case 5:goto L19bee3f;case 6:goto L19bed59;case 7:goto L19beced;case 8:goto L19bee65;case 9:goto L19bee03;case 10:goto L19bf9be;case 11:goto L19bf8d2;case 12:goto L19bf854;case 13:goto L19bf9e1;case 14:goto L19bf989;case 15:goto L19bf65c;case 16:goto L19bfa63;case 17:goto L19bfa54;case 18:goto L19bfa3f;case 19:goto L19bfa63;case 20:goto L19c0261;case 21:goto L19c0175;case 22:goto L19c00f7;case 23:goto L19c0281;case 24:goto L19c022c;case 25:goto L19bff04;case 26:goto L19c02ff;case 27:goto L19c02f0;case 28:goto L19c02db;case 29:goto L19c02ff;case 30:goto L19c07fd;case 31:goto L19c0712;case 32:goto L19c0694;case 33:goto L19c081d;case 34:goto L19c07c8;case 35:goto L19c049c;case 36:goto L19c089b;case 37:goto L19c088c;case 38:goto L19c0877;case 39:goto L19c089b;case 40:goto L19c1557;case 41:goto L19c15d1;case 42:goto L19c15a3;case 43:goto L19c1574;case 44:case 45:goto L19c15d1;case 46:goto L19c15f8;case 47:goto L19c15d1;case 48:goto L19c1713;case 49:goto L19c15d1;case 50:goto L19c18c3;case 51:goto L19c196d;case 52:goto L19c1922;case 53:goto L19c18e6;case 54:case 55:goto L19c196d;case 56:goto L19c19a6;case 57:goto L19c196d;case 58:goto L19c1932;case 59:goto L19c1a44;case 60:goto L19c1ab5;case 61:goto L19c1a8b;case 62:goto L19c1a5c;case 63:case 64:goto L19c1ab5;case 65:goto L19c1af7;case 66:goto L19c1ab5;case 67:goto L19c1c13;case 68:goto L19c1ab5;case 69:goto L19c1de6;case 70:goto L19c1e6f;case 71:goto L19c1e28;case 72:goto L19c1e0b;case 73:case 74:goto L19c1e6f;case 75:goto L19c1ea7;case 76:goto L19c1e6f;case 77:goto L19c1e38;case 78:goto L19c6df9;case 79:goto L19c6d36;case 80:goto L19c6cdb;case 81:goto L19c6e14;case 82:goto L19c6dc0;case 83:goto L19c70fb;case 84:goto L19c702f;case 85:goto L19c6fc7;case 86:goto L19c7119;case 87:goto L19c70c3;default:BADJMP(0x19be36d,ecx);}
L19be374:;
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
M32(esp,48)=eax;
CP(0x19be3bb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edi=ecx*0x5bd1e995u;
goto L19be529;
L19be3d8:;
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
M32(esp,48)=eax;
CP(0x19be443)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
edx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,32);
eax=ecx*0x466f45du;
M32(esp,64)=eax;
eax=edi*0x127409fu;
edi=M32(esp,64);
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
goto L19be53f;
L19be489:;
eax=(esi+24);
ecx=eax;
M32(esp,48)=eax;
CP(0x19be497)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,136);
esi=eax;
ecx=(ecx+12);
CP(0x19be4a8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
goto L19be53f;
L19be4c7:;
eax=(esi+24);
ecx=eax;
M32(esp,48)=eax;
CP(0x19be4d5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esp,136);
goto L19be53a;
L19be4ec:;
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
M32(esp,48)=eax;
CP(0x19be522)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^esi;
L19be529:;
esi=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
L19be53a:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19be53f:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edi;
if((fa!=fb)){goto L19be555;}
L19be549:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bef8e;}
L19be555:;
ecx=esi;
CP(0x19be55c)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bec9c;}
L19be568:;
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
CP(0x19be5b9)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3008);
eax=(esp+152);
M32(esp,152)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19be5d8)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,148),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19be603;}
L19be5e7:;
x1=v_q(M64(esp,136));
ecx=(esp+3008);
g_x1=x1;CP(0x19be5fc)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+152),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19be603:;
edx=(esp+152);
ecx=(esp+3008);
CP(0x19be616)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,152);
edi=edi-eax;
eax=(esp+136);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,72)=edi;
CP(0x19be633)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,156);
ecx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19be676;}
L19be647:;
edx=(ecx+eax);
edi=edi-ecx;
eax=(esp+136);
M32(esp,68)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,156)=edx;
CP(0x19be666)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,76)=edx;
M32(esp,152)=edx;
L19be676:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca989;}
L19be682:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca989;}
L19be68e:;
eax=M32(esi,8);
edi=(esi+24);
M32(esp,44)=eax;
ecx=edi;
eax=M8(esi,6);
M32(esp,92)=eax;
CP(0x19be6a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
eax=M32(esp,76);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19be895;}
L19be6b9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19be6ca:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,84)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
CP(0x19be6e7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
M32(esp,56)=eax;
CP(0x19be6f4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,84);
M32(esp,40)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19be713;}
L19be706:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19be71b;
L19be713:;
M32(esp,36)=0xffffffffu;
L19be71b:;
edx=M32(esp,64);
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19be732;}
L19be729:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19be735;
L19be732:;
eax=eax|0xffffffffu;
L19be735:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19be793;}
L19be744:;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19be77e;}
L19be749:;
ecx=M32(esp,44);
eax=M32(esp,44);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19be75e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be819;}
L19be771:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19be779:;
goto L19be819;
L19be77e:;
edx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x19be78e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19be7a0;
L19be793:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19be7a0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19be7a0:;
ecx=M32(esp,84);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be7b4;}
L19be7ac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19be7b4:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19be7e3;}
L19be7bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19be7e3;}
L19be7c0:;
eax=M32(esp,76);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x19be7dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,76);
esp=esp+0xcu;
L19be7e3:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19be7ff;}
L19be7eb:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19be7fa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19be815;
L19be7ff:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19be812)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19be815:;
ecx=M32(esp,84);
L19be819:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,64);
edx=edi;
ecx=ecx-M32(esp,64);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
M32(esp,304)=eax;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
CP(0x19be853)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19be85b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19be88e;}
L19be867:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=M32(esp,76);
ecx=ecx-edx;

L19be880:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19be880;}
L19be88e:;
eax=M32(esp,76);
M32(esi,8)=eax;
L19be895:;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be8be;}
L19be89d:;
eax=(esp+308);
M32(esp,308)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19be8b7)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19be9bd;
L19be8be:;
ecx=(eax-0x1u);
CP(0x19be8c6)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,80)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ca96e;}
L19be8d6:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,68)=eax;
M8(esp,27)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19be8f2:;
ecx=M32(esp,52);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
CP(0x19be902)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,36);
edx=eax;
M32(esp,32)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19be92e;}
L19be916:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19be92e;}
L19be921:;
ecx=M32(esp,16);
edx=eax;
CP(0x19be92c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19be93e;
L19be92e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19be93b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19be93e:;
ecx=M32(esp,36);
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19be952;}
L19be94a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19be952:;
edx=M32(esp,32);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,96);
M32(esp,312)=eax;
eax=(esp+312);
esp-=4;M32(esp,0)=eax;
CP(0x19be97f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19be9b9;}
L19be987:;
edi=0;
esi=eax;

L19be990:;
ecx=M32(esp,48);
CP(0x19be999)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19be990;}
L19be9b1:;
esi=M32(esp,60);
edi=M32(esp,48);
L19be9b9:;
ecx=M32(esp,80);
L19be9bd:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,68);
M32(esi,12)=eax;
CP(0x19be9d7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(esp,76);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19bebfe;}
L19be9e5:;
M32(esi,8)=eax;
esi=esi+0x14u;
M32(esp,36)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=esi;
edi=eax;
M32(esp,84)=eax;

L19bea00:;
ecx=esi;
CP(0x19bea07)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bea5f;}
L19bea12:;
eax=M32(esp,36);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,1500)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,1488)=v_lo64(x0);
CP(0x19bea3a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,60);
esi=eax;
ecx=M32(esp,16);
eax=(esp+1488);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19bea51)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
esi=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bea5f:;
eax=M32(esp,36);
edi=edi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19bea00;}
L19bea71:;
{u32 a=M32(esp,76),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,27)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19bea89:;
edi=(esi+20);
ecx=edi;
CP(0x19bea93)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 t=(esp+44);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,56)=eax;
CP(0x19beaa5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,84);
M32(esp,40)=eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19beac4;}
L19beab7:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19beacc;
L19beac4:;
M32(esp,36)=0xffffffffu;
L19beacc:;
ecx=M32(esp,44);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19beae3;}
L19beada:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19beae6;
L19beae3:;
eax=eax|0xffffffffu;
L19beae6:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19beb44;}
L19beaf5:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19beb2f;}
L19beafa:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19beb0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,100);
esp=esp+0x10u;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bebc1;}
L19beb22:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19beb2a:;
goto L19bebc1;
L19beb2f:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19beb3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19beb51;
L19beb44:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19beb51)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19beb51:;
edx=M32(esp,84);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19beb65;}
L19beb5d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19beb65:;
ecx=M32(esp,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19beb8d;}
L19beb6d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19beb8d;}
L19beb71:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
CP(0x19beb86)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,56);
esp=esp+0xcu;
L19beb8d:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19beba7;}
L19beb95:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19beba2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19bebbd;
L19beba7:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19bebba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19bebbd:;
edx=M32(esp,84);
L19bebc1:;
esi=M32(esp,40);
eax=edx;
eax=eax-M32(esp,44);
ecx=esi;
edx=edx-M32(esp,44);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,68);
M32(esp,316)=eax;
eax=(esp+316);
esp-=4;M32(esp,0)=eax;
CP(0x19bebfa)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
esi=M32(esp,60);
L19bebfe:;
ecx=(esi+20);
CP(0x19bec06)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19be327;}
L19bec24:;
edi=M32(esp,108);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19bec32:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bec87;}
L19bec3c:;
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
SG(edi);CP(0x19bec79)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19bec87:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19bec32;}
L19bec93:;
edx=M32(esp,32);
goto L19be327;
L19bec9c:;
ecx=M32(edi,16);
eax=M32(edi,20);
M32(esp,1020)=eax;
M32(esp,116)=eax;
M32(esp,1016)=ecx;
edx=M32(edi,24);
M32(esp,1024)=edx;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,56)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,96)=eax;
eax=ecx;
{u32 a=M32(esp,96),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=eax;
if((fa>fb)){goto L19bee6e;}
L19becde:;
esi=M32(esp,96);
M32(esp,80)=eax;
switch(esi){case 0:goto L19bee3f;case 1:goto L19bed59;case 2:goto L19beced;case 3:goto L19bee65;case 4:goto L19bee03;case 5:goto L19bf9be;case 6:goto L19bf8d2;case 7:goto L19bf854;case 8:goto L19bf9e1;case 9:goto L19bf989;case 10:goto L19bf65c;case 11:goto L19bfa63;case 12:goto L19bfa54;case 13:goto L19bfa3f;case 14:goto L19bfa63;case 15:goto L19c0261;case 16:goto L19c0175;case 17:goto L19c00f7;case 18:goto L19c0281;case 19:goto L19c022c;case 20:goto L19bff04;case 21:goto L19c02ff;case 22:goto L19c02f0;case 23:goto L19c02db;case 24:goto L19c02ff;case 25:goto L19c07fd;case 26:goto L19c0712;case 27:goto L19c0694;case 28:goto L19c081d;case 29:goto L19c07c8;case 30:goto L19c049c;case 31:goto L19c089b;case 32:goto L19c088c;case 33:goto L19c0877;case 34:goto L19c089b;case 35:goto L19c1557;case 36:goto L19c15d1;case 37:goto L19c15a3;case 38:goto L19c1574;case 39:case 40:goto L19c15d1;case 41:goto L19c15f8;case 42:goto L19c15d1;case 43:goto L19c1713;case 44:goto L19c15d1;case 45:goto L19c18c3;case 46:goto L19c196d;case 47:goto L19c1922;case 48:goto L19c18e6;case 49:case 50:goto L19c196d;case 51:goto L19c19a6;case 52:goto L19c196d;case 53:goto L19c1932;case 54:goto L19c1a44;case 55:goto L19c1ab5;case 56:goto L19c1a8b;case 57:goto L19c1a5c;case 58:case 59:goto L19c1ab5;case 60:goto L19c1af7;case 61:goto L19c1ab5;case 62:goto L19c1c13;case 63:goto L19c1ab5;case 64:goto L19c1de6;case 65:goto L19c1e6f;case 66:goto L19c1e28;case 67:goto L19c1e0b;case 68:case 69:goto L19c1e6f;case 70:goto L19c1ea7;case 71:goto L19c1e6f;case 72:goto L19c1e38;case 73:goto L19c6df9;case 74:goto L19c6d36;case 75:goto L19c6cdb;case 76:goto L19c6e14;case 77:goto L19c6dc0;case 78:goto L19c70fb;case 79:goto L19c702f;case 80:goto L19c6fc7;case 81:goto L19c7119;case 82:goto L19c70c3;default:BADJMP(0x19bece6,esi);}
L19beced:;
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
ecx=M32(esp,48);
esi=eax*0x5bd1e995u;
CP(0x19bed34)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
edi=M32(esp,64);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edx=ecx*0x5bd1e995u;
M32(esp,28)=edx;
goto L19bee9c;
L19bed59:;
x0=v_q(M64(esp,1016));
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,968)=v_lo64(x0);
if((fa==fb)){ecx=eax;}
eax=M32(esp,972);
M32(esp,56)=ecx;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){edx=ecx;}
ecx=M32(esp,48);
esi=edx;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi^eax;
esi=esi^edx;
M32(esp,972)=edi;
M32(esp,976)=esi;
CP(0x19bedb9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=eax;
eax=M32(esp,56);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,56);
ecx=eax*0x466f45du;
eax=esi*0x4f9ffb7u;
esi=M32(esp,60);
ecx=ecx^eax;
eax=edi*0x127409fu;
edi=M32(esp,64);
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
goto L19beeb6;
L19bee03:;
ecx=M32(esp,48);
CP(0x19bee0c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
esi=eax;
ecx=(ecx+12);
CP(0x19bee1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
goto L19beeb6;
L19bee3f:;
esi=M32(esp,60);
ecx=(esi+24);
CP(0x19bee4b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
M32(esp,28)=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,56);
goto L19beeb1;
L19bee65:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19bee75;
L19bee6e:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
L19bee75:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
esi=eax*0xc2b2ae35u;
CP(0x19bee91)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
M32(esp,28)=ecx;
L19bee9c:;
esi=M32(esp,60);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,28);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
L19beeb1:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L19beeb6:;
M32(esp,28)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bef48;}
L19beec2:;
eax=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19beeea;}
L19beed1:;
esi=eax;
M32(esp,28)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19beed1;}
L19beee6:;
esi=M32(esp,60);
L19beeea:;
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
if(((i32)fr==0)){goto L19bef3c;}
L19bef22:;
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
L19bef3c:;
M32(edi,12)=0x0u;
goto L19bef8e;
L19bef48:;
ecx=M32(edi,28);
edx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bef75;}
L19bef56:;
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
L19bef75:;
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
L19bef8e:;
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
if(((i32)fa<(i32)fb)){goto L19befe8;}
L19befc6:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19befe8;}
L19befcc:;
eax=M32(esp,136);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19befe8;}
L19befd9:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19befe5)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19befe5:;
esp=esp+0x4u;
L19befe8:;
ecx=(esi+24);
CP(0x19beff0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,16);
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,88);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,52)=ecx;
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c6633;}
L19bf012:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c6633;}
L19bf01c:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c6633;}
L19bf028:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
goto L19bcdd2;
L19bf034:;
eax=M32(esp,88);
edx=ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19bf050)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19bf06a:;
edi=M32(esp,20);
ecx=M32(esp,128);
esi=M32(edi,0);
edi=edi+0x4u;
eax=esi;
M32(esp,20)=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+16);
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
M32(esp,80)=eax;
CP(0x19bf099)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+16);
CP(0x19bf0a1)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(eax+esi*4,0);
eax=M32(esp,120);
M32(esp,124)=ecx;
eax=M32(eax,0);
M32(eax,12)=edi;
eax=M32(esp,128);
M32(esp,288)=ecx;
eax=M32(eax,12);
M32(esp,96)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,84));
ecx=M32(esp,52);
esi=(u8)eax;
M8(esp,75)=(u8)eax;
edi=esi;
eax=M32(esp,16);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x18u;
M32(esp,32)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,27)=(u8)eax;
CP(0x19bf0f3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,92)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bf11d;}
L19bf103:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bf11d;}
L19bf10e:;
ecx=M32(esp,16);
edx=eax;
CP(0x19bf119)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19bf144;
L19bf11d:;
ecx=M32(esp,16);
eax=(edi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19bf133)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
edi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19bf144:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca438;}
L19bf14c:;
edx=M32(esp,92);
eax=M8(esp,27);
ecx=M32(esp,32);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19bf16c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
CP(0x19bf1b4)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf1ce;}
L19bf1b8:;
eax=(edi+36);

L19bf1c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf1c0;}
L19bf1ce:;
eax=M32(esp,80);
esi=0;
M32(esp,80)=esi;
M32(eax,0)=edi;
M32(eax,12)=0x7u;
eax=M32(esp,124);
{u8 a=M8(eax,84),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19c65fd;}
L19bf1ef:;
edx=(edi+24);
M32(esp,108)=edx;
L19bf1f6:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bf346;}
L19bf214:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bf232;}
L19bf219:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
ecx=M32(esp,128);
eax=eax+eax;
x0=MV(ecx+eax*8,24);
goto L19bf356;
L19bf232:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(u8)ecx;
ecx=M32(esp,52);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
CP(0x19bf248)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,92)=eax;
eax=M32(esp,16);
eax=eax+0x3cu;
M32(esp,96)=eax;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf278;}
L19bf25d:;

L19bf260:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19bf278;}
L19bf265:;
if((fa==fb)){goto L19bf333;}
L19bf26b:;
ecx=(esi+16);
esi=M32(ecx,0);
M32(esp,96)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bf260;}
L19bf278:;
esi=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
M8(esp,75)=(u8)eax;
CP(0x19bf28b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f48u,0);
ecx=esi;
M32(esp,32)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19bf2a5;}
L19bf29c:;
CP(0x19bf2a1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19bf2c7;
L19bf2a5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x40u;
edx=(eax+312);
CP(0x19bf2b6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
esi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19bf2c7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca438;}
L19bf2cf:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19bf2ed)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19bf333:;
edx=M32(esp,108);
M32(edx,0)=esi;
esi=M32(esp,80);
M32(edx,12)=0xbu;
goto L19bf359;
L19bf346:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
x0=MV(eax,0);
L19bf356:;
MV(edx,0)=x0;
L19bf359:;
eax=M32(esp,124);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,80)=esi;
M32(esp,108)=edx;
eax=M8(eax,84);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19bf1f6;}
L19bf375:;
goto L19c65fd;
L19bf37a:;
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
M32(esp,48)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,36)=ecx;
ecx=(u8)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
M32(esp,64)=ecx;
M32(esp,20)=edx;
eax=M32(ecx,12);
M32(esp,60)=edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfb90;}
L19bf3ce:;
esi=M32(ecx,0);
ecx=(esi+24);
CP(0x19bf3d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19bf3e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
if((fa!=fb)){goto L19bf43f;}
L19bf40c:;
ecx=M32(esp,60);
eax=M32(esi,16);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf43f;}
L19bf417:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf43f;}
L19bf41d:;
ecx=M32(esp,64);
eax=M32(esp,48);
edi=M32(esp,16);
x0=MV(ecx,0);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=M32(esp,28);
MV(eax,0)=x0;
goto L19c0a0c;
L19bf43f:;
edi=M32(esp,64);
{u32 a=edx,b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bf64e;}
L19bf44f:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
CP(0x19bf459)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf64e;}
L19bf461:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
CP(0x19bf46b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bf64e;}
L19bf475:;
ecx=M32(esp,52);
CP(0x19bf47e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19bf489)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,64);
edi=eax;
M32(esp,32)=edi;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19bf49d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19bf4a9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19bf4b3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19bf4d0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf4e1;}
L19bf4dc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf4f4;}
L19bf4e1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf4ef;}
L19bf4e8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bf4d0;
L19bf4ef:;
edi=0x29b20e0u;
L19bf4f4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf5cd;}
L19bf4fe:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19bf506:;
esi=M32(esp,60);
L19bf50a:;
edi=M32(esp,64);
L19bf50e:;
x0=MV(edi,0);
eax=M32(esp,48);
edx=M32(esp,16);
ecx=M32(esp,36);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
MV(eax,16)=x0;
M32(edx,52)=ecx;
eax=M32(edx,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
eax=0;
L19bf533:;
M32(esp,80)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19caa17;}
L19bf540:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfab6;}
L19bf54c:;
ecx=M32(esi,12);
eax=ecx;
edx=M32(edi,0);
M32(esp,44)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bfa90;}
L19bf560:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bf731;}
L19bf569:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf841;}
L19bf572:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19bf580)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19bf58a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19bf5a6:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf5bb;}
L19bf5b2:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf65c;}
L19bf5bb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf657;}
L19bf5c6:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bf5a6;
L19bf5cd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf506;}
L19bf5d5:;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf506;}
L19bf5df:;
ecx=M32(edi,0);
ecx=ecx+0x18u;
CP(0x19bf5e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,36);
edx=eax;
eax=M32(edi,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M8(eax,5);
edi=edi&ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19bf506;}
L19bf605:;
eax=M32(edi,28);
esi=M32(esp,60);
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf50a;}
L19bf617:;
eax=M32(edi,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf50a;}
L19bf622:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf50a;}
L19bf62c:;
eax=M32(esp,64);
esi=M32(esp,28);
x0=MV(eax,0);
eax=M32(esp,48);
MV(eax,16)=x0;
x0=MV(edi,0);
MV(eax,0)=x0;
L19bf645:;
edi=M32(esp,16);
goto L19c0a0c;
L19bf64e:;
esi=M32(esp,60);
goto L19bf50e;
L19bf657:;
edi=0x29b20e0u;
L19bf65c:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf67e;}
L19bf664:;
ecx=M32(esp,44);
ecx=(ecx+24);
CP(0x19bf670)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19bf67e:;
edx=M32(esp,44);
L19bf682:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0432;}
L19bf68c:;
esi=(edx+16);
ecx=esi;
CP(0x19bf696)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0432;}
L19bf69e:;
ecx=esi;
CP(0x19bf6a5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c0432;}
L19bf6af:;
ecx=M32(esp,52);
CP(0x19bf6b8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19bf6c3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19bf6ce)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19bf6da)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bf6e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,36)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19bf706:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf71f;}
L19bf712:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfa9f;}
L19bf71f:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfa9a;}
L19bf72a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bf706;
L19bf731:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19bf841;}
L19bf751:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19bf76e;}
L19bf759:;
ecx=(edx+20);
CP(0x19bf761)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19bf65c;
L19bf76e:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19bf77c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bf657;}
L19bf787:;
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
CP(0x19bf7cb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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

L19bf810:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bf82f;}
L19bf81c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bf65c;}
L19bf82f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bf657;}
L19bf83a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bf810;
L19bf841:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bf9e1;}
L19bf84d:;
switch(eax){case 0:goto L19bf9be;case 1:goto L19bf8d2;case 2:goto L19bf854;case 3:goto L19bf9e1;case 4:goto L19bf989;case 5:goto L19bf65c;case 6:goto L19bfa63;case 7:goto L19bfa54;case 8:goto L19bfa3f;case 9:goto L19bfa63;case 10:goto L19c0261;case 11:goto L19c0175;case 12:goto L19c00f7;case 13:goto L19c0281;case 14:goto L19c022c;case 15:goto L19bff04;case 16:goto L19c02ff;case 17:goto L19c02f0;case 18:goto L19c02db;case 19:goto L19c02ff;case 20:goto L19c07fd;case 21:goto L19c0712;case 22:goto L19c0694;case 23:goto L19c081d;case 24:goto L19c07c8;case 25:goto L19c049c;case 26:goto L19c089b;case 27:goto L19c088c;case 28:goto L19c0877;case 29:goto L19c089b;case 30:goto L19c1557;case 31:goto L19c15d1;case 32:goto L19c15a3;case 33:goto L19c1574;case 34:case 35:goto L19c15d1;case 36:goto L19c15f8;case 37:goto L19c15d1;case 38:goto L19c1713;case 39:goto L19c15d1;case 40:goto L19c18c3;case 41:goto L19c196d;case 42:goto L19c1922;case 43:goto L19c18e6;case 44:case 45:goto L19c196d;case 46:goto L19c19a6;case 47:goto L19c196d;case 48:goto L19c1932;case 49:goto L19c1a44;case 50:goto L19c1ab5;case 51:goto L19c1a8b;case 52:goto L19c1a5c;case 53:case 54:goto L19c1ab5;case 55:goto L19c1af7;case 56:goto L19c1ab5;case 57:goto L19c1c13;case 58:goto L19c1ab5;case 59:goto L19c1de6;case 60:goto L19c1e6f;case 61:goto L19c1e28;case 62:goto L19c1e0b;case 63:case 64:goto L19c1e6f;case 65:goto L19c1ea7;case 66:goto L19c1e6f;case 67:goto L19c1e38;case 68:goto L19c6df9;case 69:goto L19c6d36;case 70:goto L19c6cdb;case 71:goto L19c6e14;case 72:goto L19c6dc0;case 73:goto L19c70fb;case 74:goto L19c702f;case 75:goto L19c6fc7;case 76:goto L19c7119;case 77:goto L19c70c3;default:BADJMP(0x19bf84d,eax);}
L19bf854:;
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
CP(0x19bf895)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
goto L19bfa20;
L19bf8d2:;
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
ecx=M32(esp,44);
ecx=ecx+0x18u;
M32(esp,32)=eax;
M32(esp,508)=eax;
M32(esp,512)=esi;
CP(0x19bf94c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
esi=esi*0x4f9ffb7u;
eax=M32(esp,32)*0x127409fu;
edx=0x1u;
esi=esi^eax;
eax=M32(esp,92)*0x466f45du;
esi=esi^eax;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,40)=esi;
edi=esi;
goto L19bfa20;
L19bf989:;
ecx=(edx+24);
CP(0x19bf991)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19bf9a1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19bfa20;
L19bf9be:;
ecx=(edx+24);
CP(0x19bf9c6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19bfa24;
L19bf9e1:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19bfa03)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
L19bfa20:;
esi=M32(esp,60);
L19bfa24:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfa75;}
L19bfa33:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19bfa63;}
L19bfa38:;
switch(ecx){case 0:goto L19bf65c;case 1:goto L19bfa63;case 2:goto L19bfa54;case 3:goto L19bfa3f;case 4:goto L19bfa63;case 5:goto L19c0261;case 6:goto L19c0175;case 7:goto L19c00f7;case 8:goto L19c0281;case 9:goto L19c022c;case 10:goto L19bff04;case 11:goto L19c02ff;case 12:goto L19c02f0;case 13:goto L19c02db;case 14:goto L19c02ff;case 15:goto L19c07fd;case 16:goto L19c0712;case 17:goto L19c0694;case 18:goto L19c081d;case 19:goto L19c07c8;case 20:goto L19c049c;case 21:goto L19c089b;case 22:goto L19c088c;case 23:goto L19c0877;case 24:goto L19c089b;case 25:goto L19c1557;case 26:goto L19c15d1;case 27:goto L19c15a3;case 28:goto L19c1574;case 29:case 30:goto L19c15d1;case 31:goto L19c15f8;case 32:goto L19c15d1;case 33:goto L19c1713;case 34:goto L19c15d1;case 35:goto L19c18c3;case 36:goto L19c196d;case 37:goto L19c1922;case 38:goto L19c18e6;case 39:case 40:goto L19c196d;case 41:goto L19c19a6;case 42:goto L19c196d;case 43:goto L19c1932;case 44:goto L19c1a44;case 45:goto L19c1ab5;case 46:goto L19c1a8b;case 47:goto L19c1a5c;case 48:case 49:goto L19c1ab5;case 50:goto L19c1af7;case 51:goto L19c1ab5;case 52:goto L19c1c13;case 53:goto L19c1ab5;case 54:goto L19c1de6;case 55:goto L19c1e6f;case 56:goto L19c1e28;case 57:goto L19c1e0b;case 58:case 59:goto L19c1e6f;case 60:goto L19c1ea7;case 61:goto L19c1e6f;case 62:goto L19c1e38;case 63:goto L19c6df9;case 64:goto L19c6d36;case 65:goto L19c6cdb;case 66:goto L19c6e14;case 67:goto L19c6dc0;case 68:goto L19c70fb;case 69:goto L19c702f;case 70:goto L19c6fc7;case 71:goto L19c7119;case 72:goto L19c70c3;default:BADJMP(0x19bfa38,ecx);}
L19bfa3f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bf65c;}
L19bfa52:;
goto L19bfa75;
L19bfa54:;
edx=esi;
ecx=(edi+16);
CP(0x19bfa5e)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19bfa6d;
L19bfa63:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19bfa6d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bf65c;}
L19bfa75:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfa86;}
L19bfa7f:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19bfa24;
L19bfa86:;
edi=0x29b20e0u;
goto L19bf67e;
L19bfa90:;
edi=0x29b20e0u;
goto L19bf682;
L19bfa9a:;
ecx=0x29b20e0u;
L19bfa9f:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c042a;}
L19bfaa9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0432;}
L19bfab1:;
goto L19bfb72;
L19bfab6:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bfae0;}
L19bfabb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bfad9;}
L19bfac0:;
esi=M32(esp,52);
ecx=esi;
CP(0x19bfacb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(edi,12);
edi=M32(ecx+eax*4,1496);
goto L19bfaf0;
L19bfad9:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L19bfae5;
L19bfae0:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L19bfae5:;
CP(0x19bfaea)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,52);
edi=eax;
L19bfaf0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfb63;}
L19bfaf8:;
ecx=esi;
CP(0x19bfaff)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19bfb0a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19bfb16)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bfb24)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,36)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19bfb40:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfb55;}
L19bfb4c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfb68;}
L19bfb55:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfb63;}
L19bfb5c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bfb40;
L19bfb63:;
ecx=0x29b20e0u;
L19bfb68:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caa06;}
L19bfb72:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa==fb)){goto L19c0446;}
L19bfb80:;
eax=M32(esp,80);
edi=ecx;
M32(esp,64)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19bf533;
L19bfb90:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfba6;}
L19bfb95:;
ecx=M32(ecx,0);
ecx=ecx+eax;
CP(0x19bfb9e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,40)=eax;
goto L19bfbc3;
L19bfba6:;
ecx=M32(esp,52);
CP(0x19bfbaf)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esp,64);
eax=M32(eax,12);
esi=M32(ecx+eax*4,1496);
M32(esp,40)=esi;
L19bfbc3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfd16;}
L19bfbcb:;
{u8 a=M8(esi,3),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bfc87;}
L19bfbd5:;
ecx=M32(esp,52);
CP(0x19bfbde)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1376);
CP(0x19bfbe9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+24);
M32(esp,96)=eax;
CP(0x19bfbf5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bfc03)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19bfc20:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfc35;}
L19bfc2c:;
eax=M32(esp,96);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfc48;}
L19bfc35:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfc43;}
L19bfc3c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19bfc20;
L19bfc43:;
edx=0x29b20e0u;
L19bfc48:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfc58;}
L19bfc4e:;
esi=M32(esp,40);
{u32 t=(esi+3),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19bfc87;
L19bfc58:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfc83;}
L19bfc5c:;
eax=M32(esp,64);
esi=M32(esp,28);
x0=MV(eax,0);
eax=M32(esp,48);
MV(eax,16)=x0;
x0=MV(edx,0);
MV(eax,0)=x0;
eax=M32(edi,0);
edi=M32(esp,16);
M32(edi,68)=eax;
goto L19c0a0c;
L19bfc83:;
esi=M32(esp,40);
L19bfc87:;
{u8 a=M8(esi,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19bfd16;}
L19bfc91:;
ecx=M32(esp,52);
CP(0x19bfc9a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19bfca5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19bfcb3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19bfcbd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19bfce0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfcf1;}
L19bfcec:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfd04;}
L19bfcf1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfcff;}
L19bfcf8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bfce0;
L19bfcff:;
edi=0x29b20e0u;
L19bfd04:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfdd7;}
L19bfd0e:;
eax=M32(esp,40);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19bfd16:;
esi=M32(esp,64);
eax=M32(esp,48);
ecx=M32(esp,20);
x0=MV(esi,0);
MV(eax,16)=x0;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=0;
L19bfd34:;
M32(esp,80)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19caa79;}
L19bfd41:;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c08ee;}
L19bfd4d:;
edx=M32(esi,0);
esi=M32(esp,60);
M32(esp,44)=edx;
ecx=M32(esi,12);
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c08c8;}
L19bfd65:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c0571;}
L19bfd6e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0681;}
L19bfd77:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19bfd85)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19bfd8f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19bfdb0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfdc5;}
L19bfdbc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c049c;}
L19bfdc5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0497;}
L19bfdd0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bfdb0;
L19bfdd7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfd16;}
L19bfddf:;
{u32 a=M32(edi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfd16;}
L19bfde9:;
ecx=M32(edi,0);
eax=M32(esp,36);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M8(ecx,5);
ecx=ecx+0x18u;
edi=edi&eax;
CP(0x19bfe00)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,60);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=M32(edx,28);
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfe45;}
L19bfe16:;
eax=M32(edx,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfe45;}
L19bfe1d:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfe45;}
L19bfe23:;
eax=M32(esp,64);
esi=M32(esp,28);
edi=M32(esp,16);
x0=MV(eax,0);
eax=M32(esp,48);
MV(eax,16)=x0;
x0=MV(edx,0);
MV(eax,0)=x0;
goto L19c0a0c;
L19bfe45:;
ecx=M32(esp,64);
eax=M32(esp,48);
edx=M32(esp,16);
x0=MV(ecx,0);
MV(eax,16)=x0;
M32(edx,52)=edi;
eax=M32(edx,24);
edx=M32(esp,20);
M32(eax,12)=edx;
eax=0;
L19bfe67:;
M32(esp,80)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19caa43;}
L19bfe74:;
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0352;}
L19bfe80:;
edx=M32(ecx,0);
ecx=M32(esi,12);
eax=ecx;
M32(esp,44)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c032c;}
L19bfe94:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19bffdb;}
L19bfe9d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c00e4;}
L19bfea6:;
edi=M32(esi,0);
ecx=(edx+24);
M32(esp,32)=edi;
CP(0x19bfeb4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19bfebe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,44);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19bfee0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bfef1;}
L19bfeec:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bff04;}
L19bfef1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfeff;}
L19bfef8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19bfee0;
L19bfeff:;
edi=0x29b20e0u;
L19bff04:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bff26;}
L19bff0c:;
ecx=M32(esp,44);
ecx=(ecx+24);
CP(0x19bff18)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19bff26:;
edx=M32(esp,44);
L19bff2a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0432;}
L19bff34:;
esi=(edx+16);
ecx=esi;
CP(0x19bff3e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0432;}
L19bff46:;
ecx=esi;
CP(0x19bff4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c0432;}
L19bff57:;
ecx=M32(esp,52);
CP(0x19bff60)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19bff6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19bff76)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19bff82)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19bff90)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,36)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19bffb0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19bffc9;}
L19bffbc:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c033b;}
L19bffc9:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0336;}
L19bffd4:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19bffb0;
L19bffdb:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c00e4;}
L19bfffb:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c0018;}
L19c0003:;
ecx=(edx+20);
CP(0x19c000b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19bff04;
L19c0018:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19c0026)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19bfeff;}
L19c0031:;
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
CP(0x19c0075)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
L19c00b3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c00d2;}
L19c00bf:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bff04;}
L19c00d2:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19bfeff;}
L19c00dd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c00b3;
L19c00e4:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c0281;}
L19c00f0:;
switch(eax){case 0:goto L19c0261;case 1:goto L19c0175;case 2:goto L19c00f7;case 3:goto L19c0281;case 4:goto L19c022c;case 5:goto L19bff04;case 6:goto L19c02ff;case 7:goto L19c02f0;case 8:goto L19c02db;case 9:goto L19c02ff;case 10:goto L19c07fd;case 11:goto L19c0712;case 12:goto L19c0694;case 13:goto L19c081d;case 14:goto L19c07c8;case 15:goto L19c049c;case 16:goto L19c089b;case 17:goto L19c088c;case 18:goto L19c0877;case 19:goto L19c089b;case 20:goto L19c1557;case 21:goto L19c15d1;case 22:goto L19c15a3;case 23:goto L19c1574;case 24:case 25:goto L19c15d1;case 26:goto L19c15f8;case 27:goto L19c15d1;case 28:goto L19c1713;case 29:goto L19c15d1;case 30:goto L19c18c3;case 31:goto L19c196d;case 32:goto L19c1922;case 33:goto L19c18e6;case 34:case 35:goto L19c196d;case 36:goto L19c19a6;case 37:goto L19c196d;case 38:goto L19c1932;case 39:goto L19c1a44;case 40:goto L19c1ab5;case 41:goto L19c1a8b;case 42:goto L19c1a5c;case 43:case 44:goto L19c1ab5;case 45:goto L19c1af7;case 46:goto L19c1ab5;case 47:goto L19c1c13;case 48:goto L19c1ab5;case 49:goto L19c1de6;case 50:goto L19c1e6f;case 51:goto L19c1e28;case 52:goto L19c1e0b;case 53:case 54:goto L19c1e6f;case 55:goto L19c1ea7;case 56:goto L19c1e6f;case 57:goto L19c1e38;case 58:goto L19c6df9;case 59:goto L19c6d36;case 60:goto L19c6cdb;case 61:goto L19c6e14;case 62:goto L19c6dc0;case 63:goto L19c70fb;case 64:goto L19c702f;case 65:goto L19c6fc7;case 66:goto L19c7119;case 67:goto L19c70c3;default:BADJMP(0x19c00f0,eax);}
L19c00f7:;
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
CP(0x19c0138)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
goto L19c02c0;
L19c0175:;
x0=v_q(M64(esi,0));
ecx=0;
edi=M32(esi,8);
M64(esp,516)=v_lo64(x0);
eax=M32(esp,516);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(esp,520);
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
M32(esp,516)=edx;
ecx=M32(esp,44);
ecx=ecx+0x18u;
M32(esp,32)=eax;
M32(esp,520)=eax;
M32(esp,524)=esi;
CP(0x19c01ef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
esi=esi*0x4f9ffb7u;
eax=M32(esp,32)*0x127409fu;
edx=0x1u;
esi=esi^eax;
eax=M32(esp,92)*0x466f45du;
esi=esi^eax;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,40)=esi;
edi=esi;
goto L19c02c0;
L19c022c:;
ecx=(edx+24);
CP(0x19c0234)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19c0244)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19c02c0;
L19c0261:;
ecx=(edx+24);
CP(0x19c0269)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19c02c4;
L19c0281:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19c02a3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
L19c02c0:;
esi=M32(esp,60);
L19c02c4:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0311;}
L19c02cf:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c02ff;}
L19c02d4:;
switch(ecx){case 0:goto L19bff04;case 1:goto L19c02ff;case 2:goto L19c02f0;case 3:goto L19c02db;case 4:goto L19c02ff;case 5:goto L19c07fd;case 6:goto L19c0712;case 7:goto L19c0694;case 8:goto L19c081d;case 9:goto L19c07c8;case 10:goto L19c049c;case 11:goto L19c089b;case 12:goto L19c088c;case 13:goto L19c0877;case 14:goto L19c089b;case 15:goto L19c1557;case 16:goto L19c15d1;case 17:goto L19c15a3;case 18:goto L19c1574;case 19:case 20:goto L19c15d1;case 21:goto L19c15f8;case 22:goto L19c15d1;case 23:goto L19c1713;case 24:goto L19c15d1;case 25:goto L19c18c3;case 26:goto L19c196d;case 27:goto L19c1922;case 28:goto L19c18e6;case 29:case 30:goto L19c196d;case 31:goto L19c19a6;case 32:goto L19c196d;case 33:goto L19c1932;case 34:goto L19c1a44;case 35:goto L19c1ab5;case 36:goto L19c1a8b;case 37:goto L19c1a5c;case 38:case 39:goto L19c1ab5;case 40:goto L19c1af7;case 41:goto L19c1ab5;case 42:goto L19c1c13;case 43:goto L19c1ab5;case 44:goto L19c1de6;case 45:goto L19c1e6f;case 46:goto L19c1e28;case 47:goto L19c1e0b;case 48:case 49:goto L19c1e6f;case 50:goto L19c1ea7;case 51:goto L19c1e6f;case 52:goto L19c1e38;case 53:goto L19c6df9;case 54:goto L19c6d36;case 55:goto L19c6cdb;case 56:goto L19c6e14;case 57:goto L19c6dc0;case 58:goto L19c70fb;case 59:goto L19c702f;case 60:goto L19c6fc7;case 61:goto L19c7119;case 62:goto L19c70c3;default:BADJMP(0x19c02d4,ecx);}
L19c02db:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19bff04;}
L19c02ee:;
goto L19c0311;
L19c02f0:;
edx=esi;
ecx=(edi+16);
CP(0x19c02fa)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19c0309;
L19c02ff:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19c0309:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19bff04;}
L19c0311:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0322;}
L19c031b:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19c02c4;
L19c0322:;
edi=0x29b20e0u;
goto L19bff26;
L19c032c:;
edi=0x29b20e0u;
goto L19bff2a;
L19c0336:;
ecx=0x29b20e0u;
L19c033b:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c042a;}
L19c0345:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0432;}
L19c034d:;
goto L19c0412;
L19c0352:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c0380;}
L19c0357:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c0379;}
L19c035c:;
esi=M32(esp,52);
ecx=esi;
CP(0x19c0367)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esp,64);
eax=M32(eax,12);
edi=M32(ecx+eax*4,1496);
goto L19c0390;
L19c0379:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
goto L19c0385;
L19c0380:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
L19c0385:;
CP(0x19c038a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,52);
edi=eax;
L19c0390:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0403;}
L19c0398:;
ecx=esi;
CP(0x19c039f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19c03aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19c03b6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19c03c4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,36)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L19c03e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c03f5;}
L19c03ec:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c0408;}
L19c03f5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0403;}
L19c03fc:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19c03e0;
L19c0403:;
ecx=0x29b20e0u;
L19c0408:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caa32;}
L19c0412:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa==fb)){goto L19c0446;}
L19c041c:;
eax=M32(esp,80);
M32(esp,64)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19bfe67;
L19c042a:;
eax=M32(esp,108);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19c0432:;
x0=MV(edi,0);
eax=M32(esp,48);
esi=M32(esp,60);
edi=M32(esp,16);
MV(eax,0)=x0;
goto L19c045e;
L19c0446:;
edi=M32(esp,16);
edx=M32(esp,48);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c045b)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19c045e:;
eax=M32(esp,20);
ecx=M8(edi,52);
edx=M32(edi,28);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax-0x8u,0);
eax=eax&0xffffffu;
M32(esp,28)=edx;
ecx=ecx|eax;
eax=M32(esp,20);
M32(eax-0x8u,0)=ecx;
eax=M32(esp,88);
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca9f8;}
L19c0490:;
esi=edx;
goto L19c0a0c;
L19c0497:;
edi=0x29b20e0u;
L19c049c:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c04be;}
L19c04a4:;
ecx=M32(esp,44);
ecx=(ecx+24);
CP(0x19c04b0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L19c04be:;
edx=M32(esp,44);
L19c04c2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c09ca;}
L19c04cc:;
esi=(edx+16);
ecx=esi;
CP(0x19c04d6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c09ca;}
L19c04de:;
ecx=esi;
CP(0x19c04e5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c09ca;}
L19c04ef:;
ecx=M32(esp,52);
CP(0x19c04f8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19c0503)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19c050e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,108)=eax;
ecx=(eax+24);
CP(0x19c051a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19c0528)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
M32(esp,36)=eax;
edx=0x1u;
eax=M32(esp,108);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19c0546:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c055f;}
L19c0552:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c08d7;}
L19c055f:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c08d2;}
L19c056a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19c0546;
L19c0571:;
edi=S_tt(MD(esi,0));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
M64(esp,112)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c0681;}
L19c0591:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c05ae;}
L19c0599:;
ecx=(edx+20);
CP(0x19c05a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
edi=edi+eax;
goto L19c049c;
L19c05ae:;
eax=(edx+24);
ecx=eax;
M32(esp,32)=eax;
CP(0x19c05bc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c0497;}
L19c05c7:;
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
CP(0x19c060b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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

L19c0650:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c066f;}
L19c065c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19c049c;}
L19c066f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0497;}
L19c067a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c0650;
L19c0681:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c081d;}
L19c068d:;
switch(eax){case 0:goto L19c07fd;case 1:goto L19c0712;case 2:goto L19c0694;case 3:goto L19c081d;case 4:goto L19c07c8;case 5:goto L19c049c;case 6:goto L19c089b;case 7:goto L19c088c;case 8:goto L19c0877;case 9:goto L19c089b;case 10:goto L19c1557;case 11:goto L19c15d1;case 12:goto L19c15a3;case 13:goto L19c1574;case 14:case 15:goto L19c15d1;case 16:goto L19c15f8;case 17:goto L19c15d1;case 18:goto L19c1713;case 19:goto L19c15d1;case 20:goto L19c18c3;case 21:goto L19c196d;case 22:goto L19c1922;case 23:goto L19c18e6;case 24:case 25:goto L19c196d;case 26:goto L19c19a6;case 27:goto L19c196d;case 28:goto L19c1932;case 29:goto L19c1a44;case 30:goto L19c1ab5;case 31:goto L19c1a8b;case 32:goto L19c1a5c;case 33:case 34:goto L19c1ab5;case 35:goto L19c1af7;case 36:goto L19c1ab5;case 37:goto L19c1c13;case 38:goto L19c1ab5;case 39:goto L19c1de6;case 40:goto L19c1e6f;case 41:goto L19c1e28;case 42:goto L19c1e0b;case 43:case 44:goto L19c1e6f;case 45:goto L19c1ea7;case 46:goto L19c1e6f;case 47:goto L19c1e38;case 48:goto L19c6df9;case 49:goto L19c6d36;case 50:goto L19c6cdb;case 51:goto L19c6e14;case 52:goto L19c6dc0;case 53:goto L19c70fb;case 54:goto L19c702f;case 55:goto L19c6fc7;case 56:goto L19c7119;case 57:goto L19c70c3;default:BADJMP(0x19c068d,eax);}
L19c0694:;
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
CP(0x19c06d5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
goto L19c085c;
L19c0712:;
x0=v_q(M64(esi,0));
eax=0;
edi=M32(esi,8);
M64(esp,528)=v_lo64(x0);
edx=M32(esp,528);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,532);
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
M32(esp,528)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,536)=esi;
ecx=M32(esp,44);
ecx=ecx+0x18u;
M32(esp,92)=eax;
M32(esp,532)=eax;
CP(0x19c078b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
esi=esi*0x4f9ffb7u;
eax=M32(esp,32)*0x466f45du;
edx=0x1u;
esi=esi^eax;
eax=M32(esp,92)*0x127409fu;
esi=esi^eax;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(esp,40)=esi;
edi=esi;
goto L19c085c;
L19c07c8:;
ecx=(edx+24);
CP(0x19c07d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,60);
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x19c07e0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L19c085c;
L19c07fd:;
ecx=(edx+24);
CP(0x19c0805)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L19c0860;
L19c081d:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
CP(0x19c083f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,44);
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
L19c085c:;
esi=M32(esp,60);
L19c0860:;
ecx=M32(edi,28);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c08ad;}
L19c086b:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c089b;}
L19c0870:;
switch(ecx){case 0:goto L19c049c;case 1:goto L19c089b;case 2:goto L19c088c;case 3:goto L19c0877;case 4:goto L19c089b;case 5:goto L19c1557;case 6:goto L19c15d1;case 7:goto L19c15a3;case 8:goto L19c1574;case 9:case 10:goto L19c15d1;case 11:goto L19c15f8;case 12:goto L19c15d1;case 13:goto L19c1713;case 14:goto L19c15d1;case 15:goto L19c18c3;case 16:goto L19c196d;case 17:goto L19c1922;case 18:goto L19c18e6;case 19:case 20:goto L19c196d;case 21:goto L19c19a6;case 22:goto L19c196d;case 23:goto L19c1932;case 24:goto L19c1a44;case 25:goto L19c1ab5;case 26:goto L19c1a8b;case 27:goto L19c1a5c;case 28:case 29:goto L19c1ab5;case 30:goto L19c1af7;case 31:goto L19c1ab5;case 32:goto L19c1c13;case 33:goto L19c1ab5;case 34:goto L19c1de6;case 35:goto L19c1e6f;case 36:goto L19c1e28;case 37:goto L19c1e0b;case 38:case 39:goto L19c1e6f;case 40:goto L19c1ea7;case 41:goto L19c1e6f;case 42:goto L19c1e38;case 43:goto L19c6df9;case 44:goto L19c6d36;case 45:goto L19c6cdb;case 46:goto L19c6e14;case 47:goto L19c6dc0;case 48:goto L19c70fb;case 49:goto L19c702f;case 50:goto L19c6fc7;case 51:goto L19c7119;case 52:goto L19c70c3;default:BADJMP(0x19c0870,ecx);}
L19c0877:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19c049c;}
L19c088a:;
goto L19c08ad;
L19c088c:;
edx=esi;
ecx=(edi+16);
CP(0x19c0896)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19c08a5;
L19c089b:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19c08a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c049c;}
L19c08ad:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c08be;}
L19c08b7:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19c0860;
L19c08be:;
edi=0x29b20e0u;
goto L19c04be;
L19c08c8:;
edi=0x29b20e0u;
goto L19c04c2;
L19c08d2:;
ecx=0x29b20e0u;
L19c08d7:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c09c2;}
L19c08e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c09ca;}
L19c08e9:;
goto L19c09ac;
L19c08ee:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c0916;}
L19c08f3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c090f;}
L19c08f8:;
ecx=M32(esp,52);
CP(0x19c0901)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=M32(esi,12);
edi=M32(ecx+eax*4,1496);
goto L19c0922;
L19c090f:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c091b;
L19c0916:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c091b:;
CP(0x19c0920)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L19c0922:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c099d;}
L19c092a:;
ecx=M32(esp,52);
CP(0x19c0933)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x19c093e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(esp,96)=eax;
CP(0x19c094a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
esi=eax;
ecx=ecx+0xcu;
CP(0x19c0958)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,36)=eax;
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L19c0970:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0985;}
L19c097c:;
eax=M32(esp,96);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c0993;}
L19c0985:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0999;}
L19c098c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19c0970;
L19c0993:;
esi=M32(esp,64);
goto L19c09a2;
L19c0999:;
esi=M32(esp,64);
L19c099d:;
ecx=0x29b20e0u;
L19c09a2:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caa6a;}
L19c09ac:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c09da;}
L19c09b2:;
eax=M32(esp,80);
esi=ecx;
M32(esp,64)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19bfd34;
L19c09c2:;
eax=M32(esp,108);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L19c09ca:;
x0=MV(edi,0);
eax=M32(esp,48);
edi=M32(esp,60);
MV(eax,0)=x0;
goto L19c09f4;
L19c09da:;
edi=M32(esp,60);
edx=M32(esp,48);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c09f1)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19c09f4:;
ecx=M32(esp,16);
eax=M32(esp,88);
esi=M32(ecx,28);
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caa5e;}
L19c0a0a:;
edi=ecx;
L19c0a0c:;
ecx=(edi+20);
CP(0x19c0a14)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0a44;}
L19c0a1e:;
eax=M32(edi,24);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(edi,24);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c0a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c760b;}
L19c0a44:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(esp,20)=edi;
eax=ecx;
M32(esp,32)=esi;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,44)=ecx;
ecx=M32(esp,16);
eax=(u8)eax;
edx=M32(ecx,12);
M32(esp,76)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0a8c;}
L19c0a81:;
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(esp,76)=edx;
L19c0a8c:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c0aae;}
L19c0a92:;
eax=M32(ecx,24);
edx=esi;
M32(eax,12)=edi;
CP(0x19c0a9f)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,76);
ecx=M32(esp,16);
edx=edx+0x10u;
M32(esp,76)=edx;
L19c0aae:;
eax=M32(esi,0);
M32(esp,48)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
eax=M32(ecx,24);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c0d08;}
L19c0ac6:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cacd3;}
L19c0ad4:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c0b45;}
L19c0ae2:;
ecx=ecx+0x24u;
M32(esp,68)=0x57e4u;
edx=0x57e4u;
M32(esp,56)=ecx;
M32(esp,80)=edx;
edi=(eax+eax*2);
edx=M32(esp,16);
esi=0x83d60u;
ecx=M32(ecx,0);
M32(esp,84)=ecx;
M32(esp,40)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
ecx=M32(esp,52);
M8(esp,27)=(u8)edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c0b22)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
M32(esp,36)=ecx;
L19c0b28:;
edx=edx|0xffffffffu;
L19c0b2b:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c0bcf;}
L19c0b39:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19c0bd2;
L19c0b45:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,68)=ecx;
edx=(esi+36);
M32(esp,56)=edx;
edx=M32(edx,0);
M32(esp,84)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,80)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c0b7e:;
esi=(ecx+ecx*2);
ecx=M32(esp,52);
edi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c0b93)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=(esi-0x1u);
M32(esp,36)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c0b28;}
L19c0ba3:;
eax=M32(esp,68);
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,68)=eax;
eax=M32(esp,56);
M32(esp,56)=eax;
eax=M32(esp,84);
M32(esp,84)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19c0b2b;
L19c0bcf:;
eax=eax|0xffffffffu;
L19c0bd2:;
M32(esp,96)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c0c1c;}
L19c0bda:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19c0c08;}
L19c0be2:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c0bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c0c84;}
L19c0bfb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c0c03:;
goto L19c0c84;
L19c0c08:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c0c11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,88)=ecx;
goto L19c0c2b;
L19c0c1c:;
ecx=M32(esp,16);
CP(0x19c0c25)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,88)=eax;
L19c0c2b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c0c37;}
L19c0c2f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c0c37:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0c54;}
L19c0c3b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0c54;}
L19c0c3f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19c0c51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19c0c54:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c0c6e;}
L19c0c5c:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c0c69)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c0c84;
L19c0c6e:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c0c81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c0c84:;
ecx=M32(esp,36);
eax=esi;
eax=eax-edi;
esi=esi-edi;
edi=M32(esp,56);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
esi=M32(esp,88);
eax=M32(esp,68);
M32(edi,0)=esi;
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,84);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,80);
esi=M32(esp,120);
ecx=(eax+eax*2);
M32(esi,0)=edx;
eax=M32(edi,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19caa94;}
L19c0cf9:;
edi=(edx+24);
ecx=esi;
edx=M32(esp,76);
esi=M32(esp,32);
goto L19c0d0f;
L19c0d08:;
ecx=M32(esp,120);
edi=(eax+24);
L19c0d0f:;
eax=edi;
M32(esp,88)=edi;
M32(ecx,0)=eax;
ecx=(esi+16);
M32(edi,4)=esi;
esi=M32(esp,48);
M32(edi,0)=ecx;
eax=M8(esi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(esp,44);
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
if(((i32)fa>(i32)fb)){goto L19c1202;}
L19c0d64:;
edi=M32(esp,16);
edi=edi+0x28u;
ecx=edi;
CP(0x19c0d72)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c0fb6;}
L19c0d7c:;
CP(0x19c0d81)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,16);
eax=eax+eax;
M32(esp,32)=eax;
esi=M32(edx,16);
edi=(eax+5);
M32(esp,256)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c0daa:;
ecx=(edx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c0db5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,56)=eax;
CP(0x19c0dd0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c0ded;}
L19c0de0:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19c0df5;
L19c0ded:;
M32(esp,36)=0xffffffffu;
L19c0df5:;
ecx=M32(esp,40);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c0e0c;}
L19c0e03:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c0e0f;
L19c0e0c:;
eax=eax|0xffffffffu;
L19c0e0f:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19c0e5c;}
L19c0e1a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19c0e48;}
L19c0e22:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c0e2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c0ed0;}
L19c0e3b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c0e43:;
goto L19c0ed0;
L19c0e48:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c0e51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,36)=edx;
goto L19c0e6f;
L19c0e5c:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19c0e69)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,36)=eax;
L19c0e6f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c0e7b;}
L19c0e73:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c0e7b:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0ea0;}
L19c0e83:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c0ea0;}
L19c0e87:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c0e99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19c0ea0:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c0eba;}
L19c0ea8:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c0eb5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c0ed0;
L19c0eba:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c0ecd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c0ed0:;
edx=M32(esp,80);
eax=edi;
eax=eax-M32(esp,40);
ecx=M32(esp,16);
edi=edi-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,36);
M32(ecx-0x18u,0)=edi;
CP(0x19c0f00)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c0f26;}
L19c0f09:;
ecx=eax;
edx=(edi+12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
L19c0f13:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c0f13;}
L19c0f26:;
ecx=M32(esp,16);
eax=(esp+256);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c0f3a)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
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
if(((i32)fr==0)){goto L19c0f75;}
L19c0f5f:;

L19c0f60:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c0f60;}
L19c0f75:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c11f0;}
L19c0f81:;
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
if((fa<=fb)){goto L19c0f81;}
L19c0fb1:;
goto L19c11f0;
L19c0fb6:;
CP(0x19c0fbb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,32)=eax;
esi=M32(ecx,16);
edi=(eax+5);
M32(esp,260)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c0fe4:;
ecx=(ecx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c0fef)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,56)=eax;
CP(0x19c100a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(edi-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c1027;}
L19c101a:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19c102f;
L19c1027:;
M32(esp,36)=0xffffffffu;
L19c102f:;
ecx=M32(esp,40);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c1046;}
L19c103d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c1049;
L19c1046:;
eax=eax|0xffffffffu;
L19c1049:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19c1096;}
L19c1054:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19c1082;}
L19c105c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c1066)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c110a;}
L19c1075:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c107d:;
goto L19c110a;
L19c1082:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c108b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,36)=edx;
goto L19c10a9;
L19c1096:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19c10a3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,36)=eax;
L19c10a9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c10b5;}
L19c10ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c10b5:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c10da;}
L19c10bd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c10da;}
L19c10c1:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c10d3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L19c10da:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c10f4;}
L19c10e2:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c10ef)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c110a;
L19c10f4:;
eax=M32(esp,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c1107)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c110a:;
edx=M32(esp,80);
eax=edi;
eax=eax-M32(esp,40);
ecx=M32(esp,16);
edi=edi-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,36);
M32(ecx-0x18u,0)=edi;
CP(0x19c113a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,260);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c1163;}
L19c1143:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edi;

L19c1150:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,260);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c1150;}
L19c1163:;
ecx=M32(esp,16);
eax=(esp+260);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c1177)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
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
if(((i32)fr==0)){goto L19c11b5;}
L19c119c:;

L19c11a0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c11a0;}
L19c11b5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c11f0;}
L19c11bd:;

L19c11c0:;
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
if((fa<=fb)){goto L19c11c0;}
L19c11f0:;
eax=M32(edx,28);
edi=M32(esp,88);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19c1202:;
eax=M32(esp,48);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+16);
if((fa!=fb)){goto L19c128e;}
L19c1213:;
CP(0x19c1218)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,16);
edx=M8(esi,85);
ecx=M32(eax,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,28);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c123e;}
L19c122f:;

L19c1230:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c1230;}
L19c123e:;
{u8 a=M8(esi,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1247;}
L19c1244:;
ecx=M32(edi,8);
L19c1247:;
M32(eax,12)=ecx;
ecx=(esi+32);
CP(0x19c1252)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edi=eax;
ecx=(esi+12);
eax=M32(esp,48);
M32(esp,128)=eax;
eax=M32(esp,16);
M32(esp,20)=edi;
eax=M32(eax,28);
M32(esp,28)=eax;
CP(0x19c1276)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M32(esp,132)=eax;
goto L19b4712;
L19c128e:;
CP(0x19c1293)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x19c129a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c7615;}
L19c12a7:;
ecx=M32(edi,24);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(ecx,4);
eax=(ecx-0x18u);
ecx=M32(esp,44);
M32(esp,92)=eax;
eax=M32(edi,12);
edi=eax;
edi=edi-esi;
M32(esp,32)=eax;
esi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c12f1;}
L19c12cc:;

L19c12d0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c12ed;}
L19c12d4:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,32);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c12d0;}
L19c12ed:;
ecx=M32(esp,44);
L19c12f1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c1304;}
L19c12f5:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19c12f5;}
L19c1304:;
esi=M32(esp,120);
eax=M32(esp,92);
edi=M32(esp,16);
M32(esi,0)=eax;
esi=M32(eax,0);
M32(esp,28)=esi;
M32(edi,28)=esi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1323;}
L19c1320:;
edx=M32(eax,8);
L19c1323:;
ecx=M32(esp,52);
M32(edi,12)=edx;
edx=edi;
edi=M32(esp,20);
goto L19b4712;
L19c1335:;
ecx=edi;
CP(0x19c133c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1372;}
L19c1346:;
esi=M32(esp,120);
edx=M32(esp,20);
edi=M32(esp,16);
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(eax,12)=edx;
eax=M32(esi,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c1362)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c760b;}
L19c1372:;
eax=M32(esp,20);
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(u8)eax;
eax=(u8)ecx;
ecx=M32(esp,120);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=M32(ecx,0);
M32(esp,92)=esi;
edx=M32(esi,4);
ecx=(esi-0x18u);
M32(esp,32)=ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c13ae;}
L19c13a5:;
eax=M32(esp,16);
eax=M32(eax,12);
goto L19c13b3;
L19c13ae:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
L19c13b3:;
esi=M32(esi,16);
M32(esp,96)=eax;
M32(esp,80)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c13ff;}
L19c13c2:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c13df;}
L19c13c6:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,96);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c13c2;}
L19c13df:;
ecx=M32(esp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c13ff;}
L19c13e7:;

L19c13f0:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19c13f0;}
L19c13ff:;
{u32 a=M32(esp,80),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,120);
edi=M32(esp,16);
M32(eax,0)=ecx;
eax=M32(ecx,0);
M32(edi,28)=eax;
eax=edx;
if((fa==fb)){goto L19c141a;}
L19c1417:;
eax=M32(ecx,8);
L19c141a:;
esi=M32(esp,92);
M32(edi,12)=eax;
{u8 a=M8(esi,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ca426;}
L19c142b:;
eax=M32(ecx,4);
eax=M32(eax,0);
M32(esp,128)=eax;
ecx=(eax+16);
CP(0x19c143f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esi-0xcu,0);
esi=M32(edi,28);
M32(esp,20)=ecx;
ecx=(eax+12);
M32(esp,28)=esi;
CP(0x19c1455)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
ecx=M32(esp,52);
edx=edi;
edi=M32(esp,20);
M32(esp,132)=eax;
goto L19b4712;
L19c146b:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
edx=M32(esi+eax*8,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c14a8;}
L19c1483:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c148e;}
L19c1488:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c14a8;}
L19c148e:;
edx=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
ecx=M32(esp,52);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b4712;
L19c14a8:;
edx=M32(esp,16);
ecx=0;
edi=(edi+ecx*4);
ecx=M32(esp,52);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b4712;
L19c14c1:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
edx=M32(esi+eax*8,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c14fd;}
L19c14d9:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c14e4;}
L19c14de:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c14fd;}
L19c14e4:;
edx=M32(esp,16);
ecx=0;
edi=(edi+ecx*4);
ecx=M32(esp,52);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b4712;
L19c14fd:;
edx=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
ecx=M32(esp,52);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b4712;
L19c1517:;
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
M32(esp,76)=edi;
M32(esp,64)=eax;
M32(esp,48)=ecx;
edx=M32(eax,12);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1a44;}
L19c1550:;
switch(edx){case 0:goto L19c1557;case 1:goto L19c15d1;case 2:goto L19c15a3;case 3:goto L19c1574;case 4:case 5:goto L19c15d1;case 6:goto L19c15f8;case 7:goto L19c15d1;case 8:goto L19c1713;case 9:goto L19c15d1;case 10:goto L19c18c3;case 11:goto L19c196d;case 12:goto L19c1922;case 13:goto L19c18e6;case 14:case 15:goto L19c196d;case 16:goto L19c19a6;case 17:goto L19c196d;case 18:goto L19c1932;case 19:goto L19c1a44;case 20:goto L19c1ab5;case 21:goto L19c1a8b;case 22:goto L19c1a5c;case 23:case 24:goto L19c1ab5;case 25:goto L19c1af7;case 26:goto L19c1ab5;case 27:goto L19c1c13;case 28:goto L19c1ab5;case 29:goto L19c1de6;case 30:goto L19c1e6f;case 31:goto L19c1e28;case 32:goto L19c1e0b;case 33:case 34:goto L19c1e6f;case 35:goto L19c1ea7;case 36:goto L19c1e6f;case 37:goto L19c1e38;case 38:goto L19c6df9;case 39:goto L19c6d36;case 40:goto L19c6cdb;case 41:goto L19c6e14;case 42:goto L19c6dc0;case 43:goto L19c70fb;case 44:goto L19c702f;case 45:goto L19c6fc7;case 46:goto L19c7119;case 47:goto L19c70c3;default:BADJMP(0x19c1550,edx);}
L19c1557:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1574:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c1ad8;}
L19c1586:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c15a3:;
edx=ecx;
ecx=eax;
CP(0x19c15ac)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c1ad8;}
L19c15b4:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c15d1:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1ad8;}
L19c15db:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c15f8:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19c1602)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19c1612)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c189f;}
L19c161a:;
esi=M32(esp,64);
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c1628)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c16e4;}
L19c1630:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c163a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19c16e4;}
L19c1644:;
ecx=M32(esp,52);
CP(0x19c164d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19c1658)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x10u;
M32(esp,32)=edi;
CP(0x19c1668)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c1674)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c167e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c16a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c16b1;}
L19c16ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c16c4;}
L19c16b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c16bf;}
L19c16b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c16a0;
L19c16bf:;
edi=0x29b20e0u;
L19c16c4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c16d4;}
L19c16ca:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c16dc;
L19c16d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c189b;}
L19c16dc:;
esi=M32(esp,64);
edi=M32(esp,76);
L19c16e4:;
edx=M32(esp,48);
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1d9b;}
L19c16f2:;
eax=M32(esp,20);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1713:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c171d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c172d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c189f;}
L19c1735:;
esi=M32(esp,64);
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c1743)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c16e4;}
L19c1747:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c1751)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19c16e4;}
L19c1757:;
ecx=M32(esp,52);
CP(0x19c1760)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19c176b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x8u;
M32(esp,32)=edi;
CP(0x19c177b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c1787)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c1791)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c17b0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c17c1;}
L19c17bc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c17d4;}
L19c17c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c17cf;}
L19c17c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c17b0;
L19c17cf:;
edi=0x29b20e0u;
L19c17d4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c17e7;}
L19c17da:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c16dc;
L19c17e7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c16dc;}
L19c17ef:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c189b;}
L19c17f9:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c189b;}
L19c1805:;
x0=MV(edi,0);
eax=M32(esp,16);
ecx=M32(esp,64);
edx=M32(esp,48);
edi=M32(esp,20);
eax=M32(eax,12);
esi=eax;
esi=esi-M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,20);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=0x2u;
MV(eax,32)=x0;
eax=eax+0x30u;
M32(ecx,12)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19c1850)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esi=esi+esi;
esp=esp+0x4u;
ecx=M32(edx,28);
M32(esp,28)=ecx;
eax=M32(ecx+esi*8,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1888;}
L19c1868:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1873;}
L19c186d:;
{u32 a=M32(ecx+esi*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1888;}
L19c1873:;
eax=M32(esp,76);
esi=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c1888:;
eax=0x1u;
esi=ecx;
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c189b:;
edi=M32(esp,76);
L19c189f:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esp,64);
ecx=M32(eax,12);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c196d;}
L19c18bc:;
switch(ecx){case 0:goto L19c18c3;case 1:goto L19c196d;case 2:goto L19c1922;case 3:goto L19c18e6;case 4:case 5:goto L19c196d;case 6:goto L19c19a6;case 7:goto L19c196d;case 8:goto L19c1932;case 9:goto L19c1a44;case 10:goto L19c1ab5;case 11:goto L19c1a8b;case 12:goto L19c1a5c;case 13:case 14:goto L19c1ab5;case 15:goto L19c1af7;case 16:goto L19c1ab5;case 17:goto L19c1c13;case 18:goto L19c1ab5;case 19:goto L19c1de6;case 20:goto L19c1e6f;case 21:goto L19c1e28;case 22:goto L19c1e0b;case 23:case 24:goto L19c1e6f;case 25:goto L19c1ea7;case 26:goto L19c1e6f;case 27:goto L19c1e38;case 28:goto L19c6df9;case 29:goto L19c6d36;case 30:goto L19c6cdb;case 31:goto L19c6e14;case 32:goto L19c6dc0;case 33:goto L19c70fb;case 34:goto L19c702f;case 35:goto L19c6fc7;case 36:goto L19c7119;case 37:goto L19c70c3;default:BADJMP(0x19c18bc,ecx);}
L19c18c3:;
eax=M32(esp,20);
edx=M32(esp,16);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=M32(edx,28);
ecx=(edx+20);
eax=(eax+edi*4);
M32(esp,28)=esi;
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c18e6:;
edx=M32(esp,48);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c191b;}
L19c18fc:;
eax=M32(esp,20);
ecx=(edx+20);
esi=M32(edx,28);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(esp,28)=esi;
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c191b:;
ecx=0;
goto L19c197e;
L19c1922:;
edx=M32(esp,48);
ecx=eax;
CP(0x19c192d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19c197a;
L19c1932:;
eax=M32(esp,48);
ecx=M32(eax,0);
ecx=ecx+0x8u;
CP(0x19c1940)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
L19c194b:;
CP(0x19c1950)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
edx=eax;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=esi;
CP(0x19c195e)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c19c1;}
L19c1969:;
eax=M32(esp,64);
L19c196d:;
edx=M32(esp,48);
ecx=0;
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19c197a:;
edx=M32(esp,16);
L19c197e:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1df1;}
L19c198e:;
eax=M32(esp,20);
ecx=(edx+20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c19a6:;
eax=M32(esp,48);
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19c19b4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,64);
ecx=M32(eax,0);
ecx=ecx+0x10u;
goto L19c194b;
L19c19c1:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
ecx=eax;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c19d8)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c191b;}
L19c19ed:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c19fb;}
L19c19f2:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c191b;}
L19c19fb:;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19c198e;
L19c1a04:;
eax=M32(esp,20);
edi=M32(eax,0);
eax=eax+0x4u;
M32(esp,20)=eax;
M32(esp,76)=edi;
ecx=M32(eax,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(esp,64)=eax;
M32(esp,48)=ecx;
edx=M32(eax,12);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1557;}
L19c1a3d:;
switch(edx){case 0:goto L19c1a44;case 1:goto L19c1ab5;case 2:goto L19c1a8b;case 3:goto L19c1a5c;case 4:case 5:goto L19c1ab5;case 6:goto L19c1af7;case 7:goto L19c1ab5;case 8:goto L19c1c13;case 9:goto L19c1ab5;case 10:goto L19c1de6;case 11:goto L19c1e6f;case 12:goto L19c1e28;case 13:goto L19c1e0b;case 14:case 15:goto L19c1e6f;case 16:goto L19c1ea7;case 17:goto L19c1e6f;case 18:goto L19c1e38;case 19:goto L19c6df9;case 20:goto L19c6d36;case 21:goto L19c6cdb;case 22:goto L19c6e14;case 23:goto L19c6dc0;case 24:goto L19c70fb;case 25:goto L19c702f;case 26:goto L19c6fc7;case 27:goto L19c7119;case 28:goto L19c70c3;default:BADJMP(0x19c1a3d,edx);}
L19c1a44:;
edi=M32(esp,20);
edx=M32(esp,16);
edi=edi+0x4u;
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19c1a5c:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19c1ad8;}
L19c1a6e:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1a8b:;
edx=ecx;
ecx=eax;
CP(0x19c1a94)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c1ad8;}
L19c1a98:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1ab5:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1ad8;}
L19c1abb:;
eax=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1ad8:;
eax=M32(esp,20);
edi=0x1u;
edx=M32(esp,16);
ecx=M32(esp,52);
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1af7:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19c1b01)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
CP(0x19c1b11)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1dc2;}
L19c1b19:;
esi=M32(esp,64);
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c1b27)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1be4;}
L19c1b2f:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c1b39)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19c1be4;}
L19c1b43:;
ecx=M32(esp,52);
CP(0x19c1b4c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19c1b57)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x10u;
M32(esp,32)=edi;
CP(0x19c1b67)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c1b73)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c1b7d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c1ba0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1bb1;}
L19c1bac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1bc4;}
L19c1bb1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1bbf;}
L19c1bb8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c1ba0;
L19c1bbf:;
edi=0x29b20e0u;
L19c1bc4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1bd4;}
L19c1bca:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c1bdc;
L19c1bd4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c1dbe;}
L19c1bdc:;
esi=M32(esp,64);
edi=M32(esp,76);
L19c1be4:;
edx=M32(esp,48);
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1d9b;}
L19c1bf2:;
eax=M32(esp,20);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1c13:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c1c1d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c1c2d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1dc2;}
L19c1c35:;
esi=M32(esp,64);
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c1c43)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1be4;}
L19c1c47:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c1c51)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L19c1be4;}
L19c1c57:;
ecx=M32(esp,52);
CP(0x19c1c60)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1404);
CP(0x19c1c6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,0);
edi=eax;
ecx=ecx+0x8u;
M32(esp,32)=edi;
CP(0x19c1c7b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c1c87)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c1c91)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c1cb0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1cc1;}
L19c1cbc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1cd4;}
L19c1cc1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1ccf;}
L19c1cc8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c1cb0;
L19c1ccf:;
edi=0x29b20e0u;
L19c1cd4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1ce7;}
L19c1cda:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c1bdc;
L19c1ce7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1bdc;}
L19c1cef:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1dbe;}
L19c1cf9:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1dbe;}
L19c1d05:;
x0=MV(edi,0);
eax=M32(esp,16);
ecx=M32(esp,64);
edx=M32(esp,48);
edi=M32(esp,20);
eax=M32(eax,12);
esi=eax;
esi=esi-M32(esp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=M32(esp,20);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=0x2u;
MV(eax,32)=x0;
eax=eax+0x30u;
M32(ecx,12)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19c1d50)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esi=esi+esi;
esp=esp+0x4u;
ecx=M32(edx,28);
M32(esp,28)=ecx;
eax=M32(ecx+esi*8,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1d86;}
L19c1d68:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1d73;}
L19c1d6d:;
{u32 a=M32(ecx+esi*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1d86;}
L19c1d73:;
eax=0x1u;
esi=ecx;
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c1d86:;
eax=M32(esp,76);
esi=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c1d9b:;
eax=M32(esp,20);
edi=0x1u;
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1dbe:;
edi=M32(esp,76);
L19c1dc2:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esp,64);
ecx=M32(eax,12);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c1e6f;}
L19c1ddf:;
switch(ecx){case 0:goto L19c1de6;case 1:goto L19c1e6f;case 2:goto L19c1e28;case 3:goto L19c1e0b;case 4:case 5:goto L19c1e6f;case 6:goto L19c1ea7;case 7:goto L19c1e6f;case 8:goto L19c1e38;case 9:goto L19c6df9;case 10:goto L19c6d36;case 11:goto L19c6cdb;case 12:goto L19c6e14;case 13:goto L19c6dc0;case 14:goto L19c70fb;case 15:goto L19c702f;case 16:goto L19c6fc7;case 17:goto L19c7119;case 18:goto L19c70c3;default:BADJMP(0x19c1ddf,ecx);}
L19c1de6:;
edx=M32(esp,16);
L19c1dea:;
esi=M32(edx,28);
M32(esp,28)=esi;
L19c1df1:;
eax=M32(esp,20);
ecx=(edx+20);
edi=0x1u;
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1e0b:;
edx=M32(esp,48);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19c1dea;}
L19c1e21:;
ecx=0;
goto L19c1e80;
L19c1e28:;
edx=M32(esp,48);
ecx=eax;
CP(0x19c1e33)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19c1e7c;
L19c1e38:;
eax=M32(esp,48);
ecx=M32(eax,0);
ecx=ecx+0x8u;
CP(0x19c1e46)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
L19c1e51:;
CP(0x19c1e56)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
edx=eax;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=esi;
CP(0x19c1e64)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c1ec2;}
L19c1e6b:;
eax=M32(esp,64);
L19c1e6f:;
edx=M32(esp,48);
ecx=0;
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19c1e7c:;
edx=M32(esp,16);
L19c1e80:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c1df1;}
L19c1e8f:;
eax=M32(esp,20);
ecx=(edx+20);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(eax+edi*4);
M32(esp,20)=eax;
edi=eax;
goto L19b4712;
L19c1ea7:;
eax=M32(esp,48);
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19c1eb5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
eax=M32(esp,64);
ecx=M32(eax,0);
ecx=ecx+0x10u;
goto L19c1e51;
L19c1ec2:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
ecx=eax;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c1ed9)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c1e21;}
L19c1eee:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1dea;}
L19c1ef7:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1e21;}
L19c1f00:;
goto L19c1dea;
L19c1f05:;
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
M32(esp,68)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c1f91;}
L19c1f3e:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c20a4;}
L19c1f47:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((!(da>=db))){goto L19c1f70;}
L19c1f51:;
edi=M32(esp,20);
esi=M32(esp,28);
ecx=M32(esp,52);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c1f70:;
edx=0x1u;
L19c1f75:;
edi=M32(esp,20);
esi=M32(esp,28);
ecx=M32(esp,52);
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c1f91:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c20a4;}
L19c1f9a:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c20a4;}
L19c1fa3:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2085;}
L19c1fb3:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c1fcf;}
L19c1fc2:;
ecx=(u8)edx;
eax=(u8)eax;
ecx=ecx-eax;
goto L19c205c;
L19c1fcf:;
ecx=ecx+0x10u;
CP(0x19c1fd7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c1fe7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c2011;}
L19c1ffb:;

L19c2000:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2016;}
L19c2006:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c2000;}
L19c2011:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c204a;}
L19c2016:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2043;}
L19c201c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c204a;}
L19c2021:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2043;}
L19c2029:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c204a;}
L19c202e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2043;}
L19c2036:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c204a;}
L19c203b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c204a;}
L19c2043:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c204c;
L19c204a:;
ecx=0;
L19c204c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c205e;}
L19c2050:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c2081;}
L19c2056:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c205c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19c205e:;
if(((i32)fr<=0)){goto L19c2081;}
L19c2060:;
edi=M32(esp,20);
edx=0x1u;
esi=M32(esp,28);
ecx=M32(esp,52);
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c2081:;
edx=M32(esp,88);
L19c2085:;
edi=M32(esp,20);
esi=M32(esp,28);
ecx=M32(esp,52);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c20a4:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19caab4;}
L19c20bd:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c20d8;}
L19c20c2:;
x0=v_q(M64(ecx,0));
eax=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
goto L19c256c;
L19c20d8:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c21ce;}
L19c20e1:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c20ff;}
L19c20ed:;
edx=M32(esp,16);
ecx=0;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c256c;
L19c20ff:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2126;}
L19c210e:;
eax=(u8)eax;
ecx=(u8)edx;
edx=M32(esp,16);
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c256c;
L19c2126:;
ecx=ecx+0x10u;
CP(0x19c212e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c213e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c2163;}
L19c2152:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2168;}
L19c2158:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c2152;}
L19c2163:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c219c;}
L19c2168:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2195;}
L19c216e:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c219c;}
L19c2173:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2195;}
L19c217b:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c219c;}
L19c2180:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2195;}
L19c2188:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c219c;}
L19c218d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c219c;}
L19c2195:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c219e;
L19c219c:;
ecx=0;
L19c219e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c21be;}
L19c21a2:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c21b8;}
L19c21a8:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c256c;
L19c21b8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c21be:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c256c;
L19c21ce:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2201;}
L19c21d3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c21ef;}
L19c21d8:;
ecx=edi;
CP(0x19c21df)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,36)=esi;
goto L19c2211;
L19c21ef:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c21f9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=esi;
goto L19c2211;
L19c2201:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c220b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=eax;
L19c2211:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2282;}
L19c2219:;
ecx=edi;
CP(0x19c2220)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19c222b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2239)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2243)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c225f:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2274;}
L19c226f:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c228b;}
L19c2274:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2282;}
L19c227b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c225f;
L19c2282:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c228b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c23a0;}
L19c2295:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c22c4;}
L19c22a1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c22bd;}
L19c22a6:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c22b1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c22d4;
L19c22bd:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c22c9;
L19c22c4:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c22c9:;
CP(0x19c22ce)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c22d4:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2345;}
L19c22e0:;
ecx=edi;
CP(0x19c22e7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19c22f2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2300)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c230a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c2326:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2337;}
L19c2332:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c234a;}
L19c2337:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2345;}
L19c233e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2326;
L19c2345:;
edi=0x29b20e0u;
L19c234a:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c2357)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c23a0;}
L19c235b:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c2372)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2563;}
L19c2387:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2567;}
L19c2390:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2567;}
L19c2399:;
eax=0;
goto L19c256c;
L19c23a0:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c23cf;}
L19c23ac:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c23c8;}
L19c23b1:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c23bc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c23df;
L19c23c8:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c23d4;
L19c23cf:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c23d4:;
CP(0x19c23d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c23df:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2454;}
L19c23eb:;
ecx=edi;
CP(0x19c23f2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c23fd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c240b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2415)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c2431:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2446;}
L19c2441:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c245d;}
L19c2446:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2454;}
L19c244d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2431;
L19c2454:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c245d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,68);
if((fa==fb)){goto L19caab0;}
L19c246b:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2496;}
L19c2473:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c248f;}
L19c2478:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c2483)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c24a6;
L19c248f:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c249b;
L19c2496:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c249b:;
CP(0x19c24a0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c24a6:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2517;}
L19c24b2:;
ecx=edi;
CP(0x19c24b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c24c4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c24d2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c24dc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c24f8:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2509;}
L19c2504:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c251c;}
L19c2509:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2517;}
L19c2510:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c24f8;
L19c2517:;
edi=0x29b20e0u;
L19c251c:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c2529)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19caaac;}
L19c2531:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c2548)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2567;}
L19c2559:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2563;}
L19c255e:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2567;}
L19c2563:;
eax=0;
goto L19c256c;
L19c2567:;
eax=0x1u;
L19c256c:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c34b6;}
L19c257c:;
eax=M32(esp,88);
edi=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c2593:;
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
M32(esp,68)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c25eb;}
L19c25cc:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c26f9;}
L19c25d5:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((da>=db)){goto L19c1f70;}
L19c25e3:;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L19c1f75;
L19c25eb:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c26f9;}
L19c25f4:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c26f9;}
L19c25fd:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c26d8;}
L19c260d:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2629;}
L19c261c:;
eax=(u8)eax;
ecx=(u8)edx;
ecx=ecx-eax;
goto L19c26b1;
L19c2629:;
ecx=ecx+0x10u;
CP(0x19c2631)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c2641)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c2666;}
L19c2655:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c266b;}
L19c265b:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c2655;}
L19c2666:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c269f;}
L19c266b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2698;}
L19c2671:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c269f;}
L19c2676:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2698;}
L19c267e:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c269f;}
L19c2683:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2698;}
L19c268b:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c269f;}
L19c2690:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c269f;}
L19c2698:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c26a1;
L19c269f:;
ecx=0;
L19c26a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c26b3;}
L19c26a5:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c26d8;}
L19c26ab:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c26b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19c26b3:;
if(((i32)fr<=0)){goto L19c26d8;}
L19c26b5:;
eax=M32(esp,96);
edi=M32(esp,20);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b4712;
L19c26d8:;
eax=0x1u;
L19c26dd:;
edi=M32(esp,20);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b4712;
L19c26f9:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19caaca;}
L19c2712:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c272d;}
L19c2717:;
x0=v_q(M64(ecx,0));
eax=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
goto L19c2bc6;
L19c272d:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2823;}
L19c2736:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2754;}
L19c2742:;
edx=M32(esp,16);
ecx=0;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c2bc6;
L19c2754:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c277b;}
L19c2763:;
eax=(u8)eax;
ecx=(u8)edx;
edx=M32(esp,16);
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c2bc6;
L19c277b:;
ecx=ecx+0x10u;
CP(0x19c2783)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c2793)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c27b8;}
L19c27a7:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c27bd;}
L19c27ad:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c27a7;}
L19c27b8:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c27f1;}
L19c27bd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c27ea;}
L19c27c3:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c27f1;}
L19c27c8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c27ea;}
L19c27d0:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c27f1;}
L19c27d5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c27ea;}
L19c27dd:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c27f1;}
L19c27e2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c27f1;}
L19c27ea:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c27f3;
L19c27f1:;
ecx=0;
L19c27f3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c2813;}
L19c27f7:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c280d;}
L19c27fd:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c2bc6;
L19c280d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c2813:;
edx=M32(esp,16);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
goto L19c2bc6;
L19c2823:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2856;}
L19c2828:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2844;}
L19c282d:;
ecx=edi;
CP(0x19c2834)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,36)=esi;
goto L19c2866;
L19c2844:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c284e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=esi;
goto L19c2866;
L19c2856:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c2860)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=eax;
L19c2866:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c28d7;}
L19c286e:;
ecx=edi;
CP(0x19c2875)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19c2880)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c288e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2898)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c28b4:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c28c9;}
L19c28c4:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c28e0;}
L19c28c9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c28d7;}
L19c28d0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c28b4;
L19c28d7:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c28e0:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c29fa;}
L19c28ea:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2919;}
L19c28f6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2912;}
L19c28fb:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c2906)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c2929;
L19c2912:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c291e;
L19c2919:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c291e:;
CP(0x19c2923)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c2929:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c299f;}
L19c2935:;
ecx=edi;
CP(0x19c293c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1440);
CP(0x19c2947)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2955)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c295f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19c2980:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2991;}
L19c298c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c29a4;}
L19c2991:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c299f;}
L19c2998:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2980;
L19c299f:;
edi=0x29b20e0u;
L19c29a4:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c29b1)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c29fa;}
L19c29b5:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c29cc)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2bbd;}
L19c29e1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2bc1;}
L19c29ea:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2bc1;}
L19c29f3:;
eax=0;
goto L19c2bc6;
L19c29fa:;
esi=M32(esp,40);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2a29;}
L19c2a06:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2a22;}
L19c2a0b:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c2a16)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c2a39;
L19c2a22:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c2a2e;
L19c2a29:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c2a2e:;
CP(0x19c2a33)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c2a39:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2aae;}
L19c2a45:;
ecx=edi;
CP(0x19c2a4c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c2a57)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2a65)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2a6f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c2a8b:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2aa0;}
L19c2a9b:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2ab7;}
L19c2aa0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2aae;}
L19c2aa7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2a8b;
L19c2aae:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c2ab7:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,68);
if((fa==fb)){goto L19caac6;}
L19c2ac5:;
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2af0;}
L19c2acd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2ae9;}
L19c2ad2:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c2add)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c2b00;
L19c2ae9:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c2af5;
L19c2af0:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c2af5:;
CP(0x19c2afa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c2b00:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2b71;}
L19c2b0c:;
ecx=edi;
CP(0x19c2b13)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c2b1e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2b2c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2b36)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c2b52:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2b63;}
L19c2b5e:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2b76;}
L19c2b63:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2b71;}
L19c2b6a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2b52;
L19c2b71:;
edi=0x29b20e0u;
L19c2b76:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c2b83)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19caac2;}
L19c2b8b:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c2ba2)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2bc1;}
L19c2bb3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2bbd;}
L19c2bb8:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2bc1;}
L19c2bbd:;
eax=0;
goto L19c2bc6;
L19c2bc1:;
eax=0x1u;
L19c2bc6:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c34b6;}
L19c2bd5:;
eax=M32(esp,96);
edi=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c2bec:;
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
M32(esp,108)=esi;
M32(esp,88)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2c44;}
L19c2c25:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2d24;}
L19c2c2e:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((!(da>db))){goto L19c1f70;}
L19c2c3c:;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L19c1f75;
L19c2c44:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2d24;}
L19c2c4d:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2d24;}
L19c2c56:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c26d8;}
L19c2c66:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2c82;}
L19c2c75:;
eax=(u8)eax;
ecx=(u8)edx;
ecx=ecx-eax;
goto L19c2d10;
L19c2c82:;
ecx=ecx+0x10u;
CP(0x19c2c8a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c2c9a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c2cc1;}
L19c2cae:;

L19c2cb0:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2cc6;}
L19c2cb6:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c2cb0;}
L19c2cc1:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2cfa;}
L19c2cc6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2cf3;}
L19c2ccc:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2cfa;}
L19c2cd1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2cf3;}
L19c2cd9:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2cfa;}
L19c2cde:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2cf3;}
L19c2ce6:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2cfa;}
L19c2ceb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c2cfa;}
L19c2cf3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c2cfc;
L19c2cfa:;
ecx=0;
L19c2cfc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c2d12;}
L19c2d00:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c26d8;}
L19c2d0a:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c2d10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19c2d12:;
if(!((i32)fr<0)){goto L19c26d8;}
L19c2d18:;
eax=M32(esp,96);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L19c26dd;
L19c2d24:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19caae0;}
L19c2d3d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2d58;}
L19c2d42:;
x0=v_q(M64(ecx,0));
ecx=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
goto L19c3014;
L19c2d58:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2e44;}
L19c2d61:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2d7b;}
L19c2d6d:;
edx=M32(esp,16);
ecx=0;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3014;
L19c2d7b:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2d9e;}
L19c2d8a:;
ecx=(u8)edx;
edx=M32(esp,16);
eax=(u8)eax;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3014;
L19c2d9e:;
ecx=ecx+0x10u;
CP(0x19c2da6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c2db6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c2de1;}
L19c2dca:;

L19c2dd0:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2de6;}
L19c2dd6:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c2dd0;}
L19c2de1:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e1a;}
L19c2de6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2e13;}
L19c2dec:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e1a;}
L19c2df1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2e13;}
L19c2df9:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e1a;}
L19c2dfe:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2e13;}
L19c2e06:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e1a;}
L19c2e0b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c2e1a;}
L19c2e13:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c2e1c;
L19c2e1a:;
ecx=0;
L19c2e1c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c2e38;}
L19c2e20:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c2e32;}
L19c2e26:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3014;
L19c2e32:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c2e38:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3014;
L19c2e44:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e77;}
L19c2e49:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2e65;}
L19c2e4e:;
ecx=edi;
CP(0x19c2e55)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,36)=esi;
goto L19c2e87;
L19c2e65:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c2e6f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=esi;
goto L19c2e87;
L19c2e77:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c2e81)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=eax;
L19c2e87:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2ef8;}
L19c2e8f:;
ecx=edi;
CP(0x19c2e96)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c2ea1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2eaf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2eb9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c2ed5:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2eea;}
L19c2ee5:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2f01;}
L19c2eea:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2ef8;}
L19c2ef1:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2ed5;
L19c2ef8:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c2f01:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caad8;}
L19c2f0b:;
esi=M32(esp,88);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2f3a;}
L19c2f17:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c2f33;}
L19c2f1c:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c2f27)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c2f4a;
L19c2f33:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c2f3f;
L19c2f3a:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c2f3f:;
CP(0x19c2f44)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c2f4a:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2fbf;}
L19c2f56:;
ecx=edi;
CP(0x19c2f5d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c2f68)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c2f76)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c2f80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19c2fa0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c2fb1;}
L19c2fac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c2fc4;}
L19c2fb1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c2fbf;}
L19c2fb8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c2fa0;
L19c2fbf:;
edi=0x29b20e0u;
L19c2fc4:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c2fd1)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19caad8;}
L19c2fd9:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c2ff0)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3012;}
L19c3001:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c300b;}
L19c3006:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3012;}
L19c300b:;
ecx=0x1u;
goto L19c3014;
L19c3012:;
ecx=0;
L19c3014:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c34b6;}
L19c3024:;
eax=M32(esp,96);
edi=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c303b:;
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
M32(esp,40)=edx;
eax=M32(esi,12);
M32(esp,108)=esi;
M32(esp,88)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3093;}
L19c3074:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c31a4;}
L19c307d:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
if((da>db)){goto L19c1f70;}
L19c308b:;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L19c1f75;
L19c3093:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c31a4;}
L19c309c:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c31a4;}
L19c30a5:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3185;}
L19c30b5:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c30d1;}
L19c30c4:;
ecx=(u8)edx;
eax=(u8)eax;
ecx=ecx-eax;
goto L19c315c;
L19c30d1:;
ecx=ecx+0x10u;
CP(0x19c30d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c30e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c3111;}
L19c30fd:;

L19c3100:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3116;}
L19c3106:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c3100;}
L19c3111:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c314a;}
L19c3116:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3143;}
L19c311c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c314a;}
L19c3121:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3143;}
L19c3129:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c314a;}
L19c312e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3143;}
L19c3136:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c314a;}
L19c313b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c314a;}
L19c3143:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c314c;
L19c314a:;
ecx=0;
L19c314c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c315e;}
L19c3150:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c3181;}
L19c3156:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c315c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19c315e:;
if(!((i32)fr<0)){goto L19c3181;}
L19c3160:;
edi=M32(esp,20);
edx=0x1u;
esi=M32(esp,28);
ecx=M32(esp,52);
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c3181:;
edx=M32(esp,40);
L19c3185:;
edi=M32(esp,20);
esi=M32(esp,28);
ecx=M32(esp,52);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19c31a4:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19caaf6;}
L19c31bd:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c31d8;}
L19c31c2:;
x0=v_q(M64(ecx,0));
ecx=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
edx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
goto L19c3494;
L19c31d8:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c32c4;}
L19c31e1:;
eax=M32(ecx,0);
ecx=M32(esi,0);
M32(esp,32)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c31fb;}
L19c31ed:;
edx=M32(esp,16);
ecx=0;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3494;
L19c31fb:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,20));
edi=(eax+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+20);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c321e;}
L19c320a:;
ecx=(u8)edx;
edx=M32(esp,16);
eax=(u8)eax;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3494;
L19c321e:;
ecx=ecx+0x10u;
CP(0x19c3226)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,32);
ecx=ecx+0x10u;
M32(esp,92)=eax;
CP(0x19c3236)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esp,92);
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
if((ca<cb)){ecx=edx;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c3261;}
L19c324a:;

L19c3250:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3266;}
L19c3256:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c3250;}
L19c3261:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c329a;}
L19c3266:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3293;}
L19c326c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c329a;}
L19c3271:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3293;}
L19c3279:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c329a;}
L19c327e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c3293;}
L19c3286:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c329a;}
L19c328b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19c329a;}
L19c3293:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19c329c;
L19c329a:;
ecx=0;
L19c329c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c32b8;}
L19c32a0:;
{u32 a=edx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19c32b2;}
L19c32a6:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3494;
L19c32b2:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19c32b8:;
edx=M32(esp,16);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L19c3494;
L19c32c4:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c32f7;}
L19c32c9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c32e5;}
L19c32ce:;
ecx=edi;
CP(0x19c32d5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
M32(esp,36)=esi;
goto L19c3307;
L19c32e5:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
CP(0x19c32ef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=esi;
goto L19c3307;
L19c32f7:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c3301)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,36)=eax;
L19c3307:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3378;}
L19c330f:;
ecx=edi;
CP(0x19c3316)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c3321)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c332f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c3339)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c3355:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,56)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c336a;}
L19c3365:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3381;}
L19c336a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3378;}
L19c3371:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c3355;
L19c3378:;
edi=0x29b20e0u;
M32(esp,56)=edi;
L19c3381:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19caaee;}
L19c338b:;
esi=M32(esp,88);
eax=M32(esi,12);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c33ba;}
L19c3397:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c33b3;}
L19c339c:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c33a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c33ca;
L19c33b3:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c33bf;
L19c33ba:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c33bf:;
CP(0x19c33c4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c33ca:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c343f;}
L19c33d6:;
ecx=edi;
CP(0x19c33dd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1436);
CP(0x19c33e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c33f6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c3400)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L19c3420:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3431;}
L19c342c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3444;}
L19c3431:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c343f;}
L19c3438:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c3420;
L19c343f:;
edi=0x29b20e0u;
L19c3444:;
esi=M32(esp,56);
edx=edi;
ecx=esi;
CP(0x19c3451)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19caaee;}
L19c3459:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
ecx=eax;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c3470)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
ecx=M32(edx,12);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3492;}
L19c3481:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c348b;}
L19c3486:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3492;}
L19c348b:;
ecx=0x1u;
goto L19c3494;
L19c3492:;
ecx=0;
L19c3494:;
esi=M32(edx,28);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c34b6;}
L19c349f:;
eax=M32(esp,40);
edi=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c34b6:;
edi=M32(esp,20);
eax=0x1u;
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c34cb:;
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
M32(esp,36)=ecx;
M32(esp,80)=esi;
M32(esp,56)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3540;}
L19c3518:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3647;}
L19c3521:;
x0=v_q(M64(edi,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(esp,28);
edi=M32(esp,20);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=eax;
ecx=(edx+20);
goto L19b4712;
L19c3540:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c358b;}
L19c3545:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3647;}
L19c354e:;
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(esi,8)));
esi=M32(esp,28);
edi=M32(esp,20);
M32(ecx,8)=x0[0];
M32(ecx,12)=eax;
ecx=(edx+20);
goto L19b4712;
L19c358b:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3647;}
L19c3594:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19c359d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3623;}
L19c35a9:;
ecx=M32(esp,52);
CP(0x19c35b2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1432);
CP(0x19c35bd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c35cf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c35d9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c35f5:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3606;}
L19c3601:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3619;}
L19c3606:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3614;}
L19c360d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c35f5;
L19c3614:;
edi=0x29b20e0u;
L19c3619:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3643;}
L19c361d:;
esi=M32(esp,80);
goto L19c3628;
L19c3623:;
edi=0x29b20e0u;
L19c3628:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3643;}
L19c362e:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3643;}
L19c3636:;
ecx=M32(esp,56);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
goto L19c4b24;
L19c3643:;
edi=M32(esp,56);
L19c3647:;
eax=M32(esp,120);
edx=(esp+1600);
ecx=M32(esp,20);
esi=M32(esp,80);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c3666)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c36b2;}
L19c366e:;
edx=(esp+1584);
ecx=edi;
SG(ebx);CP(0x19c367c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c36b2;}
L19c3680:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
edx=M32(esp,16);
edi=M32(esp,20);
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(esp,36);
ecx=(edx+20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c36b2:;
ecx=esi;
CP(0x19c36b9)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
M32(esp,32)=eax;
CP(0x19c36c4)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
edx=M32(esp,32);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c372d;}
L19c36d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3722;}
L19c36d6:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
eax=M32(esp,36);
edi=M32(esp,20);
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(edx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_addss(x0,v_d(M32(edx,8)));
edx=M32(esp,16);
M32(eax,8)=x0[0];
ecx=(edx+20);
M32(eax,12)=0x2u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c3722:;
edx=(esp+1584);
ecx=edi;
goto L19c373a;
L19c372d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c373f;}
L19c3731:;
edx=(esp+1600);
ecx=esi;
L19c373a:;
SG(ebx);CP(0x19c373f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c373f:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c3752)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab04;}
L19c375d:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c3774:;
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
M32(esp,36)=ecx;
M32(esp,80)=esi;
M32(esp,56)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c37e9;}
L19c37c1:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c38f2;}
L19c37ca:;
x0=v_q(M64(esi,0));
x0=S_subsd(x0,v_q(M64(edi,0)));
esi=M32(esp,28);
edi=M32(esp,20);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=eax;
ecx=(edx+20);
goto L19b4712;
L19c37e9:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3834;}
L19c37ee:;
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c38f2;}
L19c37f7:;
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(edi,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_subss(x0,v_d(M32(edi,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_subss(x0,v_d(M32(edi,8)));
esi=M32(esp,28);
edi=M32(esp,20);
M32(ecx,8)=x0[0];
M32(ecx,12)=eax;
ecx=(edx+20);
goto L19b4712;
L19c3834:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c38f2;}
L19c383d:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19c3846)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c38ce;}
L19c3852:;
ecx=M32(esp,52);
CP(0x19c385b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1420);
CP(0x19c3866)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c3878)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c3882)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c38a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c38b1;}
L19c38ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c38c4;}
L19c38b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c38bf;}
L19c38b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c38a0;
L19c38bf:;
edi=0x29b20e0u;
L19c38c4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c38ee;}
L19c38c8:;
esi=M32(esp,80);
goto L19c38d3;
L19c38ce:;
edi=0x29b20e0u;
L19c38d3:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c38ee;}
L19c38d9:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c38ee;}
L19c38e1:;
ecx=M32(esp,56);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
goto L19c4b24;
L19c38ee:;
edi=M32(esp,56);
L19c38f2:;
eax=M32(esp,120);
edx=(esp+1632);
ecx=M32(esp,20);
esi=M32(esp,80);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c3911)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c395d;}
L19c3919:;
edx=(esp+1616);
ecx=edi;
SG(ebx);CP(0x19c3927)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c395d;}
L19c392b:;
ecx=M32(esp,32);
edx=M32(esp,16);
edi=M32(esp,20);
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(eax,0)));
eax=M32(esp,36);
ecx=(edx+20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c395d:;
ecx=esi;
CP(0x19c3964)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
M32(esp,32)=eax;
CP(0x19c396f)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
edx=M32(esp,32);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c39d4;}
L19c3979:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c39c9;}
L19c397d:;
x0=v_d(M32(edx,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
eax=M32(esp,36);
edi=M32(esp,20);
M32(eax,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_subss(x0,v_d(M32(ecx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_subss(x0,v_d(M32(ecx,8)));
edx=M32(esp,16);
M32(eax,8)=x0[0];
ecx=(edx+20);
M32(eax,12)=0x2u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c39c9:;
edx=(esp+1616);
ecx=edi;
goto L19c39e1;
L19c39d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c39e6;}
L19c39d8:;
edx=(esp+1632);
ecx=esi;
L19c39e1:;
SG(ebx);CP(0x19c39e6)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c39e6:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c39f9)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab12;}
L19c3a04:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c3a1b:;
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
M32(esp,56)=edi;
esi=edx;
M32(esp,40)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=esi;
if((fa!=fb)){goto L19c3aca;}
L19c3a68:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3a96;}
L19c3a6e:;
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,20);
goto L19b4712;
L19c3a96:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3b39;}
L19c3aa0:;
x1=v_q(M64(eax,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,8)));
goto L19c3e5c;
L19c3aca:;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3b39;}
L19c3ad4:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3b04;}
L19c3ada:;
x1=v_q(M64(esi,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
goto L19c3e5c;
L19c3b04:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3b39;}
L19c3b0a:;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(eax,8)));
M32(edi,8)=x0[0];
goto L19c3e61;
L19c3b39:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3c1c;}
L19c3b51:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c3b5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3be1;}
L19c3b67:;
ecx=M32(esp,52);
CP(0x19c3b70)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1412);
CP(0x19c3b7b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c3b8d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c3b97)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c3bb3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3bc4;}
L19c3bbf:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3bd7;}
L19c3bc4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3bd2;}
L19c3bcb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c3bb3;
L19c3bd2:;
edi=0x29b20e0u;
L19c3bd7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3c18;}
L19c3bdb:;
esi=M32(esp,36);
goto L19c3be6;
L19c3be1:;
edi=0x29b20e0u;
L19c3be6:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3c18;}
L19c3bec:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3c18;}
L19c3bf4:;
eax=M32(esp,16);
x0=MV(edi,0);
ecx=M32(esp,40);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(ecx,0);
MV(eax,16)=x0;
x0=MV(esi,0);
goto L19c4b3b;
L19c3c18:;
edi=M32(esp,56);
L19c3c1c:;
eax=M32(esp,120);
edx=(esp+1664);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,40);
SG(ebx);CP(0x19c3c39)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,36);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3c85;}
L19c3c45:;
edx=(esp+1648);
ecx=esi;
SG(ebx);CP(0x19c3c53)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3c85;}
L19c3c57:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
edx=M32(esp,16);
x0=S_mulsd(x0,v_q(M64(eax,0)));
ecx=(edx+20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c3c85:;
ecx=M32(esp,40);
CP(0x19c3c8e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19c3c99)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3d57;}
L19c3ca9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3cf5;}
L19c3cad:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
edx=M32(esp,16);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
ecx=(edx+20);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c3cf5:;
edx=(esp+1648);
ecx=esi;
SG(ebx);CP(0x19c3d03)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3d79;}
L19c3d0b:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
L19c3d13:;
edx=M32(esp,16);
x1=S_cvtpd2ps(x1,x1);
ecx=(edx+20);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c3d57:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3d79;}
L19c3d5b:;
ecx=M32(esp,40);
edx=(esp+1664);
SG(ebx);CP(0x19c3d6b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3d79;}
L19c3d6f:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
goto L19c3d13;
L19c3d79:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c3d8c)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab20;}
L19c3d97:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c3dae:;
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
M32(esp,56)=edi;
esi=edx;
M32(esp,40)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=esi;
if((fa!=fb)){goto L19c3e7d;}
L19c3dff:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3e2d;}
L19c3e05:;
x0=v_q(M64(eax,0));
x0=S_divsd(x0,v_q(M64(esi,0)));
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,20);
goto L19b4712;
L19c3e2d:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3ef4;}
L19c3e37:;
x1=v_q(M64(eax,0));
x1=S_cvtpd2ps(x1,x1);
x0=x1;
x0=S_divss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(esi,8)));
L19c3e5c:;
M32(edi,8)=x1[0];
L19c3e61:;
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M32(edi,12)=0x2u;
edi=M32(esp,20);
goto L19b4712;
L19c3e7d:;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3ef4;}
L19c3e87:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3ebf;}
L19c3e8d:;
x1=v_q(M64(esi,0));
x0=v_d(M32(eax,0));
x1=S_cvtpd2ps(x1,x1);
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,x1);
M32(edi,8)=x0[0];
goto L19c3e61;
L19c3ebf:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3ef4;}
L19c3ec5:;
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_divss(x0,v_d(M32(esi,8)));
M32(edi,8)=x0[0];
goto L19c3e61;
L19c3ef4:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3fd9;}
L19c3f0c:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
CP(0x19c3f16)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3f9e;}
L19c3f22:;
ecx=M32(esp,52);
CP(0x19c3f2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1408);
CP(0x19c3f36)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c3f48)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c3f52)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c3f70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3f81;}
L19c3f7c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3f94;}
L19c3f81:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3f8f;}
L19c3f88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c3f70;
L19c3f8f:;
edi=0x29b20e0u;
L19c3f94:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c3fd5;}
L19c3f98:;
esi=M32(esp,36);
goto L19c3fa3;
L19c3f9e:;
edi=0x29b20e0u;
L19c3fa3:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c3fd5;}
L19c3fa9:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c3fd5;}
L19c3fb1:;
eax=M32(esp,16);
x0=MV(edi,0);
ecx=M32(esp,40);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(ecx,0);
MV(eax,16)=x0;
x0=MV(esi,0);
goto L19c4b3b;
L19c3fd5:;
edi=M32(esp,56);
L19c3fd9:;
eax=M32(esp,120);
edx=(esp+1696);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,40);
SG(ebx);CP(0x19c3ff6)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,36);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4018;}
L19c4002:;
edx=(esp+1680);
ecx=esi;
SG(ebx);CP(0x19c4010)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c4baf;}
L19c4018:;
ecx=M32(esp,40);
CP(0x19c4021)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,96)=eax;
CP(0x19c402c)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c40ac;}
L19c403c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c4c05;}
L19c4044:;
edx=(esp+1680);
ecx=esi;
SG(ebx);CP(0x19c4052)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4114;}
L19c405a:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
x1=S_cvtpd2ps(x1,x1);
edx=M32(esp,16);
ecx=(edx+20);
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
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c40ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4114;}
L19c40b4:;
ecx=M32(esp,40);
edx=(esp+1696);
SG(ebx);CP(0x19c40c4)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4114;}
L19c40c8:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x1=S_cvtpd2ps(x1,x1);
edx=M32(esp,16);
ecx=(edx+20);
x0=x1;
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4114:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4127)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab2e;}
L19c4132:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c4149:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,36)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if((fa!=fb)){goto L19c41c1;}
L19c418a:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c41c1;}
L19c4190:;
x1=v_q(M64(edi,0));
x0=v_q(M64(esi,0));
g_x0=x0;g_x1=x1;CP(0x19c419d)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,36);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19b4712;
L19c41c1:;
eax=M32(esp,120);
edx=(esp+1728);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c41d8)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4229;}
L19c41e0:;
edx=(esp+1712);
ecx=edi;
SG(ebx);CP(0x19c41ee)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4229;}
L19c41f2:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;CP(0x19c4203)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,36);
edx=M32(esp,16);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
ecx=(edx+20);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c4229:;
ecx=esi;
CP(0x19c4230)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19c4239)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4288;}
L19c423d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c424f;}
L19c4241:;
edx=(esp+1712);
ecx=edi;
SG(ebx);CP(0x19c424f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c424f:;
esi=M32(esp,56);
L19c4253:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4266)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab3c;}
L19c4271:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c4288:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c424f;}
L19c428c:;
esi=M32(esp,56);
edx=(esp+1728);
ecx=esi;
SG(ebx);CP(0x19c429e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19c4253;
L19c42a0:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,36)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if((fa!=fb)){goto L19c4318;}
L19c42e1:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4318;}
L19c42e7:;
x0=v_q(M64(esi,0));
x1=v_q(M64(edi,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c42f4)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19b4712;
L19c4318:;
eax=M32(esp,120);
edx=(esp+1760);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c432f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c434d;}
L19c4337:;
edx=(esp+1744);
ecx=edi;
SG(ebx);CP(0x19c4345)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c4fb3;}
L19c434d:;
ecx=esi;
CP(0x19c4354)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19c435d)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c43ac;}
L19c4361:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c4373;}
L19c4365:;
edx=(esp+1744);
ecx=edi;
SG(ebx);CP(0x19c4373)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c4373:;
esi=M32(esp,56);
L19c4377:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c438a)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab4a;}
L19c4395:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c43ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4373;}
L19c43b0:;
esi=M32(esp,56);
edx=(esp+1760);
ecx=esi;
SG(ebx);CP(0x19c43c2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19c4377;
L19c43c4:;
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
M32(esp,36)=ecx;
if((fa!=fb)){goto L19c442e;}
L19c4406:;
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(ecx,0)));
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,20);
goto L19b4712;
L19c442e:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=(esp+1792);
SG(ebx);CP(0x19c4447)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c448f;}
L19c444f:;
edx=(esp+1776);
ecx=esi;
SG(ebx);CP(0x19c445d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c448f;}
L19c4461:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
edx=M32(esp,16);
x0=S_addsd(x0,v_q(M64(eax,0)));
ecx=(edx+20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c448f:;
ecx=M32(esp,36);
CP(0x19c4498)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,32)=eax;
CP(0x19c44a3)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4502;}
L19c44ab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c44f7;}
L19c44af:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
edx=M32(esp,16);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=(edx+20);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c44f7:;
edx=(esp+1776);
ecx=esi;
goto L19c4511;
L19c4502:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4516;}
L19c4506:;
ecx=M32(esp,36);
edx=(esp+1792);
L19c4511:;
SG(ebx);CP(0x19c4516)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c4516:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,44);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4529)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab58;}
L19c4534:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c454b:;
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
M32(esp,36)=ecx;
if((fa!=fb)){goto L19c45b5;}
L19c458d:;
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(esi,0)));
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,20);
goto L19b4712;
L19c45b5:;
eax=M32(esp,120);
edx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=(esp+1824);
SG(ebx);CP(0x19c45ce)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4616;}
L19c45d6:;
edx=(esp+1808);
ecx=esi;
SG(ebx);CP(0x19c45e4)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4616;}
L19c45e8:;
ecx=M32(esp,32);
edx=M32(esp,16);
x0=v_q(M64(ecx,0));
x0=S_subsd(x0,v_q(M64(eax,0)));
ecx=(edx+20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4616:;
ecx=M32(esp,36);
CP(0x19c461f)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=esi;
M32(esp,32)=eax;
CP(0x19c462a)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4689;}
L19c4632:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c467e;}
L19c4636:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
edx=M32(esp,16);
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(ecx,8));
ecx=(edx+20);
x0=S_subss(x0,v_d(M32(eax,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c467e:;
edx=(esp+1808);
ecx=esi;
goto L19c4698;
L19c4689:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c469d;}
L19c468d:;
ecx=M32(esp,36);
edx=(esp+1824);
L19c4698:;
SG(ebx);CP(0x19c469d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c469d:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,44);
edx=edi;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c46b0)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab66;}
L19c46bb:;
edx=M32(esp,16);
edi=M32(esp,20);
esi=M32(edx,28);
ecx=(edx+20);
M32(esp,28)=esi;
goto L19b4712;
L19c46d2:;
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
M32(esp,36)=edi;
M32(esp,80)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4741;}
L19c4722:;
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=(edx+20);
esi=M32(esp,28);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=eax;
edi=M32(esp,20);
goto L19b4712;
L19c4741:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4775;}
L19c4746:;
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
goto L19c4a52;
L19c4775:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c482e;}
L19c477e:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19c4787)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c480e;}
L19c4793:;
ecx=M32(esp,52);
CP(0x19c479c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1412);
CP(0x19c47a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c47b9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c47c3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c47e0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c47f1;}
L19c47ec:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c4804;}
L19c47f1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c47ff;}
L19c47f8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c47e0;
L19c47ff:;
edi=0x29b20e0u;
L19c4804:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c482a;}
L19c4808:;
esi=M32(esp,80);
goto L19c4813;
L19c480e:;
edi=0x29b20e0u;
L19c4813:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c482a;}
L19c4819:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c482a;}
L19c4821:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
goto L19c4b20;
L19c482a:;
edi=M32(esp,36);
L19c482e:;
eax=M32(esp,120);
edx=(esp+1856);
ecx=M32(esp,20);
esi=M32(esp,80);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c484d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4897;}
L19c4855:;
ecx=M32(esp,40);
edx=(esp+1840);
SG(ebx);CP(0x19c4865)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4897;}
L19c4869:;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
edx=M32(esp,16);
x0=S_mulsd(x0,v_q(M64(eax,0)));
ecx=(edx+20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4897:;
ecx=esi;
CP(0x19c489e)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,40);
M32(esp,96)=eax;
CP(0x19c48ab)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c496b;}
L19c48bb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4907;}
L19c48bf:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
edx=M32(esp,16);
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
ecx=(edx+20);
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4907:;
ecx=M32(esp,40);
edx=(esp+1840);
SG(ebx);CP(0x19c4917)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c498b;}
L19c491f:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
L19c4927:;
edx=M32(esp,16);
x1=S_cvtpd2ps(x1,x1);
ecx=(edx+20);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c496b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c498b;}
L19c496f:;
edx=(esp+1856);
ecx=esi;
SG(ebx);CP(0x19c497d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c498b;}
L19c4981:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
goto L19c4927;
L19c498b:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c499e)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab74;}
L19c49a9:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c49b9:;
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
M32(esp,36)=edi;
M32(esp,80)=esi;
M32(esp,40)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4a1d;}
L19c4a09:;
x0=v_q(M64(esi,0));
x0=S_divsd(x0,v_q(M64(ecx,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=eax;
goto L19b4707;
L19c4a1d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4a69;}
L19c4a22:;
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
L19c4a52:;
esi=M32(esp,28);
ecx=(edx+20);
M32(edi,12)=0x2u;
edi=M32(esp,20);
goto L19b4712;
L19c4a69:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4b74;}
L19c4a72:;
ecx=M32(esi,0);
ecx=ecx+eax;
CP(0x19c4a7b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4b05;}
L19c4a87:;
ecx=M32(esp,52);
CP(0x19c4a90)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1408);
CP(0x19c4a9b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,96);
edi=eax;
ecx=ecx+0x18u;
M32(esp,32)=edi;
CP(0x19c4aad)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c4ab7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c4ad3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4ae4;}
L19c4adf:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c4af7;}
L19c4ae4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4af2;}
L19c4aeb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c4ad3;
L19c4af2:;
edi=0x29b20e0u;
L19c4af7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4b70;}
L19c4aff:;
esi=M32(esp,80);
goto L19c4b0a;
L19c4b05:;
edi=0x29b20e0u;
L19c4b0a:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c4b70;}
L19c4b14:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c4b70;}
L19c4b1c:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
L19c4b20:;
ecx=M32(esp,44);
L19c4b24:;
eax=M32(esp,20);
x0=MV(edi,0);
eax=M32(eax,12);
MV(eax,0)=x0;
x0=MV(esi,0);
MV(eax,16)=x0;
x0=MV(ecx,0);
L19c4b3b:;
ecx=M32(esp,20);
edx=0x2u;
edi=M32(esp,24);
MV(eax,32)=x0;
eax=eax+0x30u;
M32(ecx,12)=eax;
eax=M32(ecx,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19c4b5d)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esp=esp+0x4u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470f;
L19c4b70:;
edi=M32(esp,36);
L19c4b74:;
eax=M32(esp,120);
edx=(esp+1888);
ecx=M32(esp,20);
esi=M32(esp,80);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c4b93)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4bdd;}
L19c4b9b:;
ecx=M32(esp,40);
edx=(esp+1872);
SG(ebx);CP(0x19c4bab)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4bdd;}
L19c4baf:;
ecx=M32(esp,32);
edx=M32(esp,16);
x0=v_q(M64(ecx,0));
x0=S_divsd(x0,v_q(M64(eax,0)));
ecx=(edx+20);
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4bdd:;
ecx=esi;
CP(0x19c4be4)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,40);
M32(esp,96)=eax;
CP(0x19c4bf1)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=M32(esp,96);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4cb7;}
L19c4c01:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4c4d;}
L19c4c05:;
x0=v_d(M32(ecx,0));
x0=S_divss(x0,v_d(M32(eax,0)));
edx=M32(esp,16);
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(ecx,8));
ecx=(edx+20);
x0=S_divss(x0,v_d(M32(eax,8)));
M32(edi,8)=x0[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4c4d:;
ecx=M32(esp,40);
edx=(esp+1872);
SG(ebx);CP(0x19c4c5d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4d1d;}
L19c4c65:;
x1=v_q(M64(eax,0));
eax=M32(esp,96);
x1=S_cvtpd2ps(x1,x1);
edx=M32(esp,16);
ecx=(edx+20);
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
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4cb7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4d1d;}
L19c4cbf:;
edx=(esp+1888);
ecx=esi;
SG(ebx);CP(0x19c4ccd)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4d1d;}
L19c4cd1:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x1=S_cvtpd2ps(x1,x1);
edx=M32(esp,16);
ecx=(edx+20);
x0=x1;
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edi,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(eax,4)));
M32(edi,4)=x0[0];
x1=S_divss(x1,v_d(M32(eax,8)));
M32(edi,8)=x1[0];
M32(edi,12)=0x2u;
esi=M32(edx,28);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c4d1d:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,48);
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4d30)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab82;}
L19c4d3b:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c4d4b:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,36)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if((fa!=fb)){goto L19c4dc0;}
L19c4d8f:;
x1=v_q(M64(edi,0));
x0=v_q(M64(esi,0));
g_x0=x0;g_x1=x1;CP(0x19c4d9c)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,36);
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
goto L19b4712;
L19c4dc0:;
eax=M32(esp,120);
edx=(esp+1920);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c4dd7)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4e28;}
L19c4ddf:;
edx=(esp+1904);
ecx=edi;
SG(ebx);CP(0x19c4ded)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4e28;}
L19c4df1:;
x1=v_q(M64(eax,0));
eax=M32(esp,32);
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;CP(0x19c4e02)g_esp=esp;f_19b3f70(0,0);esp+=4;x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,36);
edx=M32(esp,16);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
ecx=(edx+20);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c4e28:;
ecx=esi;
CP(0x19c4e2f)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19c4e38)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4e80;}
L19c4e3c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c4e4e;}
L19c4e40:;
edx=(esp+1904);
ecx=edi;
SG(ebx);CP(0x19c4e4e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c4e4e:;
esi=M32(esp,56);
L19c4e52:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4e65)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab90;}
L19c4e70:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c4e80:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4e4e;}
L19c4e84:;
esi=M32(esp,56);
edx=(esp+1920);
ecx=esi;
SG(ebx);CP(0x19c4e96)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19c4e52;
L19c4e98:;
ecx=M32(esp,20);
edi=M32(ecx,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=ecx;
M32(esp,36)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,132);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if((fa!=fb)){goto L19c4f82;}
L19c4ee0:;
x1=v_q(M64(edi,0));
{double a=v_g(x1),b=MD(esp,1288);da=a;db=b;}
x2=v_q(M64(esi,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c4f0f;}
L19c4ef7:;
eax=M32(esp,36);
x2=S_mulsd(x2,x2);
M64(eax,0)=v_lo64(x2);
M32(eax,12)=0x3u;
goto L19b4707;
L19c4f0f:;
{double a=v_g(x1),b=MD(esp,1296);da=a;db=b;}
x0=x2;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c4f37;}
L19c4f21:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L19c4f30;}
L19c4f2a:;
x0=S_sqrtsd(x0,x0);
goto L19c4f67;
L19c4f30:;
g_x0=x0;CP(0x19c4f35)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19c4f67;
L19c4f37:;
{double a=v_g(x1),b=MD(esp,1304);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c4f62;}
L19c4f46:;
eax=M32(esp,36);
x0=S_mulsd(x0,x2);
x2=S_mulsd(x2,x0);
M64(eax,0)=v_lo64(x2);
M32(eax,12)=0x3u;
goto L19b4707;
L19c4f62:;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4f67)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c4f67:;
eax=M32(esp,36);
x2=x0;
edx=M32(esp,16);
M64(eax,0)=v_lo64(x2);
M32(eax,12)=0x3u;
goto L19b4707;
L19c4f82:;
eax=M32(esp,120);
edx=(esp+1952);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=esi;
SG(ebx);CP(0x19c4f99)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4fea;}
L19c4fa1:;
edx=(esp+1936);
ecx=edi;
SG(ebx);CP(0x19c4faf)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c4fea;}
L19c4fb3:;
ecx=M32(esp,32);
x1=v_q(M64(eax,0));
x0=v_q(M64(ecx,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c4fc4)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
edx=M32(esp,16);
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
ecx=(edx+20);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c4fea:;
ecx=esi;
CP(0x19c4ff1)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19c4ffa)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5042;}
L19c4ffe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c5010;}
L19c5002:;
edx=(esp+1936);
ecx=edi;
SG(ebx);CP(0x19c5010)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c5010:;
esi=M32(esp,56);
L19c5014:;
eax=M32(esp,36);
edx=esi;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c5027)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cab9e;}
L19c5032:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c5042:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5010;}
L19c5046:;
esi=M32(esp,56);
edx=(esp+1952);
ecx=esi;
SG(ebx);CP(0x19c5058)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19c5014;
L19c505a:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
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
M32(esp,20)=edi;
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5169;}
L19c5094:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c516b;}
L19c509d:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c516b;}
L19c50a6:;
esi=M32(esp,28);
ecx=eax;
x0=MV(ecx,0);
ecx=M32(esp,52);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19c50bf:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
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
M32(esp,20)=edi;
esi=M32(eax,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c51c7;}
L19c50f9:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c51c9;}
L19c5102:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c51c9;}
L19c510b:;
esi=M32(esp,28);
eax=ecx;
ecx=M32(esp,52);
x0=MV(eax,0);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19c5124:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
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
M32(esp,20)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5169;}
L19c515f:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c516b;}
L19c5164:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c516b;}
L19c5169:;
ecx=eax;
L19c516b:;
x0=MV(ecx,0);
esi=M32(esp,28);
ecx=M32(esp,52);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19c5182:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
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
M32(esp,20)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c51c7;}
L19c51bd:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c51c9;}
L19c51c2:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c51c9;}
L19c51c7:;
eax=ecx;
L19c51c9:;
x0=MV(eax,0);
esi=M32(esp,28);
ecx=M32(esp,52);
MV(edx,0)=x0;
edx=M32(esp,16);
goto L19b4712;
L19c51e0:;
esi=M32(esp,20);
edi=M32(esp,16);
ecx=M32(esi,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x4u;
edx=(u8)eax;
eax=M32(esp,120);
M32(esp,124)=ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,20)=esi;
eax=M32(eax,0);
M32(esp,92)=edx;
M32(esp,108)=ecx;
M32(eax,12)=esi;
eax=ecx;
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=eax;

L19c5220:;
esi=M32(edi,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
M32(esp,40)=0x2u;
eax=M32(esi-0x4u,0);
edi=(esi+16);
M32(esp,44)=edi;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c5244;}
L19c523f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5259;}
L19c5244:;
{u32 a=M32(edi-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c527b;}
L19c524a:;
ecx=M32(esp,16);
edx=esi;
CP(0x19c5255)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c527b;}
L19c5259:;
ecx=M32(esp,16);
edi=edi+0xffffffe0u;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edx=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c526b)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca461;}
L19c5276:;
goto L19c58ff;
L19c527b:;
ecx=M32(edi-0x10u,0);
ecx=ecx+0x10u;
CP(0x19c5286)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c52a7;}
L19c528a:;
{u32 a=M32(edi-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c58ff;}
L19c5294:;
edx=(edi-0x20u);
edi=M32(esp,16);
ecx=edi;
CP(0x19c52a2)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19c5903;
L19c52a7:;
ecx=M32(edi-0x10u,0);
ecx=ecx+0x10u;
CP(0x19c52b2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
M32(esp,40)=0x1u;
if(((i32)fa<=(i32)fb)){goto L19c5312;}
L19c52c3:;
esi=M32(esp,44);
esi=esi+0xffffffe0u;

L19c52d0:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c52e5;}
L19c52d6:;
ecx=M32(esp,16);
edx=esi;
CP(0x19c52e1)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5312;}
L19c52e5:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
CP(0x19c52ef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=0x40000000u;
ecx=ecx-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19cabac;}
L19c52fe:;
edi=edi+eax;
esi=esi-0x10u;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c52d0;}
L19c5312:;
M32(esp,88)=0x0u;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c532e;}
L19c5322:;
eax=(esp+3344);
goto L19c5422;
L19c532e:;
M32(esp,324)=edi;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c5341:;
esi=M32(esp,16);
edi=edi+0x15u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
M8(esp,75)=(u8)eax;
CP(0x19c5357)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,32)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c5380;}
L19c5368:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c5380;}
L19c5373:;
edx=eax;
ecx=esi;
CP(0x19c537c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19c53a3;
L19c5380:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19c5394)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19c53a3:;
M32(esp,88)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c53b3;}
L19c53ab:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c53b3:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19c53cf)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,16);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
M32(esp,324)=0x0u;
CP(0x19c5408)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(esp+324);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
CP(0x19c5418)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
M32(esi,8)=0x0u;
eax=(esi+20);
L19c5422:;
M32(esp,48)=eax;
edi=0;
eax=M32(esp,40);
M32(esp,76)=edi;
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c54c1;}
L19c543c:;
ecx=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(esp,32)=ecx;
eax=ecx;
M32(esp,36)=ecx;

L19c5450:;
ecx=M32(eax,0);
ecx=ecx+0x10u;
CP(0x19c545a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,36);
esi=eax;
esp-=4;M32(esp,0)=esi;
ecx=M32(ecx,0);
ecx=ecx+0x14u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,56);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
CP(0x19c5473)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,108);
esp=esp+0xcu;
eax=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+0x10u;
M32(esp,96)=ecx;
edi=edi+esi;
M32(esp,36)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19c5450;}
L19c5490:;
M32(esp,76)=edi;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c54bd;}
L19c549c:;
edi=M32(esp,16);
ecx=edi;
edx=M32(esp,88);
CP(0x19c54ab)g_esp=esp;eax=f_19e9f90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,32);
M32(ecx,0)=eax;
M32(ecx,12)=0x5u;
goto L19c5903;
L19c54bd:;
eax=M32(esp,40);
L19c54c1:;
ecx=M32(esp,48);
esi=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
M32(esp,68)=ecx;
ecx=M32(esp,76);
M32(esp,56)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c5561;}
L19c54e5:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,68);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,96)=edx;
edx=esi;

L19c5500:;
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
ecx=M32(esp,68);
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,68)=ecx;
eax=M32(esp,56);
eax=eax-0xcu;
{u32 t=(esp+96);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,56)=eax;
if((fa!=fb)){goto L19c5500;}
L19c555f:;
goto L19c5565;
L19c5561:;
ecx=M32(esp,68);
L19c5565:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5596;}
L19c5569:;

L19c5570:;
ecx=M8(eax+ecx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,56);
edi=edi^ecx;
ecx=M32(esp,68);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,56)=eax;
if((fa!=fb)){goto L19c5570;}
L19c5596:;
ecx=M32(esp,52);
CP(0x19c559f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
esi=M32(eax,8);
CP(0x19c55ab)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
eax=M32(esi+eax*4,0);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c564e;}
L19c55bf:;
esi=M32(esp,76);
L19c55c3:;
ecx=(eax+16);
CP(0x19c55cb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c563b;}
L19c55cf:;
edx=M32(esp,84);
ecx=M32(esp,48);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c55f1;}
L19c55df:;

L19c55e0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c55fa;}
L19c55e6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c55e0;}
L19c55f1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c56ab;}
L19c55fa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5637;}
L19c5600:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c56ab;}
L19c5609:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5637;}
L19c5611:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c56ab;}
L19c561a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5637;}
L19c5622:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c56ab;}
L19c562b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c56ab;}
L19c5637:;
esi=M32(esp,76);
L19c563b:;
eax=M32(esp,84);
eax=M32(eax,8);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c55c3;}
L19c564e:;
eax=M32(esp,76);
M32(esp,236)=edi;
M32(esp,252)=eax;
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c566b:;
ecx=M32(esp,16);
esi=(eax+21);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,75)=(u8)ecx;
ecx=M32(esp,52);
CP(0x19c5682)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edi=eax;
M32(esp,32)=edi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c56dd;}
L19c5693:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c56dd;}
L19c569e:;
ecx=M32(esp,16);
CP(0x19c56a7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19c5702;
L19c56ab:;
ecx=M32(esp,52);
CP(0x19c56b4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(esp,84);
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c58f2;}
L19c56d2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L19c58f2;
L19c56dd:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(edi+312);
CP(0x19c56f3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19c5702:;
M32(esp,84)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c5712;}
L19c570a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c5712:;
ecx=M32(esp,32);
eax=M8(esp,75);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19c572e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(esp,16);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(esp+236);
esp-=4;M32(esp,0)=eax;
CP(0x19c575c)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(esp+252);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x19c576c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(esp,252);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19c5780)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,264);
esp=esp+0xcu;
ecx=M32(esp,52);
M8(edi+eax,20)=0x0u;
CP(0x19c5798)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
if((fa<=fb)){goto L19c58f2;}
L19c57d1:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c58f2;}
L19c57dc:;
eax=eax+eax;
M32(esp,88)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c57ed:;
ecx=M32(esp,52);
edi=(eax*4);
CP(0x19c57fd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(esp,32)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c582a;}
L19c580e:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c582a;}
L19c5819:;
ecx=M32(esp,16);
CP(0x19c5822)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(esp,36)=esi;
goto L19c5840;
L19c582a:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c5837)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
esi=eax;
L19c5840:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c584c;}
L19c5844:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c584c:;
eax=M32(esp,32);
ecx=M32(esp,52);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x19c5862)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(esp,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(esp,80)=edx;
if(((i32)fa<=(i32)fb)){goto L19c587a;}
L19c586f:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L19c587a:;
eax=M32(edx,0);
ecx=0;
M32(esp,96)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c58cc;}
L19c5886:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c58bd;}
L19c5890:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x19c589b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,88);
edx=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c5890;}
L19c58b5:;
ecx=M32(esp,96);
edx=M32(esp,80);
L19c58bd:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,96)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c5886;}
L19c58c8:;
esi=M32(esp,36);
L19c58cc:;
edx=M32(edx,8);
ecx=M32(esp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19c58de)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,88);
esp=esp+0x8u;
ecx=M32(esp,88);
edi=M32(esp,84);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L19c58f2:;
eax=M32(esp,44);
M32(eax,0)=edi;
M32(eax,12)=0x5u;
L19c58ff:;
edi=M32(esp,16);
L19c5903:;
edx=M32(esp,64);
eax=0x1u;
eax=eax-M32(esp,40);
ecx=M32(esp,108);
edx=edx+eax;
eax=0x1u;
M32(esp,64)=edx;
eax=eax-M32(esp,40);
ecx=ecx+eax;
M32(esp,108)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c5220;}
L19c5932:;
ecx=M32(edi,28);
edx=M32(esp,92);
eax=M32(esp,124);
edx=edx+edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
x0=MV(ecx+edx*8,0);
MV(ecx+eax*8,0)=x0;
eax=M32(edi,24);
ecx=M32(esp,20);
M32(eax,12)=ecx;
ecx=(edi+20);
CP(0x19c5961)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x19c596c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c662f;}
L19c5975:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19c597e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c598e:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)eax;
eax=(u8)ecx;
edx=edx+edx;
eax=eax+eax;
M32(esp,20)=edi;
ecx=M32(esi+eax*8,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c59da;}
L19c59b5:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c59c0;}
L19c59ba:;
{u32 a=M32(esi+eax*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c59da;}
L19c59c0:;
ecx=M32(esp,52);
eax=0;
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,12)=0x1u;
edx=M32(esp,16);
goto L19b4712;
L19c59da:;
ecx=M32(esp,52);
eax=0x1u;
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,12)=eax;
edx=M32(esp,16);
goto L19b4712;
L19c59f3:;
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
M32(esp,56)=edi;
ecx=M32(edi,12);
M32(esp,36)=eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5a44;}
L19c5a2c:;
x0=v_q(M64(edi,0));
x0=S_xorps(x0,MV(esp,704));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=ecx;
goto L19b470b;
L19c5a44:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5a7e;}
L19c5a49:;
x0=v_d(M32(edi,0));
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_xorps(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edi,8));
x0=S_xorps(x0,x1);
M32(eax,8)=x0[0];
M32(eax,12)=ecx;
goto L19b470b;
L19c5a7e:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5b17;}
L19c5a87:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
CP(0x19c5a91)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5b84;}
L19c5a9f:;
ecx=M32(esp,52);
CP(0x19c5aa8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1416);
CP(0x19c5ab3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,92)=edi;
CP(0x19c5ac1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c5acb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c5ae7:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5af8;}
L19c5af3:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c5b0b;}
L19c5af8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5b06;}
L19c5aff:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c5ae7;
L19c5b06:;
edi=0x29b20e0u;
L19c5b0b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c5b89;}
L19c5b13:;
edi=M32(esp,56);
L19c5b17:;
eax=M32(esp,120);
edx=(esp+1984);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=edi;
SG(ebx);CP(0x19c5b32)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5be4;}
L19c5b3c:;
edx=(esp+1968);
ecx=edi;
SG(ebx);CP(0x19c5b4a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5be4;}
L19c5b52:;
x0=v_q(M64(esi,0));
eax=M32(esp,36);
edx=M32(esp,16);
x0=S_xorps(x0,MV(esp,704));
edi=M32(esp,20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
ecx=(edx+20);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c5b84:;
edi=0x29b20e0u;
L19c5b89:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5b13;}
L19c5b8f:;
eax=M32(edi,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c5b13;}
L19c5b9b:;
esi=M32(esp,16);
edx=0x1u;
x0=MV(edi,0);
ecx=M32(esp,56);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
edi=M32(esp,24);
MV(eax,0)=x0;
x0=MV(ecx,0);
ecx=esi;
MV(eax,16)=x0;
eax=eax+0x20u;
M32(esi,12)=eax;
eax=M32(esi,24);
M32(eax,12)=edi;
SG(ebx);SG(edi);CP(0x19c5bd3)g_esp=esp;eax=f_19e9780(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=esi;
esp=esp+0x4u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470f;
L19c5be4:;
ecx=edi;
CP(0x19c5beb)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
ecx=edi;
esi=eax;
CP(0x19c5bf4)g_esp=esp;eax=f_19e7970(ecx,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5c54;}
L19c5bf8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5c4b;}
L19c5bfc:;
x0=v_d(M32(esi,0));
eax=M32(esp,36);
x1=v_d(M32(0x399a9d0u,0));
edx=M32(esp,16);
x0=S_xorps(x0,x1);
edi=M32(esp,20);
M32(eax,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_xorps(x0,x1);
ecx=(edx+20);
M32(eax,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_xorps(x0,x1);
M32(eax,8)=x0[0];
M32(eax,12)=0x2u;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b4712;
L19c5c4b:;
edx=(esp+1968);
goto L19c5c5f;
L19c5c54:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5c66;}
L19c5c58:;
edx=(esp+1984);
L19c5c5f:;
ecx=edi;
SG(ebx);CP(0x19c5c66)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19c5c66:;
eax=M32(esp,36);
edx=edi;
esi=M32(esp,16);
ecx=esi;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c5c7b)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19cabc7;}
L19c5c86:;
edx=esi;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c5c94:;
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
M32(esp,84)=edi;
M32(esp,40)=esi;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5f3b;}
L19c5ccf:;
edi=M32(esi,0);
ecx=(edi+16);
CP(0x19c5cd9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5f08;}
L19c5ce1:;
ecx=(edi+16);
CP(0x19c5ce9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c5f08;}
L19c5cf3:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(esi,12);
ecx=eax;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5ecb;}
L19c5d0e:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5dce;}
L19c5d17:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5d3f;}
L19c5d1c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5d38;}
L19c5d21:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c5d2c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c5d4f;
L19c5d38:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c5d44;
L19c5d3f:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c5d44:;
CP(0x19c5d49)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c5d4f:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5dc4;}
L19c5d5b:;
ecx=edi;
CP(0x19c5d62)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19c5d6d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c5d7b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c5d85)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c5da1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5db6;}
L19c5dad:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c5e99;}
L19c5db6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5dc4;}
L19c5dbd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c5da1;
L19c5dc4:;
edi=0x29b20e0u;
goto L19c5e99;
L19c5dce:;
eax=M32(esi,0);
M32(esp,92)=eax;
esi=(eax+16);
ecx=esi;
CP(0x19c5dde)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5e82;}
L19c5de6:;
ecx=esi;
CP(0x19c5ded)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c5e82;}
L19c5df7:;
ecx=M32(esp,52);
CP(0x19c5e00)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19c5e0b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=esi;
M32(esp,32)=edi;
CP(0x19c5e18)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c5e24)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c5e2e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c5e50:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5e61;}
L19c5e5c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c5e74;}
L19c5e61:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5e6f;}
L19c5e68:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c5e50;
L19c5e6f:;
edi=0x29b20e0u;
L19c5e74:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5e95;}
L19c5e7a:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L19c5e82:;
ecx=M32(esp,92);
CP(0x19c5e8b)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
goto L19c5ee9;
L19c5e95:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c5e82;}
L19c5e99:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cabd3;}
L19c5ea3:;
esi=M32(esp,16);
ecx=esi;
edx=M32(esp,84);
esp-=4;M32(esp,0)=0x29b20e0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c5ebc)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca46d;}
L19c5ec9:;
goto L19c5ef8;
L19c5ecb:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19c5ed5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
L19c5ee9:;
edx=M32(esp,84);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
L19c5ef8:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c5f08:;
ecx=edi;
CP(0x19c5f0f)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,84);
esi=M32(esp,28);
ecx=M32(esp,52);
edi=M32(esp,20);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(edx,0)=v_lo64(x0);
M32(edx,12)=0x3u;
edx=M32(esp,16);
goto L19b4712;
L19c5f3b:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c5f7e;}
L19c5f40:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19c5f4a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(esp,28);
edx=M32(esp,16);
ecx=M32(esp,52);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(esp,20);
goto L19b4712;
L19c5f7e:;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=M32(esi,12);
ecx=eax;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c6150;}
L19c5f95:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c6055;}
L19c5f9e:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5fc6;}
L19c5fa3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19c5fbf;}
L19c5fa8:;
edi=M32(esp,52);
ecx=edi;
CP(0x19c5fb3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
esi=M32(eax+ecx*4,1496);
goto L19c5fd6;
L19c5fbf:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L19c5fcb;
L19c5fc6:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L19c5fcb:;
CP(0x19c5fd0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,52);
esi=eax;
L19c5fd6:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c604b;}
L19c5fe2:;
ecx=edi;
CP(0x19c5fe9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19c5ff4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,32)=edi;
CP(0x19c6002)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c600c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
edx=0x1u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
edx=M32(esp,32);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L19c6028:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c603d;}
L19c6034:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c611e;}
L19c603d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c604b;}
L19c6044:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c6028;
L19c604b:;
edi=0x29b20e0u;
goto L19c611e;
L19c6055:;
eax=M32(esi,0);
M32(esp,92)=eax;
esi=(eax+16);
ecx=esi;
CP(0x19c6065)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6107;}
L19c606d:;
ecx=esi;
CP(0x19c6074)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c6107;}
L19c607e:;
ecx=M32(esp,52);
CP(0x19c6087)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1384);
CP(0x19c6092)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=esi;
M32(esp,32)=edi;
CP(0x19c609f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(esp,96)=eax;
ecx=(eax+24);
CP(0x19c60ab)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c60b5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c60d1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c60e2;}
L19c60dd:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c60f5;}
L19c60e2:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c60f0;}
L19c60e9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c60d1;
L19c60f0:;
edi=0x29b20e0u;
L19c60f5:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c611a;}
L19c60fb:;
eax=M32(esp,96);
{u32 t=(eax+3),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L19c6103:;
edi=M32(esp,84);
L19c6107:;
ecx=M32(esp,92);
CP(0x19c6110)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
goto L19c616e;
L19c611a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6103;}
L19c611e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19cabf2;}
L19c6128:;
esi=M32(esp,16);
ecx=esi;
edx=M32(esp,84);
esp-=4;M32(esp,0)=0x29b20e0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c6141)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca485;}
L19c614e:;
goto L19c6179;
L19c6150:;
ecx=M32(esi,0);
ecx=(ecx+16);
CP(0x19c615a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
L19c616e:;
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
L19c6179:;
edx=M32(esp,16);
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c6189:;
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
M32(esp,68)=eax;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=edi;
edi=M32(esp,52);
eax=(u8)ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,88)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c61db;}
L19c61d1:;
M32(esp,80)=0x0u;
goto L19c61e9;
L19c61db:;
ecx=(edx-0x1u);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,80)=esi;
L19c61e9:;
esi=M32(esp,16);
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,75)=(u8)eax;
CP(0x19c61fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=eax;
ecx=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c6213;}
L19c620a:;
CP(0x19c620f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19c6233;
L19c6213:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x19c6224)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19c6233:;
M32(esp,108)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca438;}
L19c623f:;
eax=M8(esp,75);
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x19c6259)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,16);
M8(esi,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=(esp+328);
esp-=4;M32(esp,0)=eax;
M32(esp,332)=0x0u;
CP(0x19c6289)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esp+332);
M8(esi,3)=0xffu;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+20);
M32(esp,336)=0x0u;
CP(0x19c62a8)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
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
CP(0x19c62e7)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c64d8;}
L19c62f3:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac11;}
L19c62fe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c630f:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+20);
M32(esp,84)=eax;
eax=M32(esi,8);
M32(esp,32)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
CP(0x19c632c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
M32(esp,56)=eax;
CP(0x19c6339)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,84);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c6359;}
L19c634c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19c6361;
L19c6359:;
M32(esp,36)=0xffffffffu;
L19c6361:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c6378;}
L19c636f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c637b;
L19c6378:;
eax=eax|0xffffffffu;
L19c637b:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19c63d5;}
L19c6386:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c63c0;}
L19c638b:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c63a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c645b;}
L19c63b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c63bb:;
goto L19c645b;
L19c63c0:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c63d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c63e2;
L19c63d5:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19c63e2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c63e2:;
ecx=M32(esp,84);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c63f6;}
L19c63ee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c63f6:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6425;}
L19c63fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6425;}
L19c6402:;
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x19c641e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c6425:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c6441;}
L19c642d:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c643c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c6457;
L19c6441:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c6454)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c6457:;
ecx=M32(esp,84);
L19c645b:;
edi=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
edx=edi;
ecx=ecx-M32(esp,76);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,48);
M32(esp,340)=eax;
eax=(esp+340);
esp-=4;M32(esp,0)=eax;
CP(0x19c6495)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19c649d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
M32(esp,32)=eax;
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c64d5;}
L19c64af:;
eax=M32(esp,32);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xcu;
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;
L19c64c3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c64c3;}
L19c64d1:;
eax=M32(esp,68);
L19c64d5:;
M32(esi,8)=eax;
L19c64d8:;
eax=M32(esp,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c65f0;}
L19c64e4:;
ecx=(eax-0x1u);
CP(0x19c64ec)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,32)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac2c;}
L19c64fc:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,124)=eax;
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c6518:;
ecx=M32(esp,52);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
CP(0x19c6528)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,36);
M32(esp,96)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c6553;}
L19c653b:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c6553;}
L19c6546:;
edx=ecx;
ecx=M32(esp,16);
CP(0x19c6551)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19c6567;
L19c6553:;
ecx=M32(esp,96);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c6564)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c6567:;
ecx=M32(esp,36);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c657b;}
L19c6573:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c657b:;
edx=M32(esp,96);
eax=M8(esp,75);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,80);
M32(esp,344)=eax;
eax=(esp+344);
esp-=4;M32(esp,0)=eax;
CP(0x19c65a8)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c65d9;}
L19c65b0:;
esi=0;
edi=eax;
L19c65b4:;
ecx=M32(esp,92);
CP(0x19c65bd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c65b4;}
L19c65d5:;
esi=M32(esp,108);
L19c65d9:;
ecx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
eax=M32(esp,124);
M32(esi,12)=eax;
L19c65f0:;
eax=M32(esp,88);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
L19c65fd:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,52);
CP(0x19c6613)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
esi=M32(eax,40);
CP(0x19c661f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c662f;}
L19c6624:;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x19c662f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c662f:;
edx=M32(esp,16);
L19c6633:;
esi=M32(edx,28);
ecx=(edx+20);
edi=M32(esp,20);
M32(esp,28)=esi;
goto L19b4712;
L19c6646:;
ecx=M32(esp,20);
eax=M32(esp,120);
edi=M32(esp,16);
edx=M32(ecx,0);
ecx=ecx+0x4u;
eax=M32(eax,0);
M32(esp,20)=ecx;
M32(eax,12)=ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(u8)eax;
edx=edx+edx;
eax=M32(esp,132);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,28);
edx=M32(eax+edx*8,0);
CP(0x19c6685)g_esp=esp;eax=f_19e7180(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
M32(esi,0)=eax;
M32(esi,12)=0x6u;
eax=M32(edi,24);
M32(eax,12)=ecx;
ecx=(edi+20);
CP(0x19c66a0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x19c66ab)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c66b9;}
L19c66b0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19c66b9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c66b9:;
edx=edi;
esi=M32(edx,28);
M32(esp,28)=esi;
goto L19b470b;
L19c66c7:;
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
M32(esp,124)=edx;
eax=M32(esi,0);
esi=esi+0x4u;
M32(esp,108)=eax;
M32(esp,20)=esi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c672d;}
L19c6710:;
esi=M32(esp,16);
eax=M32(esi,24);
edx=M32(esi,12);
edx=edx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(eax,8);
M32(esi,12)=eax;
eax=M32(esp,108);
M32(esp,124)=edx;
L19c672d:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,0);
M32(esp,64)=esi;
if((fa!=fb)){goto L19c7615;}
L19c673d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19c74c9;}
L19c6749:;
eax=M32(esp,120);
edi=(esi+24);
ecx=M32(esp,20);
M32(esp,44)=edi;
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=edi;
CP(0x19c6764)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c6775;}
L19c676b:;
M32(esp,48)=0x0u;
goto L19c6783;
L19c6775:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
L19c6783:;
ecx=M32(esp,108);
edx=M32(esp,124);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x19c6797)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(esp,68)=eax;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac62;}
L19c67a9:;
{u32 a=M32(esp,48),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac62;}
L19c67b7:;
eax=M32(esi,8);
ecx=edi;
M32(esp,76)=eax;
eax=M8(esi,6);
M32(esp,112)=eax;
CP(0x19c67cd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,68);
M32(esp,92)=eax;
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19c69b5;}
L19c67df:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c67f1:;
eax=ecx;
ecx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,84)=eax;
eax=M32(esi,8);
M32(esp,80)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
CP(0x19c6810)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
M32(esp,56)=eax;
CP(0x19c681d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,84);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c683d;}
L19c6830:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19c6845;
L19c683d:;
M32(esp,36)=0xffffffffu;
L19c6845:;
ecx=M32(esp,60);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c685c;}
L19c6853:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c685f;
L19c685c:;
eax=eax|0xffffffffu;
L19c685f:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,96)=eax;
if(((i32)fa>=(i32)fb)){goto L19c68b9;}
L19c686a:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c68a4;}
L19c686f:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c6884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c693f;}
L19c6897:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c689f:;
goto L19c693f;
L19c68a4:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c68b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c68c6;
L19c68b9:;
edx=M32(esp,36);
ecx=M32(esp,16);
CP(0x19c68c6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c68c6:;
ecx=M32(esp,84);
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c68da;}
L19c68d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c68da:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6909;}
L19c68e2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c6909;}
L19c68e6:;
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
CP(0x19c6902)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,72);
esp=esp+0xcu;
L19c6909:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c6925;}
L19c6911:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c6920)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c693b;
L19c6925:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c6938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c693b:;
ecx=M32(esp,84);
L19c693f:;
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
CP(0x19c6979)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=(esi+20);
CP(0x19c6981)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(esi,8);
edi=(esi+24);
{u32 a=edx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c69ae;}
L19c698d:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=M32(esp,68);
ecx=ecx-edx;

L19c69a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c69a0;}
L19c69ae:;
eax=M32(esp,68);
M32(esi,8)=eax;
L19c69b5:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c69de;}
L19c69bd:;
eax=(esp+440);
M32(esp,440)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19c69d7)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L19c6add;
L19c69de:;
ecx=(eax-0x1u);
CP(0x19c69e6)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,88)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac47;}
L19c69f6:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,48)=eax;
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c6a12:;
ecx=M32(esp,52);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
CP(0x19c6a22)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,36);
M32(esp,96)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c6a4d;}
L19c6a35:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c6a4d;}
L19c6a40:;
edx=ecx;
ecx=M32(esp,16);
CP(0x19c6a4b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19c6a61;
L19c6a4d:;
ecx=M32(esp,96);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c6a5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c6a61:;
ecx=M32(esp,36);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c6a75;}
L19c6a6d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c6a75:;
edx=M32(esp,96);
eax=M8(esp,75);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(esp,80);
M32(esp,352)=eax;
eax=(esp+352);
esp-=4;M32(esp,0)=eax;
CP(0x19c6aa2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c6ad9;}
L19c6aaa:;
edi=0;
esi=eax;

L19c6ab0:;
ecx=M32(esp,44);
CP(0x19c6ab9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c6ab0;}
L19c6ad1:;
esi=M32(esp,64);
edi=M32(esp,44);
L19c6ad9:;
ecx=M32(esp,88);
L19c6add:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,48);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=ecx;
ecx=edi;
CP(0x19c6af7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,68);
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c740e;}
L19c6b05:;
M32(esi,8)=ecx;
M32(esp,40)=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,48)=ecx;
M32(esp,56)=ecx;

L19c6b20:;
eax=(esi+20);
ecx=eax;
CP(0x19c6b2a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,56);
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c7297;}
L19c6b39:;
eax=M32(esp,40);
ecx=(esi+20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,228)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(esp,216)=v_lo64(x0);
CP(0x19c6b62)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=eax+M32(esp,56);
edx=M32(esp,228);
x1=v_q(M64(esp,216));
M32(esp,80)=eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c6cc8;}
L19c6b83:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19c6cc8;}
L19c6b9d:;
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
CP(0x19c6bf2)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3120);
eax=(esp+156);
M32(esp,156)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19c6c11)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,228),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c6c3c;}
L19c6c20:;
x1=v_q(M64(esp,216));
ecx=(esp+3120);
g_x1=x1;CP(0x19c6c35)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+156),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19c6c3c:;
edx=(esp+156);
ecx=(esp+3120);
CP(0x19c6c4f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,156);
edi=edi-eax;
eax=(esp+216);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19c6c68)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(esp,156);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c6c9e;}
L19c6c7a:;
edx=edx+ecx;
eax=(esp+216);
edi=edi-ecx;
M32(esp,156)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19c6c94)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(esp,160)=eax;
L19c6c9b:;
esp=esp+0x4u;
L19c6c9e:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19c6cab)g_esp=esp;eax=f_19e3700(ecx,edx);esp+=4;
ecx=M32(esp,24);
eax=(esp+224);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19c6cbe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edi=eax;
goto L19c728a;
L19c6cc8:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c6e14;}
L19c6cd4:;
switch(eax){case 0:goto L19c6df9;case 1:goto L19c6d36;case 2:goto L19c6cdb;case 3:goto L19c6e14;case 4:goto L19c6dc0;case 5:goto L19c70fb;case 6:goto L19c702f;case 7:goto L19c6fc7;case 8:goto L19c7119;case 9:goto L19c70c3;default:BADJMP(0x19c6cd4,eax);}
L19c6cdb:;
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
ecx=M32(esp,44);
esi=eax*0x5bd1e995u;
CP(0x19c6d19)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
edi=ecx*0x5bd1e995u;
goto L19c6e46;
L19c6d36:;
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
ecx=M32(esp,44);
M32(esp,1000)=esi;
CP(0x19c6d98)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,96);
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,96);
edx=ecx*0x466f45du;
ecx=esi*0x4f9ffb7u;
edx=edx^ecx;
ecx=edi*0x127409fu;
edi=edx;
edi=edi^ecx;
goto L19c6e46;
L19c6dc0:;
ecx=edi;
CP(0x19c6dc7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,216);
esi=eax;
ecx=ecx+0xcu;
CP(0x19c6dd8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,64);
edx=0x1u;
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
esi=M32(esp,64);
goto L19c6e5c;
L19c6df9:;
ecx=edi;
CP(0x19c6e00)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esp,216);
goto L19c6e57;
L19c6e14:;
ecx=M32(esp,216);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,216);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=edi;
esi=eax*0xc2b2ae35u;
CP(0x19c6e3f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^esi;
L19c6e46:;
esi=M32(esp,64);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi&edx;
L19c6e57:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L19c6e5c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=edi;
if((fa!=fb)){goto L19c6e72;}
L19c6e66:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c722c;}
L19c6e72:;
ecx=esi;
CP(0x19c6e79)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c6f88;}
L19c6e85:;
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
CP(0x19c6ed6)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+3232);
eax=(esp+160);
M32(esp,160)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19c6ef5)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,228),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c6f20;}
L19c6f04:;
x1=v_q(M64(esp,216));
ecx=(esp+3232);
g_x1=x1;CP(0x19c6f19)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+160),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19c6f20:;
edx=(esp+160);
ecx=(esp+3232);
CP(0x19c6f33)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,160);
edi=edi-eax;
eax=(esp+216);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19c6f4c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(esp,160);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19c6c9e;}
L19c6f62:;
edx=edx+ecx;
eax=(esp+216);
edi=edi-ecx;
M32(esp,160)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19c6f7c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(esp,164)=eax;
goto L19c6c9b;
L19c6f88:;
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
if((fa>fb)){goto L19c7122;}
L19c6fc0:;
switch(eax){case 0:goto L19c70fb;case 1:goto L19c702f;case 2:goto L19c6fc7;case 3:goto L19c7119;case 4:goto L19c70c3;default:BADJMP(0x19c6fc0,eax);}
L19c6fc7:;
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
ecx=M32(esp,44);
esi=eax*0x5bd1e995u;
CP(0x19c700e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edi;
edi=M32(esp,60);
ecx=ecx*0x5bd1e995u;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^esi;
esi=ecx*0x5bd1e995u;
goto L19c7152;
L19c702f:;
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
ecx=M32(esp,44);
M32(esp,96)=esi;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi^eax;
esi=esi^M32(esp,96);
M32(esp,1008)=edi;
M32(esp,1012)=esi;
CP(0x19c7093)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,88);
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,88);
edx=ecx*0x466f45du;
ecx=edi*0x127409fu;
edi=M32(esp,60);
edx=edx^ecx;
ecx=esi*0x4f9ffb7u;
esi=edx;
M32(esp,84)=edx;
esi=esi^ecx;
goto L19c7152;
L19c70c3:;
ecx=M32(esp,44);
CP(0x19c70cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,88);
esi=eax;
ecx=(ecx+12);
CP(0x19c70da)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,64);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,84)=eax;
esi=eax;
goto L19c7168;
L19c70fb:;
ecx=M32(esp,44);
CP(0x19c7104)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,64);
esi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(esp,88);
goto L19c7163;
L19c7119:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
goto L19c7129;
L19c7122:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
L19c7129:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,44);
esi=eax*0xc2b2ae35u;
CP(0x19c7145)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^esi;
M32(esp,84)=edx;
esi=edx;
L19c7152:;
ecx=M32(esp,64);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi&edx;
L19c7163:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
L19c7168:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c71e6;}
L19c7170:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c7191;}
L19c717f:;

L19c7180:;
esi=eax;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c7180;}
L19c7191:;
edx=M32(esp,36);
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
if(((i32)fr==0)){goto L19c71dd;}
L19c71c3:;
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
L19c71dd:;
M32(edi,12)=0x0u;
goto L19c722c;
L19c71e6:;
ecx=M32(edi,28);
edx=M32(esp,36);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7213;}
L19c71f4:;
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
L19c7213:;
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
L19c722c:;
eax=M32(esp,216);
ecx=M32(esp,220);
esi=M32(esp,64);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,224);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,228);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,228),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c728a;}
L19c7268:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c728a;}
L19c726e:;
eax=M32(esp,216);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c728a;}
L19c727b:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19c7287)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19c728a:;
eax=M32(esp,80);
x0=MV(eax,0);
MV(edi,0)=x0;
edi=(esi+24);
L19c7297:;
eax=M32(esp,40);
{u32 t=(esp+56),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c6b20;}
L19c72af:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,75)=(u8)eax;
if((fa>fb)){goto L19ca42f;}
L19c72c3:;
ecx=(esi+20);
CP(0x19c72cb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 t=(esp+76);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(esp,88)=eax;
CP(0x19c72dd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
eax=M32(esp,48);
ecx=(eax-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c72f7;}
L19c72ee:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19c72fa;
L19c72f7:;
edx=edx|0xffffffffu;
L19c72fa:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7311;}
L19c7308:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c7314;
L19c7311:;
eax=eax|0xffffffffu;
L19c7314:;
M32(esp,96)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c7363;}
L19c731c:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edi,12);
if(!((i32)fr<0)){goto L19c734f;}
L19c7327:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7331)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
eax=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c73da;}
L19c7342:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c734a:;
goto L19c73da;
L19c734f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,36)=ecx;
goto L19c7372;
L19c7363:;
ecx=M32(esp,16);
CP(0x19c736c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,36)=eax;
L19c7372:;
eax=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7382;}
L19c737a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7382:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c73a3;}
L19c738a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c73a3;}
L19c738e:;
{u32 a=edx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19c73a0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19c73a3:;
edx=M32(esp,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c73bd;}
L19c73ab:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c73b8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c73d2;
L19c73bd:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c73cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c73d2:;
eax=M32(esp,48);
ecx=M32(esp,36);
L19c73da:;
edx=M32(esp,76);
eax=eax-edx;
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(esp+48),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esp,48);
{u32 t=(edi+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esp+356);
M32(esp,356)=ecx;
ecx=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19c740e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L19c740e:;
ecx=(esi+20);
CP(0x19c7416)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,112);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,112)=edx;
ecx=(edx-0x1u);
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c74a3;}
L19c7434:;
edi=M32(esp,92);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19c7442:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c7493;}
L19c7448:;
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
SG(edi);CP(0x19c7485)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,100);
esp=esp+0x4u;
MV(eax,0)=x0;
L19c7493:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,96)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c7442;}
L19c749f:;
edx=M32(esp,112);
L19c74a3:;
ecx=M32(esp,92);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c74c5;}
L19c74af:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x19c74c2)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19c74c5:;
edi=M32(esp,32);
L19c74c9:;
ecx=(esi+20);
CP(0x19c74d1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c74f8;}
L19c74d9:;
edx=M32(esp,108);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
L19c74e5:;
edi=(edi+16);
eax=(eax+16);
x0=MV(edi-0x10u,0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c74e5;}
L19c74f8:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,52);
edi=M32(esp,20);
if(((i8)fr==0)){goto L19b46eb;}
L19c750a:;
ecx=M32(esp,16);
eax=(esi+28);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x19c7519)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(esp,32);
esp=esp+0x4u;
edx=M32(esp,16);
ecx=M32(esp,52);
goto L19b4712;
L19c752d:;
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
if((fa!=fb)){goto L19c755b;}
L19c754f:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c755b;}
L19c7555:;
{u32 a=M32(esi,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c7582;}
L19c755b:;
eax=M32(esp,120);
edx=esi;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=(esi+32);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x19c7577)g_esp=esp;eax=f_19e96e0(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,24);
esp=esp+0x8u;
ecx=M32(esp,20);
L19c7582:;
x0=v_q(M64(esi,16));
eax=0;
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
x1=v_q(M64(esi,0));
x2=v_q(M64(esi,32));
if((!(da>db))){goto L19c75a3;}
L19c759d:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
goto L19c75a7;
L19c75a3:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
L19c75a7:;
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c75bc;}
L19c75ae:;
edi=0;
ecx=(ecx+edi*4);
M32(esp,20)=ecx;
goto L19b4707;
L19c75bc:;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ecx+edi*4);
M32(esp,20)=ecx;
goto L19b4707;
L19c75cb:;
ecx=edi;
CP(0x19c75d2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(esp,20);
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c761b;}
L19c75e0:;
edx=M32(esp,120);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
M32(eax,12)=edi;
eax=M32(edx,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c75f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,24);
esp=esp+0x8u;
{u8 a=M8(edx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,28);
M32(esp,28)=esi;
if((fa==fb)){goto L19c761f;}
L19c760b:;
eax=M32(esp,120);
eax=M32(eax,0);
{u32 t=(eax+12),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
L19c7615:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19c761b:;
edx=M32(esp,16);
L19c761f:;
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,20)=edi;
x0=v_q(M64(eax,16));
x2=v_q(M64(eax,0));
x1=x0;
x1=S_addsd(x1,v_q(M64(eax,32)));
M64(eax,32)=v_lo64(x1);
M32(eax,44)=0x3u;
eax=0;
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
if((!(da>db))){goto L19c7665;}
L19c765f:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
goto L19c7669;
L19c7665:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
L19c7669:;
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b470f;}
L19c7674:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
M32(esp,20)=edi;
goto L19b470f;
L19c7683:;
edx=M32(esp,20);
eax=M32(edx,0);
edx=edx+0x4u;
M32(esp,76)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
M32(esp,20)=edx;
ecx=(eax+esi);
eax=M32(ecx,12);
M32(esp,68)=ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c815e;}
L19c76b4:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c76c0;}
L19c76b9:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
goto L19c76cd;
L19c76c0:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8138;}
L19c76c9:;
ecx=M32(ecx,0);
ecx=ecx+eax;
L19c76cd:;
CP(0x19c76d2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=eax;
M32(esp,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c812c;}
L19c76e0:;
{u8 a=M8(esi,3),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c8099;}
L19c76ea:;
ecx=edi;
CP(0x19c76f1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1392);
CP(0x19c76fc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,112)=edi;
CP(0x19c770a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c7714)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
L19c7730:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c7741;}
L19c773c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c7754;}
L19c7741:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c774f;}
L19c7748:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c7730;
L19c774f:;
edi=0x29b20e0u;
L19c7754:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c7767;}
L19c775a:;
esi=M32(esp,40);
{u32 t=(esi+3),b=0x10u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c8099;
L19c7767:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8095;}
L19c776f:;
esi=M32(esp,68);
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
if((ca<cb)){goto L19c77ac;}
L19c77a3:;
SG(ebx);SG(edi);CP(0x19c77a8)g_esp=esp;eax=f_19aec40(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
L19c77ac:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c77b9;}
L19c77b2:;
edx=esi;
CP(0x19c77b9)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c77b9:;
eax=M32(esp,120);
ecx=M32(esp,16);
edi=M32(esi,0);
M32(esp,96)=edi;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c7a14;}
L19c77d2:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cacd3;}
L19c77e0:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c7851;}
L19c77ee:;
ecx=ecx+0x24u;
M32(esp,56)=0x57e4u;
edx=0x57e4u;
M32(esp,88)=ecx;
M32(esp,92)=edx;
edi=(eax+eax*2);
edx=M32(esp,16);
esi=0x83d60u;
ecx=M32(ecx,0);
M32(esp,84)=ecx;
M32(esp,40)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
ecx=M32(esp,52);
M8(esp,27)=(u8)edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c782e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
M32(esp,108)=ecx;
L19c7834:;
edx=edx|0xffffffffu;
L19c7837:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c78db;}
L19c7845:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19c78de;
L19c7851:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,56)=ecx;
edx=(esi+36);
M32(esp,88)=edx;
edx=M32(edx,0);
M32(esp,84)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,92)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c788a:;
esi=(ecx+ecx*2);
ecx=M32(esp,52);
edi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c789f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=eax;
eax=(esi-0x1u);
M32(esp,108)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7834;}
L19c78af:;
eax=M32(esp,56);
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,56)=eax;
eax=M32(esp,88);
M32(esp,88)=eax;
eax=M32(esp,84);
M32(esp,84)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19c7837;
L19c78db:;
eax=eax|0xffffffffu;
L19c78de:;
M32(esp,32)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c7928;}
L19c78e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19c7914;}
L19c78ee:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c78f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,124)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7990;}
L19c7907:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c790f:;
goto L19c7990;
L19c7914:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c791d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,124)=ecx;
goto L19c7937;
L19c7928:;
ecx=M32(esp,16);
CP(0x19c7931)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,124)=eax;
L19c7937:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7943;}
L19c793b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7943:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7960;}
L19c7947:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7960;}
L19c794b:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19c795d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19c7960:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c797a;}
L19c7968:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c7975)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c7990;
L19c797a:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c798d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c7990:;
ecx=M32(esp,108);
eax=esi;
eax=eax-edi;
esi=esi-edi;
edi=M32(esp,88);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
esi=M32(esp,124);
eax=M32(esp,56);
M32(edi,0)=esi;
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,84);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,92);
esi=M32(esp,120);
ecx=(eax+eax*2);
M32(esi,0)=edx;
eax=M32(edi,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cac7d;}
L19c7a05:;
edi=M32(esp,96);
ecx=esi;
esi=M32(esp,68);
edx=edx+0x18u;
goto L19c7a1b;
L19c7a14:;
ecx=M32(esp,120);
edx=(eax+24);
L19c7a1b:;
eax=edx;
M32(esp,80)=edx;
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
if(((i32)fa>(i32)fb)){goto L19c7f0e;}
L19c7a6d:;
edi=(edx+40);
ecx=edi;
CP(0x19c7a77)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c7cc6;}
L19c7a81:;
CP(0x19c7a86)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
esi=M32(edx,16);
edi=(eax+5);
M32(esp,264)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c7aaf:;
ecx=(edx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c7aba)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c7ad5)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7af3;}
L19c7ae6:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c7afb;
L19c7af3:;
M32(esp,108)=0xffffffffu;
L19c7afb:;
ecx=M32(esp,56);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7b12;}
L19c7b09:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c7b15;
L19c7b12:;
eax=eax|0xffffffffu;
L19c7b15:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c7b62;}
L19c7b20:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19c7b4e;}
L19c7b28:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7b32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7bd6;}
L19c7b41:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7b49:;
goto L19c7bd6;
L19c7b4e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7b57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19c7b75;
L19c7b62:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c7b6f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19c7b75:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7b81;}
L19c7b79:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7b81:;
ecx=M32(esp,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7ba6;}
L19c7b89:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7ba6;}
L19c7b8d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c7b9f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
L19c7ba6:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c7bc0;}
L19c7bae:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c7bbb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c7bd6;
L19c7bc0:;
eax=M32(esp,92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c7bd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c7bd6:;
edx=M32(esp,92);
eax=edi;
eax=eax-M32(esp,56);
ecx=M32(esp,16);
edi=edi-M32(esp,56);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,108);
M32(ecx-0x18u,0)=edi;
CP(0x19c7c06)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,264);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c7c33;}
L19c7c0f:;
ecx=eax;
edx=(edi+12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;

L19c7c20:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,264);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c7c20;}
L19c7c33:;
ecx=M32(esp,16);
eax=(esp+264);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c7c47)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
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
if(((i32)fr==0)){goto L19c7c85;}
L19c7c6c:;

L19c7c70:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7c70;}
L19c7c85:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c7f00;}
L19c7c91:;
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
if((fa<=fb)){goto L19c7c91;}
L19c7cc1:;
goto L19c7f00;
L19c7cc6:;
CP(0x19c7ccb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
esi=M32(ecx,16);
edi=(eax+5);
M32(esp,268)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c7cf4:;
ecx=(ecx+40);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x19c7cff)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c7d1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7d38;}
L19c7d2b:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c7d40;
L19c7d38:;
M32(esp,108)=0xffffffffu;
L19c7d40:;
ecx=M32(esp,56);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7d57;}
L19c7d4e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c7d5a;
L19c7d57:;
eax=eax|0xffffffffu;
L19c7d5a:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c7da7;}
L19c7d65:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19c7d93;}
L19c7d6d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7d77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7e1b;}
L19c7d86:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7d8e:;
goto L19c7e1b;
L19c7d93:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c7d9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19c7dba;
L19c7da7:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c7db4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19c7dba:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7dc6;}
L19c7dbe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c7dc6:;
ecx=M32(esp,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7deb;}
L19c7dce:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c7deb;}
L19c7dd2:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c7de4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
L19c7deb:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c7e05;}
L19c7df3:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c7e00)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c7e1b;
L19c7e05:;
eax=M32(esp,92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c7e18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c7e1b:;
edx=M32(esp,92);
eax=edi;
eax=eax-M32(esp,56);
ecx=M32(esp,16);
edi=edi-M32(esp,56);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
ecx=(ecx+40);
{u32 t=(edx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,108);
M32(ecx-0x18u,0)=edi;
CP(0x19c7e4b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c7e73;}
L19c7e54:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edi;

L19c7e60:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c7e60;}
L19c7e73:;
ecx=M32(esp,16);
eax=(esp+268);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c7e87)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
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
if(((i32)fr==0)){goto L19c7ec5;}
L19c7eac:;

L19c7eb0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c7eb0;}
L19c7ec5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c7f00;}
L19c7ecd:;

L19c7ed0:;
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
if((fa<=fb)){goto L19c7ed0;}
L19c7f00:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19c7f0e:;
eax=M32(esp,96);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+16);
ecx=edi;
if((fa!=fb)){goto L19c7fc7;}
L19c7f21:;
esi=M32(edx,12);
CP(0x19c7f29)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=M8(eax,85);
ecx=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c7f4e;}
L19c7f3d:;

L19c7f40:;
M32(esi,12)=0x0u;
esi=esi+0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c7f40;}
L19c7f4e:;
ecx=edi;
CP(0x19c7f55)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c7f62;}
L19c7f5b:;
esi=M32(esp,80);
esi=M32(esi,8);
L19c7f62:;
eax=M32(esp,16);
ecx=edi;
M32(eax,12)=esi;
CP(0x19c7f70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19c7f78)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edx=M32(esp,120);
edi=M32(esp,16);
ecx=M32(edx,0);
M32(ecx,12)=eax;
eax=M32(edx,0);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffffff00u)|(u8)(M8(edi,5));
M8(edi,5)=0x1u;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M8(esp,75)=(u8)eax;
if(((i8)fr==0)){goto L19c7fac;}
L19c7f9c:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19c7fa9)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L19c7fac:;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c7fb3)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,75),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8046;}
L19c7fbe:;
M8(edi,5)=0x0u;
goto L19c8046;
L19c7fc7:;
CP(0x19c7fcc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(esp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x19c7fd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c8046;}
L19c7fe0:;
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
L19c8000:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c801d;}
L19c8004:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,112);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8000;}
L19c801d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c8030;}
L19c8021:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19c8021;}
L19c8030:;
eax=M32(esp,32);
ecx=M32(esp,120);
edi=M32(esp,16);
M32(ecx,0)=eax;
eax=M32(eax,0);
M32(edi,28)=eax;
M32(edi,12)=edx;
L19c8046:;
eax=0xffffu;
ecx=(edi+20);
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
CP(0x19c8057)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x19c8062)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c8070;}
L19c8067:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19c8070)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c8070:;
esi=M32(edi,28);
ecx=M32(edi,24);
edx=M32(esp,36);
edx=edx+esi;
M32(esp,28)=esi;
eax=M32(ecx,8);
M32(edi,12)=eax;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca49d;}
L19c8090:;
goto L19c815e;
L19c8095:;
esi=M32(esp,40);
L19c8099:;
{u8 a=M8(esi,3),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19c812c;}
L19c80a3:;
ecx=M32(esp,52);
CP(0x19c80ac)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1396);
CP(0x19c80b7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=eax;
ecx=(esi+24);
M32(esp,112)=edi;
CP(0x19c80c5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x19c80cf)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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

L19c80f0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8101;}
L19c80fc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c8114;}
L19c8101:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c810f;}
L19c8108:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19c80f0;
L19c810f:;
edi=0x29b20e0u;
L19c8114:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,28);
if((fa!=fb)){goto L19c815e;}
L19c8122:;
eax=M32(esp,40);
{u32 t=(eax+3),b=0x20u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L19c8130;
L19c812c:;
esi=M32(esp,28);
L19c8130:;
ecx=M32(esp,68);
edx=M32(esp,20);
L19c8138:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cac95;}
L19c8142:;
x0=MV(ecx,0);
MV(ecx,16)=x0;
M32(ecx,32)=0x0u;
M32(ecx,44)=0x4u;
M32(ecx,12)=0x0u;
L19c815e:;
eax=M32(esp,76);
goto L19c8384;
L19c8167:;
ecx=edi;
CP(0x19c816e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(esp,16);
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c81a8;}
L19c817c:;
esi=M32(esp,120);
edx=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
M32(eax,12)=edx;
eax=M32(esi,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c8194)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x8u;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto L19c760b;}
L19c81a8:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,44)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=ecx;
ecx=M32(ecx,0);
M32(esp,36)=eax;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c839f;}
L19c81d3:;
{u32 a=M32(eax+esi,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c839f;}
L19c81de:;
edi=M32(eax+esi,16);
esi=M32(eax+esi,32);
M32(esp,108)=edi;
edx=M32(edi,8);
M32(esp,112)=edx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19c82b1;}
L19c81fa:;
edi=M32(esp,28);
edi=edi+0x5cu;
eax=eax+edi;
edi=M32(esp,108);
ecx=ecx+0xfffffffeu;

L19c8210:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8210;}
L19c821e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8257;}
L19c8222:;
eax=(edi+20);
edi=esi;
M32(esp,32)=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

L19c8230:;
ecx=eax;
CP(0x19c8237)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=eax+edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c82f0;}
L19c8244:;
edx=M32(esp,112);
edi=edi+0x10u;
eax=M32(esp,32);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c8230;}
L19c8253:;
edi=M32(esp,108);
L19c8257:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
edi=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-edx;
M32(esp,112)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c82d4;}
L19c8271:;
ecx=M32(esp,108);
eax=edi;
ecx=ecx+0x18u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=ecx;
M32(esp,32)=eax;
L19c8285:;
CP(0x19c828a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
edx=edx+eax;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8343;}
L19c829d:;
ecx=M32(esp,92);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x20u;
M32(esp,32)=eax;
{u32 a=edi,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c8285;}
L19c82af:;
goto L19c82d4;
L19c82b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c821e;}
L19c82b9:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c82d4;}
L19c82bd:;
ecx=(edi+20);
CP(0x19c82c5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=esi;
ecx=ecx+ecx;
{u32 a=M32(eax+ecx*8,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8222;}
L19c82d4:;
edi=M32(esp,20);
esi=M32(esp,28);
edi=edi+0x4u;
edx=M32(esp,16);
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19c82f0:;
edi=M32(esp,36);
ecx=M32(esp,28);
edx=M32(esp,16);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
M32(edi+ecx,32)=esi;
esi=ecx;
M32(edi+ecx,44)=0x4u;
ecx=M32(esp,52);
M64(edi+esi,48)=v_lo64(x0);
M32(edi+esi,60)=0x3u;
x0=MV(eax,0);
eax=M32(esp,44);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
MV(edi+esi,64)=x0;
edi=M32(esp,20);
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b4712;
L19c8343:;
edi=M32(esp,36);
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
eax=M32(esp,44);
MV(edi+esi,64)=x0;
L19c8384:;
edi=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b4712;
L19c839f:;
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
if((ca<cb)){goto L19c83fe;}
L19c83f3:;
ecx=eax;
SG(ebx);SG(edi);CP(0x19c83fa)g_esp=esp;eax=f_19aec40(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,16);
L19c83fe:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c840d;}
L19c8404:;
edx=esi;
ecx=eax;
CP(0x19c840d)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c840d:;
eax=M32(esi,0);
ecx=M32(esp,16);
M32(esp,48)=eax;
eax=M32(esp,120);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8698;}
L19c8426:;
eax=M32(ecx,44);
{u32 a=eax,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19cacd3;}
L19c8434:;
edx=(eax+eax);
{u32 a=eax,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c84b2;}
L19c8442:;
ecx=ecx+0x24u;
M32(esp,88)=0x57e4u;
edx=0x57e4u;
M32(esp,84)=ecx;
M32(esp,92)=edx;
eax=(eax+eax*2);
edx=M32(esp,16);
esi=0x83d60u;
ecx=M32(ecx,0);
M32(esp,56)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M32(esp,40)=ecx;
ecx=M32(esp,52);
M8(esp,27)=(u8)edx;
M32(esp,68)=eax;
CP(0x19c8486)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
M32(esp,124)=edx;
L19c848c:;
M32(esp,108)=0xffffffffu;
L19c8494:;
ecx=M32(esp,68);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8548;}
L19c84a6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c854b;
L19c84b2:;
esi=M32(esp,16);
ecx=0x4e20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,88)=ecx;
edx=(esi+36);
M32(esp,84)=edx;
edx=M32(edx,0);
M32(esp,56)=edx;
M32(esp,40)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,92)=ecx;
M8(esp,27)=(u8)edx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c84eb:;
eax=(eax+eax*2);
esi=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,52);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,68)=eax;
CP(0x19c8504)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=eax;
eax=(esi-0x1u);
M32(esp,124)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c848c;}
L19c8518:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(esp,108)=eax;
eax=M32(esp,88);
M32(esp,88)=eax;
eax=M32(esp,84);
M32(esp,84)=eax;
eax=M32(esp,56);
M32(esp,56)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,27)=(u8)eax;
goto L19c8494;
L19c8548:;
eax=eax|0xffffffffu;
L19c854b:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c859c;}
L19c855a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L19c8588;}
L19c8562:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c856c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,108)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8610;}
L19c857b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c8583:;
goto L19c8610;
L19c8588:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c8591)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,108)=edx;
goto L19c85af;
L19c859c:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c85a9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,108)=eax;
L19c85af:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c85bb;}
L19c85b3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c85bb:;
ecx=M32(esp,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c85e0;}
L19c85c3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c85e0;}
L19c85c7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c85d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,80);
esp=esp+0xcu;
L19c85e0:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c85fa;}
L19c85e8:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x19c85f5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c8610;
L19c85fa:;
eax=M32(esp,124);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c860d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c8610:;
edx=M32(esp,124);
eax=esi;
eax=eax-M32(esp,68);
esi=esi-M32(esp,68);
ecx=M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,27);
{u32 t=(edx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,84);
esi=M32(esp,108);
M32(eax,0)=esi;
eax=M32(esp,88);
M32(ecx,44)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,24);
ecx=ecx-M32(esp,56);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(esi+eax*8);
eax=M32(esp,92);
esi=M32(esp,120);
ecx=(eax+eax*2);
eax=M32(esp,84);
M32(esi,0)=edx;
eax=M32(eax,0);
eax=(eax+ecx*8);
ecx=M32(esp,16);
eax=eax+0xffffffe8u;
M32(ecx,32)=eax;
{u32 a=M32(ecx,44),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19cacbb;}
L19c868d:;
ecx=esi;
edx=edx+0x18u;
esi=M32(esp,112);
goto L19c869f;
L19c8698:;
ecx=M32(esp,120);
edx=(eax+24);
L19c869f:;
eax=edx;
M32(esp,92)=edx;
M32(ecx,0)=eax;
ecx=(esi+16);
M32(edx,4)=esi;
esi=M32(esp,48);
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
esi=M32(esp,48);
M32(edx,28)=ecx;
esi=M8(esi,5);
ecx=M32(edx,8);
eax=esi;
ecx=ecx-M32(edx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c8bf2;}
L19c86f5:;
ecx=(edx+40);
CP(0x19c86fd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
ecx=(ecx+40);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c8976;}
L19c870c:;
CP(0x19c8711)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,272)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c8739:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c874c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c8767)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8787;}
L19c877a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c878f;
L19c8787:;
M32(esp,108)=0xffffffffu;
L19c878f:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c87a6;}
L19c879d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c87a9;
L19c87a6:;
eax=eax|0xffffffffu;
L19c87a9:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c8807;}
L19c87b8:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c87f2;}
L19c87bd:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c87d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8887;}
L19c87e5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c87ed:;
goto L19c8887;
L19c87f2:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c8802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c8814;
L19c8807:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c8814)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c8814:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8828;}
L19c8820:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c8828:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8851;}
L19c8830:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8851;}
L19c8834:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c884a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c8851:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c886d;}
L19c8859:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c8868)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c8883;
L19c886d:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c8880)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c8883:;
ecx=M32(esp,68);
L19c8887:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c88b7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c88e3;}
L19c88c0:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;

L19c88d0:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c88d0;}
L19c88e3:;
ecx=M32(esp,16);
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c88f7)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8935;}
L19c891e:;

L19c8920:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8920;}
L19c8935:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c8be4;}
L19c8941:;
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
if((fa<=fb)){goto L19c8941;}
L19c8971:;
goto L19c8be0;
L19c8976:;
CP(0x19c897b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,276)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c89a3:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c89b6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c89d1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c89f1;}
L19c89e4:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c89f9;
L19c89f1:;
M32(esp,108)=0xffffffffu;
L19c89f9:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8a10;}
L19c8a07:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c8a13;
L19c8a10:;
eax=eax|0xffffffffu;
L19c8a13:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c8a71;}
L19c8a22:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c8a5c;}
L19c8a27:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c8a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8af1;}
L19c8a4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c8a57:;
goto L19c8af1;
L19c8a5c:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c8a6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c8a7e;
L19c8a71:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c8a7e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c8a7e:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8a92;}
L19c8a8a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c8a92:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8abb;}
L19c8a9a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8abb;}
L19c8a9e:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c8ab4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c8abb:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c8ad7;}
L19c8ac3:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c8ad2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c8aed;
L19c8ad7:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c8aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c8aed:;
ecx=M32(esp,68);
L19c8af1:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c8b21)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c8b53;}
L19c8b2a:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;

L19c8b40:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c8b40;}
L19c8b53:;
ecx=M32(esp,16);
eax=(esp+276);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c8b67)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c8ba5;}
L19c8b8e:;

L19c8b90:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c8b90;}
L19c8ba5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c8be4;}
L19c8bad:;

L19c8bb0:;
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
if((fa<=fb)){goto L19c8bb0;}
L19c8be0:;
edi=M32(esp,96);
L19c8be4:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19c8bf2:;
ecx=M32(esp,48);
{u8 a=M8(ecx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+16);
if((fa!=fb)){goto L19c8cad;}
L19c8c03:;
esi=M32(edx,12);
CP(0x19c8c0b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=M8(eax,85);
ecx=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8c2e;}
L19c8c1f:;

L19c8c20:;
M32(esi,12)=0x0u;
esi=esi+0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c8c20;}
L19c8c2e:;
edi=M32(esp,48);
ecx=(edi+16);
CP(0x19c8c3a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8c47;}
L19c8c40:;
esi=M32(esp,92);
esi=M32(esi,8);
L19c8c47:;
eax=M32(esp,16);
ecx=(edi+16);
M32(eax,12)=esi;
CP(0x19c8c56)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(eax+32);
CP(0x19c8c5e)g_esp=esp;eax=f_1967c90(ecx,0);esp+=4;
edx=M32(esp,120);
edi=M32(esp,16);
ecx=M32(edx,0);
M32(ecx,12)=eax;
eax=M32(edx,0);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffffff00u)|(u8)(M8(edi,5));
M8(edi,5)=0x1u;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M8(esp,75)=(u8)eax;
if(((i8)fr==0)){goto L19c8c92;}
L19c8c82:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19c8c8f)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L19c8c92:;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19c8c99)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,75),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8d4b;}
L19c8ca4:;
M8(edi,5)=0x0u;
goto L19c8d4b;
L19c8cad:;
CP(0x19c8cb2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c8cb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c8d47;}
L19c8cc5:;
eax=M32(esp,120);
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
if(((i32)fr==0)){goto L19c8d2f;}
L19c8cf5:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8d12;}
L19c8cf9:;
ecx=esi;
eax=edx;
esi=esi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(esp,32);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8cf5;}
L19c8d12:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c8d2f;}
L19c8d16:;

L19c8d20:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19c8d20;}
L19c8d2f:;
eax=M32(esp,92);
ecx=M32(esp,120);
edi=M32(esp,16);
M32(ecx,0)=eax;
eax=M32(eax,0);
M32(edi,28)=eax;
M32(edi,12)=edx;
goto L19c8d4b;
L19c8d47:;
edi=M32(esp,16);
L19c8d4b:;
eax=0xffffu;
ecx=(edi+20);
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
CP(0x19c8d5c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x19c8d67)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c8d75;}
L19c8d6c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19c8d75)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c8d75:;
edx=M32(esp,16);
edi=M32(esp,36);
esi=M32(edx,28);
eax=M32(edx,24);
M32(esp,28)=esi;
eax=M32(eax,8);
M32(edx,12)=eax;
x0=MV(edi+esi,48);
MV(edi+esi,32)=x0;
{u32 a=M32(edi+esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8db3;}
L19c8d9e:;
edi=M32(esp,20);
eax=0x1u;
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c8db3:;
eax=M32(esp,44);
edi=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b470f;
L19c8dca:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
edx=(u8)eax;
eax=M32(esp,128);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c8e14;}
L19c8df0:;
{u32 a=M32(edx,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8e14;}
L19c8df6:;
{u32 a=M32(edx,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8e14;}
L19c8dfc:;
x0=v_q(M64(edx,32));
{double a=v_g(x0),b=MD(esp,360);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19c8e67;}
L19c8e14:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cacdd;}
L19c8e1e:;
edx=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19c8e35:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
edx=(u8)eax;
eax=M32(esp,128);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c8e93;}
L19c8e5b:;
{u32 a=M32(edx,28),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8e93;}
L19c8e61:;
{u32 a=M32(edx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c8e93;}
L19c8e67:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,12)=0x0u;
M32(edx,32)=0x0u;
M32(edx,44)=0x4u;
edx=M32(esp,16);
edi=(edi+ecx*4);
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19c8e93:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19cad01;}
L19c8e9d:;
edx=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
ecx=M32(esp,52);
M32(esp,20)=edi;
goto L19b4712;
L19c8eb4:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
M32(esp,20)=ecx;
ecx=M32(esp,128);
M32(esp,96)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
ecx=(ecx+16);
{u32 a=esi;u32 r=a-1;esi=r;}
CP(0x19c8edb)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,120);
edi=M32(esp,28);
eax=M8(eax,85);
ecx=M32(ecx,0);
edi=edi-M32(ecx,4);
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,48)=edi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9472;}
L19c8eff:;
edx=M32(esp,16);
esi=edi;
eax=M32(esp,20);
M32(ecx,12)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(edx,8);
eax=eax-M32(edx,12);
M32(esp,92)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c9426;}
L19c8f21:;
esi=(edx+40);
ecx=esi;
CP(0x19c8f2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c91a6;}
L19c8f35:;
CP(0x19c8f3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,280)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c8f62:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c8f75)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c8f90)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8fb0;}
L19c8fa3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c8fb8;
L19c8fb0:;
M32(esp,108)=0xffffffffu;
L19c8fb8:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c8fcf;}
L19c8fc6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c8fd2;
L19c8fcf:;
eax=eax|0xffffffffu;
L19c8fd2:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c9030;}
L19c8fe1:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c901b;}
L19c8fe6:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c8ffb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c90b0;}
L19c900e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9016:;
goto L19c90b0;
L19c901b:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c902b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c903d;
L19c9030:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c903d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c903d:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9051;}
L19c9049:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9051:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c907a;}
L19c9059:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c907a;}
L19c905d:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c9073)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c907a:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c9096;}
L19c9082:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c9091)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c90ac;
L19c9096:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c90a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c90ac:;
ecx=M32(esp,68);
L19c90b0:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c90e0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c9113;}
L19c90e9:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;

L19c9100:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9100;}
L19c9113:;
ecx=M32(esp,16);
eax=(esp+280);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c9127)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9165;}
L19c914e:;

L19c9150:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9150;}
L19c9165:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c9414;}
L19c9171:;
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
if((fa<=fb)){goto L19c9171;}
L19c91a1:;
goto L19c9410;
L19c91a6:;
CP(0x19c91ab)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+edi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,240)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c91d3:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c91e6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c9201)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9221;}
L19c9214:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c9229;
L19c9221:;
M32(esp,108)=0xffffffffu;
L19c9229:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9240;}
L19c9237:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c9243;
L19c9240:;
eax=eax|0xffffffffu;
L19c9243:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c92a1;}
L19c9252:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c928c;}
L19c9257:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c926c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9321;}
L19c927f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9287:;
goto L19c9321;
L19c928c:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c929c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c92ae;
L19c92a1:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c92ae)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c92ae:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c92c2;}
L19c92ba:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c92c2:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c92eb;}
L19c92ca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c92eb;}
L19c92ce:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c92e4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c92eb:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c9307;}
L19c92f3:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c9302)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c931d;
L19c9307:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c931a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c931d:;
ecx=M32(esp,68);
L19c9321:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c9351)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,240);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c9383;}
L19c935a:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;

L19c9370:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,240);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9370;}
L19c9383:;
ecx=M32(esp,16);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c9397)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c93d5;}
L19c93be:;

L19c93c0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c93c0;}
L19c93d5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c9414;}
L19c93dd:;

L19c93e0:;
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
if((fa<=fb)){goto L19c93e0;}
L19c9410:;
edi=M32(esp,48);
L19c9414:;
eax=M32(edx,28);
eax=eax-esi;
esi=M32(esp,92);
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19c9426:;
ecx=M32(edx,28);
eax=M32(esp,96);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(esp,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c9463;}
L19c9440:;
eax=M32(esp,28);
ecx=edx;
eax=eax-esi;

L19c9450:;
eax=(eax+16);
ecx=(ecx+16);
x0=MV(eax-0x10u,0);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9450;}
L19c9463:;
eax=(esi+edx);
edx=M32(esp,16);
M32(edx,12)=eax;
goto L19b4707;
L19c9472:;
eax=M32(esp,96);
ecx=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,28);
M32(esp,112)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19c94bd;}
L19c948d:;
eax=M32(esp,48);
edi=edx;
edx=M32(esp,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M32(esp,48);
L19c94a0:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c94b5;}
L19c94a4:;
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
MV(edi,0)=x0;
edi=edi+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c94a0;}
L19c94b5:;
edi=M32(esp,48);
edx=M32(esp,112);
L19c94bd:;
ecx=M32(esp,52);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c94e0;}
L19c94c5:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
esi=esi-edi;
L19c94d1:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c94d1;}
L19c94df:;

L19c94e0:;
esi=M32(esp,28);
edx=M32(esp,16);
edi=M32(esp,20);
goto L19b4712;
L19c94f1:;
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
esi=M32(esp,128);
M32(esp,32)=edi;
edx=M32(eax+ecx*8,0);
eax=M32(esp,120);
ecx=M32(esp,20);
M32(esp,68)=edx;
eax=M32(eax,0);
M32(eax,12)=ecx;
eax=M32(edx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9545;}
L19c953e:;
esi=edx;
goto L19c966a;
L19c9545:;
ecx=(edx+16);
CP(0x19c954d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esi,12);
M32(esp,96)=ecx;
ecx=M32(esp,68);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
edi=(u8)ecx;
M32(esp,284)=eax;
esi=edi;
eax=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M8(esp,27)=(u8)ecx;
esi=esi+0x18u;
ecx=M32(esp,52);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,75)=(u8)eax;
M32(esp,112)=esi;
CP(0x19c9589)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c95b4;}
L19c959a:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c95b4;}
L19c95a5:;
ecx=M32(esp,16);
edx=eax;
CP(0x19c95b0)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19c95d9;
L19c95b4:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19c95ca)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19c95d9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca438;}
L19c95e1:;
edx=M32(esp,92);
eax=M8(esp,75);
ecx=M32(esp,112);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19c9601)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
CP(0x19c9649)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c965e;}
L19c964d:;
eax=(esi+36);
L19c9650:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9650;}
L19c965e:;
edx=M32(esp,68);
edi=M32(esp,32);
ecx=M32(esp,20);
L19c966a:;
M32(edi,0)=esi;
M32(edi,12)=0x7u;
edi=0;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19c985b;}
L19c967f:;

L19c9680:;
ecx=M32(ecx+edi*4,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=0xff00u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c969c;}
L19c9696:;
edx=M32(esp,28);
goto L19c96a6;
L19c969c:;
edx=M32(esp,128);
edx=edx+0x18u;
L19c96a6:;
edx=edx+eax;
M32(esp,92)=edx;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9813;}
L19c96b6:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x18u;
ecx=ecx+esi;
CP(0x19c96c5)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9846;}
L19c96cd:;
eax=M32(esp,68);
{u8 a=M8(eax,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9813;}
L19c96db:;
ecx=(eax+16);
CP(0x19c96e3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(esp,128);
ecx=M32(ecx,12);
M32(esp,96)=ecx;
ecx=M32(esp,68);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
edi=(u8)ecx;
M32(esp,292)=eax;
esi=edi;
eax=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M8(esp,27)=(u8)ecx;
esi=esi+0x18u;
ecx=M32(esp,52);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,75)=(u8)eax;
M32(esp,112)=esi;
CP(0x19c9726)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(esi-0x1u);
edx=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9751;}
L19c9737:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c9751;}
L19c9742:;
ecx=M32(esp,16);
edx=eax;
CP(0x19c974d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19c9776;
L19c9751:;
ecx=M32(esp,16);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19c9767)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19c9776:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ca438;}
L19c977e:;
edx=M32(esp,92);
eax=M8(esp,75);
ecx=M32(esp,112);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,52);
CP(0x19c979e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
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
CP(0x19c97e6)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c97fe;}
L19c97ea:;
eax=(esi+36);

L19c97f0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c97f0;}
L19c97fe:;
eax=M32(esp,32);
edi=edi|0xffffffffu;
M32(eax,0)=esi;
M32(eax,12)=0x7u;
goto L19c9846;
L19c9813:;
ecx=M32(esp,92);
eax=edi;
eax=eax+eax;
x0=MV(ecx,0);
MV(esi+eax*8,24)=x0;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9846;}
L19c9829:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c9846;}
L19c982f:;
eax=M32(ecx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19c9846;}
L19c9837:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19c9843)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19c9846:;
edx=M32(esp,68);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,20);
eax=M8(edx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9680;}
L19c985b:;
M8(esi,6)=0x0u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c98aa;}
L19c9867:;
eax=M32(esp,120);
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=ecx;
ecx=M32(esp,52);
CP(0x19c987d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
esi=M32(eax,40);
CP(0x19c9889)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19c9899;}
L19c988e:;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x19c9899)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c9899:;
eax=M32(esp,16);
edx=M32(esp,68);
esi=M32(eax,28);
M32(esp,28)=esi;
goto L19c98ae;
L19c98aa:;
esi=M32(esp,28);
L19c98ae:;
eax=M8(edx,4);
edi=M32(esp,20);
edx=M32(esp,16);
ecx=M32(esp,52);
edi=(edi+eax*4);
M32(esp,20)=edi;
goto L19b4712;
L19c98ca:;
ecx=M32(esp,20);
eax=M32(ecx,0);
ecx=ecx+0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(edx,24);
M32(esp,20)=ecx;
M32(esp,92)=edi;
M32(eax,12)=ecx;
eax=M32(esp,128);
ecx=M32(edx,8);
ecx=ecx-M32(edx,12);
esi=M8(eax,5);
esi=esi+edi;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c9e03;}
L19c9907:;
ecx=(edx+40);
CP(0x19c990f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
ecx=(ecx+40);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19c9b86;}
L19c991e:;
CP(0x19c9923)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+eax;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,244)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c994b:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c995e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c9979)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9999;}
L19c998c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c99a1;
L19c9999:;
M32(esp,108)=0xffffffffu;
L19c99a1:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c99b8;}
L19c99af:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c99bb;
L19c99b8:;
eax=eax|0xffffffffu;
L19c99bb:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c9a19;}
L19c99ca:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c9a04;}
L19c99cf:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c99e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9a99;}
L19c99f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c99ff:;
goto L19c9a99;
L19c9a04:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c9a14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c9a26;
L19c9a19:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c9a26)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c9a26:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9a3a;}
L19c9a32:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9a3a:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9a63;}
L19c9a42:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9a63;}
L19c9a46:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c9a5c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c9a63:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c9a7f;}
L19c9a6b:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c9a7a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c9a95;
L19c9a7f:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c9a92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c9a95:;
ecx=M32(esp,68);
L19c9a99:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c9ac9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c9af3;}
L19c9ad2:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
edx=edx+ecx;
L19c9ae0:;
M32(edx,0)=0x0u;
edx=(edx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9ae0;}
L19c9af3:;
ecx=M32(esp,16);
eax=(esp+244);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c9b07)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9b45;}
L19c9b2e:;

L19c9b30:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9b30;}
L19c9b45:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c9df5;}
L19c9b51:;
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
if((fa<=fb)){goto L19c9b51;}
L19c9b81:;
goto L19c9df1;
L19c9b86:;
CP(0x19c9b8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,16);
eax=eax+esi;
M32(esp,112)=eax;
eax=eax+0x5u;
esi=M32(ecx,16);
M32(esp,248)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,75)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ca42f;}
L19c9bb3:;
ecx=M32(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
ecx=(ecx+40);
CP(0x19c9bc6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esp,52);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(esp,88)=eax;
CP(0x19c9be1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(esp,68);
M32(esp,40)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9c01;}
L19c9bf4:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(esp,108)=eax;
goto L19c9c09;
L19c9c01:;
M32(esp,108)=0xffffffffu;
L19c9c09:;
ecx=M32(esp,76);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19c9c20;}
L19c9c17:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19c9c23;
L19c9c20:;
eax=eax|0xffffffffu;
L19c9c23:;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19c9c81;}
L19c9c32:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19c9c6c;}
L19c9c37:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19c9c4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9d01;}
L19c9c5f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9c67:;
goto L19c9d01;
L19c9c6c:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19c9c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19c9c8e;
L19c9c81:;
edx=M32(esp,108);
ecx=M32(esp,16);
CP(0x19c9c8e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19c9c8e:;
ecx=M32(esp,68);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9ca2;}
L19c9c9a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ca438;}
L19c9ca2:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9ccb;}
L19c9caa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9ccb;}
L19c9cae:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
edx=M32(esp,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19c9cc4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,88);
esp=esp+0xcu;
L19c9ccb:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19c9ce7;}
L19c9cd3:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=eax;
CP(0x19c9ce2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19c9cfd;
L19c9ce7:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19c9cfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19c9cfd:;
ecx=M32(esp,68);
L19c9d01:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,76);
ecx=ecx-M32(esp,76);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,75);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
eax=M32(esp,84);
M32(ecx,16)=eax;
ecx=(ecx+40);
CP(0x19c9d31)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=eax,b=M32(esp,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19c9d63;}
L19c9d3a:;
edx=M32(esp,84);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xcu;
ecx=ecx+edx;

L19c9d50:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19c9d50;}
L19c9d63:;
ecx=M32(esp,16);
eax=(esp+248);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+40);
CP(0x19c9d77)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
edx=M32(esp,16);
eax=M32(esp,112);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,84);
M32(edx,8)=eax;
eax=M32(edx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,12)=eax;
ecx=M32(edx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9db5;}
L19c9d9e:;

L19c9da0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19c9da0;}
L19c9db5:;
ecx=M32(edx,36);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19c9df5;}
L19c9dc1:;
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
if((fa<=fb)){goto L19c9dc1;}
L19c9df1:;
edi=M32(esp,92);
L19c9df5:;
eax=M32(edx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edx,16);
M32(edx,28)=eax;
L19c9e03:;
esi=M32(edx,12);
eax=M32(edx,28);
M32(esp,28)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9e38;}
L19c9e11:;
ecx=esi;
ecx=ecx-eax;

L19c9e20:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
MV(ecx+eax-0x10u,0)=x0;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19c9e20;}
L19c9e38:;
eax=M32(edx,24);
M32(eax,0)=esi;
eax=M32(esp,128);
ecx=M8(eax,5);
eax=M32(edx,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(eax,8)=ecx;
M32(edx,28)=esi;
eax=M32(edx,24);
eax=M32(eax,8);
M32(edx,12)=eax;
goto L19b470b;
L19c9e64:;
ecx=edi;
CP(0x19c9e6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9ebf;}
L19c9e79:;
edx=M32(esp,120);
edi=M32(esp,20);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
M32(eax,12)=edi;
eax=M32(edx,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c9e94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,24);
esp=esp+0x8u;
{u8 a=M8(edx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,28);
M32(esp,28)=esi;
if((fa!=fb)){goto L19c760b;}
L19c9eac:;
eax=(u32)(i32)(i16)M16(edi,2);
edi=(edi+eax*4);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19c9ebf:;
edx=M32(esp,16);
L19c9ec3:;
edi=M32(esp,20);
eax=(u32)(i32)(i16)M16(edi,2);
edi=(edi+eax*4);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19c9eda:;
edi=M32(esp,20);
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
L19c9ee6:;
edx=M32(esp,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,132);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+eax;
M32(esp,20)=edi;
x0=MV(ecx,0);
MV(esi+eax*8,0)=x0;
goto L19b470f;
L19c9f0c:;
ecx=edi;
CP(0x19c9f13)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(esp,20);
ecx=M32(eax,1620);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19c9f68;}
L19c9f25:;
edx=M32(esp,120);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
M32(eax,12)=edi;
eax=M32(edx,0);
{u32 t=(eax+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=ecx;CP(0x19c9f3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,24);
esp=esp+0x8u;
{u8 a=M8(edx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,28);
M32(esp,28)=esi;
if((fa!=fb)){goto L19c760b;}
L19c9f54:;
eax=M32(edi,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19c9f68:;
eax=M32(edi,0);
edx=M32(esp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edi+eax*4);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19c9f80:;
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
if((fa!=fb)){goto L19c9fd4;}
L19c9fc7:;
eax=M32(esp,16);
edx=M32(eax,12);
edx=edx-esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
L19c9fd4:;
eax=M32(esp,128);
ecx=M32(esp,52);
eax=M32(eax,12);
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c94e0;}
L19c9fec:;
eax=M32(esp,120);
ecx=M32(esp,20);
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
{u32 t=ecx;CP(0x19ca015)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,40);
esp=esp+0x18u;
ecx=(edx+20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b46e1;}
L19ca027:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca048;}
L19ca02c:;
edi=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=M32(esp,28);
edi=edi+0x4u;
M32(edx,12)=eax;
M32(esp,20)=edi;
goto L19b470f;
L19ca048:;
eax=M32(esp,120);
edi=M32(esp,32);
esi=M32(esp,28);
edi=edi+0x4u;
M32(esp,20)=edi;
eax=M32(eax,0);
eax=M32(eax,8);
M32(edx,12)=eax;
goto L19b470f;
L19ca068:;
edi=M32(esp,20);
edx=M32(edi,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x4u;
{u32 a=eax,b=0x7fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=edi;
ecx=(eax+1);
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=(u8)edx;
edx=M32(esp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edi-0x4u,0)=ecx;
ecx=M32(esp,52);
goto L19b4712;
L19ca09d:;
ecx=M32(esp,20);
edx=M32(ecx,0);
ecx=ecx+0x4u;
eax=edx;
M32(esp,20)=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(ecx+eax*4,0);
eax=(ecx+eax*4);
ecx=M32(esp,52);
M32(esp,112)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,128);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c94e0;}
L19ca0e4:;
eax=M32(esp,120);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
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
{u32 t=ecx;CP(0x19ca11a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,40);
esp=esp+0x18u;
ecx=(edx+20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b46e1;}
L19ca12c:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca139;}
L19ca131:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,12)=eax;
L19ca139:;
edi=M32(esp,112);
esi=M32(esp,28);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19ca14d:;
esi=M32(esp,20);
edx=M32(esi,0);
eax=edx;
ecx=M32(esi,4);
esi=esi+0x8u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=esi;
M32(esp,112)=ecx;
ecx=M32(esp,52);
eax=(esi+eax*4);
esi=M32(eax,0);
M32(esp,32)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,128);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c94e0;}
L19ca19b:;
eax=M32(esp,120);
ecx=M32(esp,20);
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
{u32 t=ecx;CP(0x19ca1db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,40);
esp=esp+0x18u;
ecx=(edx+20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b46e1;}
L19ca1ed:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca1fa;}
L19ca1f2:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,12)=eax;
L19ca1fa:;
edi=M32(esp,32);
esi=M32(esp,28);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19ca20e:;
esi=M32(esp,20);
edx=M32(esi,0);
eax=edx;
ecx=M32(esi,4);
esi=esi+0x8u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=esi;
M32(esp,112)=ecx;
ecx=M32(esp,52);
eax=(esi+eax*4);
esi=M32(eax,0);
M32(esp,92)=eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u8)eax;
eax=M32(esp,128);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,28);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,12);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,32)=edi;
{u8 a=M8(eax,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19c94e0;}
L19ca260:;
eax=M32(esp,120);
ecx=M32(esp,20);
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
{u32 t=ecx;CP(0x19ca2a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,40);
esp=esp+0x18u;
ecx=(edx+20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b46e1;}
L19ca2b5:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca2c2;}
L19ca2ba:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(edx,12)=eax;
L19ca2c2:;
edi=M32(esp,92);
esi=M32(esp,28);
edi=edi+0x4u;
M32(esp,20)=edi;
goto L19b470f;
L19ca2d6:;
edi=M32(esp,20);
ecx=M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
eax=(u8)eax;
eax=eax+eax;
eax=M32(esi+eax*8,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 b=M32(edi,0),a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr>=0)){goto L19ca301;}
L19ca2f2:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(edi+ecx*4);
M32(esp,20)=edi;
goto L19b470f;
L19ca301:;
ecx=0x1u;
edi=(edi+ecx*4);
M32(esp,20)=edi;
goto L19b470f;
L19ca312:;
edi=M32(esp,20);
edx=M32(edi,0);
edi=edi+0x4u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
esi=M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca3e5;}
L19ca336:;
eax=esi;
eax=eax&0x1u;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca3e5;}
L19ca343:;
eax=0x1u;
goto L19ca3e7;
L19ca34d:;
edi=M32(esp,20);
edx=M32(edi,0);
edi=edi+0x4u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
esi=M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca3e5;}
L19ca371:;
x0=v_q(M64(ecx,0));
eax=esi;
ecx=M32(esp,132);
eax=eax&0xffffffu;
eax=eax+eax;
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ca3e5;}
L19ca394:;
eax=0x1u;
goto L19ca3e7;
L19ca39e:;
edi=M32(esp,20);
edx=M32(edi,0);
edi=edi+0x4u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
M32(esp,112)=esi;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ca3e5;}
L19ca3c2:;
eax=M32(eax,0);
ecx=esi;
esi=M32(esp,132);
ecx=ecx&0xffffffu;
ecx=ecx+ecx;
{u32 a=eax,b=M32(esi+ecx*8,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,112);
if((fa!=fb)){goto L19ca3e5;}
L19ca3de:;
eax=0x1u;
goto L19ca3e7;
L19ca3e5:;
eax=0;
L19ca3e7:;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ca409;}
L19ca3ee:;
esi=M32(esp,28);
ecx=M32(esp,52);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19ca409:;
esi=M32(esp,28);
edx=0x1u;
ecx=M32(esp,52);
edi=(edi+edx*4);
edx=M32(esp,16);
M32(esp,20)=edi;
goto L19b4712;
L19ca426:;
M32(edi,12)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ca42f:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x19ca438)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ca438);
L19ca438:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x19ca446)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ca446);
L19ca446:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca461)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca461);
L19ca461:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19ca46d)g_esp=esp;eax=f_19777c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca46d);
L19ca46d:;
M32(esp,112)=0x4142694u;
eax=M32(esp,112);
eax=eax-0x84b6b0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19ca485)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca485);
L19ca485:;
M32(esp,112)=0x4142694u;
eax=M32(esp,112);
eax=eax-0x84b6b0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19ca49d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca49d);
L19ca49d:;
eax=M32(esp,20);
M32(ecx,12)=eax;
ecx=edi;
M32(esp,112)=0x5afa082u;
eax=M32(esp,112);
eax=eax-0x231bc66u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19ca4bd)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19ca4bd);
L19ca4bd:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x19ca4c9)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca4c9);
L19ca4c9:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca4e4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca4e4);
L19ca4e4:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca4ff)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca4ff);
L19ca4ff:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca51a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca51a);
L19ca51a:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca535)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca535);
L19ca535:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca550)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca550);
L19ca550:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca56b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca56b);
L19ca56b:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca586)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca586);
L19ca586:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca5a1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca5a1);
L19ca5a1:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x19ca5ad)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca5ad);
L19ca5ad:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca5c8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca5c8);
L19ca5c8:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=esi;
CP(0x19ca5d2)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca5d2);
L19ca5d2:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca5ed)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca5ed);
L19ca5ed:;
edx=M32(esp,64);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19ca5fd)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca5fd);
L19ca5fd:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca618)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca618);
L19ca618:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca633)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca633);
L19ca633:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca64e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca64e);
L19ca64e:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca669)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca669);
L19ca669:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca684)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca684);
L19ca684:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca69f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca69f);
L19ca69f:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca6ba)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca6ba);
L19ca6ba:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca6d5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca6d5);
L19ca6d5:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x19ca6e1)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca6e1);
L19ca6e1:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca6fc)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca6fc);
L19ca6fc:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca717)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca717);
L19ca717:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca732)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca732);
L19ca732:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca74d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca74d);
L19ca74d:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca768)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca768);
L19ca768:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca783)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca783);
L19ca783:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca79e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca79e);
L19ca79e:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca7b9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca7b9);
L19ca7b9:;
edx=M32(esp,60);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19ca7c9)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca7c9);
L19ca7c9:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca7e4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca7e4);
L19ca7e4:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19ca7f0)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca7f0);
L19ca7f0:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca80b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca80b);
L19ca80b:;
M32(esp,112)=0x440cf76u;
eax=M32(esp,112);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca826)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca826);
L19ca826:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca841)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca841);
L19ca841:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca85c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca85c);
L19ca85c:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca877)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca877);
L19ca877:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca892)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca892);
L19ca892:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca8ad)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca8ad);
L19ca8ad:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca8c8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca8c8);
L19ca8c8:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x19ca8d4)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca8d4);
L19ca8d4:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca8ef)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca8ef);
L19ca8ef:;
ecx=M32(esp,16);
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x19ca902)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca902);
L19ca902:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca91d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca91d);
L19ca91d:;
M32(esp,112)=0x4415236u;
eax=M32(esp,112);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca938)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca938);
L19ca938:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca953)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca953);
L19ca953:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca96e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca96e);
L19ca96e:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca989)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca989);
L19ca989:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca9a4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca9a4);
L19ca9a4:;
M32(esp,112)=0x4404d0au;
eax=M32(esp,112);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca9bf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca9bf);
L19ca9bf:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x19ca9c8)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19ca9c8);
L19ca9c8:;
edx=M32(esp,108);
eax=(esp+136);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
CP(0x19ca9dd)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ca9dd);
L19ca9dd:;
M32(esp,112)=0x3bbd82cu;
eax=M32(esp,112);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ca9f8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ca9f8);
L19ca9f8:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x10u;
ecx=edi;
edx=edx+eax;
SG(ebx);SG(edi);CP(0x19caa06)g_esp=esp;eax=f_1977940(ecx,edx);esp=RG(esp);
TRAP(0x19caa06);
L19caa06:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=M32(esp,68);
ecx=M32(esp,20);
CP(0x19caa17)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19caa17);
L19caa17:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19caa32)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19caa32);
L19caa32:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=M32(esp,68);
ecx=M32(esp,20);
CP(0x19caa43)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19caa43);
L19caa43:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19caa5e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19caa5e);
L19caa5e:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
edx=(eax+16);
edx=edx+esi;
SG(ebx);SG(edi);CP(0x19caa6a)g_esp=esp;eax=f_1977940(ecx,edx);esp=RG(esp);
TRAP(0x19caa6a);
L19caa6a:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
edx=esi;
CP(0x19caa79)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19caa79);
L19caa79:;
M32(esp,112)=0x3b01a90u;
eax=M32(esp,112);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19caa94)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19caa94);
L19caa94:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19caaac)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19caaac);
L19caaac:;
esi=M32(esp,68);
L19caab0:;
ecx=M32(esp,40);
L19caab4:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19caac2)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19caac2);
L19caac2:;
esi=M32(esp,68);
L19caac6:;
ecx=M32(esp,40);
L19caaca:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19caad8)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19caad8);
L19caad8:;
esi=M32(esp,108);
ecx=M32(esp,88);
L19caae0:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19caaee)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19caaee);
L19caaee:;
esi=M32(esp,108);
ecx=M32(esp,88);
L19caaf6:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=esi;
SG(ebx);CP(0x19cab04)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19cab04);
L19cab04:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab12)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab12);
L19cab12:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab20)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab20);
L19cab20:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19cab2e)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab2e);
L19cab2e:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19cab3c)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab3c);
L19cab3c:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab4a)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab4a);
L19cab4a:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab58)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab58);
L19cab58:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19cab66)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab66);
L19cab66:;
ecx=M32(esp,16);
edx=edi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19cab74)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab74);
L19cab74:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab82)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab82);
L19cab82:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab90)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab90);
L19cab90:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cab9e)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cab9e);
L19cab9e:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19cabac)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cabac);
L19cabac:;
M32(esp,112)=0x3e5719eu;
eax=M32(esp,112);
eax=eax-0x560236u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19cabc7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cabc7);
L19cabc7:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=edi;
edx=edi;
ecx=esi;
SG(ebx);CP(0x19cabd3)g_esp=esp;eax=f_1977800(ecx,edx);esp=RG(esp);
TRAP(0x19cabd3);
L19cabd3:;
edx=M32(esp,40);
ecx=M32(esp,16);
M32(esp,112)=0x41320d8u;
eax=M32(esp,112);
eax=eax-0x83b158u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19cabf2)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19cabf2);
L19cabf2:;
edx=M32(esp,40);
ecx=M32(esp,16);
M32(esp,112)=0x41320d8u;
eax=M32(esp,112);
eax=eax-0x83b158u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19cac11)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19cac11);
L19cac11:;
M32(esp,112)=0x3e1deaeu;
eax=M32(esp,112);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19cac2c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cac2c);
L19cac2c:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19cac47)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cac47);
L19cac47:;
M32(esp,112)=0x3e73abcu;
eax=M32(esp,112);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19cac62)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cac62);
L19cac62:;
M32(esp,112)=0x3f0297eu;
eax=M32(esp,112);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19cac7d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cac7d);
L19cac7d:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19cac95)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cac95);
L19cac95:;
eax=M32(esp,120);
eax=M32(eax,0);
M32(eax,12)=edx;
edx=ecx;
ecx=M32(esp,16);
M32(esp,112)=0x5c5c35eu;
eax=M32(esp,112);
eax=eax-0x2365472u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19cacbb)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19cacbb);
L19cacbb:;
M32(esp,112)=0x3c5048cu;
eax=M32(esp,112);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19cacd3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19cacd3);
L19cacd3:;
edx=0x5u;
CP(0x19cacdd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19cacdd);
L19cacdd:;
eax=M32(esp,120);
ecx=M32(esp,16);
eax=M32(eax,0);
M32(eax,12)=edi;
M32(esp,112)=0x5e56906u;
eax=M32(esp,112);
eax=eax-0x255fa1au;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19cad01)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19cad01);
L19cad01:;
eax=M32(esp,120);
ecx=M32(esp,16);
eax=M32(eax,0);
M32(eax,12)=edi;
M32(esp,112)=0x5eccfc4u;
eax=M32(esp,112);
eax=eax-0x25d60d8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19cad25)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19cad25);
}

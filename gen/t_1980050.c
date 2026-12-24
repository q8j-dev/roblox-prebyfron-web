#include "web.h"
u32 f_1967ca0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968250(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d3a0(u32,u32);
u32 f_196e760(u32,u32);
u32 f_19760a0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_1984600(u32,u32);
u32 f_198bfe6(u32,u32);
u32 f_19aeb20(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19aec90(u32,u32);
u32 f_19b12d0(u32,u32);
u32 f_19b14a0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ebb20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_1980050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1980050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x168u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(ebx,28);
edx=M32(ebx,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19814f1;}
L198006c:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19814f1;}
L1980078:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19814f1;}
L1980082:;
eax=(ecx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19815f9;}
L198008d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19815f9;}
L1980098:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19815f9;}
L19800a2:;
eax=(ecx+32);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19815e1;}
L19800ad:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19815e1;}
L19800b8:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19815e1;}
L19800c2:;
eax=(ecx+48);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19800e9;}
L19800c9:;

L19800d0:;
eax=M32(ebx,12);
M32(eax,12)=0x0u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,28);
eax=(ecx+48);
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19800d0;}
L19800e9:;
edx=(ecx+48);
eax=0x29b20e0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,12)=edx;
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=ecx;}
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x60u,0)=eax;
edi=M32(eax,0);
M32(ebp-0x8u,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19814ff;}
L198010f:;
esi=(edx-0x20u);
edx=M32(esi,12);
eax=edx;
M32(ebp-0x2cu,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1980472;}
L1980123:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19801d9;}
L198012c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19802b6;}
L1980135:;
eax=M32(esi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x34u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L1980160:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980171;}
L198016c:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980184;}
L1980171:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198017f;}
L1980178:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1980160;
L198017f:;
ebx=0x29b20e0u;
L1980184:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980478;}
L1980194:;
esi=M32(ebp,8);
L1980197:;
eax=M32(ebp-0x5cu,0);
edi=M32(esp,0);esp+=4;
x0=MV(eax-0x10u,0);
MV(ebx,0)=x0;
ecx=M32(esi,12);
{u32 a=M32(ecx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19801ca;}
L19801ab:;
edx=M32(ebp-0x60u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19801ca;}
L19801b6:;
ecx=M32(ecx-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19801ca;}
L19801bf:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x19801c7)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19801ca:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19801d9:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19802b6;}
L19801f3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198020b;}
L19801fb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L1980184;
L198020b:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198017f;}
L198021e:;
M64(ebp-0x44u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x40u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L1980280:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198029b;}
L198028c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19802ae;}
L198029b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19802a9;}
L19802a2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1980280;
L19802a9:;
ebx=0x29b20e0u;
L19802ae:;
edi=M32(ebp-0x8u,0);
goto L1980184;
L19802b6:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19803d1;}
L19802c2:;
switch(eax){case 0:goto L19803b8;case 1:goto L1980330;case 2:goto L19802c9;case 3:goto L19803d1;case 4:goto L19803ab;case 5:goto L1980184;case 6:goto L198044a;case 7:goto L198043e;case 8:goto L198042a;case 9:goto L198044a;case 10:goto L1980be8;case 11:goto L1980b72;case 12:goto L1980b11;case 13:goto L1980bfa;case 14:goto L1980bce;case 15:goto L1981382;case 16:goto L19812d3;case 17:goto L1981285;case 18:goto L198139c;case 19:goto L198135f;default:BADJMP(0x19802c2,eax);}
L19802c9:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x44u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x40u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0x8u,0);
goto L1980409;
L1980330:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x48u,0)=v_lo64(x0);
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x8u,0);
ebx=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1980409;
L19803ab:;
eax=M32(ebp-0x2cu,0);
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L19803f0;
L19803b8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1980410;
L19803d1:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19803f0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1980409:;
esi=M32(ebp-0x2cu,0);

L1980410:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198045b;}
L198041e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198044a;}
L1980423:;
switch(eax){case 0:goto L1980184;case 1:goto L198044a;case 2:goto L198043e;case 3:goto L198042a;case 4:goto L198044a;case 5:goto L1980be8;case 6:goto L1980b72;case 7:goto L1980b11;case 8:goto L1980bfa;case 9:goto L1980bce;case 10:goto L1981382;case 11:goto L19812d3;case 12:goto L1981285;case 13:goto L198139c;case 14:goto L198135f;default:BADJMP(0x1980423,eax);}
L198042a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1980184;}
L198043c:;
goto L198045b;
L198043e:;
edx=esi;
CP(0x1980445)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L1980453;
L198044a:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1980453:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980184;}
L198045b:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198046c;}
L1980465:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1980410;
L198046c:;
M8(edi,3)=0x0u;
goto L198047b;
L1980472:;
M8(edi,3)=0x0u;
goto L198047e;
L1980478:;
esi=M32(ebp-0x2cu,0);
L198047b:;
ebx=M32(ebp,8);
L198047e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981506;}
L1980489:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19804a2;}
L198048e:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198151c;}
L19804a0:;
goto L19804b6;
L19804a2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19804b6;}
L19804a7:;
ecx=esi;
CP(0x19804ae)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1981532;}
L19804b6:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980afe;}
L19804c2:;
eax=M32(edi,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1980afe;}
L19804e0:;
x0=(V){0,0,0,0};
M32(ebp-0x94u,0)=0x0u;
edx=(ebp-0xfcu);
M64(ebp-0x9cu,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0xfcu,0)=x0;
MV(ebp-0xecu,0)=x0;
MV(ebp-0xdcu,0)=x0;
MV(ebp-0xccu,0)=x0;
MV(ebp-0xbcu,0)=x0;
MV(ebp-0xacu,0)=x0;
CP(0x198052c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0xcu,0)=eax;
edx=(ebp-0xfcu);
M32(ebp-0x3cu,0)=eax;
ecx=edi;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1980543)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980561;}
L198054f:;
x1=v_q(M64(esi,0));
ecx=(ebp-0xfcu);
g_x1=x1;CP(0x198055e)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1980561:;
edx=(ebp-0x3cu);
ecx=(ebp-0xfcu);
CP(0x198056f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x3cu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1980583)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x3cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19805ad;}
L1980592:;
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=edx;
CP(0x19805a2)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
L19805ad:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198157d;}
L19805b9:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198157d;}
L19805c7:;
edx=M32(edi,8);
ebx=M32(edi,24);
M32(ebp-0x18u,0)=edx;
edx=M8(edi,6);
M32(ebp-0x50u,0)=edx;
edx=(edi+24);
ebx=ebx+edx;
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1980777;}
L19805eb:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1981576;}
L19805fc:;
eax=M32(ebp-0x18u,0);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebx,20);
M32(ebp-0x28u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x24u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980636;}
L198062a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L198063d;
L1980636:;
M32(ebp-0x14u,0)=0xffffffffu;
L198063d:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980654;}
L1980648:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1980657;
L1980654:;
eax=eax|0xffffffffu;
L1980657:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19806a6;}
L1980660:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1980693;}
L1980668:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1980673)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980719;}
L1980686:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980719;}
L198068e:;
goto L198155e;
L1980693:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198069c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L19806b5;
L19806a6:;
edx=M32(ebp-0x14u,0);
ecx=ebx;
CP(0x19806b0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L19806b5:;
ecx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19806c4;}
L19806bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198155e;}
L19806c4:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19806ec;}
L19806cb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19806ec;}
L19806cf:;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca<cb)){eax=M32(ebp-0x18u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19806e6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L19806ec:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980702;}
L19806f3:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19806fd)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1980716;
L1980702:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1980713)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1980716:;
ecx=M32(ebp-0x24u,0);
L1980719:;
edx=M32(ebp-0x20u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x1cu,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198076e;}
L1980749:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L1980760:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1980760;}
L198076e:;
eax=M32(ebp-0xcu,0);
edx=(edi+24);
M32(edi,8)=ecx;
L1980777:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198078b;}
L198077b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L1980879;
L198078b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19807ad;}
L1980796:;

L19807a0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19807a0;}
L19807ad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1981548;}
L19807c3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1981576;}
L19807dd:;
edx=M32(ebx,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x34u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980810;}
L19807fa:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980810;}
L1980805:;
edx=eax;
ecx=ebx;
CP(0x198080e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1980820;
L1980810:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198081d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1980820:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980832;}
L198082a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198155e;}
L1980832:;
edx=M32(ebp-0x34u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1980876;}
L1980854:;
edx=0;
ebx=eax;
L1980858:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1980858;}
L1980873:;
ebx=M32(ebp,8);
L1980876:;
ecx=M32(ebp-0x28u,0);
L1980879:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1980a57;}
L1980897:;
M32(edi,8)=eax;
edx=(edi+20);
esi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
ecx=eax;
M32(ebp-0x20u,0)=eax;

L19808b0:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19808ff;}
L19808be:;
eax=(esi+1);
M32(ebp-0x84u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x90u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x90u,0)=v_lo64(x0);
SG(edi);CP(0x19808eb)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x20u,0);
MV(eax,0)=x0;
L19808ff:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19808b0;}
L198090b:;
{u32 a=M32(ebp-0x1cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp-0x2cu,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L1981576;}
L1980920:;
eax=M32(edx,0);
ecx=M32(ebp-0x8u,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980954;}
L1980948:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L198095b;
L1980954:;
M32(ebp-0x14u,0)=0xffffffffu;
L198095b:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980972;}
L1980966:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1980975;
L1980972:;
eax=eax|0xffffffffu;
L1980975:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19809c2;}
L198097e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19809af;}
L1980986:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1980991)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980a34;}
L19809a2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980a34;}
L19809aa:;
goto L198156a;
L19809af:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19809b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L19809d1;
L19809c2:;
edx=M32(ebp-0x14u,0);
ecx=ebx;
CP(0x19809cc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L19809d1:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19809e0;}
L19809d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198156a;}
L19809e0:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980a07;}
L19809e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980a07;}
L19809eb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca<cb)){eax=M32(ebp-0x18u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1980a01)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1980a07:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980a1d;}
L1980a0e:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1980a18)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1980a31;
L1980a1d:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1980a2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1980a31:;
ecx=M32(ebp-0x8u,0);
L1980a34:;
edx=M32(ebp-0x10u,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x14u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L1980a57:;
ecx=M32(ebp-0x50u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x50u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980acb;}
L1980a6e:;
esi=M32(ebp-0x30u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L1980a80:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980aba;}
L1980a86:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(ebp-0x80u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=ebx;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1980aad)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L1980aba:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1980a80;}
L1980ac5:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x50u,0);
L1980acb:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980aea;}
L1980ad6:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x1980ae7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1980aea:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
SG(edi);CP(0x1980af4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L1980194;
L1980afe:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1980bfa;}
L1980b0a:;
switch(eax){case 0:goto L1980be8;case 1:goto L1980b72;case 2:goto L1980b11;case 3:goto L1980bfa;case 4:goto L1980bce;case 5:goto L1981382;case 6:goto L19812d3;case 7:goto L1981285;case 8:goto L198139c;case 9:goto L198135f;default:BADJMP(0x1980b0a,eax);}
L1980b11:;
x0=v_q(M64(esi,0));
esi=(edi+24);
M64(ebp-0x54u,0)=v_lo64(x0);
ecx=M32(ebp-0x50u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x54u,0);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L1980c32;
L1980b72:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x58u,0)=v_lo64(x0);
esi=M32(ebp-0x58u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x54u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x50u,0)=eax;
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
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
goto L1980c19;
L1980bce:;
eax=M32(ebp-0x2cu,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
eax=eax^edx;
goto L1980c26;
L1980be8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
eax=M32(ebp-0x2cu,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
goto L1980c28;
L1980bfa:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
L1980c19:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1980c26:;
ebx=ebx&eax;
L1980c28:;
esi=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L1980c32:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980c44;}
L1980c38:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198149c;}
L1980c44:;
ecx=edi;
CP(0x1980c4b)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198125f;}
L1980c58:;
x0=(V){0,0,0,0};
M32(ebp-0x100u,0)=eax;
edx=(ebp-0x168u);
M64(ebp-0x108u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
MV(ebp-0x138u,0)=x0;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
CP(0x1980ca0)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x168u);
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1980cb6)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x2cu,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980cd9;}
L1980cc7:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x168u);
g_x1=x1;CP(0x1980cd6)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1980cd9:;
edx=(ebp-0x8u);
ecx=(ebp-0x168u);
CP(0x1980ce7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x8u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1980cfb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1980d25;}
L1980d0a:;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=edx;
CP(0x1980d1a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
L1980d25:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19815c8;}
L1980d31:;
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19815c8;}
L1980d40:;
edx=M8(edi,6);
eax=M32(edi,8);
M32(ebp-0x38u,0)=edx;
edx=M32(esi,0);
edx=edx+esi;
M32(ebp-0x28u,0)=eax;
esi=M32(ebp,8);
M32(ebp-0x34u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1980ee1;}
L1980d5f:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19815c1;}
L1980d70:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edi+20);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(esi,20);
M32(ebp-0x18u,0)=eax;
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x1cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980da7;}
L1980d9b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L1980dae;
L1980da7:;
M32(ebp-0x10u,0)=0xffffffffu;
L1980dae:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980dc5;}
L1980db9:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1980dc8;
L1980dc5:;
eax=eax|0xffffffffu;
L1980dc8:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1980e17;}
L1980dd1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1980e04;}
L1980dd9:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1980de4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980e8a;}
L1980df7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980e8a;}
L1980dff:;
goto L19815a9;
L1980e04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1980e0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L1980e26;
L1980e17:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x1980e21)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L1980e26:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980e35;}
L1980e2d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19815a9;}
L1980e35:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980e5d;}
L1980e3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1980e5d;}
L1980e40:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1980e57)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1980e5d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980e73;}
L1980e64:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1980e6e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1980e87;
L1980e73:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1980e84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1980e87:;
ecx=M32(ebp-0x1cu,0);
L1980e8a:;
edx=M32(ebp-0x20u,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x14u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1980ede;}
L1980eba:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L1980ed0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1980ed0;}
L1980ede:;
M32(edi,8)=ecx;
L1980ee1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980efb;}
L1980ee5:;
ebx=(edi+24);
eax=0x29b20c0u;
eax=eax-ebx;
ecx=0;
M32(ebx,0)=eax;
ebx=M32(ebp-0x24u,0);
goto L1980fe8;
L1980efb:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1980f1e;}
L1980f07:;

L1980f10:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980f10;}
L1980f1e:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1981593;}
L1980f34:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19815c1;}
L1980f4e:;
edx=M32(esi,20);
eax=(esi+20);
ecx=ebx;
edx=edx^eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x50u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980f81;}
L1980f6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1980f81;}
L1980f76:;
edx=eax;
ecx=esi;
CP(0x1980f7f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1980f91;
L1980f81:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1980f8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1980f91:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1980fa3;}
L1980f9b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19815a9;}
L1980fa3:;
edx=M32(ebp-0x50u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1980fe5;}
L1980fc2:;
edx=0;
esi=ebx;
L1980fc6:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1980fc6;}
L1980fe2:;
esi=M32(ebp,8);
L1980fe5:;
ecx=M32(ebp-0x10u,0);
L1980fe8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi,12)=ebx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198112e;}
L1981003:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
ecx=eax;
M32(ebp,8)=eax;
L1981016:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198105c;}
L1981024:;
eax=(ebx+1);
M32(ebp-0x64u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x70u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x70u,0)=v_lo64(x0);
SG(edi);CP(0x1981048)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x50u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp,8);
MV(eax,0)=x0;
L198105c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp,8)=ecx;
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1981016;}
L1981068:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x14u,0);
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19815c1;}
L198107c:;
eax=M32(edx,0);
ecx=M32(ebp-0x18u,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19810b0;}
L19810a4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19810b7;
L19810b0:;
M32(ebp-0x10u,0)=0xffffffffu;
L19810b7:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19810ce;}
L19810c2:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19810d1;
L19810ce:;
eax=eax|0xffffffffu;
L19810d1:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19811e3;}
L19810de:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19811d0;}
L19810ea:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19810f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198110b;}
L1981103:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19815b5;}
L198110b:;
ebx=M32(ebp-0x24u,0);
L198110e:;
eax=ecx;
ecx=ecx-M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x1cu,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L198112e:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
ecx=(edx-0x1u);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198119a;}
L1981145:;
ebx=M32(ebp-0x34u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L1981152:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198118c;}
L1981158:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x40u,0)=eax;
ecx=esi;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198117f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp,8);
esp=esp+0x4u;
MV(eax,0)=x0;
L198118c:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1981152;}
L1981197:;
edx=M32(ebp-0x38u,0);
L198119a:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19811b9;}
L19811a5:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x19811b6)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19811b9:;
eax=M32(ebp-0x2cu,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x19811c6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L1980197;
L19811d0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19811d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L19811f2;
L19811e3:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x19811ed)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L19811f2:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981201;}
L19811f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19815b5;}
L1981201:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981228;}
L1981208:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981228;}
L198120c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x1981220)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L198122b;
L1981228:;
ebx=M32(ebp-0x14u,0);
L198122b:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1981245;}
L1981232:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x198123a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
goto L198110b;
L1981245:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x1981254)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
goto L198110e;
L198125f:;
eax=M32(ebx,28);
ecx=M32(ebx,20);
eax=eax&0xfu;
esi=M32(ebx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x70u,0)=esi;
M32(ebp-0x6cu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198139c;}
L198127e:;
switch(eax){case 0:goto L1981382;case 1:goto L19812d3;case 2:goto L1981285;case 3:goto L198139c;case 4:goto L198135f;default:BADJMP(0x198127e,eax);}
L1981285:;
x0=v_q(M64(ebp-0x70u,0));
M64(ebp-0x44u,0)=v_lo64(x0);
ecx=M32(ebp-0x40u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
goto L19813bd;
L19812d3:;
eax=ecx;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19812e7;}
L19812dd:;
esi=0;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x40u,0)=esi;
goto L19812f8;
L19812e7:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x40u,0)=0x0u;
L19812f8:;
ecx=0;
M32(ebp-0x38u,0)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=M32(ebp-0x34u,0);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x38u,0);}
M32(ebp-0x38u,0)=eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x127409fu;
esi=esi^eax;
eax=M32(ebp-0x38u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L19813d4;
L198135f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(esi+12);
eax=M32(edx,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L19813d4;
L1981382:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L19813d4;
L198139c:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
L19813bd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L19813d4:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198145a;}
L19813dc:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981409;}
L19813ed:;

L19813f0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19813f0;}
L1981409:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981451;}
L1981437:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L1981451:;
M32(ebx,12)=0x0u;
goto L198149c;
L198145a:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981483;}
L1981464:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L1981483:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L198149c:;
edx=M32(ebp-0x2cu,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1980194;}
L19814c6:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1980194;}
L19814d0:;
eax=M32(edx,0);
esi=M32(ebp,8);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1980197;}
L19814df:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x19814e9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1980197;
L19814f1:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x19814ff)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19814ff);
L19814ff:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x1981506)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1981506);
L1981506:;
M32(ebp,8)=0x4404d0au;
eax=M32(ebp,8);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x198151c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198151c);
L198151c:;
M32(ebp,8)=0x440cf76u;
eax=M32(ebp,8);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1981532)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1981532);
L1981532:;
M32(ebp,8)=0x4415236u;
eax=M32(ebp,8);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1981548)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1981548);
L1981548:;
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x198155e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198155e);
L198155e:;
edx=0x4u;
ecx=ebx;
CP(0x198156a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x198156a);
L198156a:;
edx=0x4u;
ecx=ebx;
CP(0x1981576)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1981576);
L1981576:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x198157d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x198157d);
L198157d:;
M32(ebp,8)=0x3f0297eu;
eax=M32(ebp,8);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1981593)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1981593);
L1981593:;
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19815a9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19815a9);
L19815a9:;
edx=0x4u;
ecx=esi;
CP(0x19815b5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19815b5);
L19815b5:;
edx=0x4u;
ecx=esi;
CP(0x19815c1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19815c1);
L19815c1:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19815c8)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19815c8);
L19815c8:;
esi=M32(ebp,8);
M32(ebp-0x38u,0)=0x3f0297eu;
eax=M32(ebp-0x38u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19815e1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19815e1);
L19815e1:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x3u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19815f9)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19815f9);
L19815f9:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1981611)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1981611);
}
u32 f_1981670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1981670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19816e5;}
L198167f:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19816e5;}
L1981687:;
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981694;}
L198168f:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19816e5;}
L1981694:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19816b9;}
L1981699:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19816ae;}
L198169e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19816a7;}
L19816a3:;
ecx=0;
goto L19816c3;
L19816a7:;
eax=M32(ecx,0);
ecx=M32(eax,4);
goto L19816c3;
L19816ae:;
ecx=M32(ecx,0);
CP(0x19816b5)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L19816c3;
L19816b9:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
L19816c3:;
eax=M32(esi,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19816e5:;
M32(ebp,8)=0x3be54c0u;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x2ef5d0u;
esp-=4;M32(esp,0)=eax;
CP(0x1981701)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1981701);
}
u32 f_1981710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1981710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
eax=M32(edx,12);
ecx=M32(ecx,40);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,12)=0x3u;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(edx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1981750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1981750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
ecx=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981b75;}
L1981769:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981b75;}
L1981774:;
eax=M32(eax,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981b75;}
L1981780:;
edi=M32(eax*4+0x29b20f0u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198179e;}
L198178e:;
M32(ecx,12)=edi;
eax=(edi+1);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L198179e:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
ecx=(ebx+1);
L19817a4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19817a4;}
L19817ab:;
ebx=ebx-ecx;
edx=(esi+20);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0xcu,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19817ce;}
L19817c2:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19817cb)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L19817ce:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19817e7;}
L19817d5:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19817e7:;
eax=M32(esi,12);
edx=ebx;
M32(ebp-0x20u,0)=eax;
esi=0;
M32(ebp-0x10u,0)=edx;
eax=edi;
M32(ebp-0x8u,0)=eax;
edi=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198185d;}
L1981800:;
ecx=(ebx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x8u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
edx=0;
L1981815:;
edi=edi+M32(eax,8);
ebx=ebx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x2cu,0)=v_lo64(x0);
esi=esi+M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x28u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x8u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L1981815;}
L1981854:;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
L198185d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198187d;}
L1981861:;
esi=(eax-0x1u);
L1981864:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1981864;}
L198187d:;
edx=M32(ebp-0xcu,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981908;}
L1981896:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19818f8;}
L19818a1:;
edx=M32(ebp-0x8u,0);
esi=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19818c2;}
L19818b1:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19818cb;}
L19818b7:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19818b1;}
L19818c2:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981945;}
L19818cb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19818f8;}
L19818d1:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981945;}
L19818d6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19818f8;}
L19818de:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981945;}
L19818e3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19818f8;}
L19818eb:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981945;}
L19818f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981945;}
L19818f8:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981896;}
L1981905:;
edx=M32(ebp-0xcu,0);
L1981908:;
{u32 a=ebx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1981b9a;}
L1981914:;
ecx=M32(ebp,8);
esi=(ebx+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981974;}
L1981931:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1981974;}
L198193c:;
CP(0x1981941)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1981998;
L1981945:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1981b56;}
L1981969:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L1981b56;
L1981974:;
edx=M32(ebp-0x14u,0);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x1981989)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1981998:;
M32(ebp-0x8u,0)=esi;
ecx=(ebx+21);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19819aa;}
L19819a2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981b8d;}
L19819aa:;
edx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp,8);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M8(ecx,4);
ecx=(esi+16);
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=ebx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19819ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+ebx,20)=0x0u;
esp=esp+0xcu;
ebx=M32(ebp-0xcu,0);
edx=M32(ebx,0);
edx=edx^ebx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1981b56;}
L1981a3a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1981b56;}
L1981a45:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1981b9a;}
L1981a52:;
ecx=M32(ebx,0);
edi=(eax*4);
ecx=ecx^ebx;
eax=(edi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981a81;}
L1981a6a:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1981a81;}
L1981a75:;
ebx=M32(ebp,8);
ecx=ebx;
CP(0x1981a7f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1981a94;
L1981a81:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1981a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
L1981a94:;
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981aa5;}
L1981a9d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981b8d;}
L1981aa5:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0xcu,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi+esi);
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1981ad6;}
L1981ac8:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x10u,0);
L1981ad6:;
eax=M32(ecx,0);
edi=0;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1981b32;}
L1981ae1:;
eax=M32(ecx,8);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981b22;}
L1981aeb:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
ecx=(ecx*2-0x1u);
ebx=ecx;

L1981b00:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&ebx;
ecx=M32(edi+edx*4,0);
M32(eax,8)=ecx;
M32(edi+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981b00;}
L1981b1c:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
L1981b22:;
eax=M32(ecx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1981ae1;}
L1981b2c:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp,8);
L1981b32:;
edx=M32(ecx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1981b42)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x10u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,8)=eax;
L1981b56:;
eax=M32(ebp-0x20u,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1981b75:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1981b8d)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1981b8d);
L1981b8d:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x1981b9a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1981b9a);
L1981b9a:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x1981ba2)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1981ba2);
}
u32 f_1981bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1981bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,28);
ebx=M32(esi,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981ff5;}
L1981bca:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981ff5;}
L1981bd6:;
{u32 a=M32(edx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981ff5;}
L1981be0:;
eax=0;
ecx=esi;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
CP(0x1981bf2)g_esp=esp;eax=f_19ebb20(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 b=0x14u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=edi;
if(!((i32)fr==0)){goto L1981c13;}
L1981bfc:;
M32(ebx,12)=0x0u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1981c13:;
ebx=edi;
ecx=(ebx+1);
L1981c18:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1981c18;}
L1981c1f:;
ebx=ebx-ecx;
edx=(esi+20);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0xcu,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1981c42;}
L1981c36:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1981c3f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1981c42:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1981c5b;}
L1981c49:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1981c5b:;
eax=M32(esi,12);
edx=ebx;
M32(ebp-0x20u,0)=eax;
esi=0;
M32(ebp-0x10u,0)=edx;
eax=edi;
M32(ebp-0x8u,0)=eax;
edi=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1981cd8;}
L1981c74:;
ecx=(ebx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x8u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
edx=0;

L1981c90:;
edi=edi+M32(eax,8);
ebx=ebx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x2cu,0)=v_lo64(x0);
esi=esi+M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x28u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x8u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L1981c90;}
L1981ccf:;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
L1981cd8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981cf9;}
L1981cdc:;
esi=(eax-0x1u);

L1981ce0:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1981ce0;}
L1981cf9:;
edx=M32(ebp-0xcu,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981d83;}
L1981d12:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1981d73;}
L1981d1d:;
edx=M32(ebp-0x8u,0);
esi=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1981d41;}
L1981d2d:;

L1981d30:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1981d46;}
L1981d36:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981d30;}
L1981d41:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981dc0;}
L1981d46:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1981d73;}
L1981d4c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981dc0;}
L1981d51:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1981d73;}
L1981d59:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981dc0;}
L1981d5e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1981d73;}
L1981d66:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981dc0;}
L1981d6b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1981dc0;}
L1981d73:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981d12;}
L1981d80:;
edx=M32(ebp-0xcu,0);
L1981d83:;
{u32 a=ebx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198201a;}
L1981d8f:;
ecx=M32(ebp,8);
esi=(ebx+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981def;}
L1981dac:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1981def;}
L1981db7:;
CP(0x1981dbc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1981e13;
L1981dc0:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1981fd6;}
L1981de4:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L1981fd6;
L1981def:;
edx=M32(ebp-0x14u,0);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x1981e04)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1981e13:;
M32(ebp-0x8u,0)=esi;
ecx=(ebx+21);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981e25;}
L1981e1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198200d;}
L1981e25:;
edx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp,8);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M8(ecx,4);
ecx=(esi+16);
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=ebx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1981e7a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+ebx,20)=0x0u;
esp=esp+0xcu;
ebx=M32(ebp-0xcu,0);
edx=M32(ebx,0);
edx=edx^ebx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1981fd6;}
L1981eb5:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1981fd6;}
L1981ec0:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198201a;}
L1981ecd:;
ecx=M32(ebx,0);
edi=(eax*4);
ecx=ecx^ebx;
eax=(edi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1981efc;}
L1981ee5:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1981efc;}
L1981ef0:;
ebx=M32(ebp,8);
ecx=ebx;
CP(0x1981efa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1981f0f;
L1981efc:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1981f09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
L1981f0f:;
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981f20;}
L1981f18:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198200d;}
L1981f20:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0xcu,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi+esi);
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1981f51;}
L1981f43:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x10u,0);
L1981f51:;
eax=M32(ecx,0);
edi=0;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1981fb2;}
L1981f5c:;

L1981f60:;
eax=M32(ecx,8);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1981fa2;}
L1981f6a:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
ecx=(ecx*2-0x1u);
ebx=ecx;

L1981f80:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&ebx;
ecx=M32(edi+edx*4,0);
M32(eax,8)=ecx;
M32(edi+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1981f80;}
L1981f9c:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
L1981fa2:;
eax=M32(ecx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1981f60;}
L1981fac:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp,8);
L1981fb2:;
edx=M32(ecx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1981fc2)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x10u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,8)=eax;
L1981fd6:;
eax=M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1981ff5:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x198200d)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x198200d);
L198200d:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x198201a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x198201a);
L198201a:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x1982022)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1982022);
}
u32 f_1982030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1982030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,28);
edx=M32(ebx,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198246f;}
L198204a:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198246f;}
L1982056:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198246f;}
L1982060:;
eax=(ecx+32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982089;}
L1982067:;

L1982070:;
eax=M32(ebx,12);
M32(eax,12)=0x0u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,28);
eax=(ecx+32);
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1982070;}
L1982089:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(ecx+32);
M32(ebx,12)=eax;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19820ae;}
L1982097:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19820ae:;
edx=M32(ebx,12);
ecx=0x29b20e0u;
{u32 a=M32(ebx,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(edx-0x10u);
M32(ebp-0x14u,0)=edx;
if((ca<cb)){ecx=M32(ebx,28);}
M32(ebp-0x10u,0)=esi;
edx=M32(ecx,0);
ecx=M32(esi,12);
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19820da;}
L19820d2:;
edi=edi|0xffffffffu;
goto L1982308;
L19820da:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982107;}
L19820df:;
edi=S_tt(MD(esi,0));
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1982104;}
L19820f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1982107;}
L19820f9:;
{u32 a=edi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1982107;}
L19820fe:;
{u32 a=edi;u32 r=a-1;edi=r;}
goto L1982308;
L1982104:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L1982111;
L1982107:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1982283;}
L1982111:;
switch(ecx){case 0:goto L1982221;case 1:goto L1982185;case 2:goto L1982118;case 3:goto L1982240;case 4:goto L198220c;case 5:goto L19822f8;case 6:goto L19823c1;case 7:goto L19823af;case 8:goto L19822e6;case 9:goto L19823c1;default:BADJMP(0x1982111,ecx);}
L1982118:;
x0=v_q(M64(esi,0));
M64(ebp-0x1cu,0)=v_lo64(x0);
ecx=M32(ebp-0x18u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edi=(eax+24);
eax=edx;
M32(ebp-0x8u,0)=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0x1u;
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19822c4;
L1982185:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
edi=M32(ebp-0xcu,0);
M64(ebp-0x20u,0)=v_lo64(x0);
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=edi+0x18u;
ecx=eax;
M32(ebp-0x8u,0)=edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x10u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19822c4;
L198220c:;
eax=M32(ebp-0xcu,0);
edi=(edx+24);
edx=M32(esi,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L19822ab;
L1982221:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
M32(ebp-0x8u,0)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19822c4;
L1982240:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edi=(eax+24);
M32(ebp-0x8u,0)=edi;
eax=edx;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19822c4;
L1982283:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19822ab:;
M32(ebp-0x8u,0)=edi;
eax=eax^edx;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19822c4:;
eax=M32(edi,28);
edx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19823d2;}
L19822d6:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19823c1;}
L19822df:;
switch(eax){case 0:goto L19822f8;case 1:goto L19823c1;case 2:goto L19823af;case 3:goto L19822e6;case 4:goto L19823c1;default:BADJMP(0x19822df,eax);}
L19822e6:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19823d2;}
L19822f8:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
edi=edi-M32(eax,0);
edi=edi-eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+M32(edx,8);
L1982308:;
eax=M32(edx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1982343;}
L1982310:;
eax=(edx+20);
ecx=edi;
M32(ebp-0x8u,0)=eax;
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1982320:;
eax=(edi+1);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+ecx;
{u32 a=M32(eax+edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982403;}
L1982336:;
edi=M32(ebp-0x10u,0);
ecx=ecx+0x10u;
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1982320;}
L1982343:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
edi=edi-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198238f;}
L1982356:;
ecx=M32(edx,24);
eax=(edx+24);
M32(ebp-0x10u,0)=ecx;
ecx=edi;
M32(ebp-0x8u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L1982370:;
ebx=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 a=M32(eax+ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa!=fb)){goto L1982425;}
L1982383:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edx+24);
ecx=ecx+0x20u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1982370;}
L198238f:;
ecx=M32(ebx,12);
eax=0x1u;
ecx=ecx-0x10u;
M32(ebx,12)=ecx;
M32(ecx,12)=0x0u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19823af:;
edx=esi;
ecx=(edi+16);
CP(0x19823b9)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
edx=(edi+16);
goto L19823ca;
L19823c1:;
eax=M32(edx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19823ca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19822f8;}
L19823d2:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19823ee;}
L19823de:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19823ee;}
L19823e4:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19822f8;}
L19823ee:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198247d;}
L19823f9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19822c4;
L1982403:;
x0=v_d(M32(ebp-0x10u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2pd(x0,x0);
M32(esi,12)=0x3u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M64(esi,0)=v_lo64(x0);
edi=edi+M32(eax,0);
x0=MV(edi+eax,0);
goto L1982454;
L1982425:;
edx=edx+M32(ebp-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx+edi,40);
ecx=M32(edx+edi,44);
M32(esi,0)=eax;
M32(esi,4)=ecx;
eax=M32(edx+edi,48);
ecx=M32(ebp-0x8u,0);
M32(esi,8)=eax;
eax=M32(edx+edi,52);
eax=eax&0xfu;
M32(esi,12)=eax;
eax=M32(ecx,0);
eax=eax+ecx;
x0=MV(eax+edi,0);
L1982454:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L198246f:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x198247d)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x198247d);
L198247d:;
M32(ebp,8)=0x3c0b126u;
eax=M32(ebp,8);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1982493)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1982493);
}
u32 f_19824c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19824c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198256e;}
L19824d3:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198256e;}
L19824de:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198256e;}
L19824e8:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1982507;}
L19824f0:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1982507:;
edx=0xffffd8edu;
ecx=esi;
CP(0x1982513)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
x0=MV(eax,0);
MV(ecx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198253f;}
L1982528:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L198253f:;
edx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
M32(eax,12)=0x0u;
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L198256e:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x198257c)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x198257c);
}
u32 f_1982580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1982580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=ebx;
SG(ebx);CP(0x198259c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198271e;}
L19825ab:;
eax=M32(ebx,28);
ecx=M32(ebx,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982710;}
L19825b9:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1982710;}
L19825c4:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982710;}
L19825ce:;
edx=(esi+1);
M32(ecx,12)=0x3u;
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
M64(ecx,0)=v_lo64(x1);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1982603;}
L19825ee:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1982603:;
eax=M32(ebx,28);
ecx=M32(ebx,12);
M32(ebp-0x10u,0)=ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ecx,0);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982631;}
L1982621:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x4u;
edx=edx+M32(eax,20);
edx=edx+eax;
goto L19826d4;
L1982631:;
ecx=M32(eax,24);
eax=eax+0x18u;
eax=eax+ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19826cf;}
L1982647:;
M64(ebp-0x1cu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x18u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x14u,0);
edx=edx+edi;
L19826a6:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19826c1;}
L19826b2:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19826d4;}
L19826c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19826cf;}
L19826c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19826a6;
L19826cf:;
edx=0x29b20e0u;
L19826d4:;
eax=M32(ebp-0x10u,0);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19826ff;}
L19826ee:;
eax=eax|0xffffffffu;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19826ff:;
eax=M32(eax,12);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax&0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1982710:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x198271e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x198271e);
L198271e:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x198272c)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x198272c);
}
u32 f_1982730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1982730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19827e5;}
L1982743:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19827e5;}
L198274e:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19827e5;}
L1982758:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1982777;}
L1982760:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1982777:;
edx=0xffffd8edu;
ecx=esi;
CP(0x1982783)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
x0=MV(eax,0);
MV(ecx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19827af;}
L1982798:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19827af:;
edx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=(V){0,0,0,0};
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19827e5:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19827f3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19827f3);
}
u32 f_1982800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1982800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,28);
eax=M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982838;}
L1982811:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1982838;}
L1982819:;
{u32 a=M32(ecx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1982838;}
L198281f:;
edx=M32(ecx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982850;}
L1982826:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982830;}
L198282b:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1982850;}
L1982830:;
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1982838:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1982850)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1982850);
L1982850:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38f5f0cu;
edx=0x2u;
ecx=esi;
CP(0x1982863)g_esp=esp;eax=f_196d3a0(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp,8)=0x3b820dau;
ecx=M32(ebp,8);
ecx=ecx-0x419756u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x198287e)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x198287e);
}
u32 f_1982880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1982880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,28);
edi=M32(esi,12);
edi=edi-edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19828d6;}
L1982898:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19828d6;}
L19828a0:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19828d6;}
L19828a6:;
eax=M32(edx,0);
eax=eax+0x14u;
{u8 a=M8(eax,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19828d6;}
L19828b0:;
ecx=M32(esi,12);
eax=(edi-0x1u);
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19828d6:;
eax=(ebp+8);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x19828e6)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1982925;}
L19828ef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19828f7;}
L19828f3:;
eax=eax+edi;
goto L19828fc;
L19828f7:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
L19828fc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1982909;}
L1982901:;
edi=edi-eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1982909:;
M32(ebp,8)=0x3d5d0dcu;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x4670b8u;
esp-=4;M32(esp,0)=eax;
CP(0x1982925)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1982925);
L1982925:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x1982933)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1982933);
}
u32 f_1982940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1982940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
edx=0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
M16(esi,48)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198297a;}
L1982963:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19830d8;}
L198296c:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19830ee;}
L198297a:;
ebx=M32(ebp,12);
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198298c;}
L1982983:;
edx=ebx;
ecx=esi;
CP(0x198298c)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198298c:;
edx=M32(esi,24);
edi=M32(ebx,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982b8c;}
L198299d:;
ecx=M32(esi,44);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19830ee;}
L19829af:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1982a04;}
L19829ba:;
edx=M32(esi,36);
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
edi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=0x83d60u;
ecx=M32(esi,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+20);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=0x57e4u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L19829ee:;
edx=edx|0xffffffffu;
L19829f1:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982a7a;}
L19829fb:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L1982a7d;
L1982a04:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=edx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198311c;}
L1982a30:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(esi+20);
edi=(ecx+ecx*2);
M32(ebp-0x24u,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19829ee;}
L1982a53:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
goto L19829f1;
L1982a7a:;
eax=eax|0xffffffffu;
L1982a7d:;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1982abf;}
L1982a84:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1982aac;}
L1982a8c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982a95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982b26;}
L1982aa3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982b26;}
L1982aa7:;
goto L1983110;
L1982aac:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982ab5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=ecx;
goto L1982acb;
L1982abf:;
ecx=esi;
CP(0x1982ac6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=eax;
L1982acb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982ad7;}
L1982acf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983110;}
L1982ad7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982afc;}
L1982adb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982afc;}
L1982adf:;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1982af9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1982afc:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1982b12;}
L1982b03:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1982b0d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1982b26;
L1982b12:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1982b23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1982b26:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-edi;
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ecx=(ecx+eax*4);
eax=ebx;
eax=eax-edi;
edi=M32(ebp-0xcu,0);
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(esi,24)=edx;
eax=eax+ebx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19830fa;}
L1982b86:;
ebx=M32(ebp,12);
edi=M32(ebp-0x20u,0);
L1982b8c:;
ecx=(edx+24);
M32(esi,24)=ecx;
edx=(ebx+16);
M32(ecx,4)=ebx;
M32(ecx,0)=edx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0xffffffffu;
M32(esi,28)=edx;
ebx=M8(edi,5);
M32(ebp-0xcu,0)=ecx;
eax=ebx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1982fb6;}
L1982bd9:;
edx=M32(esi,40);
ecx=(esi+40);
edi=M32(esi,16);
eax=edx;
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)ecx;
ecx=(esi+40);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1982dd5;}
L1982bf6:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198311c;}
L1982c0c:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982c3d;}
L1982c31:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L1982c44;
L1982c3d:;
M32(ebp-0x1cu,0)=0xffffffffu;
L1982c44:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982c57;}
L1982c4e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1982c5a;
L1982c57:;
eax=eax|0xffffffffu;
L1982c5a:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1982c9c;}
L1982c63:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1982c89;}
L1982c6b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982c72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982d02;}
L1982c80:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982d02;}
L1982c84:;
goto L1983110;
L1982c89:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982c92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L1982cab;
L1982c9c:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x1982ca6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L1982cab:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982cb7;}
L1982caf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983110;}
L1982cb7:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982cdc;}
L1982cbe:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982cdc;}
L1982cc2:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1982cd6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L1982cdc:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1982cf0;}
L1982ce3:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1982ceb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1982d02;
L1982cf0:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1982cff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1982d02:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1982d51;}
L1982d2d:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1982d40:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1982d40;}
L1982d4e:;
ecx=(esi+40);
L1982d51:;
eax=ecx;
eax=eax^M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982d8d;}
L1982d78:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982d78;}
L1982d8d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1982fa5;}
L1982d99:;

L1982da0:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1982da0;}
L1982dd0:;
goto L1982fa5;
L1982dd5:;
eax=eax+ebx;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198311c;}
L1982deb:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982e1c;}
L1982e10:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L1982e23;
L1982e1c:;
M32(ebp-0x1cu,0)=0xffffffffu;
L1982e23:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982e36;}
L1982e2d:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1982e39;
L1982e36:;
eax=eax|0xffffffffu;
L1982e39:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1982e7b;}
L1982e42:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1982e68;}
L1982e4a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982e51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982ee1;}
L1982e5f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982ee1;}
L1982e63:;
goto L1983110;
L1982e68:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1982e71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L1982e8a;
L1982e7b:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x1982e85)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L1982e8a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982e96;}
L1982e8e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983110;}
L1982e96:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982ebb;}
L1982e9d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982ebb;}
L1982ea1:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1982eb5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L1982ebb:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1982ecf;}
L1982ec2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1982eca)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1982ee1;
L1982ecf:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1982ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1982ee1:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1982f31;}
L1982f0c:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1982f20:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1982f20;}
L1982f2e:;
ecx=(esi+40);
L1982f31:;
eax=ecx;
eax=eax^M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1982f6d;}
L1982f58:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1982f58;}
L1982f6d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1982fa5;}
L1982f75:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1982f75;}
L1982fa5:;
edx=M32(esi,28);
edx=edx-edi;
edi=M32(ebp-0x20u,0);
edx=edx&0xfffffff0u;
edx=edx+M32(esi,16);
M32(esi,28)=edx;
L1982fb6:;
eax=M32(ebp-0x20u,0);
edi=edi+0x10u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
if((fa!=fb)){goto L198304c;}
L1982fc8:;
eax=M8(eax+edi,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1982fee;}
L1982fd9:;

L1982fe0:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1982fe0;}
L1982fee:;
eax=M32(edi,0);
{u8 a=M8(eax+edi,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1982ffd;}
L1982ff7:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,8);
L1982ffd:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edi,0);
ecx=ecx+0x20u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198303c;}
L1983025:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L198303c:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1983043)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19830b0;}
L1983047:;
M8(esi,5)=(u8)ebx;
goto L19830b0;
L198304c:;
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1983051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19830b0;}
L1983058:;
ecx=M32(esi,24);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x2cu,0)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
edi=edi|0xffffffffu;
L1983073:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198308c;}
L1983077:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1983073;}
L198308c:;
esi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19830a2;}
L1983093:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1983093;}
L19830a2:;
eax=M32(ebp-0x2cu,0);
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L19830b0:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19830d1;}
L19830c8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19830d1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19830d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19830d8:;
M32(ebp,12)=0x3afa0aau;
eax=M32(ebp,12);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19830ee)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19830ee);
L19830ee:;
edx=0x5u;
ecx=esi;
CP(0x19830fa)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19830fa);
L19830fa:;
M32(ebp,12)=0x3c5048cu;
eax=M32(ebp,12);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1983110)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1983110);
L1983110:;
edx=0x4u;
ecx=esi;
CP(0x198311c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x198311c);
L198311c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x1983123)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1983123);
}
u32 f_1983130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1983130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983379;}
L1983148:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983379;}
L1983154:;
{u32 a=M32(ecx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983379;}
L198315e:;
eax=M32(esi,24);
edi=ecx;
esp-=4;M32(esp,0)=ecx;
edx=0x1982940u;
ecx=esi;
{u32 t=(eax+20),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M16(esi,48);
{u32 t=(esi+50);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
edi=edi-M32(esi,16);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M32(ebp-0x4u,0)=eax;
eax=M32(esi,24);
eax=eax-M32(esi,36);
M32(ebp-0x8u,0)=eax;
CP(0x198318e)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(ebp,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19832be;}
L198319e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19831a5;}
L19831a2:;
M8(esi,5)=(u8)ebx;
L19831a5:;
eax=M32(ebp-0x4u,0);
ebx=(esi+20);
M16(esi,48)=(u16)eax;
eax=M32(ebx,0);
eax=eax^ebx;
eax=M32(eax,1648);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19831d3;}
L19831bd:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x19831c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u8 a=M8(esi,3),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19831d3;}
L19831c9:;
edx=0;
M32(ebp,8)=edx;
goto L19832be;
L19831d3:;
eax=M32(esi,16);
edx=M32(esi,60);
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983298;}
L19831e6:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1983298;}
L19831ef:;
eax=M32(edx,16);
edi=(edx+8);
M32(esi,60)=eax;
ecx=M32(edx,12);
eax=M32(edi,0);
M32(ecx,8)=eax;
ecx=M32(edi,0);
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,4);
x0=MV(eax,0);
eax=(esi+20);
MV(edi,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M32(edx,4)=edi;
ebx=M32(ebx,0);
ebx=ebx^eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1983287;}
L1983223:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983241;}
L198322a:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983241;}
L198322e:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983241;}
L1983232:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1983287;
L1983241:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(edx,1)=(u8)ecx;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1983287;}
L198324d:;
edi=M32(edi,0);
{u8 a=M8(edi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983287;}
L1983255:;
eax=M32(esi,20);
ebx=(esi+20);
eax=eax^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198327e;}
L1983265:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198327e;}
L198326a:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198327e;}
L198326f:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1983287;
L198327e:;
edx=edi;
ecx=eax;
CP(0x1983287)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L1983287:;
edx=M32(esi,60);
ebx=(esi+20);
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19831e6;}
L1983298:;
edx=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19832a3)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
esp=esp+0x4u;
eax=eax+M32(ebp-0x8u,0);
ecx=esi;
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
CP(0x19832bb)g_esp=esp;eax=f_19b12d0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
L19832be:;
ecx=M32(esi,12);
eax=0xffffu;
{u32 t=(esi+50),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M32(esi,24);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19832d5;}
L19832d2:;
M32(eax,8)=ecx;
L19832d5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19832f0;}
L19832d9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19832e4;}
L19832e0:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19832f0;}
L19832e4:;
eax=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19832f0:;
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x19832fc)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
ecx=M32(esi,12);
eax=0;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ecx,0)=eax;
M32(ecx,12)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983333;}
L198331c:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983333:;
ecx=M32(esi,12);
edx=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1983360;}
L1983346:;
eax=(ecx-0x10u);

L1983350:;
x0=MV(eax,0);
eax=(eax-0x10u);
MV(ecx,0)=x0;
ecx=ecx-0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983350;}
L1983360:;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(edx,0)=x0;
eax=M32(esi,12);
eax=eax-M32(esi,28);
esi=M32(esp,0);esp+=4;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1983379:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1983391)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1983391);
}
u32 f_19833a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19833a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x19833b3)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,12);
M32(eax,12)=0x1u;
if((fa!=fb)){goto L1983427;}
L19833c3:;
M32(eax,0)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19833ec;}
L19833d5:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19833ec:;
ecx=M32(esi,12);
edx=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1983412;}
L19833ff:;
eax=(ecx-0x10u);
L1983402:;
x0=MV(eax,0);
eax=(eax-0x10u);
MV(ecx,0)=x0;
ecx=ecx-0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983402;}
L1983412:;
eax=M32(esi,12);
x0=MV(eax,0);
MV(edx,0)=x0;
eax=M32(esi,12);
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1983427:;
M32(eax,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983450;}
L1983439:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983450:;
eax=M32(esi,12);
edx=(eax-0x20u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1983470;}
L198345a:;
ecx=(eax-0x10u);

L1983460:;
x0=MV(ecx,0);
ecx=(ecx-0x10u);
MV(eax,0)=x0;
eax=eax-0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983460;}
L1983470:;
eax=M32(esi,12);
esi=M32(esp,0);esp+=4;
x0=MV(eax,0);
eax=0x2u;
MV(edx,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1983490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1983490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198380a;}
L19834ab:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198380a;}
L19834b6:;
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198380a;}
L19834c0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19834df;}
L19834c8:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19834df:;
edx=M32(esi,12);
ebx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){eax=M32(esi,28);}
x0=MV(eax,0);
MV(edx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983519;}
L1983502:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983519:;
ecx=M32(esi,28);
eax=ebx;
edx=M32(esi,12);
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
x0=MV(eax,0);
MV(edx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983552;}
L198353b:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983552:;
ecx=M32(esi,12);
edx=ebx;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
x0=MV(ecx-0x10u,0);
MV(edx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983588;}
L1983571:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983588:;
eax=M32(esi,28);
edx=ebx;
ecx=M32(esi,12);
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
x0=MV(ecx-0x10u,0);
MV(edx,0)=x0;
eax=M32(esi,24);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+20),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esi,28);
eax=M16(esi,48);
{u32 t=(esi+50);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(esi,24);
ecx=(edi+16);
eax=eax-M32(esi,36);
edx=ecx;
edx=edx-M32(esi,16);
edi=edi-M32(esi,16);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M32(ebp-0x10u,0)=edx;
edx=0x1982940u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(ebp,11)=(u8)eax;
CP(0x19835e2)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198376c;}
L19835f2:;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198364b;}
L19835f9:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198360d;}
L19835fe:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
CP(0x198360a)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L198360d:;
eax=M32(esi,16);
edx=0x19b06b0u;
eax=eax+edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x198361f)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198362f;}
L1983626:;
M32(ebp-0x4u,0)=0x2u;
goto L198364b;
L198362f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198363d;}
L1983634:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198363d;}
L1983638:;
M32(ebp-0x4u,0)=ebx;
goto L198364b;
L198363d:;
M32(ebp-0x8u,0)=0x5u;
M32(ebp-0x4u,0)=0x5u;
L198364b:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1983655;}
L1983651:;
M8(esi,5)=0x0u;
L1983655:;
eax=M32(ebp-0xcu,0);
ebx=(esi+20);
M16(esi,48)=(u16)eax;
eax=M32(ebx,0);
eax=eax^ebx;
eax=M32(eax,1648);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983680;}
L198366d:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1983670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=M8(esi,3),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1983680;}
L1983679:;
ebx=0;
goto L198376c;
L1983680:;
eax=M32(esi,16);
eax=eax+M32(ebp-0x10u,0);
edx=M32(esi,60);
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983746;}
L1983694:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1983746;}
L198369d:;
eax=M32(edx,16);
edi=(edx+8);
M32(esi,60)=eax;
ecx=M32(edx,12);
eax=M32(edi,0);
M32(ecx,8)=eax;
ecx=M32(edi,0);
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,4);
x0=MV(eax,0);
eax=(esi+20);
MV(edi,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M32(edx,4)=edi;
ebx=M32(ebx,0);
ebx=ebx^eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1983735;}
L19836d1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19836ef;}
L19836d8:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19836ef;}
L19836dc:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19836ef;}
L19836e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1983735;
L19836ef:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(edx,1)=(u8)ecx;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1983735;}
L19836fb:;
edi=M32(edi,0);
{u8 a=M8(edi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983735;}
L1983703:;
eax=M32(esi,20);
ebx=(esi+20);
eax=eax^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198372c;}
L1983713:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198372c;}
L1983718:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198372c;}
L198371d:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1983735;
L198372c:;
edx=edi;
ecx=eax;
CP(0x1983735)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L1983735:;
edx=M32(esi,60);
ebx=(esi+20);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983694;}
L1983746:;
edx=M32(ebp-0x4u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1983751)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
esp=esp+0x4u;
eax=eax+M32(ebp-0x14u,0);
ecx=esi;
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
CP(0x1983769)g_esp=esp;eax=f_19b12d0(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x8u,0);
L198376c:;
ecx=M32(esi,12);
eax=0xffffu;
{u32 t=(esi+50),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M32(esi,24);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983783;}
L1983780:;
M32(eax,8)=ecx;
L1983783:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198379e;}
L1983787:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983792;}
L198378e:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198379e;}
L1983792:;
eax=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L198379e:;
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x19837aa)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
ecx=M32(esi,12);
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ecx,0)=eax;
M32(ecx,12)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19837e0;}
L19837c9:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19837e0:;
ecx=M32(esi,12);
edx=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca<cb)){edx=M32(esi,28);}
x0=MV(ecx-0x10u,0);
MV(edx,0)=x0;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
eax=eax-M32(esi,28);
esi=M32(esp,0);esp+=4;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L198380a:;
esp-=4;M32(esp,0)=0x7u;
edx=0x2u;
ecx=esi;
CP(0x1983818)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1983818);
}
u32 f_1983820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1983820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
edx=0xc8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
M16(esi,48)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1983858;}
L1983841:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1983fba;}
L198384a:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983fd0;}
L1983858:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198386c;}
L1983863:;
edx=ebx;
ecx=esi;
CP(0x198386c)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198386c:;
edx=M32(esi,24);
edi=M32(ebx,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1983a6c;}
L198387d:;
ecx=M32(esi,44);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1983fd0;}
L198388f:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19838e4;}
L198389a:;
edx=M32(esi,36);
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
edi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=0x83d60u;
ecx=M32(esi,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+20);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=0x57e4u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L19838ce:;
edx=edx|0xffffffffu;
L19838d1:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198395a;}
L19838db:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L198395d;
L19838e4:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=edx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983ffe;}
L1983910:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(esi+20);
edi=(ecx+ecx*2);
M32(ebp-0x24u,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19838ce;}
L1983933:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
goto L19838d1;
L198395a:;
eax=eax|0xffffffffu;
L198395d:;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L198399f;}
L1983964:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L198398c;}
L198396c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983975)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983a06;}
L1983983:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983a06;}
L1983987:;
goto L1983ff2;
L198398c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983995)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=ecx;
goto L19839ab;
L198399f:;
ecx=esi;
CP(0x19839a6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=eax;
L19839ab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19839b7;}
L19839af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983ff2;}
L19839b7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19839dc;}
L19839bb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19839dc;}
L19839bf:;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19839d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19839dc:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19839f2;}
L19839e3:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19839ed)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1983a06;
L19839f2:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1983a03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1983a06:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-edi;
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ecx=(ecx+eax*4);
eax=ebx;
eax=eax-edi;
edi=M32(ebp-0xcu,0);
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(esi,24)=edx;
eax=eax+ebx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1983fdc;}
L1983a66:;
ebx=M32(ebp,12);
edi=M32(ebp-0x20u,0);
L1983a6c:;
ecx=(edx+24);
M32(esi,24)=ecx;
edx=(ebx+16);
M32(ecx,4)=ebx;
M32(ecx,0)=edx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x1u;
M32(esi,28)=edx;
ebx=M8(edi,5);
M32(ebp-0xcu,0)=ecx;
eax=ebx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1983e96;}
L1983ab9:;
edx=M32(esi,40);
ecx=(esi+40);
edi=M32(esi,16);
eax=edx;
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)ecx;
ecx=(esi+40);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1983cb5;}
L1983ad6:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983ffe;}
L1983aec:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983b1d;}
L1983b11:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L1983b24;
L1983b1d:;
M32(ebp-0x1cu,0)=0xffffffffu;
L1983b24:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983b37;}
L1983b2e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1983b3a;
L1983b37:;
eax=eax|0xffffffffu;
L1983b3a:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1983b7c;}
L1983b43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1983b69;}
L1983b4b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983b52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983be2;}
L1983b60:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983be2;}
L1983b64:;
goto L1983ff2;
L1983b69:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983b72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L1983b8b;
L1983b7c:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x1983b86)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L1983b8b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983b97;}
L1983b8f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983ff2;}
L1983b97:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983bbc;}
L1983b9e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983bbc;}
L1983ba2:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1983bb6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L1983bbc:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1983bd0;}
L1983bc3:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1983bcb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1983be2;
L1983bd0:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1983bdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1983be2:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1983c31;}
L1983c0d:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1983c20:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1983c20;}
L1983c2e:;
ecx=(esi+40);
L1983c31:;
eax=ecx;
eax=eax^M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983c6d;}
L1983c58:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983c58;}
L1983c6d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983e85;}
L1983c79:;

L1983c80:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1983c80;}
L1983cb0:;
goto L1983e85;
L1983cb5:;
eax=eax+ebx;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983ffe;}
L1983ccb:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983cfc;}
L1983cf0:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L1983d03;
L1983cfc:;
M32(ebp-0x1cu,0)=0xffffffffu;
L1983d03:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983d16;}
L1983d0d:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1983d19;
L1983d16:;
eax=eax|0xffffffffu;
L1983d19:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1983d5b;}
L1983d22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1983d48;}
L1983d2a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983d31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983dc1;}
L1983d3f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983dc1;}
L1983d43:;
goto L1983ff2;
L1983d48:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1983d51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L1983d6a;
L1983d5b:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x1983d65)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L1983d6a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983d76;}
L1983d6e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983ff2;}
L1983d76:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983d9b;}
L1983d7d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983d9b;}
L1983d81:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1983d95)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L1983d9b:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1983daf;}
L1983da2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1983daa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1983dc1;
L1983daf:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1983dbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1983dc1:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1983e11;}
L1983dec:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1983e00:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1983e00;}
L1983e0e:;
ecx=(esi+40);
L1983e11:;
eax=ecx;
eax=eax^M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1983e4d;}
L1983e38:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1983e38;}
L1983e4d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1983e85;}
L1983e55:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1983e55;}
L1983e85:;
edx=M32(esi,28);
edx=edx-edi;
edi=M32(ebp-0x20u,0);
edx=edx&0xfffffff0u;
edx=edx+M32(esi,16);
M32(esi,28)=edx;
L1983e96:;
eax=M32(ebp-0x20u,0);
edi=edi+0x10u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
if((fa!=fb)){goto L1983f2c;}
L1983ea8:;
eax=M8(eax+edi,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983ece;}
L1983eb9:;

L1983ec0:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1983ec0;}
L1983ece:;
eax=M32(edi,0);
{u8 a=M8(eax+edi,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1983edd;}
L1983ed7:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,8);
L1983edd:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edi,0);
ecx=ecx+0x20u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1983f1c;}
L1983f05:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1983f1c:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1983f23)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1983f92;}
L1983f27:;
M8(esi,5)=(u8)ebx;
goto L1983f92;
L1983f2c:;
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1983f31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1983f92;}
L1983f38:;
ecx=M32(esi,24);
edi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x2cu,0)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
L1983f55:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1983f6e;}
L1983f59:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1983f55;}
L1983f6e:;
esi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1983f84;}
L1983f75:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1983f75;}
L1983f84:;
eax=M32(ebp-0x2cu,0);
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L1983f92:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1983fb5;}
L1983fac:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1983fb5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1983fb5:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1983fba:;
M32(ebp,12)=0x3afa0aau;
eax=M32(ebp,12);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1983fd0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1983fd0);
L1983fd0:;
edx=0x5u;
ecx=esi;
CP(0x1983fdc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1983fdc);
L1983fdc:;
M32(ebp,12)=0x3c5048cu;
eax=M32(ebp,12);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1983ff2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1983ff2);
L1983ff2:;
edx=0x4u;
ecx=esi;
CP(0x1983ffe)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1983ffe);
L1983ffe:;
ecx=esi;
SG(ebx);SG(edi);CP(0x1984005)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1984005);
}
u32 f_1984010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1984010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
if((fa!=fb)){goto L1984089;}
L1984022:;
edx=0x1u;
SG(ebx);CP(0x198402c)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
eax=M32(esi,12);
M32(eax,0)=0x1u;
M32(eax,12)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198405f;}
L1984048:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L198405f:;
ecx=M32(esi,12);
edx=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
x0=MV(ecx-0x10u,0);
MV(edx,0)=x0;
eax=M32(esi,12);
eax=eax-0x10u;
M32(esi,12)=eax;
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1984089:;
edx=0x3u;
SG(ebx);CP(0x1984093)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
eax=M32(esi,12);
M32(eax,0)=0x0u;
M32(eax,12)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19840c6;}
L19840af:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19840c6:;
edx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
x0=MV(ecx,0);
MV(edx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19840fe;}
L19840e7:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19840fe:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
x0=MV(eax-0x30u,0);
MV(eax,0)=x0;
edi=M32(esi,12);
eax=M16(esi,48);
edi=edi+0x10u;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,24);
eax=eax-M32(esi,36);
ecx=(edi-0x20u);
M32(esi,12)=edi;
edi=edi-M32(esi,16);
edx=ecx;
edx=edx-M32(esi,16);
edi=edi-0x30u;
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M32(ebp-0xcu,0)=edx;
edx=0x1983820u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(ebp,15)=(u8)eax;
CP(0x1984147)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19842c5;}
L1984157:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19841a4;}
L198415b:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198416f;}
L1984160:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
CP(0x198416c)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L198416f:;
eax=M32(esi,16);
edx=0x19b06b0u;
eax=eax+edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1984181)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1984191;}
L1984188:;
M32(ebp-0x4u,0)=0x2u;
goto L19841a4;
L1984191:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198419d;}
L1984196:;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19841a4;}
L198419d:;
M32(ebp-0x4u,0)=0x5u;
L19841a4:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19841ae;}
L19841aa:;
M8(esi,5)=0x0u;
L19841ae:;
eax=M32(ebp-0x8u,0);
ebx=(esi+20);
M16(esi,48)=(u16)eax;
eax=M32(ebx,0);
eax=eax^ebx;
eax=M32(eax,1648);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19841d6;}
L19841c6:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x19841c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=M8(esi,3),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19842c5;}
L19841d6:;
eax=M32(esi,16);
eax=eax+M32(ebp-0xcu,0);
edx=M32(esi,60);
M32(ebp,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19842a2;}
L19841ea:;

L19841f0:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19842a2;}
L19841f9:;
eax=M32(edx,16);
edi=(edx+8);
M32(esi,60)=eax;
ecx=M32(edx,12);
eax=M32(edi,0);
M32(ecx,8)=eax;
ecx=M32(edi,0);
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,4);
x0=MV(eax,0);
eax=(esi+20);
MV(edi,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M32(edx,4)=edi;
ebx=M32(ebx,0);
ebx=ebx^eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1984291;}
L198422d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198424b;}
L1984234:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198424b;}
L1984238:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198424b;}
L198423c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1984291;
L198424b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(edx,1)=(u8)ecx;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1984291;}
L1984257:;
edi=M32(edi,0);
{u8 a=M8(edi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1984291;}
L198425f:;
eax=M32(esi,20);
ebx=(esi+20);
eax=eax^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984288;}
L198426f:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984288;}
L1984274:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984288;}
L1984279:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L1984291;
L1984288:;
edx=edi;
ecx=eax;
CP(0x1984291)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L1984291:;
edx=M32(esi,60);
ebx=(esi+20);
eax=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19841f0;}
L19842a2:;
edx=M32(ebp-0x4u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19842ad)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
esp=esp+0x4u;
eax=eax+M32(ebp-0x10u,0);
ecx=esi;
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
CP(0x19842c5)g_esp=esp;eax=f_19b12d0(ecx,0);esp+=4;edx=RG(edx);
L19842c5:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19842e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19842e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,28);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1984311;}
L19842ee:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984311;}
L19842f5:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984311;}
L19842fb:;
esp-=4;M32(esp,0)=0x0u;
edx=0x1u;
CP(0x1984307)g_esp=esp;eax=f_19760a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1984311:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1984329)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1984329);
}
u32 f_1984330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1984330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
edx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1984366;}
L1984346:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984362;}
L198434d:;
ecx=M32(eax,12);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984362;}
L1984355:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984362;}
L1984359:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19845ce;}
L1984362:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198436b;}
L1984366:;
eax=0x29b20e0u;
L198436b:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984382;}
L1984372:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198437c;}
L1984377:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984382;}
L198437c:;
M8(ebp,11)=0x1u;
goto L1984386;
L1984382:;
M8(ebp,11)=0x0u;
L1984386:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198439f;}
L1984396:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x198439f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198439f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19843b8;}
L19843a6:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19843b8:;
ebx=M32(edi,0);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f40u,0);
ebx=ebx^edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19843d8;}
L19843cf:;
CP(0x19843d4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19843f8;
L19843d8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x38u;
edx=(ebx+312);
CP(0x19843e9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19843f8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19845c2;}
L1984400:;
{u32 t=(ebx+40),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x8u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=(edx+8);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,4)=0x0u;
M32(edx,8)=eax;
M8(edx,3)=0x81u;
eax=M32(esi,12);
M32(eax,0)=edx;
M32(eax,12)=0x8u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19845b6;}
L1984454:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1984469;}
L1984460:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1984469)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1984469:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1984482;}
L1984470:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1984482:;
eax=M32(esi,12);
ecx=esi;
ebx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ebx=ebx^edi;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp,11)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19844a8;}
L198449f:;
CP(0x19844a4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19844c8;
L19844a8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x19844b9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19844c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19845c2;}
L19844d0:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+24);
eax=M8(ebp,11);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(eax,0)=edx;
edx=0;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esi,12);
{u32 a=M32(ebx-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198454e;}
L198454b:;
edx=M32(ebx-0x10u,0);
L198454e:;
ecx=M32(ebx-0x14u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1984580;}
L1984558:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1984578;}
L198455d:;
eax=M32(edi,0);
eax=eax^edi;
edi=M32(esp,0);esp+=4;
M32(eax+ecx*4,1496)=edx;
eax=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1984578:;
ecx=M32(ebx-0x20u,0);
ecx=ecx+0x8u;
goto L198458c;
L1984580:;
ecx=M32(ebx-0x20u,0);
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19845ea;}
L1984589:;
ecx=ecx+0x10u;
L198458c:;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19845b2;}
L1984596:;
eax=M32(ebx-0x20u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19845b2;}
L198459f:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19845b2;}
L19845a5:;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=esi;
CP(0x19845af)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19845b2:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L19845b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19845c2:;
edx=0x4u;
ecx=esi;
CP(0x19845ce)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19845ce);
L19845ce:;
M32(ebp,8)=0x3f8c7f6u;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x6967beu;
esp-=4;M32(esp,0)=eax;
CP(0x19845ea)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x19845ea);
L19845ea:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19845f1)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19845f1);
}
u32 f_1984600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1984600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x19cu;
eax=ecx;
M32(ebp-0x28u,0)=edx;
edx=(eax+20);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esi=esi^edx;
M32(ebp-0x30u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,40);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
if((ca<cb)){goto L1984632;}
L1984628:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x198462f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1984632:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198464b;}
L1984639:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L198464b:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984658;}
L1984653:;
eax=M32(esi,64);
goto L1984660;
L1984658:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
L1984660:;
ebx=M32(edx,0);
ecx=esi;
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x51u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1984683;}
L198467a:;
CP(0x198467f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19846a3;
L1984683:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x1984694)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19846a3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986243;}
L19846ab:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+16);
eax=M8(ebp-0x51u,0);
edx=(edi+20);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+20);
eax=M32(ebx,0);
eax=eax^ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x7u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
esi=(edi+24);
M8(edi,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edi,12)=eax;
eax=M32(ebp,12);
M32(esi,0)=esi;
eax=eax-ecx;
esi=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
M32(edi,3)=0x140001u;
M32(edx,0)=edx;
eax=M32(esi,12);
M32(eax,0)=edi;
M32(eax,12)=0x7u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198471c;}
L1984713:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x198471c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198471c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1984735;}
L1984723:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1984735:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984742;}
L198473d:;
eax=M32(esi,64);
goto L198474a;
L1984742:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
L198474a:;
ebx=M32(ebx,0);
edx=(esi+20);
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=(u32)(i32)(i8)M8(0x3d14f60u,0);
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp,15)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1984770;}
L1984767:;
CP(0x198476c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1984790;
L1984770:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x58u;
edx=(ebx+312);
CP(0x1984781)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1984790:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986243;}
L1984798:;
{u32 t=(ebx+40),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M8(ebp,15);
edx=(edi+20);
{u32 t=(ebx+eax*4+320),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
ebx=M32(ebp-0x28u,0);
eax=eax^ecx;
ecx=(edi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x7u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edi,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edi,12)=eax;
eax=M32(ebp,8);
eax=eax-ecx;
M32(edx,0)=edx;
M32(ecx,0)=eax;
edx=ebx;
M32(edi,3)=0x140101u;
eax=(ebx+24);
eax=eax+edi;
M32(edi,24)=eax;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+1);
eax=M32(esi,12);
x0=MV(eax,0);
MV(edi,32)=x0;
eax=M32(esi,12);
M32(eax,0)=edi;
M32(eax,12)=0x7u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
eax=eax+0xffffffe0u;
M32(ebp-0x24u,0)=eax;
L1984813:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1984813;}
L198481a:;
edx=edx-ecx;
eax=ebx;
ebx=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=edx;
edi=edx;
M32(ebp,12)=eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198489d;}
L1984830:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp,12);
esi=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=0;

L1984850:;
x0=v_q(M64(eax,0));
esi=esi-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0x7cu,0)=v_lo64(x0);
ecx=edi;
ebx=ebx+M32(ebp-0x7cu,0);
edx=edx+M32(ebp-0x78u,0);
ebx=ebx^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
M32(ebp-0x74u,0)=eax;
ecx=ebx;
edx=edx^ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp,12);
eax=eax+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa!=fb)){goto L1984850;}
L1984894:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x4u,0);
L198489d:;
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19848c1;}
L19848a4:;
ecx=M8(eax+ebx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,12);
edi=edi^ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19848a4;}
L19848c1:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984957;}
L19848db:;

L19848e0:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198494a;}
L19848ec:;
esi=M32(ebp-0x14u,0);
edx=(ebx+20);
ecx=M32(ebp-0x28u,0);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1984911;}
L19848fa:;

L1984900:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198491a;}
L1984906:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1984900;}
L1984911:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198499c;}
L198491a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984947;}
L1984920:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198499c;}
L1984925:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984947;}
L198492d:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198499c;}
L1984932:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984947;}
L198493a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198499c;}
L198493f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198499c;}
L1984947:;
edx=M32(ebp-0x14u,0);
L198494a:;
ebx=M32(ebx,8);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19848e0;}
L1984954:;
esi=M32(ebp-0x4u,0);
L1984957:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198623c;}
L1984963:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(edx+21);
edx=M32(esi,20);
M8(ebp,15)=(u8)eax;
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x8u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19849c8;}
L1984984:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19849c8;}
L198498f:;
edx=eax;
ecx=esi;
CP(0x1984998)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19849eb;
L198499c:;
esi=M32(ebp-0x30u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1984bee;}
L19849bd:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L1984bee;
L19849c8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19849dc)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19849eb:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19849fd;}
L19849f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986243;}
L19849fd:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
edx=M32(ebp-0x14u,0);
eax=eax^ecx;
ecx=(ebx+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1984a50)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M8(ebx+eax,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1984beb;}
L1984a87:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1984beb;}
L1984a92:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198623c;}
L1984a9f:;
edx=M32(esi,20);
ecx=(eax*4);
eax=(esi+20);
M32(ebp,12)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1984ad9;}
L1984abe:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1984ad9;}
L1984ac9:;
edx=eax;
ecx=esi;
CP(0x1984ad2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x8u,0)=edi;
goto L1984aee;
L1984ad9:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1984ae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
edi=eax;
L1984aee:;
eax=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1984afd;}
L1984af5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986243;}
L1984afd:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x30u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(esi+esi);
esi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1984b2c;}
L1984b20:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L1984b2c:;
eax=M32(edx,0);
ecx=0;
M32(ebp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1984b82;}
L1984b37:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984b72;}
L1984b41:;
ecx=M32(ebp-0x10u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x3cu,0)=eax;
ebx=eax;
L1984b50:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1984b50;}
L1984b6c:;
ecx=M32(ebp,12);
edx=M32(ebp-0x28u,0);
L1984b72:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1984b37;}
L1984b7c:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x4u,0);
L1984b82:;
ecx=M32(edx,8);
edx=(esi+20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(edx,0);
M32(ebp,12)=eax;
ecx=ecx^edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
if((ca>=cb)){goto L1984bbd;}
L1984ba3:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1984bbd;}
L1984bae:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1984bb8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1984bce;
L1984bbd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1984bcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1984bce:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp,12);
edx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x28u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L1984beb:;
esi=M32(ebp-0x30u,0);
L1984bee:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x50u,0)=ebx;
x2=v_q(M64(ebp-0x50u,0));
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x44u,0)=0x5u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x8u,0)=0x0u;
L1984c13:;
ecx=M32(edx,12);
edi=0x1u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1985003;}
L1984c24:;
esi=M32(ebp-0x44u,0);
eax=esi;
edi=M32(edx,0);
M32(ebp-0x14u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1984f52;}
L1984c37:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1984c8d;}
L1984c3c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1984d71;}
L1984c45:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(ebx+12);
eax=M32(edx,0);
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1984c66:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984c7b;}
L1984c72:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984f57;}
L1984c7b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984f52;}
L1984c86:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1984c66;
L1984c8d:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1984d71;}
L1984ca7:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1984cc4;}
L1984caf:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L1984f57;
L1984cc4:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984f52;}
L1984cd7:;
M64(ebp-0x88u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x84u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x14u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x88u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L1984d40:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984d5f;}
L1984d4c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1984f57;}
L1984d5f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984f52;}
L1984d6a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1984d40;
L1984d71:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1984eb4;}
L1984d7d:;
switch(eax){case 0:goto L1984e5e;case 1:goto L1984de4;case 2:goto L1984d84;case 3:goto L1984e7a;case 4:goto L1984e56;case 5:goto L1984f57;case 6:goto L1984f36;case 7:goto L1984f1b;case 8:goto L1984f0b;case 9:goto L1984f36;case 10:goto L19858ac;case 11:goto L198582f;case 12:goto L19857d2;case 13:goto L19858be;case 14:goto L1985888;case 15:goto L1986052;case 16:goto L1985fd6;case 17:goto L1985f88;case 18:goto L198606c;case 19:goto L198603a;default:BADJMP(0x1984d7d,eax);}
L1984d84:;
M64(ebp-0x68u,0)=v_lo64(x2);
ebx=0x1u;
ecx=M32(ebp-0x64u,0);
edi=edi+0x18u;
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L1984eec;
L1984de4:;
edi=M32(ebp-0x4cu,0);
eax=0;
ecx=M32(ebp-0x48u,0);
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
edx=M32(ebp-0x14u,0);
if((fa==fb)){esi=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
ebx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1984eec;
L1984e56:;
eax=M32(ebx,12);
edx=(ebx+12);
goto L1984ed3;
L1984e5e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
edx=M32(ebp-0xcu,0);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1984ef2;
L1984e7a:;
eax=ebx;
esi=(edi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
ebx=0x1u;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L1984eec;
L1984eb4:;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1984ed3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1984eec:;
edx=M32(ebp-0xcu,0);
esi=M32(ebp-0x44u,0);
L1984ef2:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984f41;}
L1984eff:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1984f36;}
L1984f04:;
switch(eax){case 0:goto L1984f57;case 1:goto L1984f36;case 2:goto L1984f1b;case 3:goto L1984f0b;case 4:goto L1984f36;case 5:goto L19858ac;case 6:goto L198582f;case 7:goto L19857d2;case 8:goto L19858be;case 9:goto L1985888;case 10:goto L1986052;case 11:goto L1985fd6;case 12:goto L1985f88;case 13:goto L198606c;case 14:goto L198603a;default:BADJMP(0x1984f04,eax);}
L1984f0b:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1984f57;}
L1984f19:;
goto L1984f41;
L1984f1b:;
edx=(ebp-0x50u);
CP(0x1984f23)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x50u,0);
x2=v_q(M64(ebp-0x50u,0));
esi=M32(ebp-0x44u,0);
eax=(u8)eax;
M32(ebp-0xcu,0)=edx;
goto L1984f3d;
L1984f36:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1984f3d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1984f57;}
L1984f41:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984f52;}
L1984f4b:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1984ef2;
L1984f52:;
ebx=0x29b20e0u;
L1984f57:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L19850e0;}
L1984f64:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x10u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19850e0;}
L1984f75:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19850e0;}
L1984f84:;
ecx=M32(ebp-0x30u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1984fc5:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1984fd6;}
L1984fd1:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1984fe9;}
L1984fd6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1984fe4;}
L1984fdd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1984fc5;
L1984fe4:;
edi=0x29b20e0u;
L1984fe9:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19850cb;}
L1984ff3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19850dd;}
L1984ffb:;
ebx=M32(ebp-0xcu,0);
goto L1985096;
L1985003:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1985023;}
L198500a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198501c;}
L198500f:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L198502c;
L198501c:;
eax=M32(edx,0);
eax=eax+0x8u;
goto L1985028;
L1985023:;
eax=M32(edx,0);
eax=eax+0x10u;
L1985028:;
ecx=M32(eax,0);
ecx=ecx+eax;
L198502c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985087;}
L1985030:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(eax,0);
edx=edx^eax;
eax=M32(edx,12);
M32(ebp,12)=edx;
edx=edx+0xcu;
eax=eax^edx;
edx=M32(ebp,12);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1985060:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1985071;}
L198506c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198507f;}
L1985071:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985084;}
L1985078:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1985060;
L198507f:;
edx=M32(ebp-0x24u,0);
goto L198508c;
L1985084:;
edx=M32(ebp-0x24u,0);
L1985087:;
edi=0x29b20e0u;
L198508c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986310;}
L1985096:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986216;}
L19850a0:;
eax=M32(ebp-0x8u,0);
edx=(ebp-0xb8u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x8u,0)=eax;
MV(ebp-0xb8u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1986202;}
L19850c3:;
esi=M32(ebp-0x30u,0);
goto L1984c13;
L19850cb:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L19850e0;
L19850dd:;
esi=M32(ebp-0x14u,0);
L19850e0:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198624f;}
L19850ea:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19861bb;}
L19850fa:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986257;}
L1985105:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198511f;}
L198510a:;
x1=v_q(M64(ebp-0x50u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198626f;}
L198511d:;
goto L1985145;
L198511f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1985137;}
L1985124:;
ecx=(ebp-0x50u);
CP(0x198512c)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1986287;}
L1985134:;
ecx=M32(ebp-0x44u,0);
L1985137:;
x1=v_q(M64(ebp-0x50u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19857b5;}
L1985145:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19857b5;}
L198515f:;
x0=(V){0,0,0,0};
M32(ebp-0xc0u,0)=0x0u;
edx=(ebp-0x128u);
M64(ebp-0xc8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
MV(ebp-0x108u,0)=x0;
MV(ebp-0xf8u,0)=x0;
MV(ebp-0xe8u,0)=x0;
MV(ebp-0xd8u,0)=x0;
CP(0x19851ab)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x128u);
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19851c1)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x44u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19851df;}
L19851cc:;
x1=v_q(M64(ebp-0x50u,0));
ecx=(ebp-0x128u);
g_x1=x1;CP(0x19851dc)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19851df:;
edx=(ebp-0x14u);
ecx=(ebp-0x128u);
CP(0x19851ed)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
edi=edi-eax;
eax=(ebp-0x50u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19851fe)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=M32(ebp-0x14u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ebx;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L198522b;}
L198520d:;
edx=(ecx+eax);
edi=edi-ecx;
eax=(ebp-0x50u);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1985220)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
L198522b:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19862df;}
L1985237:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19862df;}
L1985243:;
ecx=M8(esi,6);
edx=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x58u,0)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19853e4;}
L1985263:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)ecx;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d7;}
L1985274:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=eax;
ecx=ebx;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19852ac;}
L19852a0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19852b3;
L19852ac:;
M32(ebp-0x10u,0)=0xffffffffu;
L19852b3:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19852ca;}
L19852be:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19852cd;
L19852ca:;
eax=eax|0xffffffffu;
L19852cd:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1985318;}
L19852d6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1985307;}
L19852de:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19852e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985393;}
L19852fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985393;}
L1985302:;
goto L19862b7;
L1985307:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x10u;
goto L1985325;
L1985318:;
ebx=M32(ebp-0x4u,0);
ecx=ebx;
edx=M32(ebp-0x10u,0);
CP(0x1985325)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1985325:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985337;}
L198532f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19862b7;}
L1985337:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985361;}
L198533e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985361;}
L1985342:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
CP(0x198535b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1985361:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985379;}
L1985368:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x1985374)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198538d;
L1985379:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198538a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L198538d:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
L1985393:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
edx=M32(esi,8);
ecx=(eax+esi);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19853de;}
L19853c0:;
eax=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=ebx;
ecx=ecx-edx;

L19853d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19853d0;}
L19853de:;
M32(esi,8)=ebx;
ecx=(esi+24);
L19853e4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19853f8;}
L19853e8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19854e2;
L19853f8:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1985412;}
L1985404:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985404;}
L1985412:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198629f;}
L1985428:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d7;}
L1985442:;
eax=M32(ebp-0x30u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985475;}
L198545e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985475;}
L1985469:;
ecx=M32(ebp-0x4u,0);
edx=eax;
CP(0x1985473)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1985485;
L1985475:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985482)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1985485:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985497;}
L198548f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19862b7;}
L1985497:;
edx=M32(ebp-0x38u,0);
eax=M8(ebp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19854df;}
L19854b6:;
edx=0;
ebx=edi;

L19854c0:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19854c0;}
L19854dc:;
ebx=M32(ebp-0x18u,0);
L19854df:;
ecx=M32(ebp-0x10u,0);
L19854e2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1985635;}
L19854fa:;
eax=ebx;
M32(esi,8)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
edi=ebx;
M32(ebp-0x1cu,0)=eax;
M32(ebp,12)=eax;

L1985510:;
ecx=M32(edx,0);
eax=eax+edx;
ebx=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1985562;}
L1985521:;
eax=(edi+1);
M32(ebp-0x9cu,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa8u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa8u,0)=v_lo64(x0);
SG(edi);CP(0x198554e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp,12);
edx=(esi+20);
esp=esp+0x4u;
ecx=ecx+M32(ebp-0x38u,0);
x0=MV(ecx+esi,20);
MV(eax,0)=x0;
L1985562:;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp,12)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1985510;}
L1985573:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x18u,0);
M8(ebp,15)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d0;}
L1985587:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x20u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19855ba;}
L19855ae:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19855c1;
L19855ba:;
M32(ebp-0x10u,0)=0xffffffffu;
L19855c1:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19855d8;}
L19855cc:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19855db;
L19855d8:;
eax=eax|0xffffffffu;
L19855db:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1985707;}
L19855e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19856f4;}
L19855f4:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985612;}
L1985609:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19862c4;}
L1985612:;
edi=M32(ebp-0x24u,0);
L1985615:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
ebx=ebx-M32(ebp-0x18u,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1985635:;
ecx=M32(ebp-0x58u,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,12)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19856a8;}
L1985649:;
edi=M32(ebp-0x34u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1985656:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198569d;}
L198565c:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x98u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x90u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x94u,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8cu,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1985693)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L198569d:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1985656;}
L19856a5:;
edi=M32(ebp,12);
L19856a8:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19857a0;}
L19856b7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985783;}
L19856d4:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985783;}
L19856e3:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x19856ec)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1985792;
L19856f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19856fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L1985716;
L1985707:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x1985711)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L1985716:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985725;}
L198571d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19862c4;}
L1985725:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198574c;}
L198572c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198574c;}
L1985730:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1985744)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L198574f;
L198574c:;
edi=M32(ebp-0x20u,0);
L198574f:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985769;}
L1985756:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x198575e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x4u;
goto L1985612;
L1985769:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x1985778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x10u;
goto L1985615;
L1985783:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198578f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1985792:;
eax=M8(ebp,15);
{u32 t=(ebx+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L19857a0:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19857ae)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19861b8;
L19857b5:;
eax=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x50u,0);
M32(ebp-0x60u,0)=eax;
M32(ebp,12)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19858f8;}
L19857cb:;
switch(ecx){case 0:goto L19858ac;case 1:goto L198582f;case 2:goto L19857d2;case 3:goto L19858be;case 4:goto L1985888;case 5:goto L1986052;case 6:goto L1985fd6;case 7:goto L1985f88;case 8:goto L198606c;case 9:goto L198603a;default:BADJMP(0x19857cb,ecx);}
L19857d2:;
M64(ebp-0x5cu,0)=v_lo64(x1);
edi=(esi+24);
ecx=M32(ebp-0x58u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5cu,0);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L1985930;
L198582f:;
ecx=0;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=edi+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x14u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
goto L198591a;
L1985888:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
eax=M32(edx,12);
edx=edx+0xcu;
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L1985930;
L19858ac:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
goto L1985929;
L19858be:;
eax=edx;
edi=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L1985930;
L19858f8:;
eax=edx;
edi=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
L198591a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
L1985929:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
L1985930:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1985942;}
L1985936:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198617a;}
L1985942:;
ecx=esi;
CP(0x1985949)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985f62;}
L1985956:;
x0=(V){0,0,0,0};
M32(ebp-0x130u,0)=eax;
edx=(ebp-0x198u);
M64(ebp-0x138u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x198u,0)=x0;
MV(ebp-0x188u,0)=x0;
MV(ebp-0x178u,0)=x0;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
CP(0x198599e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x198u);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19859b4)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x44u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19859d2;}
L19859bf:;
x1=v_q(M64(ebp-0x50u,0));
ecx=(ebp-0x198u);
g_x1=x1;CP(0x19859cf)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19859d2:;
edx=(ebp-0xcu);
ecx=(ebp-0x198u);
CP(0x19859e0)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ebx=ebx-eax;
eax=(ebp-0x50u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x8u,0)=ebx;
CP(0x19859f4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1985a23;}
L1985a03:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x8u,0)=ebx;
eax=(ebp-0x50u);
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1985a18)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
L1985a23:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1985f4e;}
L1985a2f:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1985f4e;}
L1985a3b:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x60u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1985bd3;}
L1985a57:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d7;}
L1985a68:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985a9e;}
L1985a92:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L1985aa5;
L1985a9e:;
M32(ebp-0x20u,0)=0xffffffffu;
L1985aa5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985abc;}
L1985ab0:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1985abf;
L1985abc:;
eax=eax|0xffffffffu;
L1985abf:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1985b0a;}
L1985ac8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1985af9;}
L1985ad0:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985adb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985b85;}
L1985aec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985b85;}
L1985af4:;
goto L19862f7;
L1985af9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985b02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x10u;
goto L1985b17;
L1985b0a:;
ebx=M32(ebp-0x4u,0);
ecx=ebx;
edx=M32(ebp-0x20u,0);
CP(0x1985b17)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1985b17:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985b29;}
L1985b21:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19862f7;}
L1985b29:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985b53;}
L1985b30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985b53;}
L1985b34:;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1985b4d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L1985b53:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985b6b;}
L1985b5a:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x1985b66)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1985b7f;
L1985b6b:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1985b7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1985b7f:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x8u,0);
L1985b85:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1985bd0;}
L1985bb5:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L1985bc2:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1985bc2;}
L1985bd0:;
M32(esi,8)=ecx;
L1985bd3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985be7;}
L1985bd7:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1985cc4;
L1985be7:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1985c01;}
L1985bf3:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985bf3;}
L1985c01:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198629f;}
L1985c17:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp,15)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d7;}
L1985c31:;
eax=M32(ebp-0x30u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x58u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985c64;}
L1985c4d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985c64;}
L1985c58:;
ecx=M32(ebp-0x4u,0);
edx=eax;
CP(0x1985c62)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1985c74;
L1985c64:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985c71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1985c74:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985c86;}
L1985c7e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19862f7;}
L1985c86:;
edx=M32(ebp-0x58u,0);
eax=M8(ebp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1985cc1;}
L1985ca2:;
edx=0;
ecx=ebx;
L1985ca6:;
eax=(edx+edi);
eax=eax+M32(edi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1985ca6;}
L1985cc1:;
ecx=M32(ebp-0x8u,0);
L1985cc4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1985e0c;}
L1985cdf:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
M32(ebp,12)=eax;
L1985cf0:;
ecx=M32(edx,0);
eax=eax+edx;
ebx=M32(ebp-0x4u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1985d39;}
L1985d01:;
eax=(edi+1);
M32(ebp-0x64u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x70u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x70u,0)=v_lo64(x0);
SG(edi);CP(0x1985d25)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp,12);
edx=(esi+20);
esp=esp+0x4u;
ecx=ecx+M32(ebp-0x58u,0);
x0=MV(ecx+esi,20);
MV(eax,0)=x0;
L1985d39:;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x10u,0);
eax=eax+0x10u;
M32(ebp,12)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1985cf0;}
L1985d4a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x24u,0);
M8(ebp,15)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19862d0;}
L1985d5e:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x28u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985d91;}
L1985d85:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L1985d98;
L1985d91:;
M32(ebp-0x8u,0)=0xffffffffu;
L1985d98:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985daf;}
L1985da3:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1985db2;
L1985daf:;
eax=eax|0xffffffffu;
L1985db2:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1985ed2;}
L1985dbf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1985ebf;}
L1985dcb:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985dd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985de9;}
L1985de0:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986304;}
L1985de9:;
edi=M32(ebp-0x20u,0);
L1985dec:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
ebx=ebx-M32(ebp-0x18u,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1985e0c:;
ecx=M32(ebp-0x60u,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,12)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985e73;}
L1985e20:;
edi=M32(ebp-0x38u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1985e30:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1985e68;}
L1985e36:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x80u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x78u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1985e5e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L1985e68:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1985e30;}
L1985e70:;
edi=M32(ebp,12);
L1985e73:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19857a0;}
L1985e82:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1985783;}
L1985e9f:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985783;}
L1985eae:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x1985eb7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1985792;
L1985ebf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1985ec8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
goto L1985ee1;
L1985ed2:;
edx=M32(ebp-0x8u,0);
ecx=ebx;
CP(0x1985edc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=eax;
L1985ee1:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1985ef0;}
L1985ee8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986304;}
L1985ef0:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985f17;}
L1985ef7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1985f17;}
L1985efb:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1985f0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L1985f1a;
L1985f17:;
edi=M32(ebp-0x28u,0);
L1985f1a:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1985f34;}
L1985f21:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1985f29)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L1985de9;
L1985f34:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x1985f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L1985dec;
L1985f4e:;
M32(ebp,12)=0x3f0297eu;
eax=M32(ebp,12);
eax=eax-0x60ba52u;
goto L19862ae;
L1985f62:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=ecx;
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x7cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198606c;}
L1985f81:;
switch(eax){case 0:goto L1986052;case 1:goto L1985fd6;case 2:goto L1985f88;case 3:goto L198606c;case 4:goto L198603a;default:BADJMP(0x1985f81,eax);}
L1985f88:;
x0=v_q(M64(ebp-0x80u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
ecx=M32(ebp-0x64u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x38u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L198608d;
L1985fd6:;
M32(ebp-0x64u,0)=0x0u;
eax=edi;
M32(ebp-0x64u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1985ff5;}
L1985fee:;
M32(ebp,12)=0x0u;
L1985ff5:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
edi=M32(ebx,24);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=M32(ebp,12);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp,12);
eax=eax*0x466f45du;
goto L198608b;
L198603a:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0x38u,0);
goto L1986098;
L1986052:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19860a4;
L198606c:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L198608b:;
edi=edi^eax;
L198608d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1986098:;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19860a4:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986130;}
L19860ac:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19860d9;}
L19860bd:;

L19860c0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19860c0;}
L19860d9:;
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
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986121;}
L1986107:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L1986121:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
goto L1986180;
L1986130:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986159;}
L198613a:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L1986159:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
goto L1986180;
L198617a:;
eax=M32(ebp,12);
ecx=M32(ebp-0x60u,0);
L1986180:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x48u,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x44u,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x44u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19861bb;}
L198619e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19861bb;}
L19861a4:;
eax=M32(ebp-0x50u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19861bb;}
L19861ad:;
ecx=M32(ebp-0x4u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19861b8)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19861b8:;
esp=esp+0x4u;
L19861bb:;
edi=M32(ebp-0x4u,0);
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1986231;}
L19861dc:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1986231;}
L19861e2:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1986231;}
L19861ea:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19861f4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1986202:;
M32(ebp,12)=0x3bbd82cu;
eax=M32(ebp,12);
eax=eax-0x2c6874u;
goto L19862ae;
L1986216:;
eax=M32(ebp-0x3cu,0);
edx=edi;
edi=M32(ebp-0x4u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x198622e)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1986231:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L198623c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x1986243)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1986243);
L1986243:;
edx=0x4u;
ecx=esi;
CP(0x198624f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x198624f);
L198624f:;
ecx=M32(ebp-0x4u,0);
SG(ebx);SG(edi);CP(0x1986257)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1986257);
L1986257:;
M32(ebp,12)=0x4404d0au;
eax=M32(ebp,12);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198626f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198626f);
L198626f:;
M32(ebp,12)=0x440cf76u;
eax=M32(ebp,12);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1986287)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1986287);
L1986287:;
M32(ebp,12)=0x4415236u;
eax=M32(ebp,12);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198629f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198629f);
L198629f:;
M32(ebp,12)=0x3e73abcu;
eax=M32(ebp,12);
eax=eax-0x57cb90u;
L19862ae:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19862b7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19862b7);
L19862b7:;
ecx=M32(ebp-0x4u,0);
edx=0x4u;
CP(0x19862c4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19862c4);
L19862c4:;
edx=0x4u;
ecx=ebx;
CP(0x19862d0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19862d0);
L19862d0:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19862d7)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19862d7);
L19862d7:;
ecx=M32(ebp-0x4u,0);
SG(ebx);SG(edi);CP(0x19862df)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19862df);
L19862df:;
M32(ebp,12)=0x3f0297eu;
eax=M32(ebp,12);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19862f7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19862f7);
L19862f7:;
ecx=M32(ebp-0x4u,0);
edx=0x4u;
CP(0x1986304)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1986304);
L1986304:;
edx=0x4u;
ecx=ebx;
CP(0x1986310)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1986310);
L1986310:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x198631c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x198631c);
}
u32 f_1986370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1986370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x628u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19863a3;}
L198638c:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(esi,1)=(u8)ecx;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L19863a3:;
edx=0xffffd8eeu;
ecx=esi;
CP(0x19863af)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
edx=0xffffd8eeu;
x0=MV(eax,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
CP(0x19863c8)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x2u;
M32(esp,48)=eax;
edx=edi;
L19863d3:;
ecx=M8(edx+0x3772683u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19863d3;}
L19863ef:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
M32(esp,56)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(esp,20)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986433;}
L198640e:;

L1986410:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986428;}
L198641d:;
eax=0x475fu;
{u16 a=(u16)eax,b=M16(esi,20);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198645a;}
L1986428:;
esi=M32(esi,8);
M32(esp,20)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986410;}
L1986433:;
ecx=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,15)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f47u,0);
M32(esp,36)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1986487;}
L1986451:;
CP(0x1986456)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19864a7;
L198645a:;
ecx=M32(esp,56);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19866af;}
L198647c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19866af;
L1986487:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x3fu;
edx=(eax+312);
CP(0x1986498)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19864a7:;
M32(esp,20)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L19864b3:;
ecx=M32(esp,36);
eax=M8(esp,15);
edx=M32(esp,56);
{u32 t=(ecx+40),b=0x17u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x17u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x2u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=0x475fu;
M16(esi,20)=(u16)eax;
M8(esi,22)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,56);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19866af;}
L1986537:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19866af;}
L1986542:;
eax=eax+eax;
M32(esp,72)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1986553:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,16)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1986592;}
L1986574:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1986592;}
L198657f:;
ecx=M32(esp,24);
edx=eax;
CP(0x198658a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,28)=edi;
goto L19865a8;
L1986592:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198659f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,28)=eax;
edi=eax;
L19865a8:;
eax=M32(esp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19865b8;}
L19865b0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L19865b8:;
ecx=M32(esp,36);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=edx;
if(((i32)fa<=(i32)fb)){goto L19865e5;}
L19865d8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,28);
L19865e5:;
eax=M32(edx,0);
ecx=0;
M32(esp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198663c;}
L19865f1:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198662d;}
L19865fb:;

L1986600:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,28);
ecx=ecx^eax;
eax=M32(esp,72);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986600;}
L1986625:;
ecx=M32(esp,16);
edx=M32(esp,80);
L198662d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19865f1;}
L1986638:;
esi=M32(esp,20);
L198663c:;
ecx=M32(edx,8);
edx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=ecx;
M32(esp,28)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(edx,0);
ecx=ecx^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
M32(esp,36)=ecx;
if((ca>=cb)){goto L198667f;}
L1986662:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198667f;}
L198666d:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198667a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1986691;
L198667f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198668e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1986691:;
eax=M32(esp,36);
ecx=M32(esp,28);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,80);
ecx=M32(esp,72);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L19866af:;
eax=M32(esp,24);
edx=0x5u;
edi=M32(esp,48);
M32(esp,120)=esi;
x2=v_q(M64(esp,120));
M32(esp,132)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,16)=0x0u;
M32(esp,68)=eax;

L19866e0:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986b79;}
L19866ec:;
ecx=M32(edi,0);
eax=edx;
M32(esp,40)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1986a88;}
L19866fd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1986765;}
L1986702:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L198685a;}
L198670b:;
edx=M32(esp,20);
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
L198672d:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,32)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986746;}
L198673d:;
eax=M32(esp,20);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198675c;}
L1986746:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986754;}
L198674d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L198672d;
L1986754:;
M32(esp,32)=0x29b20e0u;
L198675c:;
edi=M32(esp,32);
goto L1986a8d;
L1986765:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1986853;}
L198677f:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198679d;}
L1986787:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+4);
edx=edx+M32(ecx,20);
eax=eax+edx;
M32(esp,32)=eax;
edi=eax;
goto L1986a8d;
L198679d:;
eax=M32(ecx,24);
M32(esp,36)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986754;}
L19867b0:;
M64(esp,264)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,268);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,264);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,40);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,36);
ecx=ecx+edi;
L198681e:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,32)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986841;}
L198682e:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L198675c;}
L1986841:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986754;}
L198684c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198681e;
L1986853:;
edx=M32(esp,132);
L198685a:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19869d3;}
L1986866:;
switch(eax){case 0:goto L1986979;case 1:goto L19868e6;case 2:goto L198686d;case 3:goto L1986995;case 4:goto L1986965;case 5:goto L1986a8d;case 6:goto L1986a6c;case 7:goto L1986a49;case 8:goto L1986a39;case 9:goto L1986a6c;case 10:goto L19874fe;case 11:goto L1987484;case 12:goto L198741b;case 13:goto L198751b;case 14:goto L19874dd;case 15:goto L1987dba;case 16:goto L1987d28;case 17:goto L1987cb6;case 18:goto L1987dca;case 19:goto L1987d9e;case 20:goto L1988814;case 21:goto L1988777;case 22:goto L19886fe;case 23:goto L198882d;case 24:goto L19887f0;case 25:goto L19888db;case 26:goto L19888ba;case 27:goto L198889a;case 28:goto L198888a;case 29:goto L19888ba;case 30:goto L19892bd;case 31:goto L1989246;case 32:goto L19891dd;case 33:goto L19892da;case 34:goto L198929c;case 35:goto L1989b02;case 36:goto L1989a6d;case 37:goto L1989a12;case 38:goto L1989b12;case 39:goto L1989ae6;case 40:goto L198a3b5;case 41:goto L198a320;case 42:goto L198a2a7;case 43:goto L198a3ce;case 44:goto L198a391;case 45:goto L198a48b;case 46:goto L198a46a;case 47:goto L198a43e;case 48:goto L198a42e;case 49:goto L198a46a;case 50:goto L198aece;case 51:goto L198ae54;case 52:goto L198adeb;case 53:goto L198aeeb;case 54:goto L198aead;case 55:goto L198b74e;case 56:goto L198b69b;case 57:goto L198b629;case 58:goto L198b75e;case 59:goto L198b732;case 60:goto L198bfcd;case 61:goto L198bf43;case 62:goto L198beca;case 63:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 64:goto L198bfbc;case 65:goto L198c09a;case 66:goto L198c079;case 67:goto L198c059;case 68:goto L198c049;case 69:goto L198c079;case 70:goto L198cabb;case 71:goto L198ca27;case 72:goto L198c9be;case 73:goto L198cad8;case 74:goto L198ca97;case 75:goto L198d347;case 76:goto L198d2ad;case 77:goto L198d23b;case 78:goto L198d361;case 79:goto L198d31f;default:BADJMP(0x1986866,eax);}
L198686d:;
M64(esp,272)=v_lo64(x2);
ecx=M32(esp,276);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,272);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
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
M32(esp,32)=ecx;
edi=ecx;
goto L1986a0f;
L19868e6:;
edi=M32(esp,124);
eax=0;
{u32 a=M32(esp,20),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,128);
if((fa==fb)){esi=eax;}
edx=M32(esp,40);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,32)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L1986a0f;
L1986965:;
edx=M32(esp,20);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19869fc;
L1986979:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1986a20;
L1986995:;
eax=esi;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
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
goto L1986a0f;
L19869d3:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19869fc:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1986a0f:;
esi=M32(esp,20);
edx=M32(esp,132);

L1986a20:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986a77;}
L1986a2d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1986a6c;}
L1986a32:;
switch(eax){case 0:goto L1986a8d;case 1:goto L1986a6c;case 2:goto L1986a49;case 3:goto L1986a39;case 4:goto L1986a6c;case 5:goto L19874fe;case 6:goto L1987484;case 7:goto L198741b;case 8:goto L198751b;case 9:goto L19874dd;case 10:goto L1987dba;case 11:goto L1987d28;case 12:goto L1987cb6;case 13:goto L1987dca;case 14:goto L1987d9e;case 15:goto L1988814;case 16:goto L1988777;case 17:goto L19886fe;case 18:goto L198882d;case 19:goto L19887f0;case 20:goto L19888db;case 21:goto L19888ba;case 22:goto L198889a;case 23:goto L198888a;case 24:goto L19888ba;case 25:goto L19892bd;case 26:goto L1989246;case 27:goto L19891dd;case 28:goto L19892da;case 29:goto L198929c;case 30:goto L1989b02;case 31:goto L1989a6d;case 32:goto L1989a12;case 33:goto L1989b12;case 34:goto L1989ae6;case 35:goto L198a3b5;case 36:goto L198a320;case 37:goto L198a2a7;case 38:goto L198a3ce;case 39:goto L198a391;case 40:goto L198a48b;case 41:goto L198a46a;case 42:goto L198a43e;case 43:goto L198a42e;case 44:goto L198a46a;case 45:goto L198aece;case 46:goto L198ae54;case 47:goto L198adeb;case 48:goto L198aeeb;case 49:goto L198aead;case 50:goto L198b74e;case 51:goto L198b69b;case 52:goto L198b629;case 53:goto L198b75e;case 54:goto L198b732;case 55:goto L198bfcd;case 56:goto L198bf43;case 57:goto L198beca;case 58:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 59:goto L198bfbc;case 60:goto L198c09a;case 61:goto L198c079;case 62:goto L198c059;case 63:goto L198c049;case 64:goto L198c079;case 65:goto L198cabb;case 66:goto L198ca27;case 67:goto L198c9be;case 68:goto L198cad8;case 69:goto L198ca97;case 70:goto L198d347;case 71:goto L198d2ad;case 72:goto L198d23b;case 73:goto L198d361;case 74:goto L198d31f;default:BADJMP(0x1986a32,eax);}
L1986a39:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1986a8d;}
L1986a47:;
goto L1986a77;
L1986a49:;
edx=(esp+120);
CP(0x1986a52)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,120);
x2=v_q(M64(esp,120));
edx=M32(esp,132);
eax=(u8)eax;
M32(esp,20)=esi;
goto L1986a73;
L1986a6c:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1986a73:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986a8d;}
L1986a77:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986a88;}
L1986a81:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L1986a20;
L1986a88:;
edi=0x29b20e0u;
L1986a8d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L1986b4b;}
L1986a9b:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,72)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1986b4b;}
L1986aad:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1986b4b;}
L1986abd:;
ecx=M32(esp,56);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,36)=esi;
esi=M32(esp,72);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,52)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,28)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,52);
L1986b11:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986b22;}
L1986b1d:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986b35;}
L1986b22:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986b30;}
L1986b29:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1986b11;
L1986b30:;
ecx=0x29b20e0u;
L1986b35:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986c5a;}
L1986b3f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986c18;}
L1986b47:;
esi=M32(esp,40);
L1986b4b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d80f;}
L1986b55:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987f39;}
L1986b65:;
ecx=M32(esp,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d579;}
L1986b74:;
goto L1986c72;
L1986b79:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1986b9d;}
L1986b84:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1986b96;}
L1986b89:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L1986ba6;
L1986b96:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L1986ba2;
L1986b9d:;
eax=M32(edi,0);
eax=eax+0x10u;
L1986ba2:;
ecx=M32(eax,0);
ecx=ecx+eax;
L1986ba6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986c09;}
L1986baa:;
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
M32(esp,28)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L1986be0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986bf1;}
L1986bec:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1986bff;}
L1986bf1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986c05;}
L1986bf8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1986be0;
L1986bff:;
edi=M32(esp,48);
goto L1986c0e;
L1986c05:;
edi=M32(esp,48);
L1986c09:;
ecx=0x29b20e0u;
L1986c0e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d569;}
L1986c18:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987f7d;}
L1986c22:;
eax=M32(esp,16);
edi=(esp+624);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=edi;
M32(esp,16)=eax;
MV(esp,624)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198d644;}
L1986c4a:;
esi=M32(esp,20);
edx=M32(esp,132);
goto L19866e0;
L1986c5a:;
esi=M32(esp,40);
eax=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L1986b4b;
L1986c72:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986c8d;}
L1986c77:;
x1=v_q(M64(esp,120));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198d594;}
L1986c8b:;
goto L1986cb9;
L1986c8d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986caa;}
L1986c92:;
ecx=(esp+120);
CP(0x1986c9b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198d5af;}
L1986ca3:;
ecx=M32(esp,132);
L1986caa:;
x1=v_q(M64(esp,120));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19873f8;}
L1986cb9:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19873f8;}
L1986cd3:;
x0=(V){0,0,0,0};
M32(esp,792)=0x0u;
edx=(esp+688);
MV(esp,688)=x0;
ecx=esi;
MV(esp,704)=x0;
MV(esp,720)=x0;
MV(esp,736)=x0;
MV(esp,752)=x0;
MV(esp,768)=x0;
M64(esp,784)=v_lo64(x0);
CP(0x1986d28)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+688);
eax=(esp+160);
M32(esp,160)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1986d47)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,132),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1986d6f;}
L1986d56:;
x1=v_q(M64(esp,120));
ecx=(esp+688);
g_x1=x1;CP(0x1986d68)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+160),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1986d6f:;
edx=(esp+160);
ecx=(esp+688);
CP(0x1986d82)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,160);
edi=edi-eax;
eax=(esp+120);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x1986d98)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,164);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1986dd3;}
L1986dac:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
M32(esp,164)=edx;
CP(0x1986dc3)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,160)=ecx;
L1986dd3:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d5f3;}
L1986ddf:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d5f3;}
L1986deb:;
ecx=M8(esi,6);
edx=(esi+24);
eax=M32(esi,8);
M32(esp,64)=ecx;
ecx=M32(edx,0);
ecx=ecx+edx;
M32(esp,48)=eax;
M32(esp,72)=ecx;
ecx=M32(esp,32);
M32(esp,52)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1986fc4;}
L1986e15:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1986e27:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=eax;
eax=M32(esp,56);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1986e63;}
L1986e56:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L1986e6b;
L1986e63:;
M32(esp,28)=0xffffffffu;
L1986e6b:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1986e84;}
L1986e77:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1986e87;
L1986e84:;
eax=eax|0xffffffffu;
L1986e87:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=eax;
if(((i32)fa>=(i32)fb)){goto L1986edd;}
L1986e92:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1986ec9;}
L1986e9a:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1986ea7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986f62;}
L1986ebc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1986ec4:;
goto L1986f62;
L1986ec9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1986ed2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L1986ef0;
L1986edd:;
edx=M32(esp,28);
ecx=M32(esp,24);
CP(0x1986eea)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L1986ef0:;
ecx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986f00;}
L1986ef8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1986f00:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986f2e;}
L1986f08:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1986f2e;}
L1986f0c:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1986f27)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L1986f2e:;
edx=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1986f48;}
L1986f36:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x1986f43)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1986f5e;
L1986f48:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,92);
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1986f5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1986f5e:;
ecx=M32(esp,60);
L1986f62:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1986fbe;}
L1986f98:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1986fb0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1986fb0;}
L1986fbe:;
M32(esi,8)=ecx;
edx=(esi+24);
L1986fc4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1986fd8;}
L1986fc8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L19870d3;
L1986fd8:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1986ff2;}
L1986fe5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1986fe5;}
L1986ff2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,28)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d5d8;}
L1987009:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1987024:;
eax=M32(esp,56);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,84)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198705b;}
L1987043:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198705b;}
L198704e:;
ecx=M32(esp,24);
edx=eax;
CP(0x1987059)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L198706b;
L198705b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987068)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198706b:;
ecx=M32(esp,84);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198707f;}
L1987077:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198707f:;
edx=M32(esp,36);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(esp,16);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19870cf;}
L19870a1:;
esi=M32(esp,52);
edx=0;
ecx=edi;

L19870b0:;
eax=(esi+edx);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19870b0;}
L19870cb:;
esi=M32(esp,40);
L19870cf:;
ecx=M32(esp,28);
L19870d3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
M32(esi,12)=edi;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19872ed;}
L19870f0:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,84)=esi;
edx=eax;
M32(esp,20)=eax;
M32(esp,16)=eax;

L1987110:;
eax=M32(esi,0);
ecx=(edx+esi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987169;}
L198711c:;
ecx=M32(esp,24);
eax=(edi+1);
x0=v_d(eax);
eax=(esp+496);
x0=S_cvtdq2pd(x0,x0);
M32(esp,508)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,500)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+M32(esp,88);
esi=esi+edx;
edx=M32(esp,44);
SG(edi);CP(0x1987158)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,20);
esp=esp+0x4u;
esi=M32(esp,84);
MV(eax,0)=x0;
L1987169:;
ecx=M32(esp,48);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(esp,16)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1987110;}
L1987179:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L1987191:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(esp,80)=eax;
eax=ecx;
ecx=M32(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,16)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19871cd;}
L19871c0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L19871d5;
L19871cd:;
M32(esp,28)=0xffffffffu;
L19871d5:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19871ee;}
L19871e1:;
eax=M32(esp,40);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19871f1;
L19871ee:;
eax=eax|0xffffffffu;
L19871f1:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L1987245;}
L19871fc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1987231;}
L1987204:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987211)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19872c8;}
L1987224:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19872c8;}
L198722c:;
goto L198d5ca;
L1987231:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198723a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L1987258;
L1987245:;
edx=M32(esp,28);
ecx=M32(esp,24);
CP(0x1987252)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L1987258:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987268;}
L1987260:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1987268:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987294;}
L1987270:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987294;}
L1987274:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198728d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L1987294:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19872ae;}
L198729c:;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x19872a9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19872c4;
L19872ae:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19872c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19872c4:;
ecx=M32(esp,20);
L19872c8:;
edx=M32(esp,16);
eax=ecx;
eax=eax-M32(esp,40);
ecx=ecx-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,28);
eax=eax-edi;
M32(edi,0)=eax;
L19872ed:;
ecx=M32(esp,64);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,36)=edi;
ecx=(edi-0x1u);
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1987376;}
L1987307:;
edi=M32(esp,72);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1987315:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987366;}
L198731b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,304)=eax;
M32(esp,308)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,312)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,316)=eax;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1987358)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,88);
esp=esp+0x4u;
MV(eax,0)=x0;
L1987366:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1987315;}
L1987372:;
edi=M32(esp,36);
L1987376:;
{u32 a=M32(esp,72),b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19873e1;}
L1987380:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
eax=M32(esp,56);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,36)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19873bc;}
L198739f:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19873bc;}
L19873aa:;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x19873b7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19873ce;
L19873bc:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19873cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19873ce:;
ecx=M32(esp,36);
eax=M8(esp,15);
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L19873e1:;
ecx=M32(esp,24);
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19873f1)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1987f36;
L19873f8:;
eax=M32(esp,124);
edx=(ecx-0x1u);
ecx=M32(esp,120);
M32(esp,76)=eax;
M32(esp,60)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198751b;}
L1987414:;
switch(edx){case 0:goto L19874fe;case 1:goto L1987484;case 2:goto L198741b;case 3:goto L198751b;case 4:goto L19874dd;case 5:goto L1987dba;case 6:goto L1987d28;case 7:goto L1987cb6;case 8:goto L1987dca;case 9:goto L1987d9e;case 10:goto L1988814;case 11:goto L1988777;case 12:goto L19886fe;case 13:goto L198882d;case 14:goto L19887f0;case 15:goto L19888db;case 16:goto L19888ba;case 17:goto L198889a;case 18:goto L198888a;case 19:goto L19888ba;case 20:goto L19892bd;case 21:goto L1989246;case 22:goto L19891dd;case 23:goto L19892da;case 24:goto L198929c;case 25:goto L1989b02;case 26:goto L1989a6d;case 27:goto L1989a12;case 28:goto L1989b12;case 29:goto L1989ae6;case 30:goto L198a3b5;case 31:goto L198a320;case 32:goto L198a2a7;case 33:goto L198a3ce;case 34:goto L198a391;case 35:goto L198a48b;case 36:goto L198a46a;case 37:goto L198a43e;case 38:goto L198a42e;case 39:goto L198a46a;case 40:goto L198aece;case 41:goto L198ae54;case 42:goto L198adeb;case 43:goto L198aeeb;case 44:goto L198aead;case 45:goto L198b74e;case 46:goto L198b69b;case 47:goto L198b629;case 48:goto L198b75e;case 49:goto L198b732;case 50:goto L198bfcd;case 51:goto L198bf43;case 52:goto L198beca;case 53:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 54:goto L198bfbc;case 55:goto L198c09a;case 56:goto L198c079;case 57:goto L198c059;case 58:goto L198c049;case 59:goto L198c079;case 60:goto L198cabb;case 61:goto L198ca27;case 62:goto L198c9be;case 63:goto L198cad8;case 64:goto L198ca97;case 65:goto L198d347;case 66:goto L198d2ad;case 67:goto L198d23b;case 68:goto L198d361;case 69:goto L198d31f;default:BADJMP(0x1987414,edx);}
L198741b:;
M64(esp,280)=v_lo64(x1);
ecx=M32(esp,284);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,280);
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
edi=eax*0x5bd1e995u;
L1987468:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1987553;
L1987484:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,128);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L1987468;
L19874dd:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1987553;
L19874fe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,60);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L1987557;
L198751b:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L1987553:;
eax=M32(esp,60);
L1987557:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987569;}
L198755d:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987eec;}
L1987569:;
ecx=esi;
CP(0x1987570)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987c83;}
L198757c:;
x0=(V){0,0,0,0};
M32(esp,904)=eax;
edx=(esp+800);
MV(esp,800)=x0;
ecx=esi;
MV(esp,816)=x0;
MV(esp,832)=x0;
MV(esp,848)=x0;
MV(esp,864)=x0;
MV(esp,880)=x0;
M64(esp,896)=v_lo64(x0);
CP(0x19875cd)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+800);
eax=(esp+164);
M32(esp,164)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19875ec)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,132),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987614;}
L19875fb:;
x1=v_q(M64(esp,120));
ecx=(esp+800);
g_x1=x1;CP(0x198760d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+164),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1987614:;
edx=(esp+164);
ecx=(esp+800);
CP(0x1987627)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,164);
edi=edi-eax;
eax=(esp+120);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,84)=edi;
CP(0x1987641)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,168);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1987680;}
L1987655:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,80)=edi;
eax=(esp+120);
M32(esp,164)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1987670)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,164)=ecx;
L1987680:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d629;}
L198768c:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d629;}
L1987698:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,76)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,48)=eax;
M32(esp,28)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1987861;}
L19876ba:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L19876cc:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,72)=eax;
eax=M32(esp,56);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987708;}
L19876fb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1987710;
L1987708:;
M32(esp,16)=0xffffffffu;
L1987710:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987729;}
L198771c:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198772c;
L1987729:;
eax=eax|0xffffffffu;
L198772c:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L1987782;}
L1987737:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198776e;}
L198773f:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198774c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987807;}
L1987761:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987807;}
L1987769:;
goto L198d5ca;
L198776e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L1987795;
L1987782:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198778f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L1987795:;
ecx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19877a5;}
L198779d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L19877a5:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19877d3;}
L19877ad:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19877d3;}
L19877b1:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19877cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L19877d3:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19877ed;}
L19877db:;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x19877e8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1987803;
L19877ed:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1987800)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1987803:;
ecx=M32(esp,60);
L1987807:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,16);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198785e;}
L198783d:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1987850:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1987850;}
L198785e:;
M32(esi,8)=ecx;
L1987861:;
edx=M32(esp,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987879;}
L1987869:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1987975;
L1987879:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198789d;}
L1987886:;

L1987890:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987890;}
L198789d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,16)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d60e;}
L19878b4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,80)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L19878d0:;
ecx=eax;
eax=M32(esp,56);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,64)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987907;}
L19878ef:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1987907;}
L19878fa:;
ecx=M32(esp,24);
edx=eax;
CP(0x1987905)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1987917;
L1987907:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987914)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1987917:;
ecx=M32(esp,64);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198792b;}
L1987923:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198792b:;
edx=M32(esp,36);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,84);
edx=M32(esp,80);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1987971;}
L198794e:;
ecx=0;
esi=edx;
L1987952:;
eax=(ecx+edi);
eax=eax+M32(edi,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1987952;}
L198796d:;
esi=M32(esp,40);
L1987971:;
ecx=M32(esp,16);
L1987975:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
M32(esi,12)=edx;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1987b73;}
L1987992:;
edi=eax;
M32(esi,8)=eax;
ecx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(esi+20);
M32(esp,64)=ecx;
M32(esp,36)=edx;
M32(esp,52)=edi;

L19879b0:;
eax=M32(edx,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987a05;}
L19879bb:;
eax=(ecx+1);
M32(esp,524)=0x3u;
ecx=M32(esp,24);
x0=v_d(eax);
eax=(esp+512);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,516)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(esp,44);
SG(edi);CP(0x19879f3)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(esp,68);
esp=esp+0x4u;
edx=M32(esp,36);
MV(eax,0)=x0;
L1987a05:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(esp,64)=ecx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19879b0;}
L1987a13:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L1987a2b:;
eax=M32(edx,0);
edi=M32(esp,52);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,72)=eax;
eax=M32(esp,56);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,80)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,84)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987a65;}
L1987a58:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1987a6d;
L1987a65:;
M32(esp,16)=0xffffffffu;
L1987a6d:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987a80;}
L1987a77:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1987a83;
L1987a80:;
eax=eax|0xffffffffu;
L1987a83:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=eax;
if(((i32)fa>=(i32)fb)){goto L1987ad0;}
L1987a8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1987abc;}
L1987a96:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987aa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987b4b;}
L1987aaf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987b4b;}
L1987ab7:;
goto L198d5ca;
L1987abc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987ac5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,16)=ecx;
goto L1987ae3;
L1987ad0:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x1987add)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,16)=eax;
L1987ae3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1987aef;}
L1987ae7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1987aef:;
eax=M32(esp,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987b1b;}
L1987af7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987b1b;}
L1987afb:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1987b14)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,92);
esp=esp+0xcu;
L1987b1b:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1987b35;}
L1987b23:;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x1987b30)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1987b4b;
L1987b35:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,92);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1987b48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1987b4b:;
ecx=M32(esp,84);
eax=edi;
eax=eax-M32(esp,80);
edi=edi-M32(esp,80);
edx=M32(esp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1987b73:;
ecx=M32(esp,76);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,76)=edi;
ecx=(edi-0x1u);
M32(esp,64)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1987c01;}
L1987b8d:;
edi=M32(esp,28);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1987ba0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987bf1;}
L1987ba6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,320)=eax;
M32(esp,324)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,328)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,332)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1987be3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,68);
esp=esp+0x4u;
MV(eax,0)=x0;
L1987bf1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,64)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1987ba0;}
L1987bfd:;
edi=M32(esp,76);
L1987c01:;
{u32 a=M32(esp,28),b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987c6c;}
L1987c0b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
eax=M32(esp,56);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,76)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1987c47;}
L1987c2a:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1987c47;}
L1987c35:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x1987c42)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1987c59;
L1987c47:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1987c56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1987c59:;
ecx=M32(esp,76);
eax=M8(esp,15);
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L1987c6c:;
ecx=M32(esp,24);
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x1987c7c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1987f36;
L1987c83:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=ecx;
M32(esp,64)=edx;
M32(esp,432)=ecx;
M32(esp,436)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1987dca;}
L1987caf:;
switch(eax){case 0:goto L1987dba;case 1:goto L1987d28;case 2:goto L1987cb6;case 3:goto L1987dca;case 4:goto L1987d9e;case 5:goto L1988814;case 6:goto L1988777;case 7:goto L19886fe;case 8:goto L198882d;case 9:goto L19887f0;case 10:goto L19888db;case 11:goto L19888ba;case 12:goto L198889a;case 13:goto L198888a;case 14:goto L19888ba;case 15:goto L19892bd;case 16:goto L1989246;case 17:goto L19891dd;case 18:goto L19892da;case 19:goto L198929c;case 20:goto L1989b02;case 21:goto L1989a6d;case 22:goto L1989a12;case 23:goto L1989b12;case 24:goto L1989ae6;case 25:goto L198a3b5;case 26:goto L198a320;case 27:goto L198a2a7;case 28:goto L198a3ce;case 29:goto L198a391;case 30:goto L198a48b;case 31:goto L198a46a;case 32:goto L198a43e;case 33:goto L198a42e;case 34:goto L198a46a;case 35:goto L198aece;case 36:goto L198ae54;case 37:goto L198adeb;case 38:goto L198aeeb;case 39:goto L198aead;case 40:goto L198b74e;case 41:goto L198b69b;case 42:goto L198b629;case 43:goto L198b75e;case 44:goto L198b732;case 45:goto L198bfcd;case 46:goto L198bf43;case 47:goto L198beca;case 48:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 49:goto L198bfbc;case 50:goto L198c09a;case 51:goto L198c079;case 52:goto L198c059;case 53:goto L198c049;case 54:goto L198c079;case 55:goto L198cabb;case 56:goto L198ca27;case 57:goto L198c9be;case 58:goto L198cad8;case 59:goto L198ca97;case 60:goto L198d347;case 61:goto L198d2ad;case 62:goto L198d23b;case 63:goto L198d361;case 64:goto L198d31f;default:BADJMP(0x1987caf,eax);}
L1987cb6:;
x0=v_q(M64(esp,432));
M64(esp,288)=v_lo64(x0);
ecx=M32(esp,292);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,288);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L1987e02;
L1987d28:;
M32(esp,140)=0x0u;
eax=edx;
M32(esp,140)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987d52;}
L1987d48:;
M32(esp,16)=0x0u;
goto L1987d56;
L1987d52:;
M32(esp,64)=edx;
L1987d56:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(esp,64);}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(esp,16);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,16);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L1987de9;
L1987d9e:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,16);
goto L1987df6;
L1987dba:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L1987df8;
L1987dca:;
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
L1987de9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1987df6:;
edx=edx&eax;
L1987df8:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L1987e02:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987e9c;}
L1987e0a:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1987e3d;}
L1987e19:;

L1987e20:;
esi=eax;
M32(esp,16)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1987e20;}
L1987e35:;
esi=M32(esp,40);
edx=M32(esp,16);
L1987e3d:;
eax=M32(esp,28);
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
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987e8b;}
L1987e71:;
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
L1987e8b:;
M32(edi,12)=0x0u;
ecx=M32(esp,124);
eax=M32(esp,120);
goto L1987ef0;
L1987e9c:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1987ec9;}
L1987eaa:;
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
L1987ec9:;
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
ecx=M32(esp,124);
eax=M32(esp,120);
goto L1987ef0;
L1987eec:;
ecx=M32(esp,76);
L1987ef0:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,128);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,132);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,132),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1987f39;}
L1987f1a:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1987f39;}
L1987f20:;
eax=M32(esp,120);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1987f39;}
L1987f2a:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1987f36)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1987f36:;
esp=esp+0x4u;
L1987f39:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,24);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,68);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1987f9e;}
L1987f5c:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1987f9e;}
L1987f62:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1987f9e;}
L1987f6a:;
edx=esi;
esi=M32(esp,24);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1987f78)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1987fa2;
L1987f7d:;
eax=M32(esp,68);
edx=ecx;
esi=M32(esp,24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1987f99)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1987fa2;
L1987f9e:;
esi=M32(esp,24);
L1987fa2:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=0x3772684u;
esp-=4;M32(esp,0)=0x29b1b00u;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1987fb7)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,20);
edx=(esi+20);
ecx=ecx^edx;
esp=esp+0x4u;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1987fd6;}
L1987fca:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1987fd3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1987fd6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1987fef;}
L1987fdd:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1987fef:;
eax=M32(esi,12);
edi=0x4u;
M32(esp,36)=eax;
edx=edi;

L1988000:;
ecx=M8(edx+0x38f60c3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1988000;}
L198801c:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988050;}
L1988033:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988049;}
L1988040:;
{u32 a=M32(esi,20),b=0x7561754cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1988077;}
L1988049:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988033;}
L1988050:;
ecx=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,15)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M32(esp,76)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19880a4;}
L198806e:;
CP(0x1988073)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19880c4;
L1988077:;
ecx=M32(esp,56);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198827e;}
L1988099:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L198827e;
L19880a4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x19880b5)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19880c4:;
M32(esp,64)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L19880d0:;
ecx=M32(esp,76);
eax=M8(esp,15);
edx=M32(esp,56);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x4u;
eax=eax-ecx;
M32(ecx,0)=eax;
M32(esi,20)=0x7561754cu;
M8(esi,24)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,56);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L198827e;}
L1988153:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198827e;}
L198815e:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198816f:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19881ae;}
L1988190:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19881ae;}
L198819b:;
ecx=M32(esp,24);
edx=eax;
CP(0x19881a6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,16)=edi;
goto L19881c4;
L19881ae:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19881bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
edi=eax;
L19881c4:;
eax=M32(esp,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19881d4;}
L19881cc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L19881d4:;
ecx=M32(esp,76);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=edx;
if(((i32)fa<=(i32)fb)){goto L1988201;}
L19881f4:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,16);
L1988201:;
eax=M32(edx,0);
ecx=0;
M32(esp,68)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198825c;}
L198820d:;

L1988210:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198824d;}
L198821a:;

L1988220:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,16);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988220;}
L1988245:;
ecx=M32(esp,68);
edx=M32(esp,84);
L198824d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,68)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1988210;}
L1988258:;
esi=M32(esp,64);
L198825c:;
edx=M32(edx,8);
ecx=M32(esp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x198826e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,92);
esp=esp+0x8u;
ecx=M32(esp,28);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L198827e:;
eax=M32(esp,36);
edx=0xffffd8eeu;
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=M32(esp,24);
ecx=eax;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x198829f)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x8u;
M32(esp,48)=eax;
edx=edi;

L19882b0:;
ecx=M8(edx+0x38f60a7u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19882b0;}
L19882cc:;
edx=M32(esp,56);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988313;}
L19882e7:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988308;}
L19882f4:;
eax=0x5245565fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988308;}
L19882fe:;
eax=0x4e4f4953u;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198833a;}
L1988308:;
esi=M32(esi,8);
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19882e7;}
L1988313:;
ecx=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,15)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4du,0);
M32(esp,76)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1988367;}
L1988331:;
CP(0x1988336)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1988387;
L198833a:;
ecx=M32(esp,56);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198853e;}
L198835c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L198853e;
L1988367:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1du;
esp-=4;M32(esp,0)=0x45u;
edx=(eax+312);
CP(0x1988378)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1988387:;
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L1988393:;
ecx=M32(esp,76);
eax=M8(esp,15);
edx=M32(esp,56);
{u32 t=(ecx+40),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x8u;
eax=eax-ecx;
M32(ecx,0)=eax;
M32(esi,20)=0x5245565fu;
M32(esi,24)=0x4e4f4953u;
M8(esi,28)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,56);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L198853e;}
L198841c:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198853e;}
L1988427:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1988438:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988477;}
L1988459:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1988477;}
L1988464:;
ecx=M32(esp,24);
edx=eax;
CP(0x198846f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,16)=edi;
goto L198848d;
L1988477:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1988484)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
edi=eax;
L198848d:;
eax=M32(esp,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198849d;}
L1988495:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198849d:;
ecx=M32(esp,76);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edx;
if(((i32)fa<=(i32)fb)){goto L19884ca;}
L19884bd:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,16);
L19884ca:;
eax=M32(edx,0);
ecx=0;
M32(esp,68)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198851c;}
L19884d6:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198850d;}
L19884e0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,16);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19884e0;}
L1988505:;
ecx=M32(esp,68);
edx=M32(esp,64);
L198850d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,68)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19884d6;}
L1988518:;
esi=M32(esp,32);
L198851c:;
edx=M32(edx,8);
ecx=M32(esp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x198852e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,72);
esp=esp+0x8u;
ecx=M32(esp,28);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L198853e:;
eax=M32(esp,24);
edx=0x5u;
edi=M32(esp,48);
M32(esp,104)=esi;
x2=v_q(M64(esp,104));
M32(esp,116)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,68)=0x0u;
M32(esp,36)=eax;

L1988570:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19889c5;}
L198857c:;
ecx=M32(edi,0);
eax=edx;
M32(esp,40)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19888d6;}
L198858d:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19885f5;}
L1988592:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19886eb;}
L198859b:;
edx=M32(esp,32);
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
L19885bd:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,20)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19885d6;}
L19885cd:;
eax=M32(esp,32);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19885ec;}
L19885d6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19885e4;}
L19885dd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19885bd;
L19885e4:;
M32(esp,20)=0x29b20e0u;
L19885ec:;
edi=M32(esp,20);
goto L19888db;
L19885f5:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19886e7;}
L198860f:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988631;}
L1988617:;
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+edx;
M32(esp,20)=eax;
edi=eax;
goto L19888db;
L1988631:;
eax=M32(ecx,24);
M32(esp,76)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19885e4;}
L1988644:;
M64(esp,296)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,300);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,296);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,76);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,40);
ecx=ecx+edi;
L19886b2:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,20)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19886d5;}
L19886c2:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19885ec;}
L19886d5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19885e4;}
L19886e0:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19886b2;
L19886e7:;
edx=M32(esp,116);
L19886eb:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198882d;}
L19886f7:;
switch(eax){case 0:goto L1988814;case 1:goto L1988777;case 2:goto L19886fe;case 3:goto L198882d;case 4:goto L19887f0;case 5:goto L19888db;case 6:goto L19888ba;case 7:goto L198889a;case 8:goto L198888a;case 9:goto L19888ba;case 10:goto L19892bd;case 11:goto L1989246;case 12:goto L19891dd;case 13:goto L19892da;case 14:goto L198929c;case 15:goto L1989b02;case 16:goto L1989a6d;case 17:goto L1989a12;case 18:goto L1989b12;case 19:goto L1989ae6;case 20:goto L198a3b5;case 21:goto L198a320;case 22:goto L198a2a7;case 23:goto L198a3ce;case 24:goto L198a391;case 25:goto L198a48b;case 26:goto L198a46a;case 27:goto L198a43e;case 28:goto L198a42e;case 29:goto L198a46a;case 30:goto L198aece;case 31:goto L198ae54;case 32:goto L198adeb;case 33:goto L198aeeb;case 34:goto L198aead;case 35:goto L198b74e;case 36:goto L198b69b;case 37:goto L198b629;case 38:goto L198b75e;case 39:goto L198b732;case 40:goto L198bfcd;case 41:goto L198bf43;case 42:goto L198beca;case 43:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 44:goto L198bfbc;case 45:goto L198c09a;case 46:goto L198c079;case 47:goto L198c059;case 48:goto L198c049;case 49:goto L198c079;case 50:goto L198cabb;case 51:goto L198ca27;case 52:goto L198c9be;case 53:goto L198cad8;case 54:goto L198ca97;case 55:goto L198d347;case 56:goto L198d2ad;case 57:goto L198d23b;case 58:goto L198d361;case 59:goto L198d31f;default:BADJMP(0x19886f7,eax);}
L19886fe:;
M64(esp,192)=v_lo64(x2);
ecx=M32(esp,196);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,192);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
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
M32(esp,20)=ecx;
edi=ecx;
goto L1988869;
L1988777:;
edi=M32(esp,108);
eax=0;
{u32 a=M32(esp,32),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,112);
if((fa==fb)){esi=eax;}
edx=M32(esp,40);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,20)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L1988869;
L19887f0:;
edx=M32(esp,32);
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
goto L1988869;
L1988814:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L1988871;
L198882d:;
eax=esi;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1988869:;
esi=M32(esp,32);
edx=M32(esp,116);
L1988871:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19888c5;}
L198887e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19888ba;}
L1988883:;
switch(eax){case 0:goto L19888db;case 1:goto L19888ba;case 2:goto L198889a;case 3:goto L198888a;case 4:goto L19888ba;case 5:goto L19892bd;case 6:goto L1989246;case 7:goto L19891dd;case 8:goto L19892da;case 9:goto L198929c;case 10:goto L1989b02;case 11:goto L1989a6d;case 12:goto L1989a12;case 13:goto L1989b12;case 14:goto L1989ae6;case 15:goto L198a3b5;case 16:goto L198a320;case 17:goto L198a2a7;case 18:goto L198a3ce;case 19:goto L198a391;case 20:goto L198a48b;case 21:goto L198a46a;case 22:goto L198a43e;case 23:goto L198a42e;case 24:goto L198a46a;case 25:goto L198aece;case 26:goto L198ae54;case 27:goto L198adeb;case 28:goto L198aeeb;case 29:goto L198aead;case 30:goto L198b74e;case 31:goto L198b69b;case 32:goto L198b629;case 33:goto L198b75e;case 34:goto L198b732;case 35:goto L198bfcd;case 36:goto L198bf43;case 37:goto L198beca;case 38:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 39:goto L198bfbc;case 40:goto L198c09a;case 41:goto L198c079;case 42:goto L198c059;case 43:goto L198c049;case 44:goto L198c079;case 45:goto L198cabb;case 46:goto L198ca27;case 47:goto L198c9be;case 48:goto L198cad8;case 49:goto L198ca97;case 50:goto L198d347;case 51:goto L198d2ad;case 52:goto L198d23b;case 53:goto L198d361;case 54:goto L198d31f;default:BADJMP(0x1988883,eax);}
L198888a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19888db;}
L1988898:;
goto L19888c5;
L198889a:;
edx=(esp+104);
CP(0x19888a3)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,104);
x2=v_q(M64(esp,104));
edx=M32(esp,116);
eax=(u8)eax;
M32(esp,32)=esi;
goto L19888c1;
L19888ba:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19888c1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19888db;}
L19888c5:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19888d6;}
L19888cf:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L1988871;
L19888d6:;
edi=0x29b20e0u;
L19888db:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L198899a;}
L19888e9:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,64)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L198899a;}
L19888fb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198899a;}
L198890b:;
ecx=M32(esp,56);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,76)=esi;
esi=M32(esp,64);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,52)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,76);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,16)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,52);

L1988960:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988971;}
L198896c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1988984;}
L1988971:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198897f;}
L1988978:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1988960;
L198897f:;
ecx=0x29b20e0u;
L1988984:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1988a9f;}
L198898e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988a60;}
L1988996:;
esi=M32(esp,40);
L198899a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d80f;}
L19889a4:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989cb0;}
L19889b4:;
ecx=M32(esp,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d65f;}
L19889c0:;
goto L1988ab7;
L19889c5:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19889e9;}
L19889d0:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19889e2;}
L19889d5:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19889f2;
L19889e2:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19889ee;
L19889e9:;
eax=M32(edi,0);
eax=eax+0x10u;
L19889ee:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19889f2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988a51;}
L19889f6:;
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
M32(esp,16)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L1988a28:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988a39;}
L1988a34:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1988a47;}
L1988a39:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988a4d;}
L1988a40:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1988a28;
L1988a47:;
edi=M32(esp,48);
goto L1988a56;
L1988a4d:;
edi=M32(esp,48);
L1988a51:;
ecx=0x29b20e0u;
L1988a56:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d91c;}
L1988a60:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1989cf4;}
L1988a6a:;
eax=M32(esp,68);
edi=(esp+640);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=edi;
M32(esp,68)=eax;
MV(esp,640)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198d71c;}
L1988a92:;
esi=M32(esp,32);
edx=M32(esp,116);
goto L1988570;
L1988a9f:;
esi=M32(esp,40);
eax=M32(esp,64);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L198899a;
L1988ab7:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988ad2;}
L1988abc:;
x1=v_q(M64(esp,104));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198d67a;}
L1988ad0:;
goto L1988afb;
L1988ad2:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988aec;}
L1988ad7:;
ecx=(esp+104);
CP(0x1988ae0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198d695;}
L1988ae8:;
ecx=M32(esp,116);
L1988aec:;
x1=v_q(M64(esp,104));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19891ba;}
L1988afb:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19891ba;}
L1988b15:;
x0=(V){0,0,0,0};
M32(esp,1016)=0x0u;
edx=(esp+912);
MV(esp,912)=x0;
ecx=esi;
MV(esp,928)=x0;
MV(esp,944)=x0;
MV(esp,960)=x0;
MV(esp,976)=x0;
MV(esp,992)=x0;
M64(esp,1008)=v_lo64(x0);
CP(0x1988b6a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+912);
eax=(esp+168);
M32(esp,168)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1988b89)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1988bae;}
L1988b95:;
x1=v_q(M64(esp,104));
ecx=(esp+912);
g_x1=x1;CP(0x1988ba7)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+168),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1988bae:;
edx=(esp+168);
ecx=(esp+912);
CP(0x1988bc1)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,168);
edi=edi-eax;
eax=(esp+104);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x1988bd7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,172);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1988c12;}
L1988beb:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
M32(esp,172)=edx;
CP(0x1988c02)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,168)=ecx;
L1988c12:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d6cb;}
L1988c1e:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d6cb;}
L1988c2a:;
ecx=M8(esi,6);
edx=(esi+24);
eax=M32(esi,8);
M32(esp,44)=ecx;
ecx=M32(edx,0);
ecx=ecx+edx;
M32(esp,48)=eax;
M32(esp,80)=ecx;
ecx=M32(esp,32);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1988df4;}
L1988c50:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1988c62:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,56);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988c9e;}
L1988c91:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1988ca6;
L1988c9e:;
M32(esp,16)=0xffffffffu;
L1988ca6:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988cbf;}
L1988cb2:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1988cc2;
L1988cbf:;
eax=eax|0xffffffffu;
L1988cc2:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,68)=eax;
if(((i32)fa>=(i32)fb)){goto L1988d18;}
L1988ccd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1988d04;}
L1988cd5:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1988ce2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988d9d;}
L1988cf7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988d9d;}
L1988cff:;
goto L198d5ca;
L1988d04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1988d0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L1988d2b;
L1988d18:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x1988d25)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L1988d2b:;
ecx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988d3b;}
L1988d33:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1988d3b:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988d69;}
L1988d43:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1988d69;}
L1988d47:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1988d62)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L1988d69:;
edx=M32(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1988d83;}
L1988d71:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x1988d7e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1988d99;
L1988d83:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1988d96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1988d99:;
ecx=M32(esp,60);
L1988d9d:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,16);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1988dee;}
L1988dd3:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L1988de0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1988de0;}
L1988dee:;
M32(esi,8)=ecx;
edx=(esi+24);
L1988df4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988e08;}
L1988df8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L1988ef9;
L1988e08:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1988e22;}
L1988e15:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988e15;}
L1988e22:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,84)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d6b0;}
L1988e39:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1988e54:;
eax=M32(esp,56);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988e8b;}
L1988e73:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1988e8b;}
L1988e7e:;
ecx=M32(esp,24);
edx=eax;
CP(0x1988e89)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1988e9b;
L1988e8b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1988e98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1988e9b:;
ecx=M32(esp,68);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1988eaf;}
L1988ea7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1988eaf:;
edx=M32(esp,76);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,64);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1988ef5;}
L1988ed1:;
edx=0;
esi=edi;
L1988ed5:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1988ed5;}
L1988ef1:;
esi=M32(esp,40);
L1988ef5:;
ecx=M32(esp,84);
L1988ef9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
M32(esi,12)=edi;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19890f4;}
L1988f16:;
edi=eax;
M32(esi,8)=eax;
ecx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(esi+20);
M32(esp,68)=ecx;
M32(esp,76)=edx;
M32(esp,52)=edi;

L1988f30:;
eax=M32(edx,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1988f86;}
L1988f3b:;
eax=(ecx+1);
M32(esp,540)=0x3u;
ecx=M32(esp,24);
x0=v_d(eax);
eax=(esp+528);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,532)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(esp,44);
SG(edi);CP(0x1988f75)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,76);
MV(eax,0)=x0;
L1988f86:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(esp,68)=ecx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1988f30;}
L1988f94:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L1988fac:;
eax=M32(edx,0);
edi=M32(esp,52);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,28)=eax;
eax=M32(esp,56);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,72)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,64)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1988fe6;}
L1988fd9:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1988fee;
L1988fe6:;
M32(esp,16)=0xffffffffu;
L1988fee:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1989001;}
L1988ff8:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1989004;
L1989001:;
eax=eax|0xffffffffu;
L1989004:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,68)=eax;
if(((i32)fa>=(i32)fb)){goto L1989051;}
L198900f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L198903d;}
L1989017:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1989021)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19890cc;}
L1989030:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19890cc;}
L1989038:;
goto L198d5ca;
L198903d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1989046)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,16)=ecx;
goto L1989064;
L1989051:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198905e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,16)=eax;
L1989064:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1989070;}
L1989068:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1989070:;
eax=M32(esp,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198909c;}
L1989078:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198909c;}
L198907c:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1989095)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,84);
esp=esp+0xcu;
L198909c:;
edx=M32(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19890b6;}
L19890a4:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x19890b1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19890cc;
L19890b6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19890c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19890cc:;
ecx=M32(esp,64);
eax=edi;
eax=eax-M32(esp,72);
edi=edi-M32(esp,72);
edx=M32(esp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L19890f4:;
ecx=M32(esp,44);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,68)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1989181;}
L198910e:;
edi=M32(esp,80);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1989120:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1989171;}
L1989126:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,336)=eax;
M32(esp,340)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,344)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,348)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1989163)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,72);
esp=esp+0x4u;
MV(eax,0)=x0;
L1989171:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,68)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1989120;}
L198917d:;
edx=M32(esp,44);
L1989181:;
ecx=M32(esp,80);
L1989185:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19891a3;}
L198918d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,32);
CP(0x19891a0)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19891a3:;
ecx=M32(esp,24);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19891b3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1989cad;
L19891ba:;
eax=M32(esp,108);
edx=(ecx-0x1u);
ecx=M32(esp,104);
M32(esp,44)=eax;
M32(esp,60)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19892da;}
L19891d6:;
switch(edx){case 0:goto L19892bd;case 1:goto L1989246;case 2:goto L19891dd;case 3:goto L19892da;case 4:goto L198929c;case 5:goto L1989b02;case 6:goto L1989a6d;case 7:goto L1989a12;case 8:goto L1989b12;case 9:goto L1989ae6;case 10:goto L198a3b5;case 11:goto L198a320;case 12:goto L198a2a7;case 13:goto L198a3ce;case 14:goto L198a391;case 15:goto L198a48b;case 16:goto L198a46a;case 17:goto L198a43e;case 18:goto L198a42e;case 19:goto L198a46a;case 20:goto L198aece;case 21:goto L198ae54;case 22:goto L198adeb;case 23:goto L198aeeb;case 24:goto L198aead;case 25:goto L198b74e;case 26:goto L198b69b;case 27:goto L198b629;case 28:goto L198b75e;case 29:goto L198b732;case 30:goto L198bfcd;case 31:goto L198bf43;case 32:goto L198beca;case 33:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 34:goto L198bfbc;case 35:goto L198c09a;case 36:goto L198c079;case 37:goto L198c059;case 38:goto L198c049;case 39:goto L198c079;case 40:goto L198cabb;case 41:goto L198ca27;case 42:goto L198c9be;case 43:goto L198cad8;case 44:goto L198ca97;case 45:goto L198d347;case 46:goto L198d2ad;case 47:goto L198d23b;case 48:goto L198d361;case 49:goto L198d31f;default:BADJMP(0x19891d6,edx);}
L19891dd:;
M64(esp,200)=v_lo64(x1);
ecx=M32(esp,204);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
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
edi=eax*0x5bd1e995u;
L198922a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1989312;
L1989246:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,112);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L198922a;
L198929c:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L1989312;
L19892bd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,60);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L1989316;
L19892da:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L1989312:;
eax=M32(esp,60);
L1989316:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989328;}
L198931c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989c6c;}
L1989328:;
ecx=esi;
CP(0x198932f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19899df;}
L198933b:;
x0=(V){0,0,0,0};
M32(esp,1128)=eax;
edx=(esp+1024);
MV(esp,1024)=x0;
ecx=esi;
MV(esp,1040)=x0;
MV(esp,1056)=x0;
MV(esp,1072)=x0;
MV(esp,1088)=x0;
MV(esp,1104)=x0;
M64(esp,1120)=v_lo64(x0);
CP(0x198938c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+1024);
eax=(esp+188);
M32(esp,188)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19893ab)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19893d0;}
L19893b7:;
x1=v_q(M64(esp,104));
ecx=(esp+1024);
g_x1=x1;CP(0x19893c9)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+188),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19893d0:;
edx=(esp+188);
ecx=(esp+1024);
CP(0x19893e3)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,188);
edi=edi-eax;
eax=(esp+104);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,76)=edi;
CP(0x19893fd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,192);
edx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L198943c;}
L1989411:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,72)=edi;
eax=(esp+104);
M32(esp,188)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x198942c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
M32(esp,188)=ecx;
L198943c:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d701;}
L1989448:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d701;}
L1989454:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,76)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,80)=eax;
M32(esp,52)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1989621;}
L1989476:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1989488:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,56);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19894c4;}
L19894b7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L19894cc;
L19894c4:;
M32(esp,16)=0xffffffffu;
L19894cc:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19894e5;}
L19894d8:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19894e8;
L19894e5:;
eax=eax|0xffffffffu;
L19894e8:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,68)=eax;
if(((i32)fa>=(i32)fb)){goto L198953e;}
L19894f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198952a;}
L19894fb:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1989508)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19895c3;}
L198951d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19895c3;}
L1989525:;
goto L198d5ca;
L198952a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1989533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L1989551;
L198953e:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198954b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L1989551:;
ecx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1989561;}
L1989559:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L1989561:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198958f;}
L1989569:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198958f;}
L198956d:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1989588)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L198958f:;
edx=M32(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19895a9;}
L1989597:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x19895a4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19895bf;
L19895a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19895bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19895bf:;
ecx=M32(esp,60);
L19895c3:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,16);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,48);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198961e;}
L19895f9:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1989610:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1989610;}
L198961e:;
M32(esi,8)=ecx;
L1989621:;
edx=M32(esp,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1989639;}
L1989629:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1989735;
L1989639:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198965d;}
L1989646:;

L1989650:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1989650;}
L198965d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d6e6;}
L1989674:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,72)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1989690:;
ecx=eax;
eax=M32(esp,56);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19896c7;}
L19896af:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19896c7;}
L19896ba:;
ecx=M32(esp,24);
edx=eax;
CP(0x19896c5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19896d7;
L19896c7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19896d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19896d7:;
ecx=M32(esp,68);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19896eb;}
L19896e3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L19896eb:;
edx=M32(esp,44);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,64);
edx=M32(esp,72);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1989731;}
L198970e:;
ecx=0;
esi=edx;
L1989712:;
eax=(edi+ecx);
eax=eax+M32(edi,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1989712;}
L198972d:;
esi=M32(esp,40);
L1989731:;
ecx=M32(esp,84);
L1989735:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,48);
M32(esi,12)=edx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198994d;}
L1989752:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=esi;
edx=eax;
M32(esp,20)=eax;
M32(esp,64)=eax;

L1989770:;
eax=M32(esi,0);
ecx=(esi+edx);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19897c9;}
L198977c:;
ecx=M32(esp,24);
eax=(edi+1);
x0=v_d(eax);
esi=esi+edx;
eax=M32(esp,68);
edx=M32(esp,40);
x0=S_cvtdq2pd(x0,x0);
M32(esp,556)=0x3u;
M64(esp,544)=v_lo64(x0);
esi=esi+M32(eax,0);
eax=(esp+544);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19897b8)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,68);
esp=esp+0x4u;
esi=M32(esp,68);
MV(eax,0)=x0;
L19897c9:;
ecx=M32(esp,80);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(esp,64)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1989770;}
L19897d9:;
{u32 a=M32(esp,48),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L19897f1:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(esp,28)=eax;
eax=ecx;
ecx=M32(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198982d;}
L1989820:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1989835;
L198982d:;
M32(esp,16)=0xffffffffu;
L1989835:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198984e;}
L1989841:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1989851;
L198984e:;
eax=eax|0xffffffffu;
L1989851:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,68)=eax;
if(((i32)fa>=(i32)fb)){goto L19898a5;}
L198985c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1989891;}
L1989864:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1989871)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1989928;}
L1989884:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1989928;}
L198988c:;
goto L198d5ca;
L1989891:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198989a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L19898b8;
L19898a5:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x19898b2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L19898b8:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19898c8;}
L19898c0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L19898c8:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19898f4;}
L19898d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19898f4;}
L19898d4:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19898ed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
L19898f4:;
edx=M32(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198990e;}
L19898fc:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x1989909)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1989924;
L198990e:;
eax=M32(esp,64);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1989921)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1989924:;
ecx=M32(esp,20);
L1989928:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
eax=eax-edi;
M32(edi,0)=eax;
L198994d:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,68)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19899d6;}
L1989967:;
edi=M32(esp,52);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1989975:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19899c6;}
L198997b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,352)=eax;
M32(esp,356)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,360)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,364)=eax;
eax=(esp+352);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19899b8)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,72);
esp=esp+0x4u;
MV(eax,0)=x0;
L19899c6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,68)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1989975;}
L19899d2:;
edx=M32(esp,44);
L19899d6:;
ecx=M32(esp,52);
goto L1989185;
L19899df:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=ecx;
M32(esp,52)=edx;
M32(esp,448)=ecx;
M32(esp,452)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1989b4c;}
L1989a0b:;
switch(eax){case 0:goto L1989b02;case 1:goto L1989a6d;case 2:goto L1989a12;case 3:goto L1989b12;case 4:goto L1989ae6;case 5:goto L198a3b5;case 6:goto L198a320;case 7:goto L198a2a7;case 8:goto L198a3ce;case 9:goto L198a391;case 10:goto L198a48b;case 11:goto L198a46a;case 12:goto L198a43e;case 13:goto L198a42e;case 14:goto L198a46a;case 15:goto L198aece;case 16:goto L198ae54;case 17:goto L198adeb;case 18:goto L198aeeb;case 19:goto L198aead;case 20:goto L198b74e;case 21:goto L198b69b;case 22:goto L198b629;case 23:goto L198b75e;case 24:goto L198b732;case 25:goto L198bfcd;case 26:goto L198bf43;case 27:goto L198beca;case 28:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 29:goto L198bfbc;case 30:goto L198c09a;case 31:goto L198c079;case 32:goto L198c059;case 33:goto L198c049;case 34:goto L198c079;case 35:goto L198cabb;case 36:goto L198ca27;case 37:goto L198c9be;case 38:goto L198cad8;case 39:goto L198ca97;case 40:goto L198d347;case 41:goto L198d2ad;case 42:goto L198d23b;case 43:goto L198d361;case 44:goto L198d31f;default:BADJMP(0x1989a0b,eax);}
L1989a12:;
x0=v_q(M64(esp,448));
M64(esp,208)=v_lo64(x0);
ecx=M32(esp,212);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,208);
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
goto L1989b6d;
L1989a6d:;
M32(esp,140)=0x0u;
eax=edx;
M32(esp,140)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989a97;}
L1989a8d:;
M32(esp,16)=0x0u;
goto L1989a9b;
L1989a97:;
M32(esp,52)=edx;
L1989a9b:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(esp,52);}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(esp,16);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,16);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L1989b6b;
L1989ae6:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,16);
goto L1989b78;
L1989b02:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L1989b7a;
L1989b12:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L1989b84;
L1989b4c:;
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
L1989b6b:;
edx=edx^eax;
L1989b6d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1989b78:;
edx=edx&eax;
L1989b7a:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L1989b84:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1989c1c;}
L1989b8c:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1989bbd;}
L1989b9b:;

L1989ba0:;
esi=eax;
M32(esp,16)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989ba0;}
L1989bb5:;
esi=M32(esp,40);
edx=M32(esp,16);
L1989bbd:;
eax=M32(esp,28);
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
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1989c0b;}
L1989bf1:;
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
L1989c0b:;
M32(edi,12)=0x0u;
ecx=M32(esp,108);
eax=M32(esp,104);
goto L1989c70;
L1989c1c:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1989c49;}
L1989c2a:;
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
L1989c49:;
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
ecx=M32(esp,108);
eax=M32(esp,104);
goto L1989c70;
L1989c6c:;
ecx=M32(esp,44);
L1989c70:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,112);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,116);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,116),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1989cb0;}
L1989c91:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1989cb0;}
L1989c97:;
eax=M32(esp,104);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1989cb0;}
L1989ca1:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1989cad)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1989cad:;
esp=esp+0x4u;
L1989cb0:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,24);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,36);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1989d15;}
L1989cd3:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1989d15;}
L1989cd9:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1989d15;}
L1989ce1:;
edx=esi;
esi=M32(esp,24);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1989cef)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1989d19;
L1989cf4:;
eax=M32(esp,36);
edx=ecx;
esi=M32(esp,24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1989d10)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1989d19;
L1989d15:;
esi=M32(esp,24);
L1989d19:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=0x38f60b4u;
esp-=4;M32(esp,0)=0x1982580u;
esp-=4;M32(esp,0)=0x1982730u;
ecx=esi;
CP(0x1989d33)g_esp=esp;eax=f_1984600(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1982030u;
esp-=4;M32(esp,0)=0x19824c0u;
edx=0x38f6098u;
ecx=esi;
CP(0x1989d49)g_esp=esp;eax=f_1984600(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
esp=esp+0x10u;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1989d65;}
L1989d5c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1989d65)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1989d65:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1989d7b;}
L1989d6b:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1989d78)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L1989d7b:;
ecx=esi;
CP(0x1989d82)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=M32(esp,24);
M8(esp,15)=(u8)eax;
eax=(esi+20);
esi=M32(eax,0);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1989daa;}
L1989da1:;
CP(0x1989da6)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1989dca;
L1989daa:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x1989dbb)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1989dca:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L1989dd2:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
ecx=M32(esp,56);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
esi=M32(esp,24);
eax=eax^ecx;
ecx=(edx+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
eax=0x1983130u;
M32(edx,3)=0x140001u;
eax=eax-ecx;
M32(edx,12)=edi;
edi=0x5u;
M32(ecx,0)=eax;
eax=(edx+20);
eax=eax-0x19833a0u;
M32(edx,20)=eax;
eax=(edx+0x377273cu);
M32(edx,24)=eax;
eax=M32(esi,12);
M32(eax,0)=edx;
edx=edi;
M32(eax,12)=0x7u;
eax=M32(esi,12);
eax=eax+0x10u;
M32(esi,12)=eax;
eax=eax+0xffffffe0u;
M32(esp,48)=eax;

L1989e50:;
ecx=M8(edx+0x3772723u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1989e50;}
L1989e6c:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
edx=M32(eax+ecx*4,0);
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1989eb3;}
L1989e87:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989ea8;}
L1989e94:;
eax=0x6c616370u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1989ea8;}
L1989e9e:;
eax=0x6cu;
{u8 a=(u8)eax,b=M8(edx,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1989edb;}
L1989ea8:;
edx=M32(edx,8);
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1989e87;}
L1989eb3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M8(esp,15)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=esi;
M32(esp,44)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1989f10;}
L1989ed2:;
CP(0x1989ed7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1989f30;
L1989edb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
ecx=(esi+20);
M8(esp,15)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
eax=M8(esp,15);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198a0ee;}
L1989f02:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L198a0ee;
L1989f10:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x1989f21)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1989f30:;
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L1989f3c:;
ecx=M32(esp,44);
eax=M8(esp,15);
edx=M32(esp,56);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3772724u,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3772728u,0));
M8(esi,24)=(u8)eax;
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,56);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L198a0e6;}
L1989fc8:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198a0e6;}
L1989fd3:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L1989fe4:;
esi=(eax*4);
eax=M32(esp,56);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,44)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198a01d;}
L198a001:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198a01d;}
L198a00c:;
ecx=M32(esp,24);
CP(0x198a015)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,16)=edi;
goto L198a033;
L198a01d:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198a02a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
edi=eax;
L198a033:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a03f;}
L198a037:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198a03f:;
eax=M32(esp,44);
edx=M32(esp,28);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,56);
esi=M32(eax,0);
esi=esi^eax;
M32(esp,44)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198a072;}
L198a060:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,16);
L198a072:;
eax=M32(esi,0);
ecx=0;
M32(esp,36)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198a0c8;}
L198a07e:;

L198a080:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a0b9;}
L198a08a:;

L198a090:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,16);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a090;}
L198a0b5:;
ecx=M32(esp,36);
L198a0b9:;
esi=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198a080;}
L198a0c8:;
edx=M32(esi,8);
ecx=M32(esp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x198a0da)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,36);
esp=esp+0x8u;
M32(esi,0)=eax;
M32(esi,8)=edi;
L198a0e6:;
edx=M32(esp,32);
esi=M32(esp,24);
L198a0ee:;
edi=0x5u;
M32(esp,144)=edx;
x2=v_q(M64(esp,144));
M32(esp,156)=edi;
eax=M32(esi,12);
esi=M32(esp,48);
eax=eax-0x10u;
M32(esp,84)=eax;
M32(esp,36)=0x0u;
L198a120:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a578;}
L198a12c:;
esi=M32(esi,0);
eax=edi;
M32(esp,40)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198a486;}
L198a13d:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198a1a6;}
L198a142:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L198a294;}
L198a14b:;
ecx=M32(esp,40);
edx=edx+0xcu;
edi=0x1u;
esi=esi+0x18u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
esi=M32(esp,32);
L198a171:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,20)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a186;}
L198a181:;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198a19d;}
L198a186:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a194;}
L198a18d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L198a171;
L198a194:;
eax=0x29b20e0u;
M32(esp,20)=eax;
L198a19d:;
edi=M32(esp,20);
goto L198a48b;
L198a1a6:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198a294;}
L198a1c0:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198a1de;}
L198a1c8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+4);
ecx=ecx+M32(esi,20);
eax=eax+ecx;
M32(esp,20)=eax;
edi=eax;
goto L198a48b;
L198a1de:;
eax=M32(esi,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198a194;}
L198a1f1:;
M64(esp,216)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,220);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,216);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,40);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L198a25f:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,20)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a282;}
L198a26f:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L198a19d;}
L198a282:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a194;}
L198a28d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198a25f;
L198a294:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198a3ce;}
L198a2a0:;
switch(eax){case 0:goto L198a3b5;case 1:goto L198a320;case 2:goto L198a2a7;case 3:goto L198a3ce;case 4:goto L198a391;case 5:goto L198a48b;case 6:goto L198a46a;case 7:goto L198a43e;case 8:goto L198a42e;case 9:goto L198a46a;case 10:goto L198aece;case 11:goto L198ae54;case 12:goto L198adeb;case 13:goto L198aeeb;case 14:goto L198aead;case 15:goto L198b74e;case 16:goto L198b69b;case 17:goto L198b629;case 18:goto L198b75e;case 19:goto L198b732;case 20:goto L198bfcd;case 21:goto L198bf43;case 22:goto L198beca;case 23:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 24:goto L198bfbc;case 25:goto L198c09a;case 26:goto L198c079;case 27:goto L198c059;case 28:goto L198c049;case 29:goto L198c079;case 30:goto L198cabb;case 31:goto L198ca27;case 32:goto L198c9be;case 33:goto L198cad8;case 34:goto L198ca97;case 35:goto L198d347;case 36:goto L198d2ad;case 37:goto L198d23b;case 38:goto L198d361;case 39:goto L198d31f;default:BADJMP(0x198a2a0,eax);}
L198a2a7:;
M64(esp,224)=v_lo64(x2);
ecx=M32(esp,228);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,224);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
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
M32(esp,20)=ecx;
edi=ecx;
goto L198a40a;
L198a320:;
ecx=M32(esp,148);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
edx=M32(esp,152);
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
eax=eax*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
M32(esp,20)=eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,20);
eax=eax*0x466f45du;
edi=edi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x4f9ffb7u;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L198a3fe;
L198a391:;
eax=M32(esp,40);
edx=edx+0xcu;
edi=0x1u;
esi=esi+0x18u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L198a40a;
L198a3b5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L198a40e;
L198a3ce:;
eax=edx;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L198a3fe:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L198a40a:;
edx=M32(esp,32);
L198a40e:;
esi=M32(esp,156);
L198a415:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a475;}
L198a422:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198a46a;}
L198a427:;
switch(eax){case 0:goto L198a48b;case 1:goto L198a46a;case 2:goto L198a43e;case 3:goto L198a42e;case 4:goto L198a46a;case 5:goto L198aece;case 6:goto L198ae54;case 7:goto L198adeb;case 8:goto L198aeeb;case 9:goto L198aead;case 10:goto L198b74e;case 11:goto L198b69b;case 12:goto L198b629;case 13:goto L198b75e;case 14:goto L198b732;case 15:goto L198bfcd;case 16:goto L198bf43;case 17:goto L198beca;case 18:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 19:goto L198bfbc;case 20:goto L198c09a;case 21:goto L198c079;case 22:goto L198c059;case 23:goto L198c049;case 24:goto L198c079;case 25:goto L198cabb;case 26:goto L198ca27;case 27:goto L198c9be;case 28:goto L198cad8;case 29:goto L198ca97;case 30:goto L198d347;case 31:goto L198d2ad;case 32:goto L198d23b;case 33:goto L198d361;case 34:goto L198d31f;default:BADJMP(0x198a427,eax);}
L198a42e:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L198a48b;}
L198a43c:;
goto L198a475;
L198a43e:;
edx=(esp+144);
CP(0x198a44a)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,144);
x2=v_q(M64(esp,144));
esi=M32(esp,156);
eax=(u8)eax;
M32(esp,32)=edx;
goto L198a471;
L198a46a:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L198a471:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a48b;}
L198a475:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a486;}
L198a47f:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L198a415;
L198a486:;
edi=0x29b20e0u;
L198a48b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L198a54a;}
L198a499:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,52)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L198a54a;}
L198a4ab:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198a54a;}
L198a4bb:;
ecx=M32(esp,56);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,44)=esi;
esi=M32(esp,52);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,76)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,16)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,76);

L198a510:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a521;}
L198a51c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198a534;}
L198a521:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a52f;}
L198a528:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198a510;
L198a52f:;
ecx=0x29b20e0u;
L198a534:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198a65a;}
L198a53e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a618;}
L198a546:;
esi=M32(esp,40);
L198a54a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d80f;}
L198a554:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198b8fb;}
L198a564:;
ecx=M32(esp,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d737;}
L198a573:;
goto L198a672;
L198a578:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198a59c;}
L198a583:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198a595;}
L198a588:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L198a5a5;
L198a595:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L198a5a1;
L198a59c:;
eax=M32(esi,0);
eax=eax+0x10u;
L198a5a1:;
ecx=M32(eax,0);
ecx=ecx+eax;
L198a5a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a609;}
L198a5a9:;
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
M32(esp,16)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L198a5e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a5f1;}
L198a5ec:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198a5ff;}
L198a5f1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a605;}
L198a5f8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198a5e0;
L198a5ff:;
esi=M32(esp,48);
goto L198a60e;
L198a605:;
esi=M32(esp,48);
L198a609:;
ecx=0x29b20e0u;
L198a60e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d909;}
L198a618:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198b93d;}
L198a622:;
eax=M32(esp,36);
esi=(esp+656);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=esi;
M32(esp,36)=eax;
MV(esp,656)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198d7f4;}
L198a64a:;
edx=M32(esp,32);
edi=M32(esp,156);
goto L198a120;
L198a65a:;
esi=M32(esp,40);
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L198a54a;
L198a672:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a690;}
L198a677:;
x1=v_q(M64(esp,144));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198d752;}
L198a68e:;
goto L198a6c2;
L198a690:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a6b0;}
L198a695:;
ecx=(esp+144);
CP(0x198a6a1)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198d76d;}
L198a6a9:;
ecx=M32(esp,156);
L198a6b0:;
x1=v_q(M64(esp,144));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198adc2;}
L198a6c2:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198adc2;}
L198a6dc:;
x0=(V){0,0,0,0};
M32(esp,1240)=0x0u;
edx=(esp+1136);
MV(esp,1136)=x0;
ecx=esi;
MV(esp,1152)=x0;
MV(esp,1168)=x0;
MV(esp,1184)=x0;
MV(esp,1200)=x0;
MV(esp,1216)=x0;
M64(esp,1232)=v_lo64(x0);
CP(0x198a731)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+1136);
eax=(esp+172);
M32(esp,172)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x198a750)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,156),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198a77b;}
L198a75f:;
x1=v_q(M64(esp,144));
ecx=(esp+1136);
g_x1=x1;CP(0x198a774)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+172),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L198a77b:;
edx=(esp+172);
ecx=(esp+1136);
CP(0x198a78e)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,172);
edi=edi-eax;
eax=(esp+144);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x198a7a7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,176);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L198a7e5;}
L198a7bb:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
M32(esp,176)=edx;
CP(0x198a7d5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,172)=ecx;
L198a7e5:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d7a3;}
L198a7f1:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d7a3;}
L198a7fd:;
ecx=M8(esi,6);
edx=(esi+24);
eax=M32(esi,8);
M32(esp,80)=ecx;
ecx=M32(edx,0);
ecx=ecx+edx;
M32(esp,72)=eax;
M32(esp,64)=ecx;
ecx=M32(esp,32);
M32(esp,76)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L198a9d4;}
L198a827:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198a839:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,56);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198a875;}
L198a868:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198a87d;
L198a875:;
M32(esp,16)=0xffffffffu;
L198a87d:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198a896;}
L198a889:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198a899;
L198a896:;
eax=eax|0xffffffffu;
L198a899:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198a8ef;}
L198a8a4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198a8db;}
L198a8ac:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198a8b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a974;}
L198a8ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a974;}
L198a8d6:;
goto L198d5ca;
L198a8db:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198a8e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198a902;
L198a8ef:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198a8fc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198a902:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a912;}
L198a90a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198a912:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a940;}
L198a91a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198a940;}
L198a91e:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,72);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198a939)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L198a940:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198a95a;}
L198a948:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198a955)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198a970;
L198a95a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198a96d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198a970:;
ecx=M32(esp,48);
L198a974:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,16);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198a9ce;}
L198a9aa:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L198a9c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198a9c0;}
L198a9ce:;
M32(esi,8)=ecx;
edx=(esi+24);
L198a9d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198a9e8;}
L198a9d8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L198aae4;
L198a9e8:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198aa02;}
L198a9f5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198a9f5;}
L198aa02:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,68)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d788;}
L198aa19:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198aa34:;
eax=M32(esp,56);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198aa6b;}
L198aa53:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198aa6b;}
L198aa5e:;
ecx=M32(esp,24);
edx=eax;
CP(0x198aa69)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L198aa7b;
L198aa6b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198aa78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198aa7b:;
ecx=M32(esp,36);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198aa8f;}
L198aa87:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198aa8f:;
edx=M32(esp,44);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(esp,52);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198aae0;}
L198aab1:;
esi=M32(esp,76);
edx=0;
ecx=edi;

L198aac0:;
eax=M32(esi,0);
edx=(edx+32);
eax=eax+esi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198aac0;}
L198aadc:;
esi=M32(esp,40);
L198aae0:;
ecx=M32(esp,68);
L198aae4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
M32(esi,12)=edi;
{u32 a=eax,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198acfd;}
L198ab01:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=esi;
edx=eax;
M32(esp,20)=eax;
M32(esp,52)=eax;

L198ab20:;
eax=M32(esi,0);
ecx=(esi+edx);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198ab79;}
L198ab2c:;
ecx=M32(esp,24);
eax=(edi+1);
x0=v_d(eax);
esi=esi+edx;
eax=M32(esp,36);
edx=M32(esp,40);
x0=S_cvtdq2pd(x0,x0);
M32(esp,572)=0x3u;
M64(esp,560)=v_lo64(x0);
esi=esi+M32(eax,0);
eax=(esp+560);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198ab68)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,56);
esp=esp+0x4u;
esi=M32(esp,36);
MV(eax,0)=x0;
L198ab79:;
ecx=M32(esp,72);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(esp,52)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198ab20;}
L198ab89:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L198aba1:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(esp,28)=eax;
eax=ecx;
ecx=M32(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198abdd;}
L198abd0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198abe5;
L198abdd:;
M32(esp,16)=0xffffffffu;
L198abe5:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198abfe;}
L198abf1:;
eax=M32(esp,40);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198ac01;
L198abfe:;
eax=eax|0xffffffffu;
L198ac01:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198ac55;}
L198ac0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198ac41;}
L198ac14:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198ac21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198acd8;}
L198ac34:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198acd8;}
L198ac3c:;
goto L198d5ca;
L198ac41:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198ac4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198ac68;
L198ac55:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198ac62)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198ac68:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198ac78;}
L198ac70:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198ac78:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198aca4;}
L198ac80:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198aca4;}
L198ac84:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,72);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198ac9d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L198aca4:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198acbe;}
L198acac:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198acb9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198acd4;
L198acbe:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198acd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198acd4:;
ecx=M32(esp,20);
L198acd8:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,40);
ecx=ecx-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
eax=eax-edi;
M32(edi,0)=eax;
L198acfd:;
ecx=M32(esp,80);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198ad86;}
L198ad17:;
edi=M32(esp,64);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L198ad25:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198ad76;}
L198ad2b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,368)=eax;
M32(esp,372)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,376)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,380)=eax;
eax=(esp+368);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198ad68)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,40);
esp=esp+0x4u;
MV(eax,0)=x0;
L198ad76:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L198ad25;}
L198ad82:;
edx=M32(esp,44);
L198ad86:;
ecx=M32(esp,64);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198ada8;}
L198ad92:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,32);
CP(0x198ada5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L198ada8:;
ecx=M32(esp,24);
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x198adbb)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L198b8f8;
L198adc2:;
eax=M32(esp,148);
edx=(ecx-0x1u);
ecx=M32(esp,144);
M32(esp,44)=eax;
M32(esp,48)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198aeeb;}
L198ade4:;
switch(edx){case 0:goto L198aece;case 1:goto L198ae54;case 2:goto L198adeb;case 3:goto L198aeeb;case 4:goto L198aead;case 5:goto L198b74e;case 6:goto L198b69b;case 7:goto L198b629;case 8:goto L198b75e;case 9:goto L198b732;case 10:goto L198bfcd;case 11:goto L198bf43;case 12:goto L198beca;case 13:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 14:goto L198bfbc;case 15:goto L198c09a;case 16:goto L198c079;case 17:goto L198c059;case 18:goto L198c049;case 19:goto L198c079;case 20:goto L198cabb;case 21:goto L198ca27;case 22:goto L198c9be;case 23:goto L198cad8;case 24:goto L198ca97;case 25:goto L198d347;case 26:goto L198d2ad;case 27:goto L198d23b;case 28:goto L198d361;case 29:goto L198d31f;default:BADJMP(0x198ade4,edx);}
L198adeb:;
M64(esp,232)=v_lo64(x1);
ecx=M32(esp,236);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,232);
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
edi=eax*0x5bd1e995u;
L198ae38:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L198af23;
L198ae54:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,152);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L198ae38;
L198aead:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L198af23;
L198aece:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,48);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L198af27;
L198aeeb:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L198af23:;
eax=M32(esp,48);
L198af27:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198af39;}
L198af2d:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198b8ab;}
L198af39:;
ecx=esi;
CP(0x198af40)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b5f6;}
L198af4c:;
x0=(V){0,0,0,0};
M32(esp,1352)=eax;
edx=(esp+1248);
MV(esp,1248)=x0;
ecx=esi;
MV(esp,1264)=x0;
MV(esp,1280)=x0;
MV(esp,1296)=x0;
MV(esp,1312)=x0;
MV(esp,1328)=x0;
M64(esp,1344)=v_lo64(x0);
CP(0x198af9d)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+1248);
eax=(esp+176);
M32(esp,176)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x198afbc)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,156),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198afe7;}
L198afcb:;
x1=v_q(M64(esp,144));
ecx=(esp+1248);
g_x1=x1;CP(0x198afe0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+176),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L198afe7:;
edx=(esp+176);
ecx=(esp+1248);
CP(0x198affa)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,176);
edi=edi-eax;
eax=(esp+144);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,76)=edi;
CP(0x198b017)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,180);
edx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L198b059;}
L198b02b:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,72)=edi;
eax=(esp+144);
M32(esp,176)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x198b049)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
M32(esp,176)=ecx;
L198b059:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d7d9;}
L198b065:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d7d9;}
L198b071:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,76)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,80)=eax;
M32(esp,64)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L198b234;}
L198b093:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198b0a5:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,56);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b0e1;}
L198b0d4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198b0e9;
L198b0e1:;
M32(esp,16)=0xffffffffu;
L198b0e9:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b102;}
L198b0f5:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198b105;
L198b102:;
eax=eax|0xffffffffu;
L198b105:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198b15b;}
L198b110:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198b147;}
L198b118:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198b125)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b1e0;}
L198b13a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b1e0;}
L198b142:;
goto L198d5ca;
L198b147:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198b150)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198b16e;
L198b15b:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198b168)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198b16e:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b17e;}
L198b176:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198b17e:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b1ac;}
L198b186:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b1ac;}
L198b18a:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,60);
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198b1a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L198b1ac:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198b1c6;}
L198b1b4:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198b1c1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198b1dc;
L198b1c6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198b1d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198b1dc:;
ecx=M32(esp,48);
L198b1e0:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,16);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,60);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198b231;}
L198b216:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L198b223:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198b223;}
L198b231:;
M32(esi,8)=ecx;
L198b234:;
edx=M32(esp,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b24c;}
L198b23c:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L198b346;
L198b24c:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198b26d;}
L198b259:;

L198b260:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b260;}
L198b26d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,68)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d7be;}
L198b284:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,72)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198b2a0:;
ecx=eax;
eax=M32(esp,56);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b2d7;}
L198b2bf:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198b2d7;}
L198b2ca:;
ecx=M32(esp,24);
edx=eax;
CP(0x198b2d5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L198b2e7;
L198b2d7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198b2e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198b2e7:;
ecx=M32(esp,36);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b2fb;}
L198b2f3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198b2fb:;
edx=M32(esp,44);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,52);
edx=M32(esp,72);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198b342;}
L198b31e:;
ecx=0;
esi=edx;
L198b322:;
eax=M32(edi,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+edi,28)=0x0u;
M32(eax+edi,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L198b322;}
L198b33e:;
esi=M32(esp,40);
L198b342:;
ecx=M32(esp,68);
L198b346:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,60);
M32(esi,12)=edx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198b55d;}
L198b363:;
M32(esi,8)=eax;
edi=eax;
esi=esi+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=esi;
edx=eax;
M32(esp,20)=eax;
M32(esp,52)=eax;

L198b380:;
eax=M32(esi,0);
ecx=(edx+esi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198b3d9;}
L198b38c:;
ecx=M32(esp,24);
eax=(edi+1);
x0=v_d(eax);
eax=(esp+576);
x0=S_cvtdq2pd(x0,x0);
M32(esp,588)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,580)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+edx;
edx=M32(esp,44);
esi=esi+M32(esp,40);
SG(edi);CP(0x198b3c8)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(esp,56);
esp=esp+0x4u;
esi=M32(esp,36);
MV(eax,0)=x0;
L198b3d9:;
ecx=M32(esp,80);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(esp,52)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198b380;}
L198b3e9:;
{u32 a=M32(esp,60),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L198b401:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(esp,28)=eax;
eax=ecx;
ecx=M32(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b43d;}
L198b430:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198b445;
L198b43d:;
M32(esp,16)=0xffffffffu;
L198b445:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198b45e;}
L198b451:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198b461;
L198b45e:;
eax=eax|0xffffffffu;
L198b461:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198b4b5;}
L198b46c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198b4a1;}
L198b474:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198b481)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b538;}
L198b494:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b538;}
L198b49c:;
goto L198d5ca;
L198b4a1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198b4aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198b4c8;
L198b4b5:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198b4c2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198b4c8:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198b4d8;}
L198b4d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198b4d8:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b504;}
L198b4e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b504;}
L198b4e4:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,60);
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198b4fd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
L198b504:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198b51e;}
L198b50c:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198b519)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198b534;
L198b51e:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198b531)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198b534:;
ecx=M32(esp,20);
L198b538:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
eax=eax-edi;
M32(edi,0)=eax;
L198b55d:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198ad86;}
L198b57b:;
edi=M32(esp,64);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L198b590:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198b5e1;}
L198b596:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,384)=eax;
M32(esp,388)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,392)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,396)=eax;
eax=(esp+384);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198b5d3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,40);
esp=esp+0x4u;
MV(eax,0)=x0;
L198b5e1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L198b590;}
L198b5ed:;
edx=M32(esp,44);
goto L198ad86;
L198b5f6:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,52)=ecx;
M32(esp,36)=edx;
M32(esp,464)=ecx;
M32(esp,468)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198b784;}
L198b622:;
switch(eax){case 0:goto L198b74e;case 1:goto L198b69b;case 2:goto L198b629;case 3:goto L198b75e;case 4:goto L198b732;case 5:goto L198bfcd;case 6:goto L198bf43;case 7:goto L198beca;case 8:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 9:goto L198bfbc;case 10:goto L198c09a;case 11:goto L198c079;case 12:goto L198c059;case 13:goto L198c049;case 14:goto L198c079;case 15:goto L198cabb;case 16:goto L198ca27;case 17:goto L198c9be;case 18:goto L198cad8;case 19:goto L198ca97;case 20:goto L198d347;case 21:goto L198d2ad;case 22:goto L198d23b;case 23:goto L198d361;case 24:goto L198d31f;default:BADJMP(0x198b622,eax);}
L198b629:;
x0=v_q(M64(esp,464));
M64(esp,240)=v_lo64(x0);
ecx=M32(esp,244);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,240);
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
L198b67f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L198b7bc;
L198b69b:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if((fa!=fb)){goto L198b6bb;}
L198b6a5:;
eax=0;
M32(esp,140)=eax;
M32(esp,52)=eax;
M32(esp,140)=eax;
goto L198b6d8;
L198b6bb:;
eax=M32(edi,16);
M32(esp,140)=0x0u;
M32(esp,36)=edx;
M32(esp,140)=0x0u;
L198b6d8:;
edx=0;
M32(esp,44)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,24);
if((fa!=fb)){edx=M32(esp,36);}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=M32(esp,44);}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
eax=eax*0x466f45du;
M32(esp,44)=ecx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esp,44);
M32(esp,48)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,48);
eax=eax*0x127409fu;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L198b7a3;
L198b732:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,48);
goto L198b7b0;
L198b74e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L198b7b2;
L198b75e:;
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
goto L198b67f;
L198b784:;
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
L198b7a3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L198b7b0:;
edx=edx&eax;
L198b7b2:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L198b7bc:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198b855;}
L198b7c4:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198b7f0;}
L198b7d3:;
esi=eax;
M32(esp,48)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198b7d3;}
L198b7e8:;
esi=M32(esp,40);
edx=M32(esp,48);
L198b7f0:;
eax=M32(esp,28);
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
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b83e;}
L198b824:;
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
L198b83e:;
M32(edi,12)=0x0u;
ecx=M32(esp,148);
eax=M32(esp,144);
goto L198b8af;
L198b855:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198b882;}
L198b863:;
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
L198b882:;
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
ecx=M32(esp,148);
eax=M32(esp,144);
goto L198b8af;
L198b8ab:;
ecx=M32(esp,44);
L198b8af:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,152);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,156);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,156),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198b8fb;}
L198b8d9:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198b8fb;}
L198b8df:;
eax=M32(esp,144);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198b8fb;}
L198b8ec:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x198b8f8)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L198b8f8:;
esp=esp+0x4u;
L198b8fb:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,24);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,84);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198b95d;}
L198b91e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198b95d;}
L198b924:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198b95d;}
L198b92c:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x198b938)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L198b95d;
L198b93d:;
eax=M32(esp,84);
edx=ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
eax=(esp+148);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x198b95a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L198b95d:;
ecx=M32(esp,24);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(ecx+20);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198b97f;}
L198b974:;
ecx=M32(esp,24);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x198b97f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198b97f:;
ecx=M32(esp,24);
{u8 a=M8(ecx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198b999;}
L198b989:;
eax=(ecx+56);
edx=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x198b994)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
ecx=edx;
L198b999:;
CP(0x198b99e)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
esi=M32(esi,0);
edi=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(esp,15)=(u8)eax;
eax=(ecx+20);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198b9c2;}
L198b9b9:;
CP(0x198b9be)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L198b9e2;
L198b9c2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x198b9d3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L198b9e2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L198b9ea:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
ecx=M32(esp,56);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
esi=M32(esp,24);
eax=eax^ecx;
ecx=(edx+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
eax=0x1983490u;
M32(edx,3)=0x140001u;
eax=eax-ecx;
M32(edx,12)=edi;
edi=0x6u;
M32(ecx,0)=eax;
eax=(edx+20);
eax=eax-0x1984010u;
M32(edx,20)=eax;
eax=(edx+0x38f60b8u);
M32(edx,24)=eax;
eax=M32(esi,12);
M32(eax,0)=edx;
edx=edi;
M32(eax,12)=0x7u;
eax=M32(esi,12);
eax=eax+0x10u;
M32(esi,12)=eax;
eax=eax+0xffffffe0u;
M32(esp,80)=eax;

L198ba70:;
ecx=M8(edx+0x38f609fu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198ba70;}
L198ba8c:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198bad4;}
L198baa7:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198bac9;}
L198bab4:;
eax=0x61637078u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198bac9;}
L198babe:;
eax=0x6c6cu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198bafb;}
L198bac9:;
esi=M32(esi,8);
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198baa7;}
L198bad4:;
ecx=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,15)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(esp,44)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198bb28;}
L198baf2:;
CP(0x198baf7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L198bb48;
L198bafb:;
ecx=M32(esp,56);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198bd0e;}
L198bb1d:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L198bd0e;
L198bb28:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x198bb39)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L198bb48:;
M32(esp,32)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d5ca;}
L198bb54:;
ecx=M32(esp,44);
eax=M8(esp,15);
edx=M32(esp,56);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x6u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x38f60a0u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f60a4u,0));
M16(esi,24)=(u16)eax;
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,56);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L198bd0e;}
L198bbe2:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198bd0e;}
L198bbed:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198bbfe:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198bc3d;}
L198bc1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198bc3d;}
L198bc2a:;
ecx=M32(esp,24);
edx=eax;
CP(0x198bc35)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,16)=edi;
goto L198bc53;
L198bc3d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198bc4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
edi=eax;
L198bc53:;
eax=M32(esp,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198bc63;}
L198bc5b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198bc63:;
ecx=M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=edx;
if(((i32)fa<=(i32)fb)){goto L198bc90;}
L198bc83:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,16);
L198bc90:;
eax=M32(edx,0);
ecx=0;
M32(esp,36)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198bcec;}
L198bc9c:;

L198bca0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198bcdd;}
L198bcaa:;

L198bcb0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,16);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198bcb0;}
L198bcd5:;
ecx=M32(esp,36);
edx=M32(esp,52);
L198bcdd:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198bca0;}
L198bce8:;
esi=M32(esp,32);
L198bcec:;
edx=M32(edx,8);
ecx=M32(esp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x198bcfe)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,60);
esp=esp+0x8u;
ecx=M32(esp,28);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L198bd0e:;
eax=M32(esp,24);
edx=0x5u;
edi=M32(esp,80);
M32(esp,88)=esi;
x2=v_q(M64(esp,88));
M32(esp,100)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,36)=0x0u;
M32(esp,84)=eax;

L198bd40:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c169;}
L198bd4c:;
ecx=M32(edi,0);
eax=edx;
M32(esp,40)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198c095;}
L198bd5d:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198bdc5;}
L198bd62:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L198beb7;}
L198bd6b:;
edx=M32(esp,32);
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
L198bd8d:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,20)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198bda6;}
L198bd9d:;
eax=M32(esp,32);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198bdbc;}
L198bda6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198bdb4;}
L198bdad:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L198bd8d;
L198bdb4:;
M32(esp,20)=0x29b20e0u;
L198bdbc:;
edi=M32(esp,20);
goto L198c09a;
L198bdc5:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198beb3;}
L198bddf:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198bdfd;}
L198bde7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+4);
edx=edx+M32(ecx,20);
eax=eax+edx;
M32(esp,20)=eax;
edi=eax;
goto L198c09a;
L198bdfd:;
eax=M32(ecx,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198bdb4;}
L198be10:;
M64(esp,248)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,252);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,248);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,44);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,40);
ecx=ecx+edi;
L198be7e:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,20)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198bea1;}
L198be8e:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L198bdbc;}
L198bea1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198bdb4;}
L198beac:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198be7e;
L198beb3:;
edx=M32(esp,100);
L198beb7:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L198bec3:;
switch(eax){case 0:goto L198bfcd;case 1:goto L198bf43;case 2:goto L198beca;case 3:SG(ebx);SG(ebp);SG(esi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_198bfe6(ecx,edx);esp+=4;edx=RG(edx);return eax;case 4:goto L198bfbc;case 5:goto L198c09a;case 6:goto L198c079;case 7:goto L198c059;case 8:goto L198c049;case 9:goto L198c079;case 10:goto L198cabb;case 11:goto L198ca27;case 12:goto L198c9be;case 13:goto L198cad8;case 14:goto L198ca97;case 15:goto L198d347;case 16:goto L198d2ad;case 17:goto L198d23b;case 18:goto L198d361;case 19:goto L198d31f;default:BADJMP(0x198bec3,eax);}
L198beca:;
M64(esp,256)=v_lo64(x2);
ecx=M32(esp,260);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,256);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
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
M32(esp,20)=ecx;
edi=ecx;
goto L198c022;
L198bf43:;
edi=M32(esp,92);
eax=0;
{u32 a=M32(esp,32),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,96);
if((fa==fb)){esi=eax;}
edx=M32(esp,40);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,20)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L198c022;
L198bfbc:;
edx=M32(esp,32);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L198c00f;
L198bfcd:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L198c030;
L198c00f:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L198c022:;
esi=M32(esp,32);
edx=M32(esp,100);

L198c030:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c084;}
L198c03d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198c079;}
L198c042:;
switch(eax){case 0:goto L198c09a;case 1:goto L198c079;case 2:goto L198c059;case 3:goto L198c049;case 4:goto L198c079;case 5:goto L198cabb;case 6:goto L198ca27;case 7:goto L198c9be;case 8:goto L198cad8;case 9:goto L198ca97;case 10:goto L198d347;case 11:goto L198d2ad;case 12:goto L198d23b;case 13:goto L198d361;case 14:goto L198d31f;default:BADJMP(0x198c042,eax);}
L198c049:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L198c09a;}
L198c057:;
goto L198c084;
L198c059:;
edx=(esp+88);
CP(0x198c062)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,88);
x2=v_q(M64(esp,88));
edx=M32(esp,100);
eax=(u8)eax;
M32(esp,32)=esi;
goto L198c080;
L198c079:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L198c080:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c09a;}
L198c084:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c095;}
L198c08e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L198c030;
L198c095:;
edi=0x29b20e0u;
L198c09a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L198c15a;}
L198c0a8:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,52)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L198c15a;}
L198c0ba:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198c15a;}
L198c0ca:;
ecx=M32(esp,56);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,44)=esi;
esi=M32(esp,52);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,76)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,16)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,76);

L198c120:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c131;}
L198c12c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c144;}
L198c131:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c13f;}
L198c138:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198c120;
L198c13f:;
ecx=0x29b20e0u;
L198c144:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c247;}
L198c14e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c208;}
L198c156:;
esi=M32(esp,40);
L198c15a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d80f;}
L198c164:;
goto L198c25f;
L198c169:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198c18d;}
L198c174:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L198c186;}
L198c179:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L198c196;
L198c186:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L198c192;
L198c18d:;
eax=M32(edi,0);
eax=eax+0x10u;
L198c192:;
ecx=M32(eax,0);
ecx=ecx+eax;
L198c196:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c1f9;}
L198c19a:;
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
M32(esp,16)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L198c1d0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c1e1;}
L198c1dc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c1ef;}
L198c1e1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c1f5;}
L198c1e8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L198c1d0;
L198c1ef:;
edi=M32(esp,80);
goto L198c1fe;
L198c1f5:;
edi=M32(esp,80);
L198c1f9:;
ecx=0x29b20e0u;
L198c1fe:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d8f9;}
L198c208:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d539;}
L198c212:;
eax=M32(esp,36);
edi=(esp+672);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,80)=edi;
M32(esp,36)=eax;
MV(esp,672)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198d8de;}
L198c23a:;
esi=M32(esp,32);
edx=M32(esp,100);
goto L198bd40;
L198c247:;
esi=M32(esp,40);
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L198c15a;
L198c25f:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d4e6;}
L198c26f:;
ecx=M32(esp,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d818;}
L198c27b:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c296;}
L198c280:;
x1=v_q(M64(esp,88));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198d833;}
L198c294:;
goto L198c2bf;
L198c296:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c2b0;}
L198c29b:;
ecx=(esp+88);
CP(0x198c2a4)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L198d84e;}
L198c2ac:;
ecx=M32(esp,100);
L198c2b0:;
x1=v_q(M64(esp,88));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c99b;}
L198c2bf:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L198c99b;}
L198c2d9:;
x0=(V){0,0,0,0};
M32(esp,1464)=0x0u;
edx=(esp+1360);
MV(esp,1360)=x0;
ecx=esi;
MV(esp,1376)=x0;
MV(esp,1392)=x0;
MV(esp,1408)=x0;
MV(esp,1424)=x0;
MV(esp,1440)=x0;
M64(esp,1456)=v_lo64(x0);
CP(0x198c32e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+1360);
eax=(esp+180);
M32(esp,180)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x198c34d)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,100),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198c372;}
L198c359:;
x1=v_q(M64(esp,88));
ecx=(esp+1360);
g_x1=x1;CP(0x198c36b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+180),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L198c372:;
edx=(esp+180);
ecx=(esp+1360);
CP(0x198c385)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,180);
edi=edi-eax;
eax=(esp+88);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x198c39b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,184);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L198c3d6;}
L198c3af:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
M32(esp,184)=edx;
CP(0x198c3c6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,180)=ecx;
L198c3d6:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d884;}
L198c3e2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d884;}
L198c3ee:;
eax=M8(esi,6);
ecx=M32(esi,24);
edx=M32(esi,8);
M32(esp,76)=eax;
eax=(esi+24);
ecx=ecx+eax;
M32(esp,60)=edx;
M32(esp,64)=ecx;
ecx=M32(esp,32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L198c5b5;}
L198c415:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198c427:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,48)=ecx;
M32(esp,28)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c465;}
L198c458:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198c46d;
L198c465:;
M32(esp,16)=0xffffffffu;
L198c46d:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c486;}
L198c479:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198c489;
L198c486:;
eax=eax|0xffffffffu;
L198c489:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198c4d7;}
L198c494:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198c4c9;}
L198c49c:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198c4a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c55e;}
L198c4bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c55e;}
L198c4c4:;
goto L198d5ca;
L198c4c9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198c4d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L198c4e4;
L198c4d7:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198c4e4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198c4e4:;
ecx=M32(esp,48);
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c4f8;}
L198c4f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198c4f8:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c528;}
L198c500:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c528;}
L198c504:;
eax=M32(esp,32);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,60);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=M32(esp,80);
esp-=4;M32(esp,0)=eax;
CP(0x198c521)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,32);
esp=esp+0xcu;
L198c528:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198c544;}
L198c530:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
edx=eax;
CP(0x198c53f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198c55a;
L198c544:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198c557)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198c55a:;
ecx=M32(esp,48);
L198c55e:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,72);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198c5af;}
L198c594:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L198c5a1:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198c5a1;}
L198c5af:;
M32(esi,8)=ecx;
eax=(esi+24);
L198c5b5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c5c9;}
L198c5b9:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L198c6c5;
L198c5c9:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198c5ee;}
L198c5d5:;

L198c5e0:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c5e0;}
L198c5ee:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,68)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d869;}
L198c605:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198c620:;
eax=M32(esp,56);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c657;}
L198c63f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198c657;}
L198c64a:;
ecx=M32(esp,24);
edx=eax;
CP(0x198c655)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L198c667;
L198c657:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198c664)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198c667:;
ecx=M32(esp,36);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c67b;}
L198c673:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198c67b:;
edx=M32(esp,44);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198c6c1;}
L198c69d:;
edx=0;
esi=edi;
L198c6a1:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L198c6a1;}
L198c6bd:;
esi=M32(esp,40);
L198c6c1:;
ecx=M32(esp,68);
L198c6c5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
M32(esi,12)=edi;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198c8d9;}
L198c6e2:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+20);
M32(esp,36)=edx;
ecx=eax;
M32(esp,20)=eax;
M32(esp,52)=eax;

L198c700:;
eax=M32(edi,0);
eax=eax+edi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c755;}
L198c70b:;
eax=(edx+1);
M32(esp,604)=0x3u;
edx=M32(esp,40);
x0=v_d(eax);
eax=(esp+592);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,596)=v_lo64(x0);
esi=M32(edi,0);
esi=esi+ecx;
ecx=M32(esp,28);
SG(edi);CP(0x198c743)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(esp,56);
esp=esp+0x4u;
edx=M32(esp,36);
MV(eax,0)=x0;
L198c755:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,36)=edx;
M32(esp,52)=ecx;
{u32 a=edx,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198c700;}
L198c767:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L198c77f:;
eax=M32(edi,0);
ecx=M32(esp,20);
eax=eax+edi;
M32(esp,28)=eax;
eax=M32(esp,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c7b9;}
L198c7ac:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198c7c1;
L198c7b9:;
M32(esp,16)=0xffffffffu;
L198c7c1:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198c7da;}
L198c7cd:;
eax=M32(esp,40);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198c7dd;
L198c7da:;
eax=eax|0xffffffffu;
L198c7dd:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198c831;}
L198c7e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198c81d;}
L198c7f0:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198c7fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c8b4;}
L198c810:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c8b4;}
L198c818:;
goto L198d5ca;
L198c81d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198c826)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198c844;
L198c831:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198c83e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198c844:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198c854;}
L198c84c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198c854:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c880;}
L198c85c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198c880;}
L198c860:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,60);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198c879)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L198c880:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198c89a;}
L198c888:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198c895)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198c8b0;
L198c89a:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198c8ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198c8b0:;
ecx=M32(esp,20);
L198c8b4:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,40);
ecx=ecx-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
eax=eax-edi;
M32(edi,0)=eax;
L198c8d9:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198c962;}
L198c8f3:;
edi=M32(esp,64);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L198c901:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c952;}
L198c907:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,400)=eax;
M32(esp,404)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,408)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,412)=eax;
eax=(esp+400);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198c944)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,40);
esp=esp+0x4u;
MV(eax,0)=x0;
L198c952:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L198c901;}
L198c95e:;
edx=M32(esp,44);
L198c962:;
ecx=M32(esp,64);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198c984;}
L198c96e:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,32);
CP(0x198c981)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L198c984:;
ecx=M32(esp,24);
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x198c994)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L198d4e3;
L198c99b:;
eax=M32(esp,92);
edx=(ecx-0x1u);
ecx=M32(esp,88);
M32(esp,44)=eax;
M32(esp,48)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198cb12;}
L198c9b7:;
switch(edx){case 0:goto L198cabb;case 1:goto L198ca27;case 2:goto L198c9be;case 3:goto L198cad8;case 4:goto L198ca97;case 5:goto L198d347;case 6:goto L198d2ad;case 7:goto L198d23b;case 8:goto L198d361;case 9:goto L198d31f;default:BADJMP(0x198c9b7,edx);}
L198c9be:;
M64(esp,136)=v_lo64(x1);
ecx=M32(esp,140);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L198cb4a;
L198ca27:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,96);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L198cb4a;
L198ca97:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L198cb4a;
L198cabb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,48);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L198cb4e;
L198cad8:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L198cb4a;
L198cb12:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
L198cb4a:;
eax=M32(esp,48);
L198cb4e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198cb60;}
L198cb54:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d4a2;}
L198cb60:;
ecx=esi;
CP(0x198cb67)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d20c;}
L198cb73:;
x0=(V){0,0,0,0};
M32(esp,1576)=eax;
edx=(esp+1472);
MV(esp,1472)=x0;
ecx=esi;
MV(esp,1488)=x0;
MV(esp,1504)=x0;
MV(esp,1520)=x0;
MV(esp,1536)=x0;
MV(esp,1552)=x0;
M64(esp,1568)=v_lo64(x0);
CP(0x198cbc4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+1472);
eax=(esp+184);
M32(esp,184)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x198cbe3)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,100),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198cc08;}
L198cbef:;
x1=v_q(M64(esp,88));
ecx=(esp+1472);
g_x1=x1;CP(0x198cc01)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+184),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L198cc08:;
edx=(esp+184);
ecx=(esp+1472);
CP(0x198cc1b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,184);
edi=edi-eax;
eax=(esp+88);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,36)=edi;
CP(0x198cc35)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,188);
edx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L198cc74;}
L198cc49:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,32)=edi;
eax=(esp+88);
M32(esp,184)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x198cc64)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
M32(esp,184)=ecx;
L198cc74:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d8c3;}
L198cc80:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d8c3;}
L198cc8c:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,76)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,80)=eax;
M32(esp,64)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L198ce51;}
L198ccae:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198ccc0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,56);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198ccfc;}
L198ccef:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198cd04;
L198ccfc:;
M32(esp,16)=0xffffffffu;
L198cd04:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198cd1d;}
L198cd10:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198cd20;
L198cd1d:;
eax=eax|0xffffffffu;
L198cd20:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198cd6e;}
L198cd2b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198cd60;}
L198cd33:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198cd40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198cdf5;}
L198cd53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198cdf5;}
L198cd5b:;
goto L198d5ca;
L198cd60:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198cd69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L198cd7b;
L198cd6e:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198cd7b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L198cd7b:;
ecx=M32(esp,48);
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198cd8f;}
L198cd87:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198cd8f:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198cdbf;}
L198cd97:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198cdbf;}
L198cd9b:;
eax=M32(esp,60);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=M32(esp,80);
esp-=4;M32(esp,0)=eax;
CP(0x198cdb8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,32);
esp=esp+0xcu;
L198cdbf:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198cddb;}
L198cdc7:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
edx=eax;
CP(0x198cdd6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198cdf1;
L198cddb:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198cdee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198cdf1:;
ecx=M32(esp,48);
L198cdf5:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,72);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,60);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198ce4e;}
L198ce2b:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L198ce40:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L198ce40;}
L198ce4e:;
M32(esi,8)=ecx;
L198ce51:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198ce69;}
L198ce59:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L198cf66;
L198ce69:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx|0xffffffffu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L198ce8e;}
L198ce75:;

L198ce80:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+0x8u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198ce80;}
L198ce8e:;
eax=M8(edx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,68)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L198d89f;}
L198cea5:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,32)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d8ba;}
L198cec1:;
ecx=eax;
eax=M32(esp,56);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198cef8;}
L198cee0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198cef8;}
L198ceeb:;
ecx=M32(esp,24);
edx=eax;
CP(0x198cef6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L198cf08;
L198cef8:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198cf05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198cf08:;
ecx=M32(esp,36);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198cf1c;}
L198cf14:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198cf1c:;
edx=M32(esp,44);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,52);
edx=M32(esp,32);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L198cf62;}
L198cf3f:;
ecx=0;
esi=edx;
L198cf43:;
eax=(edi+ecx);
eax=eax+M32(edi,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L198cf43;}
L198cf5e:;
esi=M32(esp,40);
L198cf62:;
ecx=M32(esp,68);
L198cf66:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,60);
M32(esi,12)=edx;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L198d17a;}
L198cf83:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+20);
M32(esp,36)=edx;
ecx=eax;
M32(esp,20)=eax;
M32(esp,52)=eax;

L198cfa0:;
eax=M32(edi,0);
eax=eax+edi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198cff6;}
L198cfab:;
eax=(edx+1);
M32(esp,620)=0x3u;
edx=M32(esp,40);
x0=v_d(eax);
eax=(esp+608);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,612)=v_lo64(x0);
esi=M32(edi,0);
esi=esi+edi;
esi=esi+ecx;
ecx=M32(esp,28);
SG(edi);CP(0x198cfe5)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esp,56);
esp=esp+0x4u;
edx=M32(esp,36);
MV(eax,0)=x0;
L198cff6:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(esp,36)=edx;
M32(esp,52)=ecx;
{u32 a=edx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198cfa0;}
L198d008:;
{u32 a=M32(esp,60),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L198d8ba;}
L198d020:;
eax=M32(edi,0);
ecx=M32(esp,20);
eax=eax+edi;
M32(esp,28)=eax;
eax=M32(esp,80);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198d05a;}
L198d04d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L198d062;
L198d05a:;
M32(esp,16)=0xffffffffu;
L198d062:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L198d07b;}
L198d06e:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L198d07e;
L198d07b:;
eax=eax|0xffffffffu;
L198d07e:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L198d0d2;}
L198d089:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L198d0be;}
L198d091:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198d09e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d155;}
L198d0b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d155;}
L198d0b9:;
goto L198d5ca;
L198d0be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x198d0c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L198d0e5;
L198d0d2:;
edx=M32(esp,16);
ecx=M32(esp,24);
CP(0x198d0df)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L198d0e5:;
eax=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d0f5;}
L198d0ed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L198d5ca;}
L198d0f5:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d121;}
L198d0fd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d121;}
L198d101:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,60);
if((ca<cb)){eax=M32(esp,80);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x198d11a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
L198d121:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198d13b;}
L198d129:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
CP(0x198d136)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L198d151;
L198d13b:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x198d14e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L198d151:;
ecx=M32(esp,20);
L198d155:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
eax=eax-edi;
M32(edi,0)=eax;
L198d17a:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=(edx-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L198c962;}
L198d198:;
edi=M32(esp,64);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L198d1a6:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d1f7;}
L198d1ac:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,416)=eax;
M32(esp,420)=ecx;
eax=M32(edi,8);
ecx=M32(esp,24);
M32(esp,424)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,428)=eax;
eax=(esp+416);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x198d1e9)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,40);
esp=esp+0x4u;
MV(eax,0)=x0;
L198d1f7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L198d1a6;}
L198d203:;
edx=M32(esp,44);
goto L198c962;
L198d20c:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=ecx;
M32(esp,480)=ecx;
M32(esp,484)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L198d387;}
L198d234:;
switch(eax){case 0:goto L198d347;case 1:goto L198d2ad;case 2:goto L198d23b;case 3:goto L198d361;case 4:goto L198d31f;default:BADJMP(0x198d234,eax);}
L198d23b:;
x0=v_q(M64(esp,480));
M64(esp,136)=v_lo64(x0);
ecx=M32(esp,140);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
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
L198d291:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L198d3bf;
L198d2ad:;
M32(esp,140)=0x0u;
eax=edx;
M32(esp,140)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d2d5;}
L198d2cd:;
M32(esp,16)=0x0u;
L198d2d5:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
edx=M32(edi,24);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x4f9ffb7u;
eax=M32(esp,16);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,16);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L198d3a6;
L198d31f:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,16);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L198d3bf;
L198d347:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L198d3bf;
L198d361:;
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
goto L198d291;
L198d387:;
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
L198d3a6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L198d3bf:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d452;}
L198d3c7:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L198d3f3;}
L198d3d6:;
esi=eax;
M32(esp,16)=esi;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L198d3d6;}
L198d3eb:;
esi=M32(esp,40);
edx=M32(esp,16);
L198d3f3:;
eax=M32(esp,28);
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
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d441;}
L198d427:;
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
L198d441:;
M32(edi,12)=0x0u;
ecx=M32(esp,92);
eax=M32(esp,88);
goto L198d4a6;
L198d452:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L198d47f;}
L198d460:;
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
L198d47f:;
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
ecx=M32(esp,92);
eax=M32(esp,88);
goto L198d4a6;
L198d4a2:;
ecx=M32(esp,44);
L198d4a6:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,96);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,100);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,100),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198d4e6;}
L198d4c7:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198d4e6;}
L198d4cd:;
eax=M32(esp,88);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198d4e6;}
L198d4d7:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x198d4e3)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L198d4e3:;
esp=esp+0x4u;
L198d4e6:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,24);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,84);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L198d556;}
L198d509:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198d556;}
L198d50f:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L198d556;}
L198d517:;
ecx=M32(esp,24);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x198d523)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L198d539:;
eax=M32(esp,84);
edx=(esp+88);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x198d553)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L198d556:;
ecx=M32(esp,24);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L198d569:;
ecx=M32(esp,24);
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x198d579)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x198d579);
L198d579:;
M32(esp,36)=0x4404d0au;
eax=M32(esp,36);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d594)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d594);
L198d594:;
M32(esp,36)=0x440cf76u;
eax=M32(esp,36);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d5af)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d5af);
L198d5af:;
M32(esp,36)=0x4415236u;
eax=M32(esp,36);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d5ca)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d5ca);
L198d5ca:;
ecx=M32(esp,24);
edx=0x4u;
CP(0x198d5d8)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x198d5d8);
L198d5d8:;
M32(esp,36)=0x3e73abcu;
eax=M32(esp,36);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d5f3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d5f3);
L198d5f3:;
M32(esp,36)=0x3f0297eu;
eax=M32(esp,36);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d60e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d60e);
L198d60e:;
M32(esp,36)=0x3e73abcu;
eax=M32(esp,36);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d629)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d629);
L198d629:;
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d644)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d644);
L198d644:;
M32(esp,76)=0x3bbd82cu;
eax=M32(esp,76);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d65f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d65f);
L198d65f:;
M32(esp,76)=0x4404d0au;
eax=M32(esp,76);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d67a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d67a);
L198d67a:;
M32(esp,76)=0x440cf76u;
eax=M32(esp,76);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d695)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d695);
L198d695:;
M32(esp,76)=0x4415236u;
eax=M32(esp,76);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d6b0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d6b0);
L198d6b0:;
M32(esp,76)=0x3e73abcu;
eax=M32(esp,76);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d6cb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d6cb);
L198d6cb:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d6e6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d6e6);
L198d6e6:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d701)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d701);
L198d701:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d71c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d71c);
L198d71c:;
M32(esp,44)=0x3bbd82cu;
eax=M32(esp,44);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d737)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d737);
L198d737:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d752)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d752);
L198d752:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d76d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d76d);
L198d76d:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d788)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d788);
L198d788:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d7a3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d7a3);
L198d7a3:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d7be)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d7be);
L198d7be:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d7d9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d7d9);
L198d7d9:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d7f4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d7f4);
L198d7f4:;
M32(esp,44)=0x3bbd82cu;
eax=M32(esp,44);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d80f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d80f);
L198d80f:;
ecx=M32(esp,24);
SG(ebx);SG(edi);CP(0x198d818)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x198d818);
L198d818:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d833)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d833);
L198d833:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d84e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d84e);
L198d84e:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d869)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d869);
L198d869:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d884)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d884);
L198d884:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d89f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d89f);
L198d89f:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d8ba)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d8ba);
L198d8ba:;
ecx=M32(esp,24);
SG(ebx);SG(edi);CP(0x198d8c3)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x198d8c3);
L198d8c3:;
M32(esp,44)=0x3f0297eu;
eax=M32(esp,44);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d8de)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d8de);
L198d8de:;
M32(esp,44)=0x3bbd82cu;
eax=M32(esp,44);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x198d8f9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x198d8f9);
L198d8f9:;
ecx=M32(esp,24);
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x198d909)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x198d909);
L198d909:;
ecx=M32(esp,24);
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x198d91c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x198d91c);
L198d91c:;
ecx=M32(esp,24);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x198d92c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x198d92c);
}

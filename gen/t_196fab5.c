#include "web.h"
u32 f_1967ca0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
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
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_196fab5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
goto L196fab5;
L196f5f4:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fa1f;}
L196f600:;
esi=M32(esi,0);
eax=edx;
M32(esp,72)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f951;}
L196f611:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f679;}
L196f616:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196f76b;}
L196f61f:;
ecx=M32(esp,72);
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
eax=eax^edx;
esi=esi+0x18u;
edx=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196f645:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,40)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f65a;}
L196f655:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f670;}
L196f65a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f668;}
L196f661:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196f645;
L196f668:;
M32(esp,40)=0x29b20e0u;
L196f670:;
edi=M32(esp,40);
goto L196f956;
L196f679:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196f76b;}
L196f693:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196f6b5;}
L196f69b:;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,40)=eax;
edi=eax;
goto L196f956;
L196f6b5:;
eax=M32(esi,24);
M32(esp,56)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f668;}
L196f6c8:;
M64(esp,236)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,240);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,236);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,56);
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
edi=edi+M32(esp,72);
ecx=ecx+edi;
L196f736:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,40)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f759;}
L196f746:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196f670;}
L196f759:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f668;}
L196f764:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196f736;
L196f76b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196f891;}
L196f777:;
switch(eax){case 0:goto L196f874;case 1:goto L196f7f7;case 2:goto L196f77e;case 3:goto L196f891;case 4:goto L196f866;case 5:goto L196f956;case 6:goto L196f935;case 7:goto L196f909;case 8:goto L196f8f9;case 9:goto L196f935;case 10:goto L197036c;case 11:goto L19702ef;case 12:goto L1970286;case 13:goto L1970389;case 14:goto L1970348;case 15:goto L1970bab;case 16:goto L1970b19;case 17:goto L1970abe;case 18:goto L1970bc5;case 19:goto L1970b8f;case 20:goto L1971599;case 21:goto L1971509;case 22:goto L1971490;case 23:goto L19715b5;case 24:goto L1971585;case 25:goto L19716a1;case 26:goto L1971680;case 27:goto L1971660;case 28:goto L1971650;case 29:goto L1971680;case 30:goto L197208d;case 31:goto L1971ff6;case 32:goto L1971f8d;case 33:goto L19720ad;case 34:goto L1972069;case 35:goto L19728dc;case 36:goto L1972843;case 37:goto L19727e8;case 38:goto L19728ed;case 39:goto L19728b4;default:BADJMP(0x196f777,eax);}
L196f77e:;
M64(esp,244)=v_lo64(x2);
ecx=M32(esp,248);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,244);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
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
M32(esp,40)=ecx;
edi=ecx;
goto L196f8cd;
L196f7f7:;
ecx=M32(esp,136);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
edi=M32(esp,132);
if((fa==fb)){edx=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,40)=edx;
eax=eax*0x127409fu;
edi=edx;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L196f8c1;
L196f866:;
eax=M32(esp,72);
edx=(edi+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L196f8b7;
L196f874:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(esp,28);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L196f8d1;
L196f891:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196f8b7:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L196f8c1:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196f8cd:;
edx=M32(esp,28);
L196f8d1:;
esi=M32(esp,140);

L196f8e0:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f940;}
L196f8ed:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196f935;}
L196f8f2:;
switch(eax){case 0:goto L196f956;case 1:goto L196f935;case 2:goto L196f909;case 3:goto L196f8f9;case 4:goto L196f935;case 5:goto L197036c;case 6:goto L19702ef;case 7:goto L1970286;case 8:goto L1970389;case 9:goto L1970348;case 10:goto L1970bab;case 11:goto L1970b19;case 12:goto L1970abe;case 13:goto L1970bc5;case 14:goto L1970b8f;case 15:goto L1971599;case 16:goto L1971509;case 17:goto L1971490;case 18:goto L19715b5;case 19:goto L1971585;case 20:goto L19716a1;case 21:goto L1971680;case 22:goto L1971660;case 23:goto L1971650;case 24:goto L1971680;case 25:goto L197208d;case 26:goto L1971ff6;case 27:goto L1971f8d;case 28:goto L19720ad;case 29:goto L1972069;case 30:goto L19728dc;case 31:goto L1972843;case 32:goto L19727e8;case 33:goto L19728ed;case 34:goto L19728b4;default:BADJMP(0x196f8f2,eax);}
L196f8f9:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196f956;}
L196f907:;
goto L196f940;
L196f909:;
edx=(esp+128);
CP(0x196f915)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,128);
x2=v_q(M64(esp,128));
esi=M32(esp,140);
eax=(u8)eax;
M32(esp,28)=edx;
goto L196f93c;
L196f935:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196f93c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f956;}
L196f940:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f951;}
L196f94a:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L196f8e0;
L196f951:;
edi=0x29b20e0u;
L196f956:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,72);
if((fa!=fb)){goto L196fb1f;}
L196f964:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,36)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196fb1f;}
L196f976:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196fb1f;}
L196f986:;
ecx=M32(esp,44);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,56)=esi;
esi=M32(esp,36);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,92)=ecx;
edx=(ecx+12);
ecx=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L196f9e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f9f1;}
L196f9ec:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196fa04;}
L196f9f1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f9ff;}
L196f9f8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196f9e0;
L196f9ff:;
ecx=0x29b20e0u;
L196fa04:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196fb06;}
L196fa0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fb1b;}
L196fa16:;
edi=M32(esp,28);
goto L196fac8;
L196fa1f:;
edx=M32(esp,44);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196fa43;}
L196fa2a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196fa3c;}
L196fa2f:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L196fa4c;
L196fa3c:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L196fa48;
L196fa43:;
eax=M32(esi,0);
eax=eax+0x10u;
L196fa48:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196fa4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fab9;}
L196fa50:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,24)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,56);

L196fa90:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196faa1;}
L196fa9c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196faaf;}
L196faa1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fab5;}
L196faa8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196fa90;
L196faaf:;
esi=M32(esp,48);
goto L196fabe;
L196fab5:;
esi=M32(esp,48);
L196fab9:;
ecx=0x29b20e0u;
L196fabe:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972c63;}
L196fac8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970d7e;}
L196fad2:;
eax=M32(esp,32);
esi=(esp+448);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=esi;
M32(esp,32)=eax;
MV(esp,448)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1972c48;}
L196fafa:;
edx=M32(esp,140);
goto L196f5f4;
L196fb06:;
esi=M32(esp,72);
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L196fb1f;
L196fb1b:;
esi=M32(esp,72);
L196fb1f:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972b26;}
L196fb29:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970d3a;}
L196fb39:;
ecx=M32(esp,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972b2f;}
L196fb48:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fb66;}
L196fb4d:;
x1=v_q(M64(esp,128));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1972b4a;}
L196fb64:;
goto L196fb98;
L196fb66:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fb86;}
L196fb6b:;
ecx=(esp+128);
CP(0x196fb77)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1972b65;}
L196fb7f:;
ecx=M32(esp,140);
L196fb86:;
x1=v_q(M64(esp,128));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197025d;}
L196fb98:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197025d;}
L196fbb2:;
x0=(V){0,0,0,0};
M32(esp,584)=0x0u;
edx=(esp+480);
MV(esp,480)=x0;
ecx=esi;
MV(esp,496)=x0;
MV(esp,512)=x0;
MV(esp,528)=x0;
MV(esp,544)=x0;
MV(esp,560)=x0;
M64(esp,576)=v_lo64(x0);
CP(0x196fc07)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+480);
eax=(esp+148);
M32(esp,148)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x196fc26)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,140),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fc51;}
L196fc35:;
x1=v_q(M64(esp,128));
ecx=(esp+480);
g_x1=x1;CP(0x196fc4a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+148),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L196fc51:;
edx=(esp+148);
ecx=(esp+480);
CP(0x196fc64)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,148);
edi=edi-eax;
eax=(esp+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x196fc7d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,152);
edx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L196fcbb;}
L196fc91:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
M32(esp,152)=edx;
CP(0x196fcab)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
M32(esp,148)=ecx;
L196fcbb:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972bc9;}
L196fcc7:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972bc9;}
L196fcd3:;
ecx=M8(esi,6);
edx=(esi+24);
eax=M32(esi,8);
M32(esp,76)=ecx;
ecx=M32(edx,0);
ecx=ecx+edx;
M32(esp,48)=eax;
M32(esp,40)=ecx;
ecx=M32(esp,68);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196fe97;}
L196fcf9:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972bc0;}
L196fd0b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,64)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,44);
M32(esp,88)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fd47;}
L196fd3a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L196fd4f;
L196fd47:;
M32(esp,24)=0xffffffffu;
L196fd4f:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fd68;}
L196fd5b:;
eax=M32(esp,64);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196fd6b;
L196fd68:;
eax=eax|0xffffffffu;
L196fd6b:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L196fdb9;}
L196fd76:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196fdab;}
L196fd7e:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196fd8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,104);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196fe40;}
L196fd9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe40;}
L196fda6:;
goto L1972b9b;
L196fdab:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196fdb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L196fdc6;
L196fdb9:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x196fdc6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L196fdc6:;
ecx=M32(esp,88);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196fdda;}
L196fdd2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b9b;}
L196fdda:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe0a;}
L196fde2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe0a;}
L196fde6:;
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
esp-=4;M32(esp,0)=eax;
CP(0x196fe03)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,76);
esp=esp+0xcu;
L196fe0a:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196fe26;}
L196fe12:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
edx=eax;
CP(0x196fe21)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196fe3c;
L196fe26:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196fe39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196fe3c:;
ecx=M32(esp,88);
L196fe40:;
edx=M32(esp,36);
eax=ecx;
eax=eax-M32(esp,64);
ecx=ecx-M32(esp,64);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,68);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196fe91;}
L196fe76:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L196fe83:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196fe83;}
L196fe91:;
M32(esi,8)=ecx;
edx=(esi+24);
L196fe97:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196feab;}
L196fe9b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L196ffa5;
L196feab:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196fece;}
L196feb7:;

L196fec0:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fec0;}
L196fece:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,36)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972b80;}
L196fee5:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,19)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972bc0;}
L196ff00:;
eax=M32(esp,44);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196ff37;}
L196ff1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196ff37;}
L196ff2a:;
ecx=M32(esp,20);
edx=eax;
CP(0x196ff35)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196ff47;
L196ff37:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196ff44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196ff47:;
ecx=M32(esp,32);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ff5b;}
L196ff53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b9b;}
L196ff5b:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196ffa1;}
L196ff7d:;
edx=0;
esi=edi;
L196ff81:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L196ff81;}
L196ff9d:;
esi=M32(esp,72);
L196ffa1:;
ecx=M32(esp,36);
L196ffa5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,68);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1970198;}
L196ffc2:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=eax;
ecx=eax;
M32(esp,32)=eax;
L196ffd7:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,56)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197002e;}
L196ffe6:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+352);
M32(esp,364)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,356)=v_lo64(x0);
SG(edi);CP(0x1970018)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,60);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,32);
MV(eax,0)=x0;
L197002e:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,32)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196ffd7;}
L197003c:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972bb7;}
L1970050:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,52)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,64)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197008a;}
L197007d:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1970092;
L197008a:;
M32(esp,24)=0xffffffffu;
L1970092:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19700a5;}
L197009c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19700a8;
L19700a5:;
eax=eax|0xffffffffu;
L19700a8:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19700f5;}
L19700b3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19700e1;}
L19700bb:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19700c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970170;}
L19700d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970170;}
L19700dc:;
goto L1972ba9;
L19700e1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19700ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1970108;
L19700f5:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970102)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1970108:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970114;}
L197010c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ba9;}
L1970114:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970140;}
L197011c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970140;}
L1970120:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,68);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1970139)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
L1970140:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197015a;}
L1970148:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1970155)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1970170;
L197015a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197016d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1970170:;
ecx=M32(esp,64);
eax=edi;
eax=eax-M32(esp,36);
edi=edi-M32(esp,36);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L1970198:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,56)=edx;
ecx=(edx-0x1u);
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970221;}
L19701b2:;
edi=M32(esp,40);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19701c0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970211;}
L19701c6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,288)=eax;
eax=M32(edi,8);
M32(esp,296)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,292)=ecx;
ecx=M32(esp,20);
M32(esp,300)=eax;
eax=(esp+288);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1970203)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L1970211:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19701c0;}
L197021d:;
edx=M32(esp,56);
L1970221:;
ecx=M32(esp,40);
L1970225:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970243;}
L197022d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
CP(0x1970240)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1970243:;
ecx=M32(esp,20);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x1970256)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1970d37;
L197025d:;
eax=M32(esp,132);
edx=(ecx-0x1u);
ecx=M32(esp,128);
M32(esp,80)=eax;
M32(esp,64)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19703c3;}
L197027f:;
switch(edx){case 0:goto L197036c;case 1:goto L19702ef;case 2:goto L1970286;case 3:goto L1970389;case 4:goto L1970348;case 5:goto L1970bab;case 6:goto L1970b19;case 7:goto L1970abe;case 8:goto L1970bc5;case 9:goto L1970b8f;case 10:goto L1971599;case 11:goto L1971509;case 12:goto L1971490;case 13:goto L19715b5;case 14:goto L1971585;case 15:goto L19716a1;case 16:goto L1971680;case 17:goto L1971660;case 18:goto L1971650;case 19:goto L1971680;case 20:goto L197208d;case 21:goto L1971ff6;case 22:goto L1971f8d;case 23:goto L19720ad;case 24:goto L1972069;case 25:goto L19728dc;case 26:goto L1972843;case 27:goto L19727e8;case 28:goto L19728ed;case 29:goto L19728b4;default:BADJMP(0x197027f,edx);}
L1970286:;
M64(esp,180)=v_lo64(x1);
ecx=M32(esp,184);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,180);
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
L19702d3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19703fb;
L19702ef:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,136);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,72);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L19702d3;
L1970348:;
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
goto L19703fb;
L197036c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,64);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19703ff;
L1970389:;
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
goto L19703fb;
L19703c3:;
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
L19703fb:;
eax=M32(esp,64);
L19703ff:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970411;}
L1970405:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970cea;}
L1970411:;
ecx=esi;
CP(0x1970418)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970a8b;}
L1970424:;
x0=(V){0,0,0,0};
M32(esp,696)=eax;
edx=(esp+592);
MV(esp,592)=x0;
ecx=esi;
MV(esp,608)=x0;
MV(esp,624)=x0;
MV(esp,640)=x0;
MV(esp,656)=x0;
MV(esp,672)=x0;
M64(esp,688)=v_lo64(x0);
CP(0x1970475)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+592);
eax=(esp+88);
M32(esp,88)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x197048e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,140),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19704b6;}
L197049d:;
x1=v_q(M64(esp,128));
ecx=(esp+592);
g_x1=x1;CP(0x19704b2)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19704b6:;
edx=(esp+88);
ecx=(esp+592);
CP(0x19704c6)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,88);
edi=edi-eax;
eax=(esp+128);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,40)=edi;
CP(0x19704e0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,92);
edx=eax;
esp=esp+0x4u;
M32(esp,28)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1970519;}
L19704f1:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,36)=edi;
eax=(esp+128);
M32(esp,88)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x197050c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,28)=ecx;
M32(esp,88)=ecx;
L1970519:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972c2d;}
L1970525:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972c2d;}
L1970531:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,80)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,48)=eax;
M32(esp,76)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19706f1;}
L1970553:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c24;}
L1970565:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,64)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,44);
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19705a1;}
L1970594:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19705a9;
L19705a1:;
M32(esp,24)=0xffffffffu;
L19705a9:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19705c2;}
L19705b5:;
eax=M32(esp,64);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19705c5;
L19705c2:;
eax=eax|0xffffffffu;
L19705c5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L1970613;}
L19705d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1970605;}
L19705d8:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19705e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197069a;}
L19705f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197069a;}
L1970600:;
goto L1972bff;
L1970605:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197060e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L1970620;
L1970613:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970620)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1970620:;
ecx=M32(esp,68);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970634;}
L197062c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972bff;}
L1970634:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970664;}
L197063c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970664;}
L1970640:;
eax=M32(esp,28);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x197065d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,76);
esp=esp+0xcu;
L1970664:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970680;}
L197066c:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
edx=eax;
CP(0x197067b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1970696;
L1970680:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1970693)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1970696:;
ecx=M32(esp,68);
L197069a:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,64);
ecx=ecx-M32(esp,64);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,28);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19706ee;}
L19706d0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L19706e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19706e0;}
L19706ee:;
M32(esi,8)=ecx;
L19706f1:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970709;}
L19706f9:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1970806;
L1970709:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197072d;}
L1970716:;

L1970720:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970720;}
L197072d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972be4;}
L1970744:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,36)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c24;}
L1970760:;
ecx=eax;
eax=M32(esp,44);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,84)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970797;}
L197077f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970797;}
L197078a:;
ecx=M32(esp,20);
edx=eax;
CP(0x1970795)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19707a7;
L1970797:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19707a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19707a7:;
ecx=M32(esp,84);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19707bb;}
L19707b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972bff;}
L19707bb:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,32);
edx=M32(esp,36);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1970802;}
L19707de:;
ecx=0;
esi=edx;
L19707e2:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19707e2;}
L19707fe:;
esi=M32(esp,72);
L1970802:;
ecx=M32(esp,24);
L1970806:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,28);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19709f9;}
L1970823:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=eax;
ecx=eax;
M32(esp,84)=eax;
L1970838:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,56)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197088f;}
L1970847:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+368);
M32(esp,380)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,372)=v_lo64(x0);
SG(edi);CP(0x1970879)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,60);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,84);
MV(eax,0)=x0;
L197088f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,84)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970838;}
L197089d:;
{u32 a=M32(esp,28),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972c1b;}
L19708b1:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,36)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,52)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,32)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19708eb;}
L19708de:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19708f3;
L19708eb:;
M32(esp,24)=0xffffffffu;
L19708f3:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970906;}
L19708fd:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1970909;
L1970906:;
eax=eax|0xffffffffu;
L1970909:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L1970956;}
L1970914:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1970942;}
L197091c:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1970926)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19709d1;}
L1970935:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709d1;}
L197093d:;
goto L1972c0d;
L1970942:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197094b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1970969;
L1970956:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970963)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1970969:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970975;}
L197096d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972c0d;}
L1970975:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709a1;}
L197097d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709a1;}
L1970981:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x197099a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,64);
esp=esp+0xcu;
L19709a1:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19709bb;}
L19709a9:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x19709b6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19709d1;
L19709bb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19709ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19709d1:;
ecx=M32(esp,32);
eax=edi;
eax=eax-M32(esp,52);
edi=edi-M32(esp,52);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19709f9:;
ecx=M32(esp,80);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,80)=edx;
ecx=(edx-0x1u);
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970a82;}
L1970a13:;
edi=M32(esp,76);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1970a21:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970a72;}
L1970a27:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,304)=eax;
eax=M32(edi,8);
M32(esp,312)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,308)=ecx;
ecx=M32(esp,20);
M32(esp,316)=eax;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1970a64)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,88);
esp=esp+0x4u;
MV(eax,0)=x0;
L1970a72:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1970a21;}
L1970a7e:;
edx=M32(esp,80);
L1970a82:;
ecx=M32(esp,76);
goto L1970225;
L1970a8b:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,24)=ecx;
M32(esp,76)=edx;
M32(esp,384)=ecx;
M32(esp,388)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1970bc5;}
L1970ab7:;
switch(eax){case 0:goto L1970bab;case 1:goto L1970b19;case 2:goto L1970abe;case 3:goto L1970bc5;case 4:goto L1970b8f;case 5:goto L1971599;case 6:goto L1971509;case 7:goto L1971490;case 8:goto L19715b5;case 9:goto L1971585;case 10:goto L19716a1;case 11:goto L1971680;case 12:goto L1971660;case 13:goto L1971650;case 14:goto L1971680;case 15:goto L197208d;case 16:goto L1971ff6;case 17:goto L1971f8d;case 18:goto L19720ad;case 19:goto L1972069;case 20:goto L19728dc;case 21:goto L1972843;case 22:goto L19727e8;case 23:goto L19728ed;case 24:goto L19728b4;default:BADJMP(0x1970ab7,eax);}
L1970abe:;
x0=v_q(M64(esp,384));
M64(esp,188)=v_lo64(x0);
ecx=M32(esp,192);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,188);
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
goto L1970be6;
L1970b19:;
M32(esp,172)=0x0u;
eax=edx;
M32(esp,172)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970b43;}
L1970b39:;
M32(esp,24)=0x0u;
goto L1970b47;
L1970b43:;
M32(esp,76)=edx;
L1970b47:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(esp,76);}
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
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L1970be4;
L1970b8f:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,80);
goto L1970bf1;
L1970bab:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L1970bfd;
L1970bc5:;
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
L1970be4:;
edx=edx^eax;
L1970be6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1970bf1:;
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L1970bfd:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970c94;}
L1970c05:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970c2f;}
L1970c16:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970c16;}
L1970c2f:;
eax=M32(esp,36);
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
edx=M32(esp,36);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970c7d;}
L1970c63:;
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
L1970c7d:;
M32(edi,12)=0x0u;
ecx=M32(esp,132);
eax=M32(esp,128);
goto L1970cee;
L1970c94:;
ecx=M32(edi,28);
edx=M32(esp,36);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970cc1;}
L1970ca2:;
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
L1970cc1:;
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
ecx=M32(esp,132);
eax=M32(esp,128);
goto L1970cee;
L1970cea:;
ecx=M32(esp,80);
L1970cee:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,136);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,140);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,140),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970d3a;}
L1970d18:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970d3a;}
L1970d1e:;
eax=M32(esp,128);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970d3a;}
L1970d2b:;
ecx=M32(esp,20);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1970d37)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1970d37:;
esp=esp+0x4u;
L1970d3a:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,60);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970da2;}
L1970d5d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970da2;}
L1970d63:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970da2;}
L1970d6b:;
edx=esi;
esi=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1970d79)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1970da6;
L1970d7e:;
eax=M32(esp,60);
edx=ecx;
esi=M32(esp,20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1970d9d)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1970da6;
L1970da2:;
esi=M32(esp,20);
L1970da6:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970dcb;}
L1970db4:;
edx=(eax-0x10u);
L1970db7:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970db7;}
L1970dcb:;
eax=(ecx-0x10u);
M32(esi,12)=eax;
goto L1970dd5;
L1970dd5:;
eax=M32(ebp,8);
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972ad0;}
L1970de2:;
edx=(esi+20);
M32(esp,72)=edx;

L1970df0:;
ecx=M32(edx,0);
eax=M32(eax,4);
ecx=ecx^edx;
M32(esp,56)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970e0f;}
L1970e03:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1970e0c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1970e0f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970e28;}
L1970e16:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1970e28:;
ecx=esi;
CP(0x1970e2f)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
ecx=M32(esp,20);
M32(esp,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
esi=M32(edx,0);
esi=esi^edx;
M8(esp,19)=(u8)eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970e56;}
L1970e4d:;
CP(0x1970e52)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1970e76;
L1970e56:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x1970e67)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1970e76:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972dff;}
L1970e7e:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
ecx=M32(esp,72);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
esi=M32(esp,56);
ecx=(edx+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x7u;
M8(edx,1)=(u8)eax;
eax=M32(esp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edx,0)=(u8)eax;
eax=M32(esp,80);
M32(edx,12)=eax;
eax=(edx+16);
esi=esi-eax;
M32(ecx,0)=ecx;
ecx=M32(esp,20);
M32(eax,0)=esi;
eax=(edi+24);
M32(edx,3)=0x140001u;
eax=eax+edx;
M32(edx,24)=eax;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=M32(ebp,8);
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,12);
esi=M32(edx,0);
eax=eax+0xffffffe0u;
edx=esi;
M32(esp,76)=esi;
M32(esp,48)=eax;
ecx=(edx+1);

L1970f00:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1970f00;}
L1970f07:;
edx=edx-ecx;
edi=0;
M32(esp,28)=edx;
ecx=esi;
M32(esp,52)=ecx;
eax=edx;
M32(esp,36)=eax;
esi=edx;
M32(esp,24)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970fa8;}
L1970f2a:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,52);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,60)=edx;
edx=edi;
L1970f41:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,276)=v_lo64(x0);
edi=edi+M32(esp,276);
edx=edx+M32(esp,280);
edi=edi^esi;
edi=edi-ecx;
M32(esp,284)=eax;
ecx=edi;
edx=edx^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,52);
eax=edx;
esi=esi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
esi=esi-eax;
M32(esp,52)=ecx;
eax=M32(esp,36);
eax=eax-0xcu;
{u32 t=(esp+60);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1970f41;}
L1970fa0:;
edx=M32(esp,28);
M32(esp,24)=esi;
L1970fa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970fda;}
L1970fac:;

L1970fb0:;
ecx=M8(ecx+eax-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,36);
esi=esi^ecx;
ecx=M32(esp,52);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1970fb0;}
L1970fd6:;
M32(esp,24)=esi;
L1970fda:;
ecx=M32(esp,72);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,44)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971067;}
L1970ff5:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197105c;}
L1971001:;
esi=M32(esp,28);
edx=(edi+20);
ecx=M32(esp,76);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1971022;}
L1971011:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197102b;}
L1971017:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971011;}
L1971022:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L197102b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L1971031:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971036:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L197103e:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971043:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L197104b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971050:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971058:;
edx=M32(esp,28);
L197105c:;
edi=M32(edi,8);
M32(esp,44)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970ff5;}
L1971067:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972df6;}
L1971073:;
esi=M32(esp,20);
edi=(edx+21);
ecx=M32(esi,20);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,19)=(u8)eax;
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,80)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19710de;}
L1971097:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19710de;}
L19710a2:;
ecx=esi;
CP(0x19710a9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1971101;
L19710ad:;
ecx=M32(esp,72);
esi=M32(esp,44);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19712ce;}
L19710d3:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19712ce;
L19710de:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
esp-=4;M32(esp,0)=edi;
edx=(ecx+312);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19710f2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1971101:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971111;}
L1971109:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cee;}
L1971111:;
ecx=M32(esp,80);
eax=M8(esp,19);
edx=M32(esp,28);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,76);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^M32(esp,32);
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x197116f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=M32(esp,72);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,24);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19712ce;}
L19711a7:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19712ce;}
L19711b2:;
eax=eax+eax;
M32(esp,36)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972df6;}
L19711c3:;
ecx=(eax*4);
eax=M32(esp,72);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971202;}
L19711e4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971202;}
L19711ef:;
ecx=M32(esp,20);
edx=eax;
CP(0x19711fa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L1971218;
L1971202:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197120f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L1971218:;
eax=M32(esp,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971228;}
L1971220:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cee;}
L1971228:;
ecx=M32(esp,80);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,72);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=edx;
if(((i32)fa<=(i32)fb)){goto L1971255;}
L1971248:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L1971255:;
eax=M32(edx,0);
ecx=0;
M32(esp,60)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19712ac;}
L1971261:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197129d;}
L197126b:;

L1971270:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,36);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971270;}
L1971295:;
ecx=M32(esp,60);
edx=M32(esp,76);
L197129d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,60)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1971261;}
L19712a8:;
esi=M32(esp,44);
L19712ac:;
edx=M32(edx,8);
ecx=M32(esp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19712be)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,84);
esp=esp+0x8u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L19712ce:;
ecx=M32(esp,20);
edx=0x5u;
edi=M32(esp,48);
M32(esp,104)=esi;
x2=v_q(M64(esp,104));
eax=M32(ecx,12);
eax=eax-0x10u;
M32(esp,116)=edx;
M32(esp,56)=eax;
eax=0;
L19712f5:;
M32(esp,60)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1972ddb;}
L1971302:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19717a7;}
L197130e:;
ecx=M32(edi,0);
eax=edx;
M32(esp,40)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197169c;}
L197131f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1971387;}
L1971324:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L197147d;}
L197132d:;
edx=M32(esp,44);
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
L197134f:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971368;}
L197135f:;
eax=M32(esp,44);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197137e;}
L1971368:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971376;}
L197136f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L197134f;
L1971376:;
M32(esp,28)=0x29b20e0u;
L197137e:;
edi=M32(esp,28);
goto L19716a1;
L1971387:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1971479;}
L19713a1:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19713c3;}
L19713a9:;
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+edx;
M32(esp,28)=eax;
edi=eax;
goto L19716a1;
L19713c3:;
eax=M32(ecx,24);
M32(esp,80)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971376;}
L19713d6:;
M64(esp,196)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,200);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,196);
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
edi=edi+M32(esp,80);
ecx=ecx+edi;
L1971444:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,28)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971467;}
L1971454:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197137e;}
L1971467:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971376;}
L1971472:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971444;
L1971479:;
edx=M32(esp,116);
L197147d:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19715f3;}
L1971489:;
switch(eax){case 0:goto L1971599;case 1:goto L1971509;case 2:goto L1971490;case 3:goto L19715b5;case 4:goto L1971585;case 5:goto L19716a1;case 6:goto L1971680;case 7:goto L1971660;case 8:goto L1971650;case 9:goto L1971680;case 10:goto L197208d;case 11:goto L1971ff6;case 12:goto L1971f8d;case 13:goto L19720ad;case 14:goto L1972069;case 15:goto L19728dc;case 16:goto L1972843;case 17:goto L19727e8;case 18:goto L19728ed;case 19:goto L19728b4;default:BADJMP(0x1971489,eax);}
L1971490:;
M64(esp,204)=v_lo64(x2);
ecx=M32(esp,208);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,204);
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
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,28)=ecx;
edi=ecx;
goto L197162f;
L1971509:;
edi=M32(esp,108);
eax=0;
{u32 a=M32(esp,44),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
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
M32(esp,28)=ecx;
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
goto L197162f;
L1971585:;
edx=M32(esp,44);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L197161c;
L1971599:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1971637;
L19715b5:;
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
goto L197162f;
L19715f3:;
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
L197161c:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L197162f:;
esi=M32(esp,44);
edx=M32(esp,116);
L1971637:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197168b;}
L1971644:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1971680;}
L1971649:;
switch(eax){case 0:goto L19716a1;case 1:goto L1971680;case 2:goto L1971660;case 3:goto L1971650;case 4:goto L1971680;case 5:goto L197208d;case 6:goto L1971ff6;case 7:goto L1971f8d;case 8:goto L19720ad;case 9:goto L1972069;case 10:goto L19728dc;case 11:goto L1972843;case 12:goto L19727e8;case 13:goto L19728ed;case 14:goto L19728b4;default:BADJMP(0x1971649,eax);}
L1971650:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19716a1;}
L197165e:;
goto L197168b;
L1971660:;
edx=(esp+104);
CP(0x1971669)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,104);
x2=v_q(M64(esp,104));
edx=M32(esp,116);
eax=(u8)eax;
M32(esp,44)=esi;
goto L1971687;
L1971680:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1971687:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19716a1;}
L197168b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197169c;}
L1971695:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L1971637;
L197169c:;
edi=0x29b20e0u;
L19716a1:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L197175f;}
L19716af:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,76)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197175f;}
L19716c1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(esp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197175f;}
L19716d1:;
ecx=M32(esp,72);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,80)=esi;
esi=M32(esp,76);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,92)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,80);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L1971725:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971736;}
L1971731:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971749;}
L1971736:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971744;}
L197173d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971725;
L1971744:;
ecx=0x29b20e0u;
L1971749:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197187a;}
L1971753:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971848;}
L197175b:;
esi=M32(esp,40);
L197175f:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972dc2;}
L1971769:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972a4c;}
L1971779:;
ecx=M32(esp,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972da7;}
L1971785:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971892;}
L197178e:;
x1=v_q(M64(esp,104));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1972c9b;}
L19717a2:;
goto L19718bb;
L19717a7:;
edx=M32(esp,72);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19717cb;}
L19717b2:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19717c4;}
L19717b7:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19717d4;
L19717c4:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19717d0;
L19717cb:;
eax=M32(edi,0);
eax=eax+0x10u;
L19717d0:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19717d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971839;}
L19717d8:;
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
M32(esp,24)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L1971810:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971821;}
L197181c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197182f;}
L1971821:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971835;}
L1971828:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971810;
L197182f:;
edi=M32(esp,48);
goto L197183e;
L1971835:;
edi=M32(esp,48);
L1971839:;
ecx=0x29b20e0u;
L197183e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972dcb;}
L1971848:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972a90;}
L1971852:;
x0=MV(ecx,0);
eax=M32(esp,60);
edi=(esp+464);
esi=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,116);
MV(esp,464)=x0;
M32(esp,48)=edi;
goto L19712f5;
L197187a:;
esi=M32(esp,40);
eax=M32(esp,76);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L197175f;
L1971892:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19718ac;}
L1971897:;
ecx=(esp+104);
CP(0x19718a0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1972cfc;}
L19718a8:;
ecx=M32(esp,116);
L19718ac:;
x1=v_q(M64(esp,104));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971f6a;}
L19718bb:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1971f6a;}
L19718d5:;
x0=(V){0,0,0,0};
M32(esp,808)=0x0u;
edx=(esp+704);
MV(esp,704)=x0;
ecx=esi;
MV(esp,720)=x0;
MV(esp,736)=x0;
MV(esp,752)=x0;
MV(esp,768)=x0;
MV(esp,784)=x0;
M64(esp,800)=v_lo64(x0);
CP(0x197192a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+704);
eax=(esp+68);
M32(esp,68)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1971943)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971965;}
L197194f:;
x1=v_q(M64(esp,104));
ecx=(esp+704);
g_x1=x1;CP(0x1971961)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+68),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1971965:;
edx=(esp+68);
ecx=(esp+704);
CP(0x1971975)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,68);
edi=edi-eax;
eax=(esp+104);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x1971988)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,72);
edx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19719ba;}
L1971999:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
M32(esp,72)=edx;
CP(0x19719ad)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
M32(esp,68)=ecx;
L19719ba:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d44;}
L19719c6:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d44;}
L19719d2:;
eax=M32(esi,8);
edx=(esi+24);
M32(esp,48)=eax;
eax=M8(esi,6);
M32(esp,124)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,92)=edx;
M32(esp,32)=eax;
eax=M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1971ba4;}
L19719fc:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d20;}
L1971a0e:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=eax;
eax=M32(esp,72);
M32(esp,44)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971a4a;}
L1971a3d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1971a52;
L1971a4a:;
M32(esp,24)=0xffffffffu;
L1971a52:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971a6b;}
L1971a5e:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1971a6e;
L1971a6b:;
eax=eax|0xffffffffu;
L1971a6e:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1971ac4;}
L1971a79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1971ab0;}
L1971a81:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,60);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971b49;}
L1971aa3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971aab:;
goto L1971b49;
L1971ab0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971ab9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L1971ad7;
L1971ac4:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1971ad1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L1971ad7:;
ecx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971ae7;}
L1971adf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971ae7:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971b15;}
L1971aef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971b15;}
L1971af3:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1971b0e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1971b15:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971b2f;}
L1971b1d:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1971b2a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1971b45;
L1971b2f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1971b42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1971b45:;
ecx=M32(esp,44);
L1971b49:;
edx=M32(esp,76);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,52);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1971b9e;}
L1971b7f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1971b90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1971b90;}
L1971b9e:;
M32(esi,8)=ecx;
edx=(esi+24);
L1971ba4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971bb8;}
L1971ba8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L1971cb3;
L1971bb8:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1971bd2;}
L1971bc5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971bc5;}
L1971bd2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,84)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d29;}
L1971be9:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,19)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d20;}
L1971c04:;
eax=M32(esp,72);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971c3b;}
L1971c23:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971c3b;}
L1971c2e:;
ecx=M32(esp,20);
edx=eax;
CP(0x1971c39)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1971c4b;
L1971c3b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971c48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1971c4b:;
ecx=M32(esp,60);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971c5f;}
L1971c57:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971c5f:;
edx=M32(esp,80);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(esp,76);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1971caf;}
L1971c81:;
esi=M32(esp,92);
edx=0;
ecx=edi;

L1971c90:;
eax=(edx+esi);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1971c90;}
L1971cab:;
esi=M32(esp,40);
L1971caf:;
ecx=M32(esp,84);
L1971cb3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1971ea6;}
L1971cd0:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(esi+20);
edi=eax;
M32(esp,92)=ecx;
M32(esp,60)=ecx;
L1971ce5:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,80)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971d3c;}
L1971cf4:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+400);
M32(esp,412)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,404)=v_lo64(x0);
SG(edi);CP(0x1971d26)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,84);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L1971d3c:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,60)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1971ce5;}
L1971d4a:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972d17;}
L1971d5e:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,36)=eax;
eax=M32(esp,72);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,28)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,76)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971d98;}
L1971d8b:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1971da0;
L1971d98:;
M32(esp,24)=0xffffffffu;
L1971da0:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971db3;}
L1971daa:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1971db6;
L1971db3:;
eax=eax|0xffffffffu;
L1971db6:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1971e03;}
L1971dc1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1971def;}
L1971dc9:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971dd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971e7e;}
L1971de2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cc4;}
L1971dea:;
goto L1971e7e;
L1971def:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971df8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1971e16;
L1971e03:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1971e10)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1971e16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971e22;}
L1971e1a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cc4;}
L1971e22:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971e4e;}
L1971e2a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971e4e;}
L1971e2e:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1971e47)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1971e4e:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971e68;}
L1971e56:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1971e63)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1971e7e;
L1971e68:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1971e7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1971e7e:;
ecx=M32(esp,76);
eax=edi;
eax=eax-M32(esp,28);
edi=edi-M32(esp,28);
edx=M32(esp,24);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1971ea6:;
ecx=M32(esp,124);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,124)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971f31;}
L1971ec0:;
edi=M32(esp,32);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1971ed0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971f21;}
L1971ed6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,320)=eax;
eax=M32(edi,8);
M32(esp,328)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,324)=ecx;
ecx=M32(esp,20);
M32(esp,332)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1971f13)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,64);
esp=esp+0x4u;
MV(eax,0)=x0;
L1971f21:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1971ed0;}
L1971f2d:;
edx=M32(esp,124);
L1971f31:;
ecx=M32(esp,32);
L1971f35:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971f53;}
L1971f3d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
CP(0x1971f50)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1971f53:;
ecx=M32(esp,20);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x1971f63)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1972a49;
L1971f6a:;
eax=M32(esp,108);
edx=(ecx-0x1u);
ecx=M32(esp,104);
M32(esp,96)=eax;
M32(esp,48)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19720e7;}
L1971f86:;
switch(edx){case 0:goto L197208d;case 1:goto L1971ff6;case 2:goto L1971f8d;case 3:goto L19720ad;case 4:goto L1972069;case 5:goto L19728dc;case 6:goto L1972843;case 7:goto L19727e8;case 8:goto L19728ed;case 9:goto L19728b4;default:BADJMP(0x1971f86,edx);}
L1971f8d:;
M64(esp,212)=v_lo64(x1);
ecx=M32(esp,216);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,212);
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
edi=edi+M32(eax,0);
edi=edi+eax;
goto L197211f;
L1971ff6:;
esi=0;
edx=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=ecx;}
ecx=M32(esp,112);
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x4f9ffb7u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
eax=eax*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L197211f;
L1972069:;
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
goto L197211f;
L197208d:;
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
goto L1972123;
L19720ad:;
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
goto L197211f;
L19720e7:;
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
L197211f:;
eax=M32(esp,48);
L1972123:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972135;}
L1972129:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972a08;}
L1972135:;
ecx=esi;
CP(0x197213c)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19727b2;}
L1972148:;
x0=(V){0,0,0,0};
M32(esp,920)=eax;
edx=(esp+816);
MV(esp,816)=x0;
ecx=esi;
MV(esp,832)=x0;
MV(esp,848)=x0;
MV(esp,864)=x0;
MV(esp,880)=x0;
MV(esp,896)=x0;
M64(esp,912)=v_lo64(x0);
CP(0x1972199)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+816);
eax=(esp+64);
M32(esp,64)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19721b2)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19721d4;}
L19721be:;
x1=v_q(M64(esp,104));
ecx=(esp+816);
g_x1=x1;CP(0x19721d0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+64),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19721d4:;
edx=(esp+64);
ecx=(esp+816);
CP(0x19721e4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,64);
edi=edi-eax;
eax=(esp+104);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,28)=edi;
CP(0x19721fb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,68);
edx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1972231;}
L197220c:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,24)=edi;
eax=(esp+104);
M32(esp,64)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1972224)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
M32(esp,64)=ecx;
L1972231:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d8c;}
L197223d:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d8c;}
L1972249:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,96)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,44)=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1972411;}
L197226b:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d68;}
L197227d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=eax;
eax=M32(esp,72);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19722b9;}
L19722ac:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,32)=eax;
goto L19722c1;
L19722b9:;
M32(esp,32)=0xffffffffu;
L19722c1:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19722da;}
L19722cd:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19722dd;
L19722da:;
eax=eax|0xffffffffu;
L19722dd:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1972333;}
L19722e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197231f;}
L19722f0:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19722fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
edx=eax;
esp=esp+0x10u;
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19723b8;}
L1972312:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L197231a:;
goto L19723b8;
L197231f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1972328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,32)=edx;
goto L1972346;
L1972333:;
edx=M32(esp,32);
ecx=M32(esp,20);
CP(0x1972340)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,32)=eax;
L1972346:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972356;}
L197234e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L1972356:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972384;}
L197235e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972384;}
L1972362:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x197237d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1972384:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197239e;}
L197238c:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1972399)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19723b4;
L197239e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19723b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19723b4:;
ecx=M32(esp,48);
L19723b8:;
edx=M32(esp,76);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,32);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,52);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197240e;}
L19723ee:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1972400:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1972400;}
L197240e:;
M32(esi,8)=ecx;
L1972411:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972429;}
L1972419:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1972526;
L1972429:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197244d;}
L1972436:;

L1972440:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1972440;}
L197244d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d71;}
L1972464:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,24)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d68;}
L1972480:;
ecx=eax;
eax=M32(esp,72);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,124)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19724b7;}
L197249f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19724b7;}
L19724aa:;
ecx=M32(esp,20);
edx=eax;
CP(0x19724b5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19724c7;
L19724b7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19724c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19724c7:;
ecx=M32(esp,60);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19724db;}
L19724d3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L19724db:;
edx=M32(esp,124);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,76);
edx=M32(esp,24);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1972522;}
L19724fe:;
ecx=0;
esi=edx;
L1972502:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1972502;}
L197251e:;
esi=M32(esp,40);
L1972522:;
ecx=M32(esp,84);
L1972526:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197271c;}
L1972543:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(esi+20);
edi=eax;
M32(esp,80)=ecx;
M32(esp,60)=ecx;
L1972558:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,124)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19725b2;}
L1972567:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+416);
M32(esp,428)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,420)=v_lo64(x0);
SG(edi);CP(0x1972599)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,128);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L19725b2:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,60)=ecx;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972558;}
L19725c0:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972d5f;}
L19725d4:;
eax=M32(edx,0);
edi=M32(esp,80);
eax=eax+edx;
edx=M32(esp,44);
M32(esp,24)=eax;
eax=M32(esp,72);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,76)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197260e;}
L1972601:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,32)=eax;
goto L1972616;
L197260e:;
M32(esp,32)=0xffffffffu;
L1972616:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1972629;}
L1972620:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L197262c;
L1972629:;
eax=eax|0xffffffffu;
L197262c:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1972679;}
L1972637:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1972665;}
L197263f:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1972649)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19726f4;}
L1972658:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ce0;}
L1972660:;
goto L19726f4;
L1972665:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197266e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,32)=ecx;
goto L197268c;
L1972679:;
edx=M32(esp,32);
ecx=M32(esp,20);
CP(0x1972686)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,32)=eax;
L197268c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972698;}
L1972690:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ce0;}
L1972698:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19726c4;}
L19726a0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19726c4;}
L19726a4:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19726bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
L19726c4:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19726de;}
L19726cc:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x19726d9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19726f4;
L19726de:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19726f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19726f4:;
ecx=M32(esp,76);
eax=edi;
eax=eax-M32(esp,36);
edi=edi-M32(esp,36);
edx=M32(esp,32);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L197271c:;
ecx=M32(esp,96);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,96)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19727a9;}
L197273a:;
edi=M32(esp,92);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1972748:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972799;}
L197274e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,336)=eax;
eax=M32(edi,8);
M32(esp,344)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,340)=ecx;
ecx=M32(esp,20);
M32(esp,348)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x197278b)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,64);
esp=esp+0x4u;
MV(eax,0)=x0;
L1972799:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1972748;}
L19727a5:;
edx=M32(esp,96);
L19727a9:;
ecx=M32(esp,92);
goto L1971f35;
L19727b2:;
eax=M32(edi,24);
ecx=M32(edi,16);
edx=M32(edi,20);
M32(esp,32)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,36)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,432)=ecx;
M32(esp,436)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19728ed;}
L19727e1:;
switch(eax){case 0:goto L19728dc;case 1:goto L1972843;case 2:goto L19727e8;case 3:goto L19728ed;case 4:goto L19728b4;default:BADJMP(0x19727e1,eax);}
L19727e8:;
x0=v_q(M64(esp,432));
M64(esp,168)=v_lo64(x0);
ecx=M32(esp,172);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,168);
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
goto L197290e;
L1972843:;
M32(esp,100)=0x0u;
eax=edx;
M32(esp,100)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972865;}
L197285d:;
M32(esp,36)=0x0u;
L1972865:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,32);
if((fa!=fb)){ecx=edx;}
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(esp,32)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x127409fu;
eax=M32(esp,32);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,32);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
eax=M32(esp,36);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,36);
eax=eax*0x466f45du;
goto L197290c;
L19728b4:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,96)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,96);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L1972925;
L19728dc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,36);
goto L197291b;
L19728ed:;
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
L197290c:;
edx=edx^eax;
L197290e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L197291b:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L1972925:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19729b8;}
L197292d:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972959;}
L197293e:;

L1972940:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972940;}
L1972959:;
eax=M32(esp,24);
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
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19729a7;}
L197298d:;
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
L19729a7:;
M32(edi,12)=0x0u;
ecx=M32(esp,108);
eax=M32(esp,104);
goto L1972a0c;
L19729b8:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19729e5;}
L19729c6:;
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
L19729e5:;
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
goto L1972a0c;
L1972a08:;
ecx=M32(esp,96);
L1972a0c:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,112);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,116);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,116),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972a4c;}
L1972a2d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972a4c;}
L1972a33:;
eax=M32(esp,104);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972a4c;}
L1972a3d:;
ecx=M32(esp,20);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1972a49)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1972a49:;
esp=esp+0x4u;
L1972a4c:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,56);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972ab1;}
L1972a6f:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972ab1;}
L1972a75:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972ab1;}
L1972a7d:;
edx=esi;
esi=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1972a8b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1972ab5;
L1972a90:;
eax=M32(esp,56);
edx=ecx;
esi=M32(esp,20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1972aac)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1972ab5;
L1972ab1:;
esi=M32(esp,20);
L1972ab5:;
eax=M32(ebp,8);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
M32(ebp,8)=eax;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972ad0;}
L1972ac8:;
edx=(esi+20);
goto L1970df0;
L1972ad0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1972b26:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972b2f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1972b2f);
L1972b2f:;
M32(esp,56)=0x4404d0au;
eax=M32(esp,56);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b4a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b4a);
L1972b4a:;
M32(esp,56)=0x440cf76u;
eax=M32(esp,56);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b65)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b65);
L1972b65:;
M32(esp,56)=0x4415236u;
eax=M32(esp,56);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b80)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b80);
L1972b80:;
M32(esp,56)=0x3e73abcu;
eax=M32(esp,56);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b9b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b9b);
L1972b9b:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972ba9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972ba9);
L1972ba9:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972bb7)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972bb7);
L1972bb7:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972bc0)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972bc0);
L1972bc0:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972bc9)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972bc9);
L1972bc9:;
M32(esp,56)=0x3f0297eu;
eax=M32(esp,56);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972be4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972be4);
L1972be4:;
M32(esp,56)=0x3e73abcu;
eax=M32(esp,56);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972bff)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972bff);
L1972bff:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972c0d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972c0d);
L1972c0d:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972c1b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972c1b);
L1972c1b:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c24)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c24);
L1972c24:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c2d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c2d);
L1972c2d:;
M32(esp,80)=0x3f0297eu;
eax=M32(esp,80);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972c48)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972c48);
L1972c48:;
M32(esp,80)=0x3bbd82cu;
eax=M32(esp,80);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972c63)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972c63);
L1972c63:;
ecx=M32(esp,20);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x1972c76)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x1972c76);
L1972c9b:;
M32(esp,96)=0x440cf76u;
eax=M32(esp,96);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972cb6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972cb6);
L1972cb6:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cc4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cc4);
L1972cc4:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cd2)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cd2);
L1972cd2:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972ce0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972ce0);
L1972ce0:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cee);
L1972cee:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cfc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cfc);
L1972cfc:;
M32(esp,96)=0x4415236u;
eax=M32(esp,96);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d17)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d17);
L1972d17:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d20)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d20);
L1972d20:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d29)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d29);
L1972d29:;
M32(esp,96)=0x3e73abcu;
eax=M32(esp,96);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d44)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d44);
L1972d44:;
M32(esp,96)=0x3f0297eu;
eax=M32(esp,96);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d5f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d5f);
L1972d5f:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d68)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d68);
L1972d68:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d71)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d71);
L1972d71:;
M32(esp,96)=0x3e73abcu;
eax=M32(esp,96);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d8c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d8c);
L1972d8c:;
M32(esp,96)=0x3f0297eu;
eax=M32(esp,96);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972da7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972da7);
L1972da7:;
M32(esp,96)=0x4404d0au;
eax=M32(esp,96);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972dc2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972dc2);
L1972dc2:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972dcb)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1972dcb);
L1972dcb:;
ecx=M32(esp,20);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1972ddb)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x1972ddb);
L1972ddb:;
M32(esp,96)=0x3bbd82cu;
eax=M32(esp,96);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972df6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972df6);
L1972df6:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972dff)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972dff);
L1972dff:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972e0d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972e0d);
}

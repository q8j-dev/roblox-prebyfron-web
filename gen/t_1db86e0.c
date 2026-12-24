#include "web.h"
u32 f_bed890(u32,u32);
u32 f_1d8c690(u32,u32);
u32 f_1d8cbc0(u32,u32);
u32 f_1d8d1f0(u32,u32);
u32 f_1d8d630(u32,u32);
u32 f_1d918a0(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d92ef0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d97580(u32,u32);
u32 f_1d97650(u32,u32);
u32 f_1d9a6f0(u32,u32);
u32 f_1d9a7a0(u32,u32);
u32 f_1d9a8a0(u32,u32);
u32 f_1d9aaa0(u32,u32);
u32 f_1d9aad0(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1da3580(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dad580(u32,u32);
u32 f_1daddb0(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafd60(u32,u32);
u32 f_1daff80(u32,u32);
u32 f_1db0090(u32,u32);
u32 f_1db08b0(u32,u32);
u32 f_1db0930(u32,u32);
u32 f_1db0bc0(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1db2090(u32,u32);
u32 f_1db7d70(u32,u32);
u32 f_1db8ac0(u32,u32);
u32 f_1db91d0(u32,u32);
u32 f_1db98f0(u32,u32);
u32 f_1db9a10(u32,u32);
u32 f_1db9a70(u32,u32);
u32 f_1db9c30(u32,u32);
u32 f_1dba080(u32,u32);
u32 f_1dba750(u32,u32);
u32 f_1dba810(u32,u32);
u32 f_1dbada0(u32,u32);
u32 f_1dbb030(u32,u32);
u32 f_1dbb330(u32,u32);
u32 f_1dbb5c0(u32,u32);
u32 f_1dbb990(u32,u32);
u32 f_1dbbdb0(u32,u32);
u32 f_1dbc330(u32,u32);
u32 f_1dbc450(u32,u32);
u32 f_1dbc610(u32,u32);
u32 f_1dbc870(u32,u32);
u32 f_1dbcfd0(u32,u32);
u32 f_1dbd620(u32,u32);
u32 f_1dbe5b0(u32,u32);
u32 f_1dbe780(u32,u32);
u32 f_1dbe7e0(u32,u32);
u32 f_1dbf5b0(u32,u32);
u32 f_1dbf710(u32,u32);
u32 f_1dbfa20(u32,u32);
u32 f_1dbfb50(u32,u32);
u32 f_1ddf3a0(u32,u32);
u32 f_1def310(u32,u32);
u32 f_1df0020(u32,u32);
u32 f_1df01b0(u32,u32);
u32 f_1e01930(u32,u32);
u32 f_1e02260(u32,u32);
u32 f_1e02640(u32,u32);
u32 f_1e02740(u32,u32);
u32 f_1e037e0(u32,u32);
u32 f_1e096b0(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1db86e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db86e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,0);
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db8736;}
L1db86f7:;
eax=M32(eax,76);
eax=M32(eax+esi*4,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db8712;}
L1db8703:;
x2=v_d(M32(eax,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1db8710)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1db872a;
L1db8712:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db872a;}
L1db8717:;
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1db872a)g_esp=esp;eax=f_1d92ef0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1db872a:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db86f7;}
L1db8736:;
esp-=4;M32(esp,0)=0x100u;
eax=(edi+364);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1db8749)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,656)=0x0u;
M32(edi,660)=0x0u;
eax=0;
M8(edi,644)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1db8770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,0);
eax=(esi+364);
esp-=4;M32(esp,0)=eax;
CP(0x1db878c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,656)=0x0u;
M32(esi,660)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db87b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1db87b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db87cc)g_esp=esp;eax=f_1db7d70(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db87d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db87d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db8818;}
L1db87d9:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,656);
{u32 b=M32(esi,660),a=eax;u32 r=a|b;eax=r;fr=r;}
edx=(esi+656);
if(!((i32)fr==0)){goto L1db880e;}
L1db87f3:;
eax=M32(esi,156);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,32);
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db880a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db8813;}
L1db880e:;
eax=0x6u;
L1db8813:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1db8818:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1db8820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db8896;}
L1db8830:;
switch(ecx){case 0:goto L1db8837;case 1:goto L1db884a;case 2:goto L1db885d;case 3:goto L1db8870;case 4:goto L1db8883;default:BADJMP(0x1db8830,ecx);}
L1db8837:;
x0=v_d(M32(ebp,16));
M32(eax,672)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db884a:;
x0=v_d(M32(ebp,16));
M32(eax,676)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db885d:;
x0=v_d(M32(ebp,16));
M32(eax,668)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db8870:;
x0=v_d(M32(ebp,16));
M32(eax,680)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db8883:;
x0=v_d(M32(ebp,16));
M32(eax,684)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db8896:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db88c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db88c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db898d;}
L1db88d7:;
switch(eax){case 0:goto L1db88de;case 1:goto L1db88fe;case 2:goto L1db891a;case 3:goto L1db8936;case 4:goto L1db8952;default:BADJMP(0x1db88d7,eax);}
L1db88de:;
eax=M32(ebp,16);
ecx=M32(edx,672);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8985;}
L1db88f4:;
x0=v_d(M32(edx,672));
goto L1db896c;
L1db88fe:;
eax=M32(ebp,16);
ecx=M32(edx,676);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8985;}
L1db8910:;
x0=v_d(M32(edx,676));
goto L1db896c;
L1db891a:;
eax=M32(ebp,16);
ecx=M32(edx,668);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8985;}
L1db892c:;
x0=v_d(M32(edx,668));
goto L1db896c;
L1db8936:;
eax=M32(ebp,16);
ecx=M32(edx,680);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8985;}
L1db8948:;
x0=v_d(M32(edx,680));
goto L1db896c;
L1db8952:;
eax=M32(ebp,16);
ecx=M32(edx,684);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8985;}
L1db8964:;
x0=v_d(M32(edx,684));
L1db896c:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db8982)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1db8985:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1db898d:;
eax=0x1fu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db89b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db89b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db89c2;}
L1db89b9:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1db89c2:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ecx,664)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1db89e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db89e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db89f2;}
L1db89e9:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db89f2:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(ecx,688)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db8a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db8a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db8a22;}
L1db8a19:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1db8a22:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(edx,688);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8a5e;}
L1db8a39:;
{u32 a=M32(edx,688),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3767974u;
esp-=4;M32(esp,0)=esi;
esi=0x376797cu;
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1db8a5a)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L1db8a5e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db8a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8aba;}
L1db8a79:;
eax=M32(ebp,8);
edx=M32(ebp,24);
ecx=M32(eax,0);
eax=M32(ebp,16);
ecx=ecx+0x298u;
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8aba;}
L1db8a99:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
esp-=4;M32(esp,0)=esi;
esi=0x29607bcu;
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x1db8ab6)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L1db8aba:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1db8ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto L1db8af3;}
L1db8ad4:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8adf:;
eax=M32(eax,4);
M32(eax,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8af3:;
ecx=M32(ebp,16);
x3=v_d(M32(esi,380));
M32(esp,16)=x3[0];
eax=M32(ecx,4);
edx=M32(eax,0);
eax=M32(ecx,12);
M32(esp,20)=edx;
edi=M32(eax,0);
eax=M32(esi,372);
{u32 a=M32(esi,344),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db8b30;}
L1db8b20:;
M32(esi,344)=eax;
M32(esi,352)=0x0u;
L1db8b30:;
ebx=M32(ebp,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db8b56;}
L1db8b38:;
eax=edx;
eax=eax*ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1db8b49)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,28));
esp=esp+0xcu;
edx=M32(esp,20);
L1db8b56:;
eax=M32(esi,344);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db8e3d;}
L1db8b65:;
switch(eax){case 0:goto L1db8b6c;case 1:goto L1db8beb;case 2:goto L1db8c53;case 3:goto L1db8cba;case 4:goto L1db8d1d;case 5:goto L1db8daf;default:BADJMP(0x1db8b65,eax);}
L1db8b6c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8b74:;
x3=S_mulss(x3,v_d(M32(0x3990980u,0)));
eax=(edx*4);
M32(esp,20)=eax;
M32(esp,16)=x3[0];

L1db8b90:;
x0=v_d(M32(esi,352));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1db8ba0)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990980u,0));
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
x0=v_d(M32(esp,16));
x0=S_addss(x0,v_d(M32(esi,352)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1db8bd7;}
L1db8bcb:;
x0=S_subss(x0,x1);
M32(esi,352)=x0[0];
L1db8bd7:;
edi=edi+M32(esp,20);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8b90;}
L1db8be0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8beb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8bf3:;
x1=v_d(M32(0x398fe6cu,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1db8c00:;
x0=v_d(M32(esi,348));
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(esi,352)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1db8c41;}
L1db8c27:;
eax=M32(esi,348);
x0=S_subss(x0,x1);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,348)=eax;
M32(esi,352)=x0[0];
L1db8c41:;
edi=edi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8c00;}
L1db8c48:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8c53:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8c5b:;
x1=v_d(M32(0x398fe6cu,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1db8c70:;
x0=v_d(M32(esi,352));
x0=S_addss(x0,x0);
x0=S_subss(x0,x1);
M32(edi,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(esi,352)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1db8ca8;}
L1db8c9c:;
x0=S_subss(x0,x1);
M32(esi,352)=x0[0];
L1db8ca8:;
edi=edi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8c70;}
L1db8caf:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8cba:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8cc2:;
x2=v_d(M32(0x398fe6cu,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1db8cd0:;
x1=v_d(M32(esi,352));
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,x1);
M32(edi,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(esi,352)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esi,352)=x0[0];
if((!(da>=db))){goto L1db8d0b;}
L1db8cff:;
x0=S_subss(x0,x2);
M32(esi,352)=x0[0];
L1db8d0b:;
edi=edi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8cd0;}
L1db8d12:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8d1d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8d25:;
x5=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990f4cu,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1db8d40:;
eax=M32(esi,352);
M32(edi,0)=eax;
eax=M32(esi,348);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x2);
x2=S_addss(x2,v_d(M32(esi,352)));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esi,352)=x2[0];
if((da>db)){goto L1db8d77;}
L1db8d72:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1db8d9d;}
L1db8d77:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,348)=eax;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x3);
x0=x1;
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
M32(esi,352)=x0[0];
L1db8d9d:;
edi=edi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8d40;}
L1db8da4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8daf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8e3d;}
L1db8db7:;
x1=v_d(M32(0x398fe6cu,0));
eax=(edx*4);
x2=v_d(M32(0x398f734u,0));
M32(esp,20)=eax;
L1db8dd2:;
eax=M32(esi,356);
edx=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
eax=M32(esi,360);
M32(esi,356)=eax;
eax=M32(esi,364);
M32(esi,360)=eax;
eax=M32(esi,368);
ecx=eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
M32(esi,364)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx^edx;
M32(esi,368)=ecx;
ecx=ecx&0x7fffffffu;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x0);
x0=S_subss(x0,x1);
M32(edi,0)=x0[0];
edi=edi+M32(esp,20);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8dd2;}
L1db8e3d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1db8e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db8e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=M32(edi,128);
esi=esi+0x11080u;
M32(edi,348)=0x1u;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^M32(esi,0);
M32(esi,0)=eax;
eax=M32(esi,8);
M32(esi,4)=eax;
eax=M32(esi,12);
edx=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
M32(esi,8)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
edx=edx^ecx;
eax=edx*0x2220c267u;
ecx=edx;
M32(esi,12)=edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(edi,356)=edx;
esi=0;
M32(edi,360)=ecx;
M32(edi,364)=eax;
eax=ecx*0xa8215ec9u;
M32(edi,368)=eax;
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db8f1b;}
L1db8ede:;

L1db8ee0:;
eax=M32(eax,76);
eax=M32(eax+esi*4,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db8efb;}
L1db8eec:;
x2=v_d(M32(eax,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1db8ef9)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1db8f0b;
L1db8efb:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8f0f;}
L1db8f00:;
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1db8f0b)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
L1db8f0b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db8f1d;}
L1db8f0f:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db8ee0;}
L1db8f1b:;
eax=0;
L1db8f1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x2=g_x2;V x4=g_x4;V x7=g_x7;
L1db8f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x1=x1;g_x2=x2;g_x4=x4;g_x7=x7;CP(0x1db8f48)g_esp=esp;eax=f_1db8ac0(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1db8f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=M32(eax,0);
if((fa!=fb)){goto L1db8f6b;}
L1db8f5e:;
x0=v_d(M32(ebp,16));
M32(ecx,376)=x0[0];
L1db8f6b:;
eax=M32(ecx,128);
x1=v_d(M32(ecx,376));
x0=v_d(M32(eax,1184));
eax=0;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ecx,380)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db8fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db8fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8fe1;}
L1db8fa9:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(edx,376);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db8fe1;}
L1db8fc0:;
x0=v_d(M32(edx,376));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db8fde)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1db8fe1:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db8ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db8ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9007;}
L1db8ff9:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(ecx,372)=eax;
L1db9007:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db9010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db9010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9022;}
L1db9019:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1db9022:;
eax=M32(ebp,8);
edx=M32(eax,0);
ecx=M32(edx,372);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1db9035;}
L1db9031:;
ecx=0;
goto L1db903f;
L1db9035:;
eax=0x6u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
L1db903f:;
eax=M32(ebp,16);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9062;}
L1db904b:;
edx=M32(edx,344);
esp-=4;M32(esp,0)=0x20u;
edx=M32(edx*4+0x3cf32b8u,0);
CP(0x1db905f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1db9062:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db9070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1db9070:;
x0=(V){0,0,0,0};
M32(0x3ef7638u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3931724u;
M64(0x3ef763cu,0)=v_lo64(x0);
ecx=0x3ef763cu;
M64(0x3ef7644u,0)=v_lo64(x0);
M64(0x3ef764cu,0)=v_lo64(x0);
M64(0x3ef7654u,0)=v_lo64(x0);
M64(0x3ef765cu,0)=v_lo64(x0);
M64(0x3ef7664u,0)=v_lo64(x0);
M64(0x3ef766cu,0)=v_lo64(x0);
M64(0x3ef7674u,0)=v_lo64(x0);
CP(0x1db90ce)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef764cu;
CP(0x1db90df)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3994a20u,0);
edx=0x3931728u;
MV(0x3ef7660u,0)=x0;
M32(0x3ef765cu,0)=0x393173cu;
ecx=0x3ef7684u;
x0=(V){0,0,0,0};
M32(0x3ef7670u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3ef7684u,0)=v_lo64(x0);
M64(0x3ef768cu,0)=v_lo64(x0);
M64(0x3ef7694u,0)=v_lo64(x0);
M64(0x3ef769cu,0)=v_lo64(x0);
M64(0x3ef76a4u,0)=v_lo64(x0);
M64(0x3ef76acu,0)=v_lo64(x0);
M64(0x3ef76b4u,0)=v_lo64(x0);
M64(0x3ef76bcu,0)=v_lo64(x0);
M32(0x3ef7680u,0)=0x1u;
CP(0x1db915f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef7694u;
CP(0x1db9170)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993af0u,0);
eax=0x81u;
M16(0x41e4c5au,0)=(u16)eax;
esp=esp+0x10u;
M32(0x3ef76a4u,0)=0x3931728u;
eax=0x41e4c3cu;
MV(0x3ef76a8u,0)=x0;
M32(0x3ef76b8u,0)=0x0u;
M32(0x41e4c3cu,0)=0x3d18f80u;
M32(0x41e4c4cu,0)=0x19u;
M32(0x41e4c44u,0)=0x198u;
M32(0x41e4c5cu,0)=0x1db9780u;
esp+=4;SG(edx);return eax;
}
u32 f_1db91d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db91d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9321;}
L1db91e7:;
ecx=M32(edi,380);
{u32 a=M32(edi,356),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9202;}
L1db91f5:;
{u32 a=M32(edi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db93f9;}
L1db9202:;
edx=M32(edi,128);
esi=(edi+360);
M32(edi,356)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9313;}
L1db921c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9228;}
L1db9220:;
eax=(edx+1188);
goto L1db9255;
L1db9228:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db923c;}
L1db922e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x43u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db923c:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9313;}
L1db9248:;
eax=ecx*0x84u;
eax=eax+0x11310u;
eax=eax+edx;
L1db9255:;
eax=M32(eax,0);
M32(esi,0)=eax;
eax=eax*M32(edx,1192);
M32(edi,364)=eax;
eax=M32(edi,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9287;}
L1db9270:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1db9287)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1db9287:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x177u;
ecx=M32(eax,324);
eax=M32(edi,364);
esp-=4;M32(esp,0)=0x39316c8u;
eax=(eax*8+20);
esp-=4;M32(esp,0)=eax;
CP(0x1db92b3)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db92cb;}
L1db92b7:;
M32(edi,344)=eax;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db92cb:;
ecx=(eax+19);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ecx-0x4u,0)=eax;
M32(edi,344)=ecx;
if(!((i32)fr==0)){goto L1db92ea;}
L1db92dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db92ea:;
eax=M32(edi,364);
M32(edi,348)=ecx;
M16(edi,376)=0x0u;
eax=(ecx+eax*4);
M32(edi,352)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db9313:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db9321:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db93f9;}
L1db932c:;
eax=M32(edi,384);
ebx=(edi+384);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9385;}
L1db933c:;

L1db9340:;
esi=M32(eax,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9404;}
L1db934b:;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9404;}
L1db9358:;
ecx=M32(esi,376);
edx=(esi+372);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(esi,368)=0x0u;
eax=M32(ebx,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9340;}
L1db9385:;
ebx=M32(edi,128);
eax=M32(edi,396);
ebx=ebx+0x11c74u;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db93ef;}
L1db93a0:;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9404;}
L1db93a7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,0);
eax=(eax+ecx*4);
ecx=ebx;
M32(ebp,8)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1db93c5)g_esp=esp;eax=f_1db9a10(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db93ef;}
L1db93c9:;
edx=M32(ebp,8);
eax=M32(ebx,12);
esi=M32(edx,0);
ecx=(esi+esi*2);
ecx=(eax+ecx*4);
M32(ecx,8)=0x0u;
eax=M32(ecx,4);
M32(edx,0)=eax;
eax=M32(ebx,24);
M32(ecx,4)=eax;
{u32 t=(ebx+28);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(ebx,24)=esi;
L1db93ef:;
M32(edi,396)=0xffffffffu;
L1db93f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1db9404:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1db9420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db9420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
M32(edi,392)=0x0u;
eax=(edi+384);
M32(eax,4)=eax;
M32(eax,0)=eax;
edx=M32(edi,128);
ecx=M32(edx+0x11c70u,0);
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+1);
if(((i32)fa>=(i32)fb)){eax=esi;}
M32(edx+0x11c70u,0)=eax;
M32(edi,356)=esi;
M32(edi,360)=esi;
M32(edi,364)=esi;
M32(edi,348)=esi;
M32(edi,352)=esi;
M32(edi,368)=esi;
M32(edi,372)=esi;
M32(edi,380)=esi;
esi=M32(edi,128);
M32(edi,396)=ecx;
M32(edi,400)=0x3f800000u;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db955a;}
L1db94b8:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi+0x10528u,0);
eax=eax+0x8u;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db94fa;}
L1db94cf:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1db94d8)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db94fa;}
L1db94de:;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db955f;}
L1db94e8:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1db94fa:;
ecx=M32(esi+0x10528u,0);
eax=M8(ecx+esi,1320);
eax=eax|0x800u;
M32(ecx+esi,1320)=eax;
{u32 t=(esi+0x10528u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ecx+esi,1320)=0x8u;
M32(ecx+esi,1324)=edi;
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db954c;}
L1db953a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1db954c:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1db955a:;
ebx=0x1cu;
L1db955f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db9570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db9570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db95a4;}
L1db9583:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1db959a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,344)=0x0u;
L1db95a4:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db95b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db95b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ecx,8);
edx=M32(ecx,12);
{u32 a=M32(ecx,368),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db95e2;}
L1db95c9:;
{u32 a=M32(ecx,372),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db95e2;}
L1db95d1:;
{u8 a=M8(ecx,376),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db95eb;}
L1db95da:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1db95e2:;
{u8 a=M8(ecx,377),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db95da;}
L1db95eb:;
eax=0xbu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db9600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db9600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M16(eax,376)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1db9620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1db9620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(eax,0);
if((fa!=fb)){goto L1db9634;}
L1db962e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1db9634:;
eax=M32(ebp,28);
ecx=M32(edx,360);
esp-=4;M32(esp,0)=esi;
M32(eax,0)=ecx;
esi=M32(edx,360);
esi=esi*M32(ebp,20);
{u32 a=esi,b=M32(edx,364);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db965c;}
L1db9652:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1db965c:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,12);
{u32 a=ebx,b=M32(edx,368);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9674;}
L1db966c:;
{u32 a=edi,b=M32(edx,372);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db96ab;}
L1db9674:;
eax=M32(edx,352);
ecx=M32(edx,348);
M32(edx,348)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,377));
M32(edx,352)=ecx;
M8(edx,376)=(u8)eax;
M8(edx,377)=0x0u;
M32(edx,368)=ebx;
M32(edx,372)=edi;
L1db96ab:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,348);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1db96c1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db96d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db96d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db96e3;}
L1db96da:;
eax=0x44u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db96e3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9703;}
L1db96e8:;
ecx=M32(ebp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db96f8;}
L1db96ef:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db96f8:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(eax,380)=ecx;
L1db9703:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db9710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db9710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db974b;}
L1db971f:;
eax=M32(ebp,16);
ecx=M32(edx,396);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9776;}
L1db9731:;
{u32 t=M32(edx,396);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db9742)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1db974b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9776;}
L1db9750:;
eax=M32(ebp,16);
ecx=M32(edx,380);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9776;}
L1db9762:;
{u32 t=M32(edx,380);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db9773)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1db9776:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db9780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db9780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0x1db9790)g_esp=esp;eax=f_1db91d0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db97a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db97a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,28);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db98da;}
L1db97b5:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db97d6;}
L1db97ba:;
eax=eax+eax;
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1db97ce)g_esp=esp;eax=f_1db98f0(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db98d3;}
L1db97d6:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db98da;}
L1db97e1:;
edx=M32(ebp,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
ecx=ecx&eax;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,0);
eax=(eax+ecx*4);
ecx=esi;
M32(ebp-0x4u,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1db9804)g_esp=esp;eax=f_1db9a10(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=0x4au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db98da;}
L1db980d:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,24);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db98a1;}
L1db981b:;
eax=M32(ebp-0x8u,0);
ebx=M32(esi,16);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=0xffffffffu;
ecx=(ebx+1);
eax=M32(eax,0);
M32(ebp,8)=eax;
eax=M32(esi,20);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db9871;}
L1db9842:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
eax=S_tt(v_f(x0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=0x5u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+12);
CP(0x1db986d)g_esp=esp;eax=f_1d9aad0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db98d1;}
L1db9871:;
eax=M32(esi,16);
x0=v_q(M64(ebp-0x18u,0));
edx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ecx=(eax+eax*2);
eax=M32(esi,12);
M64(eax+ecx*4,0)=v_lo64(x0);
M32(eax+ecx*4,8)=edx;
eax=M32(ebp-0x4u,0);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,0)=ebx;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db98a1:;
ecx=M32(esi,12);
edx=(ebx+ebx*2);
eax=M32(ecx+edx*4,4);
M32(esi,24)=eax;
eax=M32(ebp,8);
M32(ecx+edx*4,4)=0xffffffffu;
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ecx+edx*4,8)=eax;
eax=M32(ebp-0x4u,0);
M32(eax,0)=ebx;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1db98d1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1db98d3:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db98da:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1db98f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1db98f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db99ff;}
L1db9906:;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db99ff;}
L1db990f:;
{u32 a=M32(esi,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db99ff;}
L1db9919:;
eax=M32(esi,20);
ecx=(esi+12);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db9936;}
L1db9928:;
esp-=4;M32(esp,0)=ebx;
CP(0x1db992e)g_esp=esp;eax=f_1d9aad0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9a04;}
L1db9936:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1db993e)g_esp=esp;eax=f_1d9aaa0(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9a04;}
L1db9946:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db999e;}
L1db994c:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db9990;}
L1db9951:;
edi=M32(esi,0);
eax=(ebx-0x1u);
eax=(edi+eax*4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9961;}
L1db995d:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db9990;}
L1db9961:;
eax=ebx;
eax=eax&0xfffffffcu;
L1db9966:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db9966;}
L1db996d:;
eax=eax+0x3u;
M32(ebp,8)=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=eax|0xffffffffu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1db999e;}
L1db998f:;

L1db9990:;
eax=M32(esi,0);
M32(eax+ecx*4,0)=0xffffffffu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db9990;}
L1db999e:;
eax=M32(esi,16);
edx=0;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db99f6;}
L1db99aa:;
ebx=0;

L1db99b0:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db99ff;}
L1db99b7:;
edi=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebx+edi,0);
ecx=ecx&eax;
eax=M32(esi,0);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db99e0;}
L1db99cc:;

L1db99d0:;
eax=(eax+eax*2);
eax=(eax+1);
ecx=(edi+eax*4);
eax=M32(ecx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db99d0;}
L1db99e0:;
M32(ecx,0)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,12);
M32(ebx+eax,4)=0xffffffffu;
ebx=ebx+0xcu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db99b0;}
L1db99f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db99ff:;
eax=0x1cu;
L1db9a04:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1db9a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db9a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
edx=M32(eax,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9a48;}
L1db9a22:;
eax=M32(ebp,12);
edi=M32(ecx,12);
ebx=M32(eax,0);

L1db9a30:;
eax=(edx+edx*2);
{u32 a=M32(edi+eax*4,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+eax*4);
if((fa==fb)){goto L1db9a54;}
L1db9a3b:;
edx=M32(ecx,4);
eax=(ecx+4);
M32(esi,0)=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9a30;}
L1db9a48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x4au;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1db9a54:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1db9a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1db9a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,20);
edi=edi*M32(ebp,12);
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db9a94;}
L1db9a84:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1db9a8f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=0;
L1db9a94:;
ebx=M32(esi,40);
ebx=ebx-M32(esi,36);
ebx=ebx*M32(esi,20);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db9ac6;}
L1db9aa2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1db9aad)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
edx=(u32)((i32)eax>>31);
edi=ebx;
{i32 d=(i32)M32(esi,4);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1db9ab6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi,32);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1db9ac6;}
L1db9ac0:;
eax=(ecx+1);
M32(esi,32)=eax;
L1db9ac6:;
edx=M32(esi,28);
edx=edx*M32(esi,20);
ebx=M32(esi,0);
ecx=M32(esi,16);
ebx=ebx+edx;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db9b03;}
L1db9adb:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=ecx;
CP(0x1db9aeb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=edi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+ebx);
esp-=4;M32(esp,0)=eax;
CP(0x1db9afe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
goto L1db9b10;
L1db9b03:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1db9b0d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1db9b10:;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1db9b13);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(esp,0);esp+=4;
ecx=eax;
eax=M32(esi,28);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1db9b1f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=(esi+36),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
M32(esi,28)=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1db9b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db9b80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(edi+64);
esi=(edi+68);
M32(edi,0)=0x3931814u;
ecx=(edi+76);
M32(edx,0)=0x0u;
M32(esi,0)=0x0u;
CP(0x1db9ba4)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
ecx=(edi+376);
CP(0x1db9baf)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
M8(edi,676)=0x0u;
eax=0;
M32(edi,36)=0x0u;
M32(edi,680)=0x0u;
M32(edi,684)=0x1u;
M32(edi,40)=0x2u;
M32(edi,44)=0x0u;
M32(edi,52)=0x0u;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
eax=0;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db9c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db9c00:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,728);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9c13;}
L1db9c0d:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db9c13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db9c13:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1db9c28)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db9c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db9c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=ecx;
M32(esp,48)=edx;
{u32 a=M32(edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9c50;}
L1db9c4b:;
eax=M32(edi,68);
goto L1db9c53;
L1db9c50:;
eax=M32(ebp,12);
L1db9c53:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
eax=M32(edi,68);
M32(esp,44)=eax;
if((fa==fb)){goto L1db9fe2;}
L1db9c68:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
eax=(edx+4);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(esp,52)=ecx;
L1db9c75:;
esi=M32(edi,24);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9ced;}
L1db9c7e:;
switch(esi){case 0:goto L1db9c85;case 1:goto L1db9c9f;case 2:goto L1db9cb9;case 3:case 4:goto L1db9cd3;case 5:goto L1db9d11;case 6:goto L1db9d1b;case 7:goto L1db9d25;case 8:case 9:goto L1db9d2f;case 10:goto L1db9d65;case 11:goto L1db9d6c;case 12:goto L1db9d73;case 13:case 14:goto L1db9d7a;case 15:goto L1db9e12;case 16:goto L1db9e19;case 17:goto L1db9e20;case 18:case 19:goto L1db9e27;default:BADJMP(0x1db9c7e,esi);}
L1db9c85:;
eax=M32(edi,32);
ecx=eax;
ebx=M32(edi,20);
M32(esp,20)=0x8u;
M32(esp,16)=eax;
M32(esp,24)=eax;
goto L1db9d0a;
L1db9c9f:;
eax=M32(edi,32);
ecx=eax;
ebx=M32(edi,20);
M32(esp,20)=0x10u;
M32(esp,16)=eax;
M32(esp,24)=ecx;
goto L1db9d0a;
L1db9cb9:;
eax=M32(edi,32);
ecx=eax;
ebx=M32(edi,20);
M32(esp,20)=0x18u;
M32(esp,16)=eax;
M32(esp,24)=ecx;
goto L1db9d0a;
L1db9cd3:;
eax=M32(edi,32);
ecx=eax;
ebx=M32(edi,20);
M32(esp,20)=0x20u;
M32(esp,16)=eax;
M32(esp,24)=ecx;
goto L1db9d0a;
L1db9ced:;
eax=M32(edi,32);
ecx=eax;
ebx=M32(edi,20);
M32(esp,16)=eax;
M32(esp,24)=ecx;
M32(esp,20)=0x0u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9d52;}
L1db9d0a:;
switch(esi){case 0:goto L1db9d11;case 1:goto L1db9d1b;case 2:goto L1db9d25;case 3:case 4:goto L1db9d2f;case 5:goto L1db9d65;case 6:goto L1db9d6c;case 7:goto L1db9d73;case 8:case 9:goto L1db9d7a;case 10:goto L1db9e12;case 11:goto L1db9e19;case 12:goto L1db9e20;case 13:case 14:goto L1db9e27;default:BADJMP(0x1db9d0a,esi);}
L1db9d11:;
M32(esp,36)=0x8u;
goto L1db9d37;
L1db9d1b:;
M32(esp,36)=0x10u;
goto L1db9d37;
L1db9d25:;
M32(esp,36)=0x18u;
goto L1db9d37;
L1db9d2f:;
M32(esp,36)=0x20u;
L1db9d37:;
eax=0;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(esp,36);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
ebx=eax;
{u32 n=3,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
ebx=ebx*M32(esp,24);
goto L1db9d5e;
L1db9d52:;
ebx=ebx*ecx;
M32(esp,16)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9d95;}
L1db9d5e:;
switch(esi){case 0:goto L1db9d65;case 1:goto L1db9d6c;case 2:goto L1db9d73;case 3:case 4:goto L1db9d7a;case 5:goto L1db9e12;case 6:goto L1db9e19;case 7:goto L1db9e20;case 8:case 9:goto L1db9e27;default:BADJMP(0x1db9d5e,esi);}
L1db9d65:;
esi=0x8u;
goto L1db9d7f;
L1db9d6c:;
esi=0x10u;
goto L1db9d7f;
L1db9d73:;
esi=0x18u;
goto L1db9d7f;
L1db9d7a:;
esi=0x20u;
L1db9d7f:;
eax=0;
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edx=eax;
{u32 n=3,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
goto L1db9d98;
L1db9d95:;
edx=M32(ebp,16);
L1db9d98:;
eax=M32(esp,48);
ecx=(esp+36);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+36);
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,824);
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+52);
M32(esp,36)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
ecx=ecx*edx;
M32(esp,48)=0x0u;
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db9de6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9fe4;}
L1db9dee:;
esi=M32(esp,36);
ebx=M32(esp,32);
M32(esp,16)=eax;
ecx=(esi+ebx);
{u32 a=M32(edi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db9e6d;}
L1db9e02:;
eax=M32(edi,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db9e69;}
L1db9e0b:;
switch(eax){case 0:goto L1db9e12;case 1:goto L1db9e19;case 2:goto L1db9e20;case 3:case 4:goto L1db9e27;default:BADJMP(0x1db9e0b,eax);}
L1db9e12:;
edx=0x8u;
goto L1db9e2c;
L1db9e19:;
edx=0x10u;
goto L1db9e2c;
L1db9e20:;
edx=0x18u;
goto L1db9e2c;
L1db9e27:;
edx=0x20u;
L1db9e2c:;
eax=0;
M32(esp,56)=edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(esp,60)=0x0u;
M32(esp,68)=eax;
eax=(esp+56);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
M32(esp,68)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+72);
CP(0x1db9e5c)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=M32(edi,32);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db9e60);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esp,16)=eax;
goto L1db9e6d;
L1db9e69:;
M32(esp,16)=ecx;
L1db9e6d:;
{u32 a=M32(edi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db9ec3;}
L1db9e73:;
edi=M32(esp,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9e98;}
L1db9e7b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9e98;}
L1db9e7f:;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9e98;}
L1db9e85:;
{u32 t=(edi),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
edi=(edi+1);
ebx=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db9e85;}
L1db9e94:;
esi=M32(esp,36);
L1db9e98:;
ecx=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9ec7;}
L1db9ea0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9ec7;}
L1db9ea4:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9ec7;}
L1db9eaa:;

L1db9eb0:;
{u32 t=(ecx),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=(ecx+1);
esi=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db9eb0;}
L1db9ebf:;
ebx=M32(esp,32);
L1db9ec3:;
ecx=M32(esp,24);
L1db9ec7:;
edi=M32(esp,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9f1e;}
L1db9ecf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9f1e;}
L1db9ed3:;
edx=0;
eax=(ebx*8);
{u32 d=M32(esp,20);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db9edc);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
esi=eax;
eax=M32(ebp,8);
edx=edi;
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x5u;
CP(0x1db9f04)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,56);
esp=esp+0x1cu;
ecx=M32(esp,24);
ebx=M32(esp,32);
edx=(edx+esi*4);
esi=M32(esp,36);
M32(esp,28)=edx;
L1db9f1e:;
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9f6f;}
L1db9f25:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9f6f;}
L1db9f29:;
edx=0;
ebx=M32(esp,28);
eax=(esi*8);
{u32 d=M32(esp,20);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db9f36);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
esi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x5u;
CP(0x1db9f59)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,52);
ebx=(ebx+esi*4);
esi=M32(esp,64);
esp=esp+0x1cu;
M32(esp,28)=ebx;
ebx=M32(esp,32);
L1db9f6f:;
eax=M32(esp,48);
eax=M32(eax,828);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9f8f;}
L1db9f7d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db9f8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9fe4;}
L1db9f8f:;
ecx=M32(edi,64);
ebx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db9fcc;}
L1db9f9a:;
esi=M32(ebp,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1db9fa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db9fe4;}
L1db9fac:;
ecx=M32(edi,64);
edx=M32(esp,44);
eax=M32(ecx,4);
eax=eax*ebx;
edx=(edx+eax*4);
eax=M32(ecx,8);
eax=eax*ebx;
M32(esp,44)=edx;
esi=(esi+eax*4);
M32(ebp,12)=esi;
L1db9fcc:;
eax=M32(edi,20);
edx=0;
eax=eax+ebx;
{u32 d=M32(edi,36);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db9fd3);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=(ebp+16);u32 b=ebx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,20)=edx;
if((fa!=fb)){goto L1db9c75;}
L1db9fe2:;
eax=0;
L1db9fe4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1dba040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dba040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,24);
eax=M32(eax,44);
{u32 t=eax;CP(0x1dba05b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba075;}
L1dba05f:;
eax=M32(ebp,20);
ecx=M32(ebp-0x4u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,688);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1dba075)g_esp=esp;eax=f_1db9c30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1dba075:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dba080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dba080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=(ebp+8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(esi,56);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x20u,0)=0x0u;
edx=(ebp-0x14u);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,80);CP(0x1dba0bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba340;}
L1dba0c7:;
ecx=M32(esi,56);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,76);CP(0x1dba0d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba340;}
L1dba0dd:;
ebx=M32(ebp-0x14u,0);
eax=(ebx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dba104;}
L1dba0e8:;
switch(eax){case 0:goto L1dba104;case 1:goto L1dba0ef;case 2:goto L1dba0f6;case 3:case 4:goto L1dba0fd;case 5:goto L1dba178;case 6:goto L1dba181;case 7:goto L1dba18a;case 8:case 9:goto L1dba193;case 10:goto L1dba1c9;case 11:goto L1dba1d0;case 12:goto L1dba1d7;case 13:case 14:goto L1dba1de;default:BADJMP(0x1dba0e8,eax);}
L1dba0ef:;
ecx=0x2u;
goto L1dba109;
L1dba0f6:;
ecx=0x3u;
goto L1dba109;
L1dba0fd:;
ecx=0x4u;
goto L1dba109;
L1dba104:;
ecx=0x1u;
L1dba109:;
eax=M32(ebp,8);
x1=v_d(M32(esi,28));
ecx=ecx*eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi,56);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ecx,80)));
x0=S_divss(x0,x1);
g_x0=x0;CP(0x1dba149)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba33e;}
L1dba156:;
eax=M32(ebp-0x10u,0);
L1dba159:;
edx=0x800u;
edi=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=edx;}
edx=M32(esi,48);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dba1b7;}
L1dba171:;
switch(ebx){case 0:goto L1dba178;case 1:goto L1dba181;case 2:goto L1dba18a;case 3:case 4:goto L1dba193;case 5:goto L1dba1c9;case 6:goto L1dba1d0;case 7:goto L1dba1d7;case 8:case 9:goto L1dba1de;default:BADJMP(0x1dba171,ebx);}
L1dba178:;
M32(ebp,12)=0x8u;
goto L1dba19a;
L1dba181:;
M32(ebp,12)=0x10u;
goto L1dba19a;
L1dba18a:;
M32(ebp,12)=0x18u;
goto L1dba19a;
L1dba193:;
M32(ebp,12)=0x20u;
L1dba19a:;
eax=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(ebp,12);
{u64 r=(u64)eax*M32(ebp-0xcu,0);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edx=eax;
{u32 n=3,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
edx=edx*M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=edx;
goto L1dba1c2;
L1dba1b7:;
edx=edx*eax;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dba1f5;}
L1dba1c2:;
switch(ebx){case 0:goto L1dba1c9;case 1:goto L1dba1d0;case 2:goto L1dba1d7;case 3:case 4:goto L1dba1de;default:BADJMP(0x1dba1c2,ebx);}
L1dba1c9:;
ebx=0x8u;
goto L1dba1e3;
L1dba1d0:;
ebx=0x10u;
goto L1dba1e3;
L1dba1d7:;
ebx=0x18u;
goto L1dba1e3;
L1dba1de:;
ebx=0x20u;
L1dba1e3:;
eax=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
goto L1dba1f7;
L1dba1f5:;
eax=edi;
L1dba1f7:;
ebx=M32(ebp-0x10u,0);
ebx=ebx*eax;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1dba21e;}
L1dba204:;
eax=M32(ebp-0x24u,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
M32(eax,688)=esi;
ecx=M32(esi,60);
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1dba21c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1dba22a;
L1dba21e:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1dba22a)g_esp=esp;eax=f_1db9c30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1dba22a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba340;}
L1dba232:;
ecx=M32(esi,56);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x1dba24e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba340;}
L1dba256:;
ecx=M32(ebp-0x20u,0);
eax=M32(esi,52);
ebx=M32(ebp-0x4u,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba2ab;}
L1dba266:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba2ab;}
L1dba26a:;
edx=0;
eax=ebx;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dba26e);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,12);
eax=eax*M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dba291)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
edx=0;
eax=ebx;
esp=esp+0x1cu;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dba29b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,12);
eax=eax*M32(ebp,8);
edx=(edx+eax*4);
M32(ebp,12)=edx;
L1dba2ab:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba2e9;}
L1dba2b5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba2e9;}
L1dba2b9:;
eax=edx;
edx=0;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dba2bd);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,12);
eax=eax*M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dba2e0)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
esp=esp+0x1cu;
edx=M32(ebp-0x8u,0);
L1dba2e9:;
ecx=M32(esi,56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x1dba2f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba340;}
L1dba2fd:;
eax=M32(esi,48);
ecx=M32(ebp-0x2cu,0);
eax=eax+edi;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dba30f;}
L1dba30b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dba31f;}
L1dba30f:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba33a;}
L1dba315:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=0x0u;
if(((i32)(fa-fb)<0)){eax=ecx;}
L1dba31f:;
ecx=M32(ebp-0x28u,0);
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esi,48)=eax;
M32(ebp-0x28u,0)=ecx;
if((fa==fb)){goto L1dba33e;}
L1dba32c:;
eax=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=eax;
goto L1dba159;
L1dba33a:;
M8(esi,45)=0x1u;
L1dba33e:;
eax=0;
L1dba340:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dba390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dba390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,812);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba3b2;}
L1dba3a7:;
eax=(ecx+66);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dba3b2:;
esp-=4;M32(esp,0)=esi;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dba3b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba5e9;}
L1dba3c1:;
ecx=M32(esi,56);
eax=M32(esi,32);
{u32 a=eax,b=M32(ecx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba460;}
L1dba3d0:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1d9u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39317b8u;
esp-=4;M32(esp,0)=0x7cu;
CP(0x1dba3f0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5dd;}
L1dba3f8:;
ecx=eax;
CP(0x1dba3ff)g_esp=esp;eax=f_1d9a6f0(ecx,0);esp+=4;
ecx=eax;
M32(esi,64)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5e4;}
L1dba40c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
edx=M32(eax,0);
eax=M32(esi,56);
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1dba428)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba5e9;}
L1dba430:;
ecx=M32(esi,32);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1e6u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x39317b8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dba455)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5e4;}
L1dba460:;
eax=M32(esi,56);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f9u;
ecx=M32(eax,76);
eax=M32(0x3cf3208u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x39317b8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dba488)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5e4;}
L1dba493:;
x1=v_d(M32(esi,28));
eax=M32(esi,56);
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x1),b=MF(eax,80);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dba5d3;}
L1dba4ac:;
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
eax=M32(0x3ef7634u,0);
M32(ebp-0x18u,0)=eax;
M32(0x3ef7614u,0)=0x3cf37d0u;
eax=S_tt(v_f(x1));
M32(0x3ef761cu,0)=0x1f0u;
M32(0x3ef7624u,0)=0x3e9u;
M8(ebp-0x8u,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x219u;
x0=MV(0x3ef7614u,0);
eax=eax&0xfffffff0u;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,56);
MV(ebp-0x38u,0)=x0;
esp-=4;M32(esp,0)=0x39317b8u;
x0=MV(0x3ef7624u,0);
eax=M32(eax,76);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
MV(ebp-0x28u,0)=x0;
M32(ebp-0x24u,0)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1f0u;
M32(ebp-0xcu,0)=0x5u;
ecx=M32(eax,324);
CP(0x1dba537)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5f1;}
L1dba53f:;
ecx=eax;
CP(0x1dba546)g_esp=esp;eax=f_1df01b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba5e4;}
L1dba551:;
ecx=M32(edi,36);
M32(eax,128)=ecx;
eax=M32(esi,60);
ecx=M32(edi,36);
ecx=ecx+0x110c0u;
M32(eax,156)=ecx;
eax=M32(edi,36);
ecx=M32(esi,60);
eax=M32(eax+0x10fdcu,0);
M32(ecx,160)=eax;
eax=(ebp-0x38u);
ecx=M32(esi,60);
esp-=4;M32(esp,0)=eax;
CP(0x1dba58a)g_esp=esp;eax=f_1d8cbc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,60);
M32(eax,448)=0x1dba040u;
eax=M32(esi,56);
ecx=M32(esi,60);
eax=M32(eax,80);
M32(ecx,360)=eax;
eax=M32(esi,60);
M32(eax,332)=edi;
ecx=M32(esi,60);
x0=v_d(M32(esi,28));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(esp,0)=x0[0];
{u32 t=M32(eax,28);CP(0x1dba5c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,60);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1dba5d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1dba5d3:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dba5dd:;
M32(esi,64)=0x0u;
L1dba5e4:;
eax=0x26u;
L1dba5e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dba5f1:;
edi=M32(esp,0);esp+=4;
M32(esi,60)=0x0u;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1dba610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dba610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,816);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba624;}
L1dba61d:;
eax=(edx+66);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dba624:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ecx+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dba62f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba6e8;}
L1dba637:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba65a;}
L1dba63e:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dba653)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,52)=0x0u;
L1dba65a:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba6b0;}
L1dba661:;
eax=M32(eax,416);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba68d;}
L1dba66b:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dba680)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,60);
M32(eax,416)=0x0u;
L1dba68d:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba6b0;}
L1dba694:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dba6a9)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,60)=0x0u;
L1dba6b0:;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba6d3;}
L1dba6b7:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dba6cc)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,68)=0x0u;
L1dba6d3:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba6e6;}
L1dba6da:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1dba6df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,64)=0x0u;
L1dba6e6:;
eax=0;
L1dba6e8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dba710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dba710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,24);
eax=M32(eax,44);
{u32 t=eax;CP(0x1dba72b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dba73f;}
L1dba72f:;
eax=M32(ebp,20);
ecx=M32(ebp-0x4u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dba73f)g_esp=esp;eax=f_1dbb030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dba73f:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dba750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dba750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,36);
edi=M32(eax+0x10db8u,0);
edi=edi+0x138u;
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dba780;}
L1dba773:;
{u32 a=M32(edi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba7cb;}
L1dba778:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba7cb;}
L1dba77c:;

L1dba780:;
eax=M32(esi,8);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba7c5;}
L1dba78f:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(esp,20)=v_lo64(x0);
M64(esp,28)=v_lo64(x0);
M64(esp,36)=v_lo64(x0);
eax=M32(ecx+0x10fdcu,0);
M32(esp,48)=eax;
eax=(ecx+0x110c0u);
M32(esp,44)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dba7c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dba7c5:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dba780;}
L1dba7cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1dba7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L1dba7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
x0=v_d(M32(eax,24));
eax=M32(ebp,12);
eax=M32(eax,0);
x1=v_d(M32(eax,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dba801;}
L1dba7fc:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1dba801:;
eax=0;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1dba810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dba810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fadc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M8(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
esi=M32(ebx,36);
M32(ebp-0x40u,0)=esi;
M32(ebp-0x68u,0)=esi;
M32(ebp-0x64u,0)=0x11u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba863;}
L1dba84e:;
eax=M32(esi+0x10f0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba85f;}
L1dba858:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dba85f:;
M8(ebp-0x60u,0)=0x1u;
L1dba863:;
M32(ebp-0x4u,0)=0x0u;
edx=0;
eax=M32(ebx,36);
ecx=M32(eax,1192);
eax=M32(eax,1196);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dba87b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebx,756);
M32(ebp-0x20u,0)=ecx;
ecx=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba8c1;}
L1dba892:;
{u32 a=M32(ebx,760),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba8c1;}
L1dba89a:;
{u32 a=M32(ebx,764),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba8c1;}
L1dba8a2:;
{u32 a=M32(ebx,768),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba8c1;}
L1dba8aa:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dba8b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbad6b;}
L1dba8be:;
ecx=M32(ebp-0x3cu,0);
L1dba8c1:;
eax=M32(ebx,36);
esi=M32(eax+0x11c98u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
M32(ebp-0x24u,0)=esi;
if(((i32)fa<(i32)fb)){ecx=esi;}
edx=edx-ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba9d7;}
L1dba8e1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dba9d7;}
L1dba8e9:;
edi=M16(eax+0x11ca4u,0);
ecx=M16(eax+0x11ca2u,0);
edx=M32(eax+0x11c94u,0);
eax=0;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dba9c6;}
L1dba913:;
x1=v_d(M32(0x3990a34u,0));
esi=M32(ebp,20);

L1dba920:;
eax=M32(edx+eax*4,0);
ebx=0;
ecx=(u16)ecx;
M32(ebp-0x1cu,0)=ecx;
edi=(u16)edi;
M32(ebp-0x30u,0)=eax;
M32(eax,24)=0x41200000u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dba9aa;}
L1dba93c:;
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
L1dba941:;
eax=(u16)ecx;
ecx=M32(ebp-0x20u,0);
edx=(eax+eax*4);
eax=(u16)edi;
ecx=ecx-eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x34u,0);
eax=(u16)ebx;
esi=esi-eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dba97b;}
L1dba964:;
ecx=M32(ebp-0x30u,0);
x0=v_d(M32(ecx,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dba97b;}
L1dba975:;
eax=M32(edx,12);
M32(ecx,24)=eax;
L1dba97b:;
ecx=M32(ebp-0x1cu,0);
eax=(u16)esi;
edi=edi+eax;
ebx=ebx+eax;
eax=(u16)edi;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dba99d;}
L1dba98d:;
eax=(u16)ecx;
edi=0;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dba994);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u16)edx;
M32(ebp-0x1cu,0)=ecx;
L1dba99d:;
esi=M32(ebp,20);
eax=(u16)ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dba941;}
L1dba9a7:;
edx=M32(ebp-0x2cu,0);
L1dba9aa:;
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dba920;}
L1dba9c0:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
L1dba9c6:;
esp-=4;M32(esp,0)=0x1dba7e0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1dba9d4)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1dba9d7:;
eax=M32(ebx,36);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
esi=M32(ebp,16);
ecx=(eax+0x10784u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(esi*4+16);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=ecx;
CP(0x1dbaa13)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x58u,0)=eax;
ecx=(eax+15);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
if(!((i32)fr==0)){goto L1dbaa2e;}
L1dbaa24:;
edi=0x26u;
goto L1dbad50;
L1dbaa2e:;
edx=0;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbad0c;}
L1dbaa43:;
eax=esi;
esi=M32(ebp,20);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
L1dbaa50:;
eax=M32(ebx,36);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0xdu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax+0x11c94u,0);
edi=M32(eax+edx*4,0);
eax=M32(ebp,16);
M32(ebp-0x84u,0)=eax;
eax=(ecx+esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x88u,0)=ecx;
CP(0x1dbaa80)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,36);
edx=0;
esp=esp+0xcu;
M32(ebp-0x2cu,0)=edx;
ecx=M16(eax+0x11ca2u,0);
ebx=M16(eax+0x11ca4u,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbac01;}
L1dbaaa4:;
eax=(u16)ecx;
ecx=M32(ebp-0x20u,0);
esi=(eax+eax*4);
eax=(u16)edx;
edx=M32(ebp,20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx-eax;
esi=esi+M32(edi,0);
edi=(u16)ebx;
ecx=ecx-edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
ecx=(ecx+eax*4);
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L1dbabb6;}
L1dbaade:;
eax=M32(esi,76);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1dbaaeb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbabc1;}
L1dbaaf8:;
x0=v_d(M32(esi,4));
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x6cu,0)=x0[0];
x0=v_q(M64(esi,64));
M64(ebp-0x80u,0)=v_lo64(x0);
eax=M32(esi,72);
M32(ebp-0x78u,0)=eax;
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,32);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,36);
{u32 t=M32(eax,1188);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbab52)g_esp=esp;eax=f_1dad580(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbad50;}
L1dbab5c:;
edi=M32(ebp-0x1cu,0);
x1=v_d(M32(esi,4));
ecx=M32(edi,8);
x0=v_d(M32(ecx,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dbab7b;}
L1dbab75:;
{u32 a=M32(ecx,92),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbabb0;}
L1dbab7b:;
{double a=v_f(x1),b=MF(ecx,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dbaba4;}
L1dbab85:;
{double a=v_f(x1),b=MF(ecx,76);da=a;db=b;}
M32(ecx,52)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dbab9d;}
L1dbab94:;
M32(ecx,80)=0x0u;
goto L1dbaba4;
L1dbab9d:;
M32(ecx,80)=0x40u;
L1dbaba4:;
M32(ecx,88)=x1[0];
M32(ecx,92)=0x40u;
L1dbabb0:;
M8(ebp-0xdu,0)=0x1u;
goto L1dbabc4;
L1dbabb6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1dbabbe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dbabc1:;
edi=M32(ebp-0x1cu,0);
L1dbabc4:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
eax=(u16)eax;
ebx=ebx+eax;
edx=edx+eax;
eax=(u16)ebx;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbabf5;}
L1dbabdf:;
eax=(u16)ecx;
ebx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(esi,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbabe9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u16)edx;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x30u,0)=ecx;
L1dbabf5:;
eax=(u16)edx;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbaaa4;}
L1dbac01:;
eax=M32(ebp-0x4cu,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbac7b;}
L1dbac0c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbac7b;}
L1dbac10:;
eax=M32(edi,12);
esi=(edi+12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbac30;}
L1dbac1a:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,760);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbac2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbac99;}
L1dbac30:;
edx=M32(ebp-0x14u,0);
esi=(ebp-0x88u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=M32(edx,768);
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbac47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1dbac47:;
esi=M32(ebp,20);
L1dbac4a:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbacca;}
L1dbac50:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbacca;}
L1dbac54:;
edx=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbac6e;}
L1dbac5d:;
eax=M32(edi,0);

L1dbac60:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(eax,0));
eax=(eax+80);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbac60;}
L1dbac6a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbacca;}
L1dbac6e:;
eax=M32(ebp-0x18u,0);
ecx=edi;
M32(edi,4)=eax;
M32(ebp-0x18u,0)=ecx;
goto L1dbaccd;
L1dbac7b:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbac99;}
L1dbac82:;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(edx,764);
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbac92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(edi,12)=0x0u;
L1dbac99:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbac47;}
L1dbac9d:;
esi=M32(ebp,20);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dbacbb)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbad50;}
L1dbacc5:;
edi=M32(ebp-0x1cu,0);
goto L1dbac4a;
L1dbacca:;
ecx=M32(ebp-0x18u,0);
L1dbaccd:;
edx=M32(ebp-0x34u,0);
ebx=M32(ebp-0x14u,0);
M32(edi,16)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbace7;}
L1dbacdf:;
ecx=M32(ebp-0x38u,0);
goto L1dbaa50;
L1dbace7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbad0c;}
L1dbaceb:;

L1dbacf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebx,36);
CP(0x1dbacff)g_esp=esp;eax=f_1d97580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbad50;}
L1dbad05:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbacf0;}
L1dbad0c:;
eax=M32(ebx,36);
edx=M32(ebp,20);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+0x11ca4u),b=(u16)edx;M16(t,0)=(u16)(M16(t,0)+b);}
esi=M32(ebx,36);
eax=M16(esi+0x11ca4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbad4e;}
L1dbad2a:;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbad2c);eax=(u32)(n/d);edx=(u32)(n%d);}
M16(esi+0x11ca4u,0)=(u16)edx;
ecx=eax;
esi=M32(ebx,36);
eax=M16(esi+0x11ca2u,0);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbad44);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M16(esi+0x11ca2u,0)=(u16)edx;
L1dbad4e:;
edi=0;
L1dbad50:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbad68;}
L1dbad5a:;
ecx=M32(ebp-0x50u,0);
esp=esp-0x8u;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbad68)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dbad68:;
esi=M32(ebp-0x40u,0);
L1dbad6b:;
{u8 a=M8(ebp-0x60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbad86;}
L1dbad71:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbad86;}
L1dbad75:;
eax=M32(esi+0x10f0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbad86;}
L1dbad7f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbad86:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1dbada0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbada0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fadfdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
edx=M32(0x42644d4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(0x42644d0u,0);
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(!((i32)fr==0)){goto L1dbae0a;}
L1dbadd2:;
eax=M32(0x3ef732cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbadf0;}
L1dbaddb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x393177cu;
esp-=4;M32(esp,0)=0x37ac7c8u;
{u32 t=eax;CP(0x1dbade9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ecx=eax;
goto L1dbadfe;
L1dbadf0:;
x0=(V){0,0,0,0};
M64(ebp-0x2cu,0)=v_lo64(x0);
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
L1dbadfe:;
M32(0x42644d0u,0)=ecx;
M32(0x42644d4u,0)=edx;
L1dbae0a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x1dbae14)g_esp=esp;eax=f_1daddb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,36);
{u32 a=M32(ebx,40),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
M8(ebp-0xdu,0)=((fa!=fb)?1:0);
eax=M32(ecx,1112);
eax=M32(eax,48);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ecx+0x1096cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x28u);
M8(ebp-0xeu,0)=((fa!=fb)?1:0);
SG(ebp);CP(0x1dbae4b)g_esp=esp;eax=f_1db0090(0,0);esp=RG(esp);
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbae69;}
L1dbae51:;
esi=M32(ebx,36);
ecx=(esi+1200);
CP(0x1dbae5f)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
M8(esi,1256)=0x1u;
esi=M32(ebp-0x14u,0);
L1dbae69:;
ecx=M32(ebx,36);
eax=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
edi=M32(ebp,12);
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(ebp-0xdu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbaecf;}
L1dbae89:;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x10784u;
eax=eax*edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(eax*4+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbaead)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x34u,0)=edx;
ecx=(edx+15);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
esi=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x14u,0)=esi;
if(!((i32)fr==0)){goto L1dbaecf;}
L1dbaec5:;
esi=0x26u;
goto L1dbafca;
L1dbaecf:;
eax=M32(ebx,36);
{u32 a=M32(eax+0x10968u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbaf6f;}
L1dbaedf:;
esi=M32(eax,1176);
eax=eax+0x498u;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbaf51;}
L1dbaef1:;
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbaf44;}
L1dbaef7:;
edi=M32(esi,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbaf44;}
L1dbaefe:;
eax=M32(ebx,36);
{u32 t=M32(edi,432);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
edx=M32(eax+0x10968u,0);
{u32 t=M32(edi,420);esp-=4;M32(esp,0)=t;}
eax=M32(edx,408);
ecx=M32(edx,412);
M32(edi,408)=eax;
M32(edi,412)=ecx;
eax=M32(edx,444);
M32(edi,444)=eax;
CP(0x1dbaf3e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L1dbaf44:;
M8(esi,64)=0x0u;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbaef1;}
L1dbaf4e:;
edi=M32(ebp,12);
L1dbaf51:;
eax=M32(ebx,36);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+0x10968u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1dbaf67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbaf7e;}
L1dbaf6d:;
goto L1dbafca;
L1dbaf6f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1dbaf78)g_esp=esp;eax=f_1dbb030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbafca;}
L1dbaf7e:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbafb2;}
L1dbaf84:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
eax=eax*edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
CP(0x1dbafa9)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbafca;}
L1dbafb2:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbafc8;}
L1dbafb8:;
ecx=M32(ebx,36);
ecx=ecx+0x4b0u;
esp-=4;M32(esp,0)=0x5fu;
CP(0x1dbafc8)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1dbafc8:;
esi=0;
L1dbafca:;
M8(ebp-0x4u,0)=0xbu;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbafe8;}
L1dbafd4:;
ecx=M32(ebp-0x24u,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbafe8)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dbafe8:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M32(ebp,12)=eax;
g_mxcsr=M32(ebp,12);
M32(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbb00e)g_esp=esp;eax=f_1d8c690(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dbb030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbb030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fae1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=0x0u;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(edi,36);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=edx;
eax=M32(edx,1188);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx+0x10964u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb0ca;}
L1dbb08c:;
eax=eax*ebx;
ecx=(edx+0x10784u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(eax*4+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbb0ad)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x24u,0)=esi;
ecx=(esi+15);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
if(!((i32)fr==0)){goto L1dbb0ca;}
L1dbb0c0:;
esi=0x26u;
goto L1dbb2f1;
L1dbb0ca:;
eax=M32(edi,36);
{u32 a=M32(eax+0x1096cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb166;}
L1dbb0da:;
esi=M32(eax,1176);
eax=eax+0x498u;
M32(ebp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb121;}
L1dbb0ec:;

L1dbb0f0:;
{u8 a=M8(esi,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb11b;}
L1dbb0f6:;
eax=M32(edi,36);
edx=M32(eax+0x1096cu,0);
eax=M32(esi,8);
ecx=M32(eax,136);
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(ebp,12);
M8(esi,65)=0x0u;
L1dbb11b:;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb0f0;}
L1dbb121:;
eax=M32(edi,36);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+0x1096cu,0);
CP(0x1dbb133)g_esp=esp;eax=f_1db9a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb17b;}
L1dbb139:;
ecx=M32(edi,36);
edx=M32(ecx+0x110b8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb17b;}
L1dbb146:;
{u32 a=M32(ecx+0x110bcu,0),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb17b;}
L1dbb152:;
{u32 t=M32(ecx+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1dbb164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1dbb17b;
L1dbb166:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1dbb16f)g_esp=esp;eax=f_1dbb330(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb2f1;}
L1dbb179:;
esi=ebx;
L1dbb17b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbb18a)g_esp=esp;eax=f_1dba810(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb2f1;}
L1dbb194:;
eax=M32(edi,36);
M32(ebp,12)=eax;
{u32 a=M32(eax+0x1096cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb21d;}
L1dbb1a2:;
esi=M32(eax,1176);
eax=eax+0x498u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb1fc;}
L1dbb1b1:;
edi=M32(esi,40);
ecx=M32(esi,44);
ecx=ecx+M32(esi,48);
edi=edi*ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u8 a=M8(esi,66),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb1d8;}
L1dbb1c6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1dbb1cf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,65)=0x1u;
goto L1dbb1e8;
L1dbb1d8:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,136);
CP(0x1dbb1e8)g_esp=esp;eax=f_1db9a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dbb1e8:;
eax=M32(ebp,12);
{u32 t=(esi+48),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x498u;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb1b1;}
L1dbb1f9:;
edi=M32(ebp-0x18u,0);
L1dbb1fc:;
eax=M32(edi,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb21d;}
L1dbb206:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb21d;}
L1dbb215:;
esi=(eax+28);
goto L1dbb2f1;
L1dbb21d:;
eax=M32(edi,36);
ecx=M32(eax+0x10964u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb240;}
L1dbb22a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1dbb236)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb2f1;}
L1dbb240:;
eax=M32(edi,36);
eax=M32(eax,1112);
ecx=M32(eax,52);
eax=M32(eax,48);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb2a2;}
L1dbb254:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb2ef;}
L1dbb25d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbb2ef;}
L1dbb265:;
eax=M32(ebp,8);
eax=eax+0x14u;

L1dbb270:;
x2=v_d(M32(eax-0x4u,0));
eax=(eax+32);
x3=v_d(M32(eax-0x20u,0));
x1=v_d(M32(eax-0x1cu,0));
x0=v_d(M32(eax-0x18u,0));
M32(eax-0x24u,0)=x1[0];
M32(eax-0x20u,0)=x0[0];
M32(eax-0x1cu,0)=x2[0];
M32(eax-0x18u,0)=x3[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb270;}
L1dbb2a0:;
goto L1dbb2ef;
L1dbb2a2:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb2ef;}
L1dbb2a7:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb2b1;}
L1dbb2ac:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb2ef;}
L1dbb2b1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbb2ef;}
L1dbb2b5:;
ecx=(eax*4);
eax=M32(ebp,8);

L1dbb2c0:;
x3=v_d(M32(eax,8));
x2=v_d(M32(eax,12));
x1=v_d(M32(eax,16));
x0=v_d(M32(eax,20));
M32(eax,8)=x1[0];
M32(eax,12)=x0[0];
M32(eax,16)=x3[0];
M32(eax,20)=x2[0];
eax=eax+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb2c0;}
L1dbb2ef:;
esi=0;
L1dbb2f1:;
M32(ebp-0x4u,0)=0x9u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb312;}
L1dbb2fe:;
ecx=M32(ebp-0x1cu,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbb312)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dbb312:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dbb330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbb330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fae4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebx,36);
ecx=M32(eax+0x11120u,0);
esi=M32(eax,1192);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax,1188);
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb38b;}
L1dbb373:;
eax=0x1cu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dbb38b:;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x3u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1dbb3c2)g_esp=esp;eax=f_1dbb5c0(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(0x28b6214u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb3d3;}
L1dbb3cc:;
esi=eax;
goto L1dbb56a;
L1dbb3d3:;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=0xffffffffu;
MV(ebp-0x44u,0)=x0;
ecx=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+0x10548u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1dbb3fe)g_esp=esp;eax=f_1d8d1f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb525;}
L1dbb40c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb414;}
L1dbb410:;
eax=0;
goto L1dbb417;
L1dbb414:;
eax=M32(edi,8);
L1dbb417:;
esi=esi*M32(ebp-0x10u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dbb428)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb476;}
L1dbb42f:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbb43c;}
L1dbb436:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1dbb43c:;
if(!((i32)fr==0)){goto L1dbb464;}
L1dbb43e:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb456;}
L1dbb445:;
esp=esp-0x8u;
ecx=(ebx+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1dbb454)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dbb464;
L1dbb456:;
eax=M32(ebx+0x10540u,0);
M32(edi,0)=eax;
M32(ebx+0x10540u,0)=edi;
L1dbb464:;
edi=0;
M32(ebp-0x34u,0)=0xffffffffu;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edi;
L1dbb476:;
esi=M32(ebp-0x14u,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1dbb482)g_esp=esp;eax=f_1dba750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,36);
edx=0;
eax=M32(esi,1196);
{u32 d=M32(esi,1192);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbb48d);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
eax=M16(esi+0x11ca0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbb49e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x24u,0);
M16(esi+0x11ca0u,0)=(u16)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb4d1;}
L1dbb4ae:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb4d1;}
L1dbb4b4:;
ecx=M32(ebp-0x20u,0);
esi=M32(0x28b6214u,0);
M8(ebp-0x1cu,0)=0x0u;
eax=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb4d7;}
L1dbb4cc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1dbb4d7;
L1dbb4d1:;
esi=M32(0x28b6214u,0);
L1dbb4d7:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb4f9;}
L1dbb4de:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb4f9;}
L1dbb4e4:;
ecx=M32(ebp-0x2cu,0);
M8(ebp-0x28u,0)=0x0u;
eax=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb4f9;}
L1dbb4f6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb4f9:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,36);
ecx=M32(eax+0x110b8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb521;}
L1dbb509:;
{u8 a=M8(eax+0x110bcu,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbb521;}
L1dbb512:;
{u32 t=M32(eax+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbb521)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dbb521:;
esi=0;
goto L1dbb527;
L1dbb525:;
esi=eax;
L1dbb527:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb564;}
L1dbb52f:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbb53c;}
L1dbb536:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1dbb53c:;
if(!((i32)fr==0)){goto L1dbb564;}
L1dbb53e:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb556;}
L1dbb545:;
esp=esp-0x8u;
ecx=(ebx+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1dbb554)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dbb564;
L1dbb556:;
eax=M32(ebx+0x10540u,0);
M32(edi,0)=eax;
M32(ebx+0x10540u,0)=edi;
L1dbb564:;
edi=M32(0x28b6214u,0);
L1dbb56a:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb588;}
L1dbb570:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb588;}
L1dbb577:;
ecx=M32(ebp-0x20u,0);
eax=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb588;}
L1dbb585:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb588:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb5a6;}
L1dbb58e:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb5a6;}
L1dbb595:;
ecx=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb5a6;}
L1dbb5a3:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1dbb5a6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dbb5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbb5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fae75u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M8(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=M32(eax,36);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=0x2u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi+0x110b8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb620;}
L1dbb608:;
{u8 a=M8(edi+0x110bcu,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbb620;}
L1dbb611:;
{u32 t=M32(edi+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1dbb620)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dbb620:;
esi=M32(ebp,12);
ebx=M32(0x28b6220u,0);
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb64a;}
L1dbb62f:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb64a;}
L1dbb635:;
eax=M32(esi,4);
eax=M32(ecx+eax*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb646;}
L1dbb643:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dbb646:;
M8(esi,8)=0x1u;
L1dbb64a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb65f;}
L1dbb64e:;
eax=M32(edi+0x10ed0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb65b;}
L1dbb658:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dbb65b:;
M8(ebp-0x1cu,0)=0x1u;
L1dbb65f:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ecx,36);
CP(0x1dbb66c)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb93a;}
L1dbb676:;
esi=M32(ebp,16);
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb699;}
L1dbb67f:;
{u8 a=M8(esi,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb699;}
L1dbb684:;
eax=M32(esi,4);
eax=M32(ecx+eax*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb695;}
L1dbb692:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dbb695:;
M8(esi,8)=0x1u;
L1dbb699:;
esi=M32(ebp-0x10u,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1dbb6a5)g_esp=esp;eax=f_1dba750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,36);
eax=M32(esi,684);
M32(ecx+0x11004u,0)=eax;
ecx=M32(esi,36);
edi=M32(ecx+0x10548u,0);
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb786;}
L1dbb6c7:;
ecx=M32(ecx+0x11000u,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,144);CP(0x1dbb6db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb93a;}
L1dbb6e5:;
ecx=M32(ebp-0x10u,0);
M32(edi,8)=eax;
M32(edi,32)=eax;
M32(edi,36)=0x1u;
edx=M32(ecx,684);
eax=(edx+1);
M32(ecx,684)=eax;
eax=0;
ecx=M32(ebp,12);
ecx=ecx+0x8u;
M16(ecx,72)=(u16)eax;
eax=M32(ebp,8);
M16(ecx,74)=(u16)eax;
M32(ecx,36)=0x100000u;
M32(edi,44)=esi;
esi=(ebp+11);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1dbb731)g_esp=esp;eax=f_1d918a0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb7a9;}
L1dbb737:;
eax=M32(edi,8);
{u32 a=M32(edi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbb782;}
L1dbb73f:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbb77f;}
L1dbb745:;
ebx=0xffcfffffu;

L1dbb750:;
eax=M32(edi,20);
eax=M32(eax+ecx*4,0);
eax=M32(eax,84);

edx=M32(edi,20);
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(edx+ecx*4,0);
if(((i8)fr==0)){goto L1dbb76d;}
L1dbb767:;
M32(edx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1dbb773;
L1dbb76d:;
eax=eax+0x54u;
{u32 b=ebx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
L1dbb773:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbb750;}
L1dbb779:;
ebx=M32(0x28b6220u,0);
L1dbb77f:;
M32(edi,8)=esi;
L1dbb782:;
esi=0;
goto L1dbb7a9;
L1dbb786:;
ecx=M32(esi,684);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
ecx=edi;
M32(esi,684)=eax;
CP(0x1dbb7a0)g_esp=esp;eax=f_1d8d630(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(edi,36)=0x0u;
L1dbb7a9:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb7cb;}
L1dbb7b0:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb7cb;}
L1dbb7b6:;
eax=M32(edi+0x10ed0u,0);
M8(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb7cb;}
L1dbb7c4:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb7cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb93a;}
L1dbb7d3:;
esi=M32(ebp-0x10u,0);
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x2cu,0)=0x10u;
edi=M32(esi,36);
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb7fc;}
L1dbb7eb:;
eax=M32(edi+0x10f08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb7f8;}
L1dbb7f5:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dbb7f8:;
M8(ebp-0x28u,0)=0x1u;
L1dbb7fc:;
ebx=0;
M8(ebp-0x4u,0)=0x1u;
M32(ebp,8)=ebx;
{u32 a=M32(edi,1144),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbb8d8;}
L1dbb811:;
esi=0;
M32(ebp,16)=esi;

L1dbb820:;
eax=M32(edi,1156);
esi=M32(esi+eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb8bc;}
L1dbb832:;
eax=M32(edi,1112);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,820);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb96d;}
L1dbb849:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb8bc;}
L1dbb84f:;
{u8 a=M8(esi,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb8bc;}
L1dbb855:;
edx=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbb867)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbb8b3;}
L1dbb86b:;
ecx=M32(ebp,12);
{u32 b=M32(esi,20),a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1dbb878;}
L1dbb873:;
{u32 b=M32(esi,36),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dbb87d;}
L1dbb878:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbb87f;}
L1dbb87d:;
ecx=0;
L1dbb87f:;
ebx=M32(esi,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb89e;}
L1dbb886:;
ebx=M32(ebx,424);
eax=(ebx+ebx*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbb8b9;}
L1dbb893:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbb896);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edx+ebx;
ecx=ecx-edx;
goto L1dbb8a2;
L1dbb89e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb8b9;}
L1dbb8a2:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x1dbb8ac)g_esp=esp;eax=f_1dba080(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb8bc;}
L1dbb8b3:;
M8(esi,45)=0x1u;
goto L1dbb8bc;
L1dbb8b9:;
ebx=M32(ebp,8);
L1dbb8bc:;
esi=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2cu;
M32(ebp,8)=ebx;
M32(ebp,16)=esi;
{u32 a=ebx,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbb820;}
L1dbb8d5:;
esi=M32(ebp-0x10u,0);
L1dbb8d8:;
M8(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb8f3;}
L1dbb8e2:;
eax=M32(edi+0x10f08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb8f3;}
L1dbb8ec:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb8f3:;
ecx=M32(esi,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x100001u;
CP(0x1dbb904)g_esp=esp;eax=f_1d97650(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(esi,36);
ecx=M32(eax+0x110b8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb92f;}
L1dbb911:;
{u32 a=M32(eax+0x110bcu,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb92f;}
L1dbb91d:;
{u32 t=M32(eax+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbb92f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1dbb92f:;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1dbb938)g_esp=esp;eax=f_1dba750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=0;
L1dbb93a:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb958;}
L1dbb940:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb958;}
L1dbb947:;
eax=M32(eax+0x10ed0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb958;}
L1dbb951:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb958:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dbb96d:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb984;}
L1dbb973:;
eax=M32(edi+0x10f08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbb984;}
L1dbb97d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dbb984:;
esi=0x42u;
goto L1dbb93a;
}
u32 f_1dbb990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbb990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fae9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,36);
eax=(ebx+1176);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb9cb;}
L1dbb9bc:;
ecx=M32(ebp,8);

L1dbb9c0:;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbb9e2;}
L1dbb9c5:;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbb9c0;}
L1dbb9cb:;
esi=M32(esp,0);esp+=4;
eax=0x1eu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dbb9e2:;
ecx=M32(ebp,12);
eax=M32(esi,36);
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=ebx;
edi=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbba4e;}
L1dbba0f:;
eax=M32(esi,40);
ecx=(ebx+0x10784u);
eax=eax*edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(eax*4+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbba33)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
ecx=(eax+15);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp,8)=ecx;
M32(ebp-0x20u,0)=ecx;
if(!((i32)fr==0)){goto L1dbba4e;}
L1dbba44:;
edi=0x26u;
goto L1dbbaea;
L1dbba4e:;
edx=M32(esi,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbba7e;}
L1dbba55:;
eax=M32(esi,40);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=(ebp-0x10u);
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,36);CP(0x1dbba68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbaea;}
L1dbba6e:;
edi=M32(ebp,16);
{u32 a=M32(esi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbab4;}
L1dbba76:;
M32(esi,52)=eax;
M32(esi,48)=eax;
goto L1dbbab4;
L1dbba7e:;
edx=M32(esi,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbaa4;}
L1dbba85:;
eax=M32(esi,40);
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dbba98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,48)=0x0u;
goto L1dbbab4;
L1dbbaa4:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,136);
CP(0x1dbbab4)g_esp=esp;eax=f_1db9a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dbbab4:;
{u32 a=M32(ebp-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbae8;}
L1dbbaba:;
eax=M32(esi,40);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
eax=eax*edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x1dbbadf)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x1cu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbaea;}
L1dbbae8:;
edi=0;
L1dbbaea:;
M32(ebp-0x4u,0)=0x5u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbb08;}
L1dbbaf7:;
esp=esp-0x8u;
ecx=(ebx+0x10784u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbbb08)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dbbb08:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dbbb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbbb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbb36;}
L1dbbb2b:;
eax=0x1fu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dbbb36:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbb97;}
L1dbbb40:;
esi=0;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbbb81;}
L1dbbb46:;
eax=M32(ebx,16);
edi=M32(eax+esi*4,0);
eax=M32(edi,36);
{u32 a=eax,b=0x8110u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbb79;}
L1dbbb56:;
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbb63;}
L1dbbb5d:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbb79;}
L1dbbb63:;
eax=M32(edi,0);
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,88);CP(0x1dbbb70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbb79;}
L1dbbb74:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbba5;}
L1dbbb79:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbbb46;}
L1dbbb7e:;
eax=M32(ebp,8);
L1dbbb81:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbb97;}
L1dbbb87:;
eax=M32(ecx,36);
eax=eax&0xfffffeefu;
eax=eax|0x80u;
M32(ecx,36)=eax;
L1dbbb97:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dbbba5:;
eax=M32(edi,36);
eax=eax&0xffffef7fu;
eax=eax|0x110u;
M32(edi,36)=eax;
eax=M32(ebp,8);
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dbbbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dbbbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dbbbea)g_esp=esp;eax=f_1dbada0(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbbbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dbbbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dbbc0d)g_esp=esp;eax=f_1dbb990(ecx,edx);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbbc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dbbc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x2a5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+673);
if(((i32)fr==0)){ecx=edx;}
eax=0;
M8(ecx,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbbc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1dbbc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=M32(ecx,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbbc55;}
L1dbbc4f:;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1dbbdb0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1dbbc55:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,752);
{u32 t=eax;CP(0x1dbbc61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbbc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbbc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faebdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,36);
esi=M32(eax+0x1096cu,0);
edi=(eax+1200);
M32(ebp-0x10u,0)=edi;
SG(ebp);CP(0x1dbbcab)g_esp=esp;eax=f_1db0090(0,0);esp=RG(esp);
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1dbbcb9)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
M8(edi,56)=0x1u;
edi=M32(ebx,36);
edi=edi+0x498u;
eax=M32(edi,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbcf5;}
L1dbbccc:;

L1dbbcd0:;
{u8 a=M8(eax,66),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbcef;}
L1dbbcd6:;
ecx=M32(eax,8);
edx=M32(ecx,136);
ecx=M32(esi,40);
M32(edx,40)=ecx;
ecx=M32(esi,24);
M32(edx,24)=ecx;
M8(eax,66)=0x0u;
L1dbbcef:;
eax=M32(eax,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbbcd0;}
L1dbbcf5:;
ecx=M32(esi,40);
eax=M32(esi,32);
ecx=ecx-M32(esi,36);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx*M32(esi,20);
eax=eax*M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dbbd4c;}
L1dbbd0b:;
edi=M32(esi,4);

L1dbbd10:;
eax=M32(esi,20);
ecx=ebx;
eax=eax*M32(esi,24);
esp-=4;M32(esp,0)=edi;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
CP(0x1dbbd22)g_esp=esp;eax=f_1dbb330(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(esi,24);
edi=M32(esi,4);
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbbd2b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,40);
M32(esi,24)=edx;
eax=M32(esi,32);
ecx=ecx-M32(esi,36);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx*M32(esi,20);
eax=eax*M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbbd10;}
L1dbbd4a:;
goto L1dbbd77;
L1dbbd4c:;
eax=M32(ebx,36);
edx=M32(eax+0x110b8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbd77;}
L1dbbd59:;
{u32 a=M32(eax+0x110bcu,0),b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbd77;}
L1dbbd65:;
{u32 t=M32(eax+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2000u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dbbd77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dbbd77:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x5fu;
CP(0x1dbbd81)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebp,8)=eax;
g_mxcsr=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbbdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbbdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=edi;
ecx=M32(esi,36);
ebx=M32(ecx,1192);
eax=M32(ecx,1196);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbbdd5);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esp,12)=ebx;
ebx=eax;
eax=M32(ecx,1112);
ebx=ebx+M32(esi,680);
ecx=M32(esi,740);
M32(esp,52)=ebx;
eax=M32(eax,48);
M32(esp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbe15;}
L1dbbdfe:;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbbe09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbffc;}
L1dbbe11:;
edi=M32(esp,20);
L1dbbe15:;
edx=0;
eax=edi;
{u32 d=M32(esp,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbbe19);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbbe1f);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,72);
M32(esp,20)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbbffa;}
L1dbbe30:;
ecx=0;
M32(esp,28)=0x0u;
{u32 b=M32(esi,680),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,48)=ecx;
M32(esp,24)=ecx;
M32(esp,36)=ecx;
ecx=(eax+ebx);
M32(esp,40)=0x0u;
ebx=M32(esi,40);
if(!((i32)(fa-fb)<0)){ecx=eax;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(esp,44)=ecx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dbbeae;}
L1dbbe67:;
switch(ebx){case 0:goto L1dbbe6e;case 1:goto L1dbbe75;case 2:goto L1dbbe7c;case 3:case 4:goto L1dbbe83;case 5:goto L1dbbece;case 6:goto L1dbbed5;case 7:goto L1dbbedc;case 8:case 9:goto L1dbbee3;case 10:goto L1dbbf54;case 11:goto L1dbbf5b;case 12:goto L1dbbf62;case 13:case 14:goto L1dbbf69;default:BADJMP(0x1dbbe67,ebx);}
L1dbbe6e:;
edi=0x8u;
goto L1dbbe88;
L1dbbe75:;
edi=0x10u;
goto L1dbbe88;
L1dbbe7c:;
edi=0x18u;
goto L1dbbe88;
L1dbbe83:;
edi=0x20u;
L1dbbe88:;
eax=0;
{u64 r=(u64)eax*M32(esp,12);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=edi;
edi=M32(esp,12);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
eax=eax*M32(esp,16);
edi=edi*M32(esp,44);
M32(esp,32)=eax;
goto L1dbbec7;
L1dbbeae:;
eax=M32(esp,16);
edi=ecx;
eax=eax*M32(esp,12);
edi=edi*M32(esp,12);
M32(esp,32)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dbbefa;}
L1dbbec7:;
switch(ebx){case 0:goto L1dbbece;case 1:goto L1dbbed5;case 2:goto L1dbbedc;case 3:case 4:goto L1dbbee3;case 5:goto L1dbbf54;case 6:goto L1dbbf5b;case 7:goto L1dbbf62;case 8:case 9:goto L1dbbf69;default:BADJMP(0x1dbbec7,ebx);}
L1dbbece:;
ebx=0x8u;
goto L1dbbee8;
L1dbbed5:;
ebx=0x10u;
goto L1dbbee8;
L1dbbedc:;
ebx=0x18u;
goto L1dbbee8;
L1dbbee3:;
ebx=0x20u;
L1dbbee8:;
eax=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edi=eax;
{u32 n=3,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
L1dbbefa:;
ecx=M32(esi,744);
ebx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbf38;}
L1dbbf08:;
eax=(esp+36);
edi=edi*ebx;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbbf2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbffc;}
L1dbbf32:;
ecx=M32(esp,24);
goto L1dbbf3c;
L1dbbf38:;
ecx=M32(esp,48);
L1dbbf3c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc003;}
L1dbbf44:;
eax=M32(esi,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dbbfa6;}
L1dbbf4d:;
switch(eax){case 0:goto L1dbbf54;case 1:goto L1dbbf5b;case 2:goto L1dbbf62;case 3:case 4:goto L1dbbf69;default:BADJMP(0x1dbbf4d,eax);}
L1dbbf54:;
edx=0x8u;
goto L1dbbf6e;
L1dbbf5b:;
edx=0x10u;
goto L1dbbf6e;
L1dbbf62:;
edx=0x18u;
goto L1dbbf6e;
L1dbbf69:;
edx=0x20u;
L1dbbf6e:;
eax=0;
M32(esp,56)=edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(esp,60)=0x0u;
M32(esp,68)=eax;
eax=(esp+56);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
M32(esp,68)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+72);
CP(0x1dbbf9e)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbbfa2);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
L1dbbfa6:;
eax=M32(esi,8);
edi=(esi+4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1dbbfb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbffc;}
L1dbbfb8:;
eax=M32(esi,748);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbbfd9;}
L1dbbfc2:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1dbbfd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbbffc;}
L1dbbfd9:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,72);
ebx=M32(esp,52);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbbff0;}
L1dbbfe7:;
M32(esi,72)=0x0u;
eax=0;
L1dbbff0:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbbe30;}
L1dbbffa:;
eax=0;
L1dbbffc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dbc003:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dbc050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbc050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=M32(esi,36);
M16(eax+0x11ca4u,0)=(u16)ecx;
eax=M32(esi,36);
M16(eax+0x11ca2u,0)=(u16)ecx;
eax=M32(esi,36);
M16(eax+0x11ca0u,0)=(u16)ecx;
ecx=M32(esi,720);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc099;}
L1dbc08b:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbc091)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc1d9;}
L1dbc099:;
{u32 a=M32(esi,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc0e5;}
L1dbc0a2:;
ecx=M32(esi,36);
{u8 a=M8(ecx,64),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbc0e5;}
L1dbc0ab:;
eax=M32(ecx,1192)*0x3e8u;
edx=0;
{u32 d=M32(ecx,1184);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbc0b7);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbc0d9;}
L1dbc0d2:;
edi=0x1u;
goto L1dbc0f0;
L1dbc0d9:;
eax=0xau;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
goto L1dbc0f0;
L1dbc0e5:;
eax=0;
{u32 a=M32(esi,752),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
L1dbc0f0:;
eax=M32(esi,36);
{u32 a=M32(eax+0x1096cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc150;}
L1dbc0fc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1dbbc70u;
esp-=4;M32(esp,0)=0x39317a4u;
ecx=(esi+76);
CP(0x1dbc117)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc1d9;}
L1dbc11f:;
{u32 a=M32(esi,752),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc176;}
L1dbc127:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
ecx=(esi+376);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1dbbc40u;
esp-=4;M32(esp,0)=0x3931790u;
CP(0x1dbc145)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc176;}
L1dbc149:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dbc150:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc176;}
L1dbc155:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1dbbc40u;
esp-=4;M32(esp,0)=0x39317a4u;
ecx=(esi+376);
CP(0x1dbc172)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc1d9;}
L1dbc176:;
{u32 a=M32(esi,772),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc1d7;}
L1dbc17f:;
ebx=M32(esi,36);
ebx=ebx+0x498u;
edi=M32(ebx,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc1d7;}
L1dbc18e:;
ecx=(esi+4);
L1dbc191:;
eax=(esp+12);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,772);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1dbc1ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(edi,0);
ecx=(esi+4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc191;}
L1dbc1d7:;
eax=0;
L1dbc1d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dbc1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbc1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+376);
CP(0x1dbc1f2)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc2a9;}
L1dbc1fa:;
ecx=(esi+76);
CP(0x1dbc202)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc2a9;}
L1dbc20a:;
ecx=M32(esi,724);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc222;}
L1dbc214:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dbc21a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc2a9;}
L1dbc222:;
eax=M32(esi,36);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(eax+0x11c98u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbc26d;}
L1dbc236:;

L1dbc240:;
eax=M32(esi,36);
eax=M32(eax+0x11c94u,0);
ebx=M32(eax+edi*4,0);
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc267;}
L1dbc253:;
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,764);
{u32 t=eax;CP(0x1dbc260)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,12)=0x0u;
L1dbc267:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc240;}
L1dbc26d:;
{u32 a=M32(esi,776),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc2a5;}
L1dbc276:;
ebx=M32(esi,36);
ebx=ebx+0x498u;
edi=M32(ebx,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc2a5;}
L1dbc285:;
eax=(esi+4);

L1dbc290:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,776);
{u32 t=eax;CP(0x1dbc29c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(edi,0);
eax=(esi+4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc290;}
L1dbc2a5:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
L1dbc2a9:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dbc2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dbc2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi*eax;
esp-=4;M32(esp,0)=0x1u;
M32(ebx,4)=esi;
esi=esi*edx;
esp-=4;M32(esp,0)=0x0u;
M32(ebx,8)=edi;
edi=edi*edx;
M32(ebx,20)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x7d4u;
esp-=4;M32(esp,0)=0x39317b8u;
M32(ebx,32)=edx;
M32(ebx,12)=esi;
M32(ebx,16)=edi;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=esi;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=edi;
CP(0x1dbc315)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=0;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x26u;
edi=M32(esp,0);esp+=4;
if(((i32)fr==0)){ecx=edx;}
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dbc330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbc330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,40)=eax;
eax=0;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,32)=0x3u;
M32(ecx,20)=0x1daaae0u;
M32(ecx,24)=0x1daab00u;
M32(ecx,28)=0x1daab20u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1dbc3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbc3b0:;
M32(0x432b8f0u,0)=0x3931894u;
eax=0x432b8f0u;
M32(0x432b8f4u,0)=0x10100u;
M32(0x432b8fcu,0)=0xau;
M32(0x432b900u,0)=0x1dbd890u;
M32(0x432b904u,0)=0x1dbd8b0u;
M32(0x432b908u,0)=0x1dbd980u;
M32(0x432b910u,0)=0x1dbd9a0u;
M32(0x432b918u,0)=0x1dbd8f0u;
M32(0x432b938u,0)=0x1dbd9c0u;
M32(0x432b920u,0)=0x9u;
M32(0x432b930u,0)=0x3u;
M32(0x432b924u,0)=0x1a8u;
M32(0x432b95cu,0)=0x1dbd9d0u;
M32(0x432b960u,0)=0x1dbda30u;
M32(0x432b964u,0)=0x1dbdaa0u;
esp+=4;return eax;
}
u32 f_1dbc450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbc450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,12)=edi;
L1dbc462:;
ecx=edi;
ebx=0x10u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=0x40u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=0;
ecx=M32(edi*4+0x2a4f9a0u,0);
M32(esp,16)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbc4e4;}
L1dbc483:;
x1=v_d(eax);
edi=ecx;
x1=S_cvtdq2ps(x1,x1);
M32(esp,20)=x1[0];
L1dbc492:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)esi);
x0=S_addss(x0,x0);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dbc4b9)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_addss(x1,x1);
x0=S_divss(x0,x1);
x1=v_d(M32(esp,20));
M32(edi+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc492;}
L1dbc4e0:;
edi=M32(esp,12);
L1dbc4e4:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,12)=edi;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc462;}
L1dbc4f2:;
x2=v_d(M32(0x398f780u,0));
esi=0x3ef783fu;
esi=esi&0xfffffff0u;
ebx=ebx|0xffffffffu;
edi=0;
M32(0x3ef7374u,0)=esi;
ecx=0;
M32(esp,12)=ecx;
eax=(esi+2112);
M32(esp,16)=eax;

L1dbc520:;
edx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbc54a;}
L1dbc526:;
x1=v_d(M32(ecx*4+0x2a4f9d8u,0));
x1=S_cvtdq2ps(x1,x1);
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x0);
M32(esi,0)=x1[0];
M32(esi,64)=x1[0];
L1dbc54a:;
eax=edi;
ecx=ebx;
eax=eax&0x3fu;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi-0xffcu);
if((fa!=fb)){ecx=ebx;}
edx=edx&0x1fu;
ebx=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)edx,b=0x1fu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=ecx;
if((fa!=fb)){eax=esi;}
esi=(eax+128);
eax=M32(esp,16);
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc520;}
L1dbc585:;
eax=(ecx*4+0x2a4f9d8u);

L1dbc590:;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbc5b5;}
L1dbc596:;
x1=v_d(M32(eax,0));
x1=S_cvtdq2ps(x1,x1);
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x0);
M32(esi,0)=x1[0];
M32(esi,64)=x1[0];
L1dbc5b5:;
ecx=edi;
{u32 b=0x8000001fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L1dbc5c4;}
L1dbc5bf:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xffffffe0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1dbc5c4:;
edx=edi;
{u32 b=0x8000003fu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L1dbc5d3;}
L1dbc5ce:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xffffffc0u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1dbc5d3:;
eax=eax-0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=eax;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi-0xffcu);
if((fa!=fb)){eax=esi;}
esi=(eax+128);
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ebx;}
ebx=eax;
eax=M32(esp,20);
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc590;}
L1dbc605:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dbc610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbc610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,304);
edi=0;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,236);
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=edi;
ecx=M32(eax,332);
ecx=ecx-M32(eax,344);
M8(eax,36)=0x0u;
eax=M32(ebx,4);
M32(ebx,312)=esi;
M32(ebp-0xcu,0)=ecx;
M32(eax,20)=esi;
eax=M32(ebx,4);
{u32 a=M32(eax,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dbc736;}
L1dbc65f:;

L1dbc660:;
ecx=M32(ebx,236);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbc675)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc730;}
L1dbc67d:;
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1dbc690)g_esp=esp;eax=f_1e02260(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc755;}
L1dbc698:;
eax=M32(ebx,4);
esi=M32(ebp-0x14u,0);
edi=edi+esi;
{u32 a=edi,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbc755;}
L1dbc6a9:;
edx=M32(ebx,312);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbc6f8;}
L1dbc6b4:;
eax=M32(0x3cf3208u,0);
edx=edx+0x3e8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x112u;
M32(ebx,312)=edx;
ecx=M32(eax,324);
eax=(edx*4);
esp-=4;M32(esp,0)=0x3931838u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,316);esp-=4;M32(esp,0)=t;}
CP(0x1dbc6ea)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebx,316)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc858;}
L1dbc6f8:;
eax=M32(ebx,316);
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx,4);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=edx;
{u32 t=(eax+20),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+4);
ecx=M32(ebx,236);
M32(ebp-0x8u,0)=eax;
CP(0x1dbc728)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc844;}
L1dbc730:;
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
L1dbc736:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,236);
CP(0x1dbc744)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbc74e;}
L1dbc748:;
M32(ebx,312)=esi;
L1dbc74e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1dbc755:;
esi=M32(ebx,236);
edi=M32(esi,332);
ecx=M32(esi,16);
edi=edi-0x3u;
M8(esi,36)=0x0u;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc77f;}
L1dbc770:;
eax=M32(esi,344);
eax=eax+ecx;
ecx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=ecx;}
L1dbc77f:;
{u32 a=M32(esi,336),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc79e;}
L1dbc788:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbc79e;}
L1dbc792:;
{u32 a=edi,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbc844;}
L1dbc79e:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc7d9;}
L1dbc7ac:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbc7d9;}
L1dbc7b6:;
ecx=M32(esi,336);
edx=M32(esi,324);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbc7d9;}
L1dbc7c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc7d2;}
L1dbc7ca:;
eax=ecx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbc844;}
L1dbc7d2:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbc844;}
L1dbc7d9:;
ecx=M32(esi,304);
M32(esi,332)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc7fb;}
L1dbc7e9:;
eax=edi;
edx=0;
eax=eax-M32(esi,344);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbc7f3);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,308)=edx;
L1dbc7fb:;
ecx=M32(esi,316);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc813;}
L1dbc805:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbc809);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,312)=edx;
goto L1dbc844;
L1dbc813:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,336)=edi;
M32(esi,340)=edi;
{u32 t=M32(eax,28);CP(0x1dbc827)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc844;}
L1dbc831:;
eax=M32(eax+0x110b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbc844;}
L1dbc83b:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dbc844)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1dbc844:;
eax=M32(ebx,4);
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbc660;}
L1dbc853:;
goto L1dbc730;
L1dbc858:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1dbc870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbc870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x4ab4u;
esp=esp-0x4ab4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M8(esp,19)=0x0u;
esp-=4;M32(esp,0)=0x9u;
M32(esp,52)=esi;
M32(esp,32)=0x0u;
CP(0x1dbc89d)g_esp=esp;eax=f_1dbc330(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x194u;
eax=(esp+108);
M32(esi,168)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbc8b8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+52);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbc8c9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,236);
eax=(esp+64);
esp=esp+0xcu;
M32(esp,108)=eax;
eax=(esp+40);
M32(esp,340)=ecx;
M32(esp,272)=0xffffffffu;
M32(esp,444)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbc907)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbc90f:;

L1dbc910:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp+eax,40));
edx=(edx&0xffffff00u)|(u8)(M8(eax+0x393181cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbc928;}
L1dbc91f:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbc928;}
L1dbc923:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbc910;}
L1dbc928:;
ecx=(u32)(i32)(i8)(u8)ecx;
eax=(u32)(i32)(i8)(u8)edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbca2f;}
L1dbc936:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,236);
eax=(esp+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbc94b)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbc953:;
esp-=4;M32(esp,0)=0x4u;
edx=0x37c36d0u;
ecx=(esp+24);
CP(0x1dbc963)g_esp=esp;eax=f_1dafd60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbca2f;}
L1dbc96e:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=(esp+112);
CP(0x1dbc97c)g_esp=esp;eax=f_1e096b0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esp,504);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbca16;}
L1dbc98b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbca2f;}
L1dbc993:;
edx=M32(esp,272);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbca16;}
L1dbc99f:;
eax=M16(ecx,0);
{u32 a=eax,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc9cf;}
L1dbc9a7:;
{u32 a=eax,b=0x55u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbc9cf;}
L1dbc9ac:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1dbc9c1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dbc9cf:;
eax=M32(esp,108);
M32(esi,168)=edx;
eax=M32(eax,16);
M32(esp,28)=eax;
eax=M32(esp,276);
M32(esi,172)=eax;
eax=M32(esp,280);
M32(esi,176)=eax;
eax=M32(esp,444);
M32(esi,296)=eax;
eax=M32(esp,440);
M32(esi,300)=eax;
goto L1dbca1a;
L1dbca16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbca2f;}
L1dbca1a:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1dbca2f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dbca2f:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbca53;}
L1dbca36:;
ecx=M32(esi,236);
edx=(esp+28);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1dbca46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbca4e:;
M8(esp,19)=0x1u;
L1dbca53:;
esp-=4;M32(esp,0)=0x48bcu;
eax=(esp+516);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbca67)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esp+524);
M16(esi,420)=0x0u;
M32(esi,240)=eax;
esp=esp+0xcu;
eax=(esp+5135);
M32(esp,19128)=0xffffffffu;
eax=eax&0xfffffff0u;
M32(esp,19100)=0x1u;
M32(esp,9792)=eax;
edi=0;
L1dbcaa9:;
ebx=M32(esp,28);
eax=0x1000u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dbcac0;}
L1dbcab6:;
{u32 a=M32(ebp,8),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ebx=eax;}
L1dbcac0:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbcb46;}
L1dbcac8:;

L1dbcad0:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
CP(0x1dbcae3)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbcaf2;}
L1dbcae7:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcdb8;}
L1dbcaf0:;
goto L1dbcb3b;
L1dbcaf2:;
ecx=M32(esi,236);
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbcb08)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbcb0c:;
eax=M32(esi,240);
ecx=esi;
M32(eax,18608)=0x0u;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1dbcb37)g_esp=esp;eax=f_1e02260(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbcb5e;}
L1dbcb3b:;
{u32 t=(esi+168);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbcad0;}
L1dbcb46:;
M32(esi,240)=0x0u;
eax=0x13u;
L1dbcb55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dbcb5e:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x1dbcb6f)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbcb73:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1dbcb88)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbcbd7;}
L1dbcb8d:;
ecx=M32(esp,32);
ebx=M32(esp,24);
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcdb8;}
L1dbcba1:;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1dbcbb8)g_esp=esp;eax=f_1e02260(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcbcc;}
L1dbcbbc:;
{u32 a=M32(esp,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcbcc;}
L1dbcbc2:;
ebx=M32(esp,32);
{u32 a=ebx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbcbdb;}
L1dbcbcc:;
{u32 t=(esi+168);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1dbcaa9;
L1dbcbd7:;
ebx=M32(esp,32);
L1dbcbdb:;
eax=M32(esi,240);
edi=(esi+244);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(eax,18616)=0xffffffffu;
eax=M32(esi,240);
M32(eax,18588)=0x1u;
eax=M32(esi,240);
M32(eax,18608)=0x0u;
CP(0x1dbcc1b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esp=esp+0xcu;
M32(esi,4)=edi;
M32(edi,12)=eax;
ecx=M32(esi,4);
eax=M32(esp,28);
edi=M32(esp,20);
edi=edi+0x4u;
{u8 a=M8(0x3ef73bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,16)=eax;
eax=M32(esi,4);
M32(esp,20)=edi;
M32(eax,8)=ebx;
if((fa!=fb)){goto L1dbcc71;}
L1dbcc4c:;
eax=0x3ef783fu;
eax=eax&0xfffffff0u;
M32(0x3ef7374u,0)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dbcc5e)g_esp=esp;eax=f_1dbc450(0,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcc6a;}
L1dbcc62:;
ecx=(eax+32);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbcc6a)g_esp=esp;eax=f_1e037e0(0,0);esp+=4;edx=RG(edx);
L1dbcc6a:;
M8(0x3ef73bcu,0)=0x1u;
L1dbcc71:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
CP(0x1dbcc84)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcdb8;}
L1dbcc8c:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x432b968u;
CP(0x1dbcca0)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcdb8;}
L1dbcca8:;
eax=(esi+312);
edi=0x432b97du;
M32(esp,40)=eax;
eax=M8(0x432b96bu,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(0x432b969u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbccd7;}
L1dbccca:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x432b98cu;
if((fa!=fb)){edi=ecx;}
goto L1dbcce2;
L1dbccd7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x432b975u;
if((fa==fb)){edi=ecx;}
L1dbcce2:;
eax=0x3935280u;
esi=edi;
edx=0;
esi=esi-eax;

L1dbccf0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(eax+1);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbcd07;}
L1dbccfe:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcd07;}
L1dbcd02:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbccf0;}
L1dbcd07:;
esi=M32(esp,48);
ecx=(u32)(i32)(i8)(u8)ecx;
eax=(u32)(i32)(i8)(u8)ebx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcdcb;}
L1dbcd19:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,7));
edi=edi+0x8u;
edx=(u8)eax;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbcd66;}
L1dbcd27:;
esi=M8(edi,3);
eax=M8(edi,0);
ecx=M8(edi,1);
ebx=M8(edi,2);
edi=edi+0x4u;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=esi;
esi=M32(esp,48);
if((fa==fb)){goto L1dbcd66;}
L1dbcd48:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esp,24);
M32(esi,312)=eax;
M8(esi,420)=0x1u;
L1dbcd66:;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbcd95;}
L1dbcd6b:;
ebx=(esi+320);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbcd95;}
L1dbcd75:;
ecx=0;
{u8 a=(u8)edx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
edx=(edi+4);
if(((i8)fr==0)){edx=edi;}
L1dbcd80:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(ebx+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbcd80;}
L1dbcd8e:;
M8(esi,421)=0x1u;
L1dbcd95:;
ebx=M32(esp,20);
ecx=M32(esi,236);
{u32 t=(esi+168),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x432b968u;
CP(0x1dbcdb4)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbcdcf;}
L1dbcdb8:;
M32(esi,240)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dbcdcb:;
ebx=M32(esp,20);
L1dbcdcf:;
eax=M32(esi,4);
ecx=esi;
edi=M32(eax,4);
M32(eax,4)=0x2u;
eax=(esi+304);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432c068u;
esp-=4;M32(esp,0)=0x432b968u;
CP(0x1dbcdf4)g_esp=esp;eax=f_1e02640(ecx,edx);esp+=16;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
M32(eax,4)=edi;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,236);
CP(0x1dbce0d)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbce15:;
{u32 a=M32(esi,304),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbce27;}
L1dbce1d:;
M32(esi,304)=0x480u;
L1dbce27:;
edx=M32(ebp,8);
ecx=(ebx+1);
ecx=ecx&0xfffffffeu;
{u32 b=0x4000u,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=ecx;
M32(ebp,8)=edx;
if(((i32)fr==0)){goto L1dbcf7c;}
L1dbce43:;
eax=M32(esi,236);
eax=M32(eax,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbcf78;}
L1dbce57:;
ecx=M32(esi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
CP(0x1dbce6a)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x1dbce71)g_esp=esp;eax=f_1dbc610(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbcb55;}
L1dbce79:;
edx=M32(ebp,8);
L1dbce7c:;
ebx=(esi+312);
L1dbce82:;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbce9d;}
L1dbce89:;
ecx=M32(esi,4);
eax=M32(ecx,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbce9d;}
L1dbce94:;
eax=eax-M32(esi,168);
M32(ecx,16)=eax;
L1dbce9d:;
eax=M32(esi,316);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbced0;}
L1dbcea7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbced0;}
L1dbceab:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dbcec0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,316)=0x0u;
M32(ebx,0)=0x0u;
L1dbced0:;
eax=M32(esi,4);
M32(esi,240)=0x0u;
M32(eax,4)=0x2u;
eax=M32(esi,4);
M32(eax,24)=0x480u;
{u32 a=M32(esi,240),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbcf6d;}
L1dbcef7:;
eax=M32(esi,308);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbcf6d;}
L1dbcf09:;
edi=0;

L1dbcf10:;
eax=M32(esi,240);
esp-=4;M32(esp,0)=0x48bcu;
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbcf25)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,240);
esp=esp+0xcu;
M32(edi+eax,18616)=0xffffffffu;
eax=M32(esi,240);
M32(edi+eax,18588)=0x1u;
eax=(edi+4623);
ecx=M32(esi,240);
eax=eax+ecx;
eax=eax&0xfffffff0u;
M32(ecx+edi,9280)=eax;
edi=edi+0x48bcu;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcf10;}
L1dbcf6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dbcf78:;
ecx=M32(esp,20);
L1dbcf7c:;
edi=M32(esi,4);
eax=M32(edi,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbcf8f;}
L1dbcf87:;
M32(edi,20)=eax;
goto L1dbce7c;
L1dbcf8f:;
{u8 a=M8(esi,420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(esi+312);
if((fa==fb)){goto L1dbcfae;}
L1dbcf9e:;
eax=M32(ebx,0);
eax=(eax+eax*8);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,20)=eax;
goto L1dbce82;
L1dbcfae:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=0;
eax=eax+ecx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbcfb3);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(esi,304);
M32(edi,20)=eax;
{u32 t=(esi+44),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1dbce82;
}
u32 f_1dbcfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbcfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x72cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
eax=M32(edi,240);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,4);
eax=M32(eax,8);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=eax;
eax=M32(ebp,16);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=0;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=esi;
M32(eax,0)=0x0u;

L1dbd010:;
esp-=4;M32(esp,0)=0x700u;
eax=(ebp-0x72cu);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1dbd03f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbd060;}
L1dbd047:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x48bcu;
eax=eax+M32(ebp-0x14u,0);
M32(edi,240)=eax;

L1dbd060:;
ecx=M32(edi,236);
eax=(ebp-0x72cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbd078)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd4fa;}
L1dbd082:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd093;}
L1dbd087:;
eax=M32(edi,240);
M32(eax,18608)=ebx;
L1dbd093:;
eax=(ebp-0xcu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x72cu);
esp-=4;M32(esp,0)=eax;
CP(0x1dbd0ad)g_esp=esp;eax=f_1e02260(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd282;}
L1dbd0b7:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd491;}
L1dbd0c2:;
eax=M32(edi,236);
edx=M32(ebp-0xcu,0);
ecx=M32(eax,332);
ecx=ecx-M32(eax,344);
M8(eax,36)=(u8)ebx;
esi=M32(edi,236);
M32(ebp-0x18u,0)=ecx;
edi=M32(esi,332);
ecx=M32(esi,16);
edi=edi+edx;
M8(esi,36)=(u8)ebx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd109;}
L1dbd0f6:;
eax=M32(esi,344);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dbd109;}
L1dbd102:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edi=eax;}
L1dbd109:;
{u32 a=M32(esi,336),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd128;}
L1dbd112:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd128;}
L1dbd11c:;
{u32 a=edi,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd4f2;}
L1dbd128:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd16b;}
L1dbd136:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd16b;}
L1dbd140:;
ecx=M32(esi,336);
edx=M32(esi,324);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd16b;}
L1dbd150:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd160;}
L1dbd154:;
eax=ecx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd4f2;}
L1dbd160:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd4f2;}
L1dbd16b:;
ecx=M32(esi,304);
M32(esi,332)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd18d;}
L1dbd17b:;
eax=edi;
edx=0;
eax=eax-M32(esi,344);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd185);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,308)=edx;
L1dbd18d:;
ecx=M32(esi,316);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd1a5;}
L1dbd197:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd19b);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,312)=edx;
goto L1dbd1e0;
L1dbd1a5:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,336)=edi;
M32(esi,340)=edi;
{u32 t=M32(eax,28);CP(0x1dbd1b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd1d8;}
L1dbd1c5:;
eax=M32(eax+0x110b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd1d8;}
L1dbd1cf:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dbd1d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dbd1d8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd4f7;}
L1dbd1e0:;
edi=M32(ebp-0x4u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi,236);
esp-=4;M32(esp,0)=eax;
CP(0x1dbd1f8)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd4fa;}
L1dbd202:;
ecx=M32(ebp-0x1cu,0);
edx=ecx;
edx=edx&0xff0000u;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0xff00u;
eax=eax|ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=edx;
M32(ebp-0x1cu,0)=edx;
eax=eax&0xffe00000u;
{u32 a=eax,b=0xffe00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd255;}
L1dbd23a:;
eax=M32(edi,240);
ecx=0x4u;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3u;
ecx=ecx-edx;
{u32 a=ecx,b=M32(eax,18528);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd25a;}
L1dbd255:;
ebx=0xdu;
L1dbd25a:;
eax=M32(edi,236);
eax=M32(eax,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbd27a;}
L1dbd26a:;
ecx=M32(edi,236);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dbd27a)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dbd27a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd48e;}
L1dbd282:;
eax=0;


L1dbd290:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+eax-0x72cu,0));
edx=(edx&0xffffff00u)|(u8)(M8(eax+0x3931818u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbd2ab;}
L1dbd2a2:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd2ab;}
L1dbd2a6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbd290;}
L1dbd2ab:;
esi=M32(edi,236);
ecx=(u32)(i32)(i8)(u8)ecx;
eax=(u32)(i32)(i8)(u8)edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edi=M32(esi,332);
ecx=M32(esi,16);
M8(esi,36)=0x0u;
if((fa!=fb)){goto L1dbd3be;}
L1dbd2cc:;
edi=edi+0x7cu;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd2e1;}
L1dbd2d4:;
eax=M32(esi,344);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
L1dbd2e1:;
{u32 a=M32(esi,336),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd300;}
L1dbd2ea:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd300;}
L1dbd2f4:;
{u32 a=edi,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd48b;}
L1dbd300:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd343;}
L1dbd30e:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd343;}
L1dbd318:;
ecx=M32(esi,336);
edx=M32(esi,324);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd343;}
L1dbd328:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd338;}
L1dbd32c:;
eax=ecx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd48b;}
L1dbd338:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd48b;}
L1dbd343:;
ecx=M32(esi,304);
M32(esi,332)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd365;}
L1dbd353:;
eax=edi;
edx=0;
eax=eax-M32(esi,344);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd35d);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,308)=edx;
L1dbd365:;
ecx=M32(esi,316);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd380;}
L1dbd36f:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd373);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,312)=edx;
goto L1dbd48b;
L1dbd380:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,336)=edi;
M32(esi,340)=edi;
{u32 t=M32(eax,28);CP(0x1dbd394)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd48b;}
L1dbd3a2:;
eax=M32(eax+0x110b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd48b;}
L1dbd3b0:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dbd3b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1dbd48b;
L1dbd3be:;
edi=edi-0x3u;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd3d5;}
L1dbd3c6:;
eax=M32(esi,344);
eax=eax+ecx;
ecx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=ecx;}
L1dbd3d5:;
{u32 a=M32(esi,336),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd3f4;}
L1dbd3de:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd3f4;}
L1dbd3e8:;
{u32 a=edi,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd48b;}
L1dbd3f4:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd42f;}
L1dbd402:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd42f;}
L1dbd40c:;
ecx=M32(esi,336);
edx=M32(esi,324);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd42f;}
L1dbd41c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd428;}
L1dbd420:;
eax=ecx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd48b;}
L1dbd428:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dbd48b;}
L1dbd42f:;
ecx=M32(esi,304);
M32(esi,332)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd451;}
L1dbd43f:;
eax=edi;
edx=0;
eax=eax-M32(esi,344);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd449);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,308)=edx;
L1dbd451:;
ecx=M32(esi,316);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd469;}
L1dbd45b:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd45f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,312)=edx;
goto L1dbd48b;
L1dbd469:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,336)=edi;
M32(esi,340)=edi;
{u32 t=M32(eax,28);CP(0x1dbd47d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd3a2;}
L1dbd48b:;
edi=M32(ebp-0x4u,0);
L1dbd48e:;
eax=M32(ebp-0x8u,0);
L1dbd491:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd060;}
L1dbd49d:;
ecx=M32(edi,236);
eax=(ebp-0x728u);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbd4b5)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd5f4;}
L1dbd4bd:;
eax=(ebp-0x2cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x72cu);
esp-=4;M32(esp,0)=eax;
CP(0x1dbd4d2)g_esp=esp;eax=f_1e02640(ecx,edx);esp+=16;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd4e3;}
L1dbd4d8:;
eax=M32(edi,4);
ebx=0;
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
L1dbd4e3:;
eax=M32(ebp-0x2cu,0);
edx=0;
{u32 d=M32(ebp-0x28u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd4e8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,16);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1dbd4fa;
L1dbd4f2:;
ebx=0xeu;
L1dbd4f7:;
edi=M32(ebp-0x4u,0);
L1dbd4fa:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd5b6;}
L1dbd505:;
eax=M32(edi,4);
{u32 a=esi,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd5b6;}
L1dbd511:;
eax=M32(edi,232);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x18u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd598;}
L1dbd527:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x208u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934bd0u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1dbd547)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd5e8;}
L1dbd54f:;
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
M32(edi,232)=eax;
L1dbd598:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3931824u;
esp-=4;M32(esp,0)=0x9u;
ecx=eax;
CP(0x1dbd5b0)g_esp=esp;eax=f_1df0020(ecx,edx);esp+=28;edx=RG(edx);
L1dbd5b0:;
eax=M32(edi,4);
M32(eax,12)=esi;
L1dbd5b6:;
eax=M32(ebp-0x10u,0);
ecx=0x1u;
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,8);
esi=esi+eax;
M32(ebp-0x24u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd5d8;}
L1dbd5d2:;
ecx=(ecx+eax*2);
M32(ebp,8)=ecx;
L1dbd5d8:;
eax=M32(edi,4);
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbd606;}
L1dbd5e0:;
ebx=M32(ebp-0x28u,0);
goto L1dbd010;
L1dbd5e8:;
M32(edi,232)=0x0u;
goto L1dbd5b0;
L1dbd5f4:;
ecx=M32(ebp-0x14u,0);
M32(edi,240)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dbd606:;
eax=M32(ebp-0x14u,0);
M32(edi,240)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dbd620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbd620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,16),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
if((fa!=fb)){goto L1dbd648;}
L1dbd62c:;
eax=M32(ebx,168);
eax=eax+M32(ebp,12);
ecx=M32(ebx,236);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbd643)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dbd648:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,304);
eax=esi;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd657);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
M32(ebp,12)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd693;}
L1dbd662:;
{u8 a=M8(ebx,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
eax=0x3u;
ecx=0x9u;
if(!((i8)fr==0)){ecx=eax;}
eax=edi;
eax=eax*edx;
edi=esi;
edi=edi-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca>=cb)){eax=ecx;}
edx=edx-eax;
eax=eax*M32(ebx,304);
M32(ebp,12)=edx;
edi=edi+eax;
goto L1dbd697;
L1dbd693:;
edi=0;
esi=0;
L1dbd697:;
{u32 a=M32(ebx,224),b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd6c8;}
L1dbd6a3:;
{u32 a=M32(ebx,316),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd6c8;}
L1dbd6ac:;
eax=M32(ebx,312);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
eax=M32(ebx,316);
if((fa<=fb)){ecx=edx;}
eax=M32(eax+ecx*4,0);
goto L1dbd7ee;
L1dbd6c8:;
{u8 a=M8(ebx,421),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd7be;}
L1dbd6d5:;
x2=v_d(M32(0x3990bd0u,0));
x1=(V){0,0,0,0};
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dbd726;}
L1dbd6e4:;
eax=M32(ebx,4);
esi=esi-edi;
eax=M32(eax,20);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x3=S_divss(x3,x0);
x3=S_mulss(x3,x2);
goto L1dbd729;
L1dbd726:;
x3=(V){0,0,0,0};
L1dbd729:;
x1=S_maxss(x1,x3);
x2=S_minss(x2,x1);
ecx=S_tt(v_f(x2));
{u32 a=ecx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbd79c;}
L1dbd73a:;
eax=M8(ebx,419);
ecx=0x63u;
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
L1dbd74d:;
x1=v_d(M32(0x3990c8cu,0));
L1dbd755:;
eax=M32(ebx,4);
x1=S_subss(x1,x3);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
eax=M32(eax,16);
x2=S_subss(x2,x0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_addss(x2,x3);
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_mulss(x2,v_d(M32(0x398f848u,0)));
x0=S_cvtpd2ps(x0,x1);
x0=S_mulss(x0,x2);
g_x0=x0;CP(0x1dbd79a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
goto L1dbd7ee;
L1dbd79c:;
eax=M8(ecx+ebx,320);
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
if(((i32)fa>=(i32)fb)){goto L1dbd74d;}
L1dbd7ad:;
eax=M8(ecx+ebx,321);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
goto L1dbd755;
L1dbd7be:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dbd7ec;}
L1dbd7c2:;
ecx=M32(ebx,4);
edx=0;
eax=M32(ecx,20);
{u32 d=M32(ebx,304);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd7ca);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(ebx,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
esi=eax;
eax=M32(ecx,16);
ecx=(eax-0x1u);
ecx=(ecx+esi);
if(((i8)fr==0)){eax=ecx;}
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dbd7e4);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*M32(ebp,12);
goto L1dbd7ee;
L1dbd7ec:;
eax=0;
L1dbd7ee:;
ecx=M32(ebx,168);
esp-=4;M32(esp,0)=0x0u;
edx=(ecx+eax);
eax=M32(ebx,4);
eax=M32(eax,16);
eax=eax+ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,236);
CP(0x1dbd812)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd885;}
L1dbd818:;
eax=M32(ebx,44);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbd825;}
L1dbd81f:;
eax=eax|0x4u;
M32(ebx,44)=eax;
L1dbd825:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd881;}
L1dbd829:;

L1dbd830:;
esi=0x480u;
M32(ebp,12)=0x0u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
if((ca<cb)){esi=edi;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1dbd84f)g_esp=esp;eax=f_1def310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd881;}
L1dbd855:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd865;}
L1dbd861:;
edi=edi-eax;
goto L1dbd867;
L1dbd865:;
edi=0;
L1dbd867:;
{u32 a=M32(ebx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd879;}
L1dbd870:;
{u32 a=M32(ebx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbd87d;}
L1dbd879:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dbd881;}
L1dbd87d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd830;}
L1dbd881:;
{u32 t=(ebx+44),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
L1dbd885:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dbd890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbd890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dbd8a1)g_esp=esp;eax=f_1dbc870(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dbd8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,316);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd8e0;}
L1dbd8c1:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dbd8d6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,316)=0x0u;
L1dbd8e0:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbd8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,300);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbd972;}
L1dbd901:;
{u32 a=M32(esi,296),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbd972;}
L1dbd90a:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbd945;}
L1dbd911:;
esp-=4;M32(esp,0)=edi;
edi=0;
L1dbd914:;
eax=M32(esi,296);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+edi,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax+edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,132);CP(0x1dbd935)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=(edi+292);
{u32 a=ebx,b=M32(esi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbd914;}
L1dbd944:;
edi=M32(esp,0);esp+=4;
L1dbd945:;
ecx=M32(ebp,16);
CP(0x1dbd94d)g_esp=esp;eax=f_1da3580(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,296);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dbd967)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,296)=0x0u;
ebx=M32(esp,0);esp+=4;
L1dbd972:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbd980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1dbd992)g_esp=esp;eax=f_1dbcfd0(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbd9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1dbd9b2)g_esp=esp;eax=f_1dbd620(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbd9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
CP(0x1dbd9cb)g_esp=esp;eax=f_1e02740(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbd9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dbd9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(0x3ef73bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbda01;}
L1dbd9dc:;
eax=0x3ef783fu;
eax=eax&0xfffffff0u;
M32(0x3ef7374u,0)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dbd9ee)g_esp=esp;eax=f_1dbc450(0,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbd9fa;}
L1dbd9f2:;
ecx=(eax+32);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbd9fa)g_esp=esp;eax=f_1e037e0(0,0);esp+=4;edx=RG(edx);
L1dbd9fa:;
M8(0x3ef73bcu,0)=0x1u;
L1dbda01:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbda19;}
L1dbda08:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x48bcu;
M32(ecx,0)=eax;
L1dbda19:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbda26;}
L1dbda20:;
M32(eax,0)=0x480u;
L1dbda26:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbda30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dbda30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,24);
edx=M32(ebp,28);
M32(ecx,240)=eax;
eax=M32(ebp,12);
M32(ecx,308)=eax;
{u32 a=M32(edx,40),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbda79;}
L1dbda51:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbda79;}
L1dbda55:;
eax=M32(edx,304);
M32(ecx,304)=eax;
eax=M32(edx,316);
M32(ecx,316)=eax;
eax=M32(edx,312);
M32(ecx,312)=eax;
L1dbda79:;
{u32 a=M32(ecx,304),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbda8c;}
L1dbda82:;
M32(ecx,304)=0x480u;
L1dbda8c:;
CP(0x1dbda91)g_esp=esp;eax=f_1e02740(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbdaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbdaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,312)=0x0u;
M32(eax,316)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1dbdb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dbdb00:;
x0=(V){0,0,0,0};
M32(0x3ef76e8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3931b4cu;
M64(0x3ef76ecu,0)=v_lo64(x0);
ecx=0x3ef76ecu;
M64(0x3ef76f4u,0)=v_lo64(x0);
M64(0x3ef76fcu,0)=v_lo64(x0);
M64(0x3ef7704u,0)=v_lo64(x0);
M64(0x3ef770cu,0)=v_lo64(x0);
M64(0x3ef7714u,0)=v_lo64(x0);
M64(0x3ef771cu,0)=v_lo64(x0);
M64(0x3ef7724u,0)=v_lo64(x0);
CP(0x1dbdb5e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef76fcu;
CP(0x1dbdb6f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931accu;
M32(0x3ef770cu,0)=0x3931b18u;
ecx=0x3ef83bcu;
M32(0x3ef7710u,0)=0x0u;
M32(0x3ef7714u,0)=0x461c4000u;
M32(0x3ef7718u,0)=0x0u;
M32(0x3ef771cu,0)=0x1u;
M64(0x3ef83bcu,0)=v_lo64(x0);
M64(0x3ef83c4u,0)=v_lo64(x0);
M64(0x3ef83ccu,0)=v_lo64(x0);
M64(0x3ef83d4u,0)=v_lo64(x0);
M64(0x3ef83dcu,0)=v_lo64(x0);
M64(0x3ef83e4u,0)=v_lo64(x0);
M64(0x3ef83ecu,0)=v_lo64(x0);
M64(0x3ef83f4u,0)=v_lo64(x0);
M32(0x3ef83b8u,0)=0x0u;
CP(0x1dbdbfc)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef83ccu;
CP(0x1dbdc0d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931b0cu;
M32(0x3ef83dcu,0)=0x3931a98u;
ecx=0x3ef81d4u;
M32(0x3ef83e0u,0)=0x0u;
M32(0x3ef83e4u,0)=0x461c4000u;
M32(0x3ef83e8u,0)=0x0u;
M32(0x3ef83ecu,0)=0x1u;
M64(0x3ef81d4u,0)=v_lo64(x0);
M64(0x3ef81dcu,0)=v_lo64(x0);
M64(0x3ef81e4u,0)=v_lo64(x0);
M64(0x3ef81ecu,0)=v_lo64(x0);
M64(0x3ef81f4u,0)=v_lo64(x0);
M64(0x3ef81fcu,0)=v_lo64(x0);
M64(0x3ef8204u,0)=v_lo64(x0);
M64(0x3ef820cu,0)=v_lo64(x0);
M32(0x3ef81d0u,0)=0x0u;
CP(0x1dbdc9a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef81e4u;
CP(0x1dbdcab)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931d10u;
M32(0x3ef81f4u,0)=0x3931ad8u;
ecx=0x3ef828cu;
M32(0x3ef81f8u,0)=0x0u;
M32(0x3ef81fcu,0)=0x461c4000u;
M32(0x3ef8200u,0)=0x0u;
M32(0x3ef8204u,0)=0x1u;
M64(0x3ef828cu,0)=v_lo64(x0);
M64(0x3ef8294u,0)=v_lo64(x0);
M64(0x3ef829cu,0)=v_lo64(x0);
M64(0x3ef82a4u,0)=v_lo64(x0);
M64(0x3ef82acu,0)=v_lo64(x0);
M64(0x3ef82b4u,0)=v_lo64(x0);
M64(0x3ef82bcu,0)=v_lo64(x0);
M64(0x3ef82c4u,0)=v_lo64(x0);
M32(0x3ef8288u,0)=0x0u;
CP(0x1dbdd38)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef829cu;
CP(0x1dbdd49)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931d50u;
M32(0x3ef82acu,0)=0x3931cdcu;
ecx=0x3ef775cu;
M32(0x3ef82b0u,0)=0x0u;
M32(0x3ef82b4u,0)=0x461c4000u;
M32(0x3ef82b8u,0)=0x0u;
M32(0x3ef82bcu,0)=0x1u;
M64(0x3ef775cu,0)=v_lo64(x0);
M64(0x3ef7764u,0)=v_lo64(x0);
M64(0x3ef776cu,0)=v_lo64(x0);
M64(0x3ef7774u,0)=v_lo64(x0);
M64(0x3ef777cu,0)=v_lo64(x0);
M64(0x3ef7784u,0)=v_lo64(x0);
M64(0x3ef778cu,0)=v_lo64(x0);
M64(0x3ef7794u,0)=v_lo64(x0);
M32(0x3ef7758u,0)=0x0u;
CP(0x1dbddd6)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef776cu;
CP(0x1dbdde7)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931c90u;
M32(0x3ef777cu,0)=0x3931d1cu;
ecx=0x3ef851cu;
M32(0x3ef7780u,0)=0x0u;
M32(0x3ef7784u,0)=0x461c4000u;
M32(0x3ef7788u,0)=0x0u;
M32(0x3ef778cu,0)=0x1u;
M64(0x3ef851cu,0)=v_lo64(x0);
M64(0x3ef8524u,0)=v_lo64(x0);
M64(0x3ef852cu,0)=v_lo64(x0);
M64(0x3ef8534u,0)=v_lo64(x0);
M64(0x3ef853cu,0)=v_lo64(x0);
M64(0x3ef8544u,0)=v_lo64(x0);
M64(0x3ef854cu,0)=v_lo64(x0);
M64(0x3ef8554u,0)=v_lo64(x0);
M32(0x3ef8518u,0)=0x0u;
CP(0x1dbde74)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef852cu;
CP(0x1dbde85)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931cd0u;
M32(0x3ef853cu,0)=0x3931c5cu;
ecx=0x3ef8124u;
M32(0x3ef8540u,0)=0x0u;
M32(0x3ef8544u,0)=0x461c4000u;
M32(0x3ef8548u,0)=0x0u;
M32(0x3ef854cu,0)=0x1u;
M64(0x3ef8124u,0)=v_lo64(x0);
M64(0x3ef812cu,0)=v_lo64(x0);
M64(0x3ef8134u,0)=v_lo64(x0);
M64(0x3ef813cu,0)=v_lo64(x0);
M64(0x3ef8144u,0)=v_lo64(x0);
M64(0x3ef814cu,0)=v_lo64(x0);
M64(0x3ef8154u,0)=v_lo64(x0);
M64(0x3ef815cu,0)=v_lo64(x0);
M32(0x3ef8120u,0)=0x0u;
CP(0x1dbdf12)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef8134u;
CP(0x1dbdf23)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3ef8144u,0)=0x3931c9cu;
M32(0x3ef8148u,0)=0x0u;
M32(0x3ef814cu,0)=0x461c4000u;
M32(0x3ef8150u,0)=0x0u;
M32(0x3ef8154u,0)=0x1u;
M64(0x3ef8424u,0)=v_lo64(x0);
M64(0x3ef842cu,0)=v_lo64(x0);
M64(0x3ef8434u,0)=v_lo64(x0);
M64(0x3ef843cu,0)=v_lo64(x0);
M64(0x3ef8444u,0)=v_lo64(x0);
M64(0x3ef844cu,0)=v_lo64(x0);
M64(0x3ef8454u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931c10u;
M64(0x3ef845cu,0)=v_lo64(x0);
ecx=0x3ef8424u;
M32(0x3ef8420u,0)=0x0u;
CP(0x1dbdfb0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef8434u;
CP(0x1dbdfc1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3ef8444u,0)=0x3931bdcu;
edx=0x3931c50u;
M32(0x3ef8448u,0)=0x0u;
ecx=0x3ef84d4u;
M32(0x3ef844cu,0)=0x461c4000u;
M32(0x3ef8450u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3ef8454u,0)=0x1u;
M64(0x3ef84d4u,0)=v_lo64(x0);
M64(0x3ef84dcu,0)=v_lo64(x0);
M64(0x3ef84e4u,0)=v_lo64(x0);
M64(0x3ef84ecu,0)=v_lo64(x0);
M64(0x3ef84f4u,0)=v_lo64(x0);
M64(0x3ef84fcu,0)=v_lo64(x0);
M64(0x3ef8504u,0)=v_lo64(x0);
M64(0x3ef850cu,0)=v_lo64(x0);
M32(0x3ef84d0u,0)=0x0u;
CP(0x1dbe051)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef84e4u;
CP(0x1dbe062)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931b8cu;
M32(0x3ef84f4u,0)=0x3931c1cu;
ecx=0x3ef82d4u;
M32(0x3ef84f8u,0)=0x0u;
M32(0x3ef84fcu,0)=0x461c4000u;
M32(0x3ef8500u,0)=0x0u;
M32(0x3ef8504u,0)=0x1u;
M64(0x3ef82d4u,0)=v_lo64(x0);
M64(0x3ef82dcu,0)=v_lo64(x0);
M64(0x3ef82e4u,0)=v_lo64(x0);
M64(0x3ef82ecu,0)=v_lo64(x0);
M64(0x3ef82f4u,0)=v_lo64(x0);
M64(0x3ef82fcu,0)=v_lo64(x0);
M64(0x3ef8304u,0)=v_lo64(x0);
M64(0x3ef830cu,0)=v_lo64(x0);
M32(0x3ef82d0u,0)=0x0u;
CP(0x1dbe0ef)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef82e4u;
CP(0x1dbe100)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931bd0u;
M32(0x3ef82f4u,0)=0x3931b58u;
ecx=0x3ef836cu;
M32(0x3ef82f8u,0)=0x0u;
M32(0x3ef82fcu,0)=0x461c4000u;
M32(0x3ef8300u,0)=0x0u;
M32(0x3ef8304u,0)=0x1u;
M64(0x3ef836cu,0)=v_lo64(x0);
M64(0x3ef8374u,0)=v_lo64(x0);
M64(0x3ef837cu,0)=v_lo64(x0);
M64(0x3ef8384u,0)=v_lo64(x0);
M64(0x3ef838cu,0)=v_lo64(x0);
M64(0x3ef8394u,0)=v_lo64(x0);
M64(0x3ef839cu,0)=v_lo64(x0);
M64(0x3ef83a4u,0)=v_lo64(x0);
M32(0x3ef8368u,0)=0x0u;
CP(0x1dbe18d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef837cu;
CP(0x1dbe19e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3ef838cu,0)=0x3931b98u;
M32(0x3ef8390u,0)=0x0u;
M32(0x3ef8394u,0)=0x461c4000u;
M32(0x3ef8398u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3931a48u;
M32(0x3ef839cu,0)=0x1u;
ecx=0x3ef818cu;
M64(0x3ef818cu,0)=v_lo64(x0);
M64(0x3ef8194u,0)=v_lo64(x0);
M64(0x3ef819cu,0)=v_lo64(x0);
M64(0x3ef81a4u,0)=v_lo64(x0);
M64(0x3ef81acu,0)=v_lo64(x0);
M64(0x3ef81b4u,0)=v_lo64(x0);
M64(0x3ef81bcu,0)=v_lo64(x0);
M64(0x3ef81c4u,0)=v_lo64(x0);
M32(0x3ef8188u,0)=0x0u;
CP(0x1dbe22b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef819cu;
CP(0x1dbe23c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931a8cu;
M32(0x3ef81acu,0)=0x3931a10u;
ecx=0x3ef8324u;
M32(0x3ef81b0u,0)=0x0u;
M32(0x3ef81b4u,0)=0x461c4000u;
M32(0x3ef81b8u,0)=0x0u;
M32(0x3ef81bcu,0)=0x1u;
M64(0x3ef8324u,0)=v_lo64(x0);
M64(0x3ef832cu,0)=v_lo64(x0);
M64(0x3ef8334u,0)=v_lo64(x0);
M64(0x3ef833cu,0)=v_lo64(x0);
M64(0x3ef8344u,0)=v_lo64(x0);
M64(0x3ef834cu,0)=v_lo64(x0);
M64(0x3ef8354u,0)=v_lo64(x0);
M64(0x3ef835cu,0)=v_lo64(x0);
M32(0x3ef8320u,0)=0x0u;
CP(0x1dbe2c9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef8334u;
CP(0x1dbe2da)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39319c0u;
M32(0x3ef8344u,0)=0x3931a54u;
ecx=0x3ef823cu;
M32(0x3ef8348u,0)=0x0u;
M32(0x3ef834cu,0)=0x461c4000u;
M32(0x3ef8350u,0)=0x0u;
M32(0x3ef8354u,0)=0x1u;
M64(0x3ef823cu,0)=v_lo64(x0);
M64(0x3ef8244u,0)=v_lo64(x0);
M64(0x3ef824cu,0)=v_lo64(x0);
M64(0x3ef8254u,0)=v_lo64(x0);
M64(0x3ef825cu,0)=v_lo64(x0);
M64(0x3ef8264u,0)=v_lo64(x0);
M64(0x3ef826cu,0)=v_lo64(x0);
M64(0x3ef8274u,0)=v_lo64(x0);
M32(0x3ef8238u,0)=0x0u;
CP(0x1dbe367)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef824cu;
CP(0x1dbe378)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931a04u;
M32(0x3ef825cu,0)=0x3931988u;
ecx=0x3ef8564u;
M32(0x3ef8260u,0)=0x0u;
M32(0x3ef8264u,0)=0x461c4000u;
M32(0x3ef8268u,0)=0x0u;
M32(0x3ef826cu,0)=0x1u;
M64(0x3ef8564u,0)=v_lo64(x0);
M64(0x3ef856cu,0)=v_lo64(x0);
M64(0x3ef8574u,0)=v_lo64(x0);
M64(0x3ef857cu,0)=v_lo64(x0);
M64(0x3ef8584u,0)=v_lo64(x0);
M64(0x3ef858cu,0)=v_lo64(x0);
M64(0x3ef8594u,0)=v_lo64(x0);
M64(0x3ef859cu,0)=v_lo64(x0);
M32(0x3ef8560u,0)=0x0u;
CP(0x1dbe405)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef8574u;
CP(0x1dbe416)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393193cu;
M32(0x3ef8584u,0)=0x39319ccu;
ecx=0x3ef848cu;
M32(0x3ef8588u,0)=0x0u;
M32(0x3ef858cu,0)=0x461c4000u;
M32(0x3ef8590u,0)=0x0u;
M32(0x3ef8594u,0)=0x1u;
M64(0x3ef848cu,0)=v_lo64(x0);
M64(0x3ef8494u,0)=v_lo64(x0);
M64(0x3ef849cu,0)=v_lo64(x0);
M64(0x3ef84a4u,0)=v_lo64(x0);
M64(0x3ef84acu,0)=v_lo64(x0);
M64(0x3ef84b4u,0)=v_lo64(x0);
M64(0x3ef84bcu,0)=v_lo64(x0);
M64(0x3ef84c4u,0)=v_lo64(x0);
M32(0x3ef8488u,0)=0x0u;
CP(0x1dbe4a3)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef849cu;
CP(0x1dbe4b4)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3ef84acu,0)=0x3931904u;
edx=0x393197cu;
M32(0x3ef84b0u,0)=0x0u;
ecx=0x3ef77acu;
M32(0x3ef84b4u,0)=0x461c4000u;
M32(0x3ef84b8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3ef84bcu,0)=0x1u;
M64(0x3ef77acu,0)=v_lo64(x0);
M64(0x3ef77b4u,0)=v_lo64(x0);
M64(0x3ef77bcu,0)=v_lo64(x0);
M64(0x3ef77c4u,0)=v_lo64(x0);
M64(0x3ef77ccu,0)=v_lo64(x0);
M64(0x3ef77d4u,0)=v_lo64(x0);
M64(0x3ef77dcu,0)=v_lo64(x0);
M64(0x3ef77e4u,0)=v_lo64(x0);
M32(0x3ef77a8u,0)=0x0u;
CP(0x1dbe544)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef77bcu;
CP(0x1dbe555)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(0x3ef77ccu,0)=0x3931948u;
M32(0x3ef77d0u,0)=0x3f800000u;
eax=0x3ef7404u;
M32(0x3ef77d4u,0)=0x461c4000u;
M32(0x3ef77d8u,0)=0x41200000u;
M32(0x3ef77dcu,0)=0x1u;
M32(0x3ef7404u,0)=0x3cf3330u;
M32(0x3ef7414u,0)=0x15u;
M32(0x3ef740cu,0)=0x278u;
esp+=4;SG(edx);return eax;
}
u32 f_1dbe5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbe5b0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=(esi+628);
edi=0;
M32(ebx,0)=0x0u;
eax=M32(esi,164);
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbe5f7;}
L1dbe5ce:;

L1dbe5d0:;
eax=M32(eax,76);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+edi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dbe5e3)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe76e;}
L1dbe5eb:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbe5d0;}
L1dbe5f7:;
eax=M32(esi,348);
M32(esi,344)=eax;
eax=M32(esi,128);
ecx=M32(eax,1184);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe61b;}
L1dbe613:;
eax=M32(eax,1188);
M32(ebx,0)=eax;
L1dbe61b:;
x2=v_d(M32(0x3990cf4u,0));
edx=0x10u;
x3=v_d(M32(0x398fc00u,0));
x1=v_d(ecx);
ecx=(esi+416);
x1=S_cvtdq2ps(x1,x1);

L1dbe640:;
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(esi,344)));
M32(ecx-0x40u,0)=x0[0];
x0=S_mulss(x0,x1);
x0=S_divss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M32(ecx,64)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe640;}
L1dbe66c:;
x1=S_mulss(x1,v_d(M32(esi,344)));
x1=S_divss(x1,x2);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x1));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,556)=eax;
eax=M32(esi,548);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe6c5;}
L1dbe691:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dbe6a6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,0);
edx=edx*M32(esi,556);
M32(esi,544)=0x0u;
M32(esi,548)=0x0u;
goto L1dbe6ce;
L1dbe6c5:;
edx=M32(esi,556);
edx=edx*M32(ebx,0);
L1dbe6ce:;
eax=(esi+552);
ecx=edx;
edi=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbau;
M32(edi,0)=ecx;
M32(eax,0)=edx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x39318a8u;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbe701)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,548)=eax;
ecx=(eax+15);
ecx=ecx&0xfffffff0u;
M32(esi,544)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe720;}
L1dbe717:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dbe720:;
M32(esi,560)=0x0u;
ecx=(esi+564);
edi=0x10u;
L1dbe735:;
edx=M32(ecx-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe740;}
L1dbe73c:;
eax=0;
goto L1dbe748;
L1dbe740:;
eax=M32(esi,556);
eax=eax-edx;
L1dbe748:;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe735;}
L1dbe752:;
eax=M32(esi,544);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe76c;}
L1dbe75c:;
{u32 t=M32(esi,552);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dbe769)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dbe76c:;
eax=0;
L1dbe76e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dbe780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dbe780:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,560)=0x0u;
edx=(ecx+564);
edi=0x10u;
L1dbe797:;
esi=M32(edx-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe7a2;}
L1dbe79e:;
eax=0;
goto L1dbe7aa;
L1dbe7a2:;
eax=M32(ecx,556);
eax=eax-esi;
L1dbe7aa:;
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe797;}
L1dbe7b4:;
eax=M32(ecx,544);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe7d1;}
L1dbe7c0:;
{u32 t=M32(ecx,552);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dbe7ce)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dbe7d1:;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_1dbe7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dbe7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0x8u,0)=esi;
M8(ebp-0x1u,0)=(u8)edx;
M32(ebp,8)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbe804:;
eax=M32(esi,128);
ecx=M32(eax,1184);
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(esi,628),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbe826;}
L1dbe81b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(esi,628)=ebx;
M8(ebp-0x1u,0)=(u8)edx;
L1dbe826:;
x1=v_d(M32(esi,344));
x0=v_d(M32(esi,348));
x2=v_d(M32(0x3990cf4u,0));
x3=v_d(M32(0x398fc00u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dbe860;}
L1dbe84f:;
M32(esi,344)=x0[0];
x1=x0;
M8(ebp-0x1u,0)=0x1u;
goto L1dbe871;
L1dbe860:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbe871;}
L1dbe864:;
{u32 a=M32(esi,544),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe933;}
L1dbe871:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_divss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,556)=eax;
eax=M32(esi,548);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe8c2;}
L1dbe899:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dbe8ae)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,544)=0x0u;
M32(esi,548)=0x0u;
L1dbe8c2:;
edx=M32(esi,556);
eax=(esi+552);
edx=edx*M32(esi,628);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14du;
esp-=4;M32(esp,0)=0x39318a8u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(eax,0)=edx;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dbe8fc)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,548)=eax;
ecx=(eax+15);
ecx=ecx&0xfffffff0u;
M32(esi,544)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe920;}
L1dbe912:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbe920:;
x2=v_d(M32(0x3990cf4u,0));
x3=v_d(M32(0x398fc00u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1dbe933:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbe9cb;}
L1dbe93b:;
edi=ebx;
ecx=(esi+352);
ebx=M32(ebp-0x20u,0);

L1dbe950:;
x1=v_d(M32(ecx,64));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dbe966;}
L1dbe962:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dbe9bd;}
L1dbe966:;
x0=v_d(M32(esi,344));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dbe97b;}
L1dbe973:;
x1=x0;
M32(ecx,64)=x0[0];
L1dbe97b:;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,0)=x1[0];
x0=S_mulss(x0,x1);
x0=S_divss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M32(ecx,128)=eax;
edx=M32(esi,560);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ecx,212)=edx;
if(!((i32)(fa-fb)<0)){goto L1dbe9ba;}
L1dbe9ac:;
eax=M32(esi,556);
eax=eax+edx;
M32(ecx,212)=eax;
L1dbe9ba:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1dbe9bd:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe950;}
L1dbe9c5:;
edi=M32(ebp,8);
ebx=M32(ebp,20);
L1dbe9cb:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dbe9d9;}
L1dbe9cf:;
ecx=M32(esi,544);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbea57;}
L1dbe9d9:;
M32(esi,560)=0x0u;
ecx=(esi+564);
M32(ebp-0x18u,0)=0x10u;
L1dbe9f0:;
edx=M32(ecx-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbe9fb;}
L1dbe9f7:;
eax=0;
goto L1dbea03;
L1dbe9fb:;
eax=M32(esi,556);
eax=eax-edx;
L1dbea03:;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbe9f0;}
L1dbea0e:;
ecx=M32(esi,544);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbea33;}
L1dbea18:;
{u32 t=M32(esi,552);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1dbea26)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,544);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbea57;}
L1dbea33:;
eax=M32(ebp,24);
eax=M32(eax,0);
eax=eax*M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dbea49)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbea57:;
edx=M32(esi,560);
eax=M32(ebp,12);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbeb46;}
L1dbea69:;
M32(ebp,24)=eax;
ebx=(ecx+edx*4);
eax=M32(esi,564);
ecx=(ecx+eax*4);
eax=M32(ebp,16);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbea86:;

L1dbea90:;
eax=M32(esi,556);
M32(ebp,12)=eax;
eax=M32(ebp,20);
esi=M32(ebp,12);
eax=eax+edx;
esi=esi-edx;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
M32(ebp,16)=esi;
if(((i32)fa<=(i32)fb)){eax=M32(ebp,20);}
esi=M32(ebp-0x8u,0);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbeb06;}
L1dbeab9:;
edx=M32(ebp,24);
M32(ebp,8)=eax;

L1dbeac0:;
eax=M32(edi,0);
edi=edi+0x4u;
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ecx,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 t=(esi+564);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,556);
M32(ebp,12)=eax;
{u32 a=M32(esi,564),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbeafa;}
L1dbeae8:;
M32(esi,564)=0x0u;
ecx=M32(esi,544);
goto L1dbeafd;
L1dbeafa:;
ecx=ecx+0x4u;
L1dbeafd:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbeac0;}
L1dbeb03:;
M32(ebp,24)=edx;
L1dbeb06:;
edx=M32(ebp,16);
edx=edx+M32(esi,560);
M32(esi,560)=edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbeb2c;}
L1dbeb1a:;
ebx=M32(esi,544);
edx=0;
M32(esi,560)=0x0u;
L1dbeb2c:;
eax=M32(ebp,20);
{u32 b=M32(ebp,16),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,20)=eax;
if((fa!=fb)){goto L1dbea90;}
L1dbeb3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbeb46:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbec78;}
L1dbeb4f:;
M32(ebp,8)=eax;
eax=(ecx+edx*8);
M32(ebp,24)=eax;
eax=M32(esi,564);
ebx=(ecx+eax*8);
eax=M32(esi,568);
ecx=(ecx+eax*8);
eax=M32(ebp,16);
ecx=ecx+0x4u;
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbeb7b:;

L1dbeb80:;
eax=M32(esi,556);
M32(ebp,12)=eax;
eax=M32(ebp,20);
esi=M32(ebp,12);
eax=eax+edx;
esi=esi-edx;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
M32(ebp,16)=esi;
if(((i32)fa<=(i32)fb)){eax=M32(ebp,20);}
esi=M32(ebp-0x8u,0);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbec35;}
L1dbebad:;
edx=M32(ebp,24);
M32(ebp-0x18u,0)=eax;
L1dbebb3:;
x0=v_d(M32(edi,4));
eax=M32(edi,0);
edi=edi+0x8u;
esi=M32(ebp,8);
{u32 t=(ebp+8),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx,0)=eax;
M32(edx,4)=x0[0];
edx=edx+0x8u;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ecx,0);
M32(esi,4)=eax;
esi=M32(ebp-0x8u,0);
{u32 t=(esi+564);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,556);
M32(ebp,12)=eax;
{u32 a=M32(esi,564),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbec03;}
L1dbebf1:;
M32(esi,564)=0x0u;
ebx=M32(esi,544);
goto L1dbec06;
L1dbec03:;
ebx=ebx+0x8u;
L1dbec06:;
{u32 t=(esi+568);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,568),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbec29;}
L1dbec14:;
M32(esi,568)=0x0u;
ecx=M32(esi,544);
ecx=ecx+0x4u;
goto L1dbec2c;
L1dbec29:;
ecx=ecx+0x8u;
L1dbec2c:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbebb3;}
L1dbec32:;
M32(ebp,24)=edx;
L1dbec35:;
edx=M32(ebp,16);
edx=edx+M32(esi,560);
M32(esi,560)=edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbec5e;}
L1dbec49:;
eax=M32(esi,544);
edx=0;
M32(esi,560)=0x0u;
M32(ebp,24)=eax;
L1dbec5e:;
eax=M32(ebp,20);
{u32 b=M32(ebp,16),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,20)=eax;
if((fa!=fb)){goto L1dbeb80;}
L1dbec6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbec78:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbee22;}
L1dbec81:;
M32(ebp,20)=eax;
eax=(edx+edx*2);
eax=(ecx+eax*8);
M32(ebp,12)=eax;
eax=M32(esi,564);
eax=(eax+eax*2);
eax=(ecx+eax*8);
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,568);
eax=(eax+eax*2);
eax=(eax*8+4);
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
eax=M32(esi,572);
eax=(eax+eax*2);
eax=(eax+1);
eax=(ecx+eax*8);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,576);
eax=(eax+eax*2);
eax=(eax*8+12);
eax=eax+ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(esi,580);
eax=(eax+eax*2);
eax=(eax+2);
eax=(ecx+eax*8);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,584);
eax=(eax+eax*2);
eax=(eax*8+20);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,16);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbed0d:;

L1dbed10:;
ecx=M32(esi,556);
eax=eax+edx;
ebx=ecx;
ebx=ebx-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=M32(ebp,16);}
M32(ebp,24)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbedde;}
L1dbed2d:;
eax=M32(ebp,24);
ebx=0xfffffdccu;
ebx=ebx-esi;
M32(ebp,8)=eax;

L1dbed40:;
eax=M32(edi,0);
x0=MV(edi,4);
ecx=M32(ebp,12);
x4=v_d(M32(edi,20));
edi=edi+0x18u;
edx=M32(ebp,20);
M32(ecx,0)=eax;
eax=M32(ebp-0x4cu,0);
MV(ecx,4)=x0;
M32(ecx,20)=x4[0];
ecx=ecx+0x18u;
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp,12)=ecx;
ecx=(esi+564);
eax=M32(eax,0);
M32(edx,4)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ebp-0x40u,0);
eax=M32(eax,0);
M32(edx,12)=eax;
eax=M32(ebp-0x3cu,0);
eax=M32(eax,0);
M32(edx,16)=eax;
eax=M32(ebp-0x38u,0);
eax=M32(eax,0);
M32(edx,20)=eax;
edx=edx+0x18u;
M32(ebp,20)=edx;
edx=0;
L1dbeda2:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbedc3;}
L1dbedae:;
eax=(ebx+ecx);
M32(ecx,0)=0x0u;
eax=eax+M32(esi,544);
M32(ebp+edx*4-0x4cu,0)=eax;
goto L1dbedc8;
L1dbedc3:;
{u32 t=(ebp+edx*4-0x4cu),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
L1dbedc8:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbeda2;}
L1dbedd1:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbed40;}
L1dbeddb:;
ebx=M32(ebp,24);
L1dbedde:;
edx=M32(esi,560);
edx=edx+ebx;
M32(esi,560)=edx;
{u32 a=edx,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbee09;}
L1dbedf4:;
eax=M32(esi,544);
edx=0;
M32(esi,560)=0x0u;
M32(ebp,12)=eax;
L1dbee09:;
eax=M32(ebp,16);
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto L1dbed10;}
L1dbee17:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbee22:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbf006;}
L1dbee2b:;
M32(ebp,20)=eax;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp,12)=eax;
eax=M32(esi,564);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x54u,0)=eax;
eax=M32(esi,568);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x4u;
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
eax=M32(esi,572);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+ecx;
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,576);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
eax=M32(esi,580);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x10u;
eax=eax+ecx;
M32(ebp-0x44u,0)=eax;
eax=M32(esi,584);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x14u;
eax=eax+ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(esi,588);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x18u;
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,592);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x1cu;
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,16);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbeeca:;

L1dbeed0:;
ecx=M32(esi,556);
eax=eax+edx;
ebx=ecx;
ebx=ebx-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=M32(ebp,16);}
M32(ebp,24)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbefc2;}
L1dbeeed:;
eax=M32(ebp,24);
ebx=0xfffffdccu;
ebx=ebx-esi;
M32(ebp,8)=eax;

L1dbef00:;
eax=M32(edi,0);
x0=MV(edi,4);
ecx=M32(ebp,12);
x4=v_d(M32(edi,20));
x5=v_d(M32(edi,24));
x6=v_d(M32(edi,28));
edi=edi+0x20u;
edx=M32(ebp,20);
M32(ecx,0)=eax;
eax=M32(ebp-0x54u,0);
MV(ecx,4)=x0;
M32(ecx,20)=x4[0];
M32(ecx,24)=x5[0];
M32(ecx,28)=x6[0];
ecx=ecx+0x20u;
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp,12)=ecx;
ecx=(esi+564);
eax=M32(eax,0);
M32(edx,4)=eax;
eax=M32(ebp-0x4cu,0);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ebp-0x48u,0);
eax=M32(eax,0);
M32(edx,12)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(eax,0);
M32(edx,16)=eax;
eax=M32(ebp-0x40u,0);
eax=M32(eax,0);
M32(edx,20)=eax;
eax=M32(ebp-0x3cu,0);
eax=M32(eax,0);
M32(edx,24)=eax;
eax=M32(ebp-0x38u,0);
eax=M32(eax,0);
M32(edx,28)=eax;
edx=edx+0x20u;
M32(ebp,20)=edx;
edx=0;
L1dbef86:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbefa7;}
L1dbef92:;
eax=(ecx+ebx);
M32(ecx,0)=0x0u;
eax=eax+M32(esi,544);
M32(ebp+edx*4-0x54u,0)=eax;
goto L1dbefac;
L1dbefa7:;
{u32 t=(ebp+edx*4-0x54u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
L1dbefac:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbef86;}
L1dbefb5:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbef00;}
L1dbefbf:;
ebx=M32(ebp,24);
L1dbefc2:;
edx=M32(esi,560);
edx=edx+ebx;
M32(esi,560)=edx;
{u32 a=edx,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbefed;}
L1dbefd8:;
eax=M32(esi,544);
edx=0;
M32(esi,560)=0x0u;
M32(ebp,12)=eax;
L1dbefed:;
eax=M32(ebp,16);
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto L1dbeed0;}
L1dbeffb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dbf006:;
edx=edx*ebx;
M32(ebp,24)=eax;
eax=(ecx+edx*4);
edx=0;
M32(ebp,12)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbf039;}
L1dbf018:;
edi=(esi+564);

L1dbf020:;
eax=M32(edi,0);
edi=(edi+4);
eax=eax*ebx;
eax=eax+edx;
eax=(ecx+eax*4);
M32(ebp+edx*4-0x74u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf020;}
L1dbf036:;
edi=M32(ebp,8);
L1dbf039:;
ecx=M32(ebp,16);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf268;}
L1dbf047:;

L1dbf050:;
edx=M32(esi,556);
eax=M32(esi,560);
ecx=ecx+eax;
M32(ebp,16)=edx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
edx=M32(ebp-0x14u,0);
if(((i32)fa<=(i32)fb)){ecx=edx;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf234;}
L1dbf07a:;
eax=ebx;
edx=(ebp-0x74u);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(ebp-0x74u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebx*4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,12);
edx=edx-eax;
esi=esi-edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp,16);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x20u,0)=esi;

L1dbf0b0:;
M32(ebp-0x10u,0)=0x0u;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf169;}
L1dbf0c0:;
edx=M32(ebp,24);
ecx=(eax+4);
esi=edi;
edx=edx+0x8u;
esi=esi-eax;
ebx=edi;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp,24);
esi=esi-eax;
eax=edi;
eax=eax-M32(ebp,24);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,20);
eax=eax+0xfffffffcu;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
edi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;

L1dbf100:;
eax=M32(ebx,0);
ebx=(ebx+16);
M32(ecx-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ebp-0x18u,0);
edx=(edx+16);
eax=M32(eax+ebx-0x10u,0);
eax=M32(eax,0);
M32(edx-0x18u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(esi+ecx-0x10u,0);
esi=M32(ebp-0x2cu,0);
eax=M32(eax,0);
M32(esi+ecx-0x10u,0)=eax;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0xcu,0);
eax=M32(eax+edx-0x10u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(ecx+esi-0xcu,0);
eax=M32(eax,0);
M32(edx-0x10u,0)=eax;
eax=M32(ebx-0x4u,0);
M32(ecx-0x8u,0)=eax;
eax=M32(esi+ecx-0x8u,0);
eax=M32(eax,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbf100;}
L1dbf15b:;
edi=M32(ebp,8);
edx=esi;
ebx=M32(ebp,20);
eax=M32(ebp,12);
ecx=M32(ebp-0x1cu,0);
L1dbf169:;
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbf1aa;}
L1dbf16e:;
ecx=M32(ebp-0x10u,0);
esi=edi;
esi=esi-eax;
ecx=(eax+ecx*4);
eax=M32(ebp,24);
eax=eax-M32(ebp,12);
ebx=ebx-M32(ebp-0x10u,0);
edi=eax;
M32(ebp-0x30u,0)=eax;
L1dbf186:;
eax=M32(ecx+esi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
eax=M32(edx+ecx-0x4u,0);
eax=M32(eax,0);
M32(ecx+edi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbf186;}
L1dbf19e:;
edi=M32(ebp,8);
ebx=M32(ebp,20);
eax=M32(ebp,12);
ecx=M32(ebp-0x1cu,0);
L1dbf1aa:;
esi=M32(ebp-0x34u,0);
edi=edi+ecx;
{u32 t=(ebp-0x18u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+esi;
{u32 t=(ebp+24),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
esi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edx;
edx=0;
M32(ebp,8)=edi;
M32(ebp,12)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbf221;}
L1dbf1cb:;
eax=0xfffffdccu;
ecx=(esi+564);
eax=eax-esi;
edi=eax;

L1dbf1e0:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf201;}
L1dbf1ec:;
eax=(ecx+edi);
M32(ecx,0)=0x0u;
eax=eax+M32(esi,544);
M32(ebp+edx*4-0x74u,0)=eax;
goto L1dbf20c;
L1dbf201:;
eax=(ebx*4);
{u32 t=(ebp+edx*4-0x74u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1dbf20c:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf1e0;}
L1dbf214:;
edi=M32(ebp,8);
ecx=(ebx*4);
eax=M32(ebp,12);
L1dbf221:;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa!=fb)){goto L1dbf0b0;}
L1dbf22e:;
ecx=M32(ebp,16);
edx=M32(ebp-0x14u,0);
L1dbf234:;
{u32 t=(esi+560),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,560);
{u32 a=eax,b=M32(esi,556);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf25b;}
L1dbf248:;
eax=M32(esi,544);
M32(esi,560)=0x0u;
M32(ebp,12)=eax;
L1dbf25b:;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
ecx=edx;
if((fa!=fb)){goto L1dbf050;}
L1dbf268:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dbf280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbf280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dbf28d)g_esp=esp;eax=f_1dbe5b0(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbf2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dbf2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,548);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf2dc;}
L1dbf2b3:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dbf2c8)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,544)=0x0u;
M32(esi,548)=0x0u;
L1dbf2dc:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbf2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbf2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dbf2fd)g_esp=esp;eax=f_1dbe780(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbf310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dbf310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dbf32c)g_esp=esp;eax=f_1dbe7e0(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbf330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dbf330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbf359;}
L1dbf340:;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dbf366;}
L1dbf345:;
x0=v_d(M32(ebp,16));
M32(eax+ecx*4,416)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dbf359:;
x0=v_d(M32(ebp,16));
M32(eax,348)=x0[0];
L1dbf366:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dbf370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dbf370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
esp=esp-0x3cu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbf3aa;}
L1dbf387:;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dbf3dd;}
L1dbf38c:;
eax=M32(ebp,16);
ecx=M32(esi+edx*4,416);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf3dd;}
L1dbf39f:;
x0=v_d(M32(esi+edx*4,416));
goto L1dbf3c4;
L1dbf3aa:;
eax=M32(ebp,16);
ecx=M32(esi,348);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf3dd;}
L1dbf3bc:;
x0=v_d(M32(esi,348));
L1dbf3c4:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dbf3da)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dbf3dd:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dbf3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dbf3f0:;
x0=(V){0,0,0,0};
M32(0x3ef8638u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3772334u;
M64(0x3ef863cu,0)=v_lo64(x0);
ecx=0x3ef863cu;
M64(0x3ef8644u,0)=v_lo64(x0);
M64(0x3ef864cu,0)=v_lo64(x0);
M64(0x3ef8654u,0)=v_lo64(x0);
M64(0x3ef865cu,0)=v_lo64(x0);
M64(0x3ef8664u,0)=v_lo64(x0);
M64(0x3ef866cu,0)=v_lo64(x0);
M64(0x3ef8674u,0)=v_lo64(x0);
CP(0x1dbf44e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef864cu;
CP(0x1dbf45f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993cb0u,0);
edx=0x3931d5cu;
MV(0x3ef8660u,0)=x0;
M32(0x3ef865cu,0)=0x3931d64u;
ecx=0x3ef85f4u;
x0=(V){0,0,0,0};
M32(0x3ef8670u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3ef85f4u,0)=v_lo64(x0);
M64(0x3ef85fcu,0)=v_lo64(x0);
M64(0x3ef8604u,0)=v_lo64(x0);
M64(0x3ef860cu,0)=v_lo64(x0);
M64(0x3ef8614u,0)=v_lo64(x0);
M64(0x3ef861cu,0)=v_lo64(x0);
M64(0x3ef8624u,0)=v_lo64(x0);
M64(0x3ef862cu,0)=v_lo64(x0);
M32(0x3ef85f0u,0)=0x3u;
CP(0x1dbf4df)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef8604u;
CP(0x1dbf4f0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931d78u;
M32(0x3ef8614u,0)=0x3931d84u;
ecx=0x3ef85acu;
M32(0x3ef8618u,0)=0x0u;
M64(0x3ef85acu,0)=v_lo64(x0);
M64(0x3ef85b4u,0)=v_lo64(x0);
M64(0x3ef85bcu,0)=v_lo64(x0);
M64(0x3ef85c4u,0)=v_lo64(x0);
M64(0x3ef85ccu,0)=v_lo64(x0);
M64(0x3ef85d4u,0)=v_lo64(x0);
M64(0x3ef85dcu,0)=v_lo64(x0);
M64(0x3ef85e4u,0)=v_lo64(x0);
M32(0x3ef85a8u,0)=0x3u;
CP(0x1dbf55f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef85bcu;
CP(0x1dbf570)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(0x3ef85ccu,0)=0x3931db0u;
M32(0x3ef85d0u,0)=0x0u;
eax=0x41e4d84u;
M32(0x41e4d84u,0)=0x3d19020u;
M32(0x41e4d94u,0)=0x1eu;
M32(0x41e4d8cu,0)=0xda0u;
esp+=4;SG(edx);return eax;
}
u32 f_1dbf5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dbf5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x3=S_addss(x3,v_d(M32(0x398fc90u,0)));
x1=v_d(M32(0x399110cu,0));
x2=x0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=x2[0];
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,28)=esi;
if((!(da>=db))){goto L1dbf5e7;}
L1dbf5e2:;
x0=(V){0,0,0,0};
goto L1dbf60d;
L1dbf5e7:;
x3=S_divss(x3,v_d(M32(0x3990a34u,0)));
x0=v_q(M64(0x3990710u,0));
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x3);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbf603)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
L1dbf60d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dbf706;}
L1dbf616:;
x0=x2;
ebx=0;
x0=S_addss(x0,v_d(M32(edi,0)));
M32(edi,0)=x0[0];
eax=M32(esi,4);
M32(esp,24)=eax;
edi=(eax-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dbf681;}
L1dbf631:;
ecx=M32(esi,0);
M32(esp,20)=ecx;
L1dbf637:;
{double a=v_f(x2),b=MF(ecx+edi*4,0);da=a;db=b;}
if((da>db)){goto L1dbf67c;}
L1dbf63d:;
eax=(edi+ebx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
x0=v_d(M32(ecx+esi*4,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dbf656;}
L1dbf651:;
ecx=ecx|0xffffffffu;
goto L1dbf662;
L1dbf656:;
ecx=0;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf683;}
L1dbf662:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(esi-0x1u);
if(((i32)fr<=0)){eax=edi;}
edi=eax;
eax=(esi+1);
if(((i32)fr<=0)){ebx=eax;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dbf681;}
L1dbf676:;
ecx=M32(esp,20);
goto L1dbf637;
L1dbf67c:;
esi=(edi+1);
goto L1dbf683;
L1dbf681:;
esi=ebx;
L1dbf683:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dbf706;}
L1dbf687:;
edi=M32(esp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dbf706;}
L1dbf68f:;
ebx=M32(esp,28);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dbf6d7;}
L1dbf6a0:;
x0=v_d(eax);
eax=edi;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
ecx=S_tt(v_f(x0));
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbf6c6;}
L1dbf6bf:;
ecx=0x10u;
goto L1dbf6cb;
L1dbf6c6:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edi;}
L1dbf6cb:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1dbf6d3)g_esp=esp;eax=f_1d9a8a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbf706;}
L1dbf6d7:;
edx=M32(ebx,4);
edx=edx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbf6fa;}
L1dbf6e0:;
eax=M32(ebx,0);
ecx=(eax+esi*4);
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
CP(0x1dbf6f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dbf6fa:;
ecx=M32(ebx,0);
eax=M32(esp,16);
M32(ecx+esi*4,0)=eax;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1dbf706:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dbf710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dbf710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
x0=v_d(M32(0x399110cu,0));
eax=ecx;
esp-=4;M32(esp,0)=esi;
x4=x3;
M32(esp,40)=edx;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
M32(esp,24)=x4[0];
M32(esp,28)=x1[0];
M32(esp,16)=eax;
M32(esp,12)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbf9f3;}
L1dbf74d:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dbf75e;}
L1dbf759:;
x2=(V){0,0,0,0};
goto L1dbf791;
L1dbf75e:;
x2=S_divss(x2,v_d(M32(0x3990a34u,0)));
x0=v_q(M64(0x3990710u,0));
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbf77a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
x2=(V){0,0,0,0};
x4=v_d(M32(esp,24));
eax=M32(esp,16);
x2=S_cvtsd2ss(x2,x0);
L1dbf791:;
x0=v_d(esi);
edi=0;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,x2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbf7b5;}
L1dbf7a6:;
eax=M32(eax,0);
L1dbf7a8:;
{double a=v_f(x1),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L1dbf7b5;}
L1dbf7ad:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbf7a8;}
L1dbf7b5:;
{u32 b=edi,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa==fb)){goto L1dbf9eb;}
L1dbf7c1:;
x3=v_d(M32(ebp,8));
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1dbf9eb;}
L1dbf7cf:;
eax=(esi-0x1u);
esp=esp-0x8u;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x2=x1;
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x4);
x1=S_divss(x1,v_d(M32(0x3990bd0u,0)));
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
eax=S_tt(v_f(x1));
x0=S_cvtps2pd(x0,x2);
M32(esp,32)=eax;
M32(esp,28)=x2[0];
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
esi=S_tt(v_f(x2));
M32(esp,20)=x1[0];
CP(0x1dbf824)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
edx=(esi+edi);
ecx=M32(esp,24);
eax=(esi+1);
esi=M32(esp,36);
esp=esp+0x8u;
MD(esp,32)=ST(0);fp_pop();
x0=v_q(M64(esp,32));
ecx=M32(ecx,0);
M32(esp,32)=edx;
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
M32(esp,20)=x1[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbf865;}
L1dbf85d:;
x0=v_d(M32(ecx+edx*4,4));
goto L1dbf86a;
L1dbf865:;
x0=v_d(M32(ecx+edx*4,0));
L1dbf86a:;
M32(esp,28)=x0[0];
esp=esp-0x8u;
x0=v_d(M32(esp,20));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x1dbf88e)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0x8u;
x4=v_d(M32(esp,12));
edx=M32(esp,24);
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
edx=edx+edi;
ecx=M32(eax,0);
eax=M32(esp,24);
x0=S_cvtpd2ps(x0,x0);
{u32 a=eax;u32 r=a+1;eax=r;}
x4=S_subss(x4,x0);
x0=v_d(M32(ecx+edx*4,0));
M32(esp,16)=x0[0];
M32(esp,12)=x4[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbf8dd;}
L1dbf8cf:;
x2=v_d(M32(ecx+edx*4,4));
M32(esp,24)=x2[0];
goto L1dbf8e3;
L1dbf8dd:;
M32(esp,24)=x0[0];
L1dbf8e3:;
x1=v_d(M32(0x398fe6cu,0));
eax=M32(esp,32);
x0=x1;
x0=S_subss(x0,v_d(M32(esp,20)));
x2=v_d(M32(esp,28));
x2=S_mulss(x2,v_d(M32(esp,20)));
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
x0=S_addss(x0,x2);
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1dbf922;}
L1dbf915:;
x0=v_d(M32(0x399110cu,0));
x2=x0;
goto L1dbf94f;
L1dbf922:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1dbf92a)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x4=v_d(M32(esp,12));
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(0x399110cu,0));
x2=S_mulss(x2,v_d(M32(0x3990a34u,0)));
L1dbf94f:;
x3=v_d(M32(esp,24));
x1=S_subss(x1,x4);
x2=S_subss(x2,v_d(M32(0x398fc90u,0)));
x3=S_mulss(x3,x4);
x4=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(esp,16)));
M32(esp,12)=x2[0];
x1=S_addss(x1,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(esp,32)=x1[0];
if((!(da>=db))){goto L1dbf988;}
L1dbf983:;
x3=x0;
goto L1dbf9b6;
L1dbf988:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dbf990)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(esp,32));
x3=(V){0,0,0,0};
x2=v_d(M32(esp,12));
x4=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x399110cu,0));
x3=S_mulss(x3,v_d(M32(0x3990a34u,0)));
L1dbf9b6:;
x3=S_subss(x3,v_d(M32(0x398fc90u,0)));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dbf9e6;}
L1dbf9c3:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dbf9dc;}
L1dbf9c8:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dbf9d0)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
L1dbf9dc:;
x0=S_subss(x0,v_d(M32(0x398fc90u,0)));
goto L1dbf9f3;
L1dbf9e6:;
x0=x2;
goto L1dbf9f3;
L1dbf9eb:;
x0=v_d(M32(0x399110cu,0));
L1dbf9f3:;
eax=M32(esp,44);
x1=v_d(M32(esp,12));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbfa05;}
L1dbfa01:;
M32(eax,0)=x1[0];
L1dbfa05:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbfa10;}
L1dbfa0c:;
M32(eax,0)=x0[0];
L1dbfa10:;
edi=M32(esp,0);esp+=4;
x0=S_subss(x0,x1);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
}
u32 f_1dbfa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1dbfa20:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+348);
esp-=4;M32(esp,0)=eax;
CP(0x1dbfa36)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x108u;
eax=(esi+364);
M32(esi,344)=0xc2a00000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,348)=0xc2a00000u;
M32(esi,352)=0xc2a00000u;
M32(esi,356)=0xc2a00000u;
M32(esi,360)=0xc2a00000u;
CP(0x1dbfa7b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x78u;
M32(esi,628)=0xc2a00000u;
eax=(esi+3168);
M32(esi,632)=0xc2a00000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,3304)=0xc2a00000u;
M32(esi,3292)=0x0u;
M32(esi,3296)=0x0u;
CP(0x1dbfabd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
eax=(esi+1796);
esi=esi+0x2f4u;
ecx=0x20u;
L1dbfad1:;
M32(esi-0x10u,0)=0x0u;
eax=(eax+44);
M32(esi-0x14u,0)=0x0u;
esi=(esi+32);
M32(esi-0x20u,0)=0x0u;
M32(esi-0x24u,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0x30u,0)=0x0u;
M32(eax-0x34u,0)=0x0u;
M32(eax-0x38u,0)=0x0u;
M32(eax-0x3cu,0)=0x0u;
M32(eax-0x40u,0)=0x0u;
M32(eax-0x44u,0)=0x0u;
M32(eax-0x48u,0)=0x0u;
M32(eax-0x4cu,0)=0x0u;
M32(eax-0x50u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbfad1;}
L1dbfb45:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dbfb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1dbfb50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+3320);
CP(0x1dbfb5e)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+3332);
CP(0x1dbfb69)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x108u;
eax=(esi+364);
M32(esi,3312)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,3316)=0x0u;
M32(esi,352)=0xc2a00000u;
M32(esi,356)=0xc2a00000u;
M32(esi,360)=0xc2a00000u;
CP(0x1dbfbae)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,632)=0xc2a00000u;
M32(esi,3304)=0xc2a00000u;
M32(esi,3308)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dbfbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dbfbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x160u;
eax=M32(ebp,16);
eax=eax*M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(esp,68)=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dbfc0a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(esi,3344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbfc24;}
L1dbfc16:;
ecx=esi;
CP(0x1dbfc1d)g_esp=esp;eax=f_1dbfa20(ecx,edx);esp+=4;edx=RG(edx);
M8(esi,3344)=0x0u;
L1dbfc24:;
{u8 a=M8(esi,3345),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dbfc3b;}
L1dbfc2d:;
ecx=esi;
CP(0x1dbfc34)g_esp=esp;eax=f_1dbfb50(ecx,0);esp+=4;edx=RG(edx);
M8(esi,3345)=0x0u;
L1dbfc3b:;
{u8 a=M8(esi,3346),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(0x399110cu,0));
if((fa==fb)){goto L1dbfc67;}
L1dbfc4c:;
M32(esi,3300)=0x0u;
M32(esi,628)=0xc2a00000u;
M8(esi,3346)=0x0u;
L1dbfc67:;
eax=M32(esi,3476);
x6=v_d(M32(esi,344));
x2=v_d(M32(esi,348));
x3=v_d(M32(esi,352));
x0=v_d(M32(esi,356));
x1=v_d(M32(esi,360));
x5=v_d(M32(esi,3300));
x7=v_d(M32(esi,3304));
M32(esp,28)=eax;
eax=M32(esi,3292);
eax=eax+0x318u;
M8(esp,15)=0x0u;
M32(esp,76)=x6[0];
M32(esp,16)=x2[0];
M32(esp,72)=x3[0];
edi=(esi+eax*4);
M32(esp,84)=x0[0];
eax=M32(ebp,16);
M32(esp,88)=x1[0];
M32(esp,20)=x5[0];
M32(esp,80)=x7[0];
M32(esp,52)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc06f9;}
L1dbfcf5:;
M32(esp,92)=0x1eu;

L1dbfd00:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
eax=M32(esi,3288);
{u32 a=M32(esi,3296),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc018b;}
L1dbfd16:;
ecx=M32(esi,3292);
eax=(ecx+29);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbfd20);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx+28);
x1=v_d(M32(esi+edx*4,3168));
x1=S_addss(x1,v_d(M32(edi,0)));
edx=(u32)((i32)eax>>31);
edi=0x1eu;
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbfd3a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx+27);
x1=S_addss(x1,v_d(M32(esi+edx*4,3168)));
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dbfd49);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,3288);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_addss(x1,v_d(M32(esi+edx*4,3168)));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,16)=x1[0];
if((!(da>=db))){goto L1dbfd7b;}
L1dbfd76:;
x0=x4;
goto L1dbfd95;
L1dbfd7b:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dbfd83)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
L1dbfd95:;
x0=S_subss(x0,v_d(M32(0x398fc90u,0)));
edi=M32(esp,28);
M32(esp,76)=x0[0];
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbff29;}
L1dbfdb0:;
{u32 a=M32(esi,3308),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbff29;}
L1dbfdbd:;
x3=v_d(M32(0x3991108u,0));
edx=(esi+3312);
ecx=(esi+3320);
x0=x1;
g_x0=x0;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbfdd9)g_esp=esp;eax=f_1dbf5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc0787;}
L1dbfde1:;
x0=v_d(M32(esi,3312));
edi=M32(esi,3324);
M32(esp,16)=x0[0];
x0=v_d(M32(0x399110cu,0));
M32(esp,72)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dbff0e;}
L1dbfe0b:;
x0=v_q(M64(0x3990710u,0));
x1=v_q(M64(0x3990fe8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbfe20)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,16));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
ecx=0;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x2=S_mulss(x2,x1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dbfe55;}
L1dbfe42:;
eax=M32(esi,3320);
L1dbfe48:;
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L1dbfe55;}
L1dbfe4d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbfe48;}
L1dbfe55:;
edx=edi;
x2=(V){0,0,0,0};
edx=edx-ecx;
x1=(V){0,0,0,0};
M32(esp,16)=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbfecc;}
L1dbfe67:;
eax=M32(esi,3320);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dbfeb5;}
L1dbfe72:;
edx=edi;
eax=(eax+ecx*4);
edx=edx-ecx;
eax=eax+0x8u;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1dbfe90:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbfe90;}
L1dbfeab:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dbfecc;}
L1dbfeaf:;
eax=M32(esi,3320);
L1dbfeb5:;
eax=(eax+ecx*4);
edi=edi-ecx;

L1dbfec0:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbfec0;}
L1dbfecc:;
x0=v_d(M32(esp,16));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dbfee8;}
L1dbfede:;
x0=v_d(M32(0x399110cu,0));
goto L1dbff00;
L1dbfee8:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x1dbfef4)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
L1dbff00:;
x0=S_subss(x0,v_d(M32(0x398fc90u,0)));
M32(esp,72)=x0[0];
L1dbff0e:;
x0=v_d(M32(esp,76));
x1=v_d(M32(esp,80));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edi=M32(esp,28);
if((da>db)){goto L1dbff29;}
L1dbff23:;
M32(esp,80)=x0[0];
L1dbff29:;
x1=(V){0,0,0,0};
eax=(esi+3172);
ecx=0x3u;

L1dbff40:;
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(eax,12)));
x1=S_addss(x1,v_d(M32(eax,16)));
x1=S_addss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,v_d(M32(eax,24)));
x1=S_addss(x1,v_d(M32(eax,28)));
x1=S_addss(x1,v_d(M32(eax,32)));
eax=eax+0x28u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dbff40;}
L1dbff79:;
eax=M32(esi,3288);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+ecx;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(esp,16)=x1[0];
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc000c;}
L1dbff9e:;
{u32 a=M32(esi,3308),b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc000c;}
L1dbffa7:;
x3=v_d(M32(0x3991108u,0));
ecx=(esi+3332);
edx=(esi+3316);
x0=x1;
g_x0=x0;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dbffc3)g_esp=esp;eax=f_1dbf5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc0787;}
L1dbffcb:;
x3=v_d(M32(0x3990a34u,0));
eax=(esp+88);
x2=v_d(M32(0x3990ab8u,0));
edx=(esp+84);
x1=v_d(M32(esi,3316));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+3332);
M32(esp,0)=0x42be0000u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;CP(0x1dbffff)g_esp=esp;eax=f_1dbf710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x1=v_d(M32(esp,24));
esp=esp+0x8u;
edi=M32(esp,28);
L1dc000c:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dc001e;}
L1dc0014:;
x2=v_d(M32(0x399110cu,0));
goto L1dc0039;
L1dc001e:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x1dc002a)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x2=S_mulss(x2,v_d(M32(0x3990a34u,0)));
L1dc0039:;
x2=S_subss(x2,v_d(M32(0x398fc90u,0)));
M32(esp,16)=x2[0];
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc0138;}
L1dc0050:;
esp-=4;M32(esp,0)=0x108u;
eax=(esp+100);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc0061)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,3320);
esp=esp+0xcu;
edi=0;
M32(esp,52)=ecx;
esi=ecx;
edx=ecx;
L1dc0074:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc012f;}
L1dc007c:;
eax=M32(esp,68);
eax=M32(eax,3324);
eax=(ecx+eax*4);
M32(esp,48)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dc012f;}
L1dc0095:;
{u32 a=edi,b=0x42u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc012f;}
L1dc009e:;
x0=v_d(M32(0x399110cu,0));
edx=(edi+1);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
M32(esp,44)=edx;
x1=S_subss(x1,v_d(M32(0x3990b84u,0)));
x1=S_addss(x1,v_d(M32(0x398fc90u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dc00ce;}
L1dc00c9:;
x1=(V){0,0,0,0};
goto L1dc00f9;
L1dc00ce:;
x1=S_divss(x1,v_d(M32(0x3990a34u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc00e6)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
x1=(V){0,0,0,0};
eax=M32(esp,48);
edx=M32(esp,44);
x1=S_cvtsd2ss(x1,x0);
L1dc00f9:;
x2=v_d(M32(0x398fe6cu,0));
L1dc0101:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc0123;}
L1dc0105:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dc0123;}
L1dc0109:;
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
if((!(da>db))){goto L1dc0123;}
L1dc010e:;
x0=v_d(M32(esp+edi*4,96));
esi=esi+0x4u;
x0=S_addss(x0,x2);
M32(esp+edi*4,96)=x0[0];
goto L1dc0101;
L1dc0123:;
esi=esi+0x4u;
edi=edx;
edx=esi;
goto L1dc0074;
L1dc012f:;
esi=M32(esp,68);
M8(esp,15)=0x1u;
L1dc0138:;
eax=M32(esi,3292);
ecx=0x1eu;
{u32 a=eax;u32 r=a+1;eax=r;}
x5=v_d(M32(esp,20));
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dc014b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esi,3296)=0x0u;
M32(esi,3292)=edx;
M32(esi+edx*4,3168)=0x0u;
eax=M32(esi,3292);
eax=eax+0x318u;
edi=(esi+eax*4);
eax=M32(esi,3308);
M32(esp,52)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc018b;}
L1dc0184:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,3308)=eax;
L1dc018b:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc06c2;}
L1dc0196:;
edi=(esi+3348);
edx=(esi+1796);
ecx=(esi+740);
esi=eax;

L1dc01b0:;
{u32 a=M32(esp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(ecx-0x4u,0));
eax=M32(ecx,4);
x0=x3;
x1=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,28)));
eax=M32(ebp,8);
x2=v_d(M32(eax,0));
eax=M32(ecx,4);
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,32)));
x1=S_mulss(x1,v_d(M32(eax,24)));
x2=S_subss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,20)));
x4=x2;
x4=S_mulss(x4,v_d(M32(eax,16)));
M32(ecx-0x4u,0)=x2[0];
M32(ecx,0)=x3[0];
eax=M32(ecx,20);
x4=S_addss(x4,x0);
x3=v_d(M32(ecx,12));
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,28)));
x4=S_addss(x4,x1);
x1=v_d(M32(ecx,16));
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,32)));
x1=S_mulss(x1,v_d(M32(eax,24)));
x4=S_subss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,20)));
x2=x4;
x2=S_mulss(x2,v_d(M32(eax,16)));
eax=M32(esp,52);
M32(ecx,16)=x3[0];
M32(ecx,12)=x4[0];
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x2=S_mulss(x2,x2);
x2=S_mulss(x2,v_d(M32(edi,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
M32(eax,0)=x2[0];
eax=M32(ebp,8);
if((fa!=fb)){goto L1dc06a2;}
L1dc0272:;
x0=v_d(M32(eax,0));
M32(esp,24)=x0[0];
x0=v_d(M32(edx-0x8u,0));
M32(esp,32)=x0[0];
x0=v_d(M32(edx-0x4u,0));
M32(esp,36)=x0[0];
x0=v_d(M32(edx,0));
M32(esp,40)=x0[0];
x1=v_d(M32(edx-0x24u,0));
x0=v_d(M32(edx,4));
M32(esp,56)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398f920u,0)));
x2=v_d(M32(edx-0x20u,0));
x3=v_d(M32(edx-0x1cu,0));
M32(esp,64)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(0x398f91cu,0)));
M32(esp,60)=x1[0];
x1=v_d(M32(esp,64));
x1=S_subss(x1,x0);
x4=v_d(M32(edx-0x18u,0));
x5=v_d(M32(edx-0x14u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398f988u,0)));
x6=v_d(M32(edx-0x10u,0));
x7=v_d(M32(edx-0xcu,0));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f9ecu,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fa78u,0)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fbc0u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fd08u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fab4u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(0x398f9fcu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x398f99cu,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(0x398f93cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(0x398f8e8u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(0x398f8e8u,0)));
M32(esp,64)=x1[0];
x1=v_d(M32(esp,60));
x1=S_mulss(x1,v_d(M32(0x398f93cu,0)));
M32(esp,44)=x1[0];
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398f99cu,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f9fcu,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fab4u,0)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fd08u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fbc0u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fa78u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(0x398f9ecu,0)));
M32(edx-0x1cu,0)=x2[0];
M32(edx-0x18u,0)=x3[0];
x1=S_addss(x1,x0);
M32(edx-0x14u,0)=x4[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x398f988u,0)));
M32(edx-0x10u,0)=x5[0];
M32(edx-0xcu,0)=x6[0];
x1=S_subss(x1,x0);
M32(edx-0x8u,0)=x7[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(0x398f920u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(0x398f91cu,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(0x398f890u,0)));
M32(esp,44)=x1[0];
x1=v_d(M32(esp,60));
x1=S_mulss(x1,v_d(M32(0x398f8c0u,0)));
M32(esp,48)=x1[0];
x1=S_subss(x1,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(0x398f8ecu,0)));
x0=S_mulss(x0,v_d(M32(0x398f918u,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f978u,0)));
x3=S_mulss(x3,v_d(M32(0x398f940u,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fa00u,0)));
x4=S_mulss(x4,v_d(M32(0x398f9a8u,0)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fe10u,0)));
x5=S_mulss(x5,v_d(M32(0x398fa3cu,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fa3cu,0)));
x6=S_mulss(x6,v_d(M32(0x398fe10u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398f9a8u,0)));
x7=S_mulss(x7,v_d(M32(0x398fa00u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(0x398f940u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x398f8ecu,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(0x398f8acu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(0x398f81cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,40));
M32(edx,4)=x0[0];
x0=v_d(M32(esp,36));
M32(edx,0)=x0[0];
x0=v_d(M32(esp,32));
M32(esp,48)=x1[0];
x1=v_d(M32(esp,60));
M32(edx-0x20u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(0x398f8acu,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(esp,24));
M32(edx-0x24u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f81cu,0)));
x0=S_addss(x0,x1);
x1=x0;
M32(esp,24)=x0[0];
x1=S_subss(x1,x2);
x1=S_addss(x1,x3);
x1=S_subss(x1,x4);
x1=S_addss(x1,x5);
x1=S_addss(x1,x6);
x0=v_d(M32(esp,32));
x1=S_subss(x1,x7);
x0=S_mulss(x0,v_d(M32(0x398f978u,0)));
x6=v_d(M32(0x399a940u,0));
x5=v_d(M32(esp,20));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x398f918u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(0x398f8c0u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(0x398f890u,0)));
x1=S_subss(x1,x0);
x1=S_andps(x1,x6);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dc065d;}
L1dc0654:;
x5=x1;
M32(esp,20)=x5[0];
L1dc065d:;
x0=v_d(M32(esp,64));
x0=S_andps(x0,x6);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dc0674;}
L1dc066b:;
x5=x0;
M32(esp,20)=x5[0];
L1dc0674:;
x0=v_d(M32(esp,44));
x0=S_andps(x0,x6);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dc068b;}
L1dc0682:;
x5=x0;
M32(esp,20)=x5[0];
L1dc068b:;
x0=v_d(M32(esp,48));
x0=S_andps(x0,x6);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dc06a2;}
L1dc0699:;
x5=x0;
M32(esp,20)=x5[0];
L1dc06a2:;
eax=eax+0x4u;
edi=edi+0x4u;
edx=edx+0x2cu;
M32(ebp,8)=eax;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc01b0;}
L1dc06ba:;
esi=M32(esp,68);
edi=M32(esp,52);
L1dc06c2:;
{u32 t=(esi+3296);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,16);
x4=v_d(M32(0x399110cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dbfd00;}
L1dc06db:;
x0=v_d(M32(esp,84));
x1=v_d(M32(esp,88));
x2=v_d(M32(esp,16));
x3=v_d(M32(esp,72));
x6=v_d(M32(esp,76));
L1dc06f9:;
M32(esi,356)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
M32(esi,344)=x6[0];
M32(esi,348)=x2[0];
M32(esi,352)=x3[0];
M32(esi,360)=x1[0];
if((da>=db)){goto L1dc0747;}
L1dc0729:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
g_x0=x0;CP(0x1dc0735)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(esp,20));
x4=S_cvtsd2ss(x4,x0);
x4=S_mulss(x4,v_d(M32(0x3990ab8u,0)));
L1dc0747:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,80));
M32(esi,628)=x4[0];
M32(esi,632)=x0[0];
M32(esi,3300)=x5[0];
M32(esi,3304)=x0[0];
if((fa==fb)){goto L1dc0785;}
L1dc0774:;
edi=(esi+364);
ecx=0x42u;
esi=(esp+96);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L1dc0785:;
eax=0;
L1dc0787:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}

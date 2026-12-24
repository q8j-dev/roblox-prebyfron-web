#include "web.h"
u32 f_775840(u32,u32);
u32 f_780800(u32,u32);
u32 f_1967ca0(u32,u32);
u32 f_196a820(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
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
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_778560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L778560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x11f4u;
esp=esp-0x11f4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0xacu,0)=ebx;
SG(ebx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x778582)g_esp=esp;eax=f_196a820(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=ebx;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x778589)g_esp=esp;eax=f_775840(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,20);
esi=(ebx+20);
edx=edx^esi;
M32(ebp-0xb0u,0)=esi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7785a8;}
L77859f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7785a8)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7785a8:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7785be;}
L7785ae:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7785bb)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7785be:;
eax=M32(ebx,12);
edi=0x6u;
M32(ebp-0x30u,0)=eax;
edx=edi;

L7785d0:;
ecx=M8(edx+0x377190bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7785d0;}
L7785ec:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778628;}
L7785ff:;
edx=0x6570u;
L778604:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778621;}
L778611:;
eax=0x79745f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778621;}
L77861b:;
{u16 a=(u16)edx,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77864e;}
L778621:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778604;}
L778628:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=(ebx+20);
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=ebx;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77867b;}
L778645:;
CP(0x77864a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77869b;
L77864e:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L778856;}
L778670:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L778856;
L77867b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x77868c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77869b:;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L7786a6:;
ecx=M32(ebp-0x2cu,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x6u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x377190cu,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3771910u,0));
M16(esi,24)=(u16)eax;
eax=(ebx+20);
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L778856;}
L778730:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L778856;}
L77873b:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L778748:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x1cu,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L778782;}
L778767:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L778782;}
L778772:;
edx=eax;
ecx=ebx;
CP(0x77877b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x38u,0)=edi;
goto L778797;
L778782:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77878f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
edi=eax;
L778797:;
eax=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7787a6;}
L77879e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7787a6:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x2cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7787db;}
L7787cf:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x38u,0);
L7787db:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L778835;}
L7787e6:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778822;}
L7787f0:;
ecx=M32(ebp-0x2cu,0);
eax=(ecx*2-0x1u);
ebx=eax;

L778800:;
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
if(!((i32)fr==0)){goto L778800;}
L77881c:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x10u,0);
L778822:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7787e6;}
L77882c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0x18u,0);
L778835:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x778845)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
eax=M32(ebp-0x10u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L778856:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x3cu,0);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778878;}
L778870:;
M32(eax,12)=edi;
goto L778c72;
L778878:;
esi=edi;
ecx=(esi+1);

L778880:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L778880;}
L778887:;
esi=esi-ecx;
eax=(ebx+20);
ecx=M32(eax,0);
ecx=ecx^eax;
M32(ebp-0x38u,0)=esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7788a4;}
L77889b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7788a4)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7788a4:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7788ba;}
L7788aa:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7788b7)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7788ba:;
eax=M32(ebx,12);
edx=esi;
M32(ebp-0x10u,0)=eax;
eax=edi;
M32(ebp-0x1cu,0)=edx;
edi=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77894f;}
L7788d1:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x2cu,0)=edx;
edx=0;
ebx=0;

L7788f0:;
x0=v_q(M64(eax,0));
esi=esi-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0x260u,0)=v_lo64(x0);
ecx=edi;
edx=edx+M32(ebp-0x260u,0);
ebx=ebx+M32(ebp-0x25cu,0);
edx=edx^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
M32(ebp-0x258u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx^edx;
ebx=ebx-ecx;
eax=eax+0xcu;
ecx=ebx;
M32(ebp-0x18u,0)=eax;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ebx;
edi=edi-ecx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L7788f0;}
L778940:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x1cu,0);
L77894f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778970;}
L778953:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L778953;}
L778970:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778a0a;}
L77898e:;

L778990:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7789fa;}
L77899b:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x3cu,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7789c1;}
L7789a9:;

L7789b0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7789ca;}
L7789b6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7789b0;}
L7789c1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778a4b;}
L7789ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7789f7;}
L7789d0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778a4b;}
L7789d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7789f7;}
L7789dd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778a4b;}
L7789e2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7789f7;}
L7789ea:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778a4b;}
L7789ef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778a4b;}
L7789f7:;
esi=M32(ebp-0x38u,0);
L7789fa:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778990;}
L778a07:;
edx=(ebx+20);
L778a0a:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L778a16:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=(esi+21);
edx=M32(edx,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L778a7b;}
L778a33:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L778a7b;}
L778a3e:;
edx=eax;
ecx=ebx;
CP(0x778a47)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L778a9e;
L778a4b:;
eax=M32(ebx,20);
ecx=(ebx+20);
esi=M32(ebp-0x1cu,0);
eax=eax^ecx;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L778c66;}
L778a70:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L778c66;
L778a7b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x778a8f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L778a9e:;
M32(ebp-0x1cu,0)=edx;
ecx=(esi+21);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778ab0;}
L778aa8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L778ab0:;
eax=M32(ebp-0x38u,0);
ebx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
ebx=M32(ebp-0xacu,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(edx+16);
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x778b0d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
M8(esi+eax,20)=0x0u;
eax=(ebx+20);
edx=M32(eax,0);
esi=M32(ebp-0x1cu,0);
edx=edx^eax;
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
M32(ebp-0x38u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L778c66;}
L778b47:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L778c66;}
L778b52:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L778b5f:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x18u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L778b99;}
L778b7e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L778b99;}
L778b89:;
edx=eax;
ecx=ebx;
CP(0x778b92)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x30u,0)=edi;
goto L778bae;
L778b99:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x778ba6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
edi=eax;
L778bae:;
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778bbd;}
L778bb5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L778bbd:;
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x38u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(esi+esi);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L778bec;}
L778be0:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L778bec:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L778c45;}
L778bf7:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778c32;}
L778c01:;
ecx=M32(ebp-0x38u,0);
eax=(ecx*2-0x1u);
ebx=eax;

L778c10:;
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
if(!((i32)fr==0)){goto L778c10;}
L778c2c:;
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x18u,0);
L778c32:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L778bf7;}
L778c3c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0x1cu,0);
L778c45:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x778c55)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x38u,0);
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L778c66:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
L778c72:;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
M32(ebp-0x18u,0)=0x0u;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x38u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
L778c92:;
ecx=M32(ebx,12);
edi=0x1u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779096;}
L778ca3:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x2cu,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778fb8;}
L778cb6:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778d17;}
L778cbb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L778df7;}
L778cc4:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x30u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L778cf0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778d05;}
L778cfc:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778fbd;}
L778d05:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778fb8;}
L778d10:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L778cf0;
L778d17:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L778df7;}
L778d31:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L778d4e;}
L778d39:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L778fbd;
L778d4e:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778fb8;}
L778d61:;
M64(ebp-0x1d4u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x1d0u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x2cu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1d4u,0);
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
L778dc6:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778de5;}
L778dd2:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L778fbd;}
L778de5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778fb8;}
L778df0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L778dc6;
L778df7:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L778f28;}
L778e03:;
switch(eax){case 0:goto L778f0f;case 1:goto L778e77;case 2:goto L778e0a;case 3:goto L778f28;case 4:goto L778f06;case 5:goto L778fbd;case 6:goto L778f9a;case 7:goto L778f8d;case 8:goto L778f7d;case 9:goto L778f9a;case 10:goto L779944;case 11:goto L77989e;case 12:goto L779834;case 13:goto L779953;case 14:goto L779922;case 15:goto L77a126;case 16:goto L77a090;case 17:goto L77a036;case 18:goto L77a136;case 19:goto L77a0ff;case 20:goto L77a999;case 21:goto L77a901;case 22:goto L77a894;case 23:goto L77a9b2;case 24:goto L77a990;case 25:goto L77aa4a;case 26:goto L77aa27;case 27:goto L77aa1a;case 28:goto L77aa0a;case 29:goto L77aa27;case 30:goto L77b3c4;case 31:goto L77b332;case 32:goto L77b2c8;case 33:goto L77b3d3;case 34:goto L77b3a2;case 35:goto L77bba6;case 36:goto L77bb0e;case 37:goto L77ba9d;case 38:goto L77bbc0;case 39:goto L77bb83;case 40:goto L77c402;case 41:goto L77c351;case 42:goto L77c2e4;case 43:goto L77c41b;case 44:goto L77c3e0;case 45:goto L77c4b0;case 46:goto L77c48d;case 47:goto L77c480;case 48:goto L77c470;case 49:goto L77c48d;case 50:goto L77ce7e;case 51:goto L77cdd8;case 52:goto L77cd6e;case 53:goto L77ce97;case 54:goto L77ce5c;case 55:goto L77d63d;case 56:goto L77d5b3;case 57:goto L77d559;case 58:goto L77d64d;case 59:goto L77d626;case 60:goto L77de49;case 61:goto L77ddb1;case 62:goto L77dd44;case 63:goto L77de62;case 64:goto L77de40;case 65:goto L77defa;case 66:goto L77ded7;case 67:goto L77deca;case 68:goto L77deba;case 69:goto L77ded7;case 70:goto L77e8c1;case 71:goto L77e815;case 72:goto L77e7ab;case 73:goto L77e8d0;case 74:goto L77e89c;case 75:goto L77f0be;case 76:goto L77f034;case 77:goto L77efcc;case 78:goto L77f0d8;case 79:goto L77f09a;case 80:goto L77f915;case 81:goto L77f861;case 82:goto L77f7f4;case 83:goto L77f92e;case 84:goto L77f8f3;case 85:goto L77f9ca;case 86:goto L77f9a7;case 87:goto L77f99a;case 88:goto L77f98a;case 89:goto L77f9a7;case 90:goto L780385;case 91:goto L7802f3;case 92:goto L780289;case 93:goto L78039e;case 94:goto L780363;case 95:goto L780b42;case 96:goto L780ac4;case 97:goto L780a73;case 98:goto L780b52;case 99:goto L780b2b;case 100:goto L781379;case 101:goto L7812e1;case 102:goto L781274;case 103:goto L781392;case 104:goto L781370;case 105:goto L78142a;case 106:goto L781407;case 107:goto L7813fa;case 108:goto L7813ea;case 109:goto L781407;case 110:goto L781df4;case 111:goto L781d48;case 112:goto L781cde;case 113:goto L781e06;case 114:goto L781dcf;case 115:goto L7825f8;case 116:goto L78256e;case 117:goto L782506;case 118:goto L782612;case 119:goto L7825d5;case 120:goto L782e19;case 121:goto L782d81;case 122:goto L782d14;case 123:goto L782e32;case 124:goto L782e10;case 125:goto L782eca;case 126:goto L782ea7;case 127:goto L782e9a;case 128:goto L782e8a;case 129:goto L782ea7;case 130:goto L783888;case 131:goto L7837f6;case 132:goto L78378c;case 133:goto L7838a1;case 134:goto L783866;case 135:goto L784045;case 136:goto L783fb8;case 137:goto L783f67;case 138:goto L78405f;case 139:goto L784022;case 140:goto L78487c;case 141:goto L7847e1;case 142:goto L784774;case 143:goto L784895;case 144:goto L784873;case 145:goto L78492a;case 146:goto L784907;case 147:goto L7848fa;case 148:goto L7848ea;case 149:goto L784907;case 150:goto L7852fc;case 151:goto L785250;case 152:goto L7851e6;case 153:goto L78530e;case 154:goto L7852d7;case 155:goto L785b04;case 156:goto L785a74;case 157:goto L785a0c;case 158:goto L785b21;case 159:goto L785ade;case 160:goto L78637c;case 161:goto L7862e1;case 162:goto L786274;case 163:goto L786395;case 164:goto L786373;case 165:goto L78642a;case 166:goto L786407;case 167:goto L7863fa;case 168:goto L7863ea;case 169:goto L786407;case 170:goto L786de9;case 171:goto L786d54;case 172:goto L786cea;case 173:goto L786df8;case 174:goto L786dc4;case 175:goto L7875b9;case 176:goto L787523;case 177:goto L7874c9;case 178:goto L7875d3;case 179:goto L787592;case 180:goto L787dfc;case 181:goto L787d61;case 182:goto L787cf4;case 183:goto L787e15;case 184:goto L787df3;case 185:goto L787eaa;case 186:goto L787e87;case 187:goto L787e7a;case 188:goto L787e6a;case 189:goto L787e87;case 190:goto L78887c;case 191:goto L7887d0;case 192:goto L788766;case 193:goto L78888e;case 194:goto L788857;case 195:goto L789084;case 196:goto L788ff4;case 197:goto L788f8c;case 198:goto L7890a1;case 199:goto L78905e;case 200:goto L7898fc;case 201:goto L789861;case 202:goto L7897f4;case 203:goto L789915;case 204:goto L7898f3;case 205:goto L7899aa;case 206:goto L789987;case 207:goto L78997a;case 208:goto L78996a;case 209:goto L789987;case 210:goto L78a379;case 211:goto L78a2e4;case 212:goto L78a27a;case 213:goto L78a392;case 214:goto L78a354;case 215:goto L78ab72;case 216:goto L78aac3;case 217:goto L78aa69;case 218:goto L78ab82;case 219:goto L78ab4b;case 220:goto L78b3af;case 221:goto L78b311;case 222:goto L78b2a4;case 223:goto L78b3cb;case 224:goto L78b3a3;case 225:goto L78b468;case 226:goto L78b445;case 227:goto L78b438;case 228:goto L78b424;case 229:goto L78b445;case 230:goto L78be20;case 231:goto L78bd9a;case 232:goto L78bd39;case 233:goto L78be32;case 234:goto L78bdfb;case 235:goto L78c618;case 236:goto L78c596;case 237:goto L78c545;case 238:goto L78c62b;case 239:goto L78c5fd;default:BADJMP(0x778e03,eax);}
L778e0a:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1e4u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1e0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1e4u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x2cu,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L778f60;
L778e77:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x26cu,0)=v_lo64(x0);
ecx=M32(ebp-0x26cu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x268u,0);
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
M32(ebp-0x26cu,0)=esi;
eax=edx;
M32(ebp-0x268u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x264u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L778f60;
L778f06:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L778f47;
L778f0f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L778f63;
L778f28:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L778f47:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L778f60:;
edx=M32(ebp-0x10u,0);
L778f63:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778fa7;}
L778f71:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L778f9a;}
L778f76:;
switch(eax){case 0:goto L778fbd;case 1:goto L778f9a;case 2:goto L778f8d;case 3:goto L778f7d;case 4:goto L778f9a;case 5:goto L779944;case 6:goto L77989e;case 7:goto L779834;case 8:goto L779953;case 9:goto L779922;case 10:goto L77a126;case 11:goto L77a090;case 12:goto L77a036;case 13:goto L77a136;case 14:goto L77a0ff;case 15:goto L77a999;case 16:goto L77a901;case 17:goto L77a894;case 18:goto L77a9b2;case 19:goto L77a990;case 20:goto L77aa4a;case 21:goto L77aa27;case 22:goto L77aa1a;case 23:goto L77aa0a;case 24:goto L77aa27;case 25:goto L77b3c4;case 26:goto L77b332;case 27:goto L77b2c8;case 28:goto L77b3d3;case 29:goto L77b3a2;case 30:goto L77bba6;case 31:goto L77bb0e;case 32:goto L77ba9d;case 33:goto L77bbc0;case 34:goto L77bb83;case 35:goto L77c402;case 36:goto L77c351;case 37:goto L77c2e4;case 38:goto L77c41b;case 39:goto L77c3e0;case 40:goto L77c4b0;case 41:goto L77c48d;case 42:goto L77c480;case 43:goto L77c470;case 44:goto L77c48d;case 45:goto L77ce7e;case 46:goto L77cdd8;case 47:goto L77cd6e;case 48:goto L77ce97;case 49:goto L77ce5c;case 50:goto L77d63d;case 51:goto L77d5b3;case 52:goto L77d559;case 53:goto L77d64d;case 54:goto L77d626;case 55:goto L77de49;case 56:goto L77ddb1;case 57:goto L77dd44;case 58:goto L77de62;case 59:goto L77de40;case 60:goto L77defa;case 61:goto L77ded7;case 62:goto L77deca;case 63:goto L77deba;case 64:goto L77ded7;case 65:goto L77e8c1;case 66:goto L77e815;case 67:goto L77e7ab;case 68:goto L77e8d0;case 69:goto L77e89c;case 70:goto L77f0be;case 71:goto L77f034;case 72:goto L77efcc;case 73:goto L77f0d8;case 74:goto L77f09a;case 75:goto L77f915;case 76:goto L77f861;case 77:goto L77f7f4;case 78:goto L77f92e;case 79:goto L77f8f3;case 80:goto L77f9ca;case 81:goto L77f9a7;case 82:goto L77f99a;case 83:goto L77f98a;case 84:goto L77f9a7;case 85:goto L780385;case 86:goto L7802f3;case 87:goto L780289;case 88:goto L78039e;case 89:goto L780363;case 90:goto L780b42;case 91:goto L780ac4;case 92:goto L780a73;case 93:goto L780b52;case 94:goto L780b2b;case 95:goto L781379;case 96:goto L7812e1;case 97:goto L781274;case 98:goto L781392;case 99:goto L781370;case 100:goto L78142a;case 101:goto L781407;case 102:goto L7813fa;case 103:goto L7813ea;case 104:goto L781407;case 105:goto L781df4;case 106:goto L781d48;case 107:goto L781cde;case 108:goto L781e06;case 109:goto L781dcf;case 110:goto L7825f8;case 111:goto L78256e;case 112:goto L782506;case 113:goto L782612;case 114:goto L7825d5;case 115:goto L782e19;case 116:goto L782d81;case 117:goto L782d14;case 118:goto L782e32;case 119:goto L782e10;case 120:goto L782eca;case 121:goto L782ea7;case 122:goto L782e9a;case 123:goto L782e8a;case 124:goto L782ea7;case 125:goto L783888;case 126:goto L7837f6;case 127:goto L78378c;case 128:goto L7838a1;case 129:goto L783866;case 130:goto L784045;case 131:goto L783fb8;case 132:goto L783f67;case 133:goto L78405f;case 134:goto L784022;case 135:goto L78487c;case 136:goto L7847e1;case 137:goto L784774;case 138:goto L784895;case 139:goto L784873;case 140:goto L78492a;case 141:goto L784907;case 142:goto L7848fa;case 143:goto L7848ea;case 144:goto L784907;case 145:goto L7852fc;case 146:goto L785250;case 147:goto L7851e6;case 148:goto L78530e;case 149:goto L7852d7;case 150:goto L785b04;case 151:goto L785a74;case 152:goto L785a0c;case 153:goto L785b21;case 154:goto L785ade;case 155:goto L78637c;case 156:goto L7862e1;case 157:goto L786274;case 158:goto L786395;case 159:goto L786373;case 160:goto L78642a;case 161:goto L786407;case 162:goto L7863fa;case 163:goto L7863ea;case 164:goto L786407;case 165:goto L786de9;case 166:goto L786d54;case 167:goto L786cea;case 168:goto L786df8;case 169:goto L786dc4;case 170:goto L7875b9;case 171:goto L787523;case 172:goto L7874c9;case 173:goto L7875d3;case 174:goto L787592;case 175:goto L787dfc;case 176:goto L787d61;case 177:goto L787cf4;case 178:goto L787e15;case 179:goto L787df3;case 180:goto L787eaa;case 181:goto L787e87;case 182:goto L787e7a;case 183:goto L787e6a;case 184:goto L787e87;case 185:goto L78887c;case 186:goto L7887d0;case 187:goto L788766;case 188:goto L78888e;case 189:goto L788857;case 190:goto L789084;case 191:goto L788ff4;case 192:goto L788f8c;case 193:goto L7890a1;case 194:goto L78905e;case 195:goto L7898fc;case 196:goto L789861;case 197:goto L7897f4;case 198:goto L789915;case 199:goto L7898f3;case 200:goto L7899aa;case 201:goto L789987;case 202:goto L78997a;case 203:goto L78996a;case 204:goto L789987;case 205:goto L78a379;case 206:goto L78a2e4;case 207:goto L78a27a;case 208:goto L78a392;case 209:goto L78a354;case 210:goto L78ab72;case 211:goto L78aac3;case 212:goto L78aa69;case 213:goto L78ab82;case 214:goto L78ab4b;case 215:goto L78b3af;case 216:goto L78b311;case 217:goto L78b2a4;case 218:goto L78b3cb;case 219:goto L78b3a3;case 220:goto L78b468;case 221:goto L78b445;case 222:goto L78b438;case 223:goto L78b424;case 224:goto L78b445;case 225:goto L78be20;case 226:goto L78bd9a;case 227:goto L78bd39;case 228:goto L78be32;case 229:goto L78bdfb;case 230:goto L78c618;case 231:goto L78c596;case 232:goto L78c545;case 233:goto L78c62b;case 234:goto L78c5fd;default:BADJMP(0x778f76,eax);}
L778f7d:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L778fbd;}
L778f8b:;
goto L778fa7;
L778f8d:;
CP(0x778f92)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ecx=(u8)eax;
goto L778fa3;
L778f9a:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L778fa3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L778fbd;}
L778fa7:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778fb8;}
L778fb1:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L778f63;
L778fb8:;
ebx=0x29b20e0u;
L778fbd:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L779069;}
L778fca:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x30u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L779069;}
L778fdb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L779069;}
L778fea:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x30u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L779030:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779041;}
L77903c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779054;}
L779041:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77904f;}
L779048:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L779030;
L77904f:;
edi=0x29b20e0u;
L779054:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779161;}
L77905e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77912c;}
L779066:;
esi=M32(ebp-0x2cu,0);
L779069:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L779073:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a2a9;}
L779083:;
edi=M32(ebp-0x10u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c857;}
L779091:;
goto L779176;
L779096:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7790bc;}
L7790a3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7790b5;}
L7790a8:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L7790c5;
L7790b5:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L7790c1;
L7790bc:;
eax=M32(ebx,0);
eax=eax+0x10u;
L7790c1:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7790c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77911d;}
L7790c9:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L7790f0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779101;}
L7790fc:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77910f;}
L779101:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779117;}
L779108:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7790f0;
L77910f:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
goto L779122;
L779117:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
L77911d:;
edi=0x29b20e0u;
L779122:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L77912c:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77a2f0;}
L779136:;
eax=M32(ebp-0x18u,0);
ebx=(ebp-0x300u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x300u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L779159:;
edx=M32(ebp-0x10u,0);
goto L778c92;
L779161:;
esi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L779069;
L779176:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77918f;}
L77917b:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78c873;}
L77918d:;
goto L7791a3;
L77918f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7791a3;}
L779194:;
ecx=edi;
CP(0x77919b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L78c88f;}
L7791a3:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779821;}
L7791af:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L779821;}
L7791cd:;
x0=(V){0,0,0,0};
M32(ebp-0x778u,0)=0x0u;
edx=(ebp-0x7e0u);
M64(ebp-0x780u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x7e0u,0)=x0;
MV(ebp-0x7d0u,0)=x0;
MV(ebp-0x7c0u,0)=x0;
MV(ebp-0x7b0u,0)=x0;
MV(ebp-0x7a0u,0)=x0;
MV(ebp-0x790u,0)=x0;
CP(0x779219)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x7e0u);
eax=(ebp-0xb4u);
M32(ebp-0xb4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x779235)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779255;}
L779240:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x7e0u);
g_x1=x1;CP(0x77924f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xb4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L779255:;
edx=(ebp-0xb4u);
ecx=(ebp-0x7e0u);
CP(0x779266)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xb4u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
CP(0x77927a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xb4u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7792af;}
L77928c:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xb4u,0)=edx;
CP(0x7792a1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xb4u,0)=ecx;
L7792af:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8d9;}
L7792bb:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8d9;}
L7792c7:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x3cu,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L779474;}
L7792ea:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L7792fb:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x20u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779334;}
L779328:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L77933b;
L779334:;
M32(ebp-0x14u,0)=0xffffffffu;
L77933b:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779352;}
L779346:;
eax=M32(ebp-0x28u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L779355;
L779352:;
eax=eax|0xffffffffu;
L779355:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7793a3;}
L77935e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77938f;}
L779366:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779371)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779421;}
L779382:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8ab;}
L77938a:;
goto L779421;
L77938f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779398)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
goto L7793b3;
L7793a3:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x14u,0);
CP(0x7793b3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7793b3:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7793c5;}
L7793bd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7793c5:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7793ef;}
L7793cc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7793ef;}
L7793d0:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7793e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0xcu;
L7793ef:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779407;}
L7793f6:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x779402)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77941b;
L779407:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x779418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77941b:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x1cu,0);
L779421:;
edx=M32(ebp-0xcu,0);
eax=ecx;
eax=eax-M32(ebp-0x28u,0);
ecx=ecx-M32(ebp-0x28u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77946e;}
L779451:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L779460:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L779460;}
L77946e:;
M32(esi,8)=ecx;
edx=(esi+24);
L779474:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779488;}
L779478:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L779582;
L779488:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7794a2;}
L779494:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779494;}
L7794a2:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8bd;}
L7794b8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L7794d2:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77950d;}
L7794f1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77950d;}
L7794fc:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77950b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L779523;
L77950d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77951a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L779523:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779535;}
L77952d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L779535:;
edx=M32(ebp-0xcu,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77957f;}
L779557:;
edx=0;
edi=ebx;

L779560:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L779560;}
L77957c:;
edi=M32(ebp-0x10u,0);
L77957f:;
ecx=M32(ebp-0x8u,0);
L779582:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77976d;}
L77959d:;
edi=M32(ebp-0xacu,0);
edx=(esi+20);
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ebx=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=eax;

L7795c0:;
eax=M32(edx,0);
eax=eax+edx;
{u32 a=M32(eax+ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77960d;}
L7795cb:;
eax=(ecx+1);
M32(ebp-0x304u,0)=0x3u;
x0=v_d(eax);
ecx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x310u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x310u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x2cu,0);
SG(edi);CP(0x7795fd)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+ebx,0);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(ebp-0x14u,0);
MV(eax,0)=x0;
L77960d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x10u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7795c0;}
L779619:;
{u32 a=M32(ebp-0x18u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c84a;}
L779631:;
eax=M32(edx,0);
ebx=M32(ebp-0xcu,0);
eax=eax+edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779667;}
L77965b:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
goto L77966e;
L779667:;
M32(ebp-0x28u,0)=0xffffffffu;
L77966e:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779681;}
L779678:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L779684;
L779681:;
eax=eax|0xffffffffu;
L779684:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7796d2;}
L77968d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L7796b9;}
L779695:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77969e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77974a;}
L7796ac:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77974a;}
L7796b4:;
goto L78c8ab;
L7796b9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7796c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x28u,0)=edx;
goto L7796e7;
L7796d2:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x28u,0);
CP(0x7796e2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x28u,0)=eax;
L7796e7:;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7796f6;}
L7796ee:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7796f6:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77971d;}
L7796fd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77971d;}
L779701:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x779717)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L77971d:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779733;}
L779724:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77972e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L779747;
L779733:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x779744)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L779747:;
ebx=M32(ebp-0xcu,0);
L77974a:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77976d:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
ebx=M32(ebp-0xacu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7797f1;}
L77978a:;
edi=M32(ebp-0x34u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L779797:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7797e0;}
L77979d:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x320u,0)=eax;
M32(ebp-0x31cu,0)=ecx;
ecx=ebx;
eax=M32(edi,8);
M32(ebp-0x318u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x314u,0)=eax;
eax=(ebp-0x320u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7797d3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7797e0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L779797;}
L7797eb:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
L7797f1:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779810;}
L7797fc:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x77980d)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L779810:;
esp-=4;M32(esp,0)=edi;
edx=esi;
ecx=ebx;
SG(edi);CP(0x77981a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77a2a6;
L779821:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L779953;}
L77982d:;
switch(eax){case 0:goto L779944;case 1:goto L77989e;case 2:goto L779834;case 3:goto L779953;case 4:goto L779922;case 5:goto L77a126;case 6:goto L77a090;case 7:goto L77a036;case 8:goto L77a136;case 9:goto L77a0ff;case 10:goto L77a999;case 11:goto L77a901;case 12:goto L77a894;case 13:goto L77a9b2;case 14:goto L77a990;case 15:goto L77aa4a;case 16:goto L77aa27;case 17:goto L77aa1a;case 18:goto L77aa0a;case 19:goto L77aa27;case 20:goto L77b3c4;case 21:goto L77b332;case 22:goto L77b2c8;case 23:goto L77b3d3;case 24:goto L77b3a2;case 25:goto L77bba6;case 26:goto L77bb0e;case 27:goto L77ba9d;case 28:goto L77bbc0;case 29:goto L77bb83;case 30:goto L77c402;case 31:goto L77c351;case 32:goto L77c2e4;case 33:goto L77c41b;case 34:goto L77c3e0;case 35:goto L77c4b0;case 36:goto L77c48d;case 37:goto L77c480;case 38:goto L77c470;case 39:goto L77c48d;case 40:goto L77ce7e;case 41:goto L77cdd8;case 42:goto L77cd6e;case 43:goto L77ce97;case 44:goto L77ce5c;case 45:goto L77d63d;case 46:goto L77d5b3;case 47:goto L77d559;case 48:goto L77d64d;case 49:goto L77d626;case 50:goto L77de49;case 51:goto L77ddb1;case 52:goto L77dd44;case 53:goto L77de62;case 54:goto L77de40;case 55:goto L77defa;case 56:goto L77ded7;case 57:goto L77deca;case 58:goto L77deba;case 59:goto L77ded7;case 60:goto L77e8c1;case 61:goto L77e815;case 62:goto L77e7ab;case 63:goto L77e8d0;case 64:goto L77e89c;case 65:goto L77f0be;case 66:goto L77f034;case 67:goto L77efcc;case 68:goto L77f0d8;case 69:goto L77f09a;case 70:goto L77f915;case 71:goto L77f861;case 72:goto L77f7f4;case 73:goto L77f92e;case 74:goto L77f8f3;case 75:goto L77f9ca;case 76:goto L77f9a7;case 77:goto L77f99a;case 78:goto L77f98a;case 79:goto L77f9a7;case 80:goto L780385;case 81:goto L7802f3;case 82:goto L780289;case 83:goto L78039e;case 84:goto L780363;case 85:goto L780b42;case 86:goto L780ac4;case 87:goto L780a73;case 88:goto L780b52;case 89:goto L780b2b;case 90:goto L781379;case 91:goto L7812e1;case 92:goto L781274;case 93:goto L781392;case 94:goto L781370;case 95:goto L78142a;case 96:goto L781407;case 97:goto L7813fa;case 98:goto L7813ea;case 99:goto L781407;case 100:goto L781df4;case 101:goto L781d48;case 102:goto L781cde;case 103:goto L781e06;case 104:goto L781dcf;case 105:goto L7825f8;case 106:goto L78256e;case 107:goto L782506;case 108:goto L782612;case 109:goto L7825d5;case 110:goto L782e19;case 111:goto L782d81;case 112:goto L782d14;case 113:goto L782e32;case 114:goto L782e10;case 115:goto L782eca;case 116:goto L782ea7;case 117:goto L782e9a;case 118:goto L782e8a;case 119:goto L782ea7;case 120:goto L783888;case 121:goto L7837f6;case 122:goto L78378c;case 123:goto L7838a1;case 124:goto L783866;case 125:goto L784045;case 126:goto L783fb8;case 127:goto L783f67;case 128:goto L78405f;case 129:goto L784022;case 130:goto L78487c;case 131:goto L7847e1;case 132:goto L784774;case 133:goto L784895;case 134:goto L784873;case 135:goto L78492a;case 136:goto L784907;case 137:goto L7848fa;case 138:goto L7848ea;case 139:goto L784907;case 140:goto L7852fc;case 141:goto L785250;case 142:goto L7851e6;case 143:goto L78530e;case 144:goto L7852d7;case 145:goto L785b04;case 146:goto L785a74;case 147:goto L785a0c;case 148:goto L785b21;case 149:goto L785ade;case 150:goto L78637c;case 151:goto L7862e1;case 152:goto L786274;case 153:goto L786395;case 154:goto L786373;case 155:goto L78642a;case 156:goto L786407;case 157:goto L7863fa;case 158:goto L7863ea;case 159:goto L786407;case 160:goto L786de9;case 161:goto L786d54;case 162:goto L786cea;case 163:goto L786df8;case 164:goto L786dc4;case 165:goto L7875b9;case 166:goto L787523;case 167:goto L7874c9;case 168:goto L7875d3;case 169:goto L787592;case 170:goto L787dfc;case 171:goto L787d61;case 172:goto L787cf4;case 173:goto L787e15;case 174:goto L787df3;case 175:goto L787eaa;case 176:goto L787e87;case 177:goto L787e7a;case 178:goto L787e6a;case 179:goto L787e87;case 180:goto L78887c;case 181:goto L7887d0;case 182:goto L788766;case 183:goto L78888e;case 184:goto L788857;case 185:goto L789084;case 186:goto L788ff4;case 187:goto L788f8c;case 188:goto L7890a1;case 189:goto L78905e;case 190:goto L7898fc;case 191:goto L789861;case 192:goto L7897f4;case 193:goto L789915;case 194:goto L7898f3;case 195:goto L7899aa;case 196:goto L789987;case 197:goto L78997a;case 198:goto L78996a;case 199:goto L789987;case 200:goto L78a379;case 201:goto L78a2e4;case 202:goto L78a27a;case 203:goto L78a392;case 204:goto L78a354;case 205:goto L78ab72;case 206:goto L78aac3;case 207:goto L78aa69;case 208:goto L78ab82;case 209:goto L78ab4b;case 210:goto L78b3af;case 211:goto L78b311;case 212:goto L78b2a4;case 213:goto L78b3cb;case 214:goto L78b3a3;case 215:goto L78b468;case 216:goto L78b445;case 217:goto L78b438;case 218:goto L78b424;case 219:goto L78b445;case 220:goto L78be20;case 221:goto L78bd9a;case 222:goto L78bd39;case 223:goto L78be32;case 224:goto L78bdfb;case 225:goto L78c618;case 226:goto L78c596;case 227:goto L78c545;case 228:goto L78c62b;case 229:goto L78c5fd;default:BADJMP(0x77982d,eax);}
L779834:;
x0=v_q(M64(edi,0));
M64(ebp-0x13cu,0)=v_lo64(x0);
ecx=M32(ebp-0x138u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x13cu,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77998b;
L77989e:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x140u,0)=v_lo64(x0);
esi=M32(ebp-0x140u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x13cu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x138u,0)=eax;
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
esi=M32(ebp-0x2cu,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77998b;
L779922:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77998b;
L779944:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L779981;
L779953:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L779981:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L77998b:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77999d;}
L779991:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a267;}
L77999d:;
ecx=esi;
CP(0x7799a4)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77a001;}
L7799b1:;
x0=(V){0,0,0,0};
M32(ebp-0x7e8u,0)=eax;
edx=(ebp-0x850u);
M64(ebp-0x7f0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x850u,0)=x0;
MV(ebp-0x840u,0)=x0;
MV(ebp-0x830u,0)=x0;
MV(ebp-0x820u,0)=x0;
MV(ebp-0x810u,0)=x0;
MV(ebp-0x800u,0)=x0;
CP(0x7799f9)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x850u);
eax=(ebp-0xb8u);
M32(ebp-0xb8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x779a15)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L779a35;}
L779a20:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x850u);
g_x1=x1;CP(0x779a2f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xb8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L779a35:;
edx=(ebp-0xb8u);
ecx=(ebp-0x850u);
CP(0x779a46)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xb8u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
CP(0x779a5a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xb8u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L779a90;}
L779a6c:;
ebx=ebx-ecx;
edx=(eax+ecx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xb8u,0)=edx;
CP(0x779a82)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xb8u,0)=edx;
L779a90:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8d9;}
L779a9c:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8d9;}
L779aa8:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x24u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L779c55;}
L779acb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L779adc:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x34u,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x20u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779b17;}
L779b0b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L779b1e;
L779b17:;
M32(ebp-0x30u,0)=0xffffffffu;
L779b1e:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779b35;}
L779b29:;
eax=M32(ebp-0x34u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L779b38;
L779b35:;
eax=eax|0xffffffffu;
L779b38:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L779b86;}
L779b41:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L779b72;}
L779b49:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779b54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779c04;}
L779b65:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779c04;}
L779b6d:;
goto L78c8ab;
L779b72:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779b7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
goto L779b96;
L779b86:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x779b96)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L779b96:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779ba8;}
L779ba0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L779ba8:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779bd2;}
L779baf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779bd2;}
L779bb3:;
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x779bcc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L779bd2:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779bea;}
L779bd9:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x779be5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L779bfe;
L779bea:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x779bfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L779bfe:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x8u,0);
L779c04:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x34u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L779c4f;}
L779c34:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L779c41:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L779c41;}
L779c4f:;
M32(esi,8)=edx;
ecx=(esi+24);
L779c55:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779c69;}
L779c59:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L779d68;
L779c69:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L779c8d;}
L779c76:;

L779c80:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779c80;}
L779c8d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c8f5;}
L779ca3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L779cbd:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779cf8;}
L779cdc:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779cf8;}
L779ce7:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x779cf6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L779d0e;
L779cf8:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779d05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L779d0e:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779d20;}
L779d18:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L779d20:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0x8u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L779d65;}
L779d42:;
edx=0;
edi=ebx;
L779d46:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L779d46;}
L779d62:;
edi=M32(ebp-0x10u,0);
L779d65:;
ecx=M32(ebp-0x20u,0);
L779d68:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x14u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L779f4d;}
L779d83:;
edi=M32(ebp-0xacu,0);
edx=(esi+20);
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ebx=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=eax;

L779da0:;
eax=M32(edx,0);
eax=eax+edx;
{u32 a=M32(eax+ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779ded;}
L779dab:;
eax=(ecx+1);
M32(ebp-0x324u,0)=0x3u;
x0=v_d(eax);
ecx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x330u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x330u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x2cu,0);
SG(edi);CP(0x779ddd)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+ebx,0);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(ebp-0x20u,0);
MV(eax,0)=x0;
L779ded:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x10u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L779da0;}
L779df9:;
{u32 a=M32(ebp-0x14u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c84a;}
L779e11:;
eax=M32(edx,0);
ebx=M32(ebp-0x34u,0);
eax=eax+edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779e47;}
L779e3b:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L779e4e;
L779e47:;
M32(ebp-0x18u,0)=0xffffffffu;
L779e4e:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L779e61;}
L779e58:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L779e64;
L779e61:;
eax=eax|0xffffffffu;
L779e64:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L779eb2;}
L779e6d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L779e99;}
L779e75:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779e7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779f2a;}
L779e8c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779f2a;}
L779e94:;
goto L78c8ab;
L779e99:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x779ea2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L779ec7;
L779eb2:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x18u,0);
CP(0x779ec2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L779ec7:;
eax=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L779ed6;}
L779ece:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L779ed6:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779efd;}
L779edd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L779efd;}
L779ee1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x779ef7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L779efd:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779f13;}
L779f04:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x779f0e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L779f27;
L779f13:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x779f24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L779f27:;
ebx=M32(ebp-0x34u,0);
L779f2a:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax-M32(ebp-0x20u,0);
ebx=ebx-M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L779f4d:;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ebx=M32(ebp-0xacu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L779fd1;}
L779f6a:;
edi=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L779f77:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779fc0;}
L779f7d:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x340u,0)=eax;
M32(ebp-0x33cu,0)=ecx;
ecx=ebx;
eax=M32(edi,8);
M32(ebp-0x338u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x334u,0)=eax;
eax=(ebp-0x340u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x779fb3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L779fc0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L779f77;}
L779fcb:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
L779fd1:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L779ff0;}
L779fdc:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x779fed)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L779ff0:;
esp-=4;M32(esp,0)=edi;
edx=esi;
ecx=ebx;
SG(edi);CP(0x779ffa)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77a2a6;
L77a001:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x348u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x350u,0)=ecx;
M32(ebp-0x34cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77a170;}
L77a02f:;
switch(eax){case 0:goto L77a126;case 1:goto L77a090;case 2:goto L77a036;case 3:goto L77a136;case 4:goto L77a0ff;case 5:goto L77a999;case 6:goto L77a901;case 7:goto L77a894;case 8:goto L77a9b2;case 9:goto L77a990;case 10:goto L77aa4a;case 11:goto L77aa27;case 12:goto L77aa1a;case 13:goto L77aa0a;case 14:goto L77aa27;case 15:goto L77b3c4;case 16:goto L77b332;case 17:goto L77b2c8;case 18:goto L77b3d3;case 19:goto L77b3a2;case 20:goto L77bba6;case 21:goto L77bb0e;case 22:goto L77ba9d;case 23:goto L77bbc0;case 24:goto L77bb83;case 25:goto L77c402;case 26:goto L77c351;case 27:goto L77c2e4;case 28:goto L77c41b;case 29:goto L77c3e0;case 30:goto L77c4b0;case 31:goto L77c48d;case 32:goto L77c480;case 33:goto L77c470;case 34:goto L77c48d;case 35:goto L77ce7e;case 36:goto L77cdd8;case 37:goto L77cd6e;case 38:goto L77ce97;case 39:goto L77ce5c;case 40:goto L77d63d;case 41:goto L77d5b3;case 42:goto L77d559;case 43:goto L77d64d;case 44:goto L77d626;case 45:goto L77de49;case 46:goto L77ddb1;case 47:goto L77dd44;case 48:goto L77de62;case 49:goto L77de40;case 50:goto L77defa;case 51:goto L77ded7;case 52:goto L77deca;case 53:goto L77deba;case 54:goto L77ded7;case 55:goto L77e8c1;case 56:goto L77e815;case 57:goto L77e7ab;case 58:goto L77e8d0;case 59:goto L77e89c;case 60:goto L77f0be;case 61:goto L77f034;case 62:goto L77efcc;case 63:goto L77f0d8;case 64:goto L77f09a;case 65:goto L77f915;case 66:goto L77f861;case 67:goto L77f7f4;case 68:goto L77f92e;case 69:goto L77f8f3;case 70:goto L77f9ca;case 71:goto L77f9a7;case 72:goto L77f99a;case 73:goto L77f98a;case 74:goto L77f9a7;case 75:goto L780385;case 76:goto L7802f3;case 77:goto L780289;case 78:goto L78039e;case 79:goto L780363;case 80:goto L780b42;case 81:goto L780ac4;case 82:goto L780a73;case 83:goto L780b52;case 84:goto L780b2b;case 85:goto L781379;case 86:goto L7812e1;case 87:goto L781274;case 88:goto L781392;case 89:goto L781370;case 90:goto L78142a;case 91:goto L781407;case 92:goto L7813fa;case 93:goto L7813ea;case 94:goto L781407;case 95:goto L781df4;case 96:goto L781d48;case 97:goto L781cde;case 98:goto L781e06;case 99:goto L781dcf;case 100:goto L7825f8;case 101:goto L78256e;case 102:goto L782506;case 103:goto L782612;case 104:goto L7825d5;case 105:goto L782e19;case 106:goto L782d81;case 107:goto L782d14;case 108:goto L782e32;case 109:goto L782e10;case 110:goto L782eca;case 111:goto L782ea7;case 112:goto L782e9a;case 113:goto L782e8a;case 114:goto L782ea7;case 115:goto L783888;case 116:goto L7837f6;case 117:goto L78378c;case 118:goto L7838a1;case 119:goto L783866;case 120:goto L784045;case 121:goto L783fb8;case 122:goto L783f67;case 123:goto L78405f;case 124:goto L784022;case 125:goto L78487c;case 126:goto L7847e1;case 127:goto L784774;case 128:goto L784895;case 129:goto L784873;case 130:goto L78492a;case 131:goto L784907;case 132:goto L7848fa;case 133:goto L7848ea;case 134:goto L784907;case 135:goto L7852fc;case 136:goto L785250;case 137:goto L7851e6;case 138:goto L78530e;case 139:goto L7852d7;case 140:goto L785b04;case 141:goto L785a74;case 142:goto L785a0c;case 143:goto L785b21;case 144:goto L785ade;case 145:goto L78637c;case 146:goto L7862e1;case 147:goto L786274;case 148:goto L786395;case 149:goto L786373;case 150:goto L78642a;case 151:goto L786407;case 152:goto L7863fa;case 153:goto L7863ea;case 154:goto L786407;case 155:goto L786de9;case 156:goto L786d54;case 157:goto L786cea;case 158:goto L786df8;case 159:goto L786dc4;case 160:goto L7875b9;case 161:goto L787523;case 162:goto L7874c9;case 163:goto L7875d3;case 164:goto L787592;case 165:goto L787dfc;case 166:goto L787d61;case 167:goto L787cf4;case 168:goto L787e15;case 169:goto L787df3;case 170:goto L787eaa;case 171:goto L787e87;case 172:goto L787e7a;case 173:goto L787e6a;case 174:goto L787e87;case 175:goto L78887c;case 176:goto L7887d0;case 177:goto L788766;case 178:goto L78888e;case 179:goto L788857;case 180:goto L789084;case 181:goto L788ff4;case 182:goto L788f8c;case 183:goto L7890a1;case 184:goto L78905e;case 185:goto L7898fc;case 186:goto L789861;case 187:goto L7897f4;case 188:goto L789915;case 189:goto L7898f3;case 190:goto L7899aa;case 191:goto L789987;case 192:goto L78997a;case 193:goto L78996a;case 194:goto L789987;case 195:goto L78a379;case 196:goto L78a2e4;case 197:goto L78a27a;case 198:goto L78a392;case 199:goto L78a354;case 200:goto L78ab72;case 201:goto L78aac3;case 202:goto L78aa69;case 203:goto L78ab82;case 204:goto L78ab4b;case 205:goto L78b3af;case 206:goto L78b311;case 207:goto L78b2a4;case 208:goto L78b3cb;case 209:goto L78b3a3;case 210:goto L78b468;case 211:goto L78b445;case 212:goto L78b438;case 213:goto L78b424;case 214:goto L78b445;case 215:goto L78be20;case 216:goto L78bd9a;case 217:goto L78bd39;case 218:goto L78be32;case 219:goto L78bdfb;case 220:goto L78c618;case 221:goto L78c596;case 222:goto L78c545;case 223:goto L78c62b;case 224:goto L78c5fd;default:BADJMP(0x77a02f,eax);}
L77a036:;
x0=v_q(M64(ebp-0x350u,0));
M64(ebp-0x90u,0)=v_lo64(x0);
ecx=M32(ebp-0x8cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x90u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L77a191;
L77a090:;
M32(ebp-0x8cu,0)=0x0u;
eax=edi;
M32(ebp-0x8cu,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a0b5;}
L77a0ae:;
M32(ebp-0x14u,0)=0x0u;
L77a0b5:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=edi;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
edi=eax*0x127409fu;
eax=M32(ebp-0x14u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x14u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L77a18f;
L77a0ff:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L77a1a8;
L77a126:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L77a19e;
L77a136:;
eax=ecx;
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
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L77a1a8;
L77a170:;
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
L77a18f:;
edi=edi^eax;
L77a191:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L77a19e:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L77a1a8:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77a222;}
L77a1ac:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77a1d1;}
L77a1bb:;

L77a1c0:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a1c0;}
L77a1d1:;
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
if(((i32)fr==0)){goto L77a219;}
L77a1ff:;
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
L77a219:;
M32(ebx,12)=0x0u;
goto L77a264;
L77a222:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77a24b;}
L77a22c:;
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
L77a24b:;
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
L77a264:;
edi=M32(ebp-0x10u,0);
L77a267:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77a2a9;}
L77a28a:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a2a9;}
L77a290:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a2a9;}
L77a298:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x77a2a6)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L77a2a6:;
esp=esp+0x4u;
L77a2a9:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x38u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77a30d;}
L77a2cd:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a30d;}
L77a2d3:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a313;}
L77a2e1:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x77a2eb)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L77a313;
L77a2f0:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x77a308)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L77a313;
L77a30d:;
ebx=M32(ebp-0xacu,0);
L77a313:;
ecx=M32(ebp,12);
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77bd6d;}
L77a326:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77a33f;}
L77a336:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77a33f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77a33f:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a355;}
L77a345:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x77a352)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L77a355:;
eax=M32(ebx,12);
edi=0x7u;
M32(ebp-0x8u,0)=eax;
edx=edi;
L77a362:;
ecx=M8(edx+0x37718e7u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77a362;}
L77a37e:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77a3c8;}
L77a395:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a3c1;}
L77a3a2:;
eax=0x6e695f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a3c1;}
L77a3ac:;
eax=0x6564u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a3c1;}
L77a3b7:;
eax=0x78u;
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77a3eb;}
L77a3c1:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77a395;}
L77a3c8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77a418;}
L77a3e2:;
CP(0x77a3e7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77a438;
L77a3eb:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77a606;}
L77a40d:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L77a606;
L77a418:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x44u;
edx=(eax+312);
CP(0x77a429)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77a438:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77a443:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x7u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x37718e8u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37718ecu,0));
M16(esi,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37718eeu,0));
M8(esi,26)=(u8)eax;
eax=(ebx+20);
M8(esi,27)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L77a606;}
L77a4d6:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77a606;}
L77a4e1:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L77a4ee:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77a528;}
L77a50d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77a528;}
L77a518:;
edx=eax;
ecx=ebx;
CP(0x77a521)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L77a53d;
L77a528:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77a535)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L77a53d:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77a54c;}
L77a544:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77a54c:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77a581;}
L77a575:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L77a581:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77a5e5;}
L77a58c:;

L77a590:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77a5d2;}
L77a59a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L77a5b0:;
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
if(!((i32)fr==0)){goto L77a5b0;}
L77a5cc:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L77a5d2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77a590;}
L77a5dc:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L77a5e5:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x77a5f5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L77a606:;
eax=M32(ebp-0x8u,0);
edx=(ebx+20);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77a639;}
L77a62d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77a636)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L77a639:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77a652;}
L77a640:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L77a652:;
ecx=ebx;
CP(0x77a659)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(edx,0);
edi=edi^edx;
M32(ebp-0x14u,0)=eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77a67a;}
L77a671:;
CP(0x77a676)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77a69a;
L77a67a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x77a68b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77a69a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77a6a2:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;
L77a722:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77ab26;}
L77a72e:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77aa45;}
L77a741:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77a79c;}
L77a746:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L77a881;}
L77a74f:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L77a775:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a78a;}
L77a781:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77aa4a;}
L77a78a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77aa45;}
L77a795:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77a775;
L77a79c:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77a881;}
L77a7b6:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77a7d3;}
L77a7be:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L77aa4a;
L77a7d3:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77aa45;}
L77a7e6:;
M64(ebp-0x23cu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x238u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x23cu,0);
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

L77a850:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77a86f;}
L77a85c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77aa4a;}
L77a86f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77aa45;}
L77a87a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77a850;
L77a881:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77a9b2;}
L77a88d:;
switch(eax){case 0:goto L77a999;case 1:goto L77a901;case 2:goto L77a894;case 3:goto L77a9b2;case 4:goto L77a990;case 5:goto L77aa4a;case 6:goto L77aa27;case 7:goto L77aa1a;case 8:goto L77aa0a;case 9:goto L77aa27;case 10:goto L77b3c4;case 11:goto L77b332;case 12:goto L77b2c8;case 13:goto L77b3d3;case 14:goto L77b3a2;case 15:goto L77bba6;case 16:goto L77bb0e;case 17:goto L77ba9d;case 18:goto L77bbc0;case 19:goto L77bb83;case 20:goto L77c402;case 21:goto L77c351;case 22:goto L77c2e4;case 23:goto L77c41b;case 24:goto L77c3e0;case 25:goto L77c4b0;case 26:goto L77c48d;case 27:goto L77c480;case 28:goto L77c470;case 29:goto L77c48d;case 30:goto L77ce7e;case 31:goto L77cdd8;case 32:goto L77cd6e;case 33:goto L77ce97;case 34:goto L77ce5c;case 35:goto L77d63d;case 36:goto L77d5b3;case 37:goto L77d559;case 38:goto L77d64d;case 39:goto L77d626;case 40:goto L77de49;case 41:goto L77ddb1;case 42:goto L77dd44;case 43:goto L77de62;case 44:goto L77de40;case 45:goto L77defa;case 46:goto L77ded7;case 47:goto L77deca;case 48:goto L77deba;case 49:goto L77ded7;case 50:goto L77e8c1;case 51:goto L77e815;case 52:goto L77e7ab;case 53:goto L77e8d0;case 54:goto L77e89c;case 55:goto L77f0be;case 56:goto L77f034;case 57:goto L77efcc;case 58:goto L77f0d8;case 59:goto L77f09a;case 60:goto L77f915;case 61:goto L77f861;case 62:goto L77f7f4;case 63:goto L77f92e;case 64:goto L77f8f3;case 65:goto L77f9ca;case 66:goto L77f9a7;case 67:goto L77f99a;case 68:goto L77f98a;case 69:goto L77f9a7;case 70:goto L780385;case 71:goto L7802f3;case 72:goto L780289;case 73:goto L78039e;case 74:goto L780363;case 75:goto L780b42;case 76:goto L780ac4;case 77:goto L780a73;case 78:goto L780b52;case 79:goto L780b2b;case 80:goto L781379;case 81:goto L7812e1;case 82:goto L781274;case 83:goto L781392;case 84:goto L781370;case 85:goto L78142a;case 86:goto L781407;case 87:goto L7813fa;case 88:goto L7813ea;case 89:goto L781407;case 90:goto L781df4;case 91:goto L781d48;case 92:goto L781cde;case 93:goto L781e06;case 94:goto L781dcf;case 95:goto L7825f8;case 96:goto L78256e;case 97:goto L782506;case 98:goto L782612;case 99:goto L7825d5;case 100:goto L782e19;case 101:goto L782d81;case 102:goto L782d14;case 103:goto L782e32;case 104:goto L782e10;case 105:goto L782eca;case 106:goto L782ea7;case 107:goto L782e9a;case 108:goto L782e8a;case 109:goto L782ea7;case 110:goto L783888;case 111:goto L7837f6;case 112:goto L78378c;case 113:goto L7838a1;case 114:goto L783866;case 115:goto L784045;case 116:goto L783fb8;case 117:goto L783f67;case 118:goto L78405f;case 119:goto L784022;case 120:goto L78487c;case 121:goto L7847e1;case 122:goto L784774;case 123:goto L784895;case 124:goto L784873;case 125:goto L78492a;case 126:goto L784907;case 127:goto L7848fa;case 128:goto L7848ea;case 129:goto L784907;case 130:goto L7852fc;case 131:goto L785250;case 132:goto L7851e6;case 133:goto L78530e;case 134:goto L7852d7;case 135:goto L785b04;case 136:goto L785a74;case 137:goto L785a0c;case 138:goto L785b21;case 139:goto L785ade;case 140:goto L78637c;case 141:goto L7862e1;case 142:goto L786274;case 143:goto L786395;case 144:goto L786373;case 145:goto L78642a;case 146:goto L786407;case 147:goto L7863fa;case 148:goto L7863ea;case 149:goto L786407;case 150:goto L786de9;case 151:goto L786d54;case 152:goto L786cea;case 153:goto L786df8;case 154:goto L786dc4;case 155:goto L7875b9;case 156:goto L787523;case 157:goto L7874c9;case 158:goto L7875d3;case 159:goto L787592;case 160:goto L787dfc;case 161:goto L787d61;case 162:goto L787cf4;case 163:goto L787e15;case 164:goto L787df3;case 165:goto L787eaa;case 166:goto L787e87;case 167:goto L787e7a;case 168:goto L787e6a;case 169:goto L787e87;case 170:goto L78887c;case 171:goto L7887d0;case 172:goto L788766;case 173:goto L78888e;case 174:goto L788857;case 175:goto L789084;case 176:goto L788ff4;case 177:goto L788f8c;case 178:goto L7890a1;case 179:goto L78905e;case 180:goto L7898fc;case 181:goto L789861;case 182:goto L7897f4;case 183:goto L789915;case 184:goto L7898f3;case 185:goto L7899aa;case 186:goto L789987;case 187:goto L78997a;case 188:goto L78996a;case 189:goto L789987;case 190:goto L78a379;case 191:goto L78a2e4;case 192:goto L78a27a;case 193:goto L78a392;case 194:goto L78a354;case 195:goto L78ab72;case 196:goto L78aac3;case 197:goto L78aa69;case 198:goto L78ab82;case 199:goto L78ab4b;case 200:goto L78b3af;case 201:goto L78b311;case 202:goto L78b2a4;case 203:goto L78b3cb;case 204:goto L78b3a3;case 205:goto L78b468;case 206:goto L78b445;case 207:goto L78b438;case 208:goto L78b424;case 209:goto L78b445;case 210:goto L78be20;case 211:goto L78bd9a;case 212:goto L78bd39;case 213:goto L78be32;case 214:goto L78bdfb;case 215:goto L78c618;case 216:goto L78c596;case 217:goto L78c545;case 218:goto L78c62b;case 219:goto L78c5fd;default:BADJMP(0x77a88d,eax);}
L77a894:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x234u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x230u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x234u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
goto L77a9ea;
L77a901:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x278u,0)=v_lo64(x0);
ecx=M32(ebp-0x278u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x274u,0);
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
M32(ebp-0x278u,0)=esi;
eax=edx;
M32(ebp-0x274u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x270u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L77a9ea;
L77a990:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L77a9d1;
L77a999:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77a9f0;
L77a9b2:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L77a9d1:;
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
L77a9ea:;
edx=M32(ebp-0x14u,0);

L77a9f0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77aa34;}
L77a9fe:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77aa27;}
L77aa03:;
switch(eax){case 0:goto L77aa4a;case 1:goto L77aa27;case 2:goto L77aa1a;case 3:goto L77aa0a;case 4:goto L77aa27;case 5:goto L77b3c4;case 6:goto L77b332;case 7:goto L77b2c8;case 8:goto L77b3d3;case 9:goto L77b3a2;case 10:goto L77bba6;case 11:goto L77bb0e;case 12:goto L77ba9d;case 13:goto L77bbc0;case 14:goto L77bb83;case 15:goto L77c402;case 16:goto L77c351;case 17:goto L77c2e4;case 18:goto L77c41b;case 19:goto L77c3e0;case 20:goto L77c4b0;case 21:goto L77c48d;case 22:goto L77c480;case 23:goto L77c470;case 24:goto L77c48d;case 25:goto L77ce7e;case 26:goto L77cdd8;case 27:goto L77cd6e;case 28:goto L77ce97;case 29:goto L77ce5c;case 30:goto L77d63d;case 31:goto L77d5b3;case 32:goto L77d559;case 33:goto L77d64d;case 34:goto L77d626;case 35:goto L77de49;case 36:goto L77ddb1;case 37:goto L77dd44;case 38:goto L77de62;case 39:goto L77de40;case 40:goto L77defa;case 41:goto L77ded7;case 42:goto L77deca;case 43:goto L77deba;case 44:goto L77ded7;case 45:goto L77e8c1;case 46:goto L77e815;case 47:goto L77e7ab;case 48:goto L77e8d0;case 49:goto L77e89c;case 50:goto L77f0be;case 51:goto L77f034;case 52:goto L77efcc;case 53:goto L77f0d8;case 54:goto L77f09a;case 55:goto L77f915;case 56:goto L77f861;case 57:goto L77f7f4;case 58:goto L77f92e;case 59:goto L77f8f3;case 60:goto L77f9ca;case 61:goto L77f9a7;case 62:goto L77f99a;case 63:goto L77f98a;case 64:goto L77f9a7;case 65:goto L780385;case 66:goto L7802f3;case 67:goto L780289;case 68:goto L78039e;case 69:goto L780363;case 70:goto L780b42;case 71:goto L780ac4;case 72:goto L780a73;case 73:goto L780b52;case 74:goto L780b2b;case 75:goto L781379;case 76:goto L7812e1;case 77:goto L781274;case 78:goto L781392;case 79:goto L781370;case 80:goto L78142a;case 81:goto L781407;case 82:goto L7813fa;case 83:goto L7813ea;case 84:goto L781407;case 85:goto L781df4;case 86:goto L781d48;case 87:goto L781cde;case 88:goto L781e06;case 89:goto L781dcf;case 90:goto L7825f8;case 91:goto L78256e;case 92:goto L782506;case 93:goto L782612;case 94:goto L7825d5;case 95:goto L782e19;case 96:goto L782d81;case 97:goto L782d14;case 98:goto L782e32;case 99:goto L782e10;case 100:goto L782eca;case 101:goto L782ea7;case 102:goto L782e9a;case 103:goto L782e8a;case 104:goto L782ea7;case 105:goto L783888;case 106:goto L7837f6;case 107:goto L78378c;case 108:goto L7838a1;case 109:goto L783866;case 110:goto L784045;case 111:goto L783fb8;case 112:goto L783f67;case 113:goto L78405f;case 114:goto L784022;case 115:goto L78487c;case 116:goto L7847e1;case 117:goto L784774;case 118:goto L784895;case 119:goto L784873;case 120:goto L78492a;case 121:goto L784907;case 122:goto L7848fa;case 123:goto L7848ea;case 124:goto L784907;case 125:goto L7852fc;case 126:goto L785250;case 127:goto L7851e6;case 128:goto L78530e;case 129:goto L7852d7;case 130:goto L785b04;case 131:goto L785a74;case 132:goto L785a0c;case 133:goto L785b21;case 134:goto L785ade;case 135:goto L78637c;case 136:goto L7862e1;case 137:goto L786274;case 138:goto L786395;case 139:goto L786373;case 140:goto L78642a;case 141:goto L786407;case 142:goto L7863fa;case 143:goto L7863ea;case 144:goto L786407;case 145:goto L786de9;case 146:goto L786d54;case 147:goto L786cea;case 148:goto L786df8;case 149:goto L786dc4;case 150:goto L7875b9;case 151:goto L787523;case 152:goto L7874c9;case 153:goto L7875d3;case 154:goto L787592;case 155:goto L787dfc;case 156:goto L787d61;case 157:goto L787cf4;case 158:goto L787e15;case 159:goto L787df3;case 160:goto L787eaa;case 161:goto L787e87;case 162:goto L787e7a;case 163:goto L787e6a;case 164:goto L787e87;case 165:goto L78887c;case 166:goto L7887d0;case 167:goto L788766;case 168:goto L78888e;case 169:goto L788857;case 170:goto L789084;case 171:goto L788ff4;case 172:goto L788f8c;case 173:goto L7890a1;case 174:goto L78905e;case 175:goto L7898fc;case 176:goto L789861;case 177:goto L7897f4;case 178:goto L789915;case 179:goto L7898f3;case 180:goto L7899aa;case 181:goto L789987;case 182:goto L78997a;case 183:goto L78996a;case 184:goto L789987;case 185:goto L78a379;case 186:goto L78a2e4;case 187:goto L78a27a;case 188:goto L78a392;case 189:goto L78a354;case 190:goto L78ab72;case 191:goto L78aac3;case 192:goto L78aa69;case 193:goto L78ab82;case 194:goto L78ab4b;case 195:goto L78b3af;case 196:goto L78b311;case 197:goto L78b2a4;case 198:goto L78b3cb;case 199:goto L78b3a3;case 200:goto L78b468;case 201:goto L78b445;case 202:goto L78b438;case 203:goto L78b424;case 204:goto L78b445;case 205:goto L78be20;case 206:goto L78bd9a;case 207:goto L78bd39;case 208:goto L78be32;case 209:goto L78bdfb;case 210:goto L78c618;case 211:goto L78c596;case 212:goto L78c545;case 213:goto L78c62b;case 214:goto L78c5fd;default:BADJMP(0x77aa03,eax);}
L77aa0a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77aa4a;}
L77aa18:;
goto L77aa34;
L77aa1a:;
CP(0x77aa1f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L77aa30;
L77aa27:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L77aa30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77aa4a;}
L77aa34:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77aa45;}
L77aa3e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L77a9f0;
L77aa45:;
ebx=0x29b20e0u;
L77aa4a:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L77aaf9;}
L77aa57:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L77aaf9;}
L77aa68:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77aaf9;}
L77aa77:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L77aac0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77aad1;}
L77aacc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77aae4;}
L77aad1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77aadf;}
L77aad8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77aac0;
L77aadf:;
edi=0x29b20e0u;
L77aae4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77abf6;}
L77aaee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77abc1;}
L77aaf6:;
esi=M32(ebp-0x28u,0);
L77aaf9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L77ab03:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77bcf9;}
L77ab13:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L77ab21:;
goto L77ac0b;
L77ab26:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77ab4c;}
L77ab33:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77ab45;}
L77ab38:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L77ab55;
L77ab45:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L77ab51;
L77ab4c:;
eax=M32(ebx,0);
eax=eax+0x10u;
L77ab51:;
ecx=M32(eax,0);
ecx=ecx+eax;
L77ab55:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77abb2;}
L77ab59:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L77ab85:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77ab96;}
L77ab91:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77aba4;}
L77ab96:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77abac;}
L77ab9d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77ab85;
L77aba4:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L77abb7;
L77abac:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L77abb2:;
edi=0x29b20e0u;
L77abb7:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L77abc1:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77bd40;}
L77abcb:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x360u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x360u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L77abee:;
edx=M32(ebp-0x14u,0);
goto L77a722;
L77abf6:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L77aaf9;
L77ac0b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77ac24;}
L77ac10:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78c947;}
L77ac22:;
goto L77ac38;
L77ac24:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77ac38;}
L77ac29:;
ecx=edi;
CP(0x77ac30)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L78c962;}
L77ac38:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77b2b5;}
L77ac44:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77b2b5;}
L77ac62:;
x0=(V){0,0,0,0};
M32(ebp-0x858u,0)=0x0u;
edx=(ebp-0x8c0u);
M64(ebp-0x860u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x8c0u,0)=x0;
MV(ebp-0x8b0u,0)=x0;
MV(ebp-0x8a0u,0)=x0;
MV(ebp-0x890u,0)=x0;
MV(ebp-0x880u,0)=x0;
MV(ebp-0x870u,0)=x0;
CP(0x77acae)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x8c0u);
eax=(ebp-0xbcu);
M32(ebp-0xbcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77acca)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77acea;}
L77acd5:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x8c0u);
g_x1=x1;CP(0x77ace4)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xbcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77acea:;
edx=(ebp-0xbcu);
ecx=(ebp-0x8c0u);
CP(0x77acfb)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xbcu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77ad0f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xbcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L77ad44;}
L77ad21:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xbcu,0)=edx;
CP(0x77ad36)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xbcu,0)=ecx;
L77ad44:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c998;}
L77ad50:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c998;}
L77ad5c:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77af14;}
L77ad7f:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77ad90:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77adc9;}
L77adbd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77add0;
L77adc9:;
M32(ebp-0x30u,0)=0xffffffffu;
L77add0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ade7;}
L77addb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77adea;
L77ade7:;
eax=eax|0xffffffffu;
L77adea:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77ae3f;}
L77adf3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77ae26;}
L77adfb:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ae06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77aebb;}
L77ae19:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77aebb;}
L77ae21:;
goto L78c8ab;
L77ae26:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ae2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77ae54;
L77ae3f:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77ae4f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77ae54:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ae63;}
L77ae5b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77ae63:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77ae8b;}
L77ae6a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77ae8b;}
L77ae6e:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77ae85)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77ae8b:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77aea1;}
L77ae92:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77ae9c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77aeb5;
L77aea1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77aeb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77aeb5:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77aebb:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77af0e;}
L77aeeb:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L77af00:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77af00;}
L77af0e:;
M32(esi,8)=ecx;
edx=(esi+24);
L77af14:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77af28;}
L77af18:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L77b021;
L77af28:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77af42;}
L77af35:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77af35;}
L77af42:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c97d;}
L77af58:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77af72:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77afad;}
L77af91:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77afad;}
L77af9c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77afab)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77afc3;
L77afad:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77afba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77afc3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77afd5;}
L77afcd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77afd5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77b01e;}
L77aff7:;
edx=0;
edi=(esi+24);
ecx=ebx;

L77b000:;
eax=(edi+edx);
eax=eax+M32(edi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77b000;}
L77b01b:;
edi=M32(ebp-0x14u,0);
L77b01e:;
ecx=M32(ebp-0x10u,0);
L77b021:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77b1fe;}
L77b03c:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77b052:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b0a5;}
L77b063:;
eax=(ecx+1);
M32(ebp-0x364u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x370u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x370u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77b095)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77b0a5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77b052;}
L77b0b1:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77b0c9:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b0fd;}
L77b0f1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77b104;
L77b0fd:;
M32(ebp-0x10u,0)=0xffffffffu;
L77b104:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b11b;}
L77b10f:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77b11e;
L77b11b:;
eax=eax|0xffffffffu;
L77b11e:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77b169;}
L77b127:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77b156;}
L77b12f:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b13a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b1d8;}
L77b148:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b1d8;}
L77b151:;
goto L78c8b1;
L77b156:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b15f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77b178;
L77b169:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77b173)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77b178:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b187;}
L77b17f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77b187:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b1ae;}
L77b18e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b1ae;}
L77b192:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77b1a8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77b1ae:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b1c4;}
L77b1b5:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77b1bf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77b1d8;
L77b1c4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77b1d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77b1d8:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77b1fe:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b27d;}
L77b215:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77b222:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b26f;}
L77b228:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x380u,0)=eax;
M32(ebp-0x37cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x378u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x374u,0)=eax;
eax=(ebp-0x380u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77b262)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77b26f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77b222;}
L77b27a:;
edx=M32(ebp-0x14u,0);
L77b27d:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b2a0;}
L77b288:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x77b29d)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L77b2a0:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x77b2ae)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77bcf6;
L77b2b5:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77b3d3;}
L77b2c1:;
switch(eax){case 0:goto L77b3c4;case 1:goto L77b332;case 2:goto L77b2c8;case 3:goto L77b3d3;case 4:goto L77b3a2;case 5:goto L77bba6;case 6:goto L77bb0e;case 7:goto L77ba9d;case 8:goto L77bbc0;case 9:goto L77bb83;case 10:goto L77c402;case 11:goto L77c351;case 12:goto L77c2e4;case 13:goto L77c41b;case 14:goto L77c3e0;case 15:goto L77c4b0;case 16:goto L77c48d;case 17:goto L77c480;case 18:goto L77c470;case 19:goto L77c48d;case 20:goto L77ce7e;case 21:goto L77cdd8;case 22:goto L77cd6e;case 23:goto L77ce97;case 24:goto L77ce5c;case 25:goto L77d63d;case 26:goto L77d5b3;case 27:goto L77d559;case 28:goto L77d64d;case 29:goto L77d626;case 30:goto L77de49;case 31:goto L77ddb1;case 32:goto L77dd44;case 33:goto L77de62;case 34:goto L77de40;case 35:goto L77defa;case 36:goto L77ded7;case 37:goto L77deca;case 38:goto L77deba;case 39:goto L77ded7;case 40:goto L77e8c1;case 41:goto L77e815;case 42:goto L77e7ab;case 43:goto L77e8d0;case 44:goto L77e89c;case 45:goto L77f0be;case 46:goto L77f034;case 47:goto L77efcc;case 48:goto L77f0d8;case 49:goto L77f09a;case 50:goto L77f915;case 51:goto L77f861;case 52:goto L77f7f4;case 53:goto L77f92e;case 54:goto L77f8f3;case 55:goto L77f9ca;case 56:goto L77f9a7;case 57:goto L77f99a;case 58:goto L77f98a;case 59:goto L77f9a7;case 60:goto L780385;case 61:goto L7802f3;case 62:goto L780289;case 63:goto L78039e;case 64:goto L780363;case 65:goto L780b42;case 66:goto L780ac4;case 67:goto L780a73;case 68:goto L780b52;case 69:goto L780b2b;case 70:goto L781379;case 71:goto L7812e1;case 72:goto L781274;case 73:goto L781392;case 74:goto L781370;case 75:goto L78142a;case 76:goto L781407;case 77:goto L7813fa;case 78:goto L7813ea;case 79:goto L781407;case 80:goto L781df4;case 81:goto L781d48;case 82:goto L781cde;case 83:goto L781e06;case 84:goto L781dcf;case 85:goto L7825f8;case 86:goto L78256e;case 87:goto L782506;case 88:goto L782612;case 89:goto L7825d5;case 90:goto L782e19;case 91:goto L782d81;case 92:goto L782d14;case 93:goto L782e32;case 94:goto L782e10;case 95:goto L782eca;case 96:goto L782ea7;case 97:goto L782e9a;case 98:goto L782e8a;case 99:goto L782ea7;case 100:goto L783888;case 101:goto L7837f6;case 102:goto L78378c;case 103:goto L7838a1;case 104:goto L783866;case 105:goto L784045;case 106:goto L783fb8;case 107:goto L783f67;case 108:goto L78405f;case 109:goto L784022;case 110:goto L78487c;case 111:goto L7847e1;case 112:goto L784774;case 113:goto L784895;case 114:goto L784873;case 115:goto L78492a;case 116:goto L784907;case 117:goto L7848fa;case 118:goto L7848ea;case 119:goto L784907;case 120:goto L7852fc;case 121:goto L785250;case 122:goto L7851e6;case 123:goto L78530e;case 124:goto L7852d7;case 125:goto L785b04;case 126:goto L785a74;case 127:goto L785a0c;case 128:goto L785b21;case 129:goto L785ade;case 130:goto L78637c;case 131:goto L7862e1;case 132:goto L786274;case 133:goto L786395;case 134:goto L786373;case 135:goto L78642a;case 136:goto L786407;case 137:goto L7863fa;case 138:goto L7863ea;case 139:goto L786407;case 140:goto L786de9;case 141:goto L786d54;case 142:goto L786cea;case 143:goto L786df8;case 144:goto L786dc4;case 145:goto L7875b9;case 146:goto L787523;case 147:goto L7874c9;case 148:goto L7875d3;case 149:goto L787592;case 150:goto L787dfc;case 151:goto L787d61;case 152:goto L787cf4;case 153:goto L787e15;case 154:goto L787df3;case 155:goto L787eaa;case 156:goto L787e87;case 157:goto L787e7a;case 158:goto L787e6a;case 159:goto L787e87;case 160:goto L78887c;case 161:goto L7887d0;case 162:goto L788766;case 163:goto L78888e;case 164:goto L788857;case 165:goto L789084;case 166:goto L788ff4;case 167:goto L788f8c;case 168:goto L7890a1;case 169:goto L78905e;case 170:goto L7898fc;case 171:goto L789861;case 172:goto L7897f4;case 173:goto L789915;case 174:goto L7898f3;case 175:goto L7899aa;case 176:goto L789987;case 177:goto L78997a;case 178:goto L78996a;case 179:goto L789987;case 180:goto L78a379;case 181:goto L78a2e4;case 182:goto L78a27a;case 183:goto L78a392;case 184:goto L78a354;case 185:goto L78ab72;case 186:goto L78aac3;case 187:goto L78aa69;case 188:goto L78ab82;case 189:goto L78ab4b;case 190:goto L78b3af;case 191:goto L78b311;case 192:goto L78b2a4;case 193:goto L78b3cb;case 194:goto L78b3a3;case 195:goto L78b468;case 196:goto L78b445;case 197:goto L78b438;case 198:goto L78b424;case 199:goto L78b445;case 200:goto L78be20;case 201:goto L78bd9a;case 202:goto L78bd39;case 203:goto L78be32;case 204:goto L78bdfb;case 205:goto L78c618;case 206:goto L78c596;case 207:goto L78c545;case 208:goto L78c62b;case 209:goto L78c5fd;default:BADJMP(0x77b2c1,eax);}
L77b2c8:;
x0=v_q(M64(edi,0));
M64(ebp-0x124u,0)=v_lo64(x0);
ecx=M32(ebp-0x120u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x124u,0);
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
ebx=eax*0x5bd1e995u;
L77b316:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77b40b;
L77b332:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x128u,0)=v_lo64(x0);
esi=M32(ebp-0x128u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x124u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x120u,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L77b316;
L77b3a2:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77b40b;
L77b3c4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L77b401;
L77b3d3:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L77b401:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L77b40b:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77b41d;}
L77b411:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77bcb7;}
L77b41d:;
ecx=esi;
CP(0x77b424)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ba6b;}
L77b431:;
x0=(V){0,0,0,0};
M32(ebp-0x8c8u,0)=eax;
edx=(ebp-0x930u);
M64(ebp-0x8d0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x930u,0)=x0;
MV(ebp-0x920u,0)=x0;
MV(ebp-0x910u,0)=x0;
MV(ebp-0x900u,0)=x0;
MV(ebp-0x8f0u,0)=x0;
MV(ebp-0x8e0u,0)=x0;
CP(0x77b479)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x930u);
eax=(ebp-0xc0u);
M32(ebp-0xc0u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77b495)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77b4b5;}
L77b4a0:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x930u);
g_x1=x1;CP(0x77b4af)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xc0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77b4b5:;
edx=(ebp-0xc0u);
ecx=(ebp-0x930u);
CP(0x77b4c6)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xc0u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77b4da)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xc0u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L77b510;}
L77b4ec:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xc0u,0)=edx;
CP(0x77b502)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xc0u,0)=edx;
L77b510:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77ba57;}
L77b51c:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77ba57;}
L77b528:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77b6e4;}
L77b54b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77b55c:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b597;}
L77b58b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77b59e;
L77b597:;
M32(ebp-0x30u,0)=0xffffffffu;
L77b59e:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b5b5;}
L77b5a9:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77b5b8;
L77b5b5:;
eax=eax|0xffffffffu;
L77b5b8:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77b60d;}
L77b5c1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77b5f4;}
L77b5c9:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b5d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b689;}
L77b5e7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b689;}
L77b5ef:;
goto L78c8ab;
L77b5f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b5fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77b622;
L77b60d:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77b61d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77b622:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b631;}
L77b629:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77b631:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b659;}
L77b638:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b659;}
L77b63c:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77b653)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77b659:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b66f;}
L77b660:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77b66a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77b683;
L77b66f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77b680)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77b683:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77b689:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77b6de;}
L77b6b9:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L77b6d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77b6d0;}
L77b6de:;
M32(esi,8)=edx;
ecx=(esi+24);
L77b6e4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b6f8;}
L77b6e8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L77b7f2;
L77b6f8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77b712;}
L77b705:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b705;}
L77b712:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78c97d;}
L77b728:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77b742:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b77d;}
L77b761:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b77d;}
L77b76c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77b77b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77b793;
L77b77d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b78a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77b793:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b7a5;}
L77b79d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77b7a5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77b7ef;}
L77b7c7:;
edx=0;
edi=ebx;

L77b7d0:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L77b7d0;}
L77b7ec:;
edi=M32(ebp-0x14u,0);
L77b7ef:;
ecx=M32(ebp-0x10u,0);
L77b7f2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77b9cf;}
L77b80d:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77b823:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b876;}
L77b834:;
eax=(ecx+1);
M32(ebp-0x384u,0)=0x3u;
x0=v_d(eax);
esi=(edi+edx);
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x390u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x390u,0)=v_lo64(x0);
esi=esi+M32(edx,0);
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77b867)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77b876:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77b823;}
L77b882:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77b89a:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b8ce;}
L77b8c2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77b8d5;
L77b8ce:;
M32(ebp-0x10u,0)=0xffffffffu;
L77b8d5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77b8ec;}
L77b8e0:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77b8ef;
L77b8ec:;
eax=eax|0xffffffffu;
L77b8ef:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77b93a;}
L77b8f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77b927;}
L77b900:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b90b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b9a9;}
L77b919:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77b9a9;}
L77b922:;
goto L78c8b1;
L77b927:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77b930)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77b949;
L77b93a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77b944)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77b949:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77b958;}
L77b950:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77b958:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b97f;}
L77b95f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77b97f;}
L77b963:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77b979)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77b97f:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b995;}
L77b986:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77b990)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77b9a9;
L77b995:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77b9a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77b9a9:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77b9cf:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77b27d;}
L77b9ea:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77b9f7:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77ba44;}
L77b9fd:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x3a0u,0)=eax;
M32(ebp-0x39cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x398u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x394u,0)=eax;
eax=(ebp-0x3a0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77ba37)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77ba44:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77b9f7;}
L77ba4f:;
edx=M32(ebp-0x14u,0);
goto L77b27d;
L77ba57:;
M32(ebp-0x8u,0)=0x3f0297eu;
eax=M32(ebp-0x8u,0);
eax=eax-0x60ba52u;
goto L78c98c;
L77ba6b:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x3a8u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x3b0u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3acu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77bbc0;}
L77ba96:;
switch(eax){case 0:goto L77bba6;case 1:goto L77bb0e;case 2:goto L77ba9d;case 3:goto L77bbc0;case 4:goto L77bb83;case 5:goto L77c402;case 6:goto L77c351;case 7:goto L77c2e4;case 8:goto L77c41b;case 9:goto L77c3e0;case 10:goto L77c4b0;case 11:goto L77c48d;case 12:goto L77c480;case 13:goto L77c470;case 14:goto L77c48d;case 15:goto L77ce7e;case 16:goto L77cdd8;case 17:goto L77cd6e;case 18:goto L77ce97;case 19:goto L77ce5c;case 20:goto L77d63d;case 21:goto L77d5b3;case 22:goto L77d559;case 23:goto L77d64d;case 24:goto L77d626;case 25:goto L77de49;case 26:goto L77ddb1;case 27:goto L77dd44;case 28:goto L77de62;case 29:goto L77de40;case 30:goto L77defa;case 31:goto L77ded7;case 32:goto L77deca;case 33:goto L77deba;case 34:goto L77ded7;case 35:goto L77e8c1;case 36:goto L77e815;case 37:goto L77e7ab;case 38:goto L77e8d0;case 39:goto L77e89c;case 40:goto L77f0be;case 41:goto L77f034;case 42:goto L77efcc;case 43:goto L77f0d8;case 44:goto L77f09a;case 45:goto L77f915;case 46:goto L77f861;case 47:goto L77f7f4;case 48:goto L77f92e;case 49:goto L77f8f3;case 50:goto L77f9ca;case 51:goto L77f9a7;case 52:goto L77f99a;case 53:goto L77f98a;case 54:goto L77f9a7;case 55:goto L780385;case 56:goto L7802f3;case 57:goto L780289;case 58:goto L78039e;case 59:goto L780363;case 60:goto L780b42;case 61:goto L780ac4;case 62:goto L780a73;case 63:goto L780b52;case 64:goto L780b2b;case 65:goto L781379;case 66:goto L7812e1;case 67:goto L781274;case 68:goto L781392;case 69:goto L781370;case 70:goto L78142a;case 71:goto L781407;case 72:goto L7813fa;case 73:goto L7813ea;case 74:goto L781407;case 75:goto L781df4;case 76:goto L781d48;case 77:goto L781cde;case 78:goto L781e06;case 79:goto L781dcf;case 80:goto L7825f8;case 81:goto L78256e;case 82:goto L782506;case 83:goto L782612;case 84:goto L7825d5;case 85:goto L782e19;case 86:goto L782d81;case 87:goto L782d14;case 88:goto L782e32;case 89:goto L782e10;case 90:goto L782eca;case 91:goto L782ea7;case 92:goto L782e9a;case 93:goto L782e8a;case 94:goto L782ea7;case 95:goto L783888;case 96:goto L7837f6;case 97:goto L78378c;case 98:goto L7838a1;case 99:goto L783866;case 100:goto L784045;case 101:goto L783fb8;case 102:goto L783f67;case 103:goto L78405f;case 104:goto L784022;case 105:goto L78487c;case 106:goto L7847e1;case 107:goto L784774;case 108:goto L784895;case 109:goto L784873;case 110:goto L78492a;case 111:goto L784907;case 112:goto L7848fa;case 113:goto L7848ea;case 114:goto L784907;case 115:goto L7852fc;case 116:goto L785250;case 117:goto L7851e6;case 118:goto L78530e;case 119:goto L7852d7;case 120:goto L785b04;case 121:goto L785a74;case 122:goto L785a0c;case 123:goto L785b21;case 124:goto L785ade;case 125:goto L78637c;case 126:goto L7862e1;case 127:goto L786274;case 128:goto L786395;case 129:goto L786373;case 130:goto L78642a;case 131:goto L786407;case 132:goto L7863fa;case 133:goto L7863ea;case 134:goto L786407;case 135:goto L786de9;case 136:goto L786d54;case 137:goto L786cea;case 138:goto L786df8;case 139:goto L786dc4;case 140:goto L7875b9;case 141:goto L787523;case 142:goto L7874c9;case 143:goto L7875d3;case 144:goto L787592;case 145:goto L787dfc;case 146:goto L787d61;case 147:goto L787cf4;case 148:goto L787e15;case 149:goto L787df3;case 150:goto L787eaa;case 151:goto L787e87;case 152:goto L787e7a;case 153:goto L787e6a;case 154:goto L787e87;case 155:goto L78887c;case 156:goto L7887d0;case 157:goto L788766;case 158:goto L78888e;case 159:goto L788857;case 160:goto L789084;case 161:goto L788ff4;case 162:goto L788f8c;case 163:goto L7890a1;case 164:goto L78905e;case 165:goto L7898fc;case 166:goto L789861;case 167:goto L7897f4;case 168:goto L789915;case 169:goto L7898f3;case 170:goto L7899aa;case 171:goto L789987;case 172:goto L78997a;case 173:goto L78996a;case 174:goto L789987;case 175:goto L78a379;case 176:goto L78a2e4;case 177:goto L78a27a;case 178:goto L78a392;case 179:goto L78a354;case 180:goto L78ab72;case 181:goto L78aac3;case 182:goto L78aa69;case 183:goto L78ab82;case 184:goto L78ab4b;case 185:goto L78b3af;case 186:goto L78b311;case 187:goto L78b2a4;case 188:goto L78b3cb;case 189:goto L78b3a3;case 190:goto L78b468;case 191:goto L78b445;case 192:goto L78b438;case 193:goto L78b424;case 194:goto L78b445;case 195:goto L78be20;case 196:goto L78bd9a;case 197:goto L78bd39;case 198:goto L78be32;case 199:goto L78bdfb;case 200:goto L78c618;case 201:goto L78c596;case 202:goto L78c545;case 203:goto L78c62b;case 204:goto L78c5fd;default:BADJMP(0x77ba96,eax);}
L77ba9d:;
x0=v_q(M64(ebp-0x3b0u,0));
M64(ebp-0xa0u,0)=v_lo64(x0);
ecx=M32(ebp-0x9cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xa0u,0);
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
L77baef:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
edx=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L77bbf8;
L77bb0e:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77bb28;}
L77bb18:;
edi=0;
M32(ebp-0x9cu,0)=edi;
M32(ebp-0x9cu,0)=edi;
goto L77bb3c;
L77bb28:;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
L77bb3c:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L77baef;
L77bb83:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L77bbf8;
L77bba6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L77bbf8;
L77bbc0:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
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
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L77bbf8:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77bc72;}
L77bbfc:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77bc21;}
L77bc0b:;

L77bc10:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77bc10;}
L77bc21:;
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
if(((i32)fr==0)){goto L77bc69;}
L77bc4f:;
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
L77bc69:;
M32(ebx,12)=0x0u;
goto L77bcb4;
L77bc72:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77bc9b;}
L77bc7c:;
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
L77bc9b:;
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
L77bcb4:;
edi=M32(ebp-0x14u,0);
L77bcb7:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77bcf9;}
L77bcda:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77bcf9;}
L77bce0:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77bcf9;}
L77bce8:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x77bcf6)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L77bcf6:;
esp=esp+0x4u;
L77bcf9:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77bd5d;}
L77bd1d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77bd5d;}
L77bd23:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77bd63;}
L77bd31:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x77bd3b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L77bd63;
L77bd40:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x77bd58)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L77bd63;
L77bd5d:;
ebx=M32(ebp-0xacu,0);
L77bd63:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L77bd6d:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d7f5;}
L77bd77:;
ecx=M32(ebx,20);
esi=(ebx+20);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77bd90;}
L77bd87:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77bd90)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77bd90:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77bda9;}
L77bd97:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L77bda9:;
eax=M32(ebx,12);
edi=0xau;
M32(ebp-0x8u,0)=eax;
edx=edi;

L77bdc0:;
ecx=M8(edx+0x37718efu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77bdc0;}
L77bddc:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77be22;}
L77bdef:;
edx=0x646e6977u;
L77bdf4:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77be1b;}
L77be01:;
eax=0x656e5f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77be1b;}
L77be0b:;
{u32 a=edx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77be1b;}
L77be10:;
eax=0x7865u;
{u16 a=(u16)eax,b=M16(esi,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77be48;}
L77be1b:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77bdf4;}
L77be22:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=(ebx+20);
edx=(u32)(i32)(i8)M8(0x3d14f4fu,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77be75;}
L77be3f:;
CP(0x77be44)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77be95;
L77be48:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77c056;}
L77be6a:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L77c056;
L77be75:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x47u;
edx=(eax+312);
CP(0x77be86)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77be95:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77bea0:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0xau;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x37718f0u,0));
M64(esi,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x37718f8u,0));
M16(esi,28)=(u16)eax;
eax=(ebx+20);
M8(esi,30)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L77c056;}
L77bf2f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77c056;}
L77bf3a:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L77bf47:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77bf81;}
L77bf66:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77bf81;}
L77bf71:;
edx=eax;
ecx=ebx;
CP(0x77bf7a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L77bf96;
L77bf81:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77bf8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L77bf96:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77bfa5;}
L77bf9d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77bfa5:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77bfda;}
L77bfce:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L77bfda:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77c035;}
L77bfe5:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c022;}
L77bfef:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L77c000:;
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
if(!((i32)fr==0)){goto L77c000;}
L77c01c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L77c022:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77bfe5;}
L77c02c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L77c035:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x77c045)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L77c056:;
eax=M32(ebp-0x8u,0);
edx=(ebx+20);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(eax,4);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77c08a;}
L77c07e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77c087)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L77c08a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77c0a3;}
L77c091:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L77c0a3:;
ecx=ebx;
CP(0x77c0aa)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(edx,0);
edi=edi^edx;
M32(ebp-0x14u,0)=eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77c0cb;}
L77c0c2:;
CP(0x77c0c7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77c0eb;
L77c0cb:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x77c0dc)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77c0eb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77c0f3:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;
L77c173:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c5b1;}
L77c17f:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77c4ab;}
L77c192:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77c1ed;}
L77c197:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L77c2d1;}
L77c1a0:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L77c1c6:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c1db;}
L77c1d2:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77c4b0;}
L77c1db:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c4ab;}
L77c1e6:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77c1c6;
L77c1ed:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77c2d1;}
L77c207:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77c224;}
L77c20f:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L77c4b0;
L77c224:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77c4ab;}
L77c237:;
M64(ebp-0x1bcu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x1b8u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1bcu,0);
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

L77c2a0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c2bf;}
L77c2ac:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77c4b0;}
L77c2bf:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c4ab;}
L77c2ca:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77c2a0;
L77c2d1:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77c41b;}
L77c2dd:;
switch(eax){case 0:goto L77c402;case 1:goto L77c351;case 2:goto L77c2e4;case 3:goto L77c41b;case 4:goto L77c3e0;case 5:goto L77c4b0;case 6:goto L77c48d;case 7:goto L77c480;case 8:goto L77c470;case 9:goto L77c48d;case 10:goto L77ce7e;case 11:goto L77cdd8;case 12:goto L77cd6e;case 13:goto L77ce97;case 14:goto L77ce5c;case 15:goto L77d63d;case 16:goto L77d5b3;case 17:goto L77d559;case 18:goto L77d64d;case 19:goto L77d626;case 20:goto L77de49;case 21:goto L77ddb1;case 22:goto L77dd44;case 23:goto L77de62;case 24:goto L77de40;case 25:goto L77defa;case 26:goto L77ded7;case 27:goto L77deca;case 28:goto L77deba;case 29:goto L77ded7;case 30:goto L77e8c1;case 31:goto L77e815;case 32:goto L77e7ab;case 33:goto L77e8d0;case 34:goto L77e89c;case 35:goto L77f0be;case 36:goto L77f034;case 37:goto L77efcc;case 38:goto L77f0d8;case 39:goto L77f09a;case 40:goto L77f915;case 41:goto L77f861;case 42:goto L77f7f4;case 43:goto L77f92e;case 44:goto L77f8f3;case 45:goto L77f9ca;case 46:goto L77f9a7;case 47:goto L77f99a;case 48:goto L77f98a;case 49:goto L77f9a7;case 50:goto L780385;case 51:goto L7802f3;case 52:goto L780289;case 53:goto L78039e;case 54:goto L780363;case 55:goto L780b42;case 56:goto L780ac4;case 57:goto L780a73;case 58:goto L780b52;case 59:goto L780b2b;case 60:goto L781379;case 61:goto L7812e1;case 62:goto L781274;case 63:goto L781392;case 64:goto L781370;case 65:goto L78142a;case 66:goto L781407;case 67:goto L7813fa;case 68:goto L7813ea;case 69:goto L781407;case 70:goto L781df4;case 71:goto L781d48;case 72:goto L781cde;case 73:goto L781e06;case 74:goto L781dcf;case 75:goto L7825f8;case 76:goto L78256e;case 77:goto L782506;case 78:goto L782612;case 79:goto L7825d5;case 80:goto L782e19;case 81:goto L782d81;case 82:goto L782d14;case 83:goto L782e32;case 84:goto L782e10;case 85:goto L782eca;case 86:goto L782ea7;case 87:goto L782e9a;case 88:goto L782e8a;case 89:goto L782ea7;case 90:goto L783888;case 91:goto L7837f6;case 92:goto L78378c;case 93:goto L7838a1;case 94:goto L783866;case 95:goto L784045;case 96:goto L783fb8;case 97:goto L783f67;case 98:goto L78405f;case 99:goto L784022;case 100:goto L78487c;case 101:goto L7847e1;case 102:goto L784774;case 103:goto L784895;case 104:goto L784873;case 105:goto L78492a;case 106:goto L784907;case 107:goto L7848fa;case 108:goto L7848ea;case 109:goto L784907;case 110:goto L7852fc;case 111:goto L785250;case 112:goto L7851e6;case 113:goto L78530e;case 114:goto L7852d7;case 115:goto L785b04;case 116:goto L785a74;case 117:goto L785a0c;case 118:goto L785b21;case 119:goto L785ade;case 120:goto L78637c;case 121:goto L7862e1;case 122:goto L786274;case 123:goto L786395;case 124:goto L786373;case 125:goto L78642a;case 126:goto L786407;case 127:goto L7863fa;case 128:goto L7863ea;case 129:goto L786407;case 130:goto L786de9;case 131:goto L786d54;case 132:goto L786cea;case 133:goto L786df8;case 134:goto L786dc4;case 135:goto L7875b9;case 136:goto L787523;case 137:goto L7874c9;case 138:goto L7875d3;case 139:goto L787592;case 140:goto L787dfc;case 141:goto L787d61;case 142:goto L787cf4;case 143:goto L787e15;case 144:goto L787df3;case 145:goto L787eaa;case 146:goto L787e87;case 147:goto L787e7a;case 148:goto L787e6a;case 149:goto L787e87;case 150:goto L78887c;case 151:goto L7887d0;case 152:goto L788766;case 153:goto L78888e;case 154:goto L788857;case 155:goto L789084;case 156:goto L788ff4;case 157:goto L788f8c;case 158:goto L7890a1;case 159:goto L78905e;case 160:goto L7898fc;case 161:goto L789861;case 162:goto L7897f4;case 163:goto L789915;case 164:goto L7898f3;case 165:goto L7899aa;case 166:goto L789987;case 167:goto L78997a;case 168:goto L78996a;case 169:goto L789987;case 170:goto L78a379;case 171:goto L78a2e4;case 172:goto L78a27a;case 173:goto L78a392;case 174:goto L78a354;case 175:goto L78ab72;case 176:goto L78aac3;case 177:goto L78aa69;case 178:goto L78ab82;case 179:goto L78ab4b;case 180:goto L78b3af;case 181:goto L78b311;case 182:goto L78b2a4;case 183:goto L78b3cb;case 184:goto L78b3a3;case 185:goto L78b468;case 186:goto L78b445;case 187:goto L78b438;case 188:goto L78b424;case 189:goto L78b445;case 190:goto L78be20;case 191:goto L78bd9a;case 192:goto L78bd39;case 193:goto L78be32;case 194:goto L78bdfb;case 195:goto L78c618;case 196:goto L78c596;case 197:goto L78c545;case 198:goto L78c62b;case 199:goto L78c5fd;default:BADJMP(0x77c2dd,eax);}
L77c2e4:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1dcu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1d8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1dcu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
goto L77c453;
L77c351:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x284u,0)=v_lo64(x0);
ecx=M32(ebp-0x284u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x280u,0);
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
M32(ebp-0x284u,0)=esi;
eax=edx;
ebx=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(ebp-0x280u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(edi+24);
M32(ebp-0x27cu,0)=eax;
eax=eax*0x4f9ffb7u;
ebx=ebx^eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L77c453;
L77c3e0:;
edx=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L77c453;
L77c402:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77c456;
L77c41b:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L77c453:;
edx=M32(ebp-0x14u,0);
L77c456:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c49a;}
L77c464:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77c48d;}
L77c469:;
switch(eax){case 0:goto L77c4b0;case 1:goto L77c48d;case 2:goto L77c480;case 3:goto L77c470;case 4:goto L77c48d;case 5:goto L77ce7e;case 6:goto L77cdd8;case 7:goto L77cd6e;case 8:goto L77ce97;case 9:goto L77ce5c;case 10:goto L77d63d;case 11:goto L77d5b3;case 12:goto L77d559;case 13:goto L77d64d;case 14:goto L77d626;case 15:goto L77de49;case 16:goto L77ddb1;case 17:goto L77dd44;case 18:goto L77de62;case 19:goto L77de40;case 20:goto L77defa;case 21:goto L77ded7;case 22:goto L77deca;case 23:goto L77deba;case 24:goto L77ded7;case 25:goto L77e8c1;case 26:goto L77e815;case 27:goto L77e7ab;case 28:goto L77e8d0;case 29:goto L77e89c;case 30:goto L77f0be;case 31:goto L77f034;case 32:goto L77efcc;case 33:goto L77f0d8;case 34:goto L77f09a;case 35:goto L77f915;case 36:goto L77f861;case 37:goto L77f7f4;case 38:goto L77f92e;case 39:goto L77f8f3;case 40:goto L77f9ca;case 41:goto L77f9a7;case 42:goto L77f99a;case 43:goto L77f98a;case 44:goto L77f9a7;case 45:goto L780385;case 46:goto L7802f3;case 47:goto L780289;case 48:goto L78039e;case 49:goto L780363;case 50:goto L780b42;case 51:goto L780ac4;case 52:goto L780a73;case 53:goto L780b52;case 54:goto L780b2b;case 55:goto L781379;case 56:goto L7812e1;case 57:goto L781274;case 58:goto L781392;case 59:goto L781370;case 60:goto L78142a;case 61:goto L781407;case 62:goto L7813fa;case 63:goto L7813ea;case 64:goto L781407;case 65:goto L781df4;case 66:goto L781d48;case 67:goto L781cde;case 68:goto L781e06;case 69:goto L781dcf;case 70:goto L7825f8;case 71:goto L78256e;case 72:goto L782506;case 73:goto L782612;case 74:goto L7825d5;case 75:goto L782e19;case 76:goto L782d81;case 77:goto L782d14;case 78:goto L782e32;case 79:goto L782e10;case 80:goto L782eca;case 81:goto L782ea7;case 82:goto L782e9a;case 83:goto L782e8a;case 84:goto L782ea7;case 85:goto L783888;case 86:goto L7837f6;case 87:goto L78378c;case 88:goto L7838a1;case 89:goto L783866;case 90:goto L784045;case 91:goto L783fb8;case 92:goto L783f67;case 93:goto L78405f;case 94:goto L784022;case 95:goto L78487c;case 96:goto L7847e1;case 97:goto L784774;case 98:goto L784895;case 99:goto L784873;case 100:goto L78492a;case 101:goto L784907;case 102:goto L7848fa;case 103:goto L7848ea;case 104:goto L784907;case 105:goto L7852fc;case 106:goto L785250;case 107:goto L7851e6;case 108:goto L78530e;case 109:goto L7852d7;case 110:goto L785b04;case 111:goto L785a74;case 112:goto L785a0c;case 113:goto L785b21;case 114:goto L785ade;case 115:goto L78637c;case 116:goto L7862e1;case 117:goto L786274;case 118:goto L786395;case 119:goto L786373;case 120:goto L78642a;case 121:goto L786407;case 122:goto L7863fa;case 123:goto L7863ea;case 124:goto L786407;case 125:goto L786de9;case 126:goto L786d54;case 127:goto L786cea;case 128:goto L786df8;case 129:goto L786dc4;case 130:goto L7875b9;case 131:goto L787523;case 132:goto L7874c9;case 133:goto L7875d3;case 134:goto L787592;case 135:goto L787dfc;case 136:goto L787d61;case 137:goto L787cf4;case 138:goto L787e15;case 139:goto L787df3;case 140:goto L787eaa;case 141:goto L787e87;case 142:goto L787e7a;case 143:goto L787e6a;case 144:goto L787e87;case 145:goto L78887c;case 146:goto L7887d0;case 147:goto L788766;case 148:goto L78888e;case 149:goto L788857;case 150:goto L789084;case 151:goto L788ff4;case 152:goto L788f8c;case 153:goto L7890a1;case 154:goto L78905e;case 155:goto L7898fc;case 156:goto L789861;case 157:goto L7897f4;case 158:goto L789915;case 159:goto L7898f3;case 160:goto L7899aa;case 161:goto L789987;case 162:goto L78997a;case 163:goto L78996a;case 164:goto L789987;case 165:goto L78a379;case 166:goto L78a2e4;case 167:goto L78a27a;case 168:goto L78a392;case 169:goto L78a354;case 170:goto L78ab72;case 171:goto L78aac3;case 172:goto L78aa69;case 173:goto L78ab82;case 174:goto L78ab4b;case 175:goto L78b3af;case 176:goto L78b311;case 177:goto L78b2a4;case 178:goto L78b3cb;case 179:goto L78b3a3;case 180:goto L78b468;case 181:goto L78b445;case 182:goto L78b438;case 183:goto L78b424;case 184:goto L78b445;case 185:goto L78be20;case 186:goto L78bd9a;case 187:goto L78bd39;case 188:goto L78be32;case 189:goto L78bdfb;case 190:goto L78c618;case 191:goto L78c596;case 192:goto L78c545;case 193:goto L78c62b;case 194:goto L78c5fd;default:BADJMP(0x77c469,eax);}
L77c470:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77c4b0;}
L77c47e:;
goto L77c49a;
L77c480:;
CP(0x77c485)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L77c496;
L77c48d:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L77c496:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77c4b0;}
L77c49a:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c4ab;}
L77c4a4:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L77c456;
L77c4ab:;
ebx=0x29b20e0u;
L77c4b0:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L77c55a;}
L77c4bd:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L77c55a;}
L77c4ce:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77c55a;}
L77c4dd:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L77c521:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c532;}
L77c52d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77c545;}
L77c532:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c540;}
L77c539:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77c521;
L77c540:;
edi=0x29b20e0u;
L77c545:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77c681;}
L77c54f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77c64c;}
L77c557:;
esi=M32(ebp-0x28u,0);
L77c55a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L77c564:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77d781;}
L77c574:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L77c582:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c696;}
L77c58b:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77c6ba;}
L77c59d:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L77c5b1:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77c5d7;}
L77c5be:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77c5d0;}
L77c5c3:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L77c5e0;
L77c5d0:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L77c5dc;
L77c5d7:;
eax=M32(ebx,0);
eax=eax+0x10u;
L77c5dc:;
ecx=M32(eax,0);
ecx=ecx+eax;
L77c5e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c63d;}
L77c5e4:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L77c610:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c621;}
L77c61c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77c62f;}
L77c621:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c637;}
L77c628:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77c610;
L77c62f:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L77c642;
L77c637:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L77c63d:;
edi=0x29b20e0u;
L77c642:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L77c64c:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d7c8;}
L77c656:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x3c0u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x3c0u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L77c679:;
edx=M32(ebp-0x14u,0);
goto L77c173;
L77c681:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L77c55a;
L77c696:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c6ba;}
L77c69b:;
ecx=edi;
CP(0x77c6a2)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77c6ba;}
L77c6a6:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L77c6ba:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77cd5b;}
L77c6c6:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77cd5b;}
L77c6e4:;
x0=(V){0,0,0,0};
M32(ebp-0x938u,0)=0x0u;
edx=(ebp-0x9a0u);
M64(ebp-0x940u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x9a0u,0)=x0;
MV(ebp-0x990u,0)=x0;
MV(ebp-0x980u,0)=x0;
MV(ebp-0x970u,0)=x0;
MV(ebp-0x960u,0)=x0;
MV(ebp-0x950u,0)=x0;
CP(0x77c730)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x9a0u);
eax=(ebp-0xc4u);
M32(ebp-0xc4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77c74c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77c76c;}
L77c757:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x9a0u);
g_x1=x1;CP(0x77c766)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xc4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77c76c:;
edx=(ebp-0xc4u);
ecx=(ebp-0x9a0u);
CP(0x77c77d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xc4u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77c791)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xc4u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L77c7c6;}
L77c7a3:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xc4u,0)=edx;
CP(0x77c7b8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xc4u,0)=ecx;
L77c7c6:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77c7d2:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77c7de:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77c994;}
L77c801:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77c812:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77c84b;}
L77c83f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77c852;
L77c84b:;
M32(ebp-0x30u,0)=0xffffffffu;
L77c852:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77c869;}
L77c85d:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77c86c;
L77c869:;
eax=eax|0xffffffffu;
L77c86c:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77c8c1;}
L77c875:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77c8a8;}
L77c87d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77c888)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77c93d;}
L77c89b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c93d;}
L77c8a3:;
goto L78c8ab;
L77c8a8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77c8b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77c8d6;
L77c8c1:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77c8d1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77c8d6:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77c8e5;}
L77c8dd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77c8e5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c90d;}
L77c8ec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77c90d;}
L77c8f0:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77c907)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77c90d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77c923;}
L77c914:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77c91e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77c937;
L77c923:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77c934)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77c937:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77c93d:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77c98e;}
L77c96d:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L77c980:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77c980;}
L77c98e:;
M32(esi,8)=ecx;
edx=(esi+24);
L77c994:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77c9a8;}
L77c998:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L77cab3;
L77c9a8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77c9c2;}
L77c9b5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77c9b5;}
L77c9c2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77c9e8;}
L77c9d4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L77c9e8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77ca02:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ca3d;}
L77ca21:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77ca3d;}
L77ca2c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77ca3b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77ca53;
L77ca3d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ca4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77ca53:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ca65;}
L77ca5d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77ca65:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77cab0;}
L77ca87:;
edx=0;
ecx=ebx;

L77ca90:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77ca90;}
L77caad:;
edi=M32(ebp-0x14u,0);
L77cab0:;
ecx=M32(ebp-0x10u,0);
L77cab3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77cc90;}
L77cace:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77cae4:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77cb37;}
L77caf5:;
eax=(ecx+1);
M32(ebp-0x3c4u,0)=0x3u;
x0=v_d(eax);
esi=(edi+edx);
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x3d0u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x3d0u,0)=v_lo64(x0);
esi=esi+M32(edx,0);
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77cb28)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77cb37:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77cae4;}
L77cb43:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77cb5b:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77cb8f;}
L77cb83:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77cb96;
L77cb8f:;
M32(ebp-0x10u,0)=0xffffffffu;
L77cb96:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77cbad;}
L77cba1:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77cbb0;
L77cbad:;
eax=eax|0xffffffffu;
L77cbb0:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77cbfb;}
L77cbb9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77cbe8;}
L77cbc1:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77cbcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77cc6a;}
L77cbda:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77cc6a;}
L77cbe3:;
goto L78c8b1;
L77cbe8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77cbf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77cc0a;
L77cbfb:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77cc05)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77cc0a:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77cc19;}
L77cc11:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77cc19:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77cc40;}
L77cc20:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77cc40;}
L77cc24:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77cc3a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77cc40:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77cc56;}
L77cc47:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77cc51)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77cc6a;
L77cc56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77cc67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77cc6a:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77cc90:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77cd0f;}
L77cca7:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77ccb4:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77cd01;}
L77ccba:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x3e0u,0)=eax;
M32(ebp-0x3dcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x3d8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x3d4u,0)=eax;
eax=(ebp-0x3e0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77ccf4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77cd01:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77ccb4;}
L77cd0c:;
edx=M32(ebp-0x14u,0);
L77cd0f:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77cd32;}
L77cd1a:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x77cd2f)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L77cd32:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x77cd40)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77d77e;
L77cd47:;
M32(ebp-0x8u,0)=0x3f0297eu;
eax=M32(ebp-0x8u,0);
eax=eax-0x60ba52u;
goto L78c93b;
L77cd5b:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77ce97;}
L77cd67:;
switch(eax){case 0:goto L77ce7e;case 1:goto L77cdd8;case 2:goto L77cd6e;case 3:goto L77ce97;case 4:goto L77ce5c;case 5:goto L77d63d;case 6:goto L77d5b3;case 7:goto L77d559;case 8:goto L77d64d;case 9:goto L77d626;case 10:goto L77de49;case 11:goto L77ddb1;case 12:goto L77dd44;case 13:goto L77de62;case 14:goto L77de40;case 15:goto L77defa;case 16:goto L77ded7;case 17:goto L77deca;case 18:goto L77deba;case 19:goto L77ded7;case 20:goto L77e8c1;case 21:goto L77e815;case 22:goto L77e7ab;case 23:goto L77e8d0;case 24:goto L77e89c;case 25:goto L77f0be;case 26:goto L77f034;case 27:goto L77efcc;case 28:goto L77f0d8;case 29:goto L77f09a;case 30:goto L77f915;case 31:goto L77f861;case 32:goto L77f7f4;case 33:goto L77f92e;case 34:goto L77f8f3;case 35:goto L77f9ca;case 36:goto L77f9a7;case 37:goto L77f99a;case 38:goto L77f98a;case 39:goto L77f9a7;case 40:goto L780385;case 41:goto L7802f3;case 42:goto L780289;case 43:goto L78039e;case 44:goto L780363;case 45:goto L780b42;case 46:goto L780ac4;case 47:goto L780a73;case 48:goto L780b52;case 49:goto L780b2b;case 50:goto L781379;case 51:goto L7812e1;case 52:goto L781274;case 53:goto L781392;case 54:goto L781370;case 55:goto L78142a;case 56:goto L781407;case 57:goto L7813fa;case 58:goto L7813ea;case 59:goto L781407;case 60:goto L781df4;case 61:goto L781d48;case 62:goto L781cde;case 63:goto L781e06;case 64:goto L781dcf;case 65:goto L7825f8;case 66:goto L78256e;case 67:goto L782506;case 68:goto L782612;case 69:goto L7825d5;case 70:goto L782e19;case 71:goto L782d81;case 72:goto L782d14;case 73:goto L782e32;case 74:goto L782e10;case 75:goto L782eca;case 76:goto L782ea7;case 77:goto L782e9a;case 78:goto L782e8a;case 79:goto L782ea7;case 80:goto L783888;case 81:goto L7837f6;case 82:goto L78378c;case 83:goto L7838a1;case 84:goto L783866;case 85:goto L784045;case 86:goto L783fb8;case 87:goto L783f67;case 88:goto L78405f;case 89:goto L784022;case 90:goto L78487c;case 91:goto L7847e1;case 92:goto L784774;case 93:goto L784895;case 94:goto L784873;case 95:goto L78492a;case 96:goto L784907;case 97:goto L7848fa;case 98:goto L7848ea;case 99:goto L784907;case 100:goto L7852fc;case 101:goto L785250;case 102:goto L7851e6;case 103:goto L78530e;case 104:goto L7852d7;case 105:goto L785b04;case 106:goto L785a74;case 107:goto L785a0c;case 108:goto L785b21;case 109:goto L785ade;case 110:goto L78637c;case 111:goto L7862e1;case 112:goto L786274;case 113:goto L786395;case 114:goto L786373;case 115:goto L78642a;case 116:goto L786407;case 117:goto L7863fa;case 118:goto L7863ea;case 119:goto L786407;case 120:goto L786de9;case 121:goto L786d54;case 122:goto L786cea;case 123:goto L786df8;case 124:goto L786dc4;case 125:goto L7875b9;case 126:goto L787523;case 127:goto L7874c9;case 128:goto L7875d3;case 129:goto L787592;case 130:goto L787dfc;case 131:goto L787d61;case 132:goto L787cf4;case 133:goto L787e15;case 134:goto L787df3;case 135:goto L787eaa;case 136:goto L787e87;case 137:goto L787e7a;case 138:goto L787e6a;case 139:goto L787e87;case 140:goto L78887c;case 141:goto L7887d0;case 142:goto L788766;case 143:goto L78888e;case 144:goto L788857;case 145:goto L789084;case 146:goto L788ff4;case 147:goto L788f8c;case 148:goto L7890a1;case 149:goto L78905e;case 150:goto L7898fc;case 151:goto L789861;case 152:goto L7897f4;case 153:goto L789915;case 154:goto L7898f3;case 155:goto L7899aa;case 156:goto L789987;case 157:goto L78997a;case 158:goto L78996a;case 159:goto L789987;case 160:goto L78a379;case 161:goto L78a2e4;case 162:goto L78a27a;case 163:goto L78a392;case 164:goto L78a354;case 165:goto L78ab72;case 166:goto L78aac3;case 167:goto L78aa69;case 168:goto L78ab82;case 169:goto L78ab4b;case 170:goto L78b3af;case 171:goto L78b311;case 172:goto L78b2a4;case 173:goto L78b3cb;case 174:goto L78b3a3;case 175:goto L78b468;case 176:goto L78b445;case 177:goto L78b438;case 178:goto L78b424;case 179:goto L78b445;case 180:goto L78be20;case 181:goto L78bd9a;case 182:goto L78bd39;case 183:goto L78be32;case 184:goto L78bdfb;case 185:goto L78c618;case 186:goto L78c596;case 187:goto L78c545;case 188:goto L78c62b;case 189:goto L78c5fd;default:BADJMP(0x77cd67,eax);}
L77cd6e:;
x0=v_q(M64(edi,0));
M64(ebp-0x16cu,0)=v_lo64(x0);
ecx=M32(ebp-0x168u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x16cu,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77cecf;
L77cdd8:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x170u,0)=v_lo64(x0);
esi=M32(ebp-0x170u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x16cu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x168u,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77cecf;
L77ce5c:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77cecf;
L77ce7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L77cecf;
L77ce97:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L77cecf:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77cee1;}
L77ced5:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77d73f;}
L77cee1:;
ecx=esi;
CP(0x77cee8)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d527;}
L77cef5:;
x0=(V){0,0,0,0};
M32(ebp-0x9a8u,0)=eax;
edx=(ebp-0xa10u);
M64(ebp-0x9b0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xa10u,0)=x0;
MV(ebp-0xa00u,0)=x0;
MV(ebp-0x9f0u,0)=x0;
MV(ebp-0x9e0u,0)=x0;
MV(ebp-0x9d0u,0)=x0;
MV(ebp-0x9c0u,0)=x0;
CP(0x77cf3d)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xa10u);
eax=(ebp-0xc8u);
M32(ebp-0xc8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77cf59)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77cf79;}
L77cf64:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xa10u);
g_x1=x1;CP(0x77cf73)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xc8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77cf79:;
edx=(ebp-0xc8u);
ecx=(ebp-0xa10u);
CP(0x77cf8a)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xc8u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77cf9e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xc8u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L77cfd4;}
L77cfb0:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xc8u,0)=edx;
CP(0x77cfc6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xc8u,0)=edx;
L77cfd4:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77cfe0:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77cfec:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77d1a4;}
L77d00f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77d020:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d05b;}
L77d04f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77d062;
L77d05b:;
M32(ebp-0x30u,0)=0xffffffffu;
L77d062:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d079;}
L77d06d:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77d07c;
L77d079:;
eax=eax|0xffffffffu;
L77d07c:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77d0d1;}
L77d085:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77d0b8;}
L77d08d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d098)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d14d;}
L77d0ab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d14d;}
L77d0b3:;
goto L78c8ab;
L77d0b8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d0c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77d0e6;
L77d0d1:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77d0e1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77d0e6:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d0f5;}
L77d0ed:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77d0f5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d11d;}
L77d0fc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d11d;}
L77d100:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77d117)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77d11d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77d133;}
L77d124:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77d12e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77d147;
L77d133:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77d144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77d147:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77d14d:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77d19e;}
L77d17d:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L77d190:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77d190;}
L77d19e:;
M32(esi,8)=edx;
ecx=(esi+24);
L77d1a4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d1b8;}
L77d1a8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L77d2c2;
L77d1b8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77d1d2;}
L77d1c5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d1c5;}
L77d1d2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77d1f8;}
L77d1e4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L77d1f8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77d212:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d24d;}
L77d231:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77d24d;}
L77d23c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77d24b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77d263;
L77d24d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d25a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77d263:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d275;}
L77d26d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77d275:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77d2bf;}
L77d297:;
edx=0;
edi=ebx;

L77d2a0:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L77d2a0;}
L77d2bc:;
edi=M32(ebp-0x14u,0);
L77d2bf:;
ecx=M32(ebp-0x10u,0);
L77d2c2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77d49f;}
L77d2dd:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77d2f3:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d346;}
L77d304:;
eax=(ecx+1);
M32(ebp-0x3e4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x3f0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x3f0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77d336)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77d346:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77d2f3;}
L77d352:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77d36a:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d39e;}
L77d392:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77d3a5;
L77d39e:;
M32(ebp-0x10u,0)=0xffffffffu;
L77d3a5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d3bc;}
L77d3b0:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77d3bf;
L77d3bc:;
eax=eax|0xffffffffu;
L77d3bf:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77d40a;}
L77d3c8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77d3f7;}
L77d3d0:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d3db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d479;}
L77d3e9:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d479;}
L77d3f2:;
goto L78c8b1;
L77d3f7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d400)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77d419;
L77d40a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77d414)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77d419:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d428;}
L77d420:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77d428:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d44f;}
L77d42f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d44f;}
L77d433:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77d449)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77d44f:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77d465;}
L77d456:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77d460)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77d479;
L77d465:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77d476)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77d479:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77d49f:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77cd0f;}
L77d4ba:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77d4c7:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d514;}
L77d4cd:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x400u,0)=eax;
M32(ebp-0x3fcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x3f8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x3f4u,0)=eax;
eax=(ebp-0x400u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77d507)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77d514:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77d4c7;}
L77d51f:;
edx=M32(ebp-0x14u,0);
goto L77cd0f;
L77d527:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x408u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x410u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40cu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77d64d;}
L77d552:;
switch(eax){case 0:goto L77d63d;case 1:goto L77d5b3;case 2:goto L77d559;case 3:goto L77d64d;case 4:goto L77d626;case 5:goto L77de49;case 6:goto L77ddb1;case 7:goto L77dd44;case 8:goto L77de62;case 9:goto L77de40;case 10:goto L77defa;case 11:goto L77ded7;case 12:goto L77deca;case 13:goto L77deba;case 14:goto L77ded7;case 15:goto L77e8c1;case 16:goto L77e815;case 17:goto L77e7ab;case 18:goto L77e8d0;case 19:goto L77e89c;case 20:goto L77f0be;case 21:goto L77f034;case 22:goto L77efcc;case 23:goto L77f0d8;case 24:goto L77f09a;case 25:goto L77f915;case 26:goto L77f861;case 27:goto L77f7f4;case 28:goto L77f92e;case 29:goto L77f8f3;case 30:goto L77f9ca;case 31:goto L77f9a7;case 32:goto L77f99a;case 33:goto L77f98a;case 34:goto L77f9a7;case 35:goto L780385;case 36:goto L7802f3;case 37:goto L780289;case 38:goto L78039e;case 39:goto L780363;case 40:goto L780b42;case 41:goto L780ac4;case 42:goto L780a73;case 43:goto L780b52;case 44:goto L780b2b;case 45:goto L781379;case 46:goto L7812e1;case 47:goto L781274;case 48:goto L781392;case 49:goto L781370;case 50:goto L78142a;case 51:goto L781407;case 52:goto L7813fa;case 53:goto L7813ea;case 54:goto L781407;case 55:goto L781df4;case 56:goto L781d48;case 57:goto L781cde;case 58:goto L781e06;case 59:goto L781dcf;case 60:goto L7825f8;case 61:goto L78256e;case 62:goto L782506;case 63:goto L782612;case 64:goto L7825d5;case 65:goto L782e19;case 66:goto L782d81;case 67:goto L782d14;case 68:goto L782e32;case 69:goto L782e10;case 70:goto L782eca;case 71:goto L782ea7;case 72:goto L782e9a;case 73:goto L782e8a;case 74:goto L782ea7;case 75:goto L783888;case 76:goto L7837f6;case 77:goto L78378c;case 78:goto L7838a1;case 79:goto L783866;case 80:goto L784045;case 81:goto L783fb8;case 82:goto L783f67;case 83:goto L78405f;case 84:goto L784022;case 85:goto L78487c;case 86:goto L7847e1;case 87:goto L784774;case 88:goto L784895;case 89:goto L784873;case 90:goto L78492a;case 91:goto L784907;case 92:goto L7848fa;case 93:goto L7848ea;case 94:goto L784907;case 95:goto L7852fc;case 96:goto L785250;case 97:goto L7851e6;case 98:goto L78530e;case 99:goto L7852d7;case 100:goto L785b04;case 101:goto L785a74;case 102:goto L785a0c;case 103:goto L785b21;case 104:goto L785ade;case 105:goto L78637c;case 106:goto L7862e1;case 107:goto L786274;case 108:goto L786395;case 109:goto L786373;case 110:goto L78642a;case 111:goto L786407;case 112:goto L7863fa;case 113:goto L7863ea;case 114:goto L786407;case 115:goto L786de9;case 116:goto L786d54;case 117:goto L786cea;case 118:goto L786df8;case 119:goto L786dc4;case 120:goto L7875b9;case 121:goto L787523;case 122:goto L7874c9;case 123:goto L7875d3;case 124:goto L787592;case 125:goto L787dfc;case 126:goto L787d61;case 127:goto L787cf4;case 128:goto L787e15;case 129:goto L787df3;case 130:goto L787eaa;case 131:goto L787e87;case 132:goto L787e7a;case 133:goto L787e6a;case 134:goto L787e87;case 135:goto L78887c;case 136:goto L7887d0;case 137:goto L788766;case 138:goto L78888e;case 139:goto L788857;case 140:goto L789084;case 141:goto L788ff4;case 142:goto L788f8c;case 143:goto L7890a1;case 144:goto L78905e;case 145:goto L7898fc;case 146:goto L789861;case 147:goto L7897f4;case 148:goto L789915;case 149:goto L7898f3;case 150:goto L7899aa;case 151:goto L789987;case 152:goto L78997a;case 153:goto L78996a;case 154:goto L789987;case 155:goto L78a379;case 156:goto L78a2e4;case 157:goto L78a27a;case 158:goto L78a392;case 159:goto L78a354;case 160:goto L78ab72;case 161:goto L78aac3;case 162:goto L78aa69;case 163:goto L78ab82;case 164:goto L78ab4b;case 165:goto L78b3af;case 166:goto L78b311;case 167:goto L78b2a4;case 168:goto L78b3cb;case 169:goto L78b3a3;case 170:goto L78b468;case 171:goto L78b445;case 172:goto L78b438;case 173:goto L78b424;case 174:goto L78b445;case 175:goto L78be20;case 176:goto L78bd9a;case 177:goto L78bd39;case 178:goto L78be32;case 179:goto L78bdfb;case 180:goto L78c618;case 181:goto L78c596;case 182:goto L78c545;case 183:goto L78c62b;case 184:goto L78c5fd;default:BADJMP(0x77d552,eax);}
L77d559:;
x0=v_q(M64(ebp-0x410u,0));
M64(ebp-0xa8u,0)=v_lo64(x0);
ecx=M32(ebp-0xa4u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xa8u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L77d66e;
L77d5b3:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77d5cd;}
L77d5bd:;
edi=0;
M32(ebp-0xa4u,0)=edi;
M32(ebp-0xa4u,0)=edi;
goto L77d5e1;
L77d5cd:;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
L77d5e1:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L77d66c;
L77d626:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
goto L77d679;
L77d63d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L77d67b;
L77d64d:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L77d66c:;
edi=edi^eax;
L77d66e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L77d679:;
edi=edi&eax;
L77d67b:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(esi+24);
edi=edi+eax;
edi=edi+M32(eax,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d6fa;}
L77d689:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d6a9;}
L77d698:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77d698;}
L77d6a9:;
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
if(((i32)fr==0)){goto L77d6f1;}
L77d6d7:;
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
L77d6f1:;
M32(ebx,12)=0x0u;
goto L77d73c;
L77d6fa:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d723;}
L77d704:;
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
L77d723:;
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
L77d73c:;
edi=M32(ebp-0x14u,0);
L77d73f:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77d781;}
L77d762:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77d781;}
L77d768:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77d781;}
L77d770:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x77d77e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L77d77e:;
esp=esp+0x4u;
L77d781:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77d7e5;}
L77d7a5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77d7e5;}
L77d7ab:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77d7eb;}
L77d7b9:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x77d7c3)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L77d7eb;
L77d7c8:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x77d7e0)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L77d7eb;
L77d7e5:;
ebx=M32(ebp-0xacu,0);
L77d7eb:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L77d7f5:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f280;}
L77d7ff:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77d818;}
L77d80f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77d818)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77d818:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77d82e;}
L77d81e:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x77d82b)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L77d82e:;
eax=M32(ebx,12);
edi=0x4u;
M32(ebp-0x8u,0)=eax;
edx=edi;

L77d840:;
ecx=M8(edx+0x3771927u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77d840;}
L77d85c:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77d890;}
L77d873:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77d889;}
L77d880:;
{u32 a=M32(esi,20),b=0x71655f5fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77d8b3;}
L77d889:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77d873;}
L77d890:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77d8e0;}
L77d8aa:;
CP(0x77d8af)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77d900;
L77d8b3:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77dab6;}
L77d8d5:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L77dab6;
L77d8e0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x77d8f1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77d900:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77d90b:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x4u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
M32(esi,20)=0x71655f5fu;
M8(esi,24)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L77dab6;}
L77d98a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77dab6;}
L77d995:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L77d9a2:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77d9dc;}
L77d9c1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77d9dc;}
L77d9cc:;
edx=eax;
ecx=ebx;
CP(0x77d9d5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L77d9f1;
L77d9dc:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77d9e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L77d9f1:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77da00;}
L77d9f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77da00:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77da35;}
L77da29:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L77da35:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77da95;}
L77da40:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77da82;}
L77da4a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L77da60:;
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
if(!((i32)fr==0)){goto L77da60;}
L77da7c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L77da82:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77da40;}
L77da8c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L77da95:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x77daa5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L77dab6:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77dae7;}
L77dade:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77dae7)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77dae7:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77dafd;}
L77daed:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x77dafa)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L77dafd:;
ecx=ebx;
CP(0x77db04)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77db25;}
L77db1c:;
CP(0x77db21)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77db45;
L77db25:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x77db36)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77db45:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77db4d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L77dbd0:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e000;}
L77dbdc:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77def5;}
L77dbef:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77dc4a;}
L77dbf4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L77dd31;}
L77dbfd:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L77dc23:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77dc38;}
L77dc2f:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77defa;}
L77dc38:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77def5;}
L77dc43:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77dc23;
L77dc4a:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77dd31;}
L77dc64:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77dc81;}
L77dc6c:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L77defa;
L77dc81:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77def5;}
L77dc94:;
M64(ebp-0x1f4u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x1f0u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1f4u,0);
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

L77dd00:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77dd1f;}
L77dd0c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77defa;}
L77dd1f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77def5;}
L77dd2a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77dd00;
L77dd31:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77de62;}
L77dd3d:;
switch(eax){case 0:goto L77de49;case 1:goto L77ddb1;case 2:goto L77dd44;case 3:goto L77de62;case 4:goto L77de40;case 5:goto L77defa;case 6:goto L77ded7;case 7:goto L77deca;case 8:goto L77deba;case 9:goto L77ded7;case 10:goto L77e8c1;case 11:goto L77e815;case 12:goto L77e7ab;case 13:goto L77e8d0;case 14:goto L77e89c;case 15:goto L77f0be;case 16:goto L77f034;case 17:goto L77efcc;case 18:goto L77f0d8;case 19:goto L77f09a;case 20:goto L77f915;case 21:goto L77f861;case 22:goto L77f7f4;case 23:goto L77f92e;case 24:goto L77f8f3;case 25:goto L77f9ca;case 26:goto L77f9a7;case 27:goto L77f99a;case 28:goto L77f98a;case 29:goto L77f9a7;case 30:goto L780385;case 31:goto L7802f3;case 32:goto L780289;case 33:goto L78039e;case 34:goto L780363;case 35:goto L780b42;case 36:goto L780ac4;case 37:goto L780a73;case 38:goto L780b52;case 39:goto L780b2b;case 40:goto L781379;case 41:goto L7812e1;case 42:goto L781274;case 43:goto L781392;case 44:goto L781370;case 45:goto L78142a;case 46:goto L781407;case 47:goto L7813fa;case 48:goto L7813ea;case 49:goto L781407;case 50:goto L781df4;case 51:goto L781d48;case 52:goto L781cde;case 53:goto L781e06;case 54:goto L781dcf;case 55:goto L7825f8;case 56:goto L78256e;case 57:goto L782506;case 58:goto L782612;case 59:goto L7825d5;case 60:goto L782e19;case 61:goto L782d81;case 62:goto L782d14;case 63:goto L782e32;case 64:goto L782e10;case 65:goto L782eca;case 66:goto L782ea7;case 67:goto L782e9a;case 68:goto L782e8a;case 69:goto L782ea7;case 70:goto L783888;case 71:goto L7837f6;case 72:goto L78378c;case 73:goto L7838a1;case 74:goto L783866;case 75:goto L784045;case 76:goto L783fb8;case 77:goto L783f67;case 78:goto L78405f;case 79:goto L784022;case 80:goto L78487c;case 81:goto L7847e1;case 82:goto L784774;case 83:goto L784895;case 84:goto L784873;case 85:goto L78492a;case 86:goto L784907;case 87:goto L7848fa;case 88:goto L7848ea;case 89:goto L784907;case 90:goto L7852fc;case 91:goto L785250;case 92:goto L7851e6;case 93:goto L78530e;case 94:goto L7852d7;case 95:goto L785b04;case 96:goto L785a74;case 97:goto L785a0c;case 98:goto L785b21;case 99:goto L785ade;case 100:goto L78637c;case 101:goto L7862e1;case 102:goto L786274;case 103:goto L786395;case 104:goto L786373;case 105:goto L78642a;case 106:goto L786407;case 107:goto L7863fa;case 108:goto L7863ea;case 109:goto L786407;case 110:goto L786de9;case 111:goto L786d54;case 112:goto L786cea;case 113:goto L786df8;case 114:goto L786dc4;case 115:goto L7875b9;case 116:goto L787523;case 117:goto L7874c9;case 118:goto L7875d3;case 119:goto L787592;case 120:goto L787dfc;case 121:goto L787d61;case 122:goto L787cf4;case 123:goto L787e15;case 124:goto L787df3;case 125:goto L787eaa;case 126:goto L787e87;case 127:goto L787e7a;case 128:goto L787e6a;case 129:goto L787e87;case 130:goto L78887c;case 131:goto L7887d0;case 132:goto L788766;case 133:goto L78888e;case 134:goto L788857;case 135:goto L789084;case 136:goto L788ff4;case 137:goto L788f8c;case 138:goto L7890a1;case 139:goto L78905e;case 140:goto L7898fc;case 141:goto L789861;case 142:goto L7897f4;case 143:goto L789915;case 144:goto L7898f3;case 145:goto L7899aa;case 146:goto L789987;case 147:goto L78997a;case 148:goto L78996a;case 149:goto L789987;case 150:goto L78a379;case 151:goto L78a2e4;case 152:goto L78a27a;case 153:goto L78a392;case 154:goto L78a354;case 155:goto L78ab72;case 156:goto L78aac3;case 157:goto L78aa69;case 158:goto L78ab82;case 159:goto L78ab4b;case 160:goto L78b3af;case 161:goto L78b311;case 162:goto L78b2a4;case 163:goto L78b3cb;case 164:goto L78b3a3;case 165:goto L78b468;case 166:goto L78b445;case 167:goto L78b438;case 168:goto L78b424;case 169:goto L78b445;case 170:goto L78be20;case 171:goto L78bd9a;case 172:goto L78bd39;case 173:goto L78be32;case 174:goto L78bdfb;case 175:goto L78c618;case 176:goto L78c596;case 177:goto L78c545;case 178:goto L78c62b;case 179:goto L78c5fd;default:BADJMP(0x77dd3d,eax);}
L77dd44:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x214u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x210u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x214u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L77de9a;
L77ddb1:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x290u,0)=v_lo64(x0);
ecx=M32(ebp-0x290u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x28cu,0);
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
M32(ebp-0x290u,0)=esi;
eax=edx;
ebx=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(ebp-0x28cu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(edi+24);
M32(ebp-0x288u,0)=eax;
eax=eax*0x4f9ffb7u;
ebx=ebx^eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L77de9a;
L77de40:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L77de81;
L77de49:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77dea0;
L77de62:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L77de81:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L77de9a:;
edx=M32(ebp-0x14u,0);

L77dea0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77dee4;}
L77deae:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77ded7;}
L77deb3:;
switch(eax){case 0:goto L77defa;case 1:goto L77ded7;case 2:goto L77deca;case 3:goto L77deba;case 4:goto L77ded7;case 5:goto L77e8c1;case 6:goto L77e815;case 7:goto L77e7ab;case 8:goto L77e8d0;case 9:goto L77e89c;case 10:goto L77f0be;case 11:goto L77f034;case 12:goto L77efcc;case 13:goto L77f0d8;case 14:goto L77f09a;case 15:goto L77f915;case 16:goto L77f861;case 17:goto L77f7f4;case 18:goto L77f92e;case 19:goto L77f8f3;case 20:goto L77f9ca;case 21:goto L77f9a7;case 22:goto L77f99a;case 23:goto L77f98a;case 24:goto L77f9a7;case 25:goto L780385;case 26:goto L7802f3;case 27:goto L780289;case 28:goto L78039e;case 29:goto L780363;case 30:goto L780b42;case 31:goto L780ac4;case 32:goto L780a73;case 33:goto L780b52;case 34:goto L780b2b;case 35:goto L781379;case 36:goto L7812e1;case 37:goto L781274;case 38:goto L781392;case 39:goto L781370;case 40:goto L78142a;case 41:goto L781407;case 42:goto L7813fa;case 43:goto L7813ea;case 44:goto L781407;case 45:goto L781df4;case 46:goto L781d48;case 47:goto L781cde;case 48:goto L781e06;case 49:goto L781dcf;case 50:goto L7825f8;case 51:goto L78256e;case 52:goto L782506;case 53:goto L782612;case 54:goto L7825d5;case 55:goto L782e19;case 56:goto L782d81;case 57:goto L782d14;case 58:goto L782e32;case 59:goto L782e10;case 60:goto L782eca;case 61:goto L782ea7;case 62:goto L782e9a;case 63:goto L782e8a;case 64:goto L782ea7;case 65:goto L783888;case 66:goto L7837f6;case 67:goto L78378c;case 68:goto L7838a1;case 69:goto L783866;case 70:goto L784045;case 71:goto L783fb8;case 72:goto L783f67;case 73:goto L78405f;case 74:goto L784022;case 75:goto L78487c;case 76:goto L7847e1;case 77:goto L784774;case 78:goto L784895;case 79:goto L784873;case 80:goto L78492a;case 81:goto L784907;case 82:goto L7848fa;case 83:goto L7848ea;case 84:goto L784907;case 85:goto L7852fc;case 86:goto L785250;case 87:goto L7851e6;case 88:goto L78530e;case 89:goto L7852d7;case 90:goto L785b04;case 91:goto L785a74;case 92:goto L785a0c;case 93:goto L785b21;case 94:goto L785ade;case 95:goto L78637c;case 96:goto L7862e1;case 97:goto L786274;case 98:goto L786395;case 99:goto L786373;case 100:goto L78642a;case 101:goto L786407;case 102:goto L7863fa;case 103:goto L7863ea;case 104:goto L786407;case 105:goto L786de9;case 106:goto L786d54;case 107:goto L786cea;case 108:goto L786df8;case 109:goto L786dc4;case 110:goto L7875b9;case 111:goto L787523;case 112:goto L7874c9;case 113:goto L7875d3;case 114:goto L787592;case 115:goto L787dfc;case 116:goto L787d61;case 117:goto L787cf4;case 118:goto L787e15;case 119:goto L787df3;case 120:goto L787eaa;case 121:goto L787e87;case 122:goto L787e7a;case 123:goto L787e6a;case 124:goto L787e87;case 125:goto L78887c;case 126:goto L7887d0;case 127:goto L788766;case 128:goto L78888e;case 129:goto L788857;case 130:goto L789084;case 131:goto L788ff4;case 132:goto L788f8c;case 133:goto L7890a1;case 134:goto L78905e;case 135:goto L7898fc;case 136:goto L789861;case 137:goto L7897f4;case 138:goto L789915;case 139:goto L7898f3;case 140:goto L7899aa;case 141:goto L789987;case 142:goto L78997a;case 143:goto L78996a;case 144:goto L789987;case 145:goto L78a379;case 146:goto L78a2e4;case 147:goto L78a27a;case 148:goto L78a392;case 149:goto L78a354;case 150:goto L78ab72;case 151:goto L78aac3;case 152:goto L78aa69;case 153:goto L78ab82;case 154:goto L78ab4b;case 155:goto L78b3af;case 156:goto L78b311;case 157:goto L78b2a4;case 158:goto L78b3cb;case 159:goto L78b3a3;case 160:goto L78b468;case 161:goto L78b445;case 162:goto L78b438;case 163:goto L78b424;case 164:goto L78b445;case 165:goto L78be20;case 166:goto L78bd9a;case 167:goto L78bd39;case 168:goto L78be32;case 169:goto L78bdfb;case 170:goto L78c618;case 171:goto L78c596;case 172:goto L78c545;case 173:goto L78c62b;case 174:goto L78c5fd;default:BADJMP(0x77deb3,eax);}
L77deba:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77defa;}
L77dec8:;
goto L77dee4;
L77deca:;
CP(0x77decf)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L77dee0;
L77ded7:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L77dee0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77defa;}
L77dee4:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77def5;}
L77deee:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L77dea0;
L77def5:;
ebx=0x29b20e0u;
L77defa:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L77dfa9;}
L77df07:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L77dfa9;}
L77df18:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77dfa9;}
L77df27:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L77df70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77df81;}
L77df7c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77df94;}
L77df81:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77df8f;}
L77df88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77df70;
L77df8f:;
edi=0x29b20e0u;
L77df94:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e0d1;}
L77df9e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e09c;}
L77dfa6:;
esi=M32(ebp-0x28u,0);
L77dfa9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L77dfb3:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f20c;}
L77dfc3:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L77dfd1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e0e6;}
L77dfda:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77e10a;}
L77dfec:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L77e000:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77e026;}
L77e00d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77e01f;}
L77e012:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L77e02f;
L77e01f:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L77e02b;
L77e026:;
eax=M32(ebx,0);
eax=eax+0x10u;
L77e02b:;
ecx=M32(eax,0);
ecx=ecx+eax;
L77e02f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e08d;}
L77e033:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L77e060:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e071;}
L77e06c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e07f;}
L77e071:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e087;}
L77e078:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77e060;
L77e07f:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L77e092;
L77e087:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L77e08d:;
edi=0x29b20e0u;
L77e092:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L77e09c:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f253;}
L77e0a6:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x420u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x420u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L77e0c9:;
edx=M32(ebp-0x14u,0);
goto L77dbd0;
L77e0d1:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L77dfa9;
L77e0e6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e10a;}
L77e0eb:;
ecx=edi;
CP(0x77e0f2)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77e10a;}
L77e0f6:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L77e10a:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e798;}
L77e116:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77e798;}
L77e134:;
x0=(V){0,0,0,0};
M32(ebp-0xa18u,0)=0x0u;
edx=(ebp-0xa80u);
M64(ebp-0xa20u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xa80u,0)=x0;
MV(ebp-0xa70u,0)=x0;
MV(ebp-0xa60u,0)=x0;
MV(ebp-0xa50u,0)=x0;
MV(ebp-0xa40u,0)=x0;
MV(ebp-0xa30u,0)=x0;
CP(0x77e180)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xa80u);
eax=(ebp-0xccu);
M32(ebp-0xccu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77e19c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e1bc;}
L77e1a7:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xa80u);
g_x1=x1;CP(0x77e1b6)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xccu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77e1bc:;
edx=(ebp-0xccu);
ecx=(ebp-0xa80u);
CP(0x77e1cd)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xccu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77e1e1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xccu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L77e216;}
L77e1f3:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xccu,0)=edx;
CP(0x77e208)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xccu,0)=ecx;
L77e216:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77e222:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77e22e:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77e3e4;}
L77e251:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77e262:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e29b;}
L77e28f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77e2a2;
L77e29b:;
M32(ebp-0x30u,0)=0xffffffffu;
L77e2a2:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e2b9;}
L77e2ad:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77e2bc;
L77e2b9:;
eax=eax|0xffffffffu;
L77e2bc:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77e311;}
L77e2c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77e2f8;}
L77e2cd:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77e2d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e38d;}
L77e2eb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e38d;}
L77e2f3:;
goto L78c8ab;
L77e2f8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77e301)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77e326;
L77e311:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77e321)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77e326:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e335;}
L77e32d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77e335:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e35d;}
L77e33c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e35d;}
L77e340:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77e357)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77e35d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77e373;}
L77e364:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77e36e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77e387;
L77e373:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77e384)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77e387:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77e38d:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77e3de;}
L77e3bd:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L77e3d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77e3d0;}
L77e3de:;
M32(esi,8)=ecx;
edx=(esi+24);
L77e3e4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e3f8;}
L77e3e8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L77e503;
L77e3f8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77e412;}
L77e405:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e405;}
L77e412:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77e438;}
L77e424:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L77e438:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77e452:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e48d;}
L77e471:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77e48d;}
L77e47c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77e48b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77e4a3;
L77e48d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77e49a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77e4a3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e4b5;}
L77e4ad:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77e4b5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77e500;}
L77e4d7:;
edx=0;
ecx=ebx;

L77e4e0:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77e4e0;}
L77e4fd:;
edi=M32(ebp-0x14u,0);
L77e500:;
ecx=M32(ebp-0x10u,0);
L77e503:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77e6e1;}
L77e51e:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77e534:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e588;}
L77e545:;
eax=(ecx+1);
M32(ebp-0x424u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x430u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x430u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77e579)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77e588:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77e534;}
L77e594:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77e5ac:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e5e0;}
L77e5d4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77e5e7;
L77e5e0:;
M32(ebp-0x10u,0)=0xffffffffu;
L77e5e7:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77e5fe;}
L77e5f2:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77e601;
L77e5fe:;
eax=eax|0xffffffffu;
L77e601:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77e64c;}
L77e60a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77e639;}
L77e612:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77e61d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e6bb;}
L77e62b:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e6bb;}
L77e634:;
goto L78c8b1;
L77e639:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77e642)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77e65b;
L77e64c:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77e656)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77e65b:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77e66a;}
L77e662:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77e66a:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e691;}
L77e671:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77e691;}
L77e675:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77e68b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77e691:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77e6a7;}
L77e698:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77e6a2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77e6bb;
L77e6a7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77e6b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77e6bb:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77e6e1:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77e760;}
L77e6f8:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77e705:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e752;}
L77e70b:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x440u,0)=eax;
M32(ebp-0x43cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x438u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x434u,0)=eax;
eax=(ebp-0x440u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77e745)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77e752:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77e705;}
L77e75d:;
edx=M32(ebp-0x14u,0);
L77e760:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77e783;}
L77e76b:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x77e780)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L77e783:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x77e791)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77f209;
L77e798:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77e90a;}
L77e7a4:;
switch(eax){case 0:goto L77e8c1;case 1:goto L77e815;case 2:goto L77e7ab;case 3:goto L77e8d0;case 4:goto L77e89c;case 5:goto L77f0be;case 6:goto L77f034;case 7:goto L77efcc;case 8:goto L77f0d8;case 9:goto L77f09a;case 10:goto L77f915;case 11:goto L77f861;case 12:goto L77f7f4;case 13:goto L77f92e;case 14:goto L77f8f3;case 15:goto L77f9ca;case 16:goto L77f9a7;case 17:goto L77f99a;case 18:goto L77f98a;case 19:goto L77f9a7;case 20:goto L780385;case 21:goto L7802f3;case 22:goto L780289;case 23:goto L78039e;case 24:goto L780363;case 25:goto L780b42;case 26:goto L780ac4;case 27:goto L780a73;case 28:goto L780b52;case 29:goto L780b2b;case 30:goto L781379;case 31:goto L7812e1;case 32:goto L781274;case 33:goto L781392;case 34:goto L781370;case 35:goto L78142a;case 36:goto L781407;case 37:goto L7813fa;case 38:goto L7813ea;case 39:goto L781407;case 40:goto L781df4;case 41:goto L781d48;case 42:goto L781cde;case 43:goto L781e06;case 44:goto L781dcf;case 45:goto L7825f8;case 46:goto L78256e;case 47:goto L782506;case 48:goto L782612;case 49:goto L7825d5;case 50:goto L782e19;case 51:goto L782d81;case 52:goto L782d14;case 53:goto L782e32;case 54:goto L782e10;case 55:goto L782eca;case 56:goto L782ea7;case 57:goto L782e9a;case 58:goto L782e8a;case 59:goto L782ea7;case 60:goto L783888;case 61:goto L7837f6;case 62:goto L78378c;case 63:goto L7838a1;case 64:goto L783866;case 65:goto L784045;case 66:goto L783fb8;case 67:goto L783f67;case 68:goto L78405f;case 69:goto L784022;case 70:goto L78487c;case 71:goto L7847e1;case 72:goto L784774;case 73:goto L784895;case 74:goto L784873;case 75:goto L78492a;case 76:goto L784907;case 77:goto L7848fa;case 78:goto L7848ea;case 79:goto L784907;case 80:goto L7852fc;case 81:goto L785250;case 82:goto L7851e6;case 83:goto L78530e;case 84:goto L7852d7;case 85:goto L785b04;case 86:goto L785a74;case 87:goto L785a0c;case 88:goto L785b21;case 89:goto L785ade;case 90:goto L78637c;case 91:goto L7862e1;case 92:goto L786274;case 93:goto L786395;case 94:goto L786373;case 95:goto L78642a;case 96:goto L786407;case 97:goto L7863fa;case 98:goto L7863ea;case 99:goto L786407;case 100:goto L786de9;case 101:goto L786d54;case 102:goto L786cea;case 103:goto L786df8;case 104:goto L786dc4;case 105:goto L7875b9;case 106:goto L787523;case 107:goto L7874c9;case 108:goto L7875d3;case 109:goto L787592;case 110:goto L787dfc;case 111:goto L787d61;case 112:goto L787cf4;case 113:goto L787e15;case 114:goto L787df3;case 115:goto L787eaa;case 116:goto L787e87;case 117:goto L787e7a;case 118:goto L787e6a;case 119:goto L787e87;case 120:goto L78887c;case 121:goto L7887d0;case 122:goto L788766;case 123:goto L78888e;case 124:goto L788857;case 125:goto L789084;case 126:goto L788ff4;case 127:goto L788f8c;case 128:goto L7890a1;case 129:goto L78905e;case 130:goto L7898fc;case 131:goto L789861;case 132:goto L7897f4;case 133:goto L789915;case 134:goto L7898f3;case 135:goto L7899aa;case 136:goto L789987;case 137:goto L78997a;case 138:goto L78996a;case 139:goto L789987;case 140:goto L78a379;case 141:goto L78a2e4;case 142:goto L78a27a;case 143:goto L78a392;case 144:goto L78a354;case 145:goto L78ab72;case 146:goto L78aac3;case 147:goto L78aa69;case 148:goto L78ab82;case 149:goto L78ab4b;case 150:goto L78b3af;case 151:goto L78b311;case 152:goto L78b2a4;case 153:goto L78b3cb;case 154:goto L78b3a3;case 155:goto L78b468;case 156:goto L78b445;case 157:goto L78b438;case 158:goto L78b424;case 159:goto L78b445;case 160:goto L78be20;case 161:goto L78bd9a;case 162:goto L78bd39;case 163:goto L78be32;case 164:goto L78bdfb;case 165:goto L78c618;case 166:goto L78c596;case 167:goto L78c545;case 168:goto L78c62b;case 169:goto L78c5fd;default:BADJMP(0x77e7a4,eax);}
L77e7ab:;
x0=v_q(M64(edi,0));
M64(ebp-0x148u,0)=v_lo64(x0);
ecx=M32(ebp-0x144u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x148u,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77e942;
L77e815:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x14cu,0)=v_lo64(x0);
esi=M32(ebp-0x14cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x148u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x144u,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77e942;
L77e89c:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L77e942;
L77e8c1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L77e938;
L77e8d0:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L77e942;
L77e90a:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L77e938:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L77e942:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e954;}
L77e948:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f1ca;}
L77e954:;
ecx=esi;
CP(0x77e95b)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ef97;}
L77e968:;
x0=(V){0,0,0,0};
M32(ebp-0xa88u,0)=eax;
edx=(ebp-0xaf0u);
M64(ebp-0xa90u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xaf0u,0)=x0;
MV(ebp-0xae0u,0)=x0;
MV(ebp-0xad0u,0)=x0;
MV(ebp-0xac0u,0)=x0;
MV(ebp-0xab0u,0)=x0;
MV(ebp-0xaa0u,0)=x0;
CP(0x77e9b0)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xaf0u);
eax=(ebp-0x10cu);
M32(ebp-0x10cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77e9cc)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77e9ec;}
L77e9d7:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xaf0u);
g_x1=x1;CP(0x77e9e6)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77e9ec:;
edx=(ebp-0x10cu);
ecx=(ebp-0xaf0u);
CP(0x77e9fd)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10cu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77ea11)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x10cu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L77ea47;}
L77ea23:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x10cu,0)=edx;
CP(0x77ea39)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10cu,0)=edx;
L77ea47:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77ea53:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77ea5f:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77ec14;}
L77ea82:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77ea93:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77eace;}
L77eac2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77ead5;
L77eace:;
M32(ebp-0x30u,0)=0xffffffffu;
L77ead5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77eaec;}
L77eae0:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77eaef;
L77eaec:;
eax=eax|0xffffffffu;
L77eaef:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77eb44;}
L77eaf8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77eb2b;}
L77eb00:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77eb0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ebc0;}
L77eb1e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77ebc0;}
L77eb26:;
goto L78c8ab;
L77eb2b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77eb34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77eb59;
L77eb44:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77eb54)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77eb59:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77eb68;}
L77eb60:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77eb68:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77eb90;}
L77eb6f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77eb90;}
L77eb73:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77eb8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77eb90:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77eba6;}
L77eb97:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77eba1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77ebba;
L77eba6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77ebb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77ebba:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77ebc0:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77ec0e;}
L77ebf0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L77ec00:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77ec00;}
L77ec0e:;
M32(esi,8)=edx;
ecx=(esi+24);
L77ec14:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ec28;}
L77ec18:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L77ed31;
L77ec28:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77ec42;}
L77ec35:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ec35;}
L77ec42:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77ec68;}
L77ec54:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L77ec68:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77ec82:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ecbd;}
L77eca1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77ecbd;}
L77ecac:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77ecbb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77ecd3;
L77ecbd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ecca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77ecd3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ece5;}
L77ecdd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77ece5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77ed2e;}
L77ed07:;
edx=0;
edi=ebx;

L77ed10:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L77ed10;}
L77ed2b:;
edi=M32(ebp-0x14u,0);
L77ed2e:;
ecx=M32(ebp-0x10u,0);
L77ed31:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77ef0f;}
L77ed4c:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L77ed62:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77edb6;}
L77ed73:;
eax=(ecx+1);
M32(ebp-0x444u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x450u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x450u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x77eda7)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L77edb6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77ed62;}
L77edc2:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L77edda:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ee0e;}
L77ee02:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L77ee15;
L77ee0e:;
M32(ebp-0x10u,0)=0xffffffffu;
L77ee15:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ee2c;}
L77ee20:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77ee2f;
L77ee2c:;
eax=eax|0xffffffffu;
L77ee2f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77ee7a;}
L77ee38:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77ee67;}
L77ee40:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ee4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77eee9;}
L77ee59:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77eee9;}
L77ee62:;
goto L78c8b1;
L77ee67:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ee70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L77ee89;
L77ee7a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x77ee84)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L77ee89:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ee98;}
L77ee90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77ee98:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77eebf;}
L77ee9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77eebf;}
L77eea3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77eeb9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L77eebf:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77eed5;}
L77eec6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77eed0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77eee9;
L77eed5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77eee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77eee9:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L77ef0f:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77e760;}
L77ef2a:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L77ef37:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77ef84;}
L77ef3d:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x460u,0)=eax;
M32(ebp-0x45cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x458u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x454u,0)=eax;
eax=(ebp-0x460u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x77ef77)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L77ef84:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L77ef37;}
L77ef8f:;
edx=M32(ebp-0x14u,0);
goto L77e760;
L77ef97:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x468u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x470u,0)=ecx;
M32(ebp-0x46cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77f0d8;}
L77efc5:;
switch(eax){case 0:goto L77f0be;case 1:goto L77f034;case 2:goto L77efcc;case 3:goto L77f0d8;case 4:goto L77f09a;case 5:goto L77f915;case 6:goto L77f861;case 7:goto L77f7f4;case 8:goto L77f92e;case 9:goto L77f8f3;case 10:goto L77f9ca;case 11:goto L77f9a7;case 12:goto L77f99a;case 13:goto L77f98a;case 14:goto L77f9a7;case 15:goto L780385;case 16:goto L7802f3;case 17:goto L780289;case 18:goto L78039e;case 19:goto L780363;case 20:goto L780b42;case 21:goto L780ac4;case 22:goto L780a73;case 23:goto L780b52;case 24:goto L780b2b;case 25:goto L781379;case 26:goto L7812e1;case 27:goto L781274;case 28:goto L781392;case 29:goto L781370;case 30:goto L78142a;case 31:goto L781407;case 32:goto L7813fa;case 33:goto L7813ea;case 34:goto L781407;case 35:goto L781df4;case 36:goto L781d48;case 37:goto L781cde;case 38:goto L781e06;case 39:goto L781dcf;case 40:goto L7825f8;case 41:goto L78256e;case 42:goto L782506;case 43:goto L782612;case 44:goto L7825d5;case 45:goto L782e19;case 46:goto L782d81;case 47:goto L782d14;case 48:goto L782e32;case 49:goto L782e10;case 50:goto L782eca;case 51:goto L782ea7;case 52:goto L782e9a;case 53:goto L782e8a;case 54:goto L782ea7;case 55:goto L783888;case 56:goto L7837f6;case 57:goto L78378c;case 58:goto L7838a1;case 59:goto L783866;case 60:goto L784045;case 61:goto L783fb8;case 62:goto L783f67;case 63:goto L78405f;case 64:goto L784022;case 65:goto L78487c;case 66:goto L7847e1;case 67:goto L784774;case 68:goto L784895;case 69:goto L784873;case 70:goto L78492a;case 71:goto L784907;case 72:goto L7848fa;case 73:goto L7848ea;case 74:goto L784907;case 75:goto L7852fc;case 76:goto L785250;case 77:goto L7851e6;case 78:goto L78530e;case 79:goto L7852d7;case 80:goto L785b04;case 81:goto L785a74;case 82:goto L785a0c;case 83:goto L785b21;case 84:goto L785ade;case 85:goto L78637c;case 86:goto L7862e1;case 87:goto L786274;case 88:goto L786395;case 89:goto L786373;case 90:goto L78642a;case 91:goto L786407;case 92:goto L7863fa;case 93:goto L7863ea;case 94:goto L786407;case 95:goto L786de9;case 96:goto L786d54;case 97:goto L786cea;case 98:goto L786df8;case 99:goto L786dc4;case 100:goto L7875b9;case 101:goto L787523;case 102:goto L7874c9;case 103:goto L7875d3;case 104:goto L787592;case 105:goto L787dfc;case 106:goto L787d61;case 107:goto L787cf4;case 108:goto L787e15;case 109:goto L787df3;case 110:goto L787eaa;case 111:goto L787e87;case 112:goto L787e7a;case 113:goto L787e6a;case 114:goto L787e87;case 115:goto L78887c;case 116:goto L7887d0;case 117:goto L788766;case 118:goto L78888e;case 119:goto L788857;case 120:goto L789084;case 121:goto L788ff4;case 122:goto L788f8c;case 123:goto L7890a1;case 124:goto L78905e;case 125:goto L7898fc;case 126:goto L789861;case 127:goto L7897f4;case 128:goto L789915;case 129:goto L7898f3;case 130:goto L7899aa;case 131:goto L789987;case 132:goto L78997a;case 133:goto L78996a;case 134:goto L789987;case 135:goto L78a379;case 136:goto L78a2e4;case 137:goto L78a27a;case 138:goto L78a392;case 139:goto L78a354;case 140:goto L78ab72;case 141:goto L78aac3;case 142:goto L78aa69;case 143:goto L78ab82;case 144:goto L78ab4b;case 145:goto L78b3af;case 146:goto L78b311;case 147:goto L78b2a4;case 148:goto L78b3cb;case 149:goto L78b3a3;case 150:goto L78b468;case 151:goto L78b445;case 152:goto L78b438;case 153:goto L78b424;case 154:goto L78b445;case 155:goto L78be20;case 156:goto L78bd9a;case 157:goto L78bd39;case 158:goto L78be32;case 159:goto L78bdfb;case 160:goto L78c618;case 161:goto L78c596;case 162:goto L78c545;case 163:goto L78c62b;case 164:goto L78c5fd;default:BADJMP(0x77efc5,eax);}
L77efcc:;
x0=v_q(M64(ebp-0x470u,0));
M64(ebp-0x58u,0)=v_lo64(x0);
ecx=M32(ebp-0x54u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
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
goto L77f110;
L77f034:;
M32(ebp-0x54u,0)=0x0u;
eax=edi;
M32(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f053;}
L77f04c:;
M32(ebp-0x24u,0)=0x0u;
L77f053:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=edi;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
edi=eax*0x127409fu;
eax=M32(ebp-0x24u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x24u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L77f0f7;
L77f09a:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L77f110;
L77f0be:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L77f110;
L77f0d8:;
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
L77f0f7:;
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
L77f110:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f185;}
L77f114:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f134;}
L77f123:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f123;}
L77f134:;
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
if(((i32)fr==0)){goto L77f17c;}
L77f162:;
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
L77f17c:;
M32(ebx,12)=0x0u;
goto L77f1c7;
L77f185:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f1ae;}
L77f18f:;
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
L77f1ae:;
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
L77f1c7:;
edi=M32(ebp-0x14u,0);
L77f1ca:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77f20c;}
L77f1ed:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f20c;}
L77f1f3:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f20c;}
L77f1fb:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x77f209)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L77f209:;
esp=esp+0x4u;
L77f20c:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77f270;}
L77f230:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f270;}
L77f236:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f276;}
L77f244:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x77f24e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L77f276;
L77f253:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x77f26b)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L77f276;
L77f270:;
ebx=M32(ebp-0xacu,0);
L77f276:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L77f280:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780cfe;}
L77f28a:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77f2a3;}
L77f29a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77f2a3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77f2a3:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f2b9;}
L77f2a9:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x77f2b6)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L77f2b9:;
eax=M32(ebx,12);
edi=0xau;
M32(ebp-0x8u,0)=eax;
edx=edi;

L77f2d0:;
ecx=M8(edx+0x377192fu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77f2d0;}
L77f2ec:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f336;}
L77f303:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f32f;}
L77f310:;
eax=0x6f745f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f32f;}
L77f31a:;
eax=0x69727473u;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f32f;}
L77f324:;
eax=0x676eu;
{u16 a=(u16)eax,b=M16(esi,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f359;}
L77f32f:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77f303;}
L77f336:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4fu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77f386;}
L77f350:;
CP(0x77f355)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77f3a6;
L77f359:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77f566;}
L77f37b:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L77f566;
L77f386:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x47u;
edx=(eax+312);
CP(0x77f397)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77f3a6:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77f3b1:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0xau;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x3771930u,0));
M64(esi,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3771938u,0));
M16(esi,28)=(u16)eax;
eax=(ebx+20);
M8(esi,30)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L77f566;}
L77f440:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77f566;}
L77f44b:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L77f458:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77f492;}
L77f477:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77f492;}
L77f482:;
edx=eax;
ecx=ebx;
CP(0x77f48b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L77f4a7;
L77f492:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77f49f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L77f4a7:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77f4b6;}
L77f4ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77f4b6:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77f4eb;}
L77f4df:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L77f4eb:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77f545;}
L77f4f6:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f532;}
L77f500:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L77f510:;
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
if(!((i32)fr==0)){goto L77f510;}
L77f52c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L77f532:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L77f4f6;}
L77f53c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L77f545:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x77f555)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L77f566:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,12);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77f597;}
L77f58e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x77f597)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L77f597:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77f5ad;}
L77f59d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x77f5aa)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L77f5ad:;
ecx=ebx;
CP(0x77f5b4)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77f5d5;}
L77f5cc:;
CP(0x77f5d1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L77f5f5;
L77f5d5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x77f5e6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77f5f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L77f5fd:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L77f680:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fad0;}
L77f68c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77f9c5;}
L77f69f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77f6fa;}
L77f6a4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L77f7e1;}
L77f6ad:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L77f6d3:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f6e8;}
L77f6df:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f9ca;}
L77f6e8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f9c5;}
L77f6f3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77f6d3;
L77f6fa:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L77f7e1;}
L77f714:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77f731;}
L77f71c:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L77f9ca;
L77f731:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77f9c5;}
L77f744:;
M64(ebp-0x1acu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x1a8u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1acu,0);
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

L77f7b0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f7cf;}
L77f7bc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77f9ca;}
L77f7cf:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f9c5;}
L77f7da:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L77f7b0;
L77f7e1:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77f92e;}
L77f7ed:;
switch(eax){case 0:goto L77f915;case 1:goto L77f861;case 2:goto L77f7f4;case 3:goto L77f92e;case 4:goto L77f8f3;case 5:goto L77f9ca;case 6:goto L77f9a7;case 7:goto L77f99a;case 8:goto L77f98a;case 9:goto L77f9a7;case 10:goto L780385;case 11:goto L7802f3;case 12:goto L780289;case 13:goto L78039e;case 14:goto L780363;case 15:goto L780b42;case 16:goto L780ac4;case 17:goto L780a73;case 18:goto L780b52;case 19:goto L780b2b;case 20:goto L781379;case 21:goto L7812e1;case 22:goto L781274;case 23:goto L781392;case 24:goto L781370;case 25:goto L78142a;case 26:goto L781407;case 27:goto L7813fa;case 28:goto L7813ea;case 29:goto L781407;case 30:goto L781df4;case 31:goto L781d48;case 32:goto L781cde;case 33:goto L781e06;case 34:goto L781dcf;case 35:goto L7825f8;case 36:goto L78256e;case 37:goto L782506;case 38:goto L782612;case 39:goto L7825d5;case 40:goto L782e19;case 41:goto L782d81;case 42:goto L782d14;case 43:goto L782e32;case 44:goto L782e10;case 45:goto L782eca;case 46:goto L782ea7;case 47:goto L782e9a;case 48:goto L782e8a;case 49:goto L782ea7;case 50:goto L783888;case 51:goto L7837f6;case 52:goto L78378c;case 53:goto L7838a1;case 54:goto L783866;case 55:goto L784045;case 56:goto L783fb8;case 57:goto L783f67;case 58:goto L78405f;case 59:goto L784022;case 60:goto L78487c;case 61:goto L7847e1;case 62:goto L784774;case 63:goto L784895;case 64:goto L784873;case 65:goto L78492a;case 66:goto L784907;case 67:goto L7848fa;case 68:goto L7848ea;case 69:goto L784907;case 70:goto L7852fc;case 71:goto L785250;case 72:goto L7851e6;case 73:goto L78530e;case 74:goto L7852d7;case 75:goto L785b04;case 76:goto L785a74;case 77:goto L785a0c;case 78:goto L785b21;case 79:goto L785ade;case 80:goto L78637c;case 81:goto L7862e1;case 82:goto L786274;case 83:goto L786395;case 84:goto L786373;case 85:goto L78642a;case 86:goto L786407;case 87:goto L7863fa;case 88:goto L7863ea;case 89:goto L786407;case 90:goto L786de9;case 91:goto L786d54;case 92:goto L786cea;case 93:goto L786df8;case 94:goto L786dc4;case 95:goto L7875b9;case 96:goto L787523;case 97:goto L7874c9;case 98:goto L7875d3;case 99:goto L787592;case 100:goto L787dfc;case 101:goto L787d61;case 102:goto L787cf4;case 103:goto L787e15;case 104:goto L787df3;case 105:goto L787eaa;case 106:goto L787e87;case 107:goto L787e7a;case 108:goto L787e6a;case 109:goto L787e87;case 110:goto L78887c;case 111:goto L7887d0;case 112:goto L788766;case 113:goto L78888e;case 114:goto L788857;case 115:goto L789084;case 116:goto L788ff4;case 117:goto L788f8c;case 118:goto L7890a1;case 119:goto L78905e;case 120:goto L7898fc;case 121:goto L789861;case 122:goto L7897f4;case 123:goto L789915;case 124:goto L7898f3;case 125:goto L7899aa;case 126:goto L789987;case 127:goto L78997a;case 128:goto L78996a;case 129:goto L789987;case 130:goto L78a379;case 131:goto L78a2e4;case 132:goto L78a27a;case 133:goto L78a392;case 134:goto L78a354;case 135:goto L78ab72;case 136:goto L78aac3;case 137:goto L78aa69;case 138:goto L78ab82;case 139:goto L78ab4b;case 140:goto L78b3af;case 141:goto L78b311;case 142:goto L78b2a4;case 143:goto L78b3cb;case 144:goto L78b3a3;case 145:goto L78b468;case 146:goto L78b445;case 147:goto L78b438;case 148:goto L78b424;case 149:goto L78b445;case 150:goto L78be20;case 151:goto L78bd9a;case 152:goto L78bd39;case 153:goto L78be32;case 154:goto L78bdfb;case 155:goto L78c618;case 156:goto L78c596;case 157:goto L78c545;case 158:goto L78c62b;case 159:goto L78c5fd;default:BADJMP(0x77f7ed,eax);}
L77f7f4:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1fcu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1f8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1fcu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
goto L77f966;
L77f861:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x29cu,0)=v_lo64(x0);
ecx=M32(ebp-0x29cu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x298u,0);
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
M32(ebp-0x29cu,0)=esi;
eax=edx;
ebx=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(ebp-0x298u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(edi+24);
M32(ebp-0x294u,0)=eax;
eax=eax*0x4f9ffb7u;
ebx=ebx^eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L77f966;
L77f8f3:;
edx=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L77f966;
L77f915:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L77f970;
L77f92e:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L77f966:;
edx=M32(ebp-0x14u,0);

L77f970:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77f9b4;}
L77f97e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77f9a7;}
L77f983:;
switch(eax){case 0:goto L77f9ca;case 1:goto L77f9a7;case 2:goto L77f99a;case 3:goto L77f98a;case 4:goto L77f9a7;case 5:goto L780385;case 6:goto L7802f3;case 7:goto L780289;case 8:goto L78039e;case 9:goto L780363;case 10:goto L780b42;case 11:goto L780ac4;case 12:goto L780a73;case 13:goto L780b52;case 14:goto L780b2b;case 15:goto L781379;case 16:goto L7812e1;case 17:goto L781274;case 18:goto L781392;case 19:goto L781370;case 20:goto L78142a;case 21:goto L781407;case 22:goto L7813fa;case 23:goto L7813ea;case 24:goto L781407;case 25:goto L781df4;case 26:goto L781d48;case 27:goto L781cde;case 28:goto L781e06;case 29:goto L781dcf;case 30:goto L7825f8;case 31:goto L78256e;case 32:goto L782506;case 33:goto L782612;case 34:goto L7825d5;case 35:goto L782e19;case 36:goto L782d81;case 37:goto L782d14;case 38:goto L782e32;case 39:goto L782e10;case 40:goto L782eca;case 41:goto L782ea7;case 42:goto L782e9a;case 43:goto L782e8a;case 44:goto L782ea7;case 45:goto L783888;case 46:goto L7837f6;case 47:goto L78378c;case 48:goto L7838a1;case 49:goto L783866;case 50:goto L784045;case 51:goto L783fb8;case 52:goto L783f67;case 53:goto L78405f;case 54:goto L784022;case 55:goto L78487c;case 56:goto L7847e1;case 57:goto L784774;case 58:goto L784895;case 59:goto L784873;case 60:goto L78492a;case 61:goto L784907;case 62:goto L7848fa;case 63:goto L7848ea;case 64:goto L784907;case 65:goto L7852fc;case 66:goto L785250;case 67:goto L7851e6;case 68:goto L78530e;case 69:goto L7852d7;case 70:goto L785b04;case 71:goto L785a74;case 72:goto L785a0c;case 73:goto L785b21;case 74:goto L785ade;case 75:goto L78637c;case 76:goto L7862e1;case 77:goto L786274;case 78:goto L786395;case 79:goto L786373;case 80:goto L78642a;case 81:goto L786407;case 82:goto L7863fa;case 83:goto L7863ea;case 84:goto L786407;case 85:goto L786de9;case 86:goto L786d54;case 87:goto L786cea;case 88:goto L786df8;case 89:goto L786dc4;case 90:goto L7875b9;case 91:goto L787523;case 92:goto L7874c9;case 93:goto L7875d3;case 94:goto L787592;case 95:goto L787dfc;case 96:goto L787d61;case 97:goto L787cf4;case 98:goto L787e15;case 99:goto L787df3;case 100:goto L787eaa;case 101:goto L787e87;case 102:goto L787e7a;case 103:goto L787e6a;case 104:goto L787e87;case 105:goto L78887c;case 106:goto L7887d0;case 107:goto L788766;case 108:goto L78888e;case 109:goto L788857;case 110:goto L789084;case 111:goto L788ff4;case 112:goto L788f8c;case 113:goto L7890a1;case 114:goto L78905e;case 115:goto L7898fc;case 116:goto L789861;case 117:goto L7897f4;case 118:goto L789915;case 119:goto L7898f3;case 120:goto L7899aa;case 121:goto L789987;case 122:goto L78997a;case 123:goto L78996a;case 124:goto L789987;case 125:goto L78a379;case 126:goto L78a2e4;case 127:goto L78a27a;case 128:goto L78a392;case 129:goto L78a354;case 130:goto L78ab72;case 131:goto L78aac3;case 132:goto L78aa69;case 133:goto L78ab82;case 134:goto L78ab4b;case 135:goto L78b3af;case 136:goto L78b311;case 137:goto L78b2a4;case 138:goto L78b3cb;case 139:goto L78b3a3;case 140:goto L78b468;case 141:goto L78b445;case 142:goto L78b438;case 143:goto L78b424;case 144:goto L78b445;case 145:goto L78be20;case 146:goto L78bd9a;case 147:goto L78bd39;case 148:goto L78be32;case 149:goto L78bdfb;case 150:goto L78c618;case 151:goto L78c596;case 152:goto L78c545;case 153:goto L78c62b;case 154:goto L78c5fd;default:BADJMP(0x77f983,eax);}
L77f98a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77f9ca;}
L77f998:;
goto L77f9b4;
L77f99a:;
CP(0x77f99f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L77f9b0;
L77f9a7:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L77f9b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77f9ca;}
L77f9b4:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77f9c5;}
L77f9be:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L77f970;
L77f9c5:;
ebx=0x29b20e0u;
L77f9ca:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L77fa79;}
L77f9d7:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L77fa79;}
L77f9e8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L77fa79;}
L77f9f7:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L77fa40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fa51;}
L77fa4c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77fa64;}
L77fa51:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fa5f;}
L77fa58:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77fa40;
L77fa5f:;
edi=0x29b20e0u;
L77fa64:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77fba1;}
L77fa6e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77fb6c;}
L77fa76:;
esi=M32(ebp-0x28u,0);
L77fa79:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L77fa83:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780c8a;}
L77fa93:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L77faa1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fbb6;}
L77faaa:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L77fbda;}
L77fabc:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L77fad0:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77faf6;}
L77fadd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77faef;}
L77fae2:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L77faff;
L77faef:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L77fafb;
L77faf6:;
eax=M32(ebx,0);
eax=eax+0x10u;
L77fafb:;
ecx=M32(eax,0);
ecx=ecx+eax;
L77faff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fb5d;}
L77fb03:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L77fb30:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fb41;}
L77fb3c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77fb4f;}
L77fb41:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fb57;}
L77fb48:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L77fb30;
L77fb4f:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L77fb62;
L77fb57:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L77fb5d:;
edi=0x29b20e0u;
L77fb62:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L77fb6c:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780cd1;}
L77fb76:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x480u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x480u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L77fb99:;
edx=M32(ebp-0x14u,0);
goto L77f680;
L77fba1:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L77fa79;
L77fbb6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fbda;}
L77fbbb:;
ecx=edi;
CP(0x77fbc2)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L77fbda;}
L77fbc6:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L77fbda:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780276;}
L77fbe6:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L780276;}
L77fc04:;
x0=(V){0,0,0,0};
M32(ebp-0xaf8u,0)=0x0u;
edx=(ebp-0xb60u);
M64(ebp-0xb00u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xb60u,0)=x0;
MV(ebp-0xb50u,0)=x0;
MV(ebp-0xb40u,0)=x0;
MV(ebp-0xb30u,0)=x0;
MV(ebp-0xb20u,0)=x0;
MV(ebp-0xb10u,0)=x0;
CP(0x77fc50)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xb60u);
eax=(ebp-0xd0u);
M32(ebp-0xd0u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x77fc6c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77fc8c;}
L77fc77:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xb60u);
g_x1=x1;CP(0x77fc86)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xd0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L77fc8c:;
edx=(ebp-0xd0u);
ecx=(ebp-0xb60u);
CP(0x77fc9d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xd0u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x77fcb1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xd0u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L77fce6;}
L77fcc3:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xd0u,0)=edx;
CP(0x77fcd8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xd0u,0)=ecx;
L77fce6:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77fcf2:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L77fcfe:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77feb4;}
L77fd21:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77fd32:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77fd6b;}
L77fd5f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L77fd72;
L77fd6b:;
M32(ebp-0x30u,0)=0xffffffffu;
L77fd72:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77fd89;}
L77fd7d:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L77fd8c;
L77fd89:;
eax=eax|0xffffffffu;
L77fd8c:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L77fde1;}
L77fd95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L77fdc8;}
L77fd9d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77fda8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77fe5d;}
L77fdbb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fe5d;}
L77fdc3:;
goto L78c8ab;
L77fdc8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77fdd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L77fdf6;
L77fde1:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x77fdf1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L77fdf6:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77fe05;}
L77fdfd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77fe05:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fe2d;}
L77fe0c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77fe2d;}
L77fe10:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x77fe27)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L77fe2d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77fe43;}
L77fe34:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x77fe3e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L77fe57;
L77fe43:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x77fe54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L77fe57:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L77fe5d:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L77feae;}
L77fe8d:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L77fea0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77fea0;}
L77feae:;
M32(esi,8)=ecx;
edx=(esi+24);
L77feb4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77fec8;}
L77feb8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L77ffd3;
L77fec8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77fee2;}
L77fed5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77fed5;}
L77fee2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L77ff08;}
L77fef4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L77ff08:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L77ff22:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77ff5d;}
L77ff41:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77ff5d;}
L77ff4c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x77ff5b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L77ff73;
L77ff5d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x77ff6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L77ff73:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77ff85;}
L77ff7d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L77ff85:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L77ffd0;}
L77ffa7:;
edx=0;
ecx=ebx;

L77ffb0:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L77ffb0;}
L77ffcd:;
edi=M32(ebp-0x14u,0);
L77ffd0:;
ecx=M32(ebp-0x10u,0);
L77ffd3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7801bf;}
L77ffee:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(esi+20);
M32(ebp-0xcu,0)=edx;
edi=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
goto L780009;
L780006:;
ebx=M32(ebp-0x10u,0);
L780009:;
eax=M32(ebx,0);
ecx=(edi+ebx);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78005c;}
L780015:;
eax=(edx+1);
M32(ebp-0x484u,0)=0x3u;
edx=M32(ebp-0x28u,0);
esi=(edi+ebx);
x0=v_d(eax);
eax=(ebp-0x490u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x490u,0)=v_lo64(x0);
esi=esi+M32(ebx,0);
ebx=M32(ebp-0xacu,0);
ecx=ebx;
SG(edi);CP(0x78004e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
goto L780062;
L78005c:;
ebx=M32(ebp-0xacu,0);
L780062:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L780006;}
L78006e:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L780086:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(ebx,20);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
M32(ebp-0x14u,0)=ecx;
edx=edx^eax;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7800be;}
L7800b2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7800c5;
L7800be:;
M32(ebp-0x10u,0)=0xffffffffu;
L7800c5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7800dc;}
L7800d0:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7800df;
L7800dc:;
eax=eax|0xffffffffu;
L7800df:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78012a;}
L7800e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L780117;}
L7800f0:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7800fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780199;}
L780109:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780199;}
L780112:;
goto L78c8b1;
L780117:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x780120)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L780139;
L78012a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x780134)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L780139:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780148;}
L780140:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L780148:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78016f;}
L78014f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78016f;}
L780153:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x780169)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L78016f:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L780185;}
L780176:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x780180)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L780199;
L780185:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x780196)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L780199:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7801bf:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78023e;}
L7801d6:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L7801e3:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780230;}
L7801e9:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x4a0u,0)=eax;
M32(ebp-0x49cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x498u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x494u,0)=eax;
eax=(ebp-0x4a0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x780223)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L780230:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7801e3;}
L78023b:;
edx=M32(ebp-0x14u,0);
L78023e:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780261;}
L780249:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x78025e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L780261:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x78026f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L780c87;
L780276:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78039e;}
L780282:;
switch(eax){case 0:goto L780385;case 1:goto L7802f3;case 2:goto L780289;case 3:goto L78039e;case 4:goto L780363;case 5:goto L780b42;case 6:goto L780ac4;case 7:goto L780a73;case 8:goto L780b52;case 9:goto L780b2b;case 10:goto L781379;case 11:goto L7812e1;case 12:goto L781274;case 13:goto L781392;case 14:goto L781370;case 15:goto L78142a;case 16:goto L781407;case 17:goto L7813fa;case 18:goto L7813ea;case 19:goto L781407;case 20:goto L781df4;case 21:goto L781d48;case 22:goto L781cde;case 23:goto L781e06;case 24:goto L781dcf;case 25:goto L7825f8;case 26:goto L78256e;case 27:goto L782506;case 28:goto L782612;case 29:goto L7825d5;case 30:goto L782e19;case 31:goto L782d81;case 32:goto L782d14;case 33:goto L782e32;case 34:goto L782e10;case 35:goto L782eca;case 36:goto L782ea7;case 37:goto L782e9a;case 38:goto L782e8a;case 39:goto L782ea7;case 40:goto L783888;case 41:goto L7837f6;case 42:goto L78378c;case 43:goto L7838a1;case 44:goto L783866;case 45:goto L784045;case 46:goto L783fb8;case 47:goto L783f67;case 48:goto L78405f;case 49:goto L784022;case 50:goto L78487c;case 51:goto L7847e1;case 52:goto L784774;case 53:goto L784895;case 54:goto L784873;case 55:goto L78492a;case 56:goto L784907;case 57:goto L7848fa;case 58:goto L7848ea;case 59:goto L784907;case 60:goto L7852fc;case 61:goto L785250;case 62:goto L7851e6;case 63:goto L78530e;case 64:goto L7852d7;case 65:goto L785b04;case 66:goto L785a74;case 67:goto L785a0c;case 68:goto L785b21;case 69:goto L785ade;case 70:goto L78637c;case 71:goto L7862e1;case 72:goto L786274;case 73:goto L786395;case 74:goto L786373;case 75:goto L78642a;case 76:goto L786407;case 77:goto L7863fa;case 78:goto L7863ea;case 79:goto L786407;case 80:goto L786de9;case 81:goto L786d54;case 82:goto L786cea;case 83:goto L786df8;case 84:goto L786dc4;case 85:goto L7875b9;case 86:goto L787523;case 87:goto L7874c9;case 88:goto L7875d3;case 89:goto L787592;case 90:goto L787dfc;case 91:goto L787d61;case 92:goto L787cf4;case 93:goto L787e15;case 94:goto L787df3;case 95:goto L787eaa;case 96:goto L787e87;case 97:goto L787e7a;case 98:goto L787e6a;case 99:goto L787e87;case 100:goto L78887c;case 101:goto L7887d0;case 102:goto L788766;case 103:goto L78888e;case 104:goto L788857;case 105:goto L789084;case 106:goto L788ff4;case 107:goto L788f8c;case 108:goto L7890a1;case 109:goto L78905e;case 110:goto L7898fc;case 111:goto L789861;case 112:goto L7897f4;case 113:goto L789915;case 114:goto L7898f3;case 115:goto L7899aa;case 116:goto L789987;case 117:goto L78997a;case 118:goto L78996a;case 119:goto L789987;case 120:goto L78a379;case 121:goto L78a2e4;case 122:goto L78a27a;case 123:goto L78a392;case 124:goto L78a354;case 125:goto L78ab72;case 126:goto L78aac3;case 127:goto L78aa69;case 128:goto L78ab82;case 129:goto L78ab4b;case 130:goto L78b3af;case 131:goto L78b311;case 132:goto L78b2a4;case 133:goto L78b3cb;case 134:goto L78b3a3;case 135:goto L78b468;case 136:goto L78b445;case 137:goto L78b438;case 138:goto L78b424;case 139:goto L78b445;case 140:goto L78be20;case 141:goto L78bd9a;case 142:goto L78bd39;case 143:goto L78be32;case 144:goto L78bdfb;case 145:goto L78c618;case 146:goto L78c596;case 147:goto L78c545;case 148:goto L78c62b;case 149:goto L78c5fd;default:BADJMP(0x780282,eax);}
L780289:;
x0=v_q(M64(edi,0));
M64(ebp-0x118u,0)=v_lo64(x0);
ecx=M32(ebp-0x114u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x118u,0);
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
ebx=eax*0x5bd1e995u;
L7802d7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L7803d6;
L7802f3:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x11cu,0)=v_lo64(x0);
esi=M32(ebp-0x11cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x118u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x114u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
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
esi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L7802d7;
L780363:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7803d6;
L780385:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L7803d6;
L78039e:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L7803d6:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7803e8;}
L7803dc:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780c48;}
L7803e8:;
ecx=esi;
CP(0x7803ef)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780a41;}
L7803fc:;
x0=(V){0,0,0,0};
M32(ebp-0xb68u,0)=eax;
edx=(ebp-0xbd0u);
M64(ebp-0xb70u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xbd0u,0)=x0;
MV(ebp-0xbc0u,0)=x0;
MV(ebp-0xbb0u,0)=x0;
MV(ebp-0xba0u,0)=x0;
MV(ebp-0xb90u,0)=x0;
MV(ebp-0xb80u,0)=x0;
CP(0x780444)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xbd0u);
eax=(ebp-0xd4u);
M32(ebp-0xd4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x780460)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780480;}
L78046b:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xbd0u);
g_x1=x1;CP(0x78047a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xd4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L780480:;
edx=(ebp-0xd4u);
ecx=(ebp-0xbd0u);
CP(0x780491)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xd4u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x7804a5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xd4u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7804db;}
L7804b7:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xd4u,0)=edx;
CP(0x7804cd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xd4u,0)=edx;
L7804db:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7804e7:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7804f3:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7806a5;}
L780516:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L780527:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L780562;}
L780556:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L780569;
L780562:;
M32(ebp-0x30u,0)=0xffffffffu;
L780569:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L780580;}
L780574:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L780583;
L780580:;
eax=eax|0xffffffffu;
L780583:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7805d8;}
L78058c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7805bf;}
L780594:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78059f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780654;}
L7805b2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780654;}
L7805ba:;
goto L78c8ab;
L7805bf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7805c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L7805ed;
L7805d8:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x7805e8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L7805ed:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7805fc;}
L7805f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7805fc:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780624;}
L780603:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780624;}
L780607:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78061e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L780624:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78063a;}
L78062b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x780635)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78064e;
L78063a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78064b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78064e:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L780654:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78069f;}
L780684:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L780691:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L780691;}
L78069f:;
M32(esi,8)=edx;
ecx=(esi+24);
L7806a5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7806b9;}
L7806a9:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L7807c7;
L7806b9:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7806dd;}
L7806c6:;

L7806d0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7806d0;}
L7806dd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L780703;}
L7806ef:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L780703:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78071d:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L780758;}
L78073c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L780758;}
L780747:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x780756)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78076e;
L780758:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x780765)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L78076e:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780780;}
L780778:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L780780:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7807c4;}
L7807a2:;
edx=0;
edi=ebx;
L7807a6:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7807a6;}
L7807c1:;
edi=M32(ebp-0x14u,0);
L7807c4:;
ecx=M32(ebp-0x10u,0);
L7807c7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7809b9;}
L7807e2:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(esi+20);
M32(ebp-0xcu,0)=edx;
edi=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
goto L780803;
L780803:;
eax=M32(ebx,0);
ecx=(edi+ebx);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780856;}
L78080f:;
eax=(edx+1);
M32(ebp-0x4a4u,0)=0x3u;
edx=M32(ebp-0x28u,0);
esi=(ebx+edi);
x0=v_d(eax);
eax=(ebp-0x4b0u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x4b0u,0)=v_lo64(x0);
esi=esi+M32(ebx,0);
ebx=M32(ebp-0xacu,0);
ecx=ebx;
SG(edi);CP(0x780848)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
goto L78085c;
L780856:;
ebx=M32(ebp-0xacu,0);
L78085c:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){SG(ebp);SG(edi);g_esp=esp;eax=f_780800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L780868:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L780880:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(ebx,20);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
M32(ebp-0x14u,0)=ecx;
edx=edx^eax;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7808b8;}
L7808ac:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7808bf;
L7808b8:;
M32(ebp-0x10u,0)=0xffffffffu;
L7808bf:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7808d6;}
L7808ca:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7808d9;
L7808d6:;
eax=eax|0xffffffffu;
L7808d9:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L780924;}
L7808e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L780911;}
L7808ea:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7808f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780993;}
L780903:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780993;}
L78090c:;
goto L78c8b1;
L780911:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78091a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L780933;
L780924:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x78092e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L780933:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780942;}
L78093a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L780942:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780969;}
L780949:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780969;}
L78094d:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x780963)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L780969:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78097f;}
L780970:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78097a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L780993;
L78097f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x780990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L780993:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7809b9:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78023e;}
L7809d4:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L7809e1:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780a2e;}
L7809e7:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x4c0u,0)=eax;
M32(ebp-0x4bcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x4b8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x4b4u,0)=eax;
eax=(ebp-0x4c0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x780a21)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L780a2e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7809e1;}
L780a39:;
edx=M32(ebp-0x14u,0);
goto L78023e;
L780a41:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x4c8u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x4d0u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4ccu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L780b52;}
L780a6c:;
switch(eax){case 0:goto L780b42;case 1:goto L780ac4;case 2:goto L780a73;case 3:goto L780b52;case 4:goto L780b2b;case 5:goto L781379;case 6:goto L7812e1;case 7:goto L781274;case 8:goto L781392;case 9:goto L781370;case 10:goto L78142a;case 11:goto L781407;case 12:goto L7813fa;case 13:goto L7813ea;case 14:goto L781407;case 15:goto L781df4;case 16:goto L781d48;case 17:goto L781cde;case 18:goto L781e06;case 19:goto L781dcf;case 20:goto L7825f8;case 21:goto L78256e;case 22:goto L782506;case 23:goto L782612;case 24:goto L7825d5;case 25:goto L782e19;case 26:goto L782d81;case 27:goto L782d14;case 28:goto L782e32;case 29:goto L782e10;case 30:goto L782eca;case 31:goto L782ea7;case 32:goto L782e9a;case 33:goto L782e8a;case 34:goto L782ea7;case 35:goto L783888;case 36:goto L7837f6;case 37:goto L78378c;case 38:goto L7838a1;case 39:goto L783866;case 40:goto L784045;case 41:goto L783fb8;case 42:goto L783f67;case 43:goto L78405f;case 44:goto L784022;case 45:goto L78487c;case 46:goto L7847e1;case 47:goto L784774;case 48:goto L784895;case 49:goto L784873;case 50:goto L78492a;case 51:goto L784907;case 52:goto L7848fa;case 53:goto L7848ea;case 54:goto L784907;case 55:goto L7852fc;case 56:goto L785250;case 57:goto L7851e6;case 58:goto L78530e;case 59:goto L7852d7;case 60:goto L785b04;case 61:goto L785a74;case 62:goto L785a0c;case 63:goto L785b21;case 64:goto L785ade;case 65:goto L78637c;case 66:goto L7862e1;case 67:goto L786274;case 68:goto L786395;case 69:goto L786373;case 70:goto L78642a;case 71:goto L786407;case 72:goto L7863fa;case 73:goto L7863ea;case 74:goto L786407;case 75:goto L786de9;case 76:goto L786d54;case 77:goto L786cea;case 78:goto L786df8;case 79:goto L786dc4;case 80:goto L7875b9;case 81:goto L787523;case 82:goto L7874c9;case 83:goto L7875d3;case 84:goto L787592;case 85:goto L787dfc;case 86:goto L787d61;case 87:goto L787cf4;case 88:goto L787e15;case 89:goto L787df3;case 90:goto L787eaa;case 91:goto L787e87;case 92:goto L787e7a;case 93:goto L787e6a;case 94:goto L787e87;case 95:goto L78887c;case 96:goto L7887d0;case 97:goto L788766;case 98:goto L78888e;case 99:goto L788857;case 100:goto L789084;case 101:goto L788ff4;case 102:goto L788f8c;case 103:goto L7890a1;case 104:goto L78905e;case 105:goto L7898fc;case 106:goto L789861;case 107:goto L7897f4;case 108:goto L789915;case 109:goto L7898f3;case 110:goto L7899aa;case 111:goto L789987;case 112:goto L78997a;case 113:goto L78996a;case 114:goto L789987;case 115:goto L78a379;case 116:goto L78a2e4;case 117:goto L78a27a;case 118:goto L78a392;case 119:goto L78a354;case 120:goto L78ab72;case 121:goto L78aac3;case 122:goto L78aa69;case 123:goto L78ab82;case 124:goto L78ab4b;case 125:goto L78b3af;case 126:goto L78b311;case 127:goto L78b2a4;case 128:goto L78b3cb;case 129:goto L78b3a3;case 130:goto L78b468;case 131:goto L78b445;case 132:goto L78b438;case 133:goto L78b424;case 134:goto L78b445;case 135:goto L78be20;case 136:goto L78bd9a;case 137:goto L78bd39;case 138:goto L78be32;case 139:goto L78bdfb;case 140:goto L78c618;case 141:goto L78c596;case 142:goto L78c545;case 143:goto L78c62b;case 144:goto L78c5fd;default:BADJMP(0x780a6c,eax);}
L780a73:;
x0=v_q(M64(ebp-0x4d0u,0));
M64(ebp-0x60u,0)=v_lo64(x0);
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L780b73;
L780ac4:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780ad8;}
L780ace:;
edi=0;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x5cu,0)=edi;
goto L780ae6;
L780ad8:;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
L780ae6:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L780b71;
L780b2b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
goto L780b7e;
L780b42:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L780b80;
L780b52:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L780b71:;
edi=edi^eax;
L780b73:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L780b7e:;
edi=edi&eax;
L780b80:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(esi+24);
edi=edi+eax;
edi=edi+M32(eax,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780c03;}
L780b92:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780bb2;}
L780ba1:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780ba1;}
L780bb2:;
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
if(((i32)fr==0)){goto L780bfa;}
L780be0:;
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
L780bfa:;
M32(ebx,12)=0x0u;
goto L780c45;
L780c03:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780c2c;}
L780c0d:;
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
L780c2c:;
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
L780c45:;
edi=M32(ebp-0x14u,0);
L780c48:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L780c8a;}
L780c6b:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L780c8a;}
L780c71:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L780c8a;}
L780c79:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x780c87)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L780c87:;
esp=esp+0x4u;
L780c8a:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L780cee;}
L780cae:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L780cee;}
L780cb4:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L780cf4;}
L780cc2:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x780ccc)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L780cf4;
L780cd1:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x780ce9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L780cf4;
L780cee:;
ebx=M32(ebp-0xacu,0);
L780cf4:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L780cfe:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7827be;}
L780d08:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L780d21;}
L780d18:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x780d21)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L780d21:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L780d37;}
L780d27:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x780d34)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L780d37:;
eax=M32(ebx,12);
edi=0xau;
M32(ebp-0x8u,0)=eax;
edx=edi;
L780d44:;
ecx=M8(edx+0x3771913u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L780d44;}
L780d60:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780daa;}
L780d77:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780da3;}
L780d84:;
eax=0x616e5f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780da3;}
L780d8e:;
eax=0x6163656du;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L780da3;}
L780d98:;
eax=0x6c6cu;
{u16 a=(u16)eax,b=M16(esi,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L780dcd;}
L780da3:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780d77;}
L780daa:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4fu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L780dfa;}
L780dc4:;
CP(0x780dc9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L780e1a;
L780dcd:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L780fe6;}
L780def:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L780fe6;
L780dfa:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x47u;
edx=(eax+312);
CP(0x780e0b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L780e1a:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L780e25:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0xau;
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=(esi+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
x0=v_q(M64(0x3771914u,0));
M64(esi,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x377191cu,0));
M16(esi,28)=(u16)eax;
eax=(ebx+20);
M8(esi,30)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L780fe6;}
L780eb4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L780fe6;}
L780ebf:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L780ecc:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L780f06;}
L780eeb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L780f06;}
L780ef6:;
edx=eax;
ecx=ebx;
CP(0x780eff)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L780f1b;
L780f06:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x780f13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L780f1b:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L780f2a;}
L780f22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L780f2a:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L780f5f;}
L780f53:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L780f5f:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L780fc5;}
L780f6a:;

L780f70:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L780fb2;}
L780f7a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L780f90:;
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
if(!((i32)fr==0)){goto L780f90;}
L780fac:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L780fb2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L780f70;}
L780fbc:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L780fc5:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x780fd5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L780fe6:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,16);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L781017;}
L78100e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x781017)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L781017:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78102d;}
L78101d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x78102a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L78102d:;
ecx=ebx;
CP(0x781034)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L781055;}
L78104c:;
CP(0x781051)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L781075;
L781055:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x781066)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L781075:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78107d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L781100:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781530;}
L78110c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L781425;}
L78111f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78117a;}
L781124:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L781261;}
L78112d:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L781153:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781168;}
L78115f:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78142a;}
L781168:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L781425;}
L781173:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L781153;
L78117a:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L781261;}
L781194:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7811b1;}
L78119c:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L78142a;
L7811b1:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781425;}
L7811c4:;
M64(ebp-0x19cu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x198u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x19cu,0);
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

L781230:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78124f;}
L78123c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78142a;}
L78124f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L781425;}
L78125a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L781230;
L781261:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L781392;}
L78126d:;
switch(eax){case 0:goto L781379;case 1:goto L7812e1;case 2:goto L781274;case 3:goto L781392;case 4:goto L781370;case 5:goto L78142a;case 6:goto L781407;case 7:goto L7813fa;case 8:goto L7813ea;case 9:goto L781407;case 10:goto L781df4;case 11:goto L781d48;case 12:goto L781cde;case 13:goto L781e06;case 14:goto L781dcf;case 15:goto L7825f8;case 16:goto L78256e;case 17:goto L782506;case 18:goto L782612;case 19:goto L7825d5;case 20:goto L782e19;case 21:goto L782d81;case 22:goto L782d14;case 23:goto L782e32;case 24:goto L782e10;case 25:goto L782eca;case 26:goto L782ea7;case 27:goto L782e9a;case 28:goto L782e8a;case 29:goto L782ea7;case 30:goto L783888;case 31:goto L7837f6;case 32:goto L78378c;case 33:goto L7838a1;case 34:goto L783866;case 35:goto L784045;case 36:goto L783fb8;case 37:goto L783f67;case 38:goto L78405f;case 39:goto L784022;case 40:goto L78487c;case 41:goto L7847e1;case 42:goto L784774;case 43:goto L784895;case 44:goto L784873;case 45:goto L78492a;case 46:goto L784907;case 47:goto L7848fa;case 48:goto L7848ea;case 49:goto L784907;case 50:goto L7852fc;case 51:goto L785250;case 52:goto L7851e6;case 53:goto L78530e;case 54:goto L7852d7;case 55:goto L785b04;case 56:goto L785a74;case 57:goto L785a0c;case 58:goto L785b21;case 59:goto L785ade;case 60:goto L78637c;case 61:goto L7862e1;case 62:goto L786274;case 63:goto L786395;case 64:goto L786373;case 65:goto L78642a;case 66:goto L786407;case 67:goto L7863fa;case 68:goto L7863ea;case 69:goto L786407;case 70:goto L786de9;case 71:goto L786d54;case 72:goto L786cea;case 73:goto L786df8;case 74:goto L786dc4;case 75:goto L7875b9;case 76:goto L787523;case 77:goto L7874c9;case 78:goto L7875d3;case 79:goto L787592;case 80:goto L787dfc;case 81:goto L787d61;case 82:goto L787cf4;case 83:goto L787e15;case 84:goto L787df3;case 85:goto L787eaa;case 86:goto L787e87;case 87:goto L787e7a;case 88:goto L787e6a;case 89:goto L787e87;case 90:goto L78887c;case 91:goto L7887d0;case 92:goto L788766;case 93:goto L78888e;case 94:goto L788857;case 95:goto L789084;case 96:goto L788ff4;case 97:goto L788f8c;case 98:goto L7890a1;case 99:goto L78905e;case 100:goto L7898fc;case 101:goto L789861;case 102:goto L7897f4;case 103:goto L789915;case 104:goto L7898f3;case 105:goto L7899aa;case 106:goto L789987;case 107:goto L78997a;case 108:goto L78996a;case 109:goto L789987;case 110:goto L78a379;case 111:goto L78a2e4;case 112:goto L78a27a;case 113:goto L78a392;case 114:goto L78a354;case 115:goto L78ab72;case 116:goto L78aac3;case 117:goto L78aa69;case 118:goto L78ab82;case 119:goto L78ab4b;case 120:goto L78b3af;case 121:goto L78b311;case 122:goto L78b2a4;case 123:goto L78b3cb;case 124:goto L78b3a3;case 125:goto L78b468;case 126:goto L78b445;case 127:goto L78b438;case 128:goto L78b424;case 129:goto L78b445;case 130:goto L78be20;case 131:goto L78bd9a;case 132:goto L78bd39;case 133:goto L78be32;case 134:goto L78bdfb;case 135:goto L78c618;case 136:goto L78c596;case 137:goto L78c545;case 138:goto L78c62b;case 139:goto L78c5fd;default:BADJMP(0x78126d,eax);}
L781274:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1a4u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1a0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1a4u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L7813ca;
L7812e1:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(ebp-0x2a8u,0)=v_lo64(x0);
eax=M32(ebp-0x2a8u,0);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebp-0x2a4u,0);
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
ebx=esi*0x466f45du;
M32(ebp-0x2a4u,0)=eax;
ecx=edx;
eax=eax*0x127409fu;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
M32(ebp-0x2a8u,0)=esi;
M32(ebp-0x2a0u,0)=ecx;
edx=(edi+24);
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L7813ca;
L781370:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L7813b1;
L781379:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7813d0;
L781392:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7813b1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L7813ca:;
edx=M32(ebp-0x14u,0);

L7813d0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781414;}
L7813de:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L781407;}
L7813e3:;
switch(eax){case 0:goto L78142a;case 1:goto L781407;case 2:goto L7813fa;case 3:goto L7813ea;case 4:goto L781407;case 5:goto L781df4;case 6:goto L781d48;case 7:goto L781cde;case 8:goto L781e06;case 9:goto L781dcf;case 10:goto L7825f8;case 11:goto L78256e;case 12:goto L782506;case 13:goto L782612;case 14:goto L7825d5;case 15:goto L782e19;case 16:goto L782d81;case 17:goto L782d14;case 18:goto L782e32;case 19:goto L782e10;case 20:goto L782eca;case 21:goto L782ea7;case 22:goto L782e9a;case 23:goto L782e8a;case 24:goto L782ea7;case 25:goto L783888;case 26:goto L7837f6;case 27:goto L78378c;case 28:goto L7838a1;case 29:goto L783866;case 30:goto L784045;case 31:goto L783fb8;case 32:goto L783f67;case 33:goto L78405f;case 34:goto L784022;case 35:goto L78487c;case 36:goto L7847e1;case 37:goto L784774;case 38:goto L784895;case 39:goto L784873;case 40:goto L78492a;case 41:goto L784907;case 42:goto L7848fa;case 43:goto L7848ea;case 44:goto L784907;case 45:goto L7852fc;case 46:goto L785250;case 47:goto L7851e6;case 48:goto L78530e;case 49:goto L7852d7;case 50:goto L785b04;case 51:goto L785a74;case 52:goto L785a0c;case 53:goto L785b21;case 54:goto L785ade;case 55:goto L78637c;case 56:goto L7862e1;case 57:goto L786274;case 58:goto L786395;case 59:goto L786373;case 60:goto L78642a;case 61:goto L786407;case 62:goto L7863fa;case 63:goto L7863ea;case 64:goto L786407;case 65:goto L786de9;case 66:goto L786d54;case 67:goto L786cea;case 68:goto L786df8;case 69:goto L786dc4;case 70:goto L7875b9;case 71:goto L787523;case 72:goto L7874c9;case 73:goto L7875d3;case 74:goto L787592;case 75:goto L787dfc;case 76:goto L787d61;case 77:goto L787cf4;case 78:goto L787e15;case 79:goto L787df3;case 80:goto L787eaa;case 81:goto L787e87;case 82:goto L787e7a;case 83:goto L787e6a;case 84:goto L787e87;case 85:goto L78887c;case 86:goto L7887d0;case 87:goto L788766;case 88:goto L78888e;case 89:goto L788857;case 90:goto L789084;case 91:goto L788ff4;case 92:goto L788f8c;case 93:goto L7890a1;case 94:goto L78905e;case 95:goto L7898fc;case 96:goto L789861;case 97:goto L7897f4;case 98:goto L789915;case 99:goto L7898f3;case 100:goto L7899aa;case 101:goto L789987;case 102:goto L78997a;case 103:goto L78996a;case 104:goto L789987;case 105:goto L78a379;case 106:goto L78a2e4;case 107:goto L78a27a;case 108:goto L78a392;case 109:goto L78a354;case 110:goto L78ab72;case 111:goto L78aac3;case 112:goto L78aa69;case 113:goto L78ab82;case 114:goto L78ab4b;case 115:goto L78b3af;case 116:goto L78b311;case 117:goto L78b2a4;case 118:goto L78b3cb;case 119:goto L78b3a3;case 120:goto L78b468;case 121:goto L78b445;case 122:goto L78b438;case 123:goto L78b424;case 124:goto L78b445;case 125:goto L78be20;case 126:goto L78bd9a;case 127:goto L78bd39;case 128:goto L78be32;case 129:goto L78bdfb;case 130:goto L78c618;case 131:goto L78c596;case 132:goto L78c545;case 133:goto L78c62b;case 134:goto L78c5fd;default:BADJMP(0x7813e3,eax);}
L7813ea:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78142a;}
L7813f8:;
goto L781414;
L7813fa:;
CP(0x7813ff)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L781410;
L781407:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L781410:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78142a;}
L781414:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L781425;}
L78141e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L7813d0;
L781425:;
ebx=0x29b20e0u;
L78142a:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L7814d9;}
L781437:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7814d9;}
L781448:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7814d9;}
L781457:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L7814a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7814b1;}
L7814ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7814c4;}
L7814b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7814bf;}
L7814b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7814a0;
L7814bf:;
edi=0x29b20e0u;
L7814c4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781601;}
L7814ce:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7815cc;}
L7814d6:;
esi=M32(ebp-0x28u,0);
L7814d9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L7814e3:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78274a;}
L7814f3:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L781501:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781616;}
L78150a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78163a;}
L78151c:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L781530:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L781556;}
L78153d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78154f;}
L781542:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L78155f;
L78154f:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L78155b;
L781556:;
eax=M32(ebx,0);
eax=eax+0x10u;
L78155b:;
ecx=M32(eax,0);
ecx=ecx+eax;
L78155f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7815bd;}
L781563:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L781590:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7815a1;}
L78159c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7815af;}
L7815a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7815b7;}
L7815a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L781590;
L7815af:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L7815c2;
L7815b7:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L7815bd:;
edi=0x29b20e0u;
L7815c2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L7815cc:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782791;}
L7815d6:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x4e0u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x4e0u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L7815f9:;
edx=M32(ebp-0x14u,0);
goto L781100;
L781601:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L7814d9;
L781616:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78163a;}
L78161b:;
ecx=edi;
CP(0x781622)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78163a;}
L781626:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L78163a:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781ccb;}
L781646:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L781ccb;}
L781664:;
x0=(V){0,0,0,0};
M32(ebp-0xbd8u,0)=0x0u;
edx=(ebp-0xc40u);
M64(ebp-0xbe0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xc40u,0)=x0;
MV(ebp-0xc30u,0)=x0;
MV(ebp-0xc20u,0)=x0;
MV(ebp-0xc10u,0)=x0;
MV(ebp-0xc00u,0)=x0;
MV(ebp-0xbf0u,0)=x0;
CP(0x7816b0)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xc40u);
eax=(ebp-0xd8u);
M32(ebp-0xd8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7816cc)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7816ec;}
L7816d7:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xc40u);
g_x1=x1;CP(0x7816e6)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xd8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7816ec:;
edx=(ebp-0xd8u);
ecx=(ebp-0xc40u);
CP(0x7816fd)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xd8u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x781711)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xd8u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L781746;}
L781723:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xd8u,0)=edx;
CP(0x781738)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xd8u,0)=ecx;
L781746:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L781752:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78175e:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L781914;}
L781781:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L781792:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7817cb;}
L7817bf:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L7817d2;
L7817cb:;
M32(ebp-0x30u,0)=0xffffffffu;
L7817d2:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7817e9;}
L7817dd:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7817ec;
L7817e9:;
eax=eax|0xffffffffu;
L7817ec:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L781841;}
L7817f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L781828;}
L7817fd:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x781808)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7818bd;}
L78181b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7818bd;}
L781823:;
goto L78c8ab;
L781828:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x781831)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L781856;
L781841:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x781851)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L781856:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L781865;}
L78185d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L781865:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78188d;}
L78186c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78188d;}
L781870:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x781887)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L78188d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7818a3;}
L781894:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78189e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7818b7;
L7818a3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7818b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7818b7:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L7818bd:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78190e;}
L7818ed:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L781900:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L781900;}
L78190e:;
M32(esi,8)=ecx;
edx=(esi+24);
L781914:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L781928;}
L781918:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L781a32;
L781928:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L781942;}
L781935:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L781935;}
L781942:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L781968;}
L781954:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L781968:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L781982:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7819bd;}
L7819a1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7819bd;}
L7819ac:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x7819bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7819d3;
L7819bd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7819ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L7819d3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7819e5;}
L7819dd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7819e5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L781a2f;}
L781a07:;
edx=0;
edi=(esi+24);
ecx=ebx;

L781a10:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L781a10;}
L781a2c:;
edi=M32(ebp-0x14u,0);
L781a2f:;
ecx=M32(ebp-0x10u,0);
L781a32:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L781c10;}
L781a4d:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L781a63:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781ab7;}
L781a74:;
eax=(ecx+1);
M32(ebp-0x4e4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x4f0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x4f0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x781aa8)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L781ab7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L781a63;}
L781ac3:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L781adb:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L781b0f;}
L781b03:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L781b16;
L781b0f:;
M32(ebp-0x10u,0)=0xffffffffu;
L781b16:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L781b2d;}
L781b21:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L781b30;
L781b2d:;
eax=eax|0xffffffffu;
L781b30:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L781b7b;}
L781b39:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L781b68;}
L781b41:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x781b4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L781bea;}
L781b5a:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781bea;}
L781b63:;
goto L78c8b1;
L781b68:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x781b71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L781b8a;
L781b7b:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x781b85)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L781b8a:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L781b99;}
L781b91:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L781b99:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L781bc0;}
L781ba0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L781bc0;}
L781ba4:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x781bba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L781bc0:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L781bd6;}
L781bc7:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x781bd1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L781bea;
L781bd6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x781be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L781bea:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L781c10:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L781c93;}
L781c2b:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L781c38:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781c85;}
L781c3e:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x500u,0)=eax;
M32(ebp-0x4fcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x4f8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x4f4u,0)=eax;
eax=(ebp-0x500u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x781c78)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L781c85:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L781c38;}
L781c90:;
edx=M32(ebp-0x14u,0);
L781c93:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L781cb6;}
L781c9e:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x781cb3)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L781cb6:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x781cc4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L782747;
L781ccb:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L781e40;}
L781cd7:;
switch(eax){case 0:goto L781df4;case 1:goto L781d48;case 2:goto L781cde;case 3:goto L781e06;case 4:goto L781dcf;case 5:goto L7825f8;case 6:goto L78256e;case 7:goto L782506;case 8:goto L782612;case 9:goto L7825d5;case 10:goto L782e19;case 11:goto L782d81;case 12:goto L782d14;case 13:goto L782e32;case 14:goto L782e10;case 15:goto L782eca;case 16:goto L782ea7;case 17:goto L782e9a;case 18:goto L782e8a;case 19:goto L782ea7;case 20:goto L783888;case 21:goto L7837f6;case 22:goto L78378c;case 23:goto L7838a1;case 24:goto L783866;case 25:goto L784045;case 26:goto L783fb8;case 27:goto L783f67;case 28:goto L78405f;case 29:goto L784022;case 30:goto L78487c;case 31:goto L7847e1;case 32:goto L784774;case 33:goto L784895;case 34:goto L784873;case 35:goto L78492a;case 36:goto L784907;case 37:goto L7848fa;case 38:goto L7848ea;case 39:goto L784907;case 40:goto L7852fc;case 41:goto L785250;case 42:goto L7851e6;case 43:goto L78530e;case 44:goto L7852d7;case 45:goto L785b04;case 46:goto L785a74;case 47:goto L785a0c;case 48:goto L785b21;case 49:goto L785ade;case 50:goto L78637c;case 51:goto L7862e1;case 52:goto L786274;case 53:goto L786395;case 54:goto L786373;case 55:goto L78642a;case 56:goto L786407;case 57:goto L7863fa;case 58:goto L7863ea;case 59:goto L786407;case 60:goto L786de9;case 61:goto L786d54;case 62:goto L786cea;case 63:goto L786df8;case 64:goto L786dc4;case 65:goto L7875b9;case 66:goto L787523;case 67:goto L7874c9;case 68:goto L7875d3;case 69:goto L787592;case 70:goto L787dfc;case 71:goto L787d61;case 72:goto L787cf4;case 73:goto L787e15;case 74:goto L787df3;case 75:goto L787eaa;case 76:goto L787e87;case 77:goto L787e7a;case 78:goto L787e6a;case 79:goto L787e87;case 80:goto L78887c;case 81:goto L7887d0;case 82:goto L788766;case 83:goto L78888e;case 84:goto L788857;case 85:goto L789084;case 86:goto L788ff4;case 87:goto L788f8c;case 88:goto L7890a1;case 89:goto L78905e;case 90:goto L7898fc;case 91:goto L789861;case 92:goto L7897f4;case 93:goto L789915;case 94:goto L7898f3;case 95:goto L7899aa;case 96:goto L789987;case 97:goto L78997a;case 98:goto L78996a;case 99:goto L789987;case 100:goto L78a379;case 101:goto L78a2e4;case 102:goto L78a27a;case 103:goto L78a392;case 104:goto L78a354;case 105:goto L78ab72;case 106:goto L78aac3;case 107:goto L78aa69;case 108:goto L78ab82;case 109:goto L78ab4b;case 110:goto L78b3af;case 111:goto L78b311;case 112:goto L78b2a4;case 113:goto L78b3cb;case 114:goto L78b3a3;case 115:goto L78b468;case 116:goto L78b445;case 117:goto L78b438;case 118:goto L78b424;case 119:goto L78b445;case 120:goto L78be20;case 121:goto L78bd9a;case 122:goto L78bd39;case 123:goto L78be32;case 124:goto L78bdfb;case 125:goto L78c618;case 126:goto L78c596;case 127:goto L78c545;case 128:goto L78c62b;case 129:goto L78c5fd;default:BADJMP(0x781cd7,eax);}
L781cde:;
x0=v_q(M64(edi,0));
M64(ebp-0x154u,0)=v_lo64(x0);
ecx=M32(ebp-0x150u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x154u,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L781e78;
L781d48:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x158u,0)=v_lo64(x0);
esi=M32(ebp-0x158u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x154u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x150u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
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
esi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L781e78;
L781dcf:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L781e78;
L781df4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L781e6e;
L781e06:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L781e78;
L781e40:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L781e6e:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L781e78:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781e8a;}
L781e7e:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782708;}
L781e8a:;
ecx=esi;
CP(0x781e91)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7824d4;}
L781e9e:;
x0=(V){0,0,0,0};
M32(ebp-0xc48u,0)=eax;
edx=(ebp-0xcb0u);
M64(ebp-0xc50u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xcb0u,0)=x0;
MV(ebp-0xca0u,0)=x0;
MV(ebp-0xc90u,0)=x0;
MV(ebp-0xc80u,0)=x0;
MV(ebp-0xc70u,0)=x0;
MV(ebp-0xc60u,0)=x0;
CP(0x781ee6)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xcb0u);
eax=(ebp-0xdcu);
M32(ebp-0xdcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x781f02)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L781f22;}
L781f0d:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xcb0u);
g_x1=x1;CP(0x781f1c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xdcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L781f22:;
edx=(ebp-0xdcu);
ecx=(ebp-0xcb0u);
CP(0x781f33)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xdcu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x781f47)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xdcu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L781f7d;}
L781f59:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xdcu,0)=edx;
CP(0x781f6f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xdcu,0)=edx;
L781f7d:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L781f89:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L781f95:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L782147;}
L781fb8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L781fc9:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L782004;}
L781ff8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L78200b;
L782004:;
M32(ebp-0x30u,0)=0xffffffffu;
L78200b:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L782022;}
L782016:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L782025;
L782022:;
eax=eax|0xffffffffu;
L782025:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78207a;}
L78202e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L782061;}
L782036:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x782041)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7820f6;}
L782054:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7820f6;}
L78205c:;
goto L78c8ab;
L782061:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78206a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L78208f;
L78207a:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x78208a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L78208f:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78209e;}
L782096:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78209e:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7820c6;}
L7820a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7820c6;}
L7820a9:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7820c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7820c6:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7820dc;}
L7820cd:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x7820d7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7820f0;
L7820dc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7820ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7820f0:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L7820f6:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L782141;}
L782126:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L782133:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L782133;}
L782141:;
M32(esi,8)=edx;
ecx=(esi+24);
L782147:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78215b;}
L78214b:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L782267;
L78215b:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78217d;}
L782168:;

L782170:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L782170;}
L78217d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7821a3;}
L78218f:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L7821a3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L7821bd:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7821f8;}
L7821dc:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7821f8;}
L7821e7:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x7821f6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78220e;
L7821f8:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x782205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L78220e:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L782220;}
L782218:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L782220:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L782264;}
L782242:;
edx=0;
edi=ebx;
L782246:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L782246;}
L782261:;
edi=M32(ebp-0x14u,0);
L782264:;
ecx=M32(ebp-0x10u,0);
L782267:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78244c;}
L782282:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;

L7822a0:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7822f3;}
L7822b1:;
eax=(ecx+1);
M32(ebp-0x504u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x510u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x510u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x7822e3)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L7822f3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7822a0;}
L7822ff:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L782317:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78234b;}
L78233f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L782352;
L78234b:;
M32(ebp-0x10u,0)=0xffffffffu;
L782352:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L782369;}
L78235d:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78236c;
L782369:;
eax=eax|0xffffffffu;
L78236c:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7823b7;}
L782375:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7823a4;}
L78237d:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x782388)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L782426;}
L782396:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782426;}
L78239f:;
goto L78c8b1;
L7823a4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7823ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L7823c6;
L7823b7:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x7823c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L7823c6:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7823d5;}
L7823cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7823d5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7823fc;}
L7823dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7823fc;}
L7823e0:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7823f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L7823fc:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L782412;}
L782403:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78240d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L782426;
L782412:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x782423)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L782426:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78244c:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L781c93;}
L782467:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L782474:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7824c1;}
L78247a:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x520u,0)=eax;
M32(ebp-0x51cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x518u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x514u,0)=eax;
eax=(ebp-0x520u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7824b4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7824c1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L782474;}
L7824cc:;
edx=M32(ebp-0x14u,0);
goto L781c93;
L7824d4:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x528u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x530u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x52cu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L782612;}
L7824ff:;
switch(eax){case 0:goto L7825f8;case 1:goto L78256e;case 2:goto L782506;case 3:goto L782612;case 4:goto L7825d5;case 5:goto L782e19;case 6:goto L782d81;case 7:goto L782d14;case 8:goto L782e32;case 9:goto L782e10;case 10:goto L782eca;case 11:goto L782ea7;case 12:goto L782e9a;case 13:goto L782e8a;case 14:goto L782ea7;case 15:goto L783888;case 16:goto L7837f6;case 17:goto L78378c;case 18:goto L7838a1;case 19:goto L783866;case 20:goto L784045;case 21:goto L783fb8;case 22:goto L783f67;case 23:goto L78405f;case 24:goto L784022;case 25:goto L78487c;case 26:goto L7847e1;case 27:goto L784774;case 28:goto L784895;case 29:goto L784873;case 30:goto L78492a;case 31:goto L784907;case 32:goto L7848fa;case 33:goto L7848ea;case 34:goto L784907;case 35:goto L7852fc;case 36:goto L785250;case 37:goto L7851e6;case 38:goto L78530e;case 39:goto L7852d7;case 40:goto L785b04;case 41:goto L785a74;case 42:goto L785a0c;case 43:goto L785b21;case 44:goto L785ade;case 45:goto L78637c;case 46:goto L7862e1;case 47:goto L786274;case 48:goto L786395;case 49:goto L786373;case 50:goto L78642a;case 51:goto L786407;case 52:goto L7863fa;case 53:goto L7863ea;case 54:goto L786407;case 55:goto L786de9;case 56:goto L786d54;case 57:goto L786cea;case 58:goto L786df8;case 59:goto L786dc4;case 60:goto L7875b9;case 61:goto L787523;case 62:goto L7874c9;case 63:goto L7875d3;case 64:goto L787592;case 65:goto L787dfc;case 66:goto L787d61;case 67:goto L787cf4;case 68:goto L787e15;case 69:goto L787df3;case 70:goto L787eaa;case 71:goto L787e87;case 72:goto L787e7a;case 73:goto L787e6a;case 74:goto L787e87;case 75:goto L78887c;case 76:goto L7887d0;case 77:goto L788766;case 78:goto L78888e;case 79:goto L788857;case 80:goto L789084;case 81:goto L788ff4;case 82:goto L788f8c;case 83:goto L7890a1;case 84:goto L78905e;case 85:goto L7898fc;case 86:goto L789861;case 87:goto L7897f4;case 88:goto L789915;case 89:goto L7898f3;case 90:goto L7899aa;case 91:goto L789987;case 92:goto L78997a;case 93:goto L78996a;case 94:goto L789987;case 95:goto L78a379;case 96:goto L78a2e4;case 97:goto L78a27a;case 98:goto L78a392;case 99:goto L78a354;case 100:goto L78ab72;case 101:goto L78aac3;case 102:goto L78aa69;case 103:goto L78ab82;case 104:goto L78ab4b;case 105:goto L78b3af;case 106:goto L78b311;case 107:goto L78b2a4;case 108:goto L78b3cb;case 109:goto L78b3a3;case 110:goto L78b468;case 111:goto L78b445;case 112:goto L78b438;case 113:goto L78b424;case 114:goto L78b445;case 115:goto L78be20;case 116:goto L78bd9a;case 117:goto L78bd39;case 118:goto L78be32;case 119:goto L78bdfb;case 120:goto L78c618;case 121:goto L78c596;case 122:goto L78c545;case 123:goto L78c62b;case 124:goto L78c5fd;default:BADJMP(0x7824ff,eax);}
L782506:;
x0=v_q(M64(ebp-0x530u,0));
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
edx=M32(ebp-0xcu,0);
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
goto L78264a;
L78256e:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782582;}
L782578:;
edi=0;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x64u,0)=edi;
goto L782590;
L782582:;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
L782590:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L782631;
L7825d5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78264a;
L7825f8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78264a;
L782612:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L782631:;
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
L78264a:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7826c3;}
L782652:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782672;}
L782661:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782661;}
L782672:;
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
if(((i32)fr==0)){goto L7826ba;}
L7826a0:;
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
L7826ba:;
M32(ebx,12)=0x0u;
goto L782705;
L7826c3:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7826ec;}
L7826cd:;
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
L7826ec:;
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
L782705:;
edi=M32(ebp-0x14u,0);
L782708:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78274a;}
L78272b:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78274a;}
L782731:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78274a;}
L782739:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x782747)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L782747:;
esp=esp+0x4u;
L78274a:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7827ae;}
L78276e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7827ae;}
L782774:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7827b4;}
L782782:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x78278c)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7827b4;
L782791:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7827a9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L7827b4;
L7827ae:;
ebx=M32(ebp-0xacu,0);
L7827b4:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L7827be:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78420d;}
L7827c8:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7827e1;}
L7827d8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7827e1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7827e1:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7827f7;}
L7827e7:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7827f4)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7827f7:;
eax=M32(ebx,12);
edi=0x5u;
M32(ebp-0x8u,0)=eax;
edx=edi;
L782804:;
ecx=M8(edx+0x377191fu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L782804;}
L782820:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78285f;}
L782837:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782858;}
L782844:;
eax=0x64615f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782858;}
L78284e:;
eax=0x64u;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782882;}
L782858:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L782837;}
L78285f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7828af;}
L782879:;
CP(0x78287e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7828cf;
L782882:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L782a87;}
L7828a4:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L782a87;
L7828af:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x7828c0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7828cf:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L7828da:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3771920u,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3771924u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L782a87;}
L782962:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L782a87;}
L78296d:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L78297a:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7829b4;}
L782999:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7829b4;}
L7829a4:;
edx=eax;
ecx=ebx;
CP(0x7829ad)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L7829c9;
L7829b4:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7829c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L7829c9:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7829d8;}
L7829d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7829d8:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L782a0d;}
L782a01:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L782a0d:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L782a66;}
L782a18:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L782a53;}
L782a22:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;
L782a31:;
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
if(!((i32)fr==0)){goto L782a31;}
L782a4d:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L782a53:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L782a18;}
L782a5d:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L782a66:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x782a76)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L782a87:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,20);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L782ab8;}
L782aaf:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x782ab8)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L782ab8:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L782ace;}
L782abe:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x782acb)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L782ace:;
ecx=ebx;
CP(0x782ad5)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L782af6;}
L782aed:;
CP(0x782af2)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L782b16;
L782af6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x782b07)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L782b16:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L782b1e:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L782ba0:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782fd0;}
L782bac:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L782ec5;}
L782bbf:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L782c1a;}
L782bc4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L782d01;}
L782bcd:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L782bf3:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782c08;}
L782bff:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782eca;}
L782c08:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L782ec5;}
L782c13:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L782bf3;
L782c1a:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L782d01;}
L782c34:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L782c51;}
L782c3c:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L782eca;
L782c51:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782ec5;}
L782c64:;
M64(ebp-0x254u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x250u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x254u,0);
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

L782cd0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782cef;}
L782cdc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L782eca;}
L782cef:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L782ec5;}
L782cfa:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L782cd0;
L782d01:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L782e32;}
L782d0d:;
switch(eax){case 0:goto L782e19;case 1:goto L782d81;case 2:goto L782d14;case 3:goto L782e32;case 4:goto L782e10;case 5:goto L782eca;case 6:goto L782ea7;case 7:goto L782e9a;case 8:goto L782e8a;case 9:goto L782ea7;case 10:goto L783888;case 11:goto L7837f6;case 12:goto L78378c;case 13:goto L7838a1;case 14:goto L783866;case 15:goto L784045;case 16:goto L783fb8;case 17:goto L783f67;case 18:goto L78405f;case 19:goto L784022;case 20:goto L78487c;case 21:goto L7847e1;case 22:goto L784774;case 23:goto L784895;case 24:goto L784873;case 25:goto L78492a;case 26:goto L784907;case 27:goto L7848fa;case 28:goto L7848ea;case 29:goto L784907;case 30:goto L7852fc;case 31:goto L785250;case 32:goto L7851e6;case 33:goto L78530e;case 34:goto L7852d7;case 35:goto L785b04;case 36:goto L785a74;case 37:goto L785a0c;case 38:goto L785b21;case 39:goto L785ade;case 40:goto L78637c;case 41:goto L7862e1;case 42:goto L786274;case 43:goto L786395;case 44:goto L786373;case 45:goto L78642a;case 46:goto L786407;case 47:goto L7863fa;case 48:goto L7863ea;case 49:goto L786407;case 50:goto L786de9;case 51:goto L786d54;case 52:goto L786cea;case 53:goto L786df8;case 54:goto L786dc4;case 55:goto L7875b9;case 56:goto L787523;case 57:goto L7874c9;case 58:goto L7875d3;case 59:goto L787592;case 60:goto L787dfc;case 61:goto L787d61;case 62:goto L787cf4;case 63:goto L787e15;case 64:goto L787df3;case 65:goto L787eaa;case 66:goto L787e87;case 67:goto L787e7a;case 68:goto L787e6a;case 69:goto L787e87;case 70:goto L78887c;case 71:goto L7887d0;case 72:goto L788766;case 73:goto L78888e;case 74:goto L788857;case 75:goto L789084;case 76:goto L788ff4;case 77:goto L788f8c;case 78:goto L7890a1;case 79:goto L78905e;case 80:goto L7898fc;case 81:goto L789861;case 82:goto L7897f4;case 83:goto L789915;case 84:goto L7898f3;case 85:goto L7899aa;case 86:goto L789987;case 87:goto L78997a;case 88:goto L78996a;case 89:goto L789987;case 90:goto L78a379;case 91:goto L78a2e4;case 92:goto L78a27a;case 93:goto L78a392;case 94:goto L78a354;case 95:goto L78ab72;case 96:goto L78aac3;case 97:goto L78aa69;case 98:goto L78ab82;case 99:goto L78ab4b;case 100:goto L78b3af;case 101:goto L78b311;case 102:goto L78b2a4;case 103:goto L78b3cb;case 104:goto L78b3a3;case 105:goto L78b468;case 106:goto L78b445;case 107:goto L78b438;case 108:goto L78b424;case 109:goto L78b445;case 110:goto L78be20;case 111:goto L78bd9a;case 112:goto L78bd39;case 113:goto L78be32;case 114:goto L78bdfb;case 115:goto L78c618;case 116:goto L78c596;case 117:goto L78c545;case 118:goto L78c62b;case 119:goto L78c5fd;default:BADJMP(0x782d0d,eax);}
L782d14:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1b4u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1b0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1b4u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L782e6a;
L782d81:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2b4u,0)=v_lo64(x0);
ecx=M32(ebp-0x2b4u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2b0u,0);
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
M32(ebp-0x2b4u,0)=esi;
eax=edx;
M32(ebp-0x2b0u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x2acu,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L782e6a;
L782e10:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L782e51;
L782e19:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L782e70;
L782e32:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L782e51:;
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
L782e6a:;
edx=M32(ebp-0x14u,0);

L782e70:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782eb4;}
L782e7e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L782ea7;}
L782e83:;
switch(eax){case 0:goto L782eca;case 1:goto L782ea7;case 2:goto L782e9a;case 3:goto L782e8a;case 4:goto L782ea7;case 5:goto L783888;case 6:goto L7837f6;case 7:goto L78378c;case 8:goto L7838a1;case 9:goto L783866;case 10:goto L784045;case 11:goto L783fb8;case 12:goto L783f67;case 13:goto L78405f;case 14:goto L784022;case 15:goto L78487c;case 16:goto L7847e1;case 17:goto L784774;case 18:goto L784895;case 19:goto L784873;case 20:goto L78492a;case 21:goto L784907;case 22:goto L7848fa;case 23:goto L7848ea;case 24:goto L784907;case 25:goto L7852fc;case 26:goto L785250;case 27:goto L7851e6;case 28:goto L78530e;case 29:goto L7852d7;case 30:goto L785b04;case 31:goto L785a74;case 32:goto L785a0c;case 33:goto L785b21;case 34:goto L785ade;case 35:goto L78637c;case 36:goto L7862e1;case 37:goto L786274;case 38:goto L786395;case 39:goto L786373;case 40:goto L78642a;case 41:goto L786407;case 42:goto L7863fa;case 43:goto L7863ea;case 44:goto L786407;case 45:goto L786de9;case 46:goto L786d54;case 47:goto L786cea;case 48:goto L786df8;case 49:goto L786dc4;case 50:goto L7875b9;case 51:goto L787523;case 52:goto L7874c9;case 53:goto L7875d3;case 54:goto L787592;case 55:goto L787dfc;case 56:goto L787d61;case 57:goto L787cf4;case 58:goto L787e15;case 59:goto L787df3;case 60:goto L787eaa;case 61:goto L787e87;case 62:goto L787e7a;case 63:goto L787e6a;case 64:goto L787e87;case 65:goto L78887c;case 66:goto L7887d0;case 67:goto L788766;case 68:goto L78888e;case 69:goto L788857;case 70:goto L789084;case 71:goto L788ff4;case 72:goto L788f8c;case 73:goto L7890a1;case 74:goto L78905e;case 75:goto L7898fc;case 76:goto L789861;case 77:goto L7897f4;case 78:goto L789915;case 79:goto L7898f3;case 80:goto L7899aa;case 81:goto L789987;case 82:goto L78997a;case 83:goto L78996a;case 84:goto L789987;case 85:goto L78a379;case 86:goto L78a2e4;case 87:goto L78a27a;case 88:goto L78a392;case 89:goto L78a354;case 90:goto L78ab72;case 91:goto L78aac3;case 92:goto L78aa69;case 93:goto L78ab82;case 94:goto L78ab4b;case 95:goto L78b3af;case 96:goto L78b311;case 97:goto L78b2a4;case 98:goto L78b3cb;case 99:goto L78b3a3;case 100:goto L78b468;case 101:goto L78b445;case 102:goto L78b438;case 103:goto L78b424;case 104:goto L78b445;case 105:goto L78be20;case 106:goto L78bd9a;case 107:goto L78bd39;case 108:goto L78be32;case 109:goto L78bdfb;case 110:goto L78c618;case 111:goto L78c596;case 112:goto L78c545;case 113:goto L78c62b;case 114:goto L78c5fd;default:BADJMP(0x782e83,eax);}
L782e8a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L782eca;}
L782e98:;
goto L782eb4;
L782e9a:;
CP(0x782e9f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L782eb0;
L782ea7:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L782eb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L782eca;}
L782eb4:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L782ec5;}
L782ebe:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L782e70;
L782ec5:;
ebx=0x29b20e0u;
L782eca:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L782f79;}
L782ed7:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L782f79;}
L782ee8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L782f79;}
L782ef7:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L782f40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L782f51;}
L782f4c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L782f64;}
L782f51:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L782f5f;}
L782f58:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L782f40;
L782f5f:;
edi=0x29b20e0u;
L782f64:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7830a1;}
L782f6e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78306c;}
L782f76:;
esi=M32(ebp-0x28u,0);
L782f79:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L782f83:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784199;}
L782f93:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L782fa1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7830b6;}
L782faa:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7830da;}
L782fbc:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L782fd0:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L782ff6;}
L782fdd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L782fef;}
L782fe2:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L782fff;
L782fef:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L782ffb;
L782ff6:;
eax=M32(ebx,0);
eax=eax+0x10u;
L782ffb:;
ecx=M32(eax,0);
ecx=ecx+eax;
L782fff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78305d;}
L783003:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L783030:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L783041;}
L78303c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78304f;}
L783041:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783057;}
L783048:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L783030;
L78304f:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L783062;
L783057:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L78305d:;
edi=0x29b20e0u;
L783062:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L78306c:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7841e0;}
L783076:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x540u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x540u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L783099:;
edx=M32(ebp-0x14u,0);
goto L782ba0;
L7830a1:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L782f79;
L7830b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7830da;}
L7830bb:;
ecx=edi;
CP(0x7830c2)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7830da;}
L7830c6:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L7830da:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L783779;}
L7830e6:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L783779;}
L783104:;
x0=(V){0,0,0,0};
M32(ebp-0xcb8u,0)=0x0u;
edx=(ebp-0xd20u);
M64(ebp-0xcc0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xd20u,0)=x0;
MV(ebp-0xd10u,0)=x0;
MV(ebp-0xd00u,0)=x0;
MV(ebp-0xcf0u,0)=x0;
MV(ebp-0xce0u,0)=x0;
MV(ebp-0xcd0u,0)=x0;
CP(0x783150)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xd20u);
eax=(ebp-0xe0u);
M32(ebp-0xe0u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78316c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78318c;}
L783177:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xd20u);
g_x1=x1;CP(0x783186)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xe0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78318c:;
edx=(ebp-0xe0u);
ecx=(ebp-0xd20u);
CP(0x78319d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xe0u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x7831b1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xe0u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7831e6;}
L7831c3:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xe0u,0)=edx;
CP(0x7831d8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xe0u,0)=ecx;
L7831e6:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7831f2:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7831fe:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7833b4;}
L783221:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L783232:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78326b;}
L78325f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L783272;
L78326b:;
M32(ebp-0x30u,0)=0xffffffffu;
L783272:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783289;}
L78327d:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78328c;
L783289:;
eax=eax|0xffffffffu;
L78328c:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7832e1;}
L783295:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7832c8;}
L78329d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7832a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78335d;}
L7832bb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78335d;}
L7832c3:;
goto L78c8ab;
L7832c8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7832d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L7832f6;
L7832e1:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x7832f1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L7832f6:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783305;}
L7832fd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783305:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78332d;}
L78330c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78332d;}
L783310:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x783327)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L78332d:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783343;}
L783334:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78333e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L783357;
L783343:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x783354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L783357:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L78335d:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7833ae;}
L78338d:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7833a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7833a0;}
L7833ae:;
M32(esi,8)=ecx;
edx=(esi+24);
L7833b4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7833c8;}
L7833b8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L7834d2;
L7833c8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7833e2;}
L7833d5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7833d5;}
L7833e2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L783408;}
L7833f4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L783408:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L783422:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78345d;}
L783441:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78345d;}
L78344c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x78345b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L783473;
L78345d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78346a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L783473:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783485;}
L78347d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783485:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7834cf;}
L7834a7:;
edx=0;
edi=(esi+24);
ecx=ebx;

L7834b0:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7834b0;}
L7834cc:;
edi=M32(ebp-0x14u,0);
L7834cf:;
ecx=M32(ebp-0x10u,0);
L7834d2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7836be;}
L7834ed:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(esi+20);
M32(ebp-0xcu,0)=edx;
edi=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
goto L783508;
L783505:;
ebx=M32(ebp-0x10u,0);
L783508:;
eax=M32(ebx,0);
ecx=(edi+ebx);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78355b;}
L783514:;
eax=(edx+1);
M32(ebp-0x544u,0)=0x3u;
edx=M32(ebp-0x28u,0);
esi=(ebx+edi);
x0=v_d(eax);
eax=(ebp-0x550u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x550u,0)=v_lo64(x0);
esi=esi+M32(ebx,0);
ebx=M32(ebp-0xacu,0);
ecx=ebx;
SG(edi);CP(0x78354d)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
goto L783561;
L78355b:;
ebx=M32(ebp-0xacu,0);
L783561:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L783505;}
L78356d:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L783585:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(ebx,20);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
M32(ebp-0x14u,0)=ecx;
edx=edx^eax;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7835bd;}
L7835b1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7835c4;
L7835bd:;
M32(ebp-0x10u,0)=0xffffffffu;
L7835c4:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7835db;}
L7835cf:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7835de;
L7835db:;
eax=eax|0xffffffffu;
L7835de:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L783629;}
L7835e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L783616;}
L7835ef:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7835fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783698;}
L783608:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783698;}
L783611:;
goto L78c8b1;
L783616:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78361f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L783638;
L783629:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x783633)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L783638:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783647;}
L78363f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783647:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78366e;}
L78364e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78366e;}
L783652:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x783668)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L78366e:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783684;}
L783675:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78367f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L783698;
L783684:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x783695)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L783698:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7836be:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783741;}
L7836d9:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L7836e6:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783733;}
L7836ec:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x560u,0)=eax;
M32(ebp-0x55cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x558u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x554u,0)=eax;
eax=(ebp-0x560u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x783726)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L783733:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7836e6;}
L78373e:;
edx=M32(ebp-0x14u,0);
L783741:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783764;}
L78374c:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x783761)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L783764:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x783772)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L784196;
L783779:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7838a1;}
L783785:;
switch(eax){case 0:goto L783888;case 1:goto L7837f6;case 2:goto L78378c;case 3:goto L7838a1;case 4:goto L783866;case 5:goto L784045;case 6:goto L783fb8;case 7:goto L783f67;case 8:goto L78405f;case 9:goto L784022;case 10:goto L78487c;case 11:goto L7847e1;case 12:goto L784774;case 13:goto L784895;case 14:goto L784873;case 15:goto L78492a;case 16:goto L784907;case 17:goto L7848fa;case 18:goto L7848ea;case 19:goto L784907;case 20:goto L7852fc;case 21:goto L785250;case 22:goto L7851e6;case 23:goto L78530e;case 24:goto L7852d7;case 25:goto L785b04;case 26:goto L785a74;case 27:goto L785a0c;case 28:goto L785b21;case 29:goto L785ade;case 30:goto L78637c;case 31:goto L7862e1;case 32:goto L786274;case 33:goto L786395;case 34:goto L786373;case 35:goto L78642a;case 36:goto L786407;case 37:goto L7863fa;case 38:goto L7863ea;case 39:goto L786407;case 40:goto L786de9;case 41:goto L786d54;case 42:goto L786cea;case 43:goto L786df8;case 44:goto L786dc4;case 45:goto L7875b9;case 46:goto L787523;case 47:goto L7874c9;case 48:goto L7875d3;case 49:goto L787592;case 50:goto L787dfc;case 51:goto L787d61;case 52:goto L787cf4;case 53:goto L787e15;case 54:goto L787df3;case 55:goto L787eaa;case 56:goto L787e87;case 57:goto L787e7a;case 58:goto L787e6a;case 59:goto L787e87;case 60:goto L78887c;case 61:goto L7887d0;case 62:goto L788766;case 63:goto L78888e;case 64:goto L788857;case 65:goto L789084;case 66:goto L788ff4;case 67:goto L788f8c;case 68:goto L7890a1;case 69:goto L78905e;case 70:goto L7898fc;case 71:goto L789861;case 72:goto L7897f4;case 73:goto L789915;case 74:goto L7898f3;case 75:goto L7899aa;case 76:goto L789987;case 77:goto L78997a;case 78:goto L78996a;case 79:goto L789987;case 80:goto L78a379;case 81:goto L78a2e4;case 82:goto L78a27a;case 83:goto L78a392;case 84:goto L78a354;case 85:goto L78ab72;case 86:goto L78aac3;case 87:goto L78aa69;case 88:goto L78ab82;case 89:goto L78ab4b;case 90:goto L78b3af;case 91:goto L78b311;case 92:goto L78b2a4;case 93:goto L78b3cb;case 94:goto L78b3a3;case 95:goto L78b468;case 96:goto L78b445;case 97:goto L78b438;case 98:goto L78b424;case 99:goto L78b445;case 100:goto L78be20;case 101:goto L78bd9a;case 102:goto L78bd39;case 103:goto L78be32;case 104:goto L78bdfb;case 105:goto L78c618;case 106:goto L78c596;case 107:goto L78c545;case 108:goto L78c62b;case 109:goto L78c5fd;default:BADJMP(0x783785,eax);}
L78378c:;
x0=v_q(M64(edi,0));
M64(ebp-0x130u,0)=v_lo64(x0);
ecx=M32(ebp-0x12cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x130u,0);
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
ebx=eax*0x5bd1e995u;
L7837da:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L7838d9;
L7837f6:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x134u,0)=v_lo64(x0);
esi=M32(ebp-0x134u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x130u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x12cu,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L7837da;
L783866:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7838d9;
L783888:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L7838d9;
L7838a1:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L7838d9:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7838eb;}
L7838df:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784157;}
L7838eb:;
ecx=esi;
CP(0x7838f2)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783f35;}
L7838ff:;
x0=(V){0,0,0,0};
M32(ebp-0xd28u,0)=eax;
edx=(ebp-0xd90u);
M64(ebp-0xd30u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xd90u,0)=x0;
MV(ebp-0xd80u,0)=x0;
MV(ebp-0xd70u,0)=x0;
MV(ebp-0xd60u,0)=x0;
MV(ebp-0xd50u,0)=x0;
MV(ebp-0xd40u,0)=x0;
CP(0x783947)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xd90u);
eax=(ebp-0xe4u);
M32(ebp-0xe4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x783963)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L783983;}
L78396e:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xd90u);
g_x1=x1;CP(0x78397d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xe4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L783983:;
edx=(ebp-0xe4u);
ecx=(ebp-0xd90u);
CP(0x783994)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xe4u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x7839a8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xe4u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7839de;}
L7839ba:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xe4u,0)=edx;
CP(0x7839d0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xe4u,0)=edx;
L7839de:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7839ea:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7839f6:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L783ba8;}
L783a19:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L783a2a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783a65;}
L783a59:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L783a6c;
L783a65:;
M32(ebp-0x30u,0)=0xffffffffu;
L783a6c:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783a83;}
L783a77:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L783a86;
L783a83:;
eax=eax|0xffffffffu;
L783a86:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L783adb;}
L783a8f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L783ac2;}
L783a97:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x783aa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783b57;}
L783ab5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783b57;}
L783abd:;
goto L78c8ab;
L783ac2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x783acb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L783af0;
L783adb:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x783aeb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L783af0:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783aff;}
L783af7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783aff:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783b27;}
L783b06:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783b27;}
L783b0a:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x783b21)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L783b27:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783b3d;}
L783b2e:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x783b38)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L783b51;
L783b3d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x783b4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L783b51:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L783b57:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L783ba2;}
L783b87:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L783b94:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L783b94;}
L783ba2:;
M32(esi,8)=edx;
ecx=(esi+24);
L783ba8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783bbc;}
L783bac:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L783cc8;
L783bbc:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L783bdd;}
L783bc9:;

L783bd0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783bd0;}
L783bdd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L783c03;}
L783bef:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L783c03:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L783c1d:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783c58;}
L783c3c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783c58;}
L783c47:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x783c56)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L783c6e;
L783c58:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x783c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L783c6e:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783c80;}
L783c78:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783c80:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L783cc5;}
L783ca2:;
edx=0;
edi=ebx;
L783ca6:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L783ca6;}
L783cc2:;
edi=M32(ebp-0x14u,0);
L783cc5:;
ecx=M32(ebp-0x10u,0);
L783cc8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L783ead;}
L783ce3:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;

L783d00:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783d54;}
L783d11:;
eax=(ecx+1);
M32(ebp-0x564u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x570u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x570u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x783d45)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L783d54:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L783d00;}
L783d60:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L783d78:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783dac;}
L783da0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L783db3;
L783dac:;
M32(ebp-0x10u,0)=0xffffffffu;
L783db3:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L783dca;}
L783dbe:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L783dcd;
L783dca:;
eax=eax|0xffffffffu;
L783dcd:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L783e18;}
L783dd6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L783e05;}
L783dde:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x783de9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783e87;}
L783df7:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783e87;}
L783e00:;
goto L78c8b1;
L783e05:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x783e0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L783e27;
L783e18:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x783e22)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L783e27:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L783e36;}
L783e2e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L783e36:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783e5d;}
L783e3d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L783e5d;}
L783e41:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x783e57)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L783e5d:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783e73;}
L783e64:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x783e6e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L783e87;
L783e73:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x783e84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L783e87:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L783ead:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L783741;}
L783ec8:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L783ed5:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L783f22;}
L783edb:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x580u,0)=eax;
M32(ebp-0x57cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x578u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x574u,0)=eax;
eax=(ebp-0x580u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x783f15)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L783f22:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L783ed5;}
L783f2d:;
edx=M32(ebp-0x14u,0);
goto L783741;
L783f35:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x588u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x590u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x58cu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78405f;}
L783f60:;
switch(eax){case 0:goto L784045;case 1:goto L783fb8;case 2:goto L783f67;case 3:goto L78405f;case 4:goto L784022;case 5:goto L78487c;case 6:goto L7847e1;case 7:goto L784774;case 8:goto L784895;case 9:goto L784873;case 10:goto L78492a;case 11:goto L784907;case 12:goto L7848fa;case 13:goto L7848ea;case 14:goto L784907;case 15:goto L7852fc;case 16:goto L785250;case 17:goto L7851e6;case 18:goto L78530e;case 19:goto L7852d7;case 20:goto L785b04;case 21:goto L785a74;case 22:goto L785a0c;case 23:goto L785b21;case 24:goto L785ade;case 25:goto L78637c;case 26:goto L7862e1;case 27:goto L786274;case 28:goto L786395;case 29:goto L786373;case 30:goto L78642a;case 31:goto L786407;case 32:goto L7863fa;case 33:goto L7863ea;case 34:goto L786407;case 35:goto L786de9;case 36:goto L786d54;case 37:goto L786cea;case 38:goto L786df8;case 39:goto L786dc4;case 40:goto L7875b9;case 41:goto L787523;case 42:goto L7874c9;case 43:goto L7875d3;case 44:goto L787592;case 45:goto L787dfc;case 46:goto L787d61;case 47:goto L787cf4;case 48:goto L787e15;case 49:goto L787df3;case 50:goto L787eaa;case 51:goto L787e87;case 52:goto L787e7a;case 53:goto L787e6a;case 54:goto L787e87;case 55:goto L78887c;case 56:goto L7887d0;case 57:goto L788766;case 58:goto L78888e;case 59:goto L788857;case 60:goto L789084;case 61:goto L788ff4;case 62:goto L788f8c;case 63:goto L7890a1;case 64:goto L78905e;case 65:goto L7898fc;case 66:goto L789861;case 67:goto L7897f4;case 68:goto L789915;case 69:goto L7898f3;case 70:goto L7899aa;case 71:goto L789987;case 72:goto L78997a;case 73:goto L78996a;case 74:goto L789987;case 75:goto L78a379;case 76:goto L78a2e4;case 77:goto L78a27a;case 78:goto L78a392;case 79:goto L78a354;case 80:goto L78ab72;case 81:goto L78aac3;case 82:goto L78aa69;case 83:goto L78ab82;case 84:goto L78ab4b;case 85:goto L78b3af;case 86:goto L78b311;case 87:goto L78b2a4;case 88:goto L78b3cb;case 89:goto L78b3a3;case 90:goto L78b468;case 91:goto L78b445;case 92:goto L78b438;case 93:goto L78b424;case 94:goto L78b445;case 95:goto L78be20;case 96:goto L78bd9a;case 97:goto L78bd39;case 98:goto L78be32;case 99:goto L78bdfb;case 100:goto L78c618;case 101:goto L78c596;case 102:goto L78c545;case 103:goto L78c62b;case 104:goto L78c5fd;default:BADJMP(0x783f60,eax);}
L783f67:;
x0=v_q(M64(ebp-0x590u,0));
M64(ebp-0x70u,0)=v_lo64(x0);
ecx=M32(ebp-0x6cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x70u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L784080;
L783fb8:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L783fcc;}
L783fc2:;
edi=0;
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x6cu,0)=edi;
goto L783fda;
L783fcc:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
L783fda:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L78407e;
L784022:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L784097;
L784045:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L784097;
L78405f:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L78407e:;
edi=edi^eax;
L784080:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L784097:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L784112;}
L78409f:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7840c1;}
L7840ae:;

L7840b0:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7840b0;}
L7840c1:;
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
if(((i32)fr==0)){goto L784109;}
L7840ef:;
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
L784109:;
M32(ebx,12)=0x0u;
goto L784154;
L784112:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78413b;}
L78411c:;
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
L78413b:;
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
L784154:;
edi=M32(ebp-0x14u,0);
L784157:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L784199;}
L78417a:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L784199;}
L784180:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L784199;}
L784188:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x784196)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L784196:;
esp=esp+0x4u;
L784199:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7841fd;}
L7841bd:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7841fd;}
L7841c3:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L784203;}
L7841d1:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x7841db)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L784203;
L7841e0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7841f8)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L784203;
L7841fd:;
ebx=M32(ebp-0xacu,0);
L784203:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L78420d:;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785d0d;}
L784217:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L784230;}
L784227:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x784230)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L784230:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L784246;}
L784236:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x784243)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L784246:;
eax=M32(ebx,12);
edi=0x5u;
M32(ebp-0x8u,0)=eax;
edx=edi;
L784253:;
ecx=M8(edx+0x377194bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L784253;}
L78426f:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7842ae;}
L784286:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7842a7;}
L784293:;
eax=0x75735f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7842a7;}
L78429d:;
eax=0x62u;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7842d4;}
L7842a7:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784286;}
L7842ae:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L784301;}
L7842c8:;
CP(0x7842cd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L784321;
L7842d4:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7844e6;}
L7842f6:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7844e6;
L784301:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x784312)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L784321:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78432c:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x377194cu,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3771950u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7844e6;}
L7843b4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7844e6;}
L7843bf:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L7843cc:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L784406;}
L7843eb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L784406;}
L7843f6:;
edx=eax;
ecx=ebx;
CP(0x7843ff)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L78441b;
L784406:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x784413)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L78441b:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78442a;}
L784422:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78442a:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78445f;}
L784453:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L78445f:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7844c5;}
L78446e:;

L784470:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7844b2;}
L78447a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L784490:;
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
if(!((i32)fr==0)){goto L784490;}
L7844ac:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L7844b2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L784470;}
L7844bc:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L7844c5:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7844d5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L7844e6:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,24);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L784517;}
L78450e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x784517)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L784517:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78452d;}
L78451d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x78452a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L78452d:;
ecx=ebx;
CP(0x784534)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L784555;}
L78454c:;
CP(0x784551)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L784575;
L784555:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x784566)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L784575:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78457d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L784600:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784a30;}
L78460c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L784925;}
L78461f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78467e;}
L784628:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L784761;}
L784631:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L784657:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78466c;}
L784663:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78492a;}
L78466c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784925;}
L784677:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L784657;
L78467e:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L784761;}
L784698:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7846b5;}
L7846a0:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L78492a;
L7846b5:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L784925;}
L7846c8:;
M64(ebp-0x1c4u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x1c0u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1c4u,0);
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

L784730:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78474f;}
L78473c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78492a;}
L78474f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784925;}
L78475a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L784730;
L784761:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L784895;}
L78476d:;
switch(eax){case 0:goto L78487c;case 1:goto L7847e1;case 2:goto L784774;case 3:goto L784895;case 4:goto L784873;case 5:goto L78492a;case 6:goto L784907;case 7:goto L7848fa;case 8:goto L7848ea;case 9:goto L784907;case 10:goto L7852fc;case 11:goto L785250;case 12:goto L7851e6;case 13:goto L78530e;case 14:goto L7852d7;case 15:goto L785b04;case 16:goto L785a74;case 17:goto L785a0c;case 18:goto L785b21;case 19:goto L785ade;case 20:goto L78637c;case 21:goto L7862e1;case 22:goto L786274;case 23:goto L786395;case 24:goto L786373;case 25:goto L78642a;case 26:goto L786407;case 27:goto L7863fa;case 28:goto L7863ea;case 29:goto L786407;case 30:goto L786de9;case 31:goto L786d54;case 32:goto L786cea;case 33:goto L786df8;case 34:goto L786dc4;case 35:goto L7875b9;case 36:goto L787523;case 37:goto L7874c9;case 38:goto L7875d3;case 39:goto L787592;case 40:goto L787dfc;case 41:goto L787d61;case 42:goto L787cf4;case 43:goto L787e15;case 44:goto L787df3;case 45:goto L787eaa;case 46:goto L787e87;case 47:goto L787e7a;case 48:goto L787e6a;case 49:goto L787e87;case 50:goto L78887c;case 51:goto L7887d0;case 52:goto L788766;case 53:goto L78888e;case 54:goto L788857;case 55:goto L789084;case 56:goto L788ff4;case 57:goto L788f8c;case 58:goto L7890a1;case 59:goto L78905e;case 60:goto L7898fc;case 61:goto L789861;case 62:goto L7897f4;case 63:goto L789915;case 64:goto L7898f3;case 65:goto L7899aa;case 66:goto L789987;case 67:goto L78997a;case 68:goto L78996a;case 69:goto L789987;case 70:goto L78a379;case 71:goto L78a2e4;case 72:goto L78a27a;case 73:goto L78a392;case 74:goto L78a354;case 75:goto L78ab72;case 76:goto L78aac3;case 77:goto L78aa69;case 78:goto L78ab82;case 79:goto L78ab4b;case 80:goto L78b3af;case 81:goto L78b311;case 82:goto L78b2a4;case 83:goto L78b3cb;case 84:goto L78b3a3;case 85:goto L78b468;case 86:goto L78b445;case 87:goto L78b438;case 88:goto L78b424;case 89:goto L78b445;case 90:goto L78be20;case 91:goto L78bd9a;case 92:goto L78bd39;case 93:goto L78be32;case 94:goto L78bdfb;case 95:goto L78c618;case 96:goto L78c596;case 97:goto L78c545;case 98:goto L78c62b;case 99:goto L78c5fd;default:BADJMP(0x78476d,eax);}
L784774:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1ccu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1c8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1ccu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L7848cd;
L7847e1:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2c0u,0)=v_lo64(x0);
ecx=M32(ebp-0x2c0u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2bcu,0);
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
M32(ebp-0x2c0u,0)=esi;
eax=edx;
M32(ebp-0x2bcu,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x2b8u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L7848cd;
L784873:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L7848b4;
L78487c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7848d0;
L784895:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7848b4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L7848cd:;
edx=M32(ebp-0x14u,0);
L7848d0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784914;}
L7848de:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L784907;}
L7848e3:;
switch(eax){case 0:goto L78492a;case 1:goto L784907;case 2:goto L7848fa;case 3:goto L7848ea;case 4:goto L784907;case 5:goto L7852fc;case 6:goto L785250;case 7:goto L7851e6;case 8:goto L78530e;case 9:goto L7852d7;case 10:goto L785b04;case 11:goto L785a74;case 12:goto L785a0c;case 13:goto L785b21;case 14:goto L785ade;case 15:goto L78637c;case 16:goto L7862e1;case 17:goto L786274;case 18:goto L786395;case 19:goto L786373;case 20:goto L78642a;case 21:goto L786407;case 22:goto L7863fa;case 23:goto L7863ea;case 24:goto L786407;case 25:goto L786de9;case 26:goto L786d54;case 27:goto L786cea;case 28:goto L786df8;case 29:goto L786dc4;case 30:goto L7875b9;case 31:goto L787523;case 32:goto L7874c9;case 33:goto L7875d3;case 34:goto L787592;case 35:goto L787dfc;case 36:goto L787d61;case 37:goto L787cf4;case 38:goto L787e15;case 39:goto L787df3;case 40:goto L787eaa;case 41:goto L787e87;case 42:goto L787e7a;case 43:goto L787e6a;case 44:goto L787e87;case 45:goto L78887c;case 46:goto L7887d0;case 47:goto L788766;case 48:goto L78888e;case 49:goto L788857;case 50:goto L789084;case 51:goto L788ff4;case 52:goto L788f8c;case 53:goto L7890a1;case 54:goto L78905e;case 55:goto L7898fc;case 56:goto L789861;case 57:goto L7897f4;case 58:goto L789915;case 59:goto L7898f3;case 60:goto L7899aa;case 61:goto L789987;case 62:goto L78997a;case 63:goto L78996a;case 64:goto L789987;case 65:goto L78a379;case 66:goto L78a2e4;case 67:goto L78a27a;case 68:goto L78a392;case 69:goto L78a354;case 70:goto L78ab72;case 71:goto L78aac3;case 72:goto L78aa69;case 73:goto L78ab82;case 74:goto L78ab4b;case 75:goto L78b3af;case 76:goto L78b311;case 77:goto L78b2a4;case 78:goto L78b3cb;case 79:goto L78b3a3;case 80:goto L78b468;case 81:goto L78b445;case 82:goto L78b438;case 83:goto L78b424;case 84:goto L78b445;case 85:goto L78be20;case 86:goto L78bd9a;case 87:goto L78bd39;case 88:goto L78be32;case 89:goto L78bdfb;case 90:goto L78c618;case 91:goto L78c596;case 92:goto L78c545;case 93:goto L78c62b;case 94:goto L78c5fd;default:BADJMP(0x7848e3,eax);}
L7848ea:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78492a;}
L7848f8:;
goto L784914;
L7848fa:;
CP(0x7848ff)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L784910;
L784907:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L784910:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78492a;}
L784914:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784925;}
L78491e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L7848d0;
L784925:;
ebx=0x29b20e0u;
L78492a:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L7849d9;}
L784937:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7849d9;}
L784948:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7849d9;}
L784957:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L7849a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7849b1;}
L7849ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7849c4;}
L7849b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7849bf;}
L7849b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7849a0;
L7849bf:;
edi=0x29b20e0u;
L7849c4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L784b04;}
L7849ce:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784acf;}
L7849d6:;
esi=M32(ebp-0x28u,0);
L7849d9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L7849e3:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785c99;}
L7849f3:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L784a01:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784b19;}
L784a0a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L784b3d;}
L784a1c:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L784a30:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L784a56;}
L784a3d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L784a4f;}
L784a42:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L784a5f;
L784a4f:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L784a5b;
L784a56:;
eax=M32(ebx,0);
eax=eax+0x10u;
L784a5b:;
ecx=M32(eax,0);
ecx=ecx+eax;
L784a5f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784ac0;}
L784a67:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L784a93:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784aa4;}
L784a9f:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L784ab2;}
L784aa4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784aba;}
L784aab:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L784a93;
L784ab2:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L784ac5;
L784aba:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L784ac0:;
edi=0x29b20e0u;
L784ac5:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L784acf:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785ce0;}
L784ad9:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x5a0u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x5a0u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L784afc:;
edx=M32(ebp-0x14u,0);
goto L784600;
L784b04:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L7849d9;
L784b19:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784b3d;}
L784b1e:;
ecx=edi;
CP(0x784b25)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L784b3d;}
L784b29:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L784b3d:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7851d3;}
L784b49:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7851d3;}
L784b67:;
x0=(V){0,0,0,0};
M32(ebp-0xd98u,0)=0x0u;
edx=(ebp-0xe00u);
M64(ebp-0xda0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xe00u,0)=x0;
MV(ebp-0xdf0u,0)=x0;
MV(ebp-0xde0u,0)=x0;
MV(ebp-0xdd0u,0)=x0;
MV(ebp-0xdc0u,0)=x0;
MV(ebp-0xdb0u,0)=x0;
CP(0x784bb3)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xe00u);
eax=(ebp-0xe8u);
M32(ebp-0xe8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x784bcf)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L784bef;}
L784bda:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xe00u);
g_x1=x1;CP(0x784be9)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xe8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L784bef:;
edx=(ebp-0xe8u);
ecx=(ebp-0xe00u);
CP(0x784c00)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xe8u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x784c14)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xe8u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L784c49;}
L784c26:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xe8u,0)=edx;
CP(0x784c3b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xe8u,0)=ecx;
L784c49:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L784c55:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L784c61:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L784e14;}
L784c84:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L784c95:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L784cce;}
L784cc2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L784cd5;
L784cce:;
M32(ebp-0x30u,0)=0xffffffffu;
L784cd5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L784cec;}
L784ce0:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L784cef;
L784cec:;
eax=eax|0xffffffffu;
L784cef:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L784d44;}
L784cf8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L784d2b;}
L784d00:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x784d0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784dc0;}
L784d1e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784dc0;}
L784d26:;
goto L78c8ab;
L784d2b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x784d34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L784d59;
L784d44:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x784d54)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L784d59:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784d68;}
L784d60:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L784d68:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784d90;}
L784d6f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L784d90;}
L784d73:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x784d8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L784d90:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L784da6;}
L784d97:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x784da1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L784dba;
L784da6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x784db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L784dba:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L784dc0:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L784e0e;}
L784df0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L784e00:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L784e00;}
L784e0e:;
M32(esi,8)=ecx;
edx=(esi+24);
L784e14:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784e28;}
L784e18:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L784f33;
L784e28:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L784e42;}
L784e35:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L784e35;}
L784e42:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L784e68;}
L784e54:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L784e68:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L784e82:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L784ebd;}
L784ea1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L784ebd;}
L784eac:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x784ebb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L784ed3;
L784ebd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x784eca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L784ed3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L784ee5;}
L784edd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L784ee5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L784f30;}
L784f07:;
edx=0;
ecx=ebx;

L784f10:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L784f10;}
L784f2d:;
edi=M32(ebp-0x14u,0);
L784f30:;
ecx=M32(ebp-0x10u,0);
L784f33:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L785111;}
L784f4e:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L784f64:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L784fb8;}
L784f75:;
eax=(ecx+1);
M32(ebp-0x5a4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x5b0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x5b0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x784fa9)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L784fb8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L784f64;}
L784fc4:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L784fdc:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L785010;}
L785004:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L785017;
L785010:;
M32(ebp-0x10u,0)=0xffffffffu;
L785017:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78502e;}
L785022:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L785031;
L78502e:;
eax=eax|0xffffffffu;
L785031:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78507c;}
L78503a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L785069;}
L785042:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78504d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7850eb;}
L78505b:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7850eb;}
L785064:;
goto L78c8b1;
L785069:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x785072)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78508b;
L78507c:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x785086)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78508b:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78509a;}
L785092:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78509a:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7850c1;}
L7850a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7850c1;}
L7850a5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7850bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L7850c1:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7850d7;}
L7850c8:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x7850d2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7850eb;
L7850d7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7850e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7850eb:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L785111:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78519b;}
L78512c:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L785140:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78518d;}
L785146:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x5c0u,0)=eax;
M32(ebp-0x5bcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x5b8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x5b4u,0)=eax;
eax=(ebp-0x5c0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x785180)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78518d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L785140;}
L785198:;
edx=M32(ebp-0x14u,0);
L78519b:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7851be;}
L7851a6:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x7851bb)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7851be:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7851cc)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L785c96;
L7851d3:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L785348;}
L7851df:;
switch(eax){case 0:goto L7852fc;case 1:goto L785250;case 2:goto L7851e6;case 3:goto L78530e;case 4:goto L7852d7;case 5:goto L785b04;case 6:goto L785a74;case 7:goto L785a0c;case 8:goto L785b21;case 9:goto L785ade;case 10:goto L78637c;case 11:goto L7862e1;case 12:goto L786274;case 13:goto L786395;case 14:goto L786373;case 15:goto L78642a;case 16:goto L786407;case 17:goto L7863fa;case 18:goto L7863ea;case 19:goto L786407;case 20:goto L786de9;case 21:goto L786d54;case 22:goto L786cea;case 23:goto L786df8;case 24:goto L786dc4;case 25:goto L7875b9;case 26:goto L787523;case 27:goto L7874c9;case 28:goto L7875d3;case 29:goto L787592;case 30:goto L787dfc;case 31:goto L787d61;case 32:goto L787cf4;case 33:goto L787e15;case 34:goto L787df3;case 35:goto L787eaa;case 36:goto L787e87;case 37:goto L787e7a;case 38:goto L787e6a;case 39:goto L787e87;case 40:goto L78887c;case 41:goto L7887d0;case 42:goto L788766;case 43:goto L78888e;case 44:goto L788857;case 45:goto L789084;case 46:goto L788ff4;case 47:goto L788f8c;case 48:goto L7890a1;case 49:goto L78905e;case 50:goto L7898fc;case 51:goto L789861;case 52:goto L7897f4;case 53:goto L789915;case 54:goto L7898f3;case 55:goto L7899aa;case 56:goto L789987;case 57:goto L78997a;case 58:goto L78996a;case 59:goto L789987;case 60:goto L78a379;case 61:goto L78a2e4;case 62:goto L78a27a;case 63:goto L78a392;case 64:goto L78a354;case 65:goto L78ab72;case 66:goto L78aac3;case 67:goto L78aa69;case 68:goto L78ab82;case 69:goto L78ab4b;case 70:goto L78b3af;case 71:goto L78b311;case 72:goto L78b2a4;case 73:goto L78b3cb;case 74:goto L78b3a3;case 75:goto L78b468;case 76:goto L78b445;case 77:goto L78b438;case 78:goto L78b424;case 79:goto L78b445;case 80:goto L78be20;case 81:goto L78bd9a;case 82:goto L78bd39;case 83:goto L78be32;case 84:goto L78bdfb;case 85:goto L78c618;case 86:goto L78c596;case 87:goto L78c545;case 88:goto L78c62b;case 89:goto L78c5fd;default:BADJMP(0x7851df,eax);}
L7851e6:;
x0=v_q(M64(edi,0));
M64(ebp-0x160u,0)=v_lo64(x0);
ecx=M32(ebp-0x15cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x160u,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L785380;
L785250:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x164u,0)=v_lo64(x0);
esi=M32(ebp-0x164u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x160u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x15cu,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L785380;
L7852d7:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L785380;
L7852fc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L785376;
L78530e:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L785380;
L785348:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L785376:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L785380:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785392;}
L785386:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785c57;}
L785392:;
ecx=esi;
CP(0x785399)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7859da;}
L7853a6:;
x0=(V){0,0,0,0};
M32(ebp-0xe08u,0)=eax;
edx=(ebp-0xe70u);
M64(ebp-0xe10u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xe70u,0)=x0;
MV(ebp-0xe60u,0)=x0;
MV(ebp-0xe50u,0)=x0;
MV(ebp-0xe40u,0)=x0;
MV(ebp-0xe30u,0)=x0;
MV(ebp-0xe20u,0)=x0;
CP(0x7853ee)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xe70u);
eax=(ebp-0xecu);
M32(ebp-0xecu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78540a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78542a;}
L785415:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xe70u);
g_x1=x1;CP(0x785424)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xecu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78542a:;
edx=(ebp-0xecu);
ecx=(ebp-0xe70u);
CP(0x78543b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xecu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x78544f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xecu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L785485;}
L785461:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xecu,0)=edx;
CP(0x785477)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xecu,0)=edx;
L785485:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L785491:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78549d:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L785654;}
L7854c0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L7854d1:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78550c;}
L785500:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L785513;
L78550c:;
M32(ebp-0x30u,0)=0xffffffffu;
L785513:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78552a;}
L78551e:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78552d;
L78552a:;
eax=eax|0xffffffffu;
L78552d:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L785582;}
L785536:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L785569;}
L78553e:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x785549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7855fe;}
L78555c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7855fe;}
L785564:;
goto L78c8ab;
L785569:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x785572)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L785597;
L785582:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x785592)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L785597:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7855a6;}
L78559e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7855a6:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7855ce;}
L7855ad:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7855ce;}
L7855b1:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7855c8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7855ce:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7855e4;}
L7855d5:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x7855df)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7855f8;
L7855e4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7855f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7855f8:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L7855fe:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78564e;}
L78562e:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L785640:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L785640;}
L78564e:;
M32(esi,8)=edx;
ecx=(esi+24);
L785654:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L785668;}
L785658:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L785771;
L785668:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L785682;}
L785675:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L785675;}
L785682:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7856a8;}
L785694:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L7856a8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L7856c2:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7856fd;}
L7856e1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7856fd;}
L7856ec:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x7856fb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L785713;
L7856fd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78570a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L785713:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L785725;}
L78571d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L785725:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78576e;}
L785747:;
edx=0;
edi=ebx;

L785750:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L785750;}
L78576b:;
edi=M32(ebp-0x14u,0);
L78576e:;
ecx=M32(ebp-0x10u,0);
L785771:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78594e;}
L78578c:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L7857a2:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7857f5;}
L7857b3:;
eax=(ecx+1);
M32(ebp-0x5c4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x5d0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x5d0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x7857e5)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L7857f5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7857a2;}
L785801:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L785819:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78584d;}
L785841:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L785854;
L78584d:;
M32(ebp-0x10u,0)=0xffffffffu;
L785854:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78586b;}
L78585f:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78586e;
L78586b:;
eax=eax|0xffffffffu;
L78586e:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7858b9;}
L785877:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7858a6;}
L78587f:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78588a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L785928;}
L785898:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785928;}
L7858a1:;
goto L78c8b1;
L7858a6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7858af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L7858c8;
L7858b9:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x7858c3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L7858c8:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7858d7;}
L7858cf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7858d7:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7858fe;}
L7858de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7858fe;}
L7858e2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7858f8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L7858fe:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L785914;}
L785905:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78590f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L785928;
L785914:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x785925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L785928:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78594e:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78519b;}
L785969:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L785976:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7859c7;}
L785980:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x5e0u,0)=eax;
M32(ebp-0x5dcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x5d8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x5d4u,0)=eax;
eax=(ebp-0x5e0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7859ba)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7859c7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L785976;}
L7859d2:;
edx=M32(ebp-0x14u,0);
goto L78519b;
L7859da:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x5e8u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x5f0u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x5ecu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L785b5b;}
L785a05:;
switch(eax){case 0:goto L785b04;case 1:goto L785a74;case 2:goto L785a0c;case 3:goto L785b21;case 4:goto L785ade;case 5:goto L78637c;case 6:goto L7862e1;case 7:goto L786274;case 8:goto L786395;case 9:goto L786373;case 10:goto L78642a;case 11:goto L786407;case 12:goto L7863fa;case 13:goto L7863ea;case 14:goto L786407;case 15:goto L786de9;case 16:goto L786d54;case 17:goto L786cea;case 18:goto L786df8;case 19:goto L786dc4;case 20:goto L7875b9;case 21:goto L787523;case 22:goto L7874c9;case 23:goto L7875d3;case 24:goto L787592;case 25:goto L787dfc;case 26:goto L787d61;case 27:goto L787cf4;case 28:goto L787e15;case 29:goto L787df3;case 30:goto L787eaa;case 31:goto L787e87;case 32:goto L787e7a;case 33:goto L787e6a;case 34:goto L787e87;case 35:goto L78887c;case 36:goto L7887d0;case 37:goto L788766;case 38:goto L78888e;case 39:goto L788857;case 40:goto L789084;case 41:goto L788ff4;case 42:goto L788f8c;case 43:goto L7890a1;case 44:goto L78905e;case 45:goto L7898fc;case 46:goto L789861;case 47:goto L7897f4;case 48:goto L789915;case 49:goto L7898f3;case 50:goto L7899aa;case 51:goto L789987;case 52:goto L78997a;case 53:goto L78996a;case 54:goto L789987;case 55:goto L78a379;case 56:goto L78a2e4;case 57:goto L78a27a;case 58:goto L78a392;case 59:goto L78a354;case 60:goto L78ab72;case 61:goto L78aac3;case 62:goto L78aa69;case 63:goto L78ab82;case 64:goto L78ab4b;case 65:goto L78b3af;case 66:goto L78b311;case 67:goto L78b2a4;case 68:goto L78b3cb;case 69:goto L78b3a3;case 70:goto L78b468;case 71:goto L78b445;case 72:goto L78b438;case 73:goto L78b424;case 74:goto L78b445;case 75:goto L78be20;case 76:goto L78bd9a;case 77:goto L78bd39;case 78:goto L78be32;case 79:goto L78bdfb;case 80:goto L78c618;case 81:goto L78c596;case 82:goto L78c545;case 83:goto L78c62b;case 84:goto L78c5fd;default:BADJMP(0x785a05,eax);}
L785a0c:;
x0=v_q(M64(ebp-0x5f0u,0));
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
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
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
goto L785b93;
L785a74:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785a88;}
L785a7e:;
edi=0;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x74u,0)=edi;
goto L785a96;
L785a88:;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
L785a96:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L785b7a;
L785ade:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L785b93;
L785b04:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L785b93;
L785b21:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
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
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L785b93;
L785b5b:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L785b7a:;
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
L785b93:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785c12;}
L785b9b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785bc1;}
L785baa:;

L785bb0:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785bb0;}
L785bc1:;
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
if(((i32)fr==0)){goto L785c09;}
L785bef:;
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
L785c09:;
M32(ebx,12)=0x0u;
goto L785c54;
L785c12:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L785c3b;}
L785c1c:;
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
L785c3b:;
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
L785c54:;
edi=M32(ebp-0x14u,0);
L785c57:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(edi,12);
eax=eax^M32(ebx,28);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L785c99;}
L785c7a:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L785c99;}
L785c80:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L785c99;}
L785c88:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x785c96)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L785c96:;
esp=esp+0x4u;
L785c99:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L785cfd;}
L785cbd:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L785cfd;}
L785cc3:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L785d03;}
L785cd1:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x785cdb)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L785d03;
L785ce0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x785cf8)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L785d03;
L785cfd:;
ebx=M32(ebp-0xacu,0);
L785d03:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L785d0d:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78777f;}
L785d17:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L785d30;}
L785d27:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x785d30)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L785d30:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L785d46;}
L785d36:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x785d43)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L785d46:;
eax=M32(ebx,12);
edi=0x5u;
M32(ebp-0x8u,0)=eax;
edx=edi;
L785d53:;
ecx=M8(edx+0x3771953u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L785d53;}
L785d6f:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L785dae;}
L785d86:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785da7;}
L785d93:;
eax=0x756d5f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L785da7;}
L785d9d:;
eax=0x6cu;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L785dd4;}
L785da7:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L785d86;}
L785dae:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L785e01;}
L785dc8:;
CP(0x785dcd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L785e21;
L785dd4:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L785fe6;}
L785df6:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L785fe6;
L785e01:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x785e12)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L785e21:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L785e2c:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3771954u,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3771958u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L785fe6;}
L785eb4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L785fe6;}
L785ebf:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L785ecc:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L785f06;}
L785eeb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L785f06;}
L785ef6:;
edx=eax;
ecx=ebx;
CP(0x785eff)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L785f1b;
L785f06:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x785f13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L785f1b:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L785f2a;}
L785f22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L785f2a:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L785f5f;}
L785f53:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L785f5f:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L785fc5;}
L785f6e:;

L785f70:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L785fb2;}
L785f7a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L785f90:;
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
if(!((i32)fr==0)){goto L785f90;}
L785fac:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L785fb2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L785f70;}
L785fbc:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L785fc5:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x785fd5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L785fe6:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,28);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L786017;}
L78600e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x786017)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L786017:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78602d;}
L78601d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x78602a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L78602d:;
ecx=ebx;
CP(0x786034)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L786055;}
L78604c:;
CP(0x786051)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L786075;
L786055:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x786066)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L786075:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78607d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L786100:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786530;}
L78610c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L786425;}
L78611f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78617e;}
L786128:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L786261;}
L786131:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L786157:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78616c;}
L786163:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78642a;}
L78616c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786425;}
L786177:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L786157;
L78617e:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L786261;}
L786198:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7861b5;}
L7861a0:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L78642a;
L7861b5:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786425;}
L7861c8:;
M64(ebp-0x21cu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x218u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x21cu,0);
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

L786230:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78624f;}
L78623c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78642a;}
L78624f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786425;}
L78625a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L786230;
L786261:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L786395;}
L78626d:;
switch(eax){case 0:goto L78637c;case 1:goto L7862e1;case 2:goto L786274;case 3:goto L786395;case 4:goto L786373;case 5:goto L78642a;case 6:goto L786407;case 7:goto L7863fa;case 8:goto L7863ea;case 9:goto L786407;case 10:goto L786de9;case 11:goto L786d54;case 12:goto L786cea;case 13:goto L786df8;case 14:goto L786dc4;case 15:goto L7875b9;case 16:goto L787523;case 17:goto L7874c9;case 18:goto L7875d3;case 19:goto L787592;case 20:goto L787dfc;case 21:goto L787d61;case 22:goto L787cf4;case 23:goto L787e15;case 24:goto L787df3;case 25:goto L787eaa;case 26:goto L787e87;case 27:goto L787e7a;case 28:goto L787e6a;case 29:goto L787e87;case 30:goto L78887c;case 31:goto L7887d0;case 32:goto L788766;case 33:goto L78888e;case 34:goto L788857;case 35:goto L789084;case 36:goto L788ff4;case 37:goto L788f8c;case 38:goto L7890a1;case 39:goto L78905e;case 40:goto L7898fc;case 41:goto L789861;case 42:goto L7897f4;case 43:goto L789915;case 44:goto L7898f3;case 45:goto L7899aa;case 46:goto L789987;case 47:goto L78997a;case 48:goto L78996a;case 49:goto L789987;case 50:goto L78a379;case 51:goto L78a2e4;case 52:goto L78a27a;case 53:goto L78a392;case 54:goto L78a354;case 55:goto L78ab72;case 56:goto L78aac3;case 57:goto L78aa69;case 58:goto L78ab82;case 59:goto L78ab4b;case 60:goto L78b3af;case 61:goto L78b311;case 62:goto L78b2a4;case 63:goto L78b3cb;case 64:goto L78b3a3;case 65:goto L78b468;case 66:goto L78b445;case 67:goto L78b438;case 68:goto L78b424;case 69:goto L78b445;case 70:goto L78be20;case 71:goto L78bd9a;case 72:goto L78bd39;case 73:goto L78be32;case 74:goto L78bdfb;case 75:goto L78c618;case 76:goto L78c596;case 77:goto L78c545;case 78:goto L78c62b;case 79:goto L78c5fd;default:BADJMP(0x78626d,eax);}
L786274:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x1ecu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x1e8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1ecu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L7863cd;
L7862e1:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2ccu,0)=v_lo64(x0);
ecx=M32(ebp-0x2ccu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2c8u,0);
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
M32(ebp-0x2ccu,0)=esi;
eax=edx;
M32(ebp-0x2c8u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x2c4u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L7863cd;
L786373:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L7863b4;
L78637c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7863d0;
L786395:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7863b4:;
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
L7863cd:;
edx=M32(ebp-0x14u,0);
L7863d0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786414;}
L7863de:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L786407;}
L7863e3:;
switch(eax){case 0:goto L78642a;case 1:goto L786407;case 2:goto L7863fa;case 3:goto L7863ea;case 4:goto L786407;case 5:goto L786de9;case 6:goto L786d54;case 7:goto L786cea;case 8:goto L786df8;case 9:goto L786dc4;case 10:goto L7875b9;case 11:goto L787523;case 12:goto L7874c9;case 13:goto L7875d3;case 14:goto L787592;case 15:goto L787dfc;case 16:goto L787d61;case 17:goto L787cf4;case 18:goto L787e15;case 19:goto L787df3;case 20:goto L787eaa;case 21:goto L787e87;case 22:goto L787e7a;case 23:goto L787e6a;case 24:goto L787e87;case 25:goto L78887c;case 26:goto L7887d0;case 27:goto L788766;case 28:goto L78888e;case 29:goto L788857;case 30:goto L789084;case 31:goto L788ff4;case 32:goto L788f8c;case 33:goto L7890a1;case 34:goto L78905e;case 35:goto L7898fc;case 36:goto L789861;case 37:goto L7897f4;case 38:goto L789915;case 39:goto L7898f3;case 40:goto L7899aa;case 41:goto L789987;case 42:goto L78997a;case 43:goto L78996a;case 44:goto L789987;case 45:goto L78a379;case 46:goto L78a2e4;case 47:goto L78a27a;case 48:goto L78a392;case 49:goto L78a354;case 50:goto L78ab72;case 51:goto L78aac3;case 52:goto L78aa69;case 53:goto L78ab82;case 54:goto L78ab4b;case 55:goto L78b3af;case 56:goto L78b311;case 57:goto L78b2a4;case 58:goto L78b3cb;case 59:goto L78b3a3;case 60:goto L78b468;case 61:goto L78b445;case 62:goto L78b438;case 63:goto L78b424;case 64:goto L78b445;case 65:goto L78be20;case 66:goto L78bd9a;case 67:goto L78bd39;case 68:goto L78be32;case 69:goto L78bdfb;case 70:goto L78c618;case 71:goto L78c596;case 72:goto L78c545;case 73:goto L78c62b;case 74:goto L78c5fd;default:BADJMP(0x7863e3,eax);}
L7863ea:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78642a;}
L7863f8:;
goto L786414;
L7863fa:;
CP(0x7863ff)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L786410;
L786407:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L786410:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78642a;}
L786414:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786425;}
L78641e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L7863d0;
L786425:;
ebx=0x29b20e0u;
L78642a:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L7864d9;}
L786437:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7864d9;}
L786448:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7864d9;}
L786457:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L7864a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7864b1;}
L7864ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7864c4;}
L7864b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7864bf;}
L7864b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7864a0;
L7864bf:;
edi=0x29b20e0u;
L7864c4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786604;}
L7864ce:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7865cf;}
L7864d6:;
esi=M32(ebp-0x28u,0);
L7864d9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L7864e3:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78770b;}
L7864f3:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L786501:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786619;}
L78650a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78663d;}
L78651c:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L786530:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L786556;}
L78653d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78654f;}
L786542:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L78655f;
L78654f:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L78655b;
L786556:;
eax=M32(ebx,0);
eax=eax+0x10u;
L78655b:;
ecx=M32(eax,0);
ecx=ecx+eax;
L78655f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7865c0;}
L786567:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L786593:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7865a4;}
L78659f:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7865b2;}
L7865a4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7865ba;}
L7865ab:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L786593;
L7865b2:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L7865c5;
L7865ba:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L7865c0:;
edi=0x29b20e0u;
L7865c5:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L7865cf:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787752;}
L7865d9:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x600u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x600u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L7865fc:;
edx=M32(ebp-0x14u,0);
goto L786100;
L786604:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L7864d9;
L786619:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78663d;}
L78661e:;
ecx=edi;
CP(0x786625)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78663d;}
L786629:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L78663d:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786cd7;}
L786649:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L786cd7;}
L786667:;
x0=(V){0,0,0,0};
M32(ebp-0xe78u,0)=0x0u;
edx=(ebp-0xee0u);
M64(ebp-0xe80u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xee0u,0)=x0;
MV(ebp-0xed0u,0)=x0;
MV(ebp-0xec0u,0)=x0;
MV(ebp-0xeb0u,0)=x0;
MV(ebp-0xea0u,0)=x0;
MV(ebp-0xe90u,0)=x0;
CP(0x7866b3)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xee0u);
eax=(ebp-0x110u);
M32(ebp-0x110u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7866cf)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7866ef;}
L7866da:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xee0u);
g_x1=x1;CP(0x7866e9)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x110u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7866ef:;
edx=(ebp-0x110u);
ecx=(ebp-0xee0u);
CP(0x786700)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x110u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x786714)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x110u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L786749;}
L786726:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x110u,0)=edx;
CP(0x78673b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x110u,0)=ecx;
L786749:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L786755:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L786761:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L786914;}
L786784:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L786795:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7867ce;}
L7867c2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L7867d5;
L7867ce:;
M32(ebp-0x30u,0)=0xffffffffu;
L7867d5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7867ec;}
L7867e0:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7867ef;
L7867ec:;
eax=eax|0xffffffffu;
L7867ef:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L786844;}
L7867f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78682b;}
L786800:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78680b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7868c0;}
L78681e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7868c0;}
L786826:;
goto L78c8ab;
L78682b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x786834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L786859;
L786844:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x786854)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L786859:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L786868;}
L786860:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L786868:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786890;}
L78686f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786890;}
L786873:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78688a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L786890:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7868a6;}
L786897:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x7868a1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7868ba;
L7868a6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7868b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7868ba:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L7868c0:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78690e;}
L7868f0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L786900:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L786900;}
L78690e:;
M32(esi,8)=ecx;
edx=(esi+24);
L786914:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L786928;}
L786918:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L786a32;
L786928:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L786942;}
L786935:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L786935;}
L786942:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L786968;}
L786954:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L786968:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L786982:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7869bd;}
L7869a1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7869bd;}
L7869ac:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x7869bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7869d3;
L7869bd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7869ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L7869d3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7869e5;}
L7869dd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7869e5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L786a2f;}
L786a07:;
edx=0;
edi=(esi+24);
ecx=ebx;

L786a10:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L786a10;}
L786a2c:;
edi=M32(ebp-0x14u,0);
L786a2f:;
ecx=M32(ebp-0x10u,0);
L786a32:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L786c0f;}
L786a4d:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L786a63:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786ab6;}
L786a74:;
eax=(ecx+1);
M32(ebp-0x604u,0)=0x3u;
x0=v_d(eax);
esi=(edx+edi);
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x610u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x610u,0)=v_lo64(x0);
esi=esi+M32(edx,0);
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x786aa7)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L786ab6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L786a63;}
L786ac2:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L786ada:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L786b0e;}
L786b02:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L786b15;
L786b0e:;
M32(ebp-0x10u,0)=0xffffffffu;
L786b15:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L786b2c;}
L786b20:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L786b2f;
L786b2c:;
eax=eax|0xffffffffu;
L786b2f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L786b7a;}
L786b38:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L786b67;}
L786b40:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x786b4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L786be9;}
L786b59:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786be9;}
L786b62:;
goto L78c8b1;
L786b67:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x786b70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L786b89;
L786b7a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x786b84)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L786b89:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L786b98;}
L786b90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L786b98:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786bbf;}
L786b9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L786bbf;}
L786ba3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x786bb9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L786bbf:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L786bd5;}
L786bc6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x786bd0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L786be9;
L786bd5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x786be6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L786be9:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L786c0f:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L786c9f;}
L786c2a:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L786c40:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786c91;}
L786c4a:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x620u,0)=eax;
M32(ebp-0x61cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x618u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x614u,0)=eax;
eax=(ebp-0x620u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x786c84)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L786c91:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L786c40;}
L786c9c:;
edx=M32(ebp-0x14u,0);
L786c9f:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L786cc2;}
L786caa:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x786cbf)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L786cc2:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x786cd0)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L787708;
L786cd7:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L786df8;}
L786ce3:;
switch(eax){case 0:goto L786de9;case 1:goto L786d54;case 2:goto L786cea;case 3:goto L786df8;case 4:goto L786dc4;case 5:goto L7875b9;case 6:goto L787523;case 7:goto L7874c9;case 8:goto L7875d3;case 9:goto L787592;case 10:goto L787dfc;case 11:goto L787d61;case 12:goto L787cf4;case 13:goto L787e15;case 14:goto L787df3;case 15:goto L787eaa;case 16:goto L787e87;case 17:goto L787e7a;case 18:goto L787e6a;case 19:goto L787e87;case 20:goto L78887c;case 21:goto L7887d0;case 22:goto L788766;case 23:goto L78888e;case 24:goto L788857;case 25:goto L789084;case 26:goto L788ff4;case 27:goto L788f8c;case 28:goto L7890a1;case 29:goto L78905e;case 30:goto L7898fc;case 31:goto L789861;case 32:goto L7897f4;case 33:goto L789915;case 34:goto L7898f3;case 35:goto L7899aa;case 36:goto L789987;case 37:goto L78997a;case 38:goto L78996a;case 39:goto L789987;case 40:goto L78a379;case 41:goto L78a2e4;case 42:goto L78a27a;case 43:goto L78a392;case 44:goto L78a354;case 45:goto L78ab72;case 46:goto L78aac3;case 47:goto L78aa69;case 48:goto L78ab82;case 49:goto L78ab4b;case 50:goto L78b3af;case 51:goto L78b311;case 52:goto L78b2a4;case 53:goto L78b3cb;case 54:goto L78b3a3;case 55:goto L78b468;case 56:goto L78b445;case 57:goto L78b438;case 58:goto L78b424;case 59:goto L78b445;case 60:goto L78be20;case 61:goto L78bd9a;case 62:goto L78bd39;case 63:goto L78be32;case 64:goto L78bdfb;case 65:goto L78c618;case 66:goto L78c596;case 67:goto L78c545;case 68:goto L78c62b;case 69:goto L78c5fd;default:BADJMP(0x786ce3,eax);}
L786cea:;
x0=v_q(M64(edi,0));
M64(ebp-0x178u,0)=v_lo64(x0);
ecx=M32(ebp-0x174u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x178u,0);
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
ebx=eax*0x5bd1e995u;
L786d38:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L786e30;
L786d54:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x17cu,0)=v_lo64(x0);
esi=M32(ebp-0x17cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x178u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x174u,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L786d38;
L786dc4:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L786e30;
L786de9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L786e26;
L786df8:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L786e26:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L786e30:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786e42;}
L786e36:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7876c9;}
L786e42:;
ecx=esi;
CP(0x786e49)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L787494;}
L786e56:;
x0=(V){0,0,0,0};
M32(ebp-0xee8u,0)=eax;
edx=(ebp-0xf50u);
M64(ebp-0xef0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xf50u,0)=x0;
MV(ebp-0xf40u,0)=x0;
MV(ebp-0xf30u,0)=x0;
MV(ebp-0xf20u,0)=x0;
MV(ebp-0xf10u,0)=x0;
MV(ebp-0xf00u,0)=x0;
CP(0x786e9e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xf50u);
eax=(ebp-0xf0u);
M32(ebp-0xf0u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x786eba)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L786eda;}
L786ec5:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xf50u);
g_x1=x1;CP(0x786ed4)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xf0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L786eda:;
edx=(ebp-0xf0u);
ecx=(ebp-0xf50u);
CP(0x786eeb)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xf0u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x786eff)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xf0u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L786f35;}
L786f11:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xf0u,0)=edx;
CP(0x786f27)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xf0u,0)=edx;
L786f35:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L786f41:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L786f4d:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L787104;}
L786f70:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L786f81:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L786fbc;}
L786fb0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L786fc3;
L786fbc:;
M32(ebp-0x30u,0)=0xffffffffu;
L786fc3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L786fda;}
L786fce:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L786fdd;
L786fda:;
eax=eax|0xffffffffu;
L786fdd:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L787036;}
L786fea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78701d;}
L786ff2:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x786ffd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7870b2;}
L787010:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7870b2;}
L787018:;
goto L78c8ab;
L78701d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x787026)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L78704b;
L787036:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x787046)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L78704b:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78705a;}
L787052:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78705a:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787082;}
L787061:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787082;}
L787065:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78707c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L787082:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L787098;}
L787089:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x787093)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7870ac;
L787098:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7870a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7870ac:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L7870b2:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7870fe;}
L7870e2:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L7870f0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7870f0;}
L7870fe:;
M32(esi,8)=edx;
ecx=(esi+24);
L787104:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L787118;}
L787108:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L787221;
L787118:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L787132;}
L787125:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L787125;}
L787132:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L787158;}
L787144:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L787158:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L787172:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7871ad;}
L787191:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7871ad;}
L78719c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x7871ab)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7871c3;
L7871ad:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7871ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L7871c3:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7871d5;}
L7871cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7871d5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78721e;}
L7871f7:;
edx=0;
edi=ebx;

L787200:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L787200;}
L78721b:;
edi=M32(ebp-0x14u,0);
L78721e:;
ecx=M32(ebp-0x10u,0);
L787221:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7873ff;}
L78723c:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L787252:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7872a6;}
L787263:;
eax=(ecx+1);
M32(ebp-0x624u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x630u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x630u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x787297)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L7872a6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L787252;}
L7872b2:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L7872ca:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7872fe;}
L7872f2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L787305;
L7872fe:;
M32(ebp-0x10u,0)=0xffffffffu;
L787305:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78731c;}
L787310:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78731f;
L78731c:;
eax=eax|0xffffffffu;
L78731f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78736a;}
L787328:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L787357;}
L787330:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78733b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7873d9;}
L787349:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7873d9;}
L787352:;
goto L78c8b1;
L787357:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x787360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L787379;
L78736a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x787374)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L787379:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L787388;}
L787380:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L787388:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7873af;}
L78738f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7873af;}
L787393:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7873a9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L7873af:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7873c5;}
L7873b6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x7873c0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7873d9;
L7873c5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7873d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7873d9:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7873ff:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L786c9f;}
L78741a:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L787430:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787481;}
L78743a:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x640u,0)=eax;
M32(ebp-0x63cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x638u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x634u,0)=eax;
eax=(ebp-0x640u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x787474)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L787481:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L787430;}
L78748c:;
edx=M32(ebp-0x14u,0);
goto L786c9f;
L787494:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x648u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x650u,0)=ecx;
M32(ebp-0x64cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7875d3;}
L7874c2:;
switch(eax){case 0:goto L7875b9;case 1:goto L787523;case 2:goto L7874c9;case 3:goto L7875d3;case 4:goto L787592;case 5:goto L787dfc;case 6:goto L787d61;case 7:goto L787cf4;case 8:goto L787e15;case 9:goto L787df3;case 10:goto L787eaa;case 11:goto L787e87;case 12:goto L787e7a;case 13:goto L787e6a;case 14:goto L787e87;case 15:goto L78887c;case 16:goto L7887d0;case 17:goto L788766;case 18:goto L78888e;case 19:goto L788857;case 20:goto L789084;case 21:goto L788ff4;case 22:goto L788f8c;case 23:goto L7890a1;case 24:goto L78905e;case 25:goto L7898fc;case 26:goto L789861;case 27:goto L7897f4;case 28:goto L789915;case 29:goto L7898f3;case 30:goto L7899aa;case 31:goto L789987;case 32:goto L78997a;case 33:goto L78996a;case 34:goto L789987;case 35:goto L78a379;case 36:goto L78a2e4;case 37:goto L78a27a;case 38:goto L78a392;case 39:goto L78a354;case 40:goto L78ab72;case 41:goto L78aac3;case 42:goto L78aa69;case 43:goto L78ab82;case 44:goto L78ab4b;case 45:goto L78b3af;case 46:goto L78b311;case 47:goto L78b2a4;case 48:goto L78b3cb;case 49:goto L78b3a3;case 50:goto L78b468;case 51:goto L78b445;case 52:goto L78b438;case 53:goto L78b424;case 54:goto L78b445;case 55:goto L78be20;case 56:goto L78bd9a;case 57:goto L78bd39;case 58:goto L78be32;case 59:goto L78bdfb;case 60:goto L78c618;case 61:goto L78c596;case 62:goto L78c545;case 63:goto L78c62b;case 64:goto L78c5fd;default:BADJMP(0x7874c2,eax);}
L7874c9:;
x0=v_q(M64(ebp-0x650u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
ecx=M32(ebp-0x94u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L7875f4;
L787523:;
M32(ebp-0x94u,0)=0x0u;
eax=edi;
M32(ebp-0x94u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787548;}
L787541:;
M32(ebp-0x24u,0)=0x0u;
L787548:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=edi;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
edi=eax*0x127409fu;
eax=M32(ebp-0x24u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x24u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L7875f2;
L787592:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78760b;
L7875b9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78760b;
L7875d3:;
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
L7875f2:;
edi=edi^eax;
L7875f4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L78760b:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787684;}
L787613:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787633;}
L787622:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787622;}
L787633:;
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
if(((i32)fr==0)){goto L78767b;}
L787661:;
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
L78767b:;
M32(ebx,12)=0x0u;
goto L7876c6;
L787684:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7876ad;}
L78768e:;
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
L7876ad:;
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
L7876c6:;
edi=M32(ebp-0x14u,0);
L7876c9:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78770b;}
L7876ec:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78770b;}
L7876f2:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78770b;}
L7876fa:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x787708)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L787708:;
esp=esp+0x4u;
L78770b:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78776f;}
L78772f:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78776f;}
L787735:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L787775;}
L787743:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x78774d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L787775;
L787752:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x78776a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L787775;
L78776f:;
ebx=M32(ebp-0xacu,0);
L787775:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L78777f:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78928d;}
L787789:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7877a2;}
L787799:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7877a2)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7877a2:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7877b8;}
L7877a8:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7877b5)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7877b8:;
eax=M32(ebx,12);
edi=0x5u;
M32(ebp-0x8u,0)=eax;
edx=edi;

L7877d0:;
ecx=M8(edx+0x377193bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7877d0;}
L7877ec:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78782b;}
L787803:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787824;}
L787810:;
eax=0x69645f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787824;}
L78781a:;
eax=0x76u;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787851;}
L787824:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L787803;}
L78782b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78787e;}
L787845:;
CP(0x78784a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L78789e;
L787851:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L787a66;}
L787873:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L787a66;
L78787e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x78788f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L78789e:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L7878a9:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x377193cu,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3771940u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L787a66;}
L787931:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L787a66;}
L78793c:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L787949:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L787983;}
L787968:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L787983;}
L787973:;
edx=eax;
ecx=ebx;
CP(0x78797c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L787998;
L787983:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x787990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L787998:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7879a7;}
L78799f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7879a7:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7879dc;}
L7879d0:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L7879dc:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L787a45;}
L7879eb:;

L7879f0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787a32;}
L7879fa:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L787a10:;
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
if(!((i32)fr==0)){goto L787a10;}
L787a2c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L787a32:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7879f0;}
L787a3c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L787a45:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x787a55)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L787a66:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,32);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L787a97;}
L787a8e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x787a97)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L787a97:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L787aad;}
L787a9d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x787aaa)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L787aad:;
ecx=ebx;
CP(0x787ab4)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L787ad5;}
L787acc:;
CP(0x787ad1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L787af5;
L787ad5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x787ae6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L787af5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L787afd:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L787b80:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787fb0;}
L787b8c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L787ea5;}
L787b9f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L787bfe;}
L787ba8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L787ce1;}
L787bb1:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L787bd7:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787bec;}
L787be3:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787eaa;}
L787bec:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787ea5;}
L787bf7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L787bd7;
L787bfe:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L787ce1;}
L787c18:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L787c35;}
L787c20:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L787eaa;
L787c35:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787ea5;}
L787c48:;
M64(ebp-0x204u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x200u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x204u,0);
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

L787cb0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787ccf;}
L787cbc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L787eaa;}
L787ccf:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787ea5;}
L787cda:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L787cb0;
L787ce1:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L787e15;}
L787ced:;
switch(eax){case 0:goto L787dfc;case 1:goto L787d61;case 2:goto L787cf4;case 3:goto L787e15;case 4:goto L787df3;case 5:goto L787eaa;case 6:goto L787e87;case 7:goto L787e7a;case 8:goto L787e6a;case 9:goto L787e87;case 10:goto L78887c;case 11:goto L7887d0;case 12:goto L788766;case 13:goto L78888e;case 14:goto L788857;case 15:goto L789084;case 16:goto L788ff4;case 17:goto L788f8c;case 18:goto L7890a1;case 19:goto L78905e;case 20:goto L7898fc;case 21:goto L789861;case 22:goto L7897f4;case 23:goto L789915;case 24:goto L7898f3;case 25:goto L7899aa;case 26:goto L789987;case 27:goto L78997a;case 28:goto L78996a;case 29:goto L789987;case 30:goto L78a379;case 31:goto L78a2e4;case 32:goto L78a27a;case 33:goto L78a392;case 34:goto L78a354;case 35:goto L78ab72;case 36:goto L78aac3;case 37:goto L78aa69;case 38:goto L78ab82;case 39:goto L78ab4b;case 40:goto L78b3af;case 41:goto L78b311;case 42:goto L78b2a4;case 43:goto L78b3cb;case 44:goto L78b3a3;case 45:goto L78b468;case 46:goto L78b445;case 47:goto L78b438;case 48:goto L78b424;case 49:goto L78b445;case 50:goto L78be20;case 51:goto L78bd9a;case 52:goto L78bd39;case 53:goto L78be32;case 54:goto L78bdfb;case 55:goto L78c618;case 56:goto L78c596;case 57:goto L78c545;case 58:goto L78c62b;case 59:goto L78c5fd;default:BADJMP(0x787ced,eax);}
L787cf4:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x20cu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x208u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L787e4d;
L787d61:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2d8u,0)=v_lo64(x0);
ecx=M32(ebp-0x2d8u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2d4u,0);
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
M32(ebp-0x2d8u,0)=esi;
eax=edx;
M32(ebp-0x2d4u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x2d0u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L787e4d;
L787df3:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L787e34;
L787dfc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L787e50;
L787e15:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L787e34:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L787e4d:;
edx=M32(ebp-0x14u,0);
L787e50:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787e94;}
L787e5e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L787e87;}
L787e63:;
switch(eax){case 0:goto L787eaa;case 1:goto L787e87;case 2:goto L787e7a;case 3:goto L787e6a;case 4:goto L787e87;case 5:goto L78887c;case 6:goto L7887d0;case 7:goto L788766;case 8:goto L78888e;case 9:goto L788857;case 10:goto L789084;case 11:goto L788ff4;case 12:goto L788f8c;case 13:goto L7890a1;case 14:goto L78905e;case 15:goto L7898fc;case 16:goto L789861;case 17:goto L7897f4;case 18:goto L789915;case 19:goto L7898f3;case 20:goto L7899aa;case 21:goto L789987;case 22:goto L78997a;case 23:goto L78996a;case 24:goto L789987;case 25:goto L78a379;case 26:goto L78a2e4;case 27:goto L78a27a;case 28:goto L78a392;case 29:goto L78a354;case 30:goto L78ab72;case 31:goto L78aac3;case 32:goto L78aa69;case 33:goto L78ab82;case 34:goto L78ab4b;case 35:goto L78b3af;case 36:goto L78b311;case 37:goto L78b2a4;case 38:goto L78b3cb;case 39:goto L78b3a3;case 40:goto L78b468;case 41:goto L78b445;case 42:goto L78b438;case 43:goto L78b424;case 44:goto L78b445;case 45:goto L78be20;case 46:goto L78bd9a;case 47:goto L78bd39;case 48:goto L78be32;case 49:goto L78bdfb;case 50:goto L78c618;case 51:goto L78c596;case 52:goto L78c545;case 53:goto L78c62b;case 54:goto L78c5fd;default:BADJMP(0x787e63,eax);}
L787e6a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L787eaa;}
L787e78:;
goto L787e94;
L787e7a:;
CP(0x787e7f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L787e90;
L787e87:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L787e90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L787eaa;}
L787e94:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787ea5;}
L787e9e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L787e50;
L787ea5:;
ebx=0x29b20e0u;
L787eaa:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L787f59;}
L787eb7:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L787f59;}
L787ec8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L787f59;}
L787ed7:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L787f20:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L787f31;}
L787f2c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L787f44;}
L787f31:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L787f3f;}
L787f38:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L787f20;
L787f3f:;
edi=0x29b20e0u;
L787f44:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788084;}
L787f4e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78804f;}
L787f56:;
esi=M32(ebp-0x28u,0);
L787f59:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L787f63:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789219;}
L787f73:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L787f81:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L788099;}
L787f8a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7880bd;}
L787f9c:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L787fb0:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L787fd6;}
L787fbd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L787fcf;}
L787fc2:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L787fdf;
L787fcf:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L787fdb;
L787fd6:;
eax=M32(ebx,0);
eax=eax+0x10u;
L787fdb:;
ecx=M32(eax,0);
ecx=ecx+eax;
L787fdf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788040;}
L787fe7:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L788013:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L788024;}
L78801f:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788032;}
L788024:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78803a;}
L78802b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L788013;
L788032:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L788045;
L78803a:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L788040:;
edi=0x29b20e0u;
L788045:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L78804f:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789260;}
L788059:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x660u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x660u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L78807c:;
edx=M32(ebp-0x14u,0);
goto L787b80;
L788084:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L787f59;
L788099:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7880bd;}
L78809e:;
ecx=edi;
CP(0x7880a5)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7880bd;}
L7880a9:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L7880bd:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L788753;}
L7880c9:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L788753;}
L7880e7:;
x0=(V){0,0,0,0};
M32(ebp-0xf58u,0)=0x0u;
edx=(ebp-0xfc0u);
M64(ebp-0xf60u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xfc0u,0)=x0;
MV(ebp-0xfb0u,0)=x0;
MV(ebp-0xfa0u,0)=x0;
MV(ebp-0xf90u,0)=x0;
MV(ebp-0xf80u,0)=x0;
MV(ebp-0xf70u,0)=x0;
CP(0x788133)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xfc0u);
eax=(ebp-0xf4u);
M32(ebp-0xf4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78814f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78816f;}
L78815a:;
x1=v_q(M64(edi,0));
ecx=(ebp-0xfc0u);
g_x1=x1;CP(0x788169)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xf4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78816f:;
edx=(ebp-0xf4u);
ecx=(ebp-0xfc0u);
CP(0x788180)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xf4u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x788194)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xf4u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7881c9;}
L7881a6:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xf4u,0)=edx;
CP(0x7881bb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xf4u,0)=ecx;
L7881c9:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7881d5:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L7881e1:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L788394;}
L788204:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L788215:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78824e;}
L788242:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L788255;
L78824e:;
M32(ebp-0x30u,0)=0xffffffffu;
L788255:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78826c;}
L788260:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78826f;
L78826c:;
eax=eax|0xffffffffu;
L78826f:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7882c4;}
L788278:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7882ab;}
L788280:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78828b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788340;}
L78829e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788340;}
L7882a6:;
goto L78c8ab;
L7882ab:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7882b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L7882d9;
L7882c4:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x7882d4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L7882d9:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7882e8;}
L7882e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7882e8:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788310;}
L7882ef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788310;}
L7882f3:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78830a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L788310:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L788326;}
L788317:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x788321)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78833a;
L788326:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x788337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78833a:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L788340:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78838e;}
L788370:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L788380:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L788380;}
L78838e:;
M32(esi,8)=ecx;
edx=(esi+24);
L788394:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7883a8;}
L788398:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L7884b3;
L7883a8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7883c2;}
L7883b5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7883b5;}
L7883c2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7883e8;}
L7883d4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L7883e8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L788402:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78843d;}
L788421:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78843d;}
L78842c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x78843b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L788453;
L78843d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78844a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L788453:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788465;}
L78845d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L788465:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7884b0;}
L788487:;
edx=0;
ecx=ebx;

L788490:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L788490;}
L7884ad:;
edi=M32(ebp-0x14u,0);
L7884b0:;
ecx=M32(ebp-0x10u,0);
L7884b3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L788691;}
L7884ce:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L7884e4:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788538;}
L7884f5:;
eax=(ecx+1);
M32(ebp-0x664u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x670u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x670u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x788529)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L788538:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7884e4;}
L788544:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L78855c:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788590;}
L788584:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L788597;
L788590:;
M32(ebp-0x10u,0)=0xffffffffu;
L788597:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7885ae;}
L7885a2:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7885b1;
L7885ae:;
eax=eax|0xffffffffu;
L7885b1:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7885fc;}
L7885ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7885e9;}
L7885c2:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7885cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78866b;}
L7885db:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78866b;}
L7885e4:;
goto L78c8b1;
L7885e9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7885f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78860b;
L7885fc:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x788606)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78860b:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78861a;}
L788612:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78861a:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788641;}
L788621:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788641;}
L788625:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78863b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L788641:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L788657;}
L788648:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x788652)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78866b;
L788657:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x788668)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78866b:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L788691:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78871b;}
L7886ac:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L7886c0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78870d;}
L7886c6:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x680u,0)=eax;
M32(ebp-0x67cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x678u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x674u,0)=eax;
eax=(ebp-0x680u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x788700)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78870d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7886c0;}
L788718:;
edx=M32(ebp-0x14u,0);
L78871b:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78873e;}
L788726:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x78873b)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78873e:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x78874c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L789216;
L788753:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7888c8;}
L78875f:;
switch(eax){case 0:goto L78887c;case 1:goto L7887d0;case 2:goto L788766;case 3:goto L78888e;case 4:goto L788857;case 5:goto L789084;case 6:goto L788ff4;case 7:goto L788f8c;case 8:goto L7890a1;case 9:goto L78905e;case 10:goto L7898fc;case 11:goto L789861;case 12:goto L7897f4;case 13:goto L789915;case 14:goto L7898f3;case 15:goto L7899aa;case 16:goto L789987;case 17:goto L78997a;case 18:goto L78996a;case 19:goto L789987;case 20:goto L78a379;case 21:goto L78a2e4;case 22:goto L78a27a;case 23:goto L78a392;case 24:goto L78a354;case 25:goto L78ab72;case 26:goto L78aac3;case 27:goto L78aa69;case 28:goto L78ab82;case 29:goto L78ab4b;case 30:goto L78b3af;case 31:goto L78b311;case 32:goto L78b2a4;case 33:goto L78b3cb;case 34:goto L78b3a3;case 35:goto L78b468;case 36:goto L78b445;case 37:goto L78b438;case 38:goto L78b424;case 39:goto L78b445;case 40:goto L78be20;case 41:goto L78bd9a;case 42:goto L78bd39;case 43:goto L78be32;case 44:goto L78bdfb;case 45:goto L78c618;case 46:goto L78c596;case 47:goto L78c545;case 48:goto L78c62b;case 49:goto L78c5fd;default:BADJMP(0x78875f,eax);}
L788766:;
x0=v_q(M64(edi,0));
M64(ebp-0x184u,0)=v_lo64(x0);
ecx=M32(ebp-0x180u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x184u,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L788900;
L7887d0:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x188u,0)=v_lo64(x0);
esi=M32(ebp-0x188u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x184u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x180u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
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
esi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L788900;
L788857:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L788900;
L78887c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L7888f6;
L78888e:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L788900;
L7888c8:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L7888f6:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L788900:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L788912;}
L788906:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7891d7;}
L788912:;
ecx=esi;
CP(0x788919)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788f5a;}
L788926:;
x0=(V){0,0,0,0};
M32(ebp-0xfc8u,0)=eax;
edx=(ebp-0x1030u);
M64(ebp-0xfd0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1030u,0)=x0;
MV(ebp-0x1020u,0)=x0;
MV(ebp-0x1010u,0)=x0;
MV(ebp-0x1000u,0)=x0;
MV(ebp-0xff0u,0)=x0;
MV(ebp-0xfe0u,0)=x0;
CP(0x78896e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x1030u);
eax=(ebp-0xf8u);
M32(ebp-0xf8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78898a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7889aa;}
L788995:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1030u);
g_x1=x1;CP(0x7889a4)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xf8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7889aa:;
edx=(ebp-0xf8u);
ecx=(ebp-0x1030u);
CP(0x7889bb)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xf8u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x7889cf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xf8u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L788a05;}
L7889e1:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0xf8u,0)=edx;
CP(0x7889f7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xf8u,0)=edx;
L788a05:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L788a11:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L788a1d:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L788bd4;}
L788a40:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L788a51:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788a8c;}
L788a80:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L788a93;
L788a8c:;
M32(ebp-0x30u,0)=0xffffffffu;
L788a93:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788aaa;}
L788a9e:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L788aad;
L788aaa:;
eax=eax|0xffffffffu;
L788aad:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L788b02;}
L788ab6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L788ae9;}
L788abe:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x788ac9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788b7e;}
L788adc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788b7e;}
L788ae4:;
goto L78c8ab;
L788ae9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x788af2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L788b17;
L788b02:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x788b12)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L788b17:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788b26;}
L788b1e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L788b26:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788b4e;}
L788b2d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788b4e;}
L788b31:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x788b48)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L788b4e:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L788b64;}
L788b55:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x788b5f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L788b78;
L788b64:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x788b75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L788b78:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L788b7e:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L788bce;}
L788bae:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L788bc0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L788bc0;}
L788bce:;
M32(esi,8)=edx;
ecx=(esi+24);
L788bd4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788be8;}
L788bd8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L788cf1;
L788be8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L788c02;}
L788bf5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788bf5;}
L788c02:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L788c28;}
L788c14:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L788c28:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L788c42:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788c7d;}
L788c61:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L788c7d;}
L788c6c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x788c7b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L788c93;
L788c7d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x788c8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L788c93:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788ca5;}
L788c9d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L788ca5:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L788cee;}
L788cc7:;
edx=0;
edi=ebx;

L788cd0:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L788cd0;}
L788ceb:;
edi=M32(ebp-0x14u,0);
L788cee:;
ecx=M32(ebp-0x10u,0);
L788cf1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L788ece;}
L788d0c:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L788d22:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788d75;}
L788d33:;
eax=(ecx+1);
M32(ebp-0x684u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x690u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x690u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x788d65)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L788d75:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L788d22;}
L788d81:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L788d99:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788dcd;}
L788dc1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L788dd4;
L788dcd:;
M32(ebp-0x10u,0)=0xffffffffu;
L788dd4:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L788deb;}
L788ddf:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L788dee;
L788deb:;
eax=eax|0xffffffffu;
L788dee:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L788e39;}
L788df7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L788e26;}
L788dff:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x788e0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788ea8;}
L788e18:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788ea8;}
L788e21:;
goto L78c8b1;
L788e26:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x788e2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L788e48;
L788e39:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x788e43)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L788e48:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L788e57;}
L788e4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L788e57:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788e7e;}
L788e5e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L788e7e;}
L788e62:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x788e78)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L788e7e:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L788e94;}
L788e85:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x788e8f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L788ea8;
L788e94:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x788ea5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L788ea8:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L788ece:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78871b;}
L788ee9:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L788ef6:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L788f47;}
L788f00:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x6a0u,0)=eax;
M32(ebp-0x69cu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x698u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x694u,0)=eax;
eax=(ebp-0x6a0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x788f3a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L788f47:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L788ef6;}
L788f52:;
edx=M32(ebp-0x14u,0);
goto L78871b;
L788f5a:;
eax=M32(ebx,24);
edi=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x6a8u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x6b0u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x6acu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7890db;}
L788f85:;
switch(eax){case 0:goto L789084;case 1:goto L788ff4;case 2:goto L788f8c;case 3:goto L7890a1;case 4:goto L78905e;case 5:goto L7898fc;case 6:goto L789861;case 7:goto L7897f4;case 8:goto L789915;case 9:goto L7898f3;case 10:goto L7899aa;case 11:goto L789987;case 12:goto L78997a;case 13:goto L78996a;case 14:goto L789987;case 15:goto L78a379;case 16:goto L78a2e4;case 17:goto L78a27a;case 18:goto L78a392;case 19:goto L78a354;case 20:goto L78ab72;case 21:goto L78aac3;case 22:goto L78aa69;case 23:goto L78ab82;case 24:goto L78ab4b;case 25:goto L78b3af;case 26:goto L78b311;case 27:goto L78b2a4;case 28:goto L78b3cb;case 29:goto L78b3a3;case 30:goto L78b468;case 31:goto L78b445;case 32:goto L78b438;case 33:goto L78b424;case 34:goto L78b445;case 35:goto L78be20;case 36:goto L78bd9a;case 37:goto L78bd39;case 38:goto L78be32;case 39:goto L78bdfb;case 40:goto L78c618;case 41:goto L78c596;case 42:goto L78c545;case 43:goto L78c62b;case 44:goto L78c5fd;default:BADJMP(0x788f85,eax);}
L788f8c:;
x0=v_q(M64(ebp-0x6b0u,0));
M64(ebp-0x80u,0)=v_lo64(x0);
ecx=M32(ebp-0x7cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x80u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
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
goto L789113;
L788ff4:;
eax=ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789008;}
L788ffe:;
edi=0;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x7cu,0)=edi;
goto L789016;
L789008:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
L789016:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
goto L7890fa;
L78905e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L789113;
L789084:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L789113;
L7890a1:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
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
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L789113;
L7890db:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L7890fa:;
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
L789113:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789192;}
L78911b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789141;}
L78912a:;

L789130:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789130;}
L789141:;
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
if(((i32)fr==0)){goto L789189;}
L78916f:;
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
L789189:;
M32(ebx,12)=0x0u;
goto L7891d4;
L789192:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7891bb;}
L78919c:;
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
L7891bb:;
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
L7891d4:;
edi=M32(ebp-0x14u,0);
L7891d7:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L789219;}
L7891fa:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L789219;}
L789200:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L789219;}
L789208:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x789216)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L789216:;
esp=esp+0x4u;
L789219:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78927d;}
L78923d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78927d;}
L789243:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L789283;}
L789251:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x78925b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L789283;
L789260:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x789278)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L789283;
L78927d:;
ebx=M32(ebp-0xacu,0);
L789283:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L78928d:;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ad39;}
L789297:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7892b0;}
L7892a7:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7892b0)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7892b0:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7892c6;}
L7892b6:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7892c3)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7892c6:;
eax=M32(ebx,12);
edi=0x5u;
M32(ebp-0x8u,0)=eax;
edx=edi;
L7892d3:;
ecx=M8(edx+0x3771943u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7892d3;}
L7892ef:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78932e;}
L789306:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789327;}
L789313:;
eax=0x6e755f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789327;}
L78931d:;
eax=0x6du;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789354;}
L789327:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789306;}
L78932e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L789381;}
L789348:;
CP(0x78934d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7893a1;
L789354:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L789566;}
L789376:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L789566;
L789381:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x789392)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7893a1:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L7893ac:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x5u;
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=(esi+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(0x3771944u,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3771948u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L789566;}
L789434:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L789566;}
L78943f:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L78944c:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789486;}
L78946b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L789486;}
L789476:;
edx=eax;
ecx=ebx;
CP(0x78947f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L78949b;
L789486:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x789493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L78949b:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7894aa;}
L7894a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L7894aa:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7894df;}
L7894d3:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L7894df:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L789545;}
L7894ee:;

L7894f0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789532;}
L7894fa:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L789510:;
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
if(!((i32)fr==0)){goto L789510;}
L78952c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L789532:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7894f0;}
L78953c:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L789545:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x789555)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L789566:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,36);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L789597;}
L78958e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x789597)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L789597:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7895ad;}
L78959d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7895aa)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7895ad:;
ecx=ebx;
CP(0x7895b4)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7895d5;}
L7895cc:;
CP(0x7895d1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7895f5;
L7895d5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x7895e6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7895f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L7895fd:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L789680:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789ab0;}
L78968c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7899a5;}
L78969f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7896fe;}
L7896a8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7897e1;}
L7896b1:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L7896d7:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7896ec;}
L7896e3:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7899aa;}
L7896ec:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7899a5;}
L7896f7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L7896d7;
L7896fe:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7897e1;}
L789718:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789735;}
L789720:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L7899aa;
L789735:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7899a5;}
L789748:;
M64(ebp-0x224u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x220u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x224u,0);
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

L7897b0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7897cf;}
L7897bc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7899aa;}
L7897cf:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7899a5;}
L7897da:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L7897b0;
L7897e1:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L789915;}
L7897ed:;
switch(eax){case 0:goto L7898fc;case 1:goto L789861;case 2:goto L7897f4;case 3:goto L789915;case 4:goto L7898f3;case 5:goto L7899aa;case 6:goto L789987;case 7:goto L78997a;case 8:goto L78996a;case 9:goto L789987;case 10:goto L78a379;case 11:goto L78a2e4;case 12:goto L78a27a;case 13:goto L78a392;case 14:goto L78a354;case 15:goto L78ab72;case 16:goto L78aac3;case 17:goto L78aa69;case 18:goto L78ab82;case 19:goto L78ab4b;case 20:goto L78b3af;case 21:goto L78b311;case 22:goto L78b2a4;case 23:goto L78b3cb;case 24:goto L78b3a3;case 25:goto L78b468;case 26:goto L78b445;case 27:goto L78b438;case 28:goto L78b424;case 29:goto L78b445;case 30:goto L78be20;case 31:goto L78bd9a;case 32:goto L78bd39;case 33:goto L78be32;case 34:goto L78bdfb;case 35:goto L78c618;case 36:goto L78c596;case 37:goto L78c545;case 38:goto L78c62b;case 39:goto L78c5fd;default:BADJMP(0x7897ed,eax);}
L7897f4:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x22cu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x228u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x22cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L78994d;
L789861:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2e4u,0)=v_lo64(x0);
ecx=M32(ebp-0x2e4u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2e0u,0);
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
M32(ebp-0x2e4u,0)=esi;
eax=edx;
M32(ebp-0x2e0u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x2dcu,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L78994d;
L7898f3:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L789934;
L7898fc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L789950;
L789915:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L789934:;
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
L78994d:;
edx=M32(ebp-0x14u,0);
L789950:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789994;}
L78995e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L789987;}
L789963:;
switch(eax){case 0:goto L7899aa;case 1:goto L789987;case 2:goto L78997a;case 3:goto L78996a;case 4:goto L789987;case 5:goto L78a379;case 6:goto L78a2e4;case 7:goto L78a27a;case 8:goto L78a392;case 9:goto L78a354;case 10:goto L78ab72;case 11:goto L78aac3;case 12:goto L78aa69;case 13:goto L78ab82;case 14:goto L78ab4b;case 15:goto L78b3af;case 16:goto L78b311;case 17:goto L78b2a4;case 18:goto L78b3cb;case 19:goto L78b3a3;case 20:goto L78b468;case 21:goto L78b445;case 22:goto L78b438;case 23:goto L78b424;case 24:goto L78b445;case 25:goto L78be20;case 26:goto L78bd9a;case 27:goto L78bd39;case 28:goto L78be32;case 29:goto L78bdfb;case 30:goto L78c618;case 31:goto L78c596;case 32:goto L78c545;case 33:goto L78c62b;case 34:goto L78c5fd;default:BADJMP(0x789963,eax);}
L78996a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7899aa;}
L789978:;
goto L789994;
L78997a:;
CP(0x78997f)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L789990;
L789987:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L789990:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7899aa;}
L789994:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7899a5;}
L78999e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L789950;
L7899a5:;
ebx=0x29b20e0u;
L7899aa:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L789a59;}
L7899b7:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L789a59;}
L7899c8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L789a59;}
L7899d7:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L789a20:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789a31;}
L789a2c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789a44;}
L789a31:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789a3f;}
L789a38:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L789a20;
L789a3f:;
edi=0x29b20e0u;
L789a44:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789b84;}
L789a4e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789b4f;}
L789a56:;
esi=M32(ebp-0x28u,0);
L789a59:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L789a63:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78acbd;}
L789a73:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L789a81:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789b99;}
L789a8a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L789bbd;}
L789a9c:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L789ab0:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L789ad6;}
L789abd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L789acf;}
L789ac2:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L789adf;
L789acf:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L789adb;
L789ad6:;
eax=M32(ebx,0);
eax=eax+0x10u;
L789adb:;
ecx=M32(eax,0);
ecx=ecx+eax;
L789adf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789b40;}
L789ae7:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L789b13:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789b24;}
L789b1f:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L789b32;}
L789b24:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789b3a;}
L789b2b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L789b13;
L789b32:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L789b45;
L789b3a:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L789b40:;
edi=0x29b20e0u;
L789b45:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L789b4f:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ad0c;}
L789b59:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x6c0u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x6c0u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L789b7c:;
edx=M32(ebp-0x14u,0);
goto L789680;
L789b84:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L789a59;
L789b99:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789bbd;}
L789b9e:;
ecx=edi;
CP(0x789ba5)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L789bbd;}
L789ba9:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L789bbd:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78a267;}
L789bc9:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78a267;}
L789be7:;
x0=(V){0,0,0,0};
M32(ebp-0x1038u,0)=0x0u;
edx=(ebp-0x10a0u);
M64(ebp-0x1040u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x10a0u,0)=x0;
MV(ebp-0x1090u,0)=x0;
MV(ebp-0x1080u,0)=x0;
MV(ebp-0x1070u,0)=x0;
MV(ebp-0x1060u,0)=x0;
MV(ebp-0x1050u,0)=x0;
CP(0x789c33)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x10a0u);
eax=(ebp-0xfcu);
M32(ebp-0xfcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x789c4f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L789c6f;}
L789c5a:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x10a0u);
g_x1=x1;CP(0x789c69)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xfcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L789c6f:;
edx=(ebp-0xfcu);
ecx=(ebp-0x10a0u);
CP(0x789c80)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xfcu,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x789c94)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xfcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L789cc9;}
L789ca6:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xfcu,0)=edx;
CP(0x789cbb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xfcu,0)=ecx;
L789cc9:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L789cd5:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L789ce1:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L789e95;}
L789d04:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L789d15:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789d4e;}
L789d42:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L789d55;
L789d4e:;
M32(ebp-0x30u,0)=0xffffffffu;
L789d55:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789d6c;}
L789d60:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L789d6f;
L789d6c:;
eax=eax|0xffffffffu;
L789d6f:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L789dc8;}
L789d7c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L789daf;}
L789d84:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x789d8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789e44;}
L789da2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789e44;}
L789daa:;
goto L78c8ab;
L789daf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x789db8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L789ddd;
L789dc8:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x789dd8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L789ddd:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789dec;}
L789de4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L789dec:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789e14;}
L789df3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L789e14;}
L789df7:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x789e0e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L789e14:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L789e2a;}
L789e1b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x789e25)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L789e3e;
L789e2a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x789e3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L789e3e:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L789e44:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L789e8f;}
L789e74:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L789e81:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L789e81;}
L789e8f:;
M32(esi,8)=ecx;
edx=(esi+24);
L789e95:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789ea9;}
L789e99:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L789fc2;
L789ea9:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L789ecd;}
L789eb6:;

L789ec0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789ec0;}
L789ecd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L789ef3;}
L789edf:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L789ef3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L789f0d:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L789f48;}
L789f2c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L789f48;}
L789f37:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x789f46)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L789f5e;
L789f48:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x789f55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L789f5e:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L789f70;}
L789f68:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L789f70:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L789fbf;}
L789f92:;
edx=0;
edi=(esi+24);
ecx=ebx;

L789fa0:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L789fa0;}
L789fbc:;
edi=M32(ebp-0x14u,0);
L789fbf:;
ecx=M32(ebp-0x10u,0);
L789fc2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78a19f;}
L789fdd:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L789ff3:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a046;}
L78a004:;
eax=(ecx+1);
M32(ebp-0x6c4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x6d0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x6d0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x78a036)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L78a046:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L789ff3;}
L78a052:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L78a06a:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a09e;}
L78a092:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L78a0a5;
L78a09e:;
M32(ebp-0x10u,0)=0xffffffffu;
L78a0a5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a0bc;}
L78a0b0:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78a0bf;
L78a0bc:;
eax=eax|0xffffffffu;
L78a0bf:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78a10a;}
L78a0c8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78a0f7;}
L78a0d0:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a0db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a179;}
L78a0e9:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a179;}
L78a0f2:;
goto L78c8b1;
L78a0f7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a100)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78a119;
L78a10a:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x78a114)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78a119:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a128;}
L78a120:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78a128:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a14f;}
L78a12f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a14f;}
L78a133:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78a149)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L78a14f:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a165;}
L78a156:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78a160)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78a179;
L78a165:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78a176)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78a179:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78a19f:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a22f;}
L78a1ba:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L78a1d0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a221;}
L78a1da:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x6e0u,0)=eax;
M32(ebp-0x6dcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x6d8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x6d4u,0)=eax;
eax=(ebp-0x6e0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78a214)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78a221:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78a1d0;}
L78a22c:;
edx=M32(ebp-0x14u,0);
L78a22f:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a252;}
L78a23a:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x78a24f)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78a252:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x78a260)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L78acba;
L78a267:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78a392;}
L78a273:;
switch(eax){case 0:goto L78a379;case 1:goto L78a2e4;case 2:goto L78a27a;case 3:goto L78a392;case 4:goto L78a354;case 5:goto L78ab72;case 6:goto L78aac3;case 7:goto L78aa69;case 8:goto L78ab82;case 9:goto L78ab4b;case 10:goto L78b3af;case 11:goto L78b311;case 12:goto L78b2a4;case 13:goto L78b3cb;case 14:goto L78b3a3;case 15:goto L78b468;case 16:goto L78b445;case 17:goto L78b438;case 18:goto L78b424;case 19:goto L78b445;case 20:goto L78be20;case 21:goto L78bd9a;case 22:goto L78bd39;case 23:goto L78be32;case 24:goto L78bdfb;case 25:goto L78c618;case 26:goto L78c596;case 27:goto L78c545;case 28:goto L78c62b;case 29:goto L78c5fd;default:BADJMP(0x78a273,eax);}
L78a27a:;
x0=v_q(M64(edi,0));
M64(ebp-0x190u,0)=v_lo64(x0);
ecx=M32(ebp-0x18cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x190u,0);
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
ebx=eax*0x5bd1e995u;
L78a2c8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L78a3ca;
L78a2e4:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x194u,0)=v_lo64(x0);
esi=M32(ebp-0x194u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x190u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x18cu,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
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
esi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L78a2c8;
L78a354:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L78a3ca;
L78a379:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L78a3ca;
L78a392:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L78a3ca:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78a3dc;}
L78a3d0:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ac7b;}
L78a3dc:;
ecx=esi;
CP(0x78a3e3)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78aa34;}
L78a3f0:;
x0=(V){0,0,0,0};
M32(ebp-0x10a8u,0)=eax;
edx=(ebp-0x1110u);
M64(ebp-0x10b0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1110u,0)=x0;
MV(ebp-0x1100u,0)=x0;
MV(ebp-0x10f0u,0)=x0;
MV(ebp-0x10e0u,0)=x0;
MV(ebp-0x10d0u,0)=x0;
MV(ebp-0x10c0u,0)=x0;
CP(0x78a438)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x1110u);
eax=(ebp-0x100u);
M32(ebp-0x100u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78a454)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78a474;}
L78a45f:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1110u);
g_x1=x1;CP(0x78a46e)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x100u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78a474:;
edx=(ebp-0x100u);
ecx=(ebp-0x1110u);
CP(0x78a485)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x100u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x78a499)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x100u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L78a4cf;}
L78a4ab:;
ebx=ebx-ecx;
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x100u,0)=edx;
CP(0x78a4c1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x100u,0)=edx;
L78a4cf:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78a4db:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78a4e7:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78a6a4;}
L78a50a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78a51b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a556;}
L78a54a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L78a55d;
L78a556:;
M32(ebp-0x30u,0)=0xffffffffu;
L78a55d:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a574;}
L78a568:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78a577;
L78a574:;
eax=eax|0xffffffffu;
L78a577:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78a5d0;}
L78a584:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78a5b7;}
L78a58c:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a597)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a64c;}
L78a5aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a64c;}
L78a5b2:;
goto L78c8ab;
L78a5b7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a5c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xacu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x30u,0)=edx;
goto L78a5e5;
L78a5d0:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x78a5e0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x30u,0)=eax;
L78a5e5:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a5f4;}
L78a5ec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78a5f4:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a61c;}
L78a5fb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a61c;}
L78a5ff:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78a616)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L78a61c:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a632;}
L78a623:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78a62d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78a646;
L78a632:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78a643)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78a646:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L78a64c:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78a69e;}
L78a67c:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L78a690:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78a690;}
L78a69e:;
M32(esi,8)=edx;
ecx=(esi+24);
L78a6a4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a6b8;}
L78a6a8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L78a7c2;
L78a6b8:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78a6d2;}
L78a6c5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a6c5;}
L78a6d2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78a6f8;}
L78a6e4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L78a6f8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78a712:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a74d;}
L78a731:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a74d;}
L78a73c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x78a74b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78a763;
L78a74d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a75a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L78a763:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a775;}
L78a76d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78a775:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78a7bf;}
L78a797:;
edx=0;
edi=ebx;

L78a7a0:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78a7a0;}
L78a7bc:;
edi=M32(ebp-0x14u,0);
L78a7bf:;
ecx=M32(ebp-0x10u,0);
L78a7c2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78a9a8;}
L78a7dd:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L78a7f3:;
eax=M32(edx,0);
ebx=M32(ebp-0xacu,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a84b;}
L78a808:;
eax=(ecx+1);
M32(ebp-0x6e4u,0)=0x3u;
x0=v_d(eax);
ecx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x6f0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x6f0u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x28u,0);
SG(edi);CP(0x78a83c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
MV(eax,0)=x0;
L78a84b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78a7f3;}
L78a857:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L78a86f:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a8a3;}
L78a897:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L78a8aa;
L78a8a3:;
M32(ebp-0x10u,0)=0xffffffffu;
L78a8aa:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78a8c1;}
L78a8b5:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78a8c4;
L78a8c1:;
eax=eax|0xffffffffu;
L78a8c4:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78a913;}
L78a8d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78a900;}
L78a8d9:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a8e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a982;}
L78a8f2:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78a982;}
L78a8fb:;
goto L78c8b1;
L78a900:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78a909)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78a922;
L78a913:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x78a91d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78a922:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78a931;}
L78a929:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78a931:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a958;}
L78a938:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78a958;}
L78a93c:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78a952)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L78a958:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a96e;}
L78a95f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78a969)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78a982;
L78a96e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78a97f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78a982:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78a9a8:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78a22f;}
L78a9c3:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L78a9d0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78aa21;}
L78a9da:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x700u,0)=eax;
M32(ebp-0x6fcu,0)=ecx;
eax=M32(ebx,8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x6f8u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x6f4u,0)=eax;
eax=(ebp-0x700u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78aa14)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78aa21:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78a9d0;}
L78aa2c:;
edx=M32(ebp-0x14u,0);
goto L78a22f;
L78aa34:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x708u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x710u,0)=ecx;
M32(ebp-0x70cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78ab82;}
L78aa62:;
switch(eax){case 0:goto L78ab72;case 1:goto L78aac3;case 2:goto L78aa69;case 3:goto L78ab82;case 4:goto L78ab4b;case 5:goto L78b3af;case 6:goto L78b311;case 7:goto L78b2a4;case 8:goto L78b3cb;case 9:goto L78b3a3;case 10:goto L78b468;case 11:goto L78b445;case 12:goto L78b438;case 13:goto L78b424;case 14:goto L78b445;case 15:goto L78be20;case 16:goto L78bd9a;case 17:goto L78bd39;case 18:goto L78be32;case 19:goto L78bdfb;case 20:goto L78c618;case 21:goto L78c596;case 22:goto L78c545;case 23:goto L78c62b;case 24:goto L78c5fd;default:BADJMP(0x78aa62,eax);}
L78aa69:;
x0=v_q(M64(ebp-0x710u,0));
M64(ebp-0x88u,0)=v_lo64(x0);
ecx=M32(ebp-0x84u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x88u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L78aba3;
L78aac3:;
M32(ebp-0x84u,0)=0x0u;
eax=edi;
M32(ebp-0x84u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78aae8;}
L78aae1:;
M32(ebp-0x24u,0)=0x0u;
L78aae8:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){edx=edi;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
edi=eax*0x127409fu;
eax=M32(ebp-0x24u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x24u,0);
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
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78abba;
L78ab4b:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78abba;
L78ab72:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L78abb0;
L78ab82:;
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
edi=edi^eax;
L78aba3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L78abb0:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L78abba:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ac36;}
L78abc2:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78abe2;}
L78abd1:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78abd1;}
L78abe2:;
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
if(((i32)fr==0)){goto L78ac2a;}
L78ac10:;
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
L78ac2a:;
M32(ebx,12)=0x0u;
goto L78ac78;
L78ac36:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ac5f;}
L78ac40:;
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
L78ac5f:;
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
L78ac78:;
edi=M32(ebp-0x14u,0);
L78ac7b:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78acbd;}
L78ac9e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78acbd;}
L78aca4:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78acbd;}
L78acac:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x78acba)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L78acba:;
esp=esp+0x4u;
L78acbd:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78ad29;}
L78ace5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78ad29;}
L78acef:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78ad2f;}
L78acfd:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x78ad07)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L78ad2f;
L78ad0c:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x78ad24)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L78ad2f;
L78ad29:;
ebx=M32(ebp-0xacu,0);
L78ad2f:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
ecx=M32(ebp,12);
L78ad39:;
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c81c;}
L78ad43:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78ad5c;}
L78ad53:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x78ad5c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L78ad5c:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78ad72;}
L78ad62:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x78ad6f)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L78ad72:;
eax=M32(ebx,12);
edi=0x6u;
M32(ebp-0x8u,0)=eax;
edx=edi;

L78ad80:;
ecx=M8(edx+0x377195bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78ad80;}
L78ad9c:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78addc;}
L78adb3:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78add5;}
L78adc0:;
eax=0x74695f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78add5;}
L78adca:;
eax=0x7265u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ae06;}
L78add5:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78adb3;}
L78addc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78ae33;}
L78adfa:;
CP(0x78adff)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L78ae53;
L78ae06:;
eax=M32(ebx,20);
ecx=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L78b016;}
L78ae28:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L78b016;
L78ae33:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x78ae44)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L78ae53:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78ae5e:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x6u;
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=(esi+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(0x377195cu,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3771960u,0));
M16(esi,24)=(u16)eax;
eax=(ebx+20);
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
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
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L78b016;}
L78aee8:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78b016;}
L78aef3:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c850;}
L78af00:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x24u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78af3a;}
L78af1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78af3a;}
L78af2a:;
edx=eax;
ecx=ebx;
CP(0x78af33)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L78af4f;
L78af3a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78af47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L78af4f:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78af5e;}
L78af56:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78af5e:;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xb0u,0);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(ebx+ebx);
ebx=M32(ebp-0xacu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78af93;}
L78af87:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L78af93:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78aff5;}
L78afa2:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78afe2;}
L78afb0:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L78afc0:;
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
if(!((i32)fr==0)){goto L78afc0;}
L78afdc:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L78afe2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78afa2;}
L78afec:;
ebx=M32(ebp-0xacu,0);
esi=M32(ebp-0xcu,0);
L78aff5:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x78b005)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L78b016:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
esi=(ebx+20);
M32(eax,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(eax,40);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78b047;}
L78b03e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x78b047)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L78b047:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78b05d;}
L78b04d:;
eax=(ebx+56);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x78b05a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L78b05d:;
ecx=ebx;
CP(0x78b064)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^esi;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78b085;}
L78b07c:;
CP(0x78b081)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L78b0a5;
L78b085:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x78b096)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L78b0a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c8b1;}
L78b0ad:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
edx=(esi+24);
M32(ebp-0x24u,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
edi=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
eax=(esi+16);
M8(esi,4)=0x0u;
edi=edi-eax;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(eax,0)=edi;
M32(ecx,0)=ecx;
M32(edx,0)=edx;
eax=M32(ebx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x8u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;

L78b130:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b528;}
L78b13c:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78b463;}
L78b14f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78b1ae;}
L78b158:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L78b291;}
L78b161:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x20u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L78b187:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b19c;}
L78b193:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78b468;}
L78b19c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b463;}
L78b1a7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L78b187;
L78b1ae:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78b291;}
L78b1c8:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78b1e5;}
L78b1d0:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L78b468;
L78b1e5:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78b463;}
L78b1f8:;
M64(ebp-0x244u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x240u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x244u,0);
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

L78b260:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b27f;}
L78b26c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78b468;}
L78b27f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b463;}
L78b28a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L78b260;
L78b291:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78b3cb;}
L78b29d:;
switch(eax){case 0:goto L78b3af;case 1:goto L78b311;case 2:goto L78b2a4;case 3:goto L78b3cb;case 4:goto L78b3a3;case 5:goto L78b468;case 6:goto L78b445;case 7:goto L78b438;case 8:goto L78b424;case 9:goto L78b445;case 10:goto L78be20;case 11:goto L78bd9a;case 12:goto L78bd39;case 13:goto L78be32;case 14:goto L78bdfb;case 15:goto L78c618;case 16:goto L78c596;case 17:goto L78c545;case 18:goto L78c62b;case 19:goto L78c5fd;default:BADJMP(0x78b29d,eax);}
L78b2a4:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x24cu,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x248u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x24cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L78b403;
L78b311:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x2f0u,0)=v_lo64(x0);
ecx=M32(ebp-0x2f0u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x2ecu,0);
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
M32(ebp-0x2f0u,0)=esi;
eax=edx;
ebx=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
M32(ebp-0x2ecu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(edi+24);
M32(ebp-0x2e8u,0)=eax;
eax=eax*0x4f9ffb7u;
ebx=ebx^eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L78b403;
L78b3a3:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L78b3ea;
L78b3af:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L78b406;
L78b3cb:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L78b3ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L78b403:;
edx=M32(ebp-0x14u,0);
L78b406:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b452;}
L78b418:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78b445;}
L78b41d:;
switch(eax){case 0:goto L78b468;case 1:goto L78b445;case 2:goto L78b438;case 3:goto L78b424;case 4:goto L78b445;case 5:goto L78be20;case 6:goto L78bd9a;case 7:goto L78bd39;case 8:goto L78be32;case 9:goto L78bdfb;case 10:goto L78c618;case 11:goto L78c596;case 12:goto L78c545;case 13:goto L78c62b;case 14:goto L78c5fd;default:BADJMP(0x78b41d,eax);}
L78b424:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78b468;}
L78b436:;
goto L78b452;
L78b438:;
CP(0x78b43d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L78b44e;
L78b445:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78b44e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78b468;}
L78b452:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b463;}
L78b45c:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L78b406;
L78b463:;
ebx=0x29b20e0u;
L78b468:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L78b519;}
L78b475:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L78b519;}
L78b486:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L78b519;}
L78b495:;
ecx=M32(ebp-0xb0u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L78b4e0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b4f1;}
L78b4ec:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78b504;}
L78b4f1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b4ff;}
L78b4f8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78b4e0;
L78b4ff:;
edi=0x29b20e0u;
L78b504:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78b601;}
L78b50e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78b5cc;}
L78b516:;
esi=M32(ebp-0x28u,0);
L78b519:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c9c1;}
L78b523:;
goto L78b616;
L78b528:;
esi=M32(ebp-0xb0u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78b54e;}
L78b535:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78b547;}
L78b53a:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L78b557;
L78b547:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L78b553;
L78b54e:;
eax=M32(ebx,0);
eax=eax+0x10u;
L78b553:;
ecx=M32(eax,0);
ecx=ecx+eax;
L78b557:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b5bd;}
L78b55f:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L78b590:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b5a1;}
L78b59c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78b5af;}
L78b5a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b5b7;}
L78b5a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78b590;
L78b5af:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
goto L78b5c2;
L78b5b7:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
L78b5bd:;
edi=0x29b20e0u;
L78b5c2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c9b3;}
L78b5cc:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c7f2;}
L78b5d6:;
eax=M32(ebp-0x24u,0);
ebx=(ebp-0x720u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x720u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c911;}
L78b5f9:;
edx=M32(ebp-0x14u,0);
goto L78b130;
L78b601:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L78b519;
L78b616:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c7a3;}
L78b626:;
edi=M32(ebp-0x14u,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c92c;}
L78b634:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b65b;}
L78b639:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78b67f;}
L78b647:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
goto L78c93b;
L78b65b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b67f;}
L78b660:;
ecx=edi;
CP(0x78b667)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78b67f;}
L78b66b:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
goto L78c93b;
L78b67f:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78bd26;}
L78b68b:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78bd26;}
L78b6a9:;
x0=(V){0,0,0,0};
M32(ebp-0x1118u,0)=0x0u;
edx=(ebp-0x1180u);
M64(ebp-0x1120u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1180u,0)=x0;
MV(ebp-0x1170u,0)=x0;
MV(ebp-0x1160u,0)=x0;
MV(ebp-0x1150u,0)=x0;
MV(ebp-0x1140u,0)=x0;
MV(ebp-0x1130u,0)=x0;
CP(0x78b6f5)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x1180u);
eax=(ebp-0x104u);
M32(ebp-0x104u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78b711)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78b731;}
L78b71c:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1180u);
g_x1=x1;CP(0x78b72b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x104u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78b731:;
edx=(ebp-0x104u);
ecx=(ebp-0x1180u);
CP(0x78b742)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x104u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x78b756)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x104u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78b78b;}
L78b768:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x104u,0)=edx;
CP(0x78b77d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x104u,0)=ecx;
L78b78b:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78b797:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78b7a3:;
eax=M8(esi,6);
edi=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x34u,0)=eax;
eax=(esi+24);
edi=edi+eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78b954;}
L78b7c6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78b7d7:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78b812;}
L78b806:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L78b819;
L78b812:;
M32(ebp-0x30u,0)=0xffffffffu;
L78b819:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78b830;}
L78b824:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78b833;
L78b830:;
eax=eax|0xffffffffu;
L78b833:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78b885;}
L78b840:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78b871;}
L78b848:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78b853)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78b903;}
L78b864:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b903;}
L78b86c:;
goto L78c8ab;
L78b871:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78b87a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
goto L78b895;
L78b885:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x78b895)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L78b895:;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78b8a7;}
L78b89f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78b8a7:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b8d1;}
L78b8ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78b8d1;}
L78b8b2:;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x78b8cb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L78b8d1:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78b8e9;}
L78b8d8:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x78b8e4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78b8fd;
L78b8e9:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78b8fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78b8fd:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L78b903:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78b94e;}
L78b933:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L78b940:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78b940;}
L78b94e:;
M32(esi,8)=ecx;
eax=(esi+24);
L78b954:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78b968;}
L78b958:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L78ba72;
L78b968:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78b982;}
L78b974:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78b974;}
L78b982:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78b9a8;}
L78b994:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L78b9a8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78b9c2:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78b9fd;}
L78b9e1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78b9fd;}
L78b9ec:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x78b9fb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78ba13;
L78b9fd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78ba0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L78ba13:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ba25;}
L78ba1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78ba25:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78ba6f;}
L78ba47:;
edx=0;
edi=ebx;

L78ba50:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78ba50;}
L78ba6c:;
edi=M32(ebp-0x14u,0);
L78ba6f:;
ecx=M32(ebp-0x10u,0);
L78ba72:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78bc5e;}
L78ba8d:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+20);
M32(ebp-0xcu,0)=edx;
ecx=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L78baa3:;
eax=M32(edi,0);
ebx=M32(ebp-0xacu,0);
eax=eax+ecx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78bafa;}
L78bab8:;
eax=(edx+1);
M32(ebp-0x724u,0)=0x3u;
edx=M32(ebp-0x28u,0);
x0=v_d(eax);
eax=(ebp-0x730u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x730u,0)=v_lo64(x0);
esi=M32(edi,0);
esi=esi+ecx;
ecx=ebx;
SG(edi);CP(0x78baea)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
MV(eax,0)=x0;
L78bafa:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78baa3;}
L78bb09:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L78bb21:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(ebx,20);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=(ebx+20);
M32(ebp-0xcu,0)=ecx;
edx=edx^eax;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78bb59;}
L78bb4d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L78bb60;
L78bb59:;
M32(ebp-0x18u,0)=0xffffffffu;
L78bb60:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78bb77;}
L78bb6b:;
eax=M32(ebp-0x28u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78bb7a;
L78bb77:;
eax=eax|0xffffffffu;
L78bb7a:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78bbc9;}
L78bb87:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78bbb6;}
L78bb8f:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78bb9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78bc38;}
L78bba8:;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78bc38;}
L78bbb1:;
goto L78c8b1;
L78bbb6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78bbbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L78bbd8;
L78bbc9:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
CP(0x78bbd3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L78bbd8:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78bbe7;}
L78bbdf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78bbe7:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78bc0e;}
L78bbee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78bc0e;}
L78bbf2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78bc08)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0xcu;
L78bc0e:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78bc24;}
L78bc15:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78bc1f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78bc38;
L78bc24:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78bc35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78bc38:;
ebx=M32(ebp-0x10u,0);
eax=ebx;
ecx=M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x28u,0);
ebx=ebx-M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78bc5e:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78bcee;}
L78bc79:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
edi=M32(ebp-0xacu,0);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;

L78bc90:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78bcdd;}
L78bc9a:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x740u,0)=eax;
M32(ebp-0x73cu,0)=ecx;
ecx=edi;
eax=M32(ebx,8);
M32(ebp-0x738u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x734u,0)=eax;
eax=(ebp-0x740u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78bcd0)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78bcdd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78bc90;}
L78bce8:;
edx=M32(ebp-0xcu,0);
L78bceb:;
edi=M32(ebp-0x14u,0);
L78bcee:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78bd11;}
L78bcf9:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xacu,0);
CP(0x78bd0e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78bd11:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x78bd1f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L78c7a0;
L78bd26:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78be6c;}
L78bd32:;
switch(eax){case 0:goto L78be20;case 1:goto L78bd9a;case 2:goto L78bd39;case 3:goto L78be32;case 4:goto L78bdfb;case 5:goto L78c618;case 6:goto L78c596;case 7:goto L78c545;case 8:goto L78c62b;case 9:goto L78c5fd;default:BADJMP(0x78bd32,eax);}
L78bd39:;
x0=v_q(M64(edi,0));
M64(ebp-0x4cu,0)=v_lo64(x0);
ecx=M32(ebp-0x48u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4cu,0);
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
ebx=eax*0x5bd1e995u;
L78bd7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L78bea4;
L78bd9a:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x50u,0)=v_lo64(x0);
esi=M32(ebp-0x50u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4cu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x48u,0)=eax;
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
esi=M32(ebp-0x28u,0);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L78bd7e;
L78bdfb:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L78bea4;
L78be20:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L78be9a;
L78be32:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L78bea4;
L78be6c:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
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
L78be9a:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L78bea4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78beb6;}
L78beaa:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c761;}
L78beb6:;
ecx=esi;
CP(0x78bebd)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c510;}
L78beca:;
x0=(V){0,0,0,0};
M32(ebp-0x1188u,0)=eax;
edx=(ebp-0x11f0u);
M64(ebp-0x1190u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x11f0u,0)=x0;
MV(ebp-0x11e0u,0)=x0;
MV(ebp-0x11d0u,0)=x0;
MV(ebp-0x11c0u,0)=x0;
MV(ebp-0x11b0u,0)=x0;
MV(ebp-0x11a0u,0)=x0;
CP(0x78bf12)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x11f0u);
eax=(ebp-0x108u);
M32(ebp-0x108u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78bf2e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78bf4e;}
L78bf39:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x11f0u);
g_x1=x1;CP(0x78bf48)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x108u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78bf4e:;
edx=(ebp-0x108u);
ecx=(ebp-0x11f0u);
CP(0x78bf5f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x108u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
CP(0x78bf73)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x108u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78bfa8;}
L78bf85:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x108u,0)=edx;
CP(0x78bf9a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x108u,0)=ecx;
L78bfa8:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78bfb4:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L77cd47;}
L78bfc0:;
eax=M8(esi,6);
edi=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x34u,0)=eax;
eax=(esi+24);
edi=edi+eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78c174;}
L78bfe3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78bff4:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xb0u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c02f;}
L78c023:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L78c036;
L78c02f:;
M32(ebp-0x30u,0)=0xffffffffu;
L78c036:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c04d;}
L78c041:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78c050;
L78c04d:;
eax=eax|0xffffffffu;
L78c050:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78c0a2;}
L78c05d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78c08e;}
L78c065:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78c070)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c120;}
L78c081:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c120;}
L78c089:;
goto L78c8ab;
L78c08e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78c097)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
goto L78c0b2;
L78c0a2:;
ebx=M32(ebp-0xacu,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x78c0b2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L78c0b2:;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c0c4;}
L78c0bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78c0c4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c0ee;}
L78c0cb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c0ee;}
L78c0cf:;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x78c0e8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L78c0ee:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78c106;}
L78c0f5:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x78c101)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78c11a;
L78c106:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78c117)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78c11a:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
L78c120:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c16e;}
L78c150:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L78c160:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78c160;}
L78c16e:;
M32(esi,8)=ecx;
eax=(esi+24);
L78c174:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c188;}
L78c178:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L78c291;
L78c188:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78c1a2;}
L78c194:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c194;}
L78c1a2:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78c1c8;}
L78c1b4:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
goto L78c93b;
L78c1c8:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c84a;}
L78c1e2:;
ecx=eax;
eax=M32(ebp-0xb0u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c21d;}
L78c201:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78c21d;}
L78c20c:;
ebx=M32(ebp-0xacu,0);
edx=eax;
ecx=ebx;
CP(0x78c21b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78c233;
L78c21d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78c22a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0xacu,0);
esp=esp+0x10u;
L78c233:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c245;}
L78c23d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78c245:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78c28e;}
L78c267:;
edx=0;
edi=ebx;

L78c270:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78c270;}
L78c28b:;
edi=M32(ebp-0x14u,0);
L78c28e:;
ecx=M32(ebp-0x10u,0);
L78c291:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x24u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78c479;}
L78c2ac:;
edx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+20);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L78c2c0:;
ebx=M32(ebp-0xacu,0);
ecx=(eax+edi);
eax=M32(edi,0);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c316;}
L78c2d6:;
eax=(edx+1);
M32(ebp-0x744u,0)=0x3u;
edx=M32(ebp-0x28u,0);
ecx=ebx;
x0=v_d(eax);
eax=(ebp-0x750u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x750u,0)=v_lo64(x0);
esi=M32(edi,0);
esi=esi+M32(ebp-0x1cu,0);
SG(edi);CP(0x78c309)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78c316:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78c2c0;}
L78c328:;
{u32 a=M32(ebp-0x24u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78c850;}
L78c340:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(ebx,20);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=(ebx+20);
M32(ebp-0xcu,0)=ecx;
edx=edx^eax;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c378;}
L78c36c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L78c37f;
L78c378:;
M32(ebp-0x18u,0)=0xffffffffu;
L78c37f:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78c396;}
L78c38a:;
eax=M32(ebp-0x28u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78c399;
L78c396:;
eax=eax|0xffffffffu;
L78c399:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78c3e4;}
L78c3a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78c3d1;}
L78c3aa:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78c3b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c453;}
L78c3c3:;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c453;}
L78c3cc:;
goto L78c8b1;
L78c3d1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78c3da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L78c3f3;
L78c3e4:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
CP(0x78c3ee)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L78c3f3:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c402;}
L78c3fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78c8b1;}
L78c402:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c429;}
L78c409:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c429;}
L78c40d:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78c423)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0xcu;
L78c429:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78c43f;}
L78c430:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78c43a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78c453;
L78c43f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78c450)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78c453:;
ebx=M32(ebp-0x10u,0);
eax=ebx;
ecx=M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x28u,0);
ebx=ebx-M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L78c479:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78bcee;}
L78c494:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
edi=M32(ebp-0xacu,0);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;

L78c4b0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c4fd;}
L78c4ba:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x760u,0)=eax;
M32(ebp-0x75cu,0)=ecx;
ecx=edi;
eax=M32(ebx,8);
M32(ebp-0x758u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x754u,0)=eax;
eax=(ebp-0x760u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78c4f0)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78c4fd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78c4b0;}
L78c508:;
edx=M32(ebp-0xcu,0);
goto L78bceb;
L78c510:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x768u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x770u,0)=ecx;
M32(ebp-0x76cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78c668;}
L78c53e:;
switch(eax){case 0:goto L78c618;case 1:goto L78c596;case 2:goto L78c545;case 3:goto L78c62b;case 4:goto L78c5fd;default:BADJMP(0x78c53e,eax);}
L78c545:;
x0=v_q(M64(ebp-0x770u,0));
M64(ebp-0x4cu,0)=v_lo64(x0);
ecx=M32(ebp-0x48u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L78c689;
L78c596:;
M32(ebp-0x4cu,0)=0x0u;
eax=edi;
M32(ebp-0x4cu,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c5b5;}
L78c5ae:;
M32(ebp-0x24u,0)=0x0u;
L78c5b5:;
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
eax=M32(ebp-0x24u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x24u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L78c687;
L78c5fd:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0xcu,0);
goto L78c694;
L78c618:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L78c696;
L78c62b:;
eax=ecx;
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
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L78c6a0;
L78c668:;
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
L78c687:;
edi=edi^eax;
L78c689:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L78c694:;
edi=edi&eax;
L78c696:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L78c6a0:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c71c;}
L78c6a8:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78c6c8;}
L78c6b7:;
edi=eax;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78c6b7;}
L78c6c8:;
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
if(((i32)fr==0)){goto L78c710;}
L78c6f6:;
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
L78c710:;
M32(ebx,12)=0x0u;
goto L78c75e;
L78c71c:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c745;}
L78c726:;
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
L78c745:;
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
L78c75e:;
edi=M32(ebp-0x14u,0);
L78c761:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(edi,12);
eax=eax^M32(ebx,28);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78c7a3;}
L78c784:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78c7a3;}
L78c78a:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78c7a3;}
L78c792:;
ecx=M32(ebp-0xacu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x78c7a0)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L78c7a0:;
esp=esp+0x4u;
L78c7a3:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xacu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x8u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78c80f;}
L78c7cb:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78c80f;}
L78c7d5:;
eax=M32(eax,0);
ebx=M32(ebp-0xacu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78c815;}
L78c7e3:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x78c7ed)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L78c815;
L78c7f2:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xacu,0);
edx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x78c80a)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L78c815;
L78c80f:;
ebx=M32(ebp-0xacu,0);
L78c815:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
L78c81c:;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
eax=M32(ebp,12);
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(eax,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78c843;}
L78c831:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ebp,8);
M32(ecx+eax*4,1652)=edx;
L78c843:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L78c84a:;
ebx=M32(ebp-0xacu,0);
L78c850:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x78c857)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x78c857);
L78c857:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x38u,0)=0x4404d0au;
eax=M32(ebp-0x38u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c873)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c873);
L78c873:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x38u,0)=0x440cf76u;
eax=M32(ebp-0x38u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c88f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c88f);
L78c88f:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x38u,0)=0x4415236u;
eax=M32(ebp-0x38u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c8ab)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c8ab);
L78c8ab:;
ebx=M32(ebp-0xacu,0);
L78c8b1:;
edx=0x4u;
ecx=ebx;
CP(0x78c8bd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78c8bd);
L78c8bd:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c8d9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c8d9);
L78c8d9:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x8u,0)=0x3f0297eu;
eax=M32(ebp-0x8u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c8f5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c8f5);
L78c8f5:;
ebx=M32(ebp-0xacu,0);
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78c911)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c911);
L78c911:;
M32(ebp-0x8u,0)=0x3bbd82cu;
eax=M32(ebp-0x8u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c92c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c92c);
L78c92c:;
M32(ebp-0x8u,0)=0x4404d0au;
eax=M32(ebp-0x8u,0);
eax=eax-0xb0ddceu;
L78c93b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c947)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c947);
L78c947:;
M32(ebp-0x8u,0)=0x440cf76u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c962)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c962);
L78c962:;
M32(ebp-0x8u,0)=0x4415236u;
eax=M32(ebp-0x8u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c97d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c97d);
L78c97d:;
M32(ebp-0x8u,0)=0x3e73abcu;
eax=M32(ebp-0x8u,0);
eax=eax-0x57cb90u;
L78c98c:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c998)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c998);
L78c998:;
M32(ebp-0x8u,0)=0x3f0297eu;
eax=M32(ebp-0x8u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x78c9b3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78c9b3);
L78c9b3:;
ecx=M32(ebp-0xacu,0);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x78c9c1)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x78c9c1);
L78c9c1:;
ecx=M32(ebp-0xacu,0);
SG(ebx);SG(edi);CP(0x78c9cc)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x78c9cc);
}

#include "web.h"
u32 f_70b510(u32,u32);
u32 f_719860(u32,u32);
u32 f_9aef00(u32,u32);
u32 f_9b00b0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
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
u32 f_19ea840(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_9affff(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
goto L9affff;
L9aef74:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L9af6fb:;
if((fa==fb)){goto L9b14ed;}
L9af701:;
ecx=M32(esi,0);
eax=0x1000u;
{u16 a=M16(ecx,14),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L9af71b;}
L9af70e:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto L9af720;
L9af71b:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
L9af720:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8cu,0)=0x0u;
ecx=(ebp-0x8cu);
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
CP(0x9af74c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x74u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebp-0x4u,0)=0x3u;
eax=0x1000u;
ecx=M32(esi,0);
{u16 a=M16(ecx,14),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L9af76e;}
L9af761:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto L9af773;
L9af76e:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
L9af773:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xd4u,0)=0x0u;
ecx=(ebp-0xd4u);
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0xfu;
M8(ebp-0xd4u,0)=0x0u;
CP(0x9af7a5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x74u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebp-0x4u,0)=0x4u;
edx=(ebp-0xd4u);
{u32 a=M32(ebp-0xc0u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xd4u,0);
if((ca>=cb)){edx=eax;}
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9af7e5;}
L9af7d8:;
ecx=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x9af7e2)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
L9af7e5:;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9af80e;}
L9af7ef:;
edi=M32(ebp-0x50u,0);
ecx=M32(edi,0);
ecx=ecx^edi;
edi=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
eax=edi;
edi=M32(ebp-0x58u,0);
M32(ecx,28)=eax;
goto L9af811;
L9af80e:;
eax=M32(ebp-0x14u,0);
L9af811:;
eax=M32(eax,12);
ecx=edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x7cu,0);
edx=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9af8b9;}
L9af83a:;
esi=M32(ebp-0x2cu,0);
edi=eax;
eax=0xaaaaaaabu;
ecx=(edi-0x14u);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x30u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x3cu,0)=edx;
edx=edi;
L9af854:;
eax=M32(ecx,8);
edx=edx+eax;
x0=v_q(M64(ecx,0));
ecx=edx;
{u32 t=(ebp-0x20u),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(ebp-0xa4u,0)=v_lo64(x0);
esi=esi+M32(ebp-0xa4u,0);
M32(ebp-0x9cu,0)=eax;
esi=esi^edx;
eax=M32(ebp-0xa0u,0);
esi=esi-ecx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
eax=M32(ebp-0x28u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax^esi;
eax=eax-ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=eax;
ecx=ecx+0xcu;
edx=edx^M32(ebp-0x28u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx-eax;
M32(ebp-0x30u,0)=ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L9af854;}
L9af8ad:;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
eax=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=edx;
L9af8b9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9af8e3;}
L9af8bd:;
esi=M32(ebp-0x20u,0);
L9af8c0:;
ecx=M8(esi+ecx-0x1u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
ecx=M32(ebp-0x30u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L9af8c0;}
L9af8dd:;
esi=M32(ebp-0x5cu,0);
M32(ebp-0x34u,0)=edx;
L9af8e3:;
ecx=M32(ebp-0x50u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
eax=M32(ecx+eax*4,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9af98a;}
L9af900:;
edx=M32(ebp-0x7cu,0);
L9af903:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9af979;}
L9af90e:;
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x7cu,0);
edx=edx+0x14u;
ecx=M32(ebp-0x18u,0);
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((ca<cb)){goto L9af939;}
L9af922:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9af942;}
L9af928:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((ca>=cb)){goto L9af922;}
L9af939:;
{u32 a=eax,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9af9d4;}
L9af942:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9af976;}
L9af948:;
{u32 a=M32(ebp-0x28u,0),b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9af9d4;}
L9af952:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9af976;}
L9af95a:;
{u32 a=M32(ebp-0x28u,0),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9af9d4;}
L9af960:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9af976;}
L9af968:;
{u32 a=M32(ebp-0x28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9af9d4;}
L9af96e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9af9d4;}
L9af976:;
edx=M32(ebp-0x7cu,0);
L9af979:;
eax=M32(ebp-0x30u,0);
eax=M32(eax,8);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9af903;}
L9af98a:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9af998:;
ecx=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0xdu,0)=(u8)ecx;
ecx=(eax+21);
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9afa09;}
L9af9bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9afa09;}
L9af9c6:;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9af9d0)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L9afa2f;
L9af9d4:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
eax=M8(ebp-0xdu,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9afc54;}
L9af9fc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L9afc54;
L9afa09:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0x9afa1e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
edx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L9afa2f:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9afa41;}
L9afa39:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9afa41:;
edi=M32(ebp-0x2cu,0);
eax=M8(ebp-0xdu,0);
{u32 t=(edi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x34u,0);
M32(edx,12)=eax;
eax=edi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x9afa98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
M8(eax+edi,20)=0x0u;
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x30u,0);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x34u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x58u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9afc51;}
L9afad6:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9afc51;}
L9afae1:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9afaee:;
ecx=(eax*4);
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9afb28;}
L9afb0c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9afb28;}
L9afb17:;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9afb21)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=edx;
goto L9afb3d;
L9afb28:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9afb35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edx=eax;
L9afb3d:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9afb4c;}
L9afb44:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9afb4c:;
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x50u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
ecx=ecx^esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=ecx;
ecx=(esi+esi);
esi=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9afb7d;}
L9afb6f:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edx;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x58u,0);
L9afb7d:;
edx=M32(ebp-0x40u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9afbe2;}
L9afb8b:;
esi=M32(ebp-0x20u,0);

L9afb90:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9afbd2;}
L9afb9a:;
ecx=M32(ebp-0x28u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x48u,0)=edx;
L9afba7:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(ebp-0x2cu,0)=eax;
eax=(edi+12);
ecx=ecx^eax;
edx=edx&ecx;
eax=M32(esi+edx*4,0);
M32(edi,8)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi+edx*4,0)=edi;
edi=eax;
edx=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9afba7;}
L9afbcc:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
L9afbd2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9afb90;}
L9afbdc:;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
L9afbe2:;
ecx=M32(edx,8);
edx=M32(ebp-0x50u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(edx,0);
ecx=ecx^edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9afc20;}
L9afc03:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9afc20;}
L9afc0e:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9afc1b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L9afc31;
L9afc20:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9afc2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9afc31:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x40u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,8)=eax;
L9afc51:;
edx=M32(ebp-0x30u,0);
L9afc54:;
eax=M32(ebp-0x44u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0xc0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9afca1;}
L9afc76:;
edx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9afc94;}
L9afc83:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b1833;}
L9afc94:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x9afc9e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9afca1:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x78u,0);
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0xfu;
M8(ebp-0xd4u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9afcfa;}
L9afcc8:;
ecx=M32(ebp-0x8cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9afce9;}
L9afcd8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b1833;}
L9afce9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x9afcf3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L9afcfa:;
eax=M32(esi,0);
edx=(ebp-0xdcu);
ecx=M32(ebp-0x14u,0);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0xd8u,0)=(((i32)fr==0)?1:0);
M8(ebp-0x8cu,0)=0x0u;
M32(ebp-0xdcu,0)=eax;
SG(ebx);CP(0x9afd2f)g_esp=esp;eax=f_9aef00(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,12);
M32(ebp-0x18u,0)=ecx;
esi=(ecx-0x10u);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b14db;}
L9afd49:;
edx=(ecx-0x20u);
eax=(ecx-0x30u);
M32(ebp-0x4cu,0)=edx;
ecx=0;
L9afd54:;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b18ac;}
L9afd63:;
ecx=M32(eax,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b0207;}
L9afd6f:;
ecx=M32(eax,0);
eax=M32(edx,12);
M32(ebp-0x24u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L9b00fc;}
L9afd80:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L9afdef;}
L9afd85:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L9afee2;}
L9afd8e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=0x1u;
edx=M32(edx,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0xcu;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x18u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;
L9afdb6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9afdd2;}
L9afdc5:;
edi=M32(ebp-0x4cu,0);
eax=M32(edi,0);
edi=M32(ebp-0x58u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9afde7;}
L9afdd2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9afde0;}
L9afdd9:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L9afdb6;
L9afde0:;
M32(ebp-0x1cu,0)=0x29b20e0u;
L9afde7:;
edx=M32(ebp-0x1cu,0);
goto L9b0104;
L9afdef:;
x0=v_q(M64(edx,0));
edx=S_tt(v_g(x0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L9afedf;}
L9afe0d:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9afe2a;}
L9afe15:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+4);
edx=edx+M32(ecx,20);
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
edx=eax;
goto L9b0104;
L9afe2a:;
eax=M32(ecx,24);
M32(ebp-0x44u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9afde0;}
L9afe3c:;
M64(ebp-0xe4u,0)=v_lo64(x1);
ecx=M32(ebp-0xe0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xe4u,0);
eax=eax*0x5bd1e995u;
M32(ebp-0x48u,0)=eax;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x2cu,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x18u;
ecx=ecx+M32(ebp-0x24u,0);
ecx=ecx+eax;
L9afeab:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9afecd;}
L9afeba:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L9afde7;}
L9afecd:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9afde0;}
L9afed8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L9afeab;
L9afedf:;
edx=M32(ebp-0x4cu,0);
L9afee2:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b002f;}
L9afeef:;
switch(eax){case 0:goto L9b0015;case 1:goto L9aff5b;case 2:goto L9afef6;case 3:goto L9b002f;case 4:goto L9affff;case 5:goto L9afde7;case 6:goto L9b00c3;case 7:SG(ebx);SG(ebp);SG(esi);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_9b00b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;case 8:goto L9b0099;case 9:goto L9b00d2;case 10:goto L9b0ad7;case 11:goto L9b0a19;case 12:goto L9b09ba;case 13:goto L9b0aef;case 14:goto L9b0aa9;case 15:goto L9b12c7;case 16:goto L9b120e;case 17:goto L9b11b1;case 18:goto L9b12e0;case 19:goto L9b129b;default:BADJMP(0x9afeef,eax);}
L9afef6:;
x0=v_q(M64(edx,0));
M64(ebp-0xecu,0)=v_lo64(x0);
ecx=M32(ebp-0xe8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xecu,0);
eax=eax*0x5bd1e995u;
M32(ebp-0x2cu,0)=eax;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x2cu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
goto L9b0060;
L9aff5b:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
ecx=M32(ebp-0xb0u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xacu,0);
edi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=edi;}
M32(ebp-0x2cu,0)=edx;
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x48u,0)=edx;
eax=M32(ebp-0x2cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x2cu,0);
M32(ebp-0xacu,0)=ecx;
ecx=ecx*0x127409fu;
M32(ebp-0xa8u,0)=eax;
eax=eax*0x4f9ffb7u;
M32(ebp-0xb0u,0)=edx;
edx=M32(ebp-0x24u,0);
edx=edx+0x18u;
ecx=ecx^eax;
eax=M32(ebp-0x48u,0)*0x466f45du;
ecx=ecx^eax;
eax=0x1u;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edx,0);
ecx=ecx+edx;
goto L9b0073;
L9affff:;
edx=M32(edx,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
goto L9b005e;
L9b0015:;
eax=(ecx+24);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(edx,0);
goto L9b006c;
L9b002f:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
edx=eax*0xc2b2ae35u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L9b005e:;
eax=eax^edx;
L9b0060:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x18u;
L9b006c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
L9b0071:;
ecx=ecx+eax;
L9b0073:;
edi=M32(ebp-0x4cu,0);
edx=(ecx+16);
eax=M32(edx,12);
eax=eax&0xfu;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x58u,0);
if((fa!=fb)){goto L9b00ea;}
L9b008d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b00d2;}
L9b0092:;
switch(eax){case 0:goto L9afde7;case 1:goto L9b00c3;case 2:SG(ebx);SG(ebp);SG(esi);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_9b00b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;case 3:goto L9b0099;case 4:goto L9b00d2;case 5:goto L9b0ad7;case 6:goto L9b0a19;case 7:goto L9b09ba;case 8:goto L9b0aef;case 9:goto L9b0aa9;case 10:goto L9b12c7;case 11:goto L9b120e;case 12:goto L9b11b1;case 13:goto L9b12e0;case 14:goto L9b129b;default:BADJMP(0x9b0092,eax);}
L9b0099:;
eax=M32(ebp-0x4cu,0);
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(eax,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L9afde7;}
L9b00ae:;
goto L9b00ea;
L9b00c3:;
esi=M32(ebp-0x18u,0);
eax=M32(edx,0);
edx=0;
{u32 a=eax,b=M32(esi-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x5cu,0);
goto L9b00df;
L9b00d2:;
edi=M32(ebp-0x18u,0);
eax=M32(edx,0);
edx=0;
{u32 a=eax,b=M32(edi-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x58u,0);
L9b00df:;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9afde7;}
L9b00ea:;
eax=M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b00fc;}
L9b00f4:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L9b0071;
L9b00fc:;
edx=0x29b20e0u;
M32(ebp-0x1cu,0)=edx;
L9b0104:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
if((fa!=fb)){goto L9b01bf;}
L9b0111:;
eax=M32(ecx,16);
M32(ebp-0x20u,0)=eax;
eax=eax+0x10u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L9b01bf;}
L9b0122:;
eax=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,19));
M8(ebp-0xdu,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b01bf;}
L9b0134:;
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x20u,0);
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
esi=esi+0x28u;
M32(ebp-0x2cu,0)=edx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0xcu;
ecx=eax;
M32(ebp-0x40u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
eax=M32(ebp-0x24u,0);
eax=eax+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=M32(ebp-0x5cu,0);
ecx=ecx+eax;
ecx=ecx+M32(eax,0);

L9b0180:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b0194;}
L9b018c:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b01a7;}
L9b0194:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b01a2;}
L9b019b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L9b0180;
L9b01a2:;
ecx=0x29b20e0u;
L9b01a7:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b02df;}
L9b01b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b02b9;}
L9b01b9:;
ecx=M32(ebp-0x24u,0);
L9b01bc:;
edx=M32(ebp-0x1cu,0);
L9b01bf:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b1898;}
L9b01c9:;
M8(ecx,3)=0x0u;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b145f;}
L9b01d9:;
edx=M32(ebp-0x4cu,0);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b1880;}
L9b01e7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b02f4;}
L9b01f0:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L9b181b;}
L9b0202:;
goto L9b030e;
L9b0207:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L9b022e;}
L9b020e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L9b0224;}
L9b0213:;
eax=M32(ebp-0x50u,0);
eax=M32(eax,0);
eax=eax^M32(ebp-0x50u,0);
ecx=M32(eax+ecx*4,1496);
goto L9b023a;
L9b0224:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
eax=eax+0x8u;
goto L9b0236;
L9b022e:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
eax=eax+0x10u;
L9b0236:;
ecx=M32(eax,0);
ecx=ecx+eax;
L9b023a:;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b02aa;}
L9b0241:;
edx=M32(ebp-0x50u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=edx;
ecx=eax;
edx=edx+0xcu;
M32(ebp-0x40u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x18u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;

L9b0280:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b0294;}
L9b028c:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b02a2;}
L9b0294:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b02a7;}
L9b029b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L9b0280;
L9b02a2:;
edx=M32(ebp-0x4cu,0);
goto L9b02af;
L9b02a7:;
edx=M32(ebp-0x4cu,0);
L9b02aa:;
ecx=0x29b20e0u;
L9b02af:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b18a0;}
L9b02b9:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b14b2;}
L9b02c3:;
x0=MV(ecx,0);
ecx=M32(ebp-0x30u,0);
eax=(ebp-0x154u);
edx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
MV(ebp-0x154u,0)=x0;
goto L9afd54;
L9b02df:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(eax+ecx,19)=(u8)edx;
goto L9b01bc;
L9b02f4:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b030e;}
L9b02f9:;
ecx=edx;
CP(0x9b0300)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b1838;}
L9b0308:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x4cu,0);
L9b030e:;
eax=M32(edx,12);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b09a9;}
L9b031a:;
eax=M32(ecx,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L9b09a6;}
L9b0338:;
x0=(V){0,0,0,0};
M32(ebp-0x158u,0)=0x0u;
edx=(ebp-0x1c0u);
M64(ebp-0x160u,0)=v_lo64(x0);
MV(ebp-0x1c0u,0)=x0;
MV(ebp-0x1b0u,0)=x0;
MV(ebp-0x1a0u,0)=x0;
MV(ebp-0x190u,0)=x0;
MV(ebp-0x180u,0)=x0;
MV(ebp-0x170u,0)=x0;
CP(0x9b0382)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x1c0u);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x9b039a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x4cu,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b03bb;}
L9b03a9:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x1c0u);
g_x1=x1;CP(0x9b03b8)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x70u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L9b03bb:;
edx=(ebp-0x70u);
ecx=(ebp-0x1c0u);
CP(0x9b03c9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x70u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x24u,0);
CP(0x9b03e0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x70u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L9b040d;}
L9b03ef:;
{u32 t=(ebp-0x34u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x70u,0)=edx;
CP(0x9b0402)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x70u,0)=ecx;
L9b040d:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1868;}
L9b0419:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1868;}
L9b0427:;
edx=M32(ebp-0x24u,0);
esi=M8(edx,6);
edi=M32(edx,8);
M32(ebp-0x1cu,0)=edi;
edi=(edx+24);
M32(ebp-0x6cu,0)=esi;
esi=M32(edx,24);
esi=esi+edi;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x58u,0);
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x5cu,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9b05e7;}
L9b0454:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9b0465:;
eax=M32(ebp-0x1cu,0);
edx=edx+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b04a1;}
L9b0495:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L9b04a8;
L9b04a1:;
M32(ebp-0x18u,0)=0xffffffffu;
L9b04a8:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b04bf;}
L9b04b3:;
eax=M32(ebp-0x20u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L9b04c2;
L9b04bf:;
eax=eax|0xffffffffu;
L9b04c2:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x60u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L9b0511;}
L9b04cb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L9b04fe;}
L9b04d3:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b04de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0586;}
L9b04f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b04f9:;
goto L9b0586;
L9b04fe:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L9b0521;
L9b0511:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
CP(0x9b051c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L9b0521:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0530;}
L9b0528:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b0530:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0558;}
L9b0537:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0558;}
L9b053b:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x9b0552)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L9b0558:;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b056f;}
L9b055f:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
CP(0x9b056a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L9b0583;
L9b056f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x9b0580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b0583:;
ecx=M32(ebp-0x38u,0);
L9b0586:;
edx=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x20u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=eax+edx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b05e1;}
L9b05bb:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x2cu,0);
ecx=ecx-M32(edx,8);

L9b05d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L9b05d0;}
L9b05de:;
ecx=M32(ebp-0x30u,0);
L9b05e1:;
eax=M32(ebp-0x34u,0);
M32(edx,8)=ecx;
L9b05e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b05fe;}
L9b05eb:;
ecx=M32(ebp-0x40u,0);
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L9b06f2;
L9b05fe:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b061d;}
L9b0609:;

L9b0610:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0610;}
L9b061d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1850;}
L9b0633:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M32(ebp-0x34u,0)=eax;
M8(ebp-0xdu,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9b064d:;
ecx=eax;
eax=M32(ebp-0x50u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0680;}
L9b0669:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b0680;}
L9b0674:;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9b067e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L9b0690;
L9b0680:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b068d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b0690:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b06a2;}
L9b069a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b06a2:;
edx=M32(ebp-0x2cu,0);
eax=M8(ebp-0xdu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x60u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9b06ef;}
L9b06c4:;
edi=M32(ebp-0x40u,0);
edx=0;
ecx=eax;

L9b06d0:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L9b06d0;}
L9b06ec:;
edi=M32(ebp-0x58u,0);
L9b06ef:;
ecx=M32(ebp-0x18u,0);
L9b06f2:;
edx=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,5)=(u8)eax;
eax=M32(ebp-0x30u,0);
M8(edx,6)=(u8)ecx;
ecx=M32(ebp-0x34u,0);
M32(edx,12)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b08e9;}
L9b0713:;
esi=edx;
ecx=eax;
M32(ebp-0x44u,0)=ecx;
M32(esi,8)=eax;
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=edx;
edi=eax;
M32(ebp-0x20u,0)=eax;
goto L9b0733;
L9b0730:;
edx=(esi+20);
L9b0733:;
edx=M32(edx,0);
eax=(edi+esi);
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(eax+edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b0786;}
L9b0742:;
eax=(ecx+1);
M32(ebp-0x118u,0)=0x3u;
ecx=M32(ebp-0x14u,0);
edx=esi;
x0=v_d(eax);
eax=(ebp-0x124u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x124u,0)=v_lo64(x0);
SG(edi);CP(0x9b0770)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
ecx=eax;
eax=(edi+esi);
esp=esp+0x4u;
x0=MV(eax+edx,20);
MV(ecx,0)=x0;
ecx=M32(ebp-0x44u,0);
L9b0786:;
edx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b0730;}
L9b0794:;
{u32 a=M32(ebp-0x30u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0xdu,0)=(u8)eax;
if((fa>fb)){goto L9b17fd;}
L9b07af:;
eax=M32(ebp-0x40u,0);
ecx=M32(eax,0);
ecx=ecx+eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x60u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b07e4;}
L9b07d8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L9b07eb;
L9b07e4:;
M32(ebp-0x18u,0)=0xffffffffu;
L9b07eb:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0802;}
L9b07f6:;
eax=M32(ebp-0x34u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L9b0805;
L9b0802:;
eax=eax|0xffffffffu;
L9b0805:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L9b0852;}
L9b080e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L9b083f;}
L9b0816:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0821)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b08c6;}
L9b0832:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b083a:;
goto L9b08c6;
L9b083f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0848)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L9b0862;
L9b0852:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
CP(0x9b085d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L9b0862:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0871;}
L9b0869:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b0871:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0898;}
L9b0878:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0898;}
L9b087c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x9b0892)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L9b0898:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b08af;}
L9b089f:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
CP(0x9b08aa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L9b08c3;
L9b08af:;
eax=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x9b08c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b08c3:;
ecx=M32(ebp-0x20u,0);
L9b08c6:;
edx=M32(ebp-0x60u,0);
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x34u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
edx=edx-eax;
M32(eax,0)=edx;
L9b08e9:;
ecx=M32(ebp-0x6cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x6cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b096e;}
L9b0900:;
esi=M32(ebp-0x48u,0);
eax=ecx;
edi=M32(ebp-0x24u,0);
esi=esi+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L9b0910:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b095a;}
L9b0916:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(ebp-0x104u,0)=eax;
eax=M32(esi,8);
M32(ebp-0xfcu,0)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(ebp-0x100u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0xf8u,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x9b094d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(ebp-0x44u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L9b095a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L9b0910;}
L9b0965:;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x6cu,0);
L9b096e:;
ecx=M32(ebp-0x48u,0);
L9b0971:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b0991;}
L9b0979:;
eax=M32(ebp-0x24u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x14u,0);
CP(0x9b098e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L9b0991:;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
SG(edi);CP(0x9b099f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L9b1459;
L9b09a6:;
eax=M32(edx,12);
L9b09a9:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b0aef;}
L9b09b3:;
switch(eax){case 0:goto L9b0ad7;case 1:goto L9b0a19;case 2:goto L9b09ba;case 3:goto L9b0aef;case 4:goto L9b0aa9;case 5:goto L9b12c7;case 6:goto L9b120e;case 7:goto L9b11b1;case 8:goto L9b12e0;case 9:goto L9b129b;default:BADJMP(0x9b09b3,eax);}
L9b09ba:;
x0=v_q(M64(edx,0));
M64(ebp-0xf4u,0)=v_lo64(x0);
ecx=M32(ebp-0xf0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xf4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=M32(ebp-0x24u,0);
eax=eax+0x18u;
M32(ebp-0x34u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
edx=eax*0x5bd1e995u;
goto L9b0b19;
L9b0a19:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0xbcu,0)=v_lo64(x0);
ecx=M32(ebp-0xbcu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xb8u,0);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=edx;
esi=esi+0x18u;
edx=ecx;
M32(ebp-0x34u,0)=esi;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
esi=M32(ebp-0x5cu,0);
ecx=eax;
M32(ebp-0xbcu,0)=edx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x48u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
M32(ebp-0xb4u,0)=eax;
eax=eax*0x4f9ffb7u;
M32(ebp-0xb8u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=edx*0x466f45du;
edx=M32(ebp-0x1cu,0);
edx=edx^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x24u,0);
goto L9b0b17;
L9b0aa9:;
edx=M32(edx,0);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(ebp-0x34u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x1cu,0);
edx=edx&eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L9b0b30;
L9b0ad7:;
eax=(ecx+24);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x4cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(eax,0);
goto L9b0b26;
L9b0aef:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
eax=eax*0xc2b2ae35u;
edx=(ecx+24);
M32(ebp-0x34u,0)=edx;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L9b0b17:;
edx=edx^eax;
L9b0b19:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L9b0b26:;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L9b0b30:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L9b0b45;}
L9b0b39:;
{u32 a=edx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b1411;}
L9b0b45:;
ecx=M32(ebp-0x24u,0);
CP(0x9b0b4d)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b1176;}
L9b0b58:;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x22cu);
x0=(V){0,0,0,0};
M32(ebp-0x1c4u,0)=eax;
MV(ebp-0x22cu,0)=x0;
MV(ebp-0x21cu,0)=x0;
MV(ebp-0x20cu,0)=x0;
MV(ebp-0x1fcu,0)=x0;
MV(ebp-0x1ecu,0)=x0;
MV(ebp-0x1dcu,0)=x0;
M64(ebp-0x1ccu,0)=v_lo64(x0);
CP(0x9b0ba1)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x22cu);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x9b0bb9)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x4cu,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b0bda;}
L9b0bc8:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x22cu);
g_x1=x1;CP(0x9b0bd7)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x54u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L9b0bda:;
edx=(ebp-0x54u);
ecx=(ebp-0x22cu);
CP(0x9b0be8)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x54u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x24u,0);
CP(0x9b0bff)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x54u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x28u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L9b0c2d;}
L9b0c0e:;
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=edx;
CP(0x9b0c22)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x54u,0)=edx;
L9b0c2d:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1868;}
L9b0c39:;
{u32 a=M32(ebp-0x38u,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1868;}
L9b0c46:;
eax=M32(ebp-0x24u,0);
esi=M32(eax,24);
ecx=M32(eax,8);
M32(ebp-0x30u,0)=ecx;
ecx=M8(eax,6);
M32(ebp-0x64u,0)=ecx;
ecx=(eax+24);
esi=esi+ecx;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x5cu,0);
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9b0e06;}
L9b0c6d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0xdu,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9b0c7e:;
ecx=edx;
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=edx;
edx=(eax+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0cbc;}
L9b0cb0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L9b0cc3;
L9b0cbc:;
M32(ebp-0x18u,0)=0xffffffffu;
L9b0cc3:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0cda;}
L9b0cce:;
eax=M32(ebp-0x20u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L9b0cdd;
L9b0cda:;
eax=eax|0xffffffffu;
L9b0cdd:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L9b0d2c;}
L9b0ce6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L9b0d19;}
L9b0cee:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0cf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0da1;}
L9b0d0c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b0d14:;
goto L9b0da1;
L9b0d19:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0d22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L9b0d3c;
L9b0d2c:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
CP(0x9b0d37)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L9b0d3c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0d4b;}
L9b0d43:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b0d4b:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0d73;}
L9b0d52:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b0d73;}
L9b0d56:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x9b0d6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L9b0d73:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b0d8a;}
L9b0d7a:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
CP(0x9b0d85)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L9b0d9e;
L9b0d8a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x9b0d9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b0d9e:;
ecx=M32(ebp-0x1cu,0);
L9b0da1:;
edx=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x20u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(ebp-0x24u,0);
ecx=ecx+eax;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(eax,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b0e00;}
L9b0dd6:;
edi=M32(eax,8);
ecx=ecx+0x2u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x6cu,0);
M32(ebp-0x40u,0)=edx;
{u32 t=(ebp-0x40u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x58u,0);

L9b0df0:;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+16);
M32(ecx-0x10u,0)=0x0u;
if((fa!=fb)){goto L9b0df0;}
L9b0e00:;
ecx=M32(ebp-0x34u,0);
M32(eax,8)=edx;
L9b0e06:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0e1d;}
L9b0e0d:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L9b0ef2;
L9b0e1d:;
ecx=(eax-0x1u);
CP(0x9b0e25)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b1850;}
L9b0e32:;
ecx=eax;
edx=0x1u;
eax=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=edx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b17fd;}
L9b0e52:;
eax=M32(ebp-0x50u,0);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x6cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0e85;}
L9b0e6e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b0e85;}
L9b0e79:;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9b0e83)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L9b0e95;
L9b0e85:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b0e92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b0e95:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b0ea7;}
L9b0e9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b0ea7:;
edx=M32(ebp-0x6cu,0);
eax=M8(ebp-0xdu,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9b0eef;}
L9b0ec9:;
edx=0;
edi=eax;

L9b0ed0:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L9b0ed0;}
L9b0eec:;
edi=M32(ebp-0x58u,0);
L9b0eef:;
ecx=M32(ebp-0x60u,0);
L9b0ef2:;
edx=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,5)=(u8)eax;
eax=M32(ebp-0x28u,0);
M8(edx,6)=(u8)ecx;
ecx=M32(ebp-0x38u,0);
M32(edx,12)=ecx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b10e4;}
L9b0f13:;
edi=edx;
esi=eax;
M32(edi,8)=eax;
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x60u,0)=edx;
ecx=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=eax;

L9b0f30:;
eax=M32(edx,0);
M32(ebp-0x6cu,0)=eax;
eax=eax+edx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b0f85;}
L9b0f3e:;
ecx=M32(ebp-0x14u,0);
eax=(esi+1);
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x134u);
M32(ebp-0x128u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x134u,0)=v_lo64(x0);
SG(edi);CP(0x9b0f6c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=eax;
edx=(edi+20);
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
eax=eax+M32(ebp-0x6cu,0);
x0=MV(eax+edi,20);
MV(ecx,0)=x0;
ecx=M32(ebp-0x18u,0);
L9b0f85:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b0f30;}
L9b0f91:;
{u32 a=M32(ebp-0x28u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0xdu,0)=(u8)eax;
if((fa>fb)){goto L9b17fd;}
L9b0fac:;
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x50u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0fdf;}
L9b0fd3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L9b0fe6;
L9b0fdf:;
M32(ebp-0x18u,0)=0xffffffffu;
L9b0fe6:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b0ffd;}
L9b0ff1:;
eax=M32(ebp-0x34u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L9b1000;
L9b0ffd:;
eax=eax|0xffffffffu;
L9b1000:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L9b104d;}
L9b1009:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L9b103a;}
L9b1011:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b101c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b10c1;}
L9b102d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b1035:;
goto L9b10c1;
L9b103a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x9b1043)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L9b105d;
L9b104d:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
CP(0x9b1058)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L9b105d:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b106c;}
L9b1064:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b17f0;}
L9b106c:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b1093;}
L9b1073:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b1093;}
L9b1077:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x9b108d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L9b1093:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b10aa;}
L9b109a:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
CP(0x9b10a5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L9b10be;
L9b10aa:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x9b10bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L9b10be:;
ecx=M32(ebp-0x20u,0);
L9b10c1:;
edx=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x34u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x60u,0);
edx=M32(ebp-0x18u,0);
edx=edx-eax;
M32(eax,0)=edx;
L9b10e4:;
ecx=M32(ebp-0x64u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x64u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b116e;}
L9b10fb:;
edi=M32(ebp-0x2cu,0);
eax=ecx;
esi=M32(ebp-0x24u,0);
edi=edi+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;

L9b1110:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b115a;}
L9b1116:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x114u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x10cu,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x110u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x108u,0)=eax;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x9b114d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x48u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L9b115a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L9b1110;}
L9b1165:;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x64u,0);
L9b116e:;
ecx=M32(ebp-0x2cu,0);
goto L9b0971;
L9b1176:;
edx=M32(ebp-0x1cu,0);
eax=M32(edx,20);
ecx=M32(edx,16);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x140u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x30u,0)=eax;
eax=eax&0xfu;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x144u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b12e0;}
L9b11aa:;
switch(eax){case 0:goto L9b12c7;case 1:goto L9b120e;case 2:goto L9b11b1;case 3:goto L9b12e0;case 4:goto L9b129b;default:BADJMP(0x9b11aa,eax);}
L9b11b1:;
x0=v_q(M64(ebp-0x144u,0));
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
edx=M32(ebp-0x1cu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
M32(ebp-0x38u,0)=eax;
goto L9b1304;
L9b120e:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b1229;}
L9b1216:;
ecx=M32(ebp-0x40u,0);
eax=0;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x64u,0)=eax;
goto L9b1243;
L9b1229:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=0x0u;
L9b1243:;
esi=M32(ebp-0x28u,0);
ecx=0;
{u32 a=M32(ebp-0x2cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=0x0u;
if((fa!=fb)){ecx=M32(ebp-0x40u,0);}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=M32(ebp-0x64u,0);}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x18u,0);
eax=eax*0x466f45du;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x38u,0)=eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x5cu,0);
eax=eax*0x4f9ffb7u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
goto L9b1304;
L9b129b:;
eax=M32(ebp-0x24u,0);
edx=(ecx+12);
M32(ebp-0x38u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 t=(ebp-0x38u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=M32(edx,0);
ecx=M32(ebp-0x38u,0);
eax=eax^edx;
edx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+M32(eax,0);
goto L9b1321;
L9b12c7:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 t=(ebp-0x38u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
goto L9b1317;
L9b12e0:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x38u,0)=ecx;
L9b1304:;
ecx=M32(ebp-0x24u,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
L9b1317:;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
ecx=ecx+eax;
L9b1321:;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b13c3;}
L9b132c:;
eax=M32(ecx,28);
M32(ebp-0x64u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b1360;}
L9b133e:;
edi=M32(ebp-0x64u,0);
L9b1341:;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+edi;
edi=M32(ecx,28);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b1341;}
L9b135a:;
edi=M32(ebp-0x58u,0);
M32(ebp-0x38u,0)=ecx;
L9b1360:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x20u,0);
ecx=ecx-eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(eax,28);
eax=M32(ebp-0x20u,0);
ecx=ecx&0xfu;
eax=eax-M32(ebp-0x38u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x38u,0);
M32(eax,28)=ecx;
x0=MV(edx,0);
eax=M32(ebp-0x20u,0);
MV(eax,0)=x0;
x0=MV(edx,16);
MV(eax,16)=x0;
{u32 a=M32(edx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b13ba;}
L9b139a:;
ecx=M32(eax,28);
eax=edx;
eax=eax-M32(ebp-0x20u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+ecx;
ecx=0;
ecx=ecx&0xfu;
eax=eax^ecx;
ecx=M32(ebp-0x20u,0);
M32(ecx,28)=eax;
{u32 t=(edx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L9b13ba:;
M32(edx,12)=0x0u;
goto L9b1411;
L9b13c3:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b13f5;}
L9b13d3:;
{u32 t=(ebp-0x30u);u32 n=5;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=eax+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(ecx,28);
eax=eax&0xfu;
eax=eax^M32(ebp-0x30u,0);
M32(ecx,28)=eax;
L9b13f5:;
eax=M32(ebp-0x20u,0);
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-edx;
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edx;
L9b1411:;
ecx=M32(ebp-0x4cu,0);
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,20)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(edx,16)=eax;
eax=M32(ecx,8);
M32(edx,24)=eax;
eax=M32(ecx,12);
eax=eax^M32(edx,28);
eax=eax&0xfu;
{u32 t=(edx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b145c;}
L9b143a:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b145c;}
L9b1443:;
ecx=M32(ecx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b145c;}
L9b144b:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9b1456)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
L9b1459:;
esp=esp+0x4u;
L9b145c:;
ecx=M32(ebp-0x24u,0);
L9b145f:;
eax=(ecx+24);
ecx=edx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
ecx=M32(ebp-0x3cu,0);
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b14c8;}
L9b1480:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b14c8;}
L9b1489:;
ecx=M32(ecx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b14c8;}
L9b1491:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=eax;
CP(0x9b149c)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 t=(edx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
goto L9af6fb;
L9b14b2:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x9b14c5)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L9b14c8:;
edx=M32(ebp-0x14u,0);
{u32 t=(edx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
goto L9af6fb;
L9b14db:;
eax=M32(ebp-0x3cu,0);
M32(edx,12)=eax;
{u32 t=(esi),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
goto L9af6fb;
L9b14ed:;
ecx=(ebp-0x58u);
SG(ebx);CP(0x9b14f5)g_esp=esp;eax=f_70b510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x9b14fd)g_esp=esp;eax=f_70b510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
goto L9aef74;
L9b17f0:;
ecx=M32(ebp-0x14u,0);
edx=0x4u;
CP(0x9b17fd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x9b17fd);
L9b17fd:;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x9b1805)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x9b1805);
L9b181b:;
M32(ebp-0x64u,0)=0x440cf76u;
eax=M32(ebp-0x64u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b1833)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b1833);
L9b1833:;
SG(ebx);SG(edi);CP(0x9b1838)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9b1838);
L9b1838:;
M32(ebp-0x64u,0)=0x4415236u;
eax=M32(ebp-0x64u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b1850)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b1850);
L9b1850:;
M32(ebp-0x64u,0)=0x3e73abcu;
eax=M32(ebp-0x64u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b1868)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b1868);
L9b1868:;
M32(ebp-0x64u,0)=0x3f0297eu;
eax=M32(ebp-0x64u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b1880)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b1880);
L9b1880:;
M32(ebp-0x64u,0)=0x4404d0au;
eax=M32(ebp-0x64u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b1898)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b1898);
L9b1898:;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x9b18a0)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9b18a0);
L9b18a0:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x28u,0);
CP(0x9b18ac)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x9b18ac);
L9b18ac:;
M32(ebp-0x64u,0)=0x3bbd82cu;
eax=M32(ebp-0x64u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b18c4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x9b18c4);
}

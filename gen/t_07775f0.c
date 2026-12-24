#include "web.h"
u32 f_1967cc0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_7775f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7775f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,12);
edx=edx-0x10u;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77765a;}
L777601:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L777620;}
L777609:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L777620:;
ecx=esi;
CP(0x777627)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77763b;}
L77762b:;
ecx=0;
eax=0x3766da3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
L77763b:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L777654;}
L77764b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x777654)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L777654:;
edx=M32(esi,12);
edx=edx-0x10u;
L77765a:;
ecx=M32(edx,0);
eax=0x3766da3u;
ecx=ecx+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_777670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L777670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x18u,0)=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L777694;}
L77768f:;
esi=M32(esi,0);
M32(ebp-0x18u,0)=esi;
L777694:;
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
M32(ebp-0x8u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7776b3;}
L7776a7:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x7776b0)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L7776b3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7776cc;}
L7776ba:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L7776cc:;
eax=M32(ebx,12);
ebx=0;
ecx=M32(ebp-0x14u,0);
edx=ecx;
M32(ebp-0x28u,0)=eax;
edi=ecx;
eax=esi;
esi=0;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L77773f;}
L7776e7:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=edi;

L777700:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x34u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x34u,0);
ebx=ebx+M32(ebp-0x30u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L777700;}
L77773f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77775f;}
L777743:;
esi=(eax-0x1u);
L777746:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L777746;}
L77775f:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7777de;}
L777775:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7777d4;}
L777784:;
edx=M32(ebp-0x18u,0);
eax=(ebx+20);
esi=ecx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7777a2;}
L777791:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7777a7;}
L777797:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777791;}
L7777a2:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77781e;}
L7777a7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7777d4;}
L7777ad:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77781e;}
L7777b2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7777d4;}
L7777ba:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77781e;}
L7777bf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7777d4;}
L7777c7:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77781e;}
L7777cc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77781e;}
L7777d4:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777775;}
L7777db:;
edx=M32(ebp-0x8u,0);
L7777de:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L777a83;}
L7777ed:;
ecx=M32(ebp-0xcu,0);
ebx=(esi+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x1cu,0)=eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77784a;}
L77780a:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77784a;}
L777815:;
CP(0x77781a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L77786e;
L77781e:;
ecx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L777a69;}
L77783f:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L777a69;
L77784a:;
edx=M32(ebp-0x1cu,0);
eax=(ebx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x77785f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L77786e:;
M32(ebp-0x14u,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777880;}
L777878:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777a8b;}
L777880:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x7778d5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L777a69;}
L77790d:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L777a69;}
L777919:;
ecx=ecx+ecx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L777a83;}
L77792a:;
edi=(ecx*4);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L77795c;}
L777942:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L77795c;}
L77794d:;
ecx=M32(ebp-0xcu,0);
CP(0x777955)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x18u,0)=esi;
goto L777971;
L77795c:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x777969)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
esi=eax;
L777971:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L77797d;}
L777975:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777a8b;}
L77797d:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ecx,0);
edx=edx^ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7779a8;}
L77799a:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x10u,0);
L7779a8:;
eax=M32(edx,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L777a05;}
L7779b3:;
ebx=M32(ebp-0x18u,0);
L7779b6:;
eax=M32(edx,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7779f2;}
L7779c0:;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=eax;
edi=eax;

L7779d0:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7779d0;}
L7779ec:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
L7779f2:;
eax=M32(edx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7779b6;}
L7779ff:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
L777a05:;
ecx=(eax*4);
eax=M32(edx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777a41;}
L777a26:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L777a41;}
L777a31:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x777a3c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L777a52;
L777a41:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x777a4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L777a52:;
eax=M32(ebp-0x24u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L777a69:;
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L777a83:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x777a8b)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x777a8b);
L777a8b:;
ecx=M32(ebp-0xcu,0);
edx=0x4u;
CP(0x777a98)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x777a98);
}
u32 f_777aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L777aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
esi=M32(edi,20);
edx=(edi+20);
esi=esi^edx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=edx;
eax=M32(esi,40);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L777ace;}
L777ac4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x777acb)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L777ace:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L777ae7;}
L777ad5:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L777ae7:;
ebx=M32(ebp,8);
{u32 a=ebx,b=0x7fffffe7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7784e2;}
L777af6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
esi=(ebx+16);
edi=M32(edx,0);
M8(ebp,11)=(u8)eax;
edi=edi^edx;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777b24;}
L777b0d:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L777b24;}
L777b18:;
ecx=M32(ebp-0x4u,0);
CP(0x777b20)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L777b48;
L777b24:;
ecx=M32(ebp-0x4u,0);
eax=(esi+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(edi+312);
CP(0x777b39)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L777b48:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777b54;}
L777b4c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7784e9;}
L777b54:;
{u32 t=(edi+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(edi+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
eax=M32(edi,0);
eax=eax^edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x8u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
eax=(edx+8);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,4)=ebx;
M32(edx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(edx,3)=(u8)eax;
eax=M32(esi,12);
M32(eax,0)=edx;
M32(eax,12)=0x8u;
eax=(edx+16);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L777bbd;}
L777bab:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L777bbd:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x777bc9)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x18u,0);
esi=ebx;
M32(ebp-0x14u,0)=eax;
ecx=(esi+1);
L777bd4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L777bd4;}
L777bdb:;
esi=esi-ecx;
eax=ebx;
edx=esi;
M32(ebp,8)=esi;
edi=0;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=eax;
ebx=esi;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L777c5d;}
L777bf3:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=0;

L777c10:;
x0=v_q(M64(eax,0));
esi=esi-0xcu;
eax=M32(eax,8);
ebx=ebx+eax;
M64(ebp-0x44u,0)=v_lo64(x0);
ecx=ebx;
edi=edi+M32(ebp-0x44u,0);
edx=edx+M32(ebp-0x40u,0);
edi=edi^ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
M32(ebp-0x3cu,0)=eax;
ecx=edi;
edx=edx^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
ebx=ebx^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L777c10;}
L777c54:;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
edx=M32(ebp-0xcu,0);
L777c5d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L777c7e;}
L777c61:;
ecx=M8(eax+edx-0x1u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L777c61;}
L777c7e:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
edi=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L777d07;}
L777c97:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777cfa;}
L777ca3:;
ecx=M32(ebp-0x18u,0);
edx=(edi+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L777cc1;}
L777cae:;

L777cb0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777cca;}
L777cb6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777cb0;}
L777cc1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777d4b;}
L777cca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777cf7;}
L777cd0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777d4b;}
L777cd5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777cf7;}
L777cdd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777d4b;}
L777ce2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777cf7;}
L777cea:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777d4b;}
L777cef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777d4b;}
L777cf7:;
esi=M32(ebp,8);
L777cfa:;
edi=M32(edi,8);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777c97;}
L777d04:;
edx=M32(ebp-0x8u,0);
L777d07:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7784da;}
L777d13:;
edi=M32(ebp-0x4u,0);
ecx=(esi+21);
edx=M32(edx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp,11)=(u8)eax;
eax=(edi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777d77;}
L777d33:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L777d77;}
L777d3e:;
edx=eax;
ecx=edi;
CP(0x777d47)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L777d9a;
L777d4b:;
esi=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L777f37;}
L777d6c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L777f37;
L777d77:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x777d8b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L777d9a:;
M32(ebp-0x10u,0)=edi;
ecx=(esi+21);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777dac;}
L777da4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7784f6;}
L777dac:;
edx=M32(ebp-0x20u,0);
eax=M8(ebp,11);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x5u;
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^ebx;
M32(edi,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x777dff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L777f37;}
L777e30:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L777f37;}
L777e3b:;
eax=eax+eax;
M32(ebp,8)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7784da;}
L777e4b:;
esi=(eax*4);
eax=M32(ebp-0x8u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L777e7b;}
L777e66:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L777e7b;}
L777e71:;
ecx=M32(ebp-0x4u,0);
CP(0x777e79)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L777e8b;
L777e7b:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x777e88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L777e8b:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777e99;}
L777e91:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7784f6;}
L777e99:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp,8);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L777ec9;}
L777eb6:;
ecx=(edx*4);
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L777ec9:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L777f18;}
L777ed4:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L777f08;}
L777ede:;
eax=(edx-0x1u);
M32(ebp-0x20u,0)=eax;
edi=eax;
L777ee6:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777ee6;}
L777f02:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp,8);
L777f08:;
esi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L777ed4;}
L777f15:;
edi=M32(ebp-0x10u,0);
L777f18:;
edx=M32(esi,8);
ecx=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x777f29)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x8u;
M32(esi,0)=eax;
M32(esi,8)=ebx;
esi=M32(ebp-0x8u,0);
L777f37:;
ebx=M32(ebp-0x4u,0);
edx=0x5u;
M32(ebp-0x58u,0)=edi;
x2=v_q(M64(ebp-0x58u,0));
M32(ebp-0x4cu,0)=edx;
eax=M32(ebx,12);
ebx=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=0x0u;

L777f60:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778348;}
L777f6c:;
ecx=M32(ebx,0);
eax=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778322;}
L777f7c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778087;}
L777f85:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L77815c;}
L777f8e:;
eax=M32(edi,12);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=(edi+12);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L777fb0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L777fc1;}
L777fbc:;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777fd4;}
L777fc1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L777fcf;}
L777fc8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L777fb0;
L777fcf:;
ebx=0x29b20e0u;
L777fd4:;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777ff1;}
L777fdc:;
eax=M32(ebp-0xcu,0);
ecx=ebx;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L777ff1:;
ecx=M32(ebp-0xcu,0);
L777ff4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778410;}
L777ffe:;
esi=M32(ecx,16);
M32(ebp-0x18u,0)=esi;
eax=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L778410;}
L77800f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L778410;}
L77801e:;
edx=M32(ebp-0x8u,0);
esi=esi+0x28u;
esi=esi+ecx;
edi=0x1u;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
edx=edx^eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=edx;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L778060:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778075;}
L77806c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778331;}
L778075:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L77832c;}
L778080:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L778060;
L778087:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L778159;}
L7780a1:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7780b9;}
L7780a9:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=(ecx+4);
edx=edx+M32(ecx,20);
ebx=ebx+edx;
goto L777fd4;
L7780b9:;
eax=M32(ecx,24);
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L777fcf;}
L7780cc:;
M64(ebp-0x30u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x2cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x30u,0);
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
L778128:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778147;}
L778134:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L777fd4;}
L778147:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L777fcf;}
L778152:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L778128;
L778159:;
edx=M32(ebp-0x4cu,0);
L77815c:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77826b;}
L778168:;
switch(eax){case 0:goto L778252;case 1:goto L7781d2;case 2:goto L77816f;case 3:goto L77826b;case 4:goto L778244;case 5:goto L777fd4;case 6:goto L7782f8;case 7:goto L7782dd;case 8:goto L7782c9;case 9:goto L7782f8;default:BADJMP(0x778168,eax);}
L77816f:;
M64(ebp-0x38u,0)=v_lo64(x2);
ebx=0x1u;
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
edi=(eax+24);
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
edi=M32(ebp-0x10u,0);
goto L7782a6;
L7781d2:;
ecx=M32(ebp-0x50u,0);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
esi=edi;
edi=M32(ebp-0x54u,0);
if((fa==fb)){esi=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0xcu,0);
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
edi=M32(ebp-0x10u,0);
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L7782a6;
L778244:;
eax=M32(edi,12);
edx=(edi+12);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
goto L778293;
L778252:;
eax=(ecx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L7782b0;
L77826b:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L778293:;
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L7782a6:;
edx=M32(ebp-0x4cu,0);

L7782b0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L778307;}
L7782bd:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7782f8;}
L7782c2:;
switch(eax){case 0:goto L777fd4;case 1:goto L7782f8;case 2:goto L7782dd;case 3:goto L7782c9;case 4:goto L7782f8;default:BADJMP(0x7782c2,eax);}
L7782c9:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L777fd4;}
L7782db:;
goto L778307;
L7782dd:;
edx=(ebp-0x58u);
CP(0x7782e5)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edi=M32(ebp-0x58u,0);
x2=v_q(M64(ebp-0x58u,0));
edx=M32(ebp-0x4cu,0);
eax=(u8)eax;
M32(ebp-0x10u,0)=edi;
goto L7782ff;
L7782f8:;
eax=0;
{u32 a=M32(ecx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7782ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L777fd4;}
L778307:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778318;}
L778311:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L7782b0;
L778318:;
ebx=0x29b20e0u;
goto L777ff1;
L778322:;
ebx=0x29b20e0u;
goto L777ff4;
L77832c:;
edi=0x29b20e0u;
L778331:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778400;}
L77833b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L778410;}
L778343:;
goto L7783d7;
L778348:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778368;}
L77834f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778361;}
L778354:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L778371;
L778361:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L77836d;
L778368:;
eax=M32(ebx,0);
eax=eax+0x10u;
L77836d:;
ecx=M32(eax,0);
ecx=ecx+eax;
L778371:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7783c8;}
L778375:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x578u;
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
L7783a1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7783b2;}
L7783ad:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7783c0;}
L7783b2:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7783c5;}
L7783b9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7783a1;
L7783c0:;
ebx=M32(ebp-0x14u,0);
goto L7783cd;
L7783c5:;
ebx=M32(ebp-0x14u,0);
L7783c8:;
edi=0x29b20e0u;
L7783cd:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L778522;}
L7783d7:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77841e;}
L7783dd:;
eax=M32(ebp-0x1cu,0);
ebx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L778503;}
L7783f2:;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x4cu,0);
goto L777f60;
L778400:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,11));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L778410:;
x0=MV(ebx,0);
edx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x4u,0);
MV(edx,0)=x0;
goto L778437;
L77841e:;
ebx=M32(ebp-0x4u,0);
eax=(ebp-0x58u);
edx=M32(ebp-0x20u,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x778434)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L778437:;
esi=M32(ebx,12);
edx=0;
esi=esi+0x10u;
M32(ebx,12)=esi;
{u32 a=M32(esi-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77844a;}
L778447:;
edx=M32(esi-0x10u,0);
L77844a:;
ecx=M32(esi-0x14u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L77849a;}
L778454:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L778476;}
L778459:;
eax=M32(ebx,20);
esi=(ebx+20);
eax=eax^esi;
M32(eax+ecx*4,1496)=edx;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L778476:;
ecx=M32(esi-0x20u,0);
eax=edx;
ecx=ecx+0x8u;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7784cc;}
L778486:;
eax=M32(esi-0x20u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7784cc;}
L77848f:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7784cc;}
L778495:;
esp-=4;M32(esp,0)=edx;
edx=eax;
goto L7784c2;
L77849a:;
ecx=M32(esi-0x20u,0);
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L77851b;}
L7784a3:;
ecx=ecx+0x10u;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7784cc;}
L7784b0:;
ecx=M32(esi-0x20u,0);
{u8 a=M8(ecx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7784cc;}
L7784b9:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7784cc;}
L7784bf:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
L7784c2:;
ecx=ebx;
CP(0x7784c9)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L7784cc:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7784da:;
ecx=M32(ebp-0x4u,0);
SG(ebx);SG(edi);CP(0x7784e2)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7784e2);
L7784e2:;
ecx=edi;
SG(ebx);SG(edi);CP(0x7784e9)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7784e9);
L7784e9:;
ecx=M32(ebp-0x4u,0);
edx=0x4u;
CP(0x7784f6)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7784f6);
L7784f6:;
ecx=M32(ebp-0x4u,0);
edx=0x4u;
CP(0x778503)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x778503);
L778503:;
M32(ebp,8)=0x3b01a90u;
eax=M32(ebp,8);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x77851b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x77851b);
L77851b:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x778522)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x778522);
L778522:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x778530)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x778530);
}

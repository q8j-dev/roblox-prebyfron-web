#include "web.h"
u32 f_1967ca0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_196e760(u32,u32);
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
u32 f_19a7ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L19a7ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x198u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0x3775ed8u;
esp-=4;M32(esp,0)=0x29b1f90u;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a7f00)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,20);
edx=(edi+20);
ecx=ecx^edx;
M32(ebp-0x30u,0)=edx;
esp=esp+0x4u;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a7f22;}
L19a7f16:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19a7f1f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L19a7f22:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a7f3b;}
L19a7f29:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a7f3b:;
ecx=edi;
CP(0x19a7f42)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
ebx=M32(edx,0);
ebx=ebx^edx;
M32(ebp-0x34u,0)=eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a7f63;}
L19a7f5a:;
CP(0x19a7f5f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19a7f83;
L19a7f63:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x19a7f74)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a7f83:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9891;}
L19a7f8b:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M8(ebp-0x5u,0);
edx=(esi+20);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x7u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M32(esi,12)=eax;
eax=0x19a60f0u;
eax=eax-ecx;
M32(edx,0)=edx;
M32(ecx,0)=eax;
edx=0xffffd8eeu;
M32(esi,3)=0x140001u;
eax=(esi+0x38f62ecu);
M32(esi,24)=eax;
ecx=edi;
eax=M32(edi,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x19a7ff6)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=0x6u;
M32(ebp-0x14u,0)=eax;
edx=ebx;
L19a8000:;
ecx=M8(edx+0x38f62d3u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8000;}
L19a801c:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
esi=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a8062;}
L19a8036:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8058;}
L19a8043:;
eax=0x61706e75u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8058;}
L19a804d:;
eax=0x6b63u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a8085;}
L19a8058:;
esi=M32(esi,8);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8036;}
L19a8062:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a80b2;}
L19a807c:;
CP(0x19a8081)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19a80d2;
L19a8085:;
eax=M32(edi,20);
ebx=(edi+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ebx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a8286;}
L19a80a7:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19a8286;
L19a80b2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x19a80c3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a80d2:;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9891;}
L19a80dd:;
ecx=M32(ebp-0x34u,0);
edx=(edi+20);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=ebx;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x6u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
eax=M32(0x38f62d4u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f62d8u,0));
M16(esi,24)=(u16)eax;
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19a8283;}
L19a8168:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a8283;}
L19a8173:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a989d;}
L19a8180:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x20u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a81b5;}
L19a819f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a81b5;}
L19a81aa:;
edx=eax;
ecx=edi;
CP(0x19a81b3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a81c5;
L19a81b5:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a81c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a81c5:;
ebx=eax;
eax=M32(ebp-0x20u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a81d6;}
L19a81ce:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a9891;}
L19a81d6:;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(esi+esi);
esi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a8207;}
L19a81f9:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=ebx;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
L19a8207:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a8262;}
L19a8212:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a8252;}
L19a821c:;
ecx=M32(ebp-0xcu,0);
eax=(ecx*2-0x1u);
edi=eax;

L19a8230:;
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
if(!((i32)fr==0)){goto L19a8230;}
L19a824c:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
L19a8252:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a8212;}
L19a825c:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp,8);
L19a8262:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19a8272)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=ebx;
L19a8283:;
ebx=(edi+20);
L19a8286:;
eax=M32(edi,12);
edx=0x5u;
edi=M32(ebp-0x14u,0);
eax=eax-0x10u;
M32(ebp-0x54u,0)=esi;
x2=v_q(M64(ebp-0x54u,0));
M32(ebp-0x48u,0)=edx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0xcu,0)=0x0u;

L19a82b0:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8678;}
L19a82bc:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x28u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a85c0;}
L19a82cc:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a832a;}
L19a82d1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8401;}
L19a82da:;
edx=M32(ebp-0x10u,0);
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
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19a8300:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8318;}
L19a830c:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a85c5;}
L19a8318:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a85c0;}
L19a8323:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19a8300;
L19a832a:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a8401;}
L19a8344:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a835c;}
L19a834c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L19a85c5;
L19a835c:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a85c0;}
L19a836f:;
M64(ebp-0x74u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x70u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x74u,0);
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

L19a83d0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a83ef;}
L19a83dc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a85c5;}
L19a83ef:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a85c0;}
L19a83fa:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19a83d0;
L19a8401:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a851b;}
L19a840d:;
switch(eax){case 0:goto L19a8502;case 1:goto L19a8474;case 2:goto L19a8414;case 3:goto L19a851b;case 4:goto L19a84df;case 5:goto L19a85c5;case 6:goto L19a85a4;case 7:goto L19a8589;case 8:goto L19a8579;case 9:goto L19a85a4;case 10:goto L19a8edb;case 11:goto L19a8e5b;case 12:goto L19a8dfe;case 13:goto L19a8eea;case 14:goto L19a8ec7;case 15:goto L19a9673;case 16:goto L19a95e5;case 17:goto L19a9580;case 18:goto L19a9683;case 19:goto L19a964c;default:BADJMP(0x19a840d,eax);}
L19a8414:;
M64(ebp-0x7cu,0)=v_lo64(x2);
ebx=0x1u;
ecx=M32(ebp-0x78u,0);
edi=edi+0x18u;
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x7cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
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
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L19a8553;
L19a8474:;
edx=M32(ebp-0x50u,0);
eax=0;
{u32 a=M32(ebp-0x10u,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4cu,0);
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x18u;
eax=eax^esi;
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L19a8553;
L19a84df:;
edx=M32(ebp-0x10u,0);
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
goto L19a8553;
L19a8502:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&esi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19a8560;
L19a851b:;
eax=esi;
ebx=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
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
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19a8553:;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x48u,0);

L19a8560:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a85af;}
L19a856d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a85a4;}
L19a8572:;
switch(eax){case 0:goto L19a85c5;case 1:goto L19a85a4;case 2:goto L19a8589;case 3:goto L19a8579;case 4:goto L19a85a4;case 5:goto L19a8edb;case 6:goto L19a8e5b;case 7:goto L19a8dfe;case 8:goto L19a8eea;case 9:goto L19a8ec7;case 10:goto L19a9673;case 11:goto L19a95e5;case 12:goto L19a9580;case 13:goto L19a9683;case 14:goto L19a964c;default:BADJMP(0x19a8572,eax);}
L19a8579:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a85c5;}
L19a8587:;
goto L19a85af;
L19a8589:;
edx=(ebp-0x54u);
CP(0x19a8591)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x54u,0);
x2=v_q(M64(ebp-0x54u,0));
edx=M32(ebp-0x48u,0);
eax=(u8)eax;
M32(ebp-0x10u,0)=esi;
goto L19a85ab;
L19a85a4:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19a85ab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a85c5;}
L19a85af:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a85c0;}
L19a85b9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19a8560;
L19a85c0:;
ebx=0x29b20e0u;
L19a85c5:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L19a8669;}
L19a85d2:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19a8669;}
L19a85e3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x5u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a8669;}
L19a85ee:;
ecx=M32(ebp-0x30u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L19a8630:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8641;}
L19a863c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a8654;}
L19a8641:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a864f;}
L19a8648:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19a8630;
L19a864f:;
edi=0x29b20e0u;
L19a8654:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a873e;}
L19a865e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8703;}
L19a8666:;
esi=M32(ebp-0x28u,0);
L19a8669:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a98a4;}
L19a8673:;
goto L19a8753;
L19a8678:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a8698;}
L19a867f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a8691;}
L19a8684:;
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M32(eax+ecx*4,1496);
goto L19a86a1;
L19a8691:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19a869d;
L19a8698:;
eax=M32(edi,0);
eax=eax+0x10u;
L19a869d:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19a86a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a86f4;}
L19a86a5:;
eax=M32(ebx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^ebx;
ebx=M32(eax,1388);
eax=eax+0x56cu;
ebx=ebx^eax;
edi=0x1u;
eax=M32(ebx,12);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19a86d5:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a86e6;}
L19a86e1:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a86f9;}
L19a86e6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a86f4;}
L19a86ed:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19a86d5;
L19a86f4:;
edi=0x29b20e0u;
L19a86f9:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9882;}
L19a8703:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9857;}
L19a870d:;
eax=M32(ebp-0xcu,0);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(ebp-0xb4u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0xcu,0)=eax;
MV(ebp-0xb4u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a9991;}
L19a8730:;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x48u,0);
ebx=M32(ebp-0x30u,0);
goto L19a82b0;
L19a873e:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L19a8669;
L19a8753:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a980b;}
L19a8763:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a98ac;}
L19a876e:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8788;}
L19a8773:;
x1=v_q(M64(ebp-0x54u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a98c5;}
L19a8786:;
goto L19a87ae;
L19a8788:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a87a0;}
L19a878d:;
ecx=(ebp-0x54u);
CP(0x19a8795)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a98de;}
L19a879d:;
ecx=M32(ebp-0x48u,0);
L19a87a0:;
x1=v_q(M64(ebp-0x54u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8de1;}
L19a87ae:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a8de1;}
L19a87c8:;
x0=(V){0,0,0,0};
M32(ebp-0xbcu,0)=0x0u;
edx=(ebp-0x124u);
M64(ebp-0xc4u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x124u,0)=x0;
MV(ebp-0x114u,0)=x0;
MV(ebp-0x104u,0)=x0;
MV(ebp-0xf4u,0)=x0;
MV(ebp-0xe4u,0)=x0;
MV(ebp-0xd4u,0)=x0;
CP(0x19a8814)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x124u);
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a882a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x48u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8848;}
L19a8835:;
x1=v_q(M64(ebp-0x54u,0));
ecx=(ebp-0x124u);
g_x1=x1;CP(0x19a8845)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a8848:;
edx=(ebp-0x28u);
ecx=(ebp-0x124u);
CP(0x19a8856)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x28u,0);
edi=edi-eax;
eax=(ebp-0x54u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19a8867)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x28u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a8893;}
L19a8876:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=edx;
CP(0x19a8888)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
L19a8893:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a993a;}
L19a889f:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a993a;}
L19a88ab:;
edx=M8(esi,6);
ebx=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x3cu,0)=edx;
edx=(esi+24);
ebx=ebx+edx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x38u,0)=ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a8a44;}
L19a88cb:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x5u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a9932;}
L19a88dc:;
ebx=ecx;
edx=eax;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax+ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0xcu,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8917;}
L19a890b:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L19a891e;
L19a8917:;
M32(ebp-0x14u,0)=0xffffffffu;
L19a891e:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8931;}
L19a8928:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a8934;
L19a8931:;
eax=eax|0xffffffffu;
L19a8934:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a897a;}
L19a893d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a8969;}
L19a8945:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a894e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a89f2;}
L19a895c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a98f7;}
L19a8964:;
goto L19a89f2;
L19a8969:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a8972)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
goto L19a8987;
L19a897a:;
ebx=M32(ebp,8);
ecx=ebx;
edx=M32(ebp-0x14u,0);
CP(0x19a8987)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a8987:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8999;}
L19a8991:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a98f7;}
L19a8999:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a89c3;}
L19a89a0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a89c3;}
L19a89a4:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19a89bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L19a89c3:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a89db;}
L19a89ca:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x19a89d6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a89ef;
L19a89db:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a89ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a89ef:;
ebx=M32(ebp-0x2cu,0);
L19a89f2:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ebx=M32(esi,8);
ecx=M32(ebp-0x1cu,0);
edx=(esi+eax);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a8a3e;}
L19a8a22:;
eax=(ebx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-ebx;

L19a8a30:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8a30;}
L19a8a3e:;
M32(esi,8)=ecx;
edx=(esi+24);
L19a8a44:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8a5b;}
L19a8a48:;
ebx=M32(ebp,8);
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L19a8b52;
L19a8a5b:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a8a7e;}
L19a8a67:;

L19a8a70:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8a70;}
L19a8a7e:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a9906;}
L19a8a94:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a9932;}
L19a8aae:;
eax=M32(ebp-0x30u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8ae3;}
L19a8aca:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a8ae3;}
L19a8ad5:;
ebx=M32(ebp,8);
edx=eax;
ecx=ebx;
CP(0x19a8ae1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a8af6;
L19a8ae3:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a8af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
L19a8af6:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8b08;}
L19a8b00:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a98fa;}
L19a8b08:;
edx=M32(ebp-0x44u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a8b4f;}
L19a8b27:;
edx=0;
ebx=edi;

L19a8b30:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8b30;}
L19a8b4c:;
ebx=M32(ebp,8);
L19a8b4f:;
ecx=M32(ebp-0xcu,0);
L19a8b52:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a8ca4;}
L19a8b6d:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
ecx=eax;
M32(ebp-0x24u,0)=eax;
L19a8b80:;
eax=M32(edx,0);
ebx=M32(ebp,8);
eax=eax+ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a8bd2;}
L19a8b91:;
eax=(edi+1);
M32(ebp-0x98u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa4u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa4u,0)=v_lo64(x0);
SG(edi);CP(0x19a8bbe)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x44u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L19a8bd2:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a8b80;}
L19a8bde:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x1cu,0);
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a992b;}
L19a8bf2:;
eax=M32(edx,0);
ecx=M32(ebp-0x30u,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8c26;}
L19a8c1a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L19a8c2d;
L19a8c26:;
M32(ebp-0x14u,0)=0xffffffffu;
L19a8c2d:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a8c44;}
L19a8c38:;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a8c47;
L19a8c44:;
eax=eax|0xffffffffu;
L19a8c47:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a8d65;}
L19a8c54:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a8d52;}
L19a8c60:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a8c6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8c7e;}
L19a8c75:;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a991f;}
L19a8c7e:;
edi=M32(ebp-0x1cu,0);
L19a8c81:;
ebx=M32(ebp-0x30u,0);
eax=ebx;
eax=eax-M32(ebp-0x2cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
ebx=ebx-M32(ebp-0x2cu,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ebx=M32(ebp,8);
edx=edx-eax;
M32(eax,0)=edx;
L19a8ca4:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a8d1f;}
L19a8cbb:;
edi=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19a8cc8:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a8d11;}
L19a8cce:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x94u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x8cu,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x88u,0)=eax;
ecx=ebx;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19a8d04)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a8d11:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a8cc8;}
L19a8d1c:;
edx=M32(ebp-0x3cu,0);
L19a8d1f:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a8d3e;}
L19a8d2a:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x19a8d3b)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19a8d3e:;
eax=(ebp-0x54u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(edi);CP(0x19a8d4b)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19a9808;
L19a8d52:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a8d5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L19a8d74;
L19a8d65:;
edx=M32(ebp-0x14u,0);
ecx=ebx;
CP(0x19a8d6f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L19a8d74:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a8d83;}
L19a8d7b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a991f;}
L19a8d83:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a8daa;}
L19a8d8a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a8daa;}
L19a8d8e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19a8da2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
goto L19a8dad;
L19a8daa:;
edi=M32(ebp-0x18u,0);
L19a8dad:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a8dc7;}
L19a8db4:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19a8dbc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
goto L19a8c7e;
L19a8dc7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x1cu,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19a8dd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
esp=esp+0x10u;
goto L19a8c81;
L19a8de1:;
eax=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x54u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x58u,0)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a8eea;}
L19a8df7:;
switch(ecx){case 0:goto L19a8edb;case 1:goto L19a8e5b;case 2:goto L19a8dfe;case 3:goto L19a8eea;case 4:goto L19a8ec7;case 5:goto L19a9673;case 6:goto L19a95e5;case 7:goto L19a9580;case 8:goto L19a9683;case 9:goto L19a964c;default:BADJMP(0x19a8df7,ecx);}
L19a8dfe:;
M64(ebp-0x64u,0)=v_lo64(x1);
edi=(esi+24);
ecx=M32(ebp-0x60u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x64u,0);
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
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L19a8f22;
L19a8e5b:;
ecx=0;
edi=M32(ebp-0x28u,0);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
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
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L19a8f22;
L19a8ec7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
goto L19a8f16;
L19a8edb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
goto L19a8f18;
L19a8eea:;
eax=edx;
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
L19a8f16:;
ebx=ebx&eax;
L19a8f18:;
edi=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
L19a8f22:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8f34;}
L19a8f28:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a97ca;}
L19a8f34:;
ecx=esi;
CP(0x19a8f3b)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a955a;}
L19a8f48:;
x0=(V){0,0,0,0};
M32(ebp-0x12cu,0)=eax;
edx=(ebp-0x194u);
M64(ebp-0x134u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x194u,0)=x0;
MV(ebp-0x184u,0)=x0;
MV(ebp-0x174u,0)=x0;
MV(ebp-0x164u,0)=x0;
MV(ebp-0x154u,0)=x0;
MV(ebp-0x144u,0)=x0;
CP(0x19a8f90)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x194u);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a8fa6)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x48u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a8fc4;}
L19a8fb1:;
x1=v_q(M64(ebp-0x54u,0));
ecx=(ebp-0x194u);
g_x1=x1;CP(0x19a8fc1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a8fc4:;
edx=(ebp-0x10u);
ecx=(ebp-0x194u);
CP(0x19a8fd2)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ebx=ebx-eax;
eax=(ebp-0x54u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x1cu,0)=ebx;
CP(0x19a8fe6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a9015;}
L19a8ff5:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x1cu,0)=ebx;
eax=(ebp-0x54u);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19a900a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L19a9015:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a9978;}
L19a9021:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a9978;}
L19a902d:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x58u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a91c5;}
L19a9049:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x5u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a9932;}
L19a905a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a9090;}
L19a9084:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19a9097;
L19a9090:;
M32(ebp-0xcu,0)=0xffffffffu;
L19a9097:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a90ae;}
L19a90a2:;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a90b1;
L19a90ae:;
eax=eax|0xffffffffu;
L19a90b1:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a90fc;}
L19a90ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a90eb;}
L19a90c2:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a90cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x40u,0);
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a9177;}
L19a90de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9177;}
L19a90e6:;
goto L19a98f7;
L19a90eb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a90f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
goto L19a9109;
L19a90fc:;
ebx=M32(ebp,8);
ecx=ebx;
edx=M32(ebp-0xcu,0);
CP(0x19a9109)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a9109:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a911b;}
L19a9113:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a98f7;}
L19a911b:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9145;}
L19a9122:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9145;}
L19a9126:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x19a913f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L19a9145:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a915d;}
L19a914c:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x19a9158)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a9171;
L19a915d:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a916e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a9171:;
ecx=M32(ebp-0x40u,0);
ebx=M32(ebp-0x1cu,0);
L19a9177:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x2cu,0);
ecx=ecx-M32(ebp-0x2cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a91c2;}
L19a91a7:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L19a91b4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a91b4;}
L19a91c2:;
M32(esi,8)=ecx;
L19a91c5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a91df;}
L19a91c9:;
ebx=M32(ebp,8);
eax=0x29b20c0u;
edx=M32(ebp-0x1cu,0);
eax=eax-edi;
M32(edi,0)=eax;
ecx=0;
goto L19a92d2;
L19a91df:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a91fe;}
L19a91eb:;

L19a91f0:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a91f0;}
L19a91fe:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a9953;}
L19a9214:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a9932;}
L19a922e:;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a9263;}
L19a924a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a9263;}
L19a9255:;
ebx=M32(ebp,8);
edx=eax;
ecx=ebx;
CP(0x19a9261)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a9276;
L19a9263:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a9270)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x10u;
L19a9276:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a9288;}
L19a9280:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a98fa;}
L19a9288:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x5u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a92cf;}
L19a92a7:;
ecx=0;
ebx=edx;

L19a92b0:;
eax=M32(edi,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+edi,28)=0x0u;
M32(eax+edi,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a92b0;}
L19a92cc:;
ebx=M32(ebp,8);
L19a92cf:;
ecx=M32(ebp-0xcu,0);
L19a92d2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a9427;}
L19a92ed:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
M32(ebp-0xcu,0)=eax;

L19a9300:;
ecx=M32(edx,0);
eax=eax+ecx;
ebx=M32(ebp,8);
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9351;}
L19a9311:;
eax=(edi+1);
M32(ebp-0x78u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x84u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x84u,0)=v_lo64(x0);
SG(edi);CP(0x19a933b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x3cu,0);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L19a9351:;
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x14u,0);
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9300;}
L19a9362:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x18u,0);
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a992b;}
L19a9376:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0xcu,0)=eax;
eax=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a93a9;}
L19a939d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L19a93b0;
L19a93a9:;
M32(ebp-0x18u,0)=0xffffffffu;
L19a93b0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a93c7;}
L19a93bb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a93ca;
L19a93c7:;
eax=eax|0xffffffffu;
L19a93ca:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a94de;}
L19a93d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a94cb;}
L19a93e3:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a93ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a9401;}
L19a93f8:;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a996c;}
L19a9401:;
edi=M32(ebp-0x20u,0);
L19a9404:;
ebx=M32(ebp-0x30u,0);
eax=ebx;
eax=eax-M32(ebp-0x1cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
ebx=ebx-M32(ebp-0x1cu,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ebx=M32(ebp,8);
edx=edx-eax;
M32(eax,0)=edx;
L19a9427:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a9498;}
L19a943e:;
edi=M32(ebp-0x44u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19a9450:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a948a;}
L19a9456:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x60u,0)=eax;
ecx=ebx;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19a947d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a948a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a9450;}
L19a9495:;
edx=M32(ebp-0x58u,0);
L19a9498:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a94b7;}
L19a94a3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x19a94b4)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19a94b7:;
eax=(ebp-0x54u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(edi);CP(0x19a94c4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19a9808;
L19a94cb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a94d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L19a94ed;
L19a94de:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
CP(0x19a94e8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L19a94ed:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a94fc;}
L19a94f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a996c;}
L19a94fc:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9523;}
L19a9503:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9523;}
L19a9507:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19a951b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L19a9526;
L19a9523:;
edi=M32(ebp-0xcu,0);
L19a9526:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a9540;}
L19a952d:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19a9535)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
goto L19a9401;
L19a9540:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19a954f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x10u;
goto L19a9404;
L19a955a:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a96bd;}
L19a9579:;
switch(eax){case 0:goto L19a9673;case 1:goto L19a95e5;case 2:goto L19a9580;case 3:goto L19a9683;case 4:goto L19a964c;default:BADJMP(0x19a9579,eax);}
L19a9580:;
x0=v_q(M64(ebp-0x6cu,0));
M64(ebp-0x64u,0)=v_lo64(x0);
ecx=M32(ebp-0x60u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x64u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x44u,0);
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
goto L19a96f5;
L19a95e5:;
M32(ebp-0x60u,0)=0x0u;
eax=edi;
M32(ebp-0x60u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a9604;}
L19a95fd:;
M32(ebp-0x14u,0)=0x0u;
L19a9604:;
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
eax=M32(ebp-0x14u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x14u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L19a96dc;
L19a964c:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a96f5;
L19a9673:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L19a96eb;
L19a9683:;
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
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a96f5;
L19a96bd:;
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
L19a96dc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L19a96eb:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19a96f5:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9780;}
L19a96fd:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9729;}
L19a970e:;

L19a9710:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a9710;}
L19a9729:;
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
if(((i32)fr==0)){goto L19a9771;}
L19a9757:;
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
L19a9771:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x54u,0);
goto L19a97d0;
L19a9780:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a97a9;}
L19a978a:;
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
L19a97a9:;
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
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x54u,0);
goto L19a97d0;
L19a97ca:;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x3cu,0);
L19a97d0:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x4cu,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x48u,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x48u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a980b;}
L19a97ee:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a980b;}
L19a97f4:;
eax=M32(ebp-0x54u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a980b;}
L19a97fd:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19a9808)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19a9808:;
esp=esp+0x4u;
L19a980b:;
edi=M32(ebp,8);
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9872;}
L19a982c:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a9872;}
L19a9832:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a9872;}
L19a983a:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19a9844)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9857:;
eax=M32(ebp-0x34u,0);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a986f)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19a9872:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9882:;
edx=M32(ebp-0x14u,0);
eax=(ebp-0x54u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x19a9891)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19a9891);
L19a9891:;
edx=0x4u;
ecx=edi;
CP(0x19a989d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a989d);
L19a989d:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a98a4)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a98a4);
L19a98a4:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a98ac)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a98ac);
L19a98ac:;
ebx=M32(ebp,8);
M32(ebp-0x34u,0)=0x4404d0au;
eax=M32(ebp-0x34u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a98c5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a98c5);
L19a98c5:;
ebx=M32(ebp,8);
M32(ebp-0x34u,0)=0x440cf76u;
eax=M32(ebp-0x34u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a98de)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a98de);
L19a98de:;
ebx=M32(ebp,8);
M32(ebp-0x34u,0)=0x4415236u;
eax=M32(ebp-0x34u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a98f7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a98f7);
L19a98f7:;
ebx=M32(ebp,8);
L19a98fa:;
edx=0x4u;
ecx=ebx;
CP(0x19a9906)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a9906);
L19a9906:;
ebx=M32(ebp,8);
M32(ebp-0x34u,0)=0x3e73abcu;
eax=M32(ebp-0x34u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a991f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a991f);
L19a991f:;
edx=0x4u;
ecx=ebx;
CP(0x19a992b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a992b);
L19a992b:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19a9932)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a9932);
L19a9932:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a993a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a993a);
L19a993a:;
ebx=M32(ebp,8);
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a9953)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a9953);
L19a9953:;
ebx=M32(ebp,8);
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a996c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a996c);
L19a996c:;
edx=0x4u;
ecx=ebx;
CP(0x19a9978)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a9978);
L19a9978:;
ebx=M32(ebp,8);
M32(ebp-0x58u,0)=0x3f0297eu;
eax=M32(ebp-0x58u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a9991)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a9991);
L19a9991:;
M32(ebp-0x58u,0)=0x3bbd82cu;
eax=M32(ebp-0x58u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a99a9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a99a9);
}

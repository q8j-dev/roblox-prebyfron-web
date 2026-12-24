#include "web.h"
u32 f_1a48280(u32,u32);
u32 f_203d020(u32,u32);
u32 f_203d500(u32,u32);
u32 f_203d660(u32,u32);
u32 f_203d8c0(u32,u32);
u32 f_2068e70(u32,u32);
u32 f_20691a0(u32,u32);
u32 f_2069220(u32,u32);
u32 f_21865a0(u32,u32);
u32 f_218d640(u32,u32);
u32 f_21d8090(u32,u32);
u32 f_21dad80(u32,u32);
u32 f_21dbc60(u32,u32);
u32 f_21dbe20(u32,u32);
u32 f_21dd090(u32,u32);
u32 f_21de550(u32,u32);
u32 f_21dfb20(u32,u32);
u32 f_21dfc40(u32,u32);
u32 f_21f21e0(u32,u32);
u32 f_2202cc0(u32,u32);
u32 f_2202ea0(u32,u32);
u32 f_2203190(u32,u32);
u32 f_22032a0(u32,u32);
u32 f_22033f0(u32,u32);
u32 f_2203490(u32,u32);
u32 f_2203580(u32,u32);
u32 f_2203970(u32,u32);
u32 f_2203a80(u32,u32);
u32 f_2203bc0(u32,u32);
u32 f_2204320(u32,u32);
u32 f_2204610(u32,u32);
u32 f_2204680(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_21d8090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d8090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,24);
esp=esp-0x8u;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebx,20))<<8);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d8119;}
L21d80bb:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
M8(ebp-0x1u,0)=(u8)(edx>>8);
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebx,20))<<8);
if(((i8)fr==0)){goto L21d80d6;}
L21d80c8:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8119;}
L21d80cd:;
eax=M32(ebx,12);
M8(eax,0)=0x0u;
eax=M32(ebx,24);
L21d80d6:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8119;}
L21d80db:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d8119;}
L21d80df:;
edi=M32(ebx,32);
esi=M32(ecx,4);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21d80eb;}
L21d80e9:;
M32(edi,0)=esi;
L21d80eb:;
{u8 a=M8(ebp-0x1u,0),b=(u8)(edx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d8119;}
L21d80f0:;
esp-=4;M32(esp,0)=0x398495cu;
esp-=4;M32(esp,0)=0x1d3u;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21d8109)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L21d8119:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d8128;}
L21d811d:;
eax=M32(ebx,28);
M8(ecx,1)=(u8)(edx>>8);
M32(ecx,4)=eax;
M8(ecx,0)=(u8)edx;
L21d8128:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d812f;}
L21d812c:;
M8(ecx,0)=0x1u;
L21d812f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_21d8140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d8140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d83bc;}
L21d8159:;
{u32 a=M32(edi,20),b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d83bc;}
L21d8166:;
edx=M32(esi,32);
ecx=M32(esi,28);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,32)=edx;
eax=M32(edi,20);
M8(esp,20)=(u8)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21d836f;}
L21d817f:;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d818f;}
L21d8186:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d836f;}
L21d818f:;
M32(esp,12)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21d81a2;}
L21d8197:;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d81a2;}
L21d819e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L21d81a4;
L21d81a2:;
eax=(eax&0xffffff00u)|(u8)(0);
L21d81a4:;
M8(esp,11)=(u8)eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=(esp+23);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x21d81c6)g_esp=esp;eax=f_21d8090(0,edx);esp+=32;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d81f0;}
L21d81ca:;
esp-=4;M32(esp,0)=0x39848fcu;
esp-=4;M32(esp,0)=0x30bu;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21d81e3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d81f0:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
eax=M8(edi,20);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+31);
esp-=4;M32(esp,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x21d8211)g_esp=esp;eax=f_21d8090(0,edx);esp+=32;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d823b;}
L21d8215:;
esp-=4;M32(esp,0)=0x39848e0u;
esp-=4;M32(esp,0)=0x34bu;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21d822e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d823b:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
eax=M8(edi,20);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+31);
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0x21d825c)g_esp=esp;eax=f_21d8090(0,edx);esp+=32;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d8286;}
L21d8260:;
esp-=4;M32(esp,0)=0x39848c8u;
esp-=4;M32(esp,0)=0x383u;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21d8279)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d8286:;
edx=M32(esi,36);
eax=M32(esp,12);
ecx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21d82e5;}
L21d8294:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d82e5;}
L21d8298:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3984884u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3984898u;
esp-=4;M32(esp,0)=0x3b3u;
ecx=(esp+31);
M32(esp,48)=0x3984808u;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x395803cu;
M32(esp,60)=0x3b3u;
M32(esp,64)=ecx;
M32(esp,48)=0x3984898u;
CP(0x21d82d8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d82e5:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d82f1;}
L21d82eb:;
eax=M32(esi,32);
M32(esi,40)=eax;
L21d82f1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d82fb;}
L21d82f5:;
eax=M32(esi,32);
M32(esi,36)=eax;
L21d82fb:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,11));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d8309;}
L21d8303:;
eax=M32(esi,40);
M32(esi,36)=eax;
L21d8309:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,24))<<8);
{u8 a=(u8)edx,b=(u8)(edx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d83bc;}
L21d8314:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d83bc;}
L21d831c:;
ecx=(u8)(edx>>8);
eax=(esp+11);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x397dfd4u;
M32(esp,44)=eax;
eax=(u8)edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x397dff8u;
esp-=4;M32(esp,0)=0x453u;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x394fb6cu;
M32(esp,56)=0x3984808u;
M32(esp,60)=0x453u;
M32(esp,48)=0x397dff8u;
CP(0x21d8362)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d836f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3984918u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3984930u;
esp-=4;M32(esp,0)=0x29bu;
edx=(esp+31);
M32(esp,48)=0x3984808u;
esp-=4;M32(esp,0)=0x3984808u;
esp-=4;M32(esp,0)=0x394fb6cu;
M32(esp,60)=0x29bu;
M32(esp,64)=edx;
M32(esp,48)=0x3984930u;
CP(0x21d83af)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L21d83bc:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_21d83d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21d83d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x438u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M16(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 n=15;u16 a=(u16)esi;u16 r=(u16)((i32)(i16)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
eax=esi;
M32(ebp-0x10u,0)=edi;
eax=eax&0xffff8644u;
M32(ebp-0x30u,0)=ebx;
eax=eax+0x3cdeu;
M32(ebp-0x20u,0)=0x31bcca0u;
ecx=(edi+120);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x4u,0)=ecx;
esi=esi&0xffff9126u;
ecx=ebx;
M32(ebp-0x1cu,0)=0x31bcca0u;
ecx=ecx-edi;
M32(ebp-0xcu,0)=0x3cu;
M32(ebp-0x50u,0)=ecx;
edx=0x78u;
ecx=0x31bcc28u;
M32(ebp-0x14u,0)=edx;
ecx=ecx-edi;
eax=(esi+14189);
M32(ebp-0x70u,0)=ecx;
ecx=0x31bcca0u;
M32(ebp-0x40u,0)=eax;
ecx=ecx-edi;
eax=edi;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x28u,0)=eax;
goto L21d8454;
L21d8451:;
ebx=M32(ebp-0x30u,0);
L21d8454:;
esi=(u32)(i32)(i16)(u16)edx;
ecx=(esi+esi);
edx=M16(ecx+ebx,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x50u,0);
ecx=M16(ecx+eax,0);
eax=(edx+ecx);
ecx=ecx-edx;
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x4cu,0)=eax;
eax=(ebx+120);
edx=M16(eax+esi*2,0);
eax=(eax+esi*2);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x50u,0);
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x5cu,0)=eax;
ecx=M16(eax,0);
eax=(edx+ecx);
ecx=ecx-edx;
ebx=(u16)eax;
eax=(u16)ecx;
M32(ebp-0x54u,0)=eax;
eax=(esi+esi);
ecx=M16(eax+edi,0);
eax=M32(ebp-0x28u,0);
edx=M16(eax,0);
eax=(ecx+edx);
edx=edx-ecx;
edi=(u16)eax;
eax=(u16)edx;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=(eax+esi*2);
eax=eax+0x78u;
M32(ebp-0x3cu,0)=eax;
ecx=M16(eax,0);
eax=M32(ebp-0x4u,0);
edx=M16(eax,0);
eax=(ecx+edx);
edx=edx-ecx;
esi=(u16)eax;
ecx=(u16)edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x50u,0);
eax=(ebx+edx);
edx=edx-ebx;
ebx=M32(ebp-0x58u,0);
M16(esi+ecx,0)=(u16)eax;
esi=M32(ebp-0x2cu,0);
eax=(esi+edi);
edi=edi-esi;
esi=M32(ebp-0x4cu,0);
M16(ecx,0)=(u16)eax;
eax=(u16)edx;
M32(ebp-0x18u,0)=eax;
eax=(u16)edi;
edi=esi;
edi=edi-M32(ebp-0x48u,0);
esi=esi+M32(ebp-0x48u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x54u,0);
edx=(ebx+eax);
ebx=ebx-eax;
{u16 a=M16(ebp,8),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edx;
eax=(u16)ebx;
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=(u16)ecx;
M32(ebp-0x64u,0)=eax;
eax=(u16)edx;
edx=(edx&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
ecx=(u16)ebx;
if(!((i16)fr<0)){ecx=eax;}
eax=(u16)ecx;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x48u,0)=eax;
eax=(u16)esi;
ecx=(u16)edi;
if(!((i16)fr<0)){ecx=eax;}
eax=(u16)ecx;
M32(ebp-0x34u,0)=eax;
ecx=(u16)esi;
esi=M32(ebp-0x1cu,0);
eax=(u16)edi;
if(!((i16)fr<0)){ecx=eax;}
eax=(u16)ecx;
ecx=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=M16(ecx+eax,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M16(esi-0x78u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M16(ebx-0x78u,0);
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x74u,0);
eax=M16(ecx+eax,0);
M32(ebp-0x8u,0)=eax;
ecx=eax;
eax=M16(esi,0);
M32(ebp-0x78u,0)=eax;
esi=eax;
eax=M16(ebx,0);
M32(ebp-0x54u,0)=eax;
edi=eax;
{u16 a=(u16)edx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d85bf;}
L21d85ab:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
eax=(u16)ecx;
ecx=(u16)edi;
ebx=(u16)esi;
M32(ebp-0x54u,0)=ecx;
goto L21d85c5;
L21d85bf:;
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x78u,0);
L21d85c5:;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x48u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4cu,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x58u,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=esi;
eax=eax*edx;
edx=(u32)(i32)(i16)(u16)ebx;
M32(ebp-0x8u,0)=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x5cu,0)=edx;
M16(eax,0)=(u16)ecx;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x18u,0);
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x2cu,0);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=edi;
eax=eax*edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x60u,0)=edi;
edi=M32(ebp-0x58u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x30u,0);
M16(edx+eax,0)=(u16)ecx;
ecx=M32(ebp-0x64u,0);
eax=M32(ebp-0x54u,0);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x68u,0);
ebx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x34u,0);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=ebx;
eax=(u32)(i32)(i16)eax;
ecx=ecx*edx;
eax=eax*esi;
M32(ebp-0x64u,0)=esi;
esi=M32(ebp-0x4cu,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x38u,0);
M16(eax,0)=(u16)ecx;
ecx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x48u,0);
ecx=ecx*eax;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x18u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)esi;
ecx=ecx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
ecx=(u32)(i32)(i16)(u16)eax;
ecx=ecx*M32(ebp-0x60u,0);
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*M32(ebp-0x5cu,0);
edi=M32(ebp-0x10u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
M16(eax+edi,0)=(u16)ecx;
ecx=M32(ebp-0x54u,0);
eax=(u32)(i32)(i16)(u16)ecx;
ebx=ebx*M32(ebp-0x64u,0);
ecx=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax*edx;
edx=M32(ebp-0x14u,0);
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ebx;
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x2u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L21d8451;}
L21d86e9:;
eax=0;
M32(ebp-0x8u,0)=0x14u;
edx=0x28u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=0x4u;
M32(ebp-0x24u,0)=0x14u;
goto L21d8723;
L21d8710:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=0x14u;
goto L21d8723;
L21d8720:;
edi=M32(ebp-0x10u,0);
L21d8723:;
ecx=M32(ebp-0x30u,0);
eax=(u32)(i32)(i16)eax;
eax=eax+eax;
edx=(u32)(i32)(i16)(u16)edx;
ecx=ecx+eax;
edx=edx+edx;
eax=eax+edi;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
ebx=M16(ecx,0);
edi=M16(eax,0);
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx+ecx;
M32(ebp-0x28u,0)=edi;
esi=(edx+eax);
M32(ebp-0x4u,0)=ebx;
eax=eax+ecx;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x34u,0)=eax;
eax=M16(eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(esi,0));
esi=(u16)eax;
eax=M32(ebp-0x10u,0);
edx=edx+eax;
eax=eax+ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x68u,0)=eax;
eax=M16(eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
edx=M32(ebp-0x3cu,0);
ecx=(u16)eax;
eax=(esi+ebx);
ebx=M32(ebp-0x68u,0);
{u32 n=1;u16 a=(u16)esi;u16 r=(u16)((i32)(i16)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)eax;
edx=M32(ebp-0x38u,0);
eax=(ecx+edi);
edi=M32(ebp-0x34u,0);
{u32 t=(ebp-0x4u),b=(u16)esi;M16(t,0)=(u16)(M16(t,0)-b);}
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 t=(ebp-0x28u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)-b);}
ecx=M32(ebp-0xcu,0);
M16(edx,0)=(u16)eax;
eax=M16(edi,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,0));
ecx=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
edx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)eax;
eax=M16(ebx,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,0));
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
eax=ecx;
eax=eax-edx;
M16(edi,0)=(u16)eax;
eax=(edx+ecx);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x1cu,0);
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x28u,0);
eax=(esi+ecx);
ecx=ecx-esi;
M16(ebx,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
M16(eax,0)=(u16)ecx;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L21d8720;}
L21d880e:;
eax=eax+0x28u;
ecx=ecx+0x28u;
edx=edx+0x28u;
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L21d8710;}
L21d882a:;
eax=0x1u;
M32(ebp-0x4cu,0)=0x13u;
ecx=0;

L21d8840:;
eax=eax+0x14u;
M32(ebp-0x2cu,0)=0x2u;
ecx=ecx+0x4u;
M32(ebp-0x48u,0)=ecx;
ecx=(u16)ecx;
M32(ebp-0x18u,0)=ecx;
L21d8856:;
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x24u,0)=0x4u;
edx=M16(ecx*2+0x31bcca0u,0);
edi=M16(ecx*2+0x31bcc28u,0);
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=M16(ebp,8),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=(u16)ecx;
ecx=edx;
if((fa!=fb)){esi=ecx;}
ecx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)(u16)edi;
M32(ebp-0x14u,0)=ecx;

L21d8890:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x30u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=eax+0x3cu;
ecx=ecx+ecx;
edx=edx+ecx;
esi=esi+ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edx;
ebx=(u32)(i32)(i16)M16(edx,0);
edi=(u32)(i32)(i16)M16(esi,0);
edx=M32(ebp-0xcu,0);
ecx=ecx*edi;
edx=edx*ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edx;
edx=M32(ebp-0xcu,0);
M16(esi,0)=(u16)ecx;
ecx=M32(ebp-0x14u,0);
edx=edx*edi;
ecx=ecx*ebx;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
M16(ecx,0)=(u16)edx;
if((fa!=fb)){goto L21d8890;}
L21d88e2:;
ecx=M32(ebp-0x18u,0);
eax=eax-0xdcu;
ecx=ecx+M32(ebp-0x48u,0);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L21d8856;}
L21d88fa:;
ecx=M32(ebp-0x48u,0);
eax=eax-0x3bu;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8840;}
L21d890a:;
edi=0;
M32(ebp-0x2cu,0)=0x4u;
{u16 a=M16(ebp,8),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x259eu;
ecx=0xffffda62u;
if((fa!=fb)){eax=ecx;}
M32(ebp-0x8u,0)=eax;

L21d8930:;
M32(ebp-0x18u,0)=0xcu;
L21d8937:;
esi=M32(ebp-0x30u,0);
edx=(edi+8);
eax=(edx+8);
edi=(u32)(i32)(i16)(u16)edi;
ecx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x6cu,0)=eax;
ecx=ecx+ecx;
ebx=(esi+8);
ebx=(ebx+edi*2);
M32(ebp-0x5cu,0)=ebx;
ebx=M16(ebx,0);
eax=(ecx+esi);
M32(ebp-0x78u,0)=eax;
eax=M16(eax,0);
M32(ebp-0x38u,0)=eax;
eax=eax+ebx;
M32(ebp-0x1cu,0)=ebx;
ebx=(u16)eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x70u,0)=eax;
eax=M16(eax,0);
ecx=(ecx+edi*2);
ecx=ecx+0x8u;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x74u,0)=ecx;
ecx=M16(ecx,0);
eax=eax+ecx;
M32(ebp-0x64u,0)=ecx;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
edx=(eax*2+8);
ecx=(edx+esi);
M32(ebp-0x24u,0)=ecx;
ecx=(eax+eax);
eax=M32(ebp-0x24u,0);
esi=esi+ecx;
ecx=ecx+M32(ebp-0x10u,0);
M32(ebp-0x54u,0)=esi;
M32(ebp-0x28u,0)=ecx;
eax=M16(eax,0);
esi=M16(esi,0);
ecx=M16(ecx,0);
M32(ebp-0x3cu,0)=eax;
eax=eax+esi;
M32(ebp-0x40u,0)=esi;
esi=(u16)eax;
eax=M32(ebp-0x10u,0);
eax=eax+edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x4u,0)=eax;
eax=M16(eax,0);
M32(ebp-0x68u,0)=eax;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
edx=(u16)eax;
eax=M32(ebp-0x30u,0);
ecx=M16(ecx+edi*2,0);
M32(ebp-0x20u,0)=ecx;
eax=M16(eax+edi*2,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
eax=eax+ebx;
M16(ecx+edi*2,0)=(u16)eax;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+edx;
eax=eax+M32(ebp-0xcu,0);
M16(ecx+edi*2,0)=(u16)eax;
ecx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x48u,0)=ecx;
eax=(u32)(i32)(i16)(u16)ebx;
M32(ebp-0x4cu,0)=eax;
ecx=ecx*0xffffcc39u;
eax=eax*0x13c7u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+M32(ebp-0x14u,0);
eax=eax+ecx;
ebx=M32(ebp-0x44u,0);
edi=(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
ecx=eax*0x13c7u;
M32(ebp-0xcu,0)=eax;
edx=(u32)(i32)(i16)(u16)edx;
eax=edx*0xffffcc39u;
M32(ebp-0x58u,0)=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x20u,0);
edx=(u32)(i32)(i16)(u16)ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x38u,0);
esi=(u16)eax;
eax=M32(ebp-0x40u,0);
eax=eax-M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=ecx;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edx;
M32(ebp-0x3cu,0)=eax;
eax=eax*M32(ebp-0x8u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x68u,0);
edx=(u16)ecx;
ecx=M32(ebp-0x64u,0);
ecx=ecx-M32(ebp-0x60u,0);
ebx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)eax;
ecx=ebx;
M32(ebp-0x38u,0)=eax;
eax=eax*M32(ebp-0x8u,0);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp-0x44u,0);
edx=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*edx;
edx=M32(ebp-0x5cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
ecx=(u16)ecx;
eax=eax-ecx;
M16(edx,0)=(u16)eax;
edx=M32(ebp-0x40u,0);
eax=(ecx+edi);
ecx=M32(ebp-0x78u,0);
M16(ecx,0)=(u16)eax;
eax=(edx+esi);
ecx=M32(ebp-0x74u,0);
esi=esi-edx;
edx=ebx;
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x70u,0);
ecx=M32(ebp-0x4cu,0)*0xffffcc39u;
M16(eax,0)=(u16)esi;
eax=M32(ebp-0x48u,0)*0x13c7u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x14u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0xcu,0)*0xffffcc39u;
edi=(u16)eax;
eax=M32(ebp-0x58u,0)*0x13c7u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x20u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x3cu,0);
esi=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*M32(ebp-0x8u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-ecx;
ecx=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0x34u,0);
ebx=ebx*M32(ebp-0x8u,0);
edx=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax*ecx;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-eax;
eax=edi;
ecx=(u16)ebx;
ebx=M32(ebp-0x54u,0);
eax=eax-ecx;
M16(ebx,0)=(u16)eax;
eax=(ecx+edi);
ecx=M32(ebp-0x24u,0);
M16(ecx,0)=(u16)eax;
eax=(edx+esi);
ecx=M32(ebp-0x28u,0);
esi=esi-edx;
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x4u,0);
M16(eax,0)=(u16)esi;
eax=M32(ebp-0x6cu,0);
eax=eax+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(u16)eax;
if((fa!=fb)){goto L21d8937;}
L21d8b8b:;
edi=edi-0xefu;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8930;}
L21d8b9b:;
edx=0xcu;
ecx=0x1u;
M32(ebp-0x1cu,0)=edx;

L21d8bb0:;
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=0x4u;
M32(ebp-0x20u,0)=ecx;
eax=0;

L21d8bc0:;
eax=eax+edx;
M32(ebp-0xcu,0)=0xcu;
M32(ebp-0x34u,0)=eax;
eax=(u32)(i32)(i16)eax;
edx=M16(eax*2+0x31bcca0u,0);
esi=M16(eax*2+0x31bcc28u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=esi;
L21d8be3:;
eax=M32(ebp-0x30u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx+ecx;
esi=(u32)(i32)(i16)(u16)esi;
eax=eax+ecx;
M32(ebp-0x6cu,0)=eax;
eax=M16(eax,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebp-0x40u,0)=eax;
eax=M16(eax,0);
ebx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x28u,0)=eax;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=M16(ebp,8),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
eax=(u16)edx;
edx=(u32)(i32)(i16)M16(ebp-0x4u,0);
if((fa!=fb)){ecx=eax;}
edi=(u32)(i32)(i16)(u16)ecx;
ecx=esi;
ecx=ecx*edx;
eax=edi;
eax=eax*ebx;
edi=edi*edx;
edx=M32(ebp-0x3cu,0);
esi=esi*ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=M32(ebp-0x6cu,0);
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=edi+esi;
esi=M32(ebp-0x38u,0);
M16(eax,0)=(u16)ecx;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x14u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M16(eax,0)=(u16)edi;
if((fa!=fb)){goto L21d8be3;}
L21d8c68:;
eax=M32(ebp-0x34u,0);
ecx=ecx-0xecu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L21d8bc0;}
L21d8c81:;
edx=edx+0xcu;
ecx=ecx-0x13u;
M32(ebp-0x1cu,0)=edx;
{u16 a=(u16)edx,b=0x30u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21d8bb0;}
L21d8c94:;
eax=M32(ebp-0x10u,0);
edx=0x2u;
ecx=eax;
M32(ebp-0x18u,0)=edx;
eax=eax+edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x2cu,0)=0x3cu;
L21d8cb0:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x50u,0);
esi=(u32)(i32)(i16)(u16)edx;
ecx=M16(ecx+eax,0);
ebx=(esi+esi);
edx=M16(ebx+edi,0);
M32(ebp-0x40u,0)=ebx;
eax=(ecx+edx);
ecx=ecx-edx;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=(u16)ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x6cu,0)=eax;
eax=(edi+2);
edx=M16(eax+esi*2,0);
eax=(eax+esi*2);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M16(eax+ecx,0);
eax=(ecx+edx);
ecx=ecx-edx;
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
edi=(u16)ecx;
ecx=M16(ebx+eax,0);
eax=M32(ebp-0x8u,0);
edx=M16(eax,0);
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x10u,0);
eax=(u16)eax;
ecx=ecx+0x2u;
M32(ebp-0x24u,0)=eax;
eax=(u16)edx;
M32(ebp-0x44u,0)=eax;
eax=(ecx+esi*2);
esi=M32(ebp-0x50u,0);
ecx=M16(eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M16(eax,0);
eax=(edx+ecx);
edx=edx-ecx;
ebx=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0xcu,0);
ecx=(u16)edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x38u,0)=ebx;
M16(edx+esi,0)=(u16)eax;
eax=M32(ebp-0x24u,0);
eax=eax+ebx;
ebx=M32(ebp-0x44u,0);
{u32 t=(ebp-0x44u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+edi;
edi=M32(ebp-0x50u,0);
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x6cu,0);
esi=eax;
esi=esi-ecx;
{u16 a=M16(ebp,8),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+ecx);
eax=(u16)esi;
ecx=(u16)edx;
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=M32(ebp-0x4u,0);
M16(eax+edi,0)=(u16)ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0xcu,0);
eax=eax-M32(ebp-0x14u,0);
M16(edi+ecx,0)=(u16)eax;
ecx=(u16)esi;
esi=(esi&0xffff0000u)|(u16)(M16(ebp,8));
eax=(u16)edx;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){ecx=eax;}
eax=M32(ebp-0x3cu,0);
M16(eax,0)=(u16)ecx;
edx=M32(ebp-0x44u,0);
ecx=(u16)edx;
eax=(u16)ebx;
if(!((i16)fr<0)){ecx=eax;}
eax=M32(ebp-0x4u,0);
M16(eax,0)=(u16)ecx;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x38u,0);
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
M16(edi+ecx,0)=(u16)eax;
eax=(u16)edx;
edx=M32(ebp-0x18u,0);
ecx=(u16)ebx;
if(!((i16)fr<0)){ecx=eax;}
eax=M32(ebp-0x34u,0);
{u32 t=(ebp-0x4u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x4u;
M32(ebp-0x18u,0)=edx;
M16(eax,0)=(u16)ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x8u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L21d8cb0;}
L21d8df7:;
ebx=M32(ebp-0x10u,0);
edi=(ebp-0x438u);
edx=M32(ebp-0x30u,0);
esi=ebx;
ecx=0x78u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0x78u;
edi=(ebp-0x258u);
esi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=0x31bce08u;
esi=0xf0u;
edi=edi-edx;
ebx=ebx-edx;

L21d8e30:;
ecx=(u32)(i32)(i16)M16(edi+edx,0);
edx=(edx+2);
eax=M16(ebp+ecx*2-0x258u,0);
M16(edx-0x2u,0)=(u16)eax;
eax=M16(ebp+ecx*2-0x438u,0);
M16(ebx+edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8e30;}
L21d8e55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d8e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d8e60:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=(u16)ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21d8e7f;}
L21d8e6e:;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)(u16)eax;
eax=0x40000000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21d8e78);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esp,0);esp+=4;
edx=eax;
goto L21d8e84;
L21d8e7f:;
edx=0x7fffffffu;
L21d8e84:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d8ebb;}
L21d8e88:;
{u32 a=ebx,b=0x201u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfff00000u;
eax=eax+0xfff00000u;

L21d8ea0:;
eax=eax+edx;
edi=(edi+2);
ecx=eax;
{u32 n=22;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx*2+0x31bd498u,0));
M16(edi-0x2u,0)=(u16)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d8ea0;}
L21d8ebb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d8ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L21d8ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3c4u;
{u16 a=M16(ebp,20),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(edx,388));
edi=(ebp-0x3c4u);
x0=v_q(M64(edx,380));
esi=edx;
M32(ebp-0x28u,0)=ecx;
ecx=0x5fu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M16(edx,390);
esi=M32(ebp,16);
M16(ebp-0x2cu,0)=(u16)eax;
eax=M16(edx,392);
M32(ebp-0x10u,0)=0x1u;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L21d8f87;}
L21d8f1e:;
eax=0;
M32(ebp-0x10u,0)=0xffffffffu;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d8f70;}
L21d8f30:;
x0=v_q(M64(esi,0));
eax=0xeu;
x1=S_pmovsxwd(x1,x0);
x1=S_pmulld(x1,MV(0x3997860u,0));
x0=v_d(eax);
x1=S_psrad(x1,v_lo64(x0));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi,0)=v_lo64(x0);
goto L21d8f87;
L21d8f70:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
ecx=ecx*0x5333u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d8f70;}
L21d8f87:;
eax=M32(ebp,12);
edx=(u32)(i32)(i16)(u16)edi;
ebx=M16(eax,0);
ecx=(u32)(i32)(i16)(u16)ebx;
eax=(ecx+ecx*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d8fa5;}
L21d8f9c:;
eax=(edx+edx*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21d8fad;}
L21d8fa5:;
eax=M16(esi,0);
edi=ebx;
M32(ebp-0x4u,0)=eax;
L21d8fad:;
eax=M32(ebp,12);
eax=eax-esi;
M32(ebp-0x20u,0)=0x0u;
M32(ebp,12)=eax;
M32(ebp-0x18u,0)=0x4u;
goto L21d8fc8;
L21d8fc5:;
edi=M32(ebp-0x1cu,0);
L21d8fc8:;
edx=M16(eax+esi,0);
ecx=M16(esi,0);
eax=edx;
eax=eax-edi;
ebx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*0x1999u;
M32(ebp-0x14u,0)=0x5u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=(u16)edi;
M32(ebp-0x8u,0)=eax;
eax=ecx;
esi=M32(ebp-0x8u,0);
eax=eax-ebx;
eax=(u32)(i32)(i16)eax;
eax=eax*0x1999u;
edi=(u16)ebx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x38u,0)=eax;
eax=edx;
M32(ebp-0x1cu,0)=eax;
eax=ecx;
M32(ebp-0x4u,0)=eax;

L21d9020:;
esi=esi+M32(ebp-0xcu,0);
ebx=0x7u;
edi=edi+M32(ebp-0x38u,0);
edx=(u32)(i32)(i16)(u16)esi;
eax=(edx+64);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
ecx=ebx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
edx=edi;
ecx=ecx+0x40u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=0xcu;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+eax*8);
eax=(eax*2+0x31bd698u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x3c4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x21d9080)g_esp=esp;eax=f_2202cc0(ecx,edx);esp+=4;
esp=esp+0x20u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d9020;}
L21d9089:;
esi=M32(ebp,16);
eax=M32(ebp,12);
esi=esi+0x2u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
M32(ebp,16)=esi;
if((fa!=fb)){goto L21d8fc5;}
L21d90a2:;
{u16 a=M16(ebp,20),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebp-0x1e4u);
edx=M32(ebp,8);
ecx=0x5fu;
x0=v_q(M64(ebp-0x34u,0));
edi=edx;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2cu,0));
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M64(edx,380)=v_lo64(x0);
M16(edx,388)=(u16)eax;
eax=M32(ebp-0x1cu,0);
M16(edx,390)=(u16)eax;
eax=M32(ebp-0x4u,0);
M16(edx,392)=(u16)eax;
if((fa!=fb)){goto L21d9112;}
L21d90e7:;
edx=M32(ebp-0xcu,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3c4u);
ecx=0x18u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x21d910f)g_esp=esp;eax=f_2202cc0(ecx,edx);esp+=4;
esp=esp+0x20u;
L21d9112:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d9120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21d9120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3b8u;
eax=edx;
M32(ebp-0x48u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x5cu,0)=eax;
ebx=M16(eax,390);
ecx=0x5fu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x3b8u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M16(eax,0);
edx=(u32)(i32)(i16)(u16)esi;
ecx=(u32)(i32)(i16)(u16)ebx;
eax=(edx+edx*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d9168;}
L21d915f:;
eax=(ecx+ecx*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21d916a;}
L21d9168:;
ebx=esi;
L21d916a:;
ecx=M32(ebp,12);
edi=0xbeu;
eax=M32(ebp,8);
eax=eax-ecx;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x20u,0)=0x4u;
L21d9195:;
ecx=M16(eax+ecx,0);
eax=ecx;
M32(ebp-0x54u,0)=ecx;
eax=eax-ebx;
M32(ebp-0x18u,0)=0x5u;
eax=(u32)(i32)(i16)eax;
eax=eax*0x1999u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)eax;
eax=(u16)ebx;
ebx=0x1u;
M32(ebp-0x50u,0)=esi;
edx=ebx;

L21d91d0:;
eax=eax+esi;
M32(ebp-0x14u,0)=0xcu;
M32(ebp-0x4cu,0)=eax;
eax=(u32)(i32)(i16)eax;
esi=(eax+64);
{u32 n=7;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+0x40u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ecx=(eax+eax*8);
eax=edi;
eax=eax-esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd69au,0);
M32(ebp-0x40u,0)=esi;
eax=eax-0x4u;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd6a8u,0);
M32(ebp-0x44u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd6a6u,0);
M32(ebp-0x38u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd6a4u,0);
M32(ebp-0x34u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd6a2u,0);
M32(ebp-0x30u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd6a0u,0);
M32(ebp-0x2cu,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd69eu,0);
M32(ebp-0x28u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx*2+0x31bd69cu,0);
ecx=(u32)(i32)(i16)M16(ecx*2+0x31bd698u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=(ebp-0x3a8u);
ecx=(ecx+eax*2);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
L21d9273:;
edi=(u32)(i32)(i16)M16(ecx-0xcu,0);
edi=edi*M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)M16(ecx-0xau,0);
eax=eax*M32(ebp-0x28u,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x8u,0);
eax=eax*M32(ebp-0x2cu,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x6u,0);
eax=eax*M32(ebp-0x30u,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x4u,0);
eax=eax*M32(ebp-0x34u,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x2u,0);
eax=eax*M32(ebp-0x38u,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x10u,0);
eax=eax*M32(ebp-0x3cu,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx-0xeu,0);
eax=eax*M32(ebp-0x40u,0);
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ecx,0);
eax=eax*M32(ebp-0x44u,0);
ecx=M32(ebp-0xcu,0);
edi=edi+eax;
eax=M32(ebp-0x48u,0);
eax=M16(eax+esi*2,0);
M16(ebp+ecx*2-0x3b8u,0)=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)edi;
esi=esi*ecx;
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x1000u;
{u32 n=13;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=(esi+eax*4);
eax=(edi+8192);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
{u32 a=esi,b=0x3fff5ca0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d9328;}
L21d9311:;
{u32 a=ebx,b=0x3fff5ca0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d9328;}
L21d9319:;
{u32 a=eax,b=0x3fff5ca0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d9328;}
L21d9320:;
{u32 a=edx,b=0x3fff5ca0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21d9335;}
L21d9328:;
edi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x4u,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L21d9338;
L21d9335:;
edi=M32(ebp-0x4u,0);
L21d9338:;
ecx=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+esi;
esi=M32(ebp-0x8u,0);
edx=edx+eax;
ecx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto L21d9273;}
L21d9364:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
esi=M32(ebp-0x50u,0);
if((fa!=fb)){goto L21d91d0;}
L21d9374:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21d9392;}
L21d9378:;
ecx=ebx;
CP(0x21d937f)g_esp=esp;eax=f_20691a0(ecx,edx);esp+=4;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x733u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d9392;}
L21d9389:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
goto L21d9397;
L21d9392:;
eax=0x733u;
L21d9397:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x54u,0);
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L21d9195;}
L21d93b3:;
edx=M32(ebp-0x5cu,0);
esi=(ebp-0x1d8u);
eax=M32(ebp,8);
ecx=0x5fu;
edi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M16(eax,6);
M16(edx,390)=(u16)eax;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M16(eax,6);
M16(edx,392)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d93f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21d93f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x12cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d940b;}
L21d9407:;
ecx=0;
goto L21d944c;
L21d940b:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L21d944c:;
edi=M32(ebp,12);
esi=0;
M32(ebp-0x8u,0)=ecx;
eax=(edi+1);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9552;}
L21d9460:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d9552;}
L21d946d:;
x3=MV(0x3994ac0u,0);
eax=eax&0x7u;
edx=edi;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=edx-eax;
eax=0x10u;
x0=v_d(ecx);
x2=v_d(eax);
eax=0x1u;
x3=S_pslld(x3,v_lo64(x0));
x4=v_d(eax);

L21d94a0:;
x1=MV(ebx+esi*4,0);
x1=S_pmulld(x1,x3);
x0=x1;
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+esi*2-0xd4u,0)=v_lo64(x0);
x0=S_pmovsxwd(x0,x0);
x0=S_pslld(x0,v_lo64(x2));
x1=S_psubd(x1,x0);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pshuflw(x0,x1,216);
x1=MV(ebx+esi*4,16);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+esi*2-0xa8u,0)=v_lo64(x0);
x1=S_pmulld(x1,x3);
x0=x1;
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+esi*2-0xccu,0)=v_lo64(x0);
x0=S_pmovsxwd(x0,x0);
x0=S_pslld(x0,v_lo64(x2));
x1=S_psubd(x1,x0);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+esi*2-0xa0u,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d94a0;}
L21d954e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d9582;}
L21d9552:;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)eax;
L21d9558:;
edx=M32(ebx+esi*4,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+esi*2-0xd4u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ebp+esi*2-0xa8u,0)=(u16)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d9558;}
L21d9582:;
esi=M32(ebx,4);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xd4u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=ebx;
ecx=eax;
CP(0x21d95a3)g_esp=esp;eax=f_2069220(ecx,edx);esp+=4;
edi=eax;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=0-a;edi=r;}
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=(u32)(i32)(i16)(u16)ebx;
if(((i32)fr<=0)){edi=eax;}
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
ecx=edi;
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x4eu,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*edx;
edx=edx*edx;
M16(ebp-0x7au,0)=(u16)ecx;
ecx=0x7fffffffu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=ecx-eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0xa8u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*esi;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
esi=esi*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
ecx=ecx+eax;
esi=(ecx+esi*2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d9642;}
L21d963e:;
edx=0;
goto L21d9683;
L21d9642:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u16)eax;
L21d9683:;
ebx=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=0x2u;
eax=esi;
M32(ebp-0x10u,0)=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
M32(ebp-0x14u,0)=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d99be;}
L21d96b9:;

L21d96c0:;
esi=0;
M32(ebp-0x4u,0)=esi;
ebx=(esi+1);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d9721;}
L21d96cc:;
eax=(edi*2-0x2u);


L21d96e0:;
edi=(u32)(i32)(i16)M16(ebp+eax-0x50u,0);
eax=(eax-0x2u);
esi=(u32)(i32)(i16)M16(ebp+ebx*2-0xd4u,0);
edx=(u32)(i32)(i16)M16(ebp+ebx*2-0xa8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=(u32)(i32)(i16)M16(ebp+eax-0x7au,0);
edx=edx*edi;
ecx=ecx*esi;
esi=esi*edi;
edi=M32(ebp-0x14u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
edx=edx+esi;
esi=M32(ebp-0x4u,0);
esi=(esi+edx*2);
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d96e0;}
L21d9721:;
ecx=(u32)(i32)(i16)M16(ebp+edi*2-0xd4u,0);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0xa8u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
esi=(eax+ecx*8);
esi=esi+esi;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0xcu,0);
ecx=eax;
CP(0x21d974f)g_esp=esp;eax=f_2069220(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x4u;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d9763;}
L21d975f:;
ecx=0;
goto L21d97a1;
L21d9763:;
eax=edx;
if(!((i32)fr<0)){goto L21d9769;}
L21d9767:;
{u32 a=eax;u32 r=~a;eax=r;}
L21d9769:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L21d97a1:;
eax=M32(ebp-0x10u,0);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21d97bc;}
L21d97a9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d97bc;}
L21d97ad:;
ebx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
ebx=ebx+0x7fffffffu;
goto L21d97c2;
L21d97bc:;
ebx=edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L21d97c2:;
eax=ebx;
M32(ebp-0x18u,0)=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(edi*2-0x2u);
edx=(u16)eax;
ecx=ebx;
eax=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x4u,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
M16(esi+eax,0)=(u16)edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x7feeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21d99b5;}
L21d9805:;
M32(ebp-0x24u,0)=0x1u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d987f;}
L21d9811:;
ebx=M32(ebp-0x24u,0);
L21d9814:;
edx=(u32)(i32)(i16)M16(ebp+esi-0x7cu,0);
esi=(esi-0x2u);
edx=edx*M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x50u,0);
ecx=(u32)(i32)(i16)M16(ebp+esi-0x4eu,0);
edi=M32(ebp-0xcu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x7cu,0);
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*ecx;
edi=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp-0x4u,0);
eax=eax*ecx;
edx=edx+eax;
edx=edx+edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+ebx*2-0x12cu,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ebp+ebx*2-0x100u,0)=(u16)edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9814;}
L21d9879:;
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
L21d987f:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+edi*2-0x12cu,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=ecx*ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M16(ebp+edi*2-0x100u,0)=(u16)ebx;
ebx=M32(ebp-0x1cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=0x7fffffffu;
eax=eax+eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=ecx-eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x8u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ebx;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
ebx=ebx*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
ecx=ecx+eax;
edx=(ecx+ebx*2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d98fc;}
L21d98f8:;
ebx=0;
goto L21d993d;
L21d98fc:;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ebx=(u16)eax;
L21d993d:;
{u32 t=(ebp-0x10u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x1cu,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
M32(ebp-0xcu,0)=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u16)edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9999;}
L21d9967:;
eax=(edi+edi);
ecx=eax;
esi=(ebp-0xfeu);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(ebp-0x7au);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
ecx=eax;
esi=(ebp-0x12au);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edi=(ebp-0x4eu);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
edi=M32(ebp-0x14u,0);
L21d9999:;
ebx=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d96c0;}
L21d99a8:;
esi=M32(ebp-0x20u,0);
eax=0x1000u;
M16(esi,0)=(u16)eax;
goto L21d99d2;
L21d99b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21d99be:;
esi=M32(ebp-0x20u,0);
eax=0x1000u;
M16(esi,0)=(u16)eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9ad2;}
L21d99d2:;
edx=0x1u;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9ab0;}
L21d99e0:;
x3=MV(0x3997820u,0);
ecx=0xfu;
eax=ebx;
eax=eax&0xfffffff8u;
x2=v_d(ecx);
ecx=0x2u;
x4=v_d(ecx);
ecx=0x10u;
x5=v_d(ecx);

L21d9a10:;
x1=v_q(M64(ebp+edx*2-0x50u,0));
x0=v_q(M64(ebp+edx*2-0x7cu,0));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=S_punpcklwd(x0,x0);
x1=S_pslld(x1,v_lo64(x2));
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x3);
x1=S_pslld(x1,v_lo64(x4));
x1=S_psrad(x1,v_lo64(x5));
x0=S_pshuflw(x0,x1,216);
x1=v_q(M64(ebp+edx*2-0x48u,0));
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi+edx*2,0)=v_lo64(x0);
x0=v_q(M64(ebp+edx*2-0x74u,0));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=S_punpcklwd(x0,x0);
x1=S_pslld(x1,v_lo64(x2));
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x3);
x1=S_pslld(x1,v_lo64(x4));
x1=S_psrad(x1,v_lo64(x5));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi+edx*2,8)=v_lo64(x0);
edx=edx+0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d9a10;}
L21d9aa8:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d9ad2;}
L21d9aac:;

L21d9ab0:;
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x50u,0);
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x7cu,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=(ecx*4+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi+edx*2,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d9ab0;}
L21d9ad2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21d9ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21d9ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(eax+10);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=esi;
esi=0x5u;
M32(ebp-0x4u,0)=ebx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,12));
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)edx;
ecx=ebx;
ecx=ecx-eax;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
eax=(u16)edx;

L21d9b20:;
edx=(u32)(i32)(i16)(u16)eax;
ecx=0x3fffffffu;
eax=edx;
M32(ebp-0x14u,0)=edx;
eax=eax*edx;
edi=0x1u;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9b96;}
L21d9b44:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21d9b87;}
L21d9b49:;
ebx=M32(ebp-0xcu,0);
ebx=ebx+M32(ebp,8);

L21d9b50:;
ecx=(u32)(i32)(i16)M16(ebx,0);
ebx=(ebx-0x2u);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
ecx=ecx*edx;
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+ecx;
eax=eax-ecx;
ecx=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21d9b6e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);
M32(ebp+edi*4-0xdcu,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21d9b50;}
L21d9b82:;
ebx=M32(ebp-0x4u,0);
goto L21d9b96;
L21d9b87:;
ecx=esi;
edi=(ebp-0xd8u);
eax=0x7fffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21d9b96:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d9c74;}
L21d9ba3:;
ecx=(esi-0x1u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21d9c62;}
L21d9baf:;
ecx=(esi-0x1u);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L21d9bbf;}
L21d9bba:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L21d9bbf:;
edx=esi;
edx=edx-ecx;
ecx=eax;
x1=v_d(ecx);
ecx=(ebx+18);

L21d9bd0:;
x0=MV(ebp+eax*4-0xdcu,0);
ecx=(ecx+32);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x30u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0xccu,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x28u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0xbcu,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x20u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0xacu,0);
eax=eax+0x10u;
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x18u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d9bd0;}
L21d9c5e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21d9c74;}
L21d9c62:;
ecx=M32(ebp+eax*4-0xdcu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d9c62;}
L21d9c74:;
eax=M32(ebp+esi*4-0xdcu,0);
{u32 a=eax,b=0x1fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21d9c89;}
L21d9c82:;
eax=0x1fffu;
goto L21d9c96;
L21d9c89:;
{u32 a=eax,b=0xffffe001u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffe001u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21d9c96:;
ecx=M32(ebp,8);
M32(ebp+esi*4-0xdcu,0)=eax;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=esi;
M16(ecx-0x2u,0)=(u16)eax;
ecx=ecx-0x2u;
M32(ebp,8)=ecx;
eax=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21d9b20;}
L21d9cbc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d9cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21d9cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=0x1000u;
ebx=0x1u;
esp-=4;M32(esp,0)=esi;
esi=(eax+2);
M16(eax,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x30u,0)=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
M16(esi,0)=(u16)eax;
M32(ebp-0x4u,0)=esi;
L21d9d04:;
edx=edx+0x2u;
edi=(ebp-0x2eu);
M32(ebp-0x10u,0)=edx;
eax=esi;
esi=ecx;
edx=M16(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)edx);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edi=edi-M32(ebp-0x8u,0);
M16(ebp+ebx*2-0x2eu,0)=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)edx;
edx=ebx;
M32(ebp-0xcu,0)=ecx;

L21d9d30:;
ecx=(u32)(i32)(i16)M16(esi,0);
eax=(eax+2);
ecx=ecx*M32(ebp-0xcu,0);
esi=(esi-0x2u);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(eax-0x2u,0));
M16(edi+eax-0x2u,0)=(u16)ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21d9d30;}
L21d9d4e:;
ecx=(ebx+2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21d9d64;}
L21d9d55:;
edi=M32(ebp,8);
esi=(ebp-0x30u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
L21d9d64:;
ecx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x10u,0);
ecx=ecx+0x2u;
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21d9d04;}
L21d9d79:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21d9d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d9d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M16(ebx,408);
edi=M32(ebx,400);
M32(ebp-0x4u,0)=edi;
edx=(ebx+eax*2);
eax=(u32)(i32)(i16)M16(ebp,12);
M32(ebp-0x8u,0)=edx;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21d9ed8;}
L21d9db5:;
edx=M32(ebp,8);
L21d9db8:;
ecx=(u32)(i32)(i16)M16(esi,0);
esi=esi+0x2u;
eax=M32(edx,0);
edx=edx+0x4u;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edx;
ebx=M16(eax+ecx*2,2);
edi=M16(eax+ecx*2,0);
edx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edx;
ecx=ecx*edi;
eax=esi;
eax=eax*edi;
edi=edx;
edx=M32(ebp-0x8u,0);
edi=edi*ebx;
esi=esi*ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 t=(ebx+404),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+esi;
edi=edi-eax;
M32(ebp-0x4u,0)=edi;
{u32 a=M32(ebx,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21d9e50;}
L21d9e11:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if((fa!=fb)){goto L21d9e46;}
L21d9e1d:;
eax=0x100u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
eax=(u16)eax;
M16(edx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21d9e50;}
L21d9e30:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x2u,0));
ecx=(ecx-0x2u);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21d9e30;}
L21d9e44:;
goto L21d9e50;
L21d9e46:;
{u32 t=(ecx-0x2u);u16 b=0x1u,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
ecx=(ecx-0x2u);
if(((i16)fr==0)){goto L21d9e46;}
L21d9e50:;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d9eb6;}
L21d9e58:;

L21d9e60:;
eax=M32(ebx,404);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L21d9e89;}
L21d9e76:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(edx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
edx=edx+0x2u;
M32(ebp-0x8u,0)=edx;
eax=0x1u;
goto L21d9e96;
L21d9e89:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xff00u;
M16(edx,0)=(u16)eax;
eax=0;
L21d9e96:;
M16(ebx,410)=(u16)eax;
eax=(ebx+398);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d9ecc;}
L21d9ea7:;
{u32 t=(ebx+404);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d9e60;}
L21d9eb6:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21d9ed8;}
L21d9ec1:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
goto L21d9db8;
L21d9ecc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe6d8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L21d9ed8:;
edx=edx-ebx;
M32(ebx,400)=edi;
edi=M32(esp,0);esp+=4;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0;
esi=M32(esp,0);esp+=4;
M16(ebx,408)=(u16)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_21d9f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d9f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x1cu,0)=ecx;
ecx=M16(edx,620);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,612);
M32(ebp-0x18u,0)=edx;
ebx=(edx+ecx*2);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x14u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21da127;}
L21d9f31:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21d9f4a;}
L21d9f36:;
ecx=M16(ebx,0);
eax=M16(ebx,2);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
M32(ebp-0x14u,0)=ebx;
goto L21d9f50;
L21d9f4a:;
ecx=M32(edx,616);
L21d9f50:;
esi=M32(ebp,8);
edx=M32(ebp,12);
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x10u,0)=esi;
goto L21d9f65;
L21d9f62:;
esi=M32(ebp-0x10u,0);
L21d9f65:;
eax=(u16)edi;
M32(ebp-0x20u,0)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M16(edx,0);
edx=edx+0x2u;
M32(ebp-0x30u,0)=edx;
edx=eax;
eax=M32(esi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x2cu,0)=eax;
eax=(eax+edx*2);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0xfffffffeu;
M32(ebp-0x4u,0)=eax;
eax=M16(eax,0);
esi=eax;
eax=eax*M32(ebp-0x24u,0);
esi=esi*M32(ebp-0x20u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
eax=(u16)edx;
M32(ebp-0xcu,0)=esi;
edx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21da00b;}
L21d9faf:;
ebx=esi;
L21d9fb1:;
esi=(u32)(i32)(i16)(u16)edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
M32(ebp-0xcu,0)=esi;
if((fa<=fb)){eax=M32(ebp-0x8u,0);}
if((fa<=fb)){edi=ebx;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=(esi+esi);
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-edx;
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=eax;}
eax=esi;
M32(ebp-0x4u,0)=edx;
edx=M16(edx,0);
ebx=edx;
edx=edx*M32(ebp-0x24u,0);
ebx=ebx*M32(ebp-0x20u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21d9fb1;}
L21d9ffc:;
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edx;
L21da00b:;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp-0x2cu,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x10u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
edx=(u16)eax;
if((fa<=fb)){edi=esi;}
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=M32(ebp-0x8u,0);}
eax=(edx-0x1u);
eax=(u16)eax;
if((fa<=fb)){edx=eax;}
eax=M32(ebp-0x1cu,0);
M16(eax,0)=(u16)edx;
eax=(esi+1);
edi=edi-eax;
M32(ebp-0x8u,0)=eax;
ecx=ecx-eax;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21da0ae;}
L21da050:;
eax=M32(ebp-0x18u,0);
eax=M16(eax,622);

L21da060:;
esi=ecx;
edx=(u16)eax;
ecx=M16(ebx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x2cu,0)=edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21da07d;}
L21da073:;
ebx=ebx+0x2u;
edx=0x1u;
goto L21da07f;
L21da07d:;
edx=0;
L21da07f:;
eax=ecx;
ecx=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=M16(ebp-0x2cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|esi;
eax=(u16)edx;
esi=M32(ebp-0x18u,0);
M16(esi,622)=(u16)edx;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21da060;}
L21da0a9:;
M32(ebp-0x14u,0)=ebx;
goto L21da0b1;
L21da0ae:;
esi=M32(ebp-0x18u,0);
L21da0b1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21da127;}
L21da0b5:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21d9f62;}
L21da0cd:;
edx=M16(esi,622);
ebx=ebx-esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
M32(esi,616)=ecx;
ebx=eax;
ecx=eax;
M16(esi,620)=(u16)eax;
ecx=ecx+ecx;
M32(esi,612)=edi;
eax=0;
{u32 a=edi,b=0x1ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da111;}
L21da0fe:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffdu;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21da111:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
ecx=(ebx+ebx);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffeu;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21da127:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21da140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21da140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
M32(ebp-0x20u,0)=ecx;
ecx=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=edx;
esi=M16(ecx,620);
edx=M32(ecx,612);
ebx=(ecx+esi*2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21da16d;}
L21da164:;
esi=M32(esp,0);esp+=4;
eax=(edx-0x2u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21da16d:;
esp-=4;M32(esp,0)=edi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21da184;}
L21da173:;
edi=M16(ebx,0);
eax=M16(ebx,2);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
ebx=ebx+0x4u;
goto L21da18a;
L21da184:;
edi=M32(ecx,616);
L21da18a:;
eax=(u32)(i32)(i16)M16(ebp,16);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21da2e2;}
L21da199:;
esi=M32(ebp,12);
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=ecx;
L21da1a5:;
ecx=M32(ecx,0);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)edx;
M32(ebp-0xcu,0)=eax;
eax=M16(esi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
esi=(ecx+eax*2);
ecx=M16(esi,0);
eax=ecx;
ecx=ecx*edx;
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da210;}
L21da1d2:;
ecx=M16(esi,0);
L21da1d5:;
M32(ebp-0x18u,0)=eax;
eax=0xffffu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21da326;}
L21da1e6:;
edx=M16(esi,2);
esi=esi+0x2u;
ecx=edx;
eax=edx;
ecx=ecx*M32(ebp-0x14u,0);
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
ecx=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21da1d5;}
L21da204:;
edx=eax;
eax=M32(ebp-0x4u,0);
esi=esi-M32(eax,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
goto L21da240;
L21da210:;
edx=eax;
esi=esi-0x2u;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21da326;}
L21da220:;
ecx=M16(esi,0);
eax=ecx;
ecx=ecx*M32(ebp-0x14u,0);
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da210;}
L21da236:;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x4u,0);
esi=esi-M32(eax,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L21da240:;
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u16)esi;
esi=M32(ebp-0x20u,0);
eax=(esi+2);
M16(esi,0)=(u16)ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-eax;
edi=edi-eax;
{u32 a=edx,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21da2c4;}
L21da263:;
eax=M32(ebp-0x8u,0);
eax=M16(eax,622);

L21da270:;
ecx=(u16)eax;
esi=edi;
M32(ebp-0x20u,0)=ecx;
ecx=M16(ebx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x18u,0)=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21da290;}
L21da286:;
ebx=ebx+0x2u;
ecx=0x1u;
goto L21da292;
L21da290:;
ecx=0;
L21da292:;
eax=M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=M16(ebp-0x20u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
edi=(u8)eax;
if((fa!=fb)){edi=M32(ebp-0x14u,0);}
edi=edi|esi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=M32(ebp-0x8u,0);
eax=(u16)ecx;
M16(esi,622)=(u16)ecx;
{u32 a=edx,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21da270;}
L21da2c4:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=eax;
if(((i32)fr>0)){goto L21da1a5;}
L21da2df:;
ecx=M32(ebp-0x8u,0);
L21da2e2:;
esi=M16(ecx,622);
ebx=ebx-ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
M16(ecx,620)=(u16)eax;
ebx=eax;
M32(ecx,612)=edx;
M32(ecx,616)=edi;
ecx=eax;
ecx=ecx+ecx;
eax=0;
{u32 a=edx,b=0x1ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da332;}
L21da313:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffdu;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21da326:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21da332:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
ecx=(ebx+ebx);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffeu;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21da350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21da350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=0x0u;
eax=M16(edi,408);
ebx=M32(edi,400);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0xcu,0)=ecx;
esi=(edi+eax*2);
M32(ebp-0x1cu,0)=esi;
L21da384:;
eax=M16(edx,0);
ecx=M16(ecx,0);
eax=eax+0xffffffc0u;
edx=(u32)(i32)(i16)(u16)eax;
edx=edx*ecx;
{u32 a=edx,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da3a2;}
L21da39b:;
edx=0x50000u;
goto L21da3b0;
L21da3a2:;
{u32 a=edx,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L21da3b0:;
ecx=(edx+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edx=edx*eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ecx*2+0x31c4650u,0));
ecx=M32(ebp-0x8u,0);
eax=(u16)edx;
M32(ebp-0x4u,0)=eax;
eax=M16(ecx,0);
ecx=M32(ebp-0xcu,0);
eax=eax+0x40u;
edx=(u32)(i32)(i16)(u16)eax;
eax=M16(ecx,0);
edx=edx*eax;
{u32 a=edx,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da403;}
L21da3fc:;
edx=0x50000u;
goto L21da411;
L21da403:;
{u32 a=edx,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L21da411:;
ecx=(edx+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edx=edx*eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ecx*2+0x31c4650u,0));
edx=(u16)edx;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21da548;}
L21da44c:;
esi=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
ecx=M16(esi,0);
L21da458:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21da4c6;}
L21da45d:;
eax=(ecx-0x80u);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=eax;
M16(esi,0)=(u16)eax;
eax=eax+0xffffffc0u;
edx=(u32)(i32)(i16)(u16)eax;
eax=M16(ebx,0);
edx=edx*eax;
{u32 a=edx,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da484;}
L21da47d:;
edx=0x50000u;
goto L21da492;
L21da484:;
{u32 a=edx,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L21da492:;
ecx=(edx+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edx=edx*eax;
eax=M32(ebp-0x4u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ecx*2+0x31c4650u,0));
edi=(u16)edx;
edx=M32(ebp-0x10u,0);
goto L21da52b;
L21da4c6:;
eax=(ecx+128);
edi=edx;
M16(esi,0)=(u16)eax;
ecx=M16(ebx,0);
M32(ebp-0x4u,0)=eax;
eax=eax+0x40u;
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 a=eax,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da4ec;}
L21da4e5:;
eax=0x50000u;
goto L21da4f9;
L21da4ec:;
{u32 a=eax,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xfffb0000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21da4f9:;
edx=(eax+0x50000u);
edx=(edx+edx*4);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-M32(edx*4+0x31c4548u,0);
ecx=M16(edx*2+0x31c46b8u,0);
eax=eax*ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx*2+0x31c4650u,0));
edx=(u16)eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edx;
L21da52b:;
eax=(u16)eax;
ecx=(u16)eax;
eax=(edi+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21da458;}
L21da53c:;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);
L21da548:;
eax=M32(ebp-0x18u,0);
edx=ebx;
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&M32(ebp-0x18u,0);
eax=eax&0x1u;
ebx=(u16)ebx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ecx+eax*2);
eax=edx;
eax=eax*M32(ebp-0x4u,0);
edx=edx*M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ecx;
ecx=ebx;
ebx=ebx*M32(ebp-0x10u,0);
ecx=ecx*M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+edx;
eax=eax+ecx;
{u32 t=(edi+404),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-eax;
M32(ebp-0x14u,0)=ebx;
{u32 a=M32(edi,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21da5e0;}
L21da59a:;
{u16 a=M16(edi,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa!=fb)){goto L21da5d6;}
L21da5a6:;
eax=0x100u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(esi,0));
eax=(u16)eax;
M16(esi,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21da5e0;}
L21da5b9:;

L21da5c0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x2u,0));
ecx=(ecx-0x2u);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21da5c0;}
L21da5d4:;
goto L21da5e0;
L21da5d6:;
{u32 t=(ecx-0x2u);u16 b=0x1u,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
ecx=(ecx-0x2u);
if(((i16)fr==0)){goto L21da5d6;}
L21da5e0:;
{u32 a=ebx,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21da646;}
L21da5e8:;

L21da5f0:;
eax=M32(edi,404);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u16 a=M16(edi,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
if((fa!=fb)){goto L21da619;}
L21da606:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
eax=0x1u;
goto L21da626;
L21da619:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xff00u;
M16(esi,0)=(u16)eax;
eax=0;
L21da626:;
M16(edi,410)=(u16)eax;
eax=(edi+398);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21da65f;}
L21da637:;
{u32 t=(edi+404);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=ebx,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21da5f0;}
L21da646:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21da66b;}
L21da654:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
goto L21da384;
L21da65f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe6d8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21da66b:;
esi=esi-edi;
M32(edi,400)=ebx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=0;
M16(edi,408)=(u16)esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21da690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21da690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M16(edx,620);
eax=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
ebx=(edx+esi*2);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,612);
M32(ebp-0x10u,0)=edi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21da6d3;}
L21da6bf:;
ecx=M16(ebx,0);
eax=M16(ebx,2);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
M32(ebp-0x14u,0)=ebx;
goto L21da6d9;
L21da6d3:;
ecx=M32(edx,616);
L21da6d9:;
edx=M32(ebp,8);
edi=0x1u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(edx,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x20u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;

L21da730:;
eax=(u32)(i32)(i16)(u16)ecx;
esi=0xau;
eax=M32(edx+eax*4,0);
edx=(u32)((i32)eax>>31);
ebx=eax;
ebx=ebx^edx;
ebx=ebx-edx;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21da745);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(edi+eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}

L21da750:;
eax=ebx;
edi=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21da755);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=edi;
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21da769;}
L21da762:;
eax=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21da750;}
L21da769:;
edi=M32(ebp-0x10u,0);
ecx=(u16)ecx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;

L21da780:;
edx=M32(ebp-0x18u,0);
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=0x40u;
esi=(u16)edi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,0));
ebx=(u16)eax;
edx=(u32)(i32)(i16)(u16)ebx;
edx=edx*ecx;
{u32 a=edx,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da7ae;}
L21da7a7:;
edx=0x50000u;
goto L21da7bc;
L21da7ae:;
{u32 a=edx,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L21da7bc:;
ecx=(edx+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edx=edx*eax;
eax=esi;
edi=esi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ecx*2+0x31c4650u,0));
ecx=(u16)edx;
edx=M32(ebp-0x4u,0);
edi=edi*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da8ef;}
L21da808:;
ebx=ebx-0xffffff80u;
esi=edi;
edi=(u32)(i32)(i16)(u16)ebx;
edi=edi*M32(ebp-0xcu,0);
{u32 a=edi,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da823;}
L21da81c:;
edi=0x50000u;
goto L21da831;
L21da823:;
{u32 a=edi,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edi=eax;}
L21da831:;
ecx=(edi+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edi=edi*eax;
eax=M32(ebp-0x8u,0);
{u32 n=15;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=(edi&0xffff0000u)|(u16)((u16)edi+M16(ecx*2+0x31c4650u,0));
ecx=(u16)edi;
edi=ecx;
eax=eax*ecx;
edi=edi*M32(ebp-0x10u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da8e7;}
L21da872:;
ebx=ebx-0xffffff80u;
esi=edi;
edx=(u32)(i32)(i16)(u16)ebx;
edx=edx*M32(ebp-0xcu,0);
{u32 a=edx,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da88d;}
L21da886:;
edx=0x50000u;
goto L21da89b;
L21da88d:;
{u32 a=edx,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L21da89b:;
ecx=(edx+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
edx=edx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ecx*2+0x31c4650u,0));
ecx=(u16)edx;
edi=ecx;
eax=eax*ecx;
edi=edi*M32(ebp-0x10u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21daaa7;}
L21da8e0:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21da872;}
L21da8e7:;
eax=(ebx-0x40u);
goto L21da9cd;
L21da8ef:;
ebx=ebx+0xffffff80u;
esi=(u32)(i32)(i16)(u16)ebx;
esi=esi*M32(ebp-0xcu,0);
{u32 a=esi,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da908;}
L21da901:;
esi=0x50000u;
goto L21da916;
L21da908:;
{u32 a=esi,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffb0000u;
if(((i32)fa<(i32)fb)){esi=eax;}
L21da916:;
ecx=(esi+0x50000u);
ecx=(ecx+ecx*4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi-M32(ecx*4+0x31c4548u,0);
eax=M16(ecx*2+0x31c46b8u,0);
esi=esi*eax;
eax=M32(ebp-0x8u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=(esi&0xffff0000u)|(u16)((u16)esi+M16(ecx*2+0x31c4650u,0));
ecx=(u16)esi;
esi=ecx;
eax=eax*ecx;
esi=esi*M32(ebp-0x10u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21da9ca;}
L21da957:;
ebx=ebx+0xffffff80u;
edi=esi;
eax=(u32)(i32)(i16)(u16)ebx;
eax=eax*M32(ebp-0xcu,0);
{u32 a=eax,b=0x50000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21da971;}
L21da96a:;
eax=0x50000u;
goto L21da97e;
L21da971:;
{u32 a=eax,b=0xfffb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xfffb0000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21da97e:;
edx=(eax+0x50000u);
edx=(edx+edx*4);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-M32(edx*4+0x31c4548u,0);
ecx=M16(edx*2+0x31c46b8u,0);
eax=eax*ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx*2+0x31c4650u,0));
ecx=(u16)eax;
eax=M32(ebp-0x8u,0);
esi=ecx;
esi=esi*M32(ebp-0x10u,0);
eax=eax*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21daaa7;}
L21da9c3:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21da957;}
L21da9ca:;
eax=(ebx+64);
L21da9cd:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u16)eax;
edi=edi-esi;
edx=edx-esi;
M32(ebp-0x10u,0)=edi;
esi=M32(ebp-0x1cu,0);
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21daa72;}
L21da9f6:;
eax=M32(esi,624);
ebx=(esi+eax*2);
M32(ebp-0x10u,0)=ebx;
L21daa02:;
eax=M32(ebp-0x14u,0);
ecx=edx;
esi=M16(esi,622);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21daa44;}
L21daa15:;
edx=M16(eax,0);
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21daa2a;}
L21daa1d:;
eax=eax+0x2u;
ebx=0x1u;
M32(ebp-0x14u,0)=eax;
goto L21daa2c;
L21daa2a:;
ebx=0;
L21daa2c:;
eax=edx;
edx=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){edx=eax;}
eax=(u16)ebx;
ebx=M32(ebp-0x10u,0);
edx=edx|ecx;
goto L21daa57;
L21daa44:;
edx=ecx;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21daa55;}
L21daa4b:;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
goto L21daa57;
L21daa55:;
eax=0;
L21daa57:;
esi=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M16(esi,622)=(u16)eax;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21daa02;}
L21daa6c:;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=edi;
L21daa72:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21da780;}
L21daa85:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x28u,0);
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21daab1;}
L21daa9c:;
edi=M32(ebp-0x30u,0);
edx=M32(ebp,8);
goto L21da730;
L21daaa7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21daab1:;
eax=M32(ebp-0x20u,0);
eax=eax+eax;
M32(esi,616)=edx;
edx=M16(esi,622);
eax=eax-esi;
eax=eax+M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
ecx=eax;
M16(esi,620)=(u16)eax;
ecx=ecx+ecx;
M32(esi,612)=edi;
eax=0;
{u32 a=edi,b=0x1ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21daafa;}
L21daae8:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffdu;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21daafa:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i16)fr==0)?1:0));
eax=eax+0xfffffffeu;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dab10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21dab10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21dab25;}
L21dab21:;
eax=0;
goto L21dab66;
L21dab25:;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L21dab66:;
ecx=(u32)(i32)(i16)(u16)eax;
esi=esi+0x4u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ebp-0x30u,0)=(u16)edx;
edx=0;
edi=(edx+6);

L21dab80:;
eax=M32(esi,0);
esi=(esi+4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edx+2);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+edx-0x4cu,0)=(u16)eax;
M16(ebp+edx-0x30u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dab80;}
L21dab9f:;
ebx=M16(ebp-0x30u,0);
edx=0x1u;
edi=M32(ebp,8);
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=0x5u;
M32(ebp-0x4u,0)=ebx;

L21dabc0:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21dabca;}
L21dabc5:;
eax=(u16)esi;
goto L21dabd2;
L21dabca:;
eax=M32(ebp-0x2eu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
L21dabd2:;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21dad50;}
L21dabdb:;
ecx=0;
M16(edi,0)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21dac31;}
L21dabe5:;
ecx=(u32)(i32)(i16)(u16)eax;
edx=0xfu;
esi=(u32)(i32)(i16)(u16)ebx;
L21dabf0:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
ecx=ecx+ecx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
{u32 a=edx;u32 r=a-1;edx=r;}
ebx=(u16)eax;
M16(edi,0)=(u16)eax;
eax=(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dac11;}
L21dac06:;
eax=(ebx+1);
ecx=ecx-esi;
M16(edi,0)=(u16)eax;
eax=(u16)eax;
L21dac11:;
ebx=(u16)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21dabf0;}
L21dac18:;
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
ecx=(u16)eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21dac2e;}
L21dac24:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
eax=(u16)ebx;
M16(edi,0)=(u16)eax;
ecx=eax;
L21dac2e:;
ebx=M32(ebp-0x4u,0);
L21dac31:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21dad6b;}
L21dac3b:;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(ebp-0x4au);
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*ecx;
M32(ebp-0xcu,0)=ecx;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx+eax;
ebx=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dac6c;}
L21dac65:;
ebx=0x7fffu;
goto L21dac7a;
L21dac6c:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L21dac7a:;
eax=(ebp-0x2eu);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
M16(ebp-0x30u,0)=(u16)ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dad30;}
L21dac93:;
edi=M32(ebp-0x14u,0);
ebx=eax;

L21daca0:;
eax=(u32)(i32)(i16)M16(edx,0);
ecx=(edi+2);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ecx,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax+ecx;
esi=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21daccc;}
L21dacc5:;
esi=0x7fffu;
goto L21dacd9;
L21daccc:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=eax;}
L21dacd9:;
ecx=ecx*M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(edx,0);
M16(edi,0)=(u16)esi;
edi=M32(ebp-0x14u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx+eax;
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dad06;}
L21dacff:;
eax=0x7fffu;
goto L21dad14;
L21dad06:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21dad14:;
M16(edx,0)=(u16)eax;
edx=edx+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21daca0;}
L21dad1f:;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
edi=M32(ebp,8);
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ebx;
L21dad30:;
edx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=eax;
edi=edi+0x2u;
M32(ebp-0x10u,0)=edx;
M32(ebp,8)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21dabc0;}
L21dad49:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21dad50:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21dad6b;}
L21dad55:;
ecx=0x7u;
eax=0;
ecx=ecx-edx;
ecx=ecx+ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L21dad6b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dad80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L21dad80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0xffffff9cu;
M16(ebp-0x2u,0)=(u16)edx;
esi=0;
M32(ebp-0xcu,0)=0xffffff9cu;
M32(ebp-0x8u,0)=eax;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
ecx=eax;
esp-=4;M32(esp,0)=edi;
edi=eax;
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L21dae26;}
L21dadac:;
edx=M32(ebp,8);

L21dadb0:;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dae19;}
L21dadbc:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dae13;}
L21dadc0:;
edi=M16(edx,4);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dae04;}
L21dadc9:;
ecx=M16(edx,2);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dade7;}
L21dadd7:;
M32(ebp-0x8u,0)=ecx;
ecx=M16(edx,0);
M32(ebp-0xcu,0)=eax;
eax=ecx;
M16(edx,0)=(u16)esi;
goto L21daded;
L21dade7:;
M32(ebp-0x8u,0)=eax;
eax=(u16)esi;
L21daded:;
ecx=M32(ebp-0x10u,0);
M16(edx,6)=(u16)edi;
edi=M32(ebp-0x18u,0);
M16(edx,4)=(u16)ecx;
ecx=M32(ebp-0x14u,0);
M16(edx,2)=(u16)eax;
goto L21dae19;
L21dae04:;
M16(edx,6)=(u16)edi;
ecx=eax;
edi=M32(ebp-0x18u,0);
M16(edx,4)=(u16)esi;
goto L21dae19;
L21dae13:;
edi=eax;
M16(edx,6)=(u16)esi;
L21dae19:;
eax=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u16 a=(u16)esi,b=M16(ebp-0x2u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21dadb0;}
L21dae26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21dae30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x540u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
eax=0;
edx=ecx;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=edi;
esi=ebx;
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,602);
edi=(ebp-0x53cu);
ecx=0x24u;
M32(ebp-0x8u,0)=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=edx;
edi=(ebp-0x332u);
ecx=0x77u;
eax=eax+eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(ebp-0x14u,0)=eax;
eax=M16(ebx,604);
ebx=ebx+0x90u;
M32(ebp-0x10u,0)=eax;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
esp-=4;M32(esp,0)=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,18));
M16(ebp-0x334u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,478);
edx=0x31b1678u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x332u);
M32(ebx,16)=eax;
CP(0x21daeb1)g_esp=esp;eax=f_21865a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
eax=(ebx+8);
edx=0x31b1670u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x334u);
CP(0x21daec9)g_esp=esp;eax=f_21865a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
esi=0xffff8000u;
edx=0;


L21daee0:;
eax=(u32)(i32)(i16)M16(ebp+edx*4-0x334u,0);
ecx=(u32)(i32)(i16)M16(ebp+edx*4-0x332u,0);
ecx=ecx+eax;
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21daf04;}
L21daefd:;
eax=0x7fffu;
goto L21daf09;
L21daf04:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
L21daf09:;
M16(ebp+edx*2-0x4acu,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21daee0;}
L21daf17:;
esp-=4;M32(esp,0)=0x78u;
edx=(ebp-0x4acu);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x31c4720u;
ecx=edx;
CP(0x21daf2d)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
esi=(ebp-0x44cu);
ecx=0x24u;
edx=(ebp-0x260u);
esp=esp+0xcu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=(ebp-0x53cu);
CP(0x21daf51)g_esp=esp;eax=f_2202ea0(ecx,edx);esp+=4;
edx=(ebp-0x150u);
ecx=(ebp-0x4c4u);
CP(0x21daf62)g_esp=esp;eax=f_2202ea0(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21daf6d;}
L21daf69:;
eax=0;
goto L21dafa3;
L21daf6d:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
L21dafa3:;
ecx=(u32)(i32)(i16)(u16)eax;
edi=(ebp-0x260u);
eax=edx;
esi=0x8u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=0x16u;
eax=eax-ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
M32(ebp-0x8u,0)=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=0xcccu;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){ebx=eax;}
eax=0x41u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=eax;

L21daff0:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db10a;}
L21daff9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db001;}
L21daffd:;
edx=0;
goto L21db037;
L21db001:;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|esi;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(u16)eax;
L21db037:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=0x1fu;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
ecx=ecx-M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0xb1u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
edx=eax;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=edx&0x3ffu;
ecx=(u16)eax;
edx=edx|0x400u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21db08c;}
L21db087:;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
goto L21db091;
L21db08c:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
L21db091:;
eax=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x400u;
ebx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db0b1;}
L21db0ad:;
eax=0;
goto L21db0e7;
L21db0b1:;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
L21db0e7:;
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=0x15u;
{u32 n=23;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx-edx;
eax=(u8)ebx;
eax=eax+M32(edi,0);
ebx=M32(ebp-0x10u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
M32(edi,0)=ecx;
L21db10a:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L21daff0;}
L21db11a:;
edx=0;
ecx=0x31c4728u;
esi=0;
L21db123:;
eax=(u32)(i32)(i16)M16(ecx,0);
esi=(esi+4);
{u32 t=(ebp+esi-0x264u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx-0x4u);
{u32 t=(ebp+esi-0x154u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x2u;
{u32 t=(ebp+edx-0x15cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+edx-0x4cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x31c472eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21db123;}
L21db150:;
esi=0;
M32(ebp-0x264u,0)=0x0u;
M32(ebp-0x154u,0)=0x0u;
edx=0;
M32(ebp-0x15cu,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;

L21db180:;
ecx=M32(ebp+edx-0x260u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=esi;}
esi=M32(ebp+edx-0x150u,0);
esi=esi+0xfffffffcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
edx=edx+0x4u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db180;}
L21db1a6:;
esi=esi-0x3e8u;
ecx=0x1u;
M32(ebp-0x8u,0)=esi;
edi=0;

L21db1c0:;
edx=M32(ebp+ecx*4-0x264u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db1f0;}
L21db1cb:;
{u32 a=edx,b=M32(ebp+ecx*4-0x268u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21db1f0;}
L21db1d4:;
{u32 a=edx,b=M32(ebp+ecx*4-0x260u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db1f0;}
L21db1dd:;
eax=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp+eax*4-0x4ccu,0)=edx;
M16(ebp+eax*2-0x3bcu,0)=(u16)ecx;
L21db1f0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db1c0;}
L21db1f6:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21db410;}
L21db20d:;
eax=(ebp-0x34u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4ccu);
CP(0x21db21e)g_esp=esp;eax=f_21dad80(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(u16)edi;
{u16 a=(u16)edi,b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21db22f;}
L21db22a:;
eax=0x4u;
L21db22f:;
edi=(u16)eax;
ebx=0;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21db401;}
L21db242:;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x34u,0);
ecx=(ebp-0x264u);
eax=(u32)(i32)(i16)M16(ebp+eax*2-0x3bcu,0);
esi=M32(ecx+eax*4-0x4u,0);
ecx=(ecx+eax*4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21db37e;}
L21db270:;
edx=M32(ecx,4);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21db37e;}
L21db27e:;
ecx=M32(ecx,0);
eax=ecx;
esi=esi-ecx;
eax=eax-edx;
edi=(esi+eax);
esi=esi-eax;
esi=esi+esi;
eax=edi;
ecx=esi;
edx=(u32)((i32)eax>>31);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax^edx;
ecx=ecx&0xfffffffeu;
eax=eax-edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*esi;
edx=ecx;
ecx=eax;
CP(0x21db2a9)g_esp=esp;eax=f_20691a0(ecx,edx);esp+=4;
{u32 n=23;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
eax=ecx;
if(!((i32)fr<0)){edx=eax;}
ecx=(u16)edx;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
eax=ecx;
if(!((i32)fr<0)){edx=eax;}
ebx=(u16)edx;
edx=ebx;
M32(ebp-0x28u,0)=ebx;
edx=edx*ebx;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u16)eax;
ebx=M32(ebp-0xcu,0);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=(u16)edx;
eax=esi;
eax=eax-ecx;
edi=(u32)(i32)(i16)(u16)eax;
eax=0x4000u;
eax=eax-edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=(esi+ecx);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*esi;
ecx=ecx*edx;
ecx=(eax+ecx*2);
eax=M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*edi;
ecx=ecx+eax;
eax=M32(ebx,0);
eax=(u16)eax;
eax=eax*edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+ecx*2);
eax=M32(ebx,4);
eax=(u16)eax;
eax=eax*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebx-0x4u,0);
ebx=M32(ebp-0x28u,0);
eax=(u16)eax;
eax=eax*edi;
edi=M32(ebp-0x18u,0);
edx=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx+M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=ecx;
esi=ecx;
goto L21db382;
L21db37e:;
esi=M32(ecx,0);
edx=eax;
L21db382:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db38a;}
L21db386:;
ecx=0;
goto L21db3c0;
L21db38a:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
L21db3c0:;
eax=edx;
M32(ebp-0xcu,0)=ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=0x17u;
eax=eax-M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0xffffffd6u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x100u;
eax=eax+esi;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db3f5;}
L21db3ef:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=edx;
L21db3f5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21db242;}
L21db401:;
eax=M32(ebp-0x10u,0);
eax=(eax*2+3584);
M32(ebp-0x14u,0)=eax;
goto L21db413;
L21db410:;
eax=M32(ebp-0x14u,0);
L21db413:;
esi=(eax-0x1400u);
M32(ebp-0x40u,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=0x1u;
esi=esi+0x300u;
M32(ebp-0x44u,0)=eax;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
L21db433:;
ebx=edi;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ebx+ebx);
eax=eax-esi;
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db44e;}
L21db44a:;
ecx=0;
goto L21db484;
L21db44e:;
edx=ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ebx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=ecx*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
ecx=(u16)ecx;
L21db484:;
edx=(u32)(i32)(i16)(u16)ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=0x17u;
{u32 n=23;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx-edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(u8)ebx;
ebx=ebx+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db4a5;}
L21db4a1:;
ecx=0;
goto L21db4db;
L21db4a5:;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|eax;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=ecx*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
ecx=(u16)ecx;
L21db4db:;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0xffffffe9u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx-eax;
ecx=ecx+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp+edi*4-0x154u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db433;}
L21db506:;
esi=M32(ebp-0x8u,0);
edi=0;
ecx=0x1u;
L21db510:;
edx=M32(ebp+ecx*4-0x154u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db540;}
L21db51b:;
{u32 a=edx,b=M32(ebp+ecx*4-0x158u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21db540;}
L21db524:;
{u32 a=edx,b=M32(ebp+ecx*4-0x150u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db540;}
L21db52d:;
eax=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp+eax*4-0x4ccu,0)=edx;
M16(ebp+eax*2-0x3bcu,0)=(u16)ecx;
L21db540:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db510;}
L21db546:;
esi=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21db763;}
L21db55b:;
eax=(ebp-0x34u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4ccu);
CP(0x21db56c)g_esp=esp;eax=f_21dad80(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(u16)edi;
{u16 a=(u16)edi,b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21db57d;}
L21db578:;
eax=0x4u;
L21db57d:;
edi=(u16)eax;
ebx=0;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21db754;}
L21db590:;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x34u,0);
ecx=(ebp-0x154u);
eax=(u32)(i32)(i16)M16(ebp+eax*2-0x3bcu,0);
esi=M32(ecx+eax*4-0x4u,0);
ecx=(ecx+eax*4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21db6ca;}
L21db5be:;
edx=M32(ecx,4);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21db6ca;}
L21db5cc:;
ecx=M32(ecx,0);
esi=esi-ecx;
eax=ecx;
eax=eax-edx;
edi=(esi+eax);
esi=esi-eax;
esi=esi+esi;
ecx=edi;
edx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edi;}
CP(0x21db5f5)g_esp=esp;eax=f_20691a0(ecx,edx);esp+=4;
{u32 n=23;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
eax=ecx;
if(!((i32)fr<0)){edx=eax;}
ecx=(u16)edx;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
eax=ecx;
if(!((i32)fr<0)){edx=eax;}
ebx=(u16)edx;
edx=ebx;
M32(ebp-0x28u,0)=ebx;
edx=edx*ebx;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u16)eax;
ebx=M32(ebp-0x8u,0);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=(u16)edx;
eax=esi;
eax=eax-ecx;
edi=(u32)(i32)(i16)(u16)eax;
eax=0x4000u;
eax=eax-edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=(esi+ecx);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*edi;
ecx=ecx*esi;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
ecx=(ecx+eax*2);
eax=M32(ebx,0);
eax=(u16)eax;
eax=eax*edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+ecx*2);
eax=M32(ebx,4);
eax=(u16)eax;
eax=eax*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebx-0x4u,0);
eax=(u16)eax;
ebx=M32(ebp-0x28u,0);
eax=eax*edi;
edi=M32(ebp-0x24u,0);
edx=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx+M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=ecx;
esi=ecx;
goto L21db6ce;
L21db6ca:;
esi=M32(ecx,0);
edx=eax;
L21db6ce:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db6d6;}
L21db6d2:;
ecx=0;
goto L21db70c;
L21db6d6:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
L21db70c:;
eax=edx;
M32(ebp-0x8u,0)=ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=0x17u;
eax=eax-M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0xffffffaeu;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x100u;
eax=eax+esi;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21db745;}
L21db73b:;
esi=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L21db748;
L21db745:;
esi=M32(ebp-0x1cu,0);
L21db748:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21db590;}
L21db754:;
eax=(esi*2+3584);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=eax;
goto L21db76c;
L21db763:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=edx;
L21db76c:;
x1=MV(ebp-0x44u,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=v_d(eax);
eax=M32(ebp,8);
x1=S_psrad(x1,v_lo64(x0));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21db7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21db7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
M32(ebp-0x8u,0)=edx;
eax=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21db91d;}
L21db7b3:;
ecx=M32(ebp,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;

L21db7c0:;
ecx=(u32)(i32)(i16)M16(eax+ecx,0);
eax=0x3fffffffu;
ecx=ecx*ecx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L21db83f;}
L21db7d0:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21db835;}
L21db7d7:;
eax=0x7fffffffu;
ecx=eax;
L21db7de:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=edx;u32 r=~a;edx=r;}
if(!((i32)fr<0)){edx=ecx;}
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=ecx*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
{u16 a=(u16)ecx;u16 r=a-1;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(u16)ecx;
L21db81f:;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x7fff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21db848;}
L21db82e:;
eax=eax+0x8000u;
goto L21db84d;
L21db835:;
{u32 a=eax;u32 r=0-a;eax=r;}
L21db837:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db7de;}
L21db83d:;
goto L21db81f;
L21db83f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21db837;}
L21db843:;
goto L21db8ff;
L21db848:;
eax=0x7fffffffu;
L21db84d:;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx-0x40000000u;
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(u32)(i32)(i16)(u16)ecx;
esi=edi;
esi=esi*edi;
esi=esi+esi;
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4u,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21db897;}
L21db894:;
eax=eax+0x1u;
L21db897:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x10u,0)=eax;
eax=ecx;
eax=eax*edi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0xe000u;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0xcu,0);
eax=eax*edi;
esi=esi+eax;
eax=(ecx+0xccccu);
ecx=M32(ebp-0x10u,0);
eax=eax*0xa000u;
esi=esi-eax;
eax=(ecx+ecx);
esi=esi+edx;
esi=esi+ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21db8f7;}
L21db8df:;
eax=(u32)(i32)(i16)(u16)esi;
esi=eax*0xb504u;
esi=esi+0x8000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0xfffeu;
L21db8f7:;
edx=M32(ebp-0x8u,0);
eax=(u16)esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21db8ff:;
ecx=M32(ebp,8);
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
eax=M32(ebp-0x14u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L21db7c0;}
L21db91a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L21db91d:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21db930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21db930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
CP(0x21db947)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(u16)eax;
esp=esp+0x8u;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21db959;}
L21db952:;
ebx=0;
goto L21db9ee;
L21db959:;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x20u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*eax;
edx=(u32)(i32)(i16)(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21db9e2;}
L21db9a1:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L21db9e2:;
eax=(u32)(i32)(i16)eax;
ebx=edx;
ecx=0;
ebx=ebx-eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
L21db9ee:;
edx=M32(ebp,8);
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
x4=v_d(ebx);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbc49;}
L21dba06:;
M32(ebp-0x18u,0)=ecx;

L21dba10:;
edx=0;
esi=(ecx+3);
eax=0;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dbac9;}
L21dba23:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
ecx=ecx+edi;
M32(ebp-0xcu,0)=ecx;
ecx=(edi+4);
M32(ebp-0x1cu,0)=esi;
M32(ebp,8)=ecx;

L21dba40:;
ecx=(u32)(i32)(i16)M16(ecx,2);
eax=eax+0x4u;
esi=(u32)(i32)(i16)M16(edi+esi*2,0);
esi=esi*ecx;
ecx=ebx;
{u32 t=(ebp-0x10u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(ebp,8);
edx=(u32)(i32)(i16)M16(ecx-0x2u,0);
ecx=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)M16(ecx,2);
edx=edx*ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x20u,0);
esi=esi+edx;
edx=(u32)(i32)(i16)M16(edi+ecx,4);
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,0);
edx=edx*ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp,8);
esi=esi+edx;
{u32 t=(ebp+8),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(u32)(i32)(i16)M16(ecx-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(ecx,0);
edx=edx*ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
edx=edx+esi;
esi=M32(ebp-0x1cu,0);
esi=esi+0x4u;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dba40;}
L21dbac6:;
ecx=M32(ebp-0x8u,0);
L21dbac9:;
esi=M32(ebp-0x14u,0);
esi=esi-ecx;
ecx=esi;
M32(ebp-0x20u,0)=esi;
ecx=ecx-eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dbb83;}
L21dbadd:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbb83;}
L21dbae6:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dbb83;}
L21dbaf3:;
ecx=ecx&0x7u;
M32(ebp,8)=esi;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
x3=(V){0,0,0,0};
ecx=M32(ebp-0x8u,0);
x2=(V){0,0,0,0};
ecx=ecx+eax;
ecx=(edi+ecx*2);

L21dbb10:;
x0=v_q(M64(edi+eax*2,0));
ecx=(ecx+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(edi+eax*2,8));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x8u,0));
eax=eax+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbb10;}
L21dbb5e:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
edx=edx+ecx;
M32(ebp-0x4u,0)=edx;
L21dbb83:;
M32(ebp,8)=0x0u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dbc1c;}
L21dbb99:;
ecx=esi;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbbf7;}
L21dbba2:;
ecx=(esi-0x1u);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+eax;
esi=(edi+ecx*2);
L21dbbb0:;
ecx=(u32)(i32)(i16)M16(esi,0);
esi=(esi+4);
edx=(u32)(i32)(i16)M16(edi+eax*2,0);
edx=edx*ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
edx=(u32)(i32)(i16)M16(edi+eax*2,2);
eax=eax+0x2u;
edx=edx*ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax;
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbbb0;}
L21dbbe4:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp,8);
edx=M32(ebp-0xcu,0);
M32(ebp,8)=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dbc14;}
L21dbbf7:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
edx=(u32)(i32)(i16)M16(edi+ecx*2,0);
ecx=ebx;
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,8);
edx=M32(ebp-0xcu,0);
L21dbc14:;
eax=(edx+ecx);
edx=M32(ebp-0x4u,0);
edx=edx+eax;
L21dbc1c:;
eax=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
M32(eax,0)=edx;
eax=eax+0x4u;
M32(ebp,12)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dba10;}
L21dbc3d:;
ecx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21dbc49:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dbc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21dbc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x220u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edx;
ecx=ecx+0x14u;

L21dbc80:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=(ecx-0x2u);
M16(ebp+edi*2-0x1cu,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbc80;}
L21dbc91:;
edi=M32(ebp-0x4u,0);
edx=(esi+esi);
eax=M16(ebx*2+0x31c47c8u,0);
ecx=(ebp-0x10cu);
edi=edi+0xfffffffeu;
edx=edx+edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbce5;}
L21dbcae:;
edi=esi;
{u32 a=ebx,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dbda3;}
L21dbcb9:;
ebx=(u32)(i32)(i16)(u16)eax;

L21dbcc0:;
eax=(u32)(i32)(i16)M16(edx,0);
ecx=(ecx+2);
edx=(edx-0x2u);
eax=(u32)(i32)(i16)M16(eax*2+0x31c4848u,0);
eax=eax*ebx;
eax=eax+0x200000u;
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dbcc0;}
L21dbce5:;
ebx=(ebp-0x10cu);
ebx=(ebx+esi*2);
edi=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbd01;}
L21dbcf4:;
eax=0;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L21dbd01:;
eax=(esi+10);
M32(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x20cu);
ecx=(ebp-0x10cu);
MV(ebp-0x120u,0)=x0;
CP(0x21dbd30)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(esi+esi);
esp=esp+0xcu;
edi=(ebp-0x1f8u);
ecx=(esi-0xau);
edi=edi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbd50;}
L21dbd45:;
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L21dbd50:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xbu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x10cu);
ecx=(ebp-0x20cu);
CP(0x21dbd67)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
ecx=(ebx-0x2u);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbd9c;}
L21dbd74:;
eax=(esi*4);
eax=eax-ecx;
edi=(ebp-0x10eu);
edi=edi+eax;
L21dbd85:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+ecx,0));
ecx=(ecx-0x2u);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,2));
edx=(edx+2);
M16(edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dbd85;}
L21dbd9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L21dbda3:;
{u32 a=ebx,b=0x3bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(u32)(i32)(i16)(u16)eax;
if((ca>=cb)){goto L21dbde0;}
L21dbdab:;

L21dbdb0:;
eax=(u32)(i32)(i16)M16(edx,0);
ecx=(ecx+2);
edx=(edx-0x2u);
eax=(u32)(i32)(i16)M16(eax*2+0x31c4848u,0);
eax=eax*ebx;
eax=eax+0x40000u;
{u32 n=19;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dbdb0;}
L21dbdd5:;
goto L21dbce5;
L21dbde0:;
eax=(u32)(i32)(i16)M16(edx,0);
ecx=(ecx+2);
edx=(edx-0x2u);
eax=(u32)(i32)(i16)M16(eax*2+0x31c4848u,0);
eax=eax*ebx;
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dbde0;}
L21dbe05:;
ebx=(ebp-0x10cu);
ebx=(ebx+esi*2);
edi=ebx;
goto L21dbcf4;
}
u32 f_21dbe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21dbe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xfcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
eax=(u32)(i32)(i16)M16(esi,0);
edi=M16(esi,2);
esi=M16(esi,4);
eax=(u32)(i32)(i16)M16(eax*2+0x31c4730u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(u16)eax;
eax=0x666u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){edx=eax;}
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c5548u,0);
eax=(u16)edx;
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x8u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(u16)eax;
eax=0x666u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){edx=eax;}
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(u32)(i32)(i16)M16(eax*2+0x31c54b4u,0);
eax=(u16)edx;
edx=M32(ebp,12);
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=(ebp-0x5cu);
M32(ebp,8)=eax;
eax=(u32)(i32)(i16)M16(edi,0);
esp-=4;M32(esp,0)=eax;
CP(0x21dbed2)g_esp=esp;eax=f_2203190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21dbf71;}
L21dbedd:;
eax=(u32)(i32)(i16)M16(edi,2);
ecx=(ebp-0xacu);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21dbef4)g_esp=esp;eax=f_2203190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21dbf71;}
L21dbefb:;
eax=(u32)(i32)(i16)M16(edi,4);
ecx=(ebp-0xfcu);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21dbf12)g_esp=esp;eax=f_2203190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21dbf71;}
L21dbf19:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dbf68;}
L21dbf1f:;
ecx=M32(ebp,8);
edi=(u32)(i32)(i16)(u16)ecx;

L21dbf30:;
edx=(u32)(i32)(i16)M16(ebp+eax*2-0x5cu,0);
ecx=(u32)(i32)(i16)M16(ebp+eax*2-0xacu,0);
ecx=ecx*M32(ebp-0x8u,0);
edx=edx*ebx;
edx=edx+ecx;
ecx=(u32)(i32)(i16)M16(ebp+eax*2-0xfcu,0);
ecx=ecx*edi;
edx=edx+0x2000u;
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dbf30;}
L21dbf68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21dbf71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dbf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21dbf80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x21dbf99)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(u32)(i32)(i16)(u16)eax;
edx=0x8u;
esi=esi*esi;
ecx=0;
ebx=M32(ebx,8);
esp=esp+0x8u;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|esi;
esi=0;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)eax);
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
esi=(ebp-0x1cu);
if(((i16)fa<=(i16)fb)){ecx=eax;}
edi=edi+0x4u;
eax=(u16)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L21dc01f;}
L21dbffb:;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x4u,0)=eax;

L21dc000:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4cu;
edx=edi;
ecx=edi;
CP(0x21dc00c)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(ebp-0x4u,0);
esi=(esi+4);
edi=edi+0x50u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc000;}
L21dc01f:;
edi=M32(ebp-0x8u,0);
eax=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x21dc030)g_esp=esp;eax=f_203d660(0,0);esp+=4;edx=RG(edx);
edx=eax;
esi=(ebp-0x1cu);
ecx=edx;
esp=esp+0x8u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
edx=0xcu;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)eax);
eax=M16(edi,0);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,8);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=eax;
ebx=eax;
if(((i32)fr==0)){goto L21dc0f3;}
L21dc086:;
edi=0;
eax=(u16)edx;
ecx=0;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=0x31c2044u;
if(((i16)fa<=(i16)fb)){ecx=eax;}
{u16 a=M16(ebp-0x8u,0),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x31c2046u;
ecx=(u32)(i32)(i16)(u16)ecx;
if((fa==fb)){edi=eax;}
L21dc0a8:;
edx=M32(esi,0);
esi=(esi+4);
eax=(u32)(i32)(i16)M16(edi,0);
edi=(edi+2);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*eax;
M32(esi-0x4u,0)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc0a8;}
L21dc0c0:;
ebx=M32(ebp-0x4u,0);
edi=0;
esi=0x80000000u;
eax=0;

L21dc0d0:;
edx=M32(ebp+eax*4-0x1cu,0);
ecx=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edi;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ecx;
if(((i32)fa<=(i32)fb)){edx=esi;}
esi=edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc0d0;}
L21dc0e9:;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21dc0f3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dc100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21dc100:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xcf8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,24);
eax=eax-edi;
M32(ebp-0x48u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=ecx;
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi-0x13u);
M32(ebp-0x54u,0)=edx;
if((fa!=fb)){ecx=eax;}
eax=M32(ebx,32);
M32(ebp-0x10u,0)=ecx;
ecx=esi;
edx=M32(eax*4+0x31c4774u,0);
ecx=ecx-edx;
M32(ebp-0x60u,0)=ecx;
eax=(ecx+10);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dc16f;}
L21dc156:;
ecx=eax;
edi=(ebp-0x290u);
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebx,24);
ecx=M32(ebp-0x60u,0);
L21dc16f:;
eax=M32(ebx,16);
esi=M32(ebx,28);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x27cu);
esp-=4;M32(esp,0)=0xbu;
edx=(edx+ecx*2);
esp-=4;M32(esp,0)=esi;
ecx=(eax+ecx*2);
CP(0x21dc18a)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,32);
esp=esp+0xcu;
eax=M32(ebp-0x60u,0);
ecx=M32(ebx,12);
eax=eax+M32(edx*4+0x31c4774u,0);
edx=(ebp-0xe4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=esi;
x0=MV(ebp+eax*2-0x290u,0);
MV(ebp-0xf8u,0)=x0;
eax=M32(ebp+eax*2-0x280u,0);
M32(ebp-0xe8u,0)=eax;
CP(0x21dc1c8)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
CP(0x21dc1e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x27cu);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21dc1f4)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(u16)eax;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x21dc204)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=(u16)eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21dc261;}
L21dc20f:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21dc261;}
L21dc214:;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L21dc21b;}
L21dc219:;
esi=eax;
L21dc21b:;
ecx=(u16)esi;
ecx=ecx*ecx;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x20u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
esi=(u32)(i32)(i16)(u16)ecx;
goto L21dc266;
L21dc261:;
esi=0x1eu;
L21dc266:;
{u32 b=0x19u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
edx=(ebp-0xe4u);
eax=0x0u;
ecx=edx;
if(((i32)(fa-fb)<0)){esi=eax;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=esi;
x0=v_d(esi);
MV(ebp-0x90u,0)=x0;
CP(0x21dc28e)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
x0=(V){0,0,0,0};
eax=M32(ebx,32);
esp=esp+0x8u;
edx=M32(eax*4+0x31c4774u,0);
eax=M32(ebx,20);
ecx=(eax+eax);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x68u,0)=ecx;
ecx=(ebp+ecx-0x27cu);
M64(ecx,0)=v_lo64(x0);
M64(ebp-0x284u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
if((fa==fb)){goto L21dc2dd;}
L21dc2c4:;
ecx=eax;
edi=(ebp-0x3b8u);
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebx,24);
eax=M32(ebp-0x38u,0);
L21dc2dd:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
edx=(ebp-0x3b8u);
ecx=(ebp-0x274u);
esp-=4;M32(esp,0)=0x31c4a50u;
edx=(edx+eax*2);
ecx=(ecx+eax*2);
CP(0x21dc2fc)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,32);
edx=(ebp-0x27cu);
esp=esp+0xcu;
eax=(eax+eax*2);
eax=M32(eax*4+0x31c4614u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc3bf;}
L21dc31e:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x858u);
CP(0x21dc32c)g_esp=esp;eax=f_22033f0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x3b8u);
ecx=(ebp-0x8f8u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x21dc343)g_esp=esp;eax=f_22033f0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0xaf8u);
edx=(ebp-0x27cu);
ecx=(ebp-0x858u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7b8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=esi;
CP(0x21dc368)g_esp=esp;eax=f_2203970(ecx,edx);esp+=4;
eax=(ebp-0xaf8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7b8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x3b8u);
eax=eax+0x14u;
ecx=(ebp-0x8f8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x21dc38f)g_esp=esp;eax=f_2203970(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x28u,0);
eax=(ebp-0xad0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x790u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3b8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x27cu);
CP(0x21dc3ba)g_esp=esp;eax=f_22032a0(ecx,edx);esp+=4;
esp=esp+0x3cu;
goto L21dc426;
L21dc3bf:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xaf8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7b8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3b8u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x21dc3e3)g_esp=esp;eax=f_22032a0(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x1cu;
edx=M32(ebp-0x28u,0);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa==fb)){goto L21dc426;}
L21dc3f3:;
ecx=eax;
edi=(ebp-0x7b8u);
edi=(edi+edx*2);
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx+M32(ebp-0x10u,0);
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
ecx=M32(ebp-0x38u,0);
edi=(ebp-0x7b8u);
eax=0;
edi=(edi+edx*2);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebx,24);
L21dc426:;
eax=M32(ebp-0x10u,0);
ecx=0x4000u;
M32(ebp-0x38u,0)=ecx;
edx=(eax+eax);
M32(ebp-0x5cu,0)=edx;
eax=(ebp-0x7b8u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dc4a0;}
L21dc441:;
esi=edx;
L21dc443:;
ecx=M16(eax,0);
{u16 a=(u16)ecx,b=M16(ebp-0x38u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L21dc451;}
L21dc44c:;
ecx=0x4000u;
L21dc451:;
M16(eax,0)=(u16)ecx;
eax=eax+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc443;}
L21dc45c:;
esi=M32(ebp-0x20u,0);
eax=(ebp-0x7b8u);
M32(ebp-0x28u,0)=eax;
L21dc468:;
ecx=M16(eax,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21dc485;}
L21dc470:;
eax=0x1fffffffu;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21dc479);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x5cu,0);
ecx=eax;
eax=M32(ebp-0x28u,0);
goto L21dc48a;
L21dc485:;
ecx=0x7fffffffu;
L21dc48a:;
M16(eax,0)=(u16)ecx;
eax=eax+0x2u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
M32(ebp-0x5cu,0)=edx;
if((fa!=fb)){goto L21dc468;}
L21dc49b:;
ecx=0x4000u;
L21dc4a0:;
eax=M32(ebx,32);
M16(ebp-0x7cu,0)=(u16)ecx;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
edx=(eax+eax*2);
eax=M32(ebp-0x48u,0);
M32(ebp-0x38u,0)=edx;
eax=(ebp+eax*2-0x27cu);
M32(ebp-0x70u,0)=eax;

L21dc4c0:;
eax=(u16)ecx;
M32(ebp-0x1cu,0)=eax;
eax=eax+edx;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x64u,0)=0xffffff9cu;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(eax*4+0x31c4614u,0);
eax=(ebp-0x5b8u);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc526;}
L21dc4f9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x27u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x858u);
edx=(ebp-0x27cu);
edx=edx+M32(ebp-0x68u,0);
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21dc51a)g_esp=esp;eax=f_2203580(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x568u);
esp=esp+0x14u;
L21dc526:;
esi=M32(ebp-0x70u,0);
M32(ebp-0x18u,0)=eax;
eax=esi;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dc6d5;}
L21dc539:;
edx=(ebp-0xe4u);
edx=edx-esi;
M32(ebp-0x40u,0)=edx;
L21dc544:;
esi=0;
M32(ebp-0x8u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dc5f1;}
L21dc555:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc5f1;}
L21dc55e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dc5f1;}
L21dc56b:;
x4=MV(ebp-0x90u,0);
edi=edi&0xfffffff8u;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};

L21dc580:;
x0=v_q(M64(eax,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx+eax-0x10u,0));
esi=esi+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(eax-0x8u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx+eax-0x8u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc580;}
L21dc5cd:;
eax=M32(ebp-0x4u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
M32(ebp-0x8u,0)=x2[0];
L21dc5f1:;
ecx=M32(ebx,24);
edi=0;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0xcu,0)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dc6ae;}
L21dc604:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc683;}
L21dc60d:;
eax=M32(ebp-0x4u,0);
edx=edx+0x2u;
M32(ebp-0x58u,0)=edx;
edi=(eax+esi*2);
eax=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax-esi;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
esi=(esi+eax*2);
M32(ebp-0x44u,0)=esi;
esi=eax;
L21dc631:;
edx=(u32)(i32)(i16)M16(edx+edi-0x2u,0);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edi-0x4u,0);
edx=edx*eax;
eax=M32(ebp-0x58u,0);
eax=(u32)(i32)(i16)M16(eax+edi-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0x3cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(u32)(i32)(i16)M16(edi-0x2u,0);
edx=edx*eax;
eax=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+edx;
edx=M32(ebp-0x58u,0);
M32(ebp-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc631;}
L21dc666:;
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x3cu,0);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc686;}
L21dc674:;
ecx=M32(ebp-0x8u,0);
eax=eax+edi;
edx=M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
goto L21dc6b1;
L21dc683:;
ecx=M32(ebp-0x20u,0);
L21dc686:;
eax=M32(ebp-0x4u,0);
edx=(u32)(i32)(i16)M16(ebp+esi*2-0xe4u,0);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
edx=edx*eax;
eax=M32(ebp-0xcu,0);
eax=eax+edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx+edx;
edx=M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
goto L21dc6b1;
L21dc6ae:;
ecx=M32(ebp-0x8u,0);
L21dc6b1:;
esi=M32(ebp-0x18u,0);
eax=eax-0x2u;
edi=M32(ebx,24);
edx=edx+0x2u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x40u,0)=edx;
M32(esi,0)=ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if((fa!=fb)){goto L21dc544;}
L21dc6d5:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x5b8u);
eax=eax+M32(ebp-0x38u,0);
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax*4+0x31c4614u,0);
esi=(eax+20);
if((fa!=fb)){esi=eax;}
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcf8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xaf8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7b8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x21dc71c)g_esp=esp;eax=f_2203bc0(ecx,edx);esp+=4;
ecx=M32(ebp-0x6cu,0);
eax=(ebp-0x28u);
esp=esp+0x1cu;
edx=M32(ebp-0x74u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+ecx*2-0xaf8u,0);
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+ecx*2-0x7b8u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp+ecx*4-0x5b8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x5cu,0);
CP(0x21dc757)g_esp=esp;eax=f_2203a80(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
esp=esp+0x20u;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dc766;}
L21dc762:;
ecx=0;
goto L21dc769;
L21dc766:;
ecx=ecx+0xffffffefu;
L21dc769:;
eax=(ecx+34);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi-0x23u);
if((ca<cb)){edx=ecx;}
ecx=(esi-0x1u);
if((ca<cb)){ecx=eax;}
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x58u,0)=ecx;
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21dc939;}
L21dc789:;
edi=M32(ebp-0x20u,0);
esi=edx;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dc7e2;}
L21dc793:;
eax=(ecx+20);
ecx=0x27u;
{u32 a=eax,b=0x27u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3b8u);
esp-=4;M32(esp,0)=edi;
if((fa>fb)){eax=ecx;}
edx=edx+M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5b8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8f8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe4u);
SG(ebx);CP(0x21dc7c9)g_esp=esp;eax=f_2203580(ecx,edx);esp+=4;
eax=(esi*4);
esp=esp+0x14u;
ecx=(ebp-0x568u);
edx=0x14u;
ecx=ecx-eax;
goto L21dc7e8;
L21dc7e2:;
ecx=(ebp-0x5b8u);
L21dc7e8:;
eax=M32(ebx,20);
eax=eax-edx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x58u,0);
esi=(ebp+eax*2-0x3e0u);
eax=ecx;
eax=eax-edx;
M32(ebp-0x4u,0)=esi;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x30u,0)=eax;
if(((i32)fr==0)){goto L21dcb08;}
L21dc80d:;
edx=(ebp-0xe4u);
edx=edx-esi;
M32(ebp-0x44u,0)=edx;

L21dc820:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dc8b0;}
L21dc82d:;
x4=MV(ebp-0x90u,0);
ecx=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=esi;

L21dc840:;
x0=v_q(M64(eax,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax+edx-0x10u,0));
ecx=ecx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(eax-0x8u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax+edx-0x8u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc840;}
L21dc88e:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
eax=x2[0];
goto L21dc913;
L21dc8b0:;
eax=0;
M32(ebp-0xcu,0)=0x14u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x40u,0)=eax;
eax=(edx+2);
M32(ebp-0x8u,0)=eax;

L21dc8d0:;
edx=(u32)(i32)(i16)M16(eax+esi-0x2u,0);
esi=(esi+4);
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
ecx=edi;
edx=edx*eax;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax+esi-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(u32)(i32)(i16)M16(esi-0x2u,0);
edx=edx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x40u,0);
ecx=ecx+edx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=ecx;
if((fa!=fb)){goto L21dc8d0;}
L21dc908:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x44u,0);
eax=eax+ecx;
esi=M32(ebp-0x4u,0);
L21dc913:;
ecx=M32(ebp-0x18u,0);
esi=esi-0x2u;
edx=edx+0x2u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L21dc820;}
L21dc934:;
goto L21dcb05;
L21dc939:;
eax=M32(ebx,20);
eax=eax-edx;
eax=eax-edi;
eax=(ebp+eax*2-0x3b8u);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x5b8u);
M32(ebp-0x40u,0)=eax;
eax=ecx;
eax=eax-edx;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L21dcb0b;}
L21dc963:;
eax=M32(ebp-0x4u,0);
edx=(ebp-0xe4u);
edx=edx-eax;
M32(ebp-0x44u,0)=edx;
L21dc971:;
ecx=0;
esi=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dca23;}
L21dc980:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dca23;}
L21dc989:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dca23;}
L21dc996:;
x3=MV(ebp-0x90u,0);
ecx=edi;
ecx=ecx&0xfffffff8u;
x2=(V){0,0,0,0};
x4=(V){0,0,0,0};

L21dc9b0:;
x0=v_q(M64(eax,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx+eax-0x10u,0));
esi=esi+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x3));
x2=S_paddd(x2,x0);
x0=v_q(M64(eax-0x8u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx+eax-0x8u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x3));
x4=S_paddd(x4,x0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dc9b0;}
L21dc9fd:;
eax=M32(ebp-0x4u,0);
x2=S_paddd(x2,x4);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
M32(ebp-0x14u,0)=ecx;
L21dca23:;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dcae4;}
L21dca39:;
ecx=M32(ebp-0x20u,0);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dcab6;}
L21dca45:;
eax=M32(ebp-0x4u,0);
edx=edx+0x2u;
M32(ebp-0x30u,0)=edx;
edi=(eax+esi*2);
eax=M32(ebx,24);
eax=eax-esi;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4cu,0)=eax;
esi=(esi+eax*2);
M32(ebp-0x34u,0)=esi;
esi=eax;

L21dca70:;
edx=(u32)(i32)(i16)M16(edx+edi-0x2u,0);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edi-0x4u,0);
edx=edx*eax;
eax=M32(ebp-0x30u,0);
eax=(u32)(i32)(i16)M16(eax+edi-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(u32)(i32)(i16)M16(edi-0x2u,0);
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x30u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dca70;}
L21dcaa0:;
esi=M32(ebp-0x34u,0);
edi=M32(ebx,24);
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dcad7;}
L21dcab6:;
eax=M32(ebp-0x4u,0);
edx=(u32)(i32)(i16)M16(ebp+esi*2-0xe4u,0);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
edx=edx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x14u,0);
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
goto L21dcada;
L21dcad7:;
ecx=M32(ebp-0x14u,0);
L21dcada:;
eax=eax+edx;
edx=M32(ebp-0x44u,0);
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
L21dcae4:;
esi=M32(ebp-0x40u,0);
eax=eax-0x2u;
edx=edx+0x2u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x44u,0)=edx;
M32(esi,0)=ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=esi;
if((fa!=fb)){goto L21dc971;}
L21dcb05:;
ecx=M32(ebp-0x58u,0);
L21dcb08:;
edx=M32(ebp-0x3cu,0);
L21dcb0b:;
esi=M32(ebp-0x10u,0);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esi=esi+edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
ecx=ecx-edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcf8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xaf8u);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7b8u);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=(ecx+1);
ecx=(ebp-0x5b8u);
CP(0x21dcb4a)g_esp=esp;eax=f_2203bc0(ecx,edx);esp+=4;
ecx=M32(ebp-0x6cu,0);
eax=(ebp-0x28u);
esp=esp+0x1cu;
edx=(ecx+esi);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+edx*2-0xaf8u,0);
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+edx*2-0x7b8u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp+ecx*4-0x5b8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x5cu,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x74u,0);
CP(0x21dcb88)g_esp=esp;eax=f_2203a80(ecx,edx);esp+=4;
esi=M32(ebp-0x1cu,0);
esp=esp+0x20u;
ecx=M32(ebp-0x54u,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x24u,0));
edx=M16(ebp+esi*2-0x7cu,0);
M16(ecx+esi*2,0)=(u16)eax;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=edx;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)eax;
if(((i16)fr<0)){ecx=eax;}
eax=(u16)ecx;
ecx=0x666u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21dcbbc;}
L21dcbba:;
eax=ecx;
L21dcbbc:;
edi=M32(esi*4+0x31c4864u,0);
ecx=esi;
edx=(u32)(i32)(i16)M16(ebp-0x28u,0);
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
eax=0x20u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
esi=eax;
M32(ebp-0x30u,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=0x4u;
eax=eax-M32(ebp-0x1cu,0);
ecx=esi;
{u32 n=14;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x64u,0)=edx;
M32(ebp-0x48u,0)=eax;
edi=(edi+esi*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21dcc3d;}
L21dcbfb:;
eax=M32(ebp-0x24u,0);
eax=(u16)eax;
M32(ebp-0x4cu,0)=eax;
L21dcc04:;
edx=(u32)(i32)(i16)M16(edi,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx*eax;
M32(ebp-0x34u,0)=ecx;
eax=(ecx+ecx);
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
eax=esi;
if(!((i32)(fa-fb)<0)){edi=ecx;}
ecx=M32(ebp-0x34u,0);
eax=eax-ecx;
esi=esi+ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){esi=eax;}
eax=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4cu,0);
if(((i32)fr>0)){goto L21dcc04;}
L21dcc3a:;
edx=M32(ebp-0x64u,0);
L21dcc3d:;
eax=M32(ebp-0x24u,0);
ecx=(u32)(i32)(i16)M16(edi,0);
eax=(u16)eax;
ecx=ecx*eax;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dcc71;}
L21dcc53:;
eax=(u32)(i32)(i16)M16(edi,2);
esi=M32(ebp-0x24u,0);
edi=(u16)esi;
eax=eax*edi;
eax=eax-edx;
edx=edx-ecx;
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ecx+1);
if(((i32)fa>=(i32)fb)){esi=ecx;}
goto L21dcc8c;
L21dcc71:;
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
ecx=M32(ebp-0x24u,0);
edi=(u16)ecx;
ecx=edx;
eax=eax*edi;
ecx=ecx-eax;
eax=M32(ebp-0x4cu,0);
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21dcc8c;}
L21dcc8b:;
{u32 a=esi;u32 r=a-1;esi=r;}
L21dcc8c:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M16(ecx+edx*2,0)=(u16)eax;
ecx=M32(edx*4+0x31c4864u,0);
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=eax*edi;
edi=M32(ebp-0x50u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
esi=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M16(eax+edx*2,0);
eax=0x50u;
eax=eax-M32(edi,28);
edi=M32(ebx,24);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)edx;
if((fa!=fb)){goto L21dcd0a;}
L21dccdc:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dccf5;}
L21dcce0:;
eax=M32(ebx,20);
edx=(ebp-0x27cu);
eax=eax-ecx;
eax=eax-edi;
edx=(edx+eax*2);
goto L21dcdc0;
L21dccf5:;
eax=eax-ecx;
edx=(ebp-0x3b8u);
eax=eax-edi;
eax=eax+M32(ebx,20);
edx=(edx+eax*2);
goto L21dcdc0;
L21dcd0a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dcd60;}
L21dcd0e:;
ecx=M32(ebp-0x1cu,0);
{u16 a=(u16)edx,b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21dcd37;}
L21dcd17:;
eax=(edx-0x14u);
edx=M32(ebp-0x54u,0);
M16(edx+ecx*2,0)=(u16)eax;
edx=(ebp-0x27cu);
ecx=M32(ebx,20);
eax=(u32)(i32)(i16)eax;
ecx=ecx-eax;
ecx=ecx-edi;
edx=(edx+ecx*2);
goto L21dcdc0;
L21dcd37:;
eax=eax+0xffffffecu;
eax=eax+edx;
edx=M32(ebp-0x54u,0);
M16(edx+ecx*2,0)=(u16)eax;
ecx=(ebp-0x5b8u);
edx=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(ebp-0x27cu);
ecx=ecx-M32(ebp-0x10u,0);
ecx=ecx+0x28u;
edx=edx+eax;
goto L21dcdb2;
L21dcd60:;
ecx=ecx-eax;
{u32 a=ecx,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((ca<cb)){goto L21dcd8a;}
L21dcd6a:;
eax=(edx-0x14u);
edx=M32(ebp-0x54u,0);
M16(edx+ecx*2,0)=(u16)eax;
edx=(ebp-0x3b8u);
ecx=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx-eax;
ecx=ecx-edi;
ecx=ecx+M32(ebx,20);
edx=(edx+ecx*2);
goto L21dcdc0;
L21dcd8a:;
eax=eax+0xffffffecu;
eax=eax+edx;
edx=M32(ebp-0x54u,0);
M16(edx+ecx*2,0)=(u16)eax;
ecx=(ebp-0x5b8u);
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x3b8u);
eax=(u32)(i32)(i16)eax;
edx=edx+M32(ebp-0x68u,0);
ecx=0x14u;
ecx=ecx-M32(ebp-0x10u,0);
ecx=(eax+ecx*2);
L21dcdb2:;
CP(0x21dcdb7)g_esp=esp;eax=f_2203490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x5b8u);
esp=esp+0x4u;
L21dcdc0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=0x2000u;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=esi;
CP(0x21dcdd6)g_esp=esp;eax=f_21f21e0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);
M16(ebp+ecx*2-0x7au,0)=(u16)eax;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u16 a=(u16)ecx,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21dc4c0;}
L21dcdfb:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dced5;}
L21dce05:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dcec0;}
L21dce0e:;
eax=(ebp-0xe6u);
eax=(eax+edi*2);
esi=(ebp-0x148u);
edx=(ebp+edi*2-0x14au);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21dce36;}
L21dce28:;
eax=(ebp-0xe4u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dcec0;}
L21dce36:;
eax=edi;
eax=eax&0xffffffe0u;

L21dce40:;
x1=MV(ebp+ecx*2-0x148u,0);
x0=MV(ebp+ecx*2-0xe4u,0);
x1=S_psubw(x1,x0);
x0=MV(ebp+ecx*2-0xd4u,0);
MV(ebp+ecx*2-0x148u,0)=x1;
x1=MV(ebp+ecx*2-0x138u,0);
x1=S_psubw(x1,x0);
x0=MV(ebp+ecx*2-0xc4u,0);
MV(ebp+ecx*2-0x138u,0)=x1;
x1=MV(ebp+ecx*2-0x128u,0);
x1=S_psubw(x1,x0);
x0=MV(ebp+ecx*2-0xb4u,0);
MV(ebp+ecx*2-0x128u,0)=x1;
x1=MV(ebp+ecx*2-0x118u,0);
x1=S_psubw(x1,x0);
MV(ebp+ecx*2-0x118u,0)=x1;
ecx=ecx+0x20u;
edx=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dce40;}
L21dceb9:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dced5;}
L21dcebd:;

L21dcec0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*2-0xe4u,0));
{u32 t=(ebp+ecx*2-0x148u),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)-b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dcec0;}
L21dced5:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x148u);
esp-=4;M32(esp,0)=edi;
ecx=edx;
CP(0x21dcee6)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
eax=M32(ebx,8);
eax=M16(eax,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21dcefc;}
L21dcef8:;
edi=0;
goto L21dcf3a;
L21dcefc:;
eax=edx;
if(!((i32)fr<0)){goto L21dcf02;}
L21dcf00:;
{u32 a=eax;u32 r=~a;eax=r;}
L21dcf02:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
edi=(u16)eax;
L21dcf3a:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21dcf45;}
L21dcf41:;
esi=0;
goto L21dcf81;
L21dcf45:;
if(!((i32)fr<0)){goto L21dcf49;}
L21dcf47:;
{u32 a=eax;u32 r=~a;eax=r;}
L21dcf49:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
esi=(u16)eax;
L21dcf81:;
ecx=(u32)(i32)(i16)M16(ebp-0x7au,0);
eax=ecx;
eax=eax*ecx;
ecx=(u16)edi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 a=(u16)edi,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)eax;
M32(ebp-0x50u,0)=eax;
eax=(u16)esi;
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=0x10u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
ecx=(u32)(i32)(i16)(u16)eax;
edi=ecx;
M32(ebp-0x34u,0)=ecx;
{u32 a=edi;u32 r=0-a;edi=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L21dcfc2;}
L21dcfb3:;
eax=0x1u;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*M32(ebp-0x60u,0);
goto L21dcfc7;
L21dcfc2:;
eax=M32(ebp-0x60u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21dcfc7:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x50u,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebp-0x7au,0);
M32(ebp-0x4cu,0)=ecx;
eax=(eax*2-0x2u);
ecx=M32(ebx,8);
M32(ebp-0x70u,0)=eax;
eax=M16(ecx,0);
eax=(u32)(i32)(i16)eax;
eax=eax+eax;
M32(ebp-0x50u,0)=eax;
esi=(eax+0x31c4788u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L21dd013;}
L21dcff8:;
ecx=edi;
eax=(u32)(i32)(i16)(u16)edx;
edi=0x1u;
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edi;
ecx=ecx*eax;
eax=M32(ebp-0x50u,0);
edx=(u16)ecx;
goto L21dd01b;
L21dd013:;
ecx=M32(ebp-0x34u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u16)edx;
L21dd01b:;
ecx=M32(ebx,8);
edi=(eax+0x31c4730u);
ecx=M16(ecx,0);
{u16 a=(u16)ecx,b=0x20u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L21dd072;}
L21dd02d:;
eax=(u32)(i32)(i16)(u16)edx;
edx=edi;
M32(ebp-0x50u,0)=eax;
L21dd035:;
eax=(u32)(i32)(i16)M16(esi,0);
eax=eax*M32(ebp-0x50u,0);
{u32 b=M32(ebp-0x4cu,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L21dd053;}
L21dd041:;
eax=(u32)(i32)(i16)M16(edi,0);
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21dd053;}
L21dd049:;
eax=(u16)ecx;
edi=edx;
M32(ebp-0x2cu,0)=eax;
goto L21dd056;
L21dd053:;
eax=M32(ebp-0x2cu,0);
L21dd056:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x2u;
edx=edx+0x2u;
{u16 a=(u16)ecx,b=0x20u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21dd035;}
L21dd063:;
ecx=M32(ebx,8);
M16(ecx,0)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L21dd072:;
ecx=M32(ebx,8);
eax=M32(ebp-0x2cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dd090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21dd090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=edx;
eax=ecx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21dd166;}
L21dd0ad:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
L21dd0b2:;
eax=0;
ebx=0;
edx=0;
M32(ebp-0x14u,0)=eax;
esi=0;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dd100;}
L21dd0c3:;
edi=ecx;
L21dd0c5:;
ecx=M32(ebp,8);
edi=(edi-0x4u);
edx=(u32)(i32)(i16)M16(ecx+esi*2,0);
ecx=(u32)(i32)(i16)M16(edi,4);
edx=edx*ecx;
ecx=M32(ebp,8);
ebx=ebx+edx;
edx=(u32)(i32)(i16)M16(ecx+esi*2,2);
ecx=(u32)(i32)(i16)M16(edi,2);
esi=esi+0x2u;
edx=edx*ecx;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dd0c5;}
L21dd0f4:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
L21dd100:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dd11a;}
L21dd105:;
ecx=M32(ebp-0x18u,0);
eax=edi;
eax=eax-esi;
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx+esi*2,0);
eax=eax*ecx;
L21dd11a:;
ecx=(edx+ebx);
eax=eax+ecx;
{u32 a=eax,b=0x7fff7ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dd12d;}
L21dd126:;
eax=0x7fff7ffu;
goto L21dd13a;
L21dd12d:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xf8000000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21dd13a:;
ecx=M32(ebp-0x8u,0);
eax=eax+0x800u;
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x2u;
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dd0b2;}
L21dd164:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L21dd166:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dd170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21dd170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x218u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x21dd18f)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(u32)(i32)(i16)(u16)eax;
esi=0;
eax=edx;
ecx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
edx=edx|eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
edx=0x14u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)eax);
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
esi=M32(ebp,12);
if(((i16)fa<=(i16)fb)){ecx=eax;}
edx=0;
edi=(u16)ecx;
esi=esi+0x14u;
eax=edi;
M32(ebp-0x10u,0)=eax;

L21dd1f0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=(esi-0x2u);
ecx=(ecx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp+edx*2-0x28u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dd1f0;}
L21dd207:;
ebx=M32(ebx,28);
eax=(ebp-0x118u);
esi=(ebx+ebx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21dd21d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=(ebp-0x118u);
esp=esp+0xcu;
edi=edi+esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dd239;}
L21dd22c:;
eax=0;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L21dd239:;
ebx=M32(ebp-0x8u,0);
edx=(ebp-0x214u);
x0=(V){0,0,0,0};
M32(ebp-0x11cu,0)=0x0u;
ecx=(ebp-0x118u);
MV(ebp-0x12cu,0)=x0;
esi=M32(ebx,28);
eax=(esi+10);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=eax;
CP(0x21dd26e)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(esi+esi);
esp=esp+0xcu;
edi=(ebp-0x200u);
ecx=(esi-0xau);
edi=edi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dd28e;}
L21dd283:;
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L21dd28e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xbu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x118u);
ecx=(ebp-0x214u);
CP(0x21dd2a5)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,28);
esp=esp+0xcu;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dd2d3;}
L21dd2b1:;
edx=(ebp-0x118u);
edx=(edx+esi*2);

L21dd2c0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+2);
{u32 t=(ebp+ecx*2-0x118u),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dd2c0;}
L21dd2d3:;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21dd2e0)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
esp=esp+0x8u;
edx=(u32)(i32)(i16)(u16)eax;
ecx=(u32)(i32)(i16)(u16)edi;
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x5a82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21dd305;}
L21dd2f7:;
edx=edx*edx;
ecx=(ecx*2+2);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L21dd30a;
L21dd305:;
edx=0x7fffffffu;
L21dd30a:;
ecx=0;
eax=0;

L21dd310:;
{u32 a=edx,b=M32(eax*4+0x31c5800u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dd322;}
L21dd319:;
ecx=(eax+1);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dd310;}
L21dd322:;
eax=M32(ebp-0xcu,0);
edx=(ebp-0x118u);
M32(eax,72)=ecx;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dd387;}
L21dd335:;
{u32 a=ecx,b=0x1bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffbu;
eax=eax+0x9u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edi);
edi=(u32)(i32)(i16)(u16)eax;
eax=M16(ecx*2+0x31c5900u,0);
ebx=(u32)(i32)(i16)(u16)eax;
L21dd351:;
eax=(u32)(i32)(i16)M16(edx,0);
ecx=edi;
eax=eax*ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dd36c;}
L21dd365:;
ecx=0x7fffu;
goto L21dd379;
L21dd36c:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=eax;}
L21dd379:;
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dd351;}
L21dd384:;
ebx=M32(ebp-0x8u,0);
L21dd387:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x21dd39b)g_esp=esp;eax=f_2204320(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21dd3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21dd3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edi=0xfffeu;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,2));
{u32 n=3;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)eax);
M16(ecx,0)=(u16)esi;
eax=M16(ebx,4);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)esi);
M16(ecx,0)=(u16)eax;
eax=(ecx+2);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,4));
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=(u16)ecx;
M16(eax,0)=(u16)ecx;
if((fa!=fb)){goto L21dd4c4;}
L21dd409:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,196));
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)esi);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,76));
{u32 n=9;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,72));
{u32 n=3;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)edx);
M16(eax,0)=(u16)esi;
ecx=M16(ebx,12);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)esi);
esi=0xfeu;
M16(eax,0)=(u16)ecx;
eax=eax+0x2u;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)edi);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,42));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x18u);
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,44));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x8u);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,18));
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)esi);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,48));
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,50));
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x2u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(ebx,54);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
goto L21dd59e;
L21dd4c4:;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,6));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)esi);
M16(eax,0)=(u16)edx;
ecx=M16(ebx,8);
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3fu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,8));
{u32 n=15;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,2)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,10));
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,2)=(u16)edx;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,196));
{u32 n=5;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)edx);
M16(eax,2)=(u16)esi;
edx=M16(ebx,76);
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)esi);
esi=0xfcu;
M16(eax,2)=(u16)edx;
ecx=M32(ebx,72);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xfu;
ecx=ecx|edx;
M16(eax,2)=(u16)ecx;
eax=eax+0x4u;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,72));
{u32 n=14;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,12));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x78u);
{u32 n=7;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,42));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x10u);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,44));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x8u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,18));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)esi);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,48));
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x2u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(ebx,50);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
L21dd59e:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
M32(ebp-0x4u,0)=0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
eax=eax+0x2u;
ebx=ebx+0x4eu;
M32(ebp-0xcu,0)=ebx;

L21dd5c0:;
ecx=0;
edi=0xdu;
M16(eax,0)=(u16)ecx;
edx=0;

L21dd5d0:;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,0));
ecx=(edi+2);
{u32 n=2;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi&0x1u);
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
ecx=(edi+1);
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)edx);
M16(eax,0)=(u16)esi;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,2));
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)esi);
M16(eax,0)=(u16)edx;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,4));
{u32 n=2;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi&0x1u);
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
ecx=(edi-0x1u);
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)edx);
edi=edi-0x4u;
M16(eax,0)=(u16)esi;
edx=M16(ebx,6);
ebx=ebx+0x8u;
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(edi+2);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)esi);
edx=(u16)edx;
M16(eax,0)=(u16)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21dd5d0;}
L21dd63e:;
eax=eax+0x2u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dd5c0;}
L21dd64b:;
ecx=0;
M16(eax,0)=(u16)ecx;
ecx=M16(ebx,0);
ecx=ecx&0xfffcu;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)ecx;
edx=ecx;
M16(eax,0)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,2));
if((fa!=fb)){goto L21dd77a;}
L21dd673:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
edi=M32(ebp-0x8u,0);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,4));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,6));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,8));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=9;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,10));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,14));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
esi=(esi&0xffff0000u)|(u16)(M16(ebx,16));
edx=(u16)ecx;
esi=(esi&0xffff0000u)|(u16)((u16)esi&0x4u);
{u32 n=5;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
esi=(esi&0xffff0000u)|(u16)((u16)esi|(u16)edx);
M16(eax,0)=(u16)esi;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,44));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)esi);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,48));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xcu);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,50));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
edx=(u16)ecx;
M16(eax,0)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,54));
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
edx=(u16)ecx;
M16(eax,0)=(u16)ecx;
ecx=M16(edi,56);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3u);
goto L21dd964;
L21dd77a:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
edi=M32(ebp-0x8u,0);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,4));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,6));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,8));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=9;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,10));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,14));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,16));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,18));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,12));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x6u);
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(u16)edx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,42));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x8u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(u16)edx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,44));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x4u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(u16)edx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,18));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x2u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(edi,24);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
esi=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)esi);
esi=0xfffeu;
M16(eax,0)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,24));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)esi);
ebx=0xfeu;
{u32 n=9;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,2)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,30));
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)ebx);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,2)=(u16)edx;
ecx=M16(edi,36);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,2)=(u16)ecx;
eax=eax+0x4u;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,36));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)esi);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,48));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0xcu);
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,50));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x6u);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,54));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x18u);
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,56));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xcu);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,60));
{u32 n=1;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x8u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,62));
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,66));
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x2u);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(edi,68);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
L21dd964:;
ebx=M32(ebp-0xcu,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
esi=0x7u;
eax=eax+0x2u;
L21dd975:;
ecx=0;
M16(eax,0)=(u16)ecx;
ecx=0xeu;

L21dd980:;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,0));
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x3u);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
{u32 t=(eax),b=(u16)edx;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L21dd980;}
L21dd995:;
eax=eax+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dd975;}
L21dd99d:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,190));
esi=(eax+2);
{u32 n=14;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=(u16)ecx;
M16(eax,0)=(u16)ebx;
if((fa!=fb)){goto L21ddaf3;}
L21dd9bc:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=13;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)ebx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,14));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(edi,16);
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3fu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,16));
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,0)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,42));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,44));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,0)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,46));
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,18));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(esi,0)=(u16)edx;
eax=M16(edi,20);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3fu);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
M16(esi,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,20));
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,2)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,22));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,2)=(u16)ecx;
eax=M16(edi,24);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,2)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,26));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(esi,4)=(u16)ecx;
eax=M16(edi,28);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,4)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,48));
{u32 n=14;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,6)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,50));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3u);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,6)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,52));
{u32 n=9;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,6)=(u16)eax;
edx=(edx&0xffff0000u)|(u16)(M16(edi,54));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x7u);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
M16(esi,6)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,56));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(esi,6)=(u16)ecx;
eax=M16(edi,58);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
edi=M32(esp,0);esp+=4;
M16(esi,6)=(u16)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21ddaf3:;
edx=(edx&0xffff0000u)|(u16)(M16(edi,192));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x3u);
{u32 n=12;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ebx);
M16(eax,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,14));
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
ecx=M16(edi,16);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xfu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(eax,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,16));
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,0)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,42));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,44));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,0)=(u16)eax;
edx=(edx&0xffff0000u)|(u16)(M16(edi,46));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x7u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
M16(esi,0)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,18));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(esi,0)=(u16)ecx;
eax=M16(edi,20);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,20));
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,2)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,22));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,2)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,24));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(esi,2)=(u16)edx;
eax=M16(edi,26);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1fu);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
M16(esi,2)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,26));
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,4)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,28));
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,4)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,30));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(esi,4)=(u16)edx;
eax=M16(edi,32);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
M16(esi,4)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,32));
{u32 n=12;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,6)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,34));
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,6)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,36));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(esi,6)=(u16)edx;
eax=M16(edi,38);
{u32 n=5;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
M16(esi,6)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,38));
{u32 n=11;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,8)=(u16)eax;
edx=(edx&0xffff0000u)|(u16)(M16(edi,40));
{u32 n=3;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
M16(esi,8)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,48));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(esi,8)=(u16)ecx;
eax=M16(edi,50);
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,8)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,52));
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,10)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,54));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,10)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,56));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,10)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,58));
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,10)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(edi,60));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0xfu);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)edx);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(esi,10)=(u16)edx;
eax=M16(edi,62);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
M16(esi,10)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,62));
{u32 n=14;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi,12)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,64));
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,12)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,66));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,12)=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,68));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,12)=(u16)ecx;
eax=M16(edi,70);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(esi,12)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21ddd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21ddd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x34u,0)=ecx;
ebx=0;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=0x0u;
eax=(ecx+ecx);
M32(ebp-0x30u,0)=edi;
edx=edx-eax;
M32(ebp-0x8u,0)=0x7fffu;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=0xfffffe0cu;
esi=(edi-0x2u);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x28u,0)=esi;
eax=(edi+eax*2);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21dddb7)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M32(ebp-0x24u,0)=0x1388u;
{u16 a=(u16)eax,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
edx=0x2u;
if(((i16)fa>(i16)fb)){ecx=edx;}
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=ecx;
ecx=edi;
CP(0x21ddddc)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x14u,0)=ebx;
edi=eax;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21ddffe;}
L21ddded:;
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L21dddf0:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(u16)eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=(u16)eax;
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=(ecx+eax*2);
ecx=M32(ebp-0x34u,0);
CP(0x21dde19)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21ddfbb;}
L21dde26:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21ddfbb;}
L21dde2e:;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|esi;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
eax=(u16)eax;
M32(ebp-0x38u,0)=eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21dde8c;}
L21dde73:;
edx=0x1u;
eax=(u32)(i32)(i16)(u16)esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
edx=(u16)ecx;
M32(ebp-0x18u,0)=edx;
goto L21dde96;
L21dde8c:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)esi;
M32(ebp-0x18u,0)=eax;
L21dde96:;
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edi;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
esi=(u16)eax;
ecx=(u32)(i32)(i16)(u16)esi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21ddeee;}
L21dded8:;
edx=0x1u;
eax=(u32)(i32)(i16)(u16)edi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
ebx=(u16)ecx;
goto L21ddef7;
L21ddeee:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
L21ddef7:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
M32(ebp-0x1cu,0)=ebx;
ecx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
eax=(u16)edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+eax;
M32(ebp-0x44u,0)=edx;
esi=esi-eax;
eax=(u16)esi;
M32(ebp-0x38u,0)=eax;
eax=eax-M32(ebp-0x20u,0);
eax=(u16)eax;
{u16 a=(u16)eax,b=0x1fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21ddf33;}
L21ddf2c:;
eax=0x1fu;
goto L21ddf39;
L21ddf33:;
{u16 a=(u16)eax,b=0xffe1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21ddf5f;}
L21ddf39:;
ecx=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
edx=(u32)(i32)(i16)(u16)edx;
edx=edx*eax;
eax=M32(ebp-0x4u,0);
esi=(u32)(i32)(i16)(u16)ebx;
ebx=ecx;
eax=(u32)(i32)(i16)eax;
esi=esi*eax;
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x18u,0)=eax;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21ddf80;}
L21ddf5d:;
goto L21ddf86;
L21ddf5f:;
eax=M32(ebp-0x3cu,0);
ebx=0xffffffe1u;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)eax;
edx=edx*eax;
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
esi=(u32)(i32)(i16)(u16)ecx;
esi=esi*eax;
eax=ebx;
M32(ebp-0x18u,0)=eax;
L21ddf80:;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L21ddf86:;
ecx=M32(ebp-0x18u,0);
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0xcu,0);
if(!((i16)fr<0)){esi=eax;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21ddfbb;}
L21ddf9a:;
eax=M32(ebp-0x44u,0);
ecx=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
L21ddfbb:;
esi=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ebx;
eax=(u32)(i32)(i16)M16(esi,0);
edx=(u32)(i32)(i16)M16(ecx+esi,0);
esi=esi-0x2u;
ecx=M32(ebp-0x24u,0);
eax=eax*eax;
edx=edx*edx;
M32(ebp-0x28u,0)=esi;
edx=edx-eax;
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi-edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dddf0;}
L21ddff1:;
eax=M32(ebp-0x2cu,0);
eax=eax+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21ddffe:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
eax=0x14u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21de010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L21de010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ecx=0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=eax;
ecx=ecx-M32(eax,28);
esi=(eax+748);
ebx=(eax+126);
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=esi;
{u16 a=M16(edi,76),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,196);
M32(ebp-0x10u,0)=ecx;
eax=(eax+eax*4);
edx=(eax*8-0x28u);
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto L21de059;}
L21de054:;
edx=edx+ecx;
M32(ebp-0x18u,0)=edx;
L21de059:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,196)*0x16u;
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
edx=(edi+78);
eax=M32(ebp,12);
eax=eax+0xffffffeau;
eax=eax+ecx;
ecx=M32(edi,72);
esp-=4;M32(esp,0)=eax;
CP(0x21de084)g_esp=esp;eax=f_21dbc60(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u16 a=M16(edi,76),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,28);
M32(ebp,12)=eax;
if((fa==fb)){goto L21de105;}
L21de097:;
edx=0x93u;
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L21de0b2;}
L21de0a2:;
eax=0;
edi=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x8u,0);
L21de0b2:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,28);
edx=edx-ecx;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+edx*2);
esp-=4;M32(esp,0)=eax;
CP(0x21de0ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebx+124);
esp=esp+0xcu;
edx=(edi+12);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x55u;
esp-=4;M32(esp,0)=eax;
eax=(edi+42);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,28);
eax=eax+M32(ebp-0x18u,0);
ecx=(ecx+eax*2);
CP(0x21de0f1)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21de189;}
L21de0fc:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21de105:;
edx=M32(ebp-0x14u,0);
ecx=(ebx+292);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21de12c;}
L21de112:;
esi=eax;
L21de114:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21de114;}
L21de126:;
esi=M32(ebp-0xcu,0);
eax=M32(ebp,12);
L21de12c:;
ecx=0x93u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L21de145;}
L21de135:;
eax=0;
edi=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x8u,0);
L21de145:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+124);
ecx=esi;
esp-=4;M32(esp,0)=0x55u;
esp-=4;M32(esp,0)=eax;
eax=(edi+42);
esp-=4;M32(esp,0)=eax;
edx=(edi+12);
CP(0x21de15c)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21de0fc;}
L21de163:;
ecx=M32(ebp-0x14u,0);
edx=esi;
ecx=ecx+0xfffffffeu;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21de189;}
L21de171:;
edi=M32(ebp-0x10u,0);
L21de174:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21de174;}
L21de186:;
edi=M32(ebp-0x8u,0);
L21de189:;
edx=M32(ebp-0x4u,0);
eax=M32(edi,196);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=0x1u;
{u32 a=M32(edx,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21de2c4;}
L21de1a3:;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
MV(ebx,0)=x0;
ecx=0x28u;
MV(ebx,16)=x0;
esi=(edx-0x50u);
MV(ebx,32)=x0;
MV(ebx,48)=x0;
MV(ebx,64)=x0;
MV(ebx,80)=x0;
MV(ebx,96)=x0;
MV(ebx,112)=x0;
M32(ebx,128)=0x0u;
M16(ebx,132)=0x0u;
eax=M32(edi,196);
edi=(ebx+134);
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
eax=M32(ebp-0x4u,0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x8u,0);
ecx=0x0u;
eax=M32(eax,8);
M32(ebp-0x18u,0)=ecx;
eax=eax-M32(edi,196);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L21de2c1;}
L21de21c:;
esi=(edi+18);

L21de220:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
eax=(esi+30);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,196);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
ecx=(eax+eax*4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edx=esi;
CP(0x21de244)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21de0fc;}
L21de24f:;
esp-=4;M32(esp,0)=0xd6u;
eax=(ebx+80);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x21de25e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,196);
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp,8);
eax=eax+ecx;
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x6u;
M32(ebp-0x18u,0)=ecx;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
x0=MV(eax,0);
MV(ebx,214)=x0;
x0=MV(eax,16);
MV(ebx,230)=x0;
x0=MV(eax,32);
MV(ebx,246)=x0;
x0=MV(eax,48);
MV(ebx,262)=x0;
x0=MV(eax,64);
MV(ebx,278)=x0;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21de220;}
L21de2c1:;
edx=M32(ebp-0x4u,0);
L21de2c4:;
ecx=M32(edi,196);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21de422;}
L21de2d3:;
eax=M32(edx,8);
edx=(ecx+ecx*4);
eax=eax-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+292);
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x93u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21de30a;}
L21de2f5:;
edi=M32(ebp,8);
eax=0x93u;
edi=edi+0xffffffb0u;
M32(ebp-0x18u,0)=eax;
edx=edx+edi;
edi=M32(ebp-0x8u,0);
goto L21de319;
L21de30a:;
esi=M32(ebp,8);
esi=esi+0xffffffb0u;
edx=edx+esi;
esi=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21de338;}
L21de319:;
esi=eax;

L21de320:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21de320;}
L21de332:;
esi=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
L21de338:;
ecx=0x93u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L21de351;}
L21de341:;
eax=0;
edi=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x8u,0);
L21de351:;
edx=M32(edi,196);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L21de3f2;}
L21de36a:;
eax=M32(ebp,12);
eax=(eax+eax*2);
eax=(eax+6);
edi=(edi+eax*2);
L21de376:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
eax=(edi+30);
edx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x21de38b)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21de0fc;}
L21de396:;
esp-=4;M32(esp,0)=0xd6u;
eax=(ebx+80);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x21de3a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,0);
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(ebx,214)=x0;
edi=edi+0x6u;
M32(ebp-0x18u,0)=eax;
x0=MV(esi,16);
MV(ebx,230)=x0;
x0=MV(esi,32);
MV(ebx,246)=x0;
x0=MV(esi,48);
MV(ebx,262)=x0;
x0=MV(esi,64);
esi=esi+0x50u;
MV(ebx,278)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21de376;}
L21de3f2:;
ecx=M32(ebp,8);
eax=(edx+edx*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edx+edx*4);
ecx=ecx+0xfffffffeu;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21de422;}
L21de40a:;
ebx=M32(ebp-0xcu,0);

L21de410:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
ebx=(ebx+2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21de410;}
L21de422:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21de430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21de430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=M32(ebp,8);
eax=0x2u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=0;
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;

L21de450:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21de538;}
L21de458:;
eax=ebx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
L21de460:;
M32(ebp-0x14u,0)=0x9u;
L21de467:;
edx=M16(eax,2);
ebx=(eax+2);
ecx=edx;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=ecx;
ecx=M16(eax,0);
edi=ecx;
edx=(u32)(i32)(i16)(u16)edx;
esi=ecx;
M32(ebp-0xcu,0)=edi;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=edx-ecx;
{u32 a=edx,b=0x13fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21de4de;}
L21de490:;
esi=M32(ebp-0x8u,0);
ecx=(edi-0xa0u);
{u16 a=(u16)esi,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)ecx;
edx=(u16)edi;
if(((i16)fa>=(i16)fb)){edx=ecx;}
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0xcu,0);
ebx=(u16)edx;
ecx=ecx+0xa0u;
edx=(esi+160);
edi=ebx;
esi=(u16)ecx;
ecx=(u16)edx;
edx=M32(ebp-0x8u,0);
{u16 a=(u16)edx,b=M16(ebp-0xcu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){esi=ecx;}
ecx=M32(ebp-0x10u,0);
M16(ecx,0)=(u16)esi;
esi=ebx;
ebx=M32(ebp-0x10u,0);
M16(eax,0)=(u16)edi;
L21de4de:;
{u16 a=(u16)esi,b=0x52u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L21de4f6;}
L21de4e4:;
ecx=0x52u;
M16(eax,0)=(u16)ecx;
ecx=0x1u;
M32(ebp-0x4u,0)=ecx;
goto L21de510;
L21de4f6:;
edi=0x647bu;
{u16 a=(u16)esi,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21de50d;}
L21de500:;
ecx=0x1u;
M16(eax,0)=(u16)edi;
M32(ebp-0x4u,0)=ecx;
goto L21de510;
L21de50d:;
ecx=M32(ebp-0x4u,0);
L21de510:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=ebx;
if((fa!=fb)){goto L21de467;}
L21de51c:;
eax=M32(ebp-0x18u,0);
eax=eax+0x14u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L21de460;}
L21de52f:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp,8);
ebx=M32(ebp-0x24u,0);
L21de538:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L21de450;}
L21de544:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_21de550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L21de550:;
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21de557;}
L21de556:;
esp+=4;return eax;
L21de557:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
esp+=4;return eax;
}
u32 f_21de5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21de5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x238u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=0;
{u16 a=M16(ebp,8),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x54u,0)=edi;
if((fa!=fb)){goto L21ded75;}
L21de5c4:;
{u32 t=(esi+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u16 a=M16(esi,88),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21deb49;}
L21de5d2:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(esi+118);
esp-=4;M32(esp,0)=eax;
CP(0x21de5de)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u32)(i32)(i16)(u16)eax;
edx=0x27u;
eax=ecx;
edi=M32(ebp,20);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
M32(ebp-0xcu,0)=0x3cu;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=ebx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
{u16 b=(u16)eax,a=(u16)edx;u16 r=a-b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;}
eax=(u16)edx;
if(!((i16)(fa-fb)<0)){ecx=eax;}
edi=edi+0xfffffffdu;
edx=(u16)ecx;
ecx=M32(esi,4);
eax=edx;
M32(ebp-0x20u,0)=eax;
eax=ecx;
eax=eax-M32(ebp,20);
eax=eax+0xfffffffdu;
M16(esi,86)=(u16)edx;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=edx;
if((fa>fb)){eax=M32(ebp-0xcu,0);}
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x10u);
eax=(esi+118);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x21de66b)g_esp=esp;eax=f_2204610(ecx,edx);esp+=4;
edi=M32(ebp-0x10u,0);
esp=esp+0x1cu;
eax=edi;
M32(ebp-0x10u,0)=edi;
edx=(u32)((i32)eax>>31);
ecx=eax;
ecx=ecx^edx;
ecx=ecx-edx;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=0x11u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
eax=(u16)eax;
edx=(ebx+1);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)eax;
ecx=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L21de6d9;}
L21de6cb:;
eax=edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*edi;
edx=edx*edi;
goto L21de6e4;
L21de6d9:;
ecx=M32(ebp-0x14u,0);
eax=edi;
edx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L21de6e4:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,20);
edx=(eax+3);
ecx=(eax-0x2u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21de9b7;}
L21de70d:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x3cu,0)=eax;
L21de713:;
edx=M32(esi,4);
eax=edx;
ebx=M32(ebp-0xcu,0);
eax=eax-ecx;
eax=eax-ebx;
ecx=(esi+118);
esi=M32(ebp-0x20u,0);
edx=edx-ebx;
edi=(ecx+eax*2);
eax=(u32)(i32)(i16)(u16)esi;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+edx*2);
edx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x21de739)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x21de74c)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21de762;}
L21de756:;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=0x1u;
goto L21de765;
L21de762:;
eax=M32(ebp-0x30u,0);
L21de765:;
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
ecx=0x11u;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi|eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi|eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edi;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ebx=(u16)eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x30u,0);
edx=eax;
ecx=(u32)(i32)(i16)(u16)ebx;
edi=ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=edi;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)eax;
eax=(u16)edx;
if(((i32)fr<0)){ecx=eax;}
edx=M32(ebp-0x3cu,0);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=edx;
eax=eax*eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x2cu,0)=eax;
edi=(u16)eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x11u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)eax;
esi=ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi;u32 r=0-a;esi=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L21de83c;}
L21de82e:;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*edx;
goto L21de840;
L21de83c:;
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21de840:;
edx=M32(ebp-0x28u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx*eax;
esi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x11u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
M32(ebp-0x34u,0)=eax;
eax=(u32)(i32)(i16)eax;
edi=eax;
ecx=eax;
eax=M16(ebp-0x28u,0);
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edi;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x8u,0);
ecx=(u16)eax;
eax=(u16)edx;
if(((i32)fr<0)){ecx=eax;}
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M32(ebp-0x24u,0);
edx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x34u,0);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(eax+edx*2);
eax=(u32)(i32)(i16)(u16)esi;
eax=(eax+edi*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if(((i32)fa<=(i32)fb)){goto L21de90b;}
L21de8db:;
edx=edx-edi;
edi=esi;
edx=edx+edx;
eax=(u32)(i32)(i16)(u16)edi;
edx=edx-eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx+eax;
{u32 a=edx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21de8f9;}
L21de8f0:;
edx=0x1fu;
eax=0;
goto L21de93e;
L21de8f9:;
eax=M32(ebp-0x24u,0);
eax=eax-ebx;
eax=eax+eax;
eax=eax-edi;
eax=eax+ecx;
edx=(u16)eax;
eax=0;
goto L21de93e;
L21de90b:;
edi=edi-edx;
eax=(u32)(i32)(i16)(u16)ecx;
edx=M32(ebp-0x38u,0);
edi=edi+edi;
edi=edi-eax;
M32(ebp-0x8u,0)=0x0u;
eax=(u32)(i32)(i16)(u16)edx;
edi=edi+eax;
{u32 a=edi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21de92f;}
L21de928:;
eax=0x1fu;
goto L21de93b;
L21de92f:;
ebx=ebx-M32(ebp-0x24u,0);
ebx=ebx+ebx;
ebx=ebx-ecx;
ebx=ebx+edx;
eax=(u16)ebx;
L21de93b:;
edx=M32(ebp-0x8u,0);
L21de93e:;
ebx=M32(ebp-0x50u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esi=M32(ebp,24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
edx=M32(ebp-0x48u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21de961;}
L21de953:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x3cu,0)=edi;
goto L21de964;
L21de961:;
edi=M32(ebp-0x3cu,0);
L21de964:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x18u,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
M32(ebp-0x14u,0)=ecx;
ecx=(u16)eax;
eax=M32(ebp-0x24u,0);
eax=(u16)eax;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(u16)ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=(u16)eax;
eax=M32(ebp-0x40u,0);
eax=(u16)eax;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(u16)ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21de713;}
L21de9ac:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
goto L21de9ba;
L21de9b7:;
edi=M32(ebp-0x8u,0);
L21de9ba:;
eax=M32(esi,4);
edx=M32(ebp-0xcu,0);
eax=eax-edx;
eax=eax+0x3bu;
ecx=(esi+eax*2);
eax=M32(ebp-0x20u,0);
eax=(u32)(i32)(i16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
CP(0x21de9d5)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
M32(ebp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21deb45;}
L21de9e5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21deb45;}
L21de9ed:;
ecx=edx;
CP(0x21de9f4)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x10u);
ebx=0x1u;
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21dea1f;}
L21dea0b:;
eax=M32(ebp,24);
edx=ebx;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=(u16)ecx;
goto L21dea26;
L21dea1f:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u16)edx;
L21dea26:;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21dea36;}
L21dea2d:;
edx=0xfffffff0u;
ecx=edx;
goto L21dea9a;
L21dea36:;
eax=edi;
if(!((i32)fr<0)){goto L21dea3c;}
L21dea3a:;
{u32 a=eax;u32 r=~a;eax=r;}
L21dea3c:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
eax=(u16)eax;
M32(ebp,24)=eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21dea97;}
L21dea81:;
edx=ebx;
eax=(u32)(i32)(i16)(u16)edi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,24);
ecx=ecx*eax;
eax=(u16)ecx;
goto L21deaa1;
L21dea97:;
edx=M32(ebp,24);
L21dea9a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u16)edi;
L21deaa1:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edx;
eax=(u16)eax;
edx=(u32)(i32)(i16)(u16)eax;
eax=eax&0xfffffffeu;
edi=edx;
M32(ebp-0x1cu,0)=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=edi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21deaea;}
L21dead1:;
edx=ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)(u16)ebx;
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x1cu,0);
ecx=ecx*eax;
eax=(u16)ecx;
goto L21deaf6;
L21deaea:;
ebx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
L21deaf6:;
ecx=edx;
M32(ebp,24)=eax;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L21deb15;}
L21deaff:;
edx=0x1u;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=(u16)ecx;
goto L21deb1e;
L21deb15:;
edi=edi-edx;
ecx=edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
L21deb1e:;
edx=M32(ebp-0x2cu,0);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21deb3b;}
L21deb26:;
ecx=M32(ebp,24);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=eax*ecx;
ecx=(u32)(i32)(i16)(u16)edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21deb34);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=(u16)eax;
goto L21deb53;
L21deb3b:;
eax=0x7fffffffu;
ebx=(u16)eax;
goto L21deb53;
L21deb45:;
ebx=0;
goto L21deb53;
L21deb49:;
eax=M32(esi,92);
ebx=M16(esi,84);
M32(ebp-0x18u,0)=eax;
L21deb53:;
eax=M32(esi,76);
ecx=0x7fffu;
edi=M32(esi,4);
edx=0x7333u;
eax=eax*edi;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=0x140u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1ebcu;
if((fa>fb)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21deb87;}
L21deb7e:;
M32(ebp,24)=0x7fffu;
goto L21debf0;
L21deb87:;
eax=0x347u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21debe9;}
L21deb91:;
eax=0x16d9u;
ecx=0x5u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L21debaf;}
L21deba0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21debaf;}
L21deba4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u16 a=(u16)ebx,b=M16(ecx*2+0x31c53ccu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L21deba0;}
L21debaf:;
eax=(u32)(i32)(i16)M16(ecx*2+0x31c53ccu,0);
edx=(u32)(i32)(i16)(u16)ebx;
edx=edx-eax;
eax=(u32)(i32)(i16)M16(ecx*2+0x31c4b0cu,0);
edx=edx*eax;
eax=(u32)(i32)(i16)M16(ecx*2+0x31c4b00u,0);
ecx=0x7fffu;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(u16)edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=(u16)ecx;
M32(ebp,24)=eax;
goto L21debf0;
L21debe9:;
M32(ebp,24)=0x0u;
L21debf0:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+ecx);
if((ca>=cb)){eax=ecx;}
ecx=edi*0x384u;
edx=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=ecx;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21ded25;}
L21dec17:;
ecx=M32(ebp,24);
eax=eax+eax;
ebx=(u32)(i32)(i16)(u16)ecx;
ecx=0x7fffu;
ecx=ecx-ebx;
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
edi=ecx;
edi=edi-eax;
ebx=ecx;
eax=(ebp-0x234u);
M32(ebp,24)=edi;
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
eax=0x7c4du;
goto L21dec53;
L21dec50:;
edi=M32(ebp,24);
L21dec53:;
ecx=(u32)(i32)(i16)M16(esi,598);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=(ecx+13849);
ecx=ecx+0x19u;
ecx=ecx&0x3fu;
M16(esi,598)=(u16)eax;
ecx=ecx+0x35u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21dec81;}
L21dec78:;
eax=M32(esi,4);
eax=eax-ecx;
eax=eax+edx;
goto L21dec85;
L21dec81:;
eax=edx;
eax=eax-ecx;
L21dec85:;
ecx=M16(esi+eax*2,118);
eax=M32(ebp-0x1cu,0);
M16(eax+ebx,0)=(u16)ecx;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21deca4;}
L21dec96:;
edi=M32(esi,4);
edi=edi-M32(ebp-0xcu,0);
edi=edi+0x3bu;
edi=edi+edx;
edi=(esi+edi*2);
L21deca4:;
eax=M16(edi,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21decce;}
L21decb2:;
eax=(u16)eax;
{u32 a=edx,b=0xa0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21decc5;}
L21decbd:;
eax=eax*0x799au;
goto L21deccb;
L21decc5:;
eax=eax*0x7333u;
L21deccb:;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21decce:;
edi=(u16)eax;
eax=M32(ebp-0x4cu,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x48u,0);
eax=eax+0x4000u;
ecx=ecx+eax;
eax=(u16)edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=M32(ebp-0x20u,0);
M16(ebx,0)=(u16)eax;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21ded0a;}
L21ded01:;
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
ecx=ecx+eax;
M32(ebp-0x20u,0)=ecx;
L21ded0a:;
{u32 t=(ebp+24),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(esi,4);
ebx=ebx+0x2u;
eax=0x7c4du;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dec50;}
L21ded22:;
ebx=M32(ebp-0x10u,0);
L21ded25:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21ded51;}
L21ded2a:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21ded51;}
L21ded30:;
ecx=M32(ebp-0x44u,0);
edi=(ebp-0x234u);
edi=edi-ecx;

L21ded40:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edi,0));
ecx=(ecx+2);
M16(ecx-0x2u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21ded40;}
L21ded51:;
edi=M32(ebp-0x54u,0);
x0=MV(esi,96);
eax=M32(esi,112);
M16(esi,84)=(u16)ebx;
MV(edi,0)=x0;
M32(edi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,116));
M16(edi,20)=(u16)eax;
eax=M32(ebp-0x18u,0);
M32(esi,92)=eax;
goto L21deda1;
L21ded75:;
eax=M32(esi,4);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x21ded84)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
x0=MV(ecx,0);
eax=M32(ecx,16);
MV(edi,0)=x0;
M32(edi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,20));
M16(edi,20)=(u16)eax;
M32(esi,76)=ebx;
L21deda1:;
x0=MV(edi,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M16(esi,88)=(u16)eax;
eax=M32(edi,16);
MV(esi,96)=x0;
M32(esi,112)=eax;
eax=M16(edi,20);
M16(esi,116)=(u16)eax;
eax=M32(esi,4);
esi=esi+0x76u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x21dedd0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dede0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 df=0;
L21dede0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2c0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
M32(ebp-0x64u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
ecx=M32(esi,4);
eax=(esi+2036);
M32(ebp-0x44u,0)=eax;
edx=(esi+748);
eax=0x500u;
M32(ebp-0x3cu,0)=0x14u;
M32(ebp-0x24u,0)=edx;
edi=(ecx+120);
ecx=ecx+ecx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21dee2a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
esi=0x280u;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x24u,0);
eax=esi;
eax=eax-ecx;
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
CP(0x21dee4a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
edx=0x1b8u;
M32(ebp-0x2cu,0)=0x28u;
eax=M16(eax,0);
ecx=eax;
{u16 a=(u16)eax,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
ecx=0x140u;
if((fa!=fb)){ecx=edx;}
edx=0;
{u16 a=(u16)eax,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x68u,0)=ecx;
ecx=0x50u;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx+0x2u;
{u16 a=(u16)eax,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x60u,0)=edx;
eax=0x20u;
if((fa!=fb)){ecx=M32(ebp-0x2cu,0);}
M32(ebp-0x14u,0)=ecx;
ecx=(edx*4);
edx=M32(ebp-0x44u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21deeb1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-edi;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x31c4a60u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
eax=(edi+3);
esp-=4;M32(esp,0)=eax;
eax=(ebx+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x21deeda)g_esp=esp;eax=f_203d8c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
edx=0;
M32(ebp-0x2cu,0)=edx;
L21deee2:;
eax=(edx+edx*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(ebp-0x244u);
esi=esi+eax;
esp-=4;M32(esp,0)=0x59u;
M32(ebp-0x38u,0)=esi;
ebx=(esi-0x14u);
eax=(ebx-0x64u);
M32(ebp-0x40u,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x21def04)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u32)(i32)(i16)(u16)eax;
edx=(esi-0x14u);
ecx=ecx*ecx;
edi=(ebp-0x154u);
esp=esp+0x8u;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=0x32u;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x20u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=0x0u;
{u32 b=0x19u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){eax=ecx;}
ecx=ebx;
ebx=esi;
M32(ebp-0x20u,0)=eax;
ebx=ebx-edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x28u,0)=ebx;
x4=v_d(eax);
eax=0xffffffecu;
M32(ebp-0x1cu,0)=eax;


L21def90:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21df020;}
L21def9d:;
eax=eax+0x8u;
ecx=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=eax+esi;

L21defb0:;
x0=v_q(M64(esi+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
ecx=ecx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(ebx+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21defb0;}
L21deffe:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
goto L21df090;
L21df020:;
edi=0;
eax=(esi+2);
ebx=0;
esi=0;

L21df030:;
edx=(u32)(i32)(i16)M16(ecx+esi*2,0);
eax=(eax+4);
ecx=(u32)(i32)(i16)M16(eax-0x6u,0);
esi=esi+0x2u;
edx=edx*ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x1cu,0);
edi=edi+edx;
edx=(u32)(i32)(i16)M16(ecx+eax-0x4u,0);
ecx=(u32)(i32)(i16)M16(eax-0x4u,0);
edx=edx*ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x8u,0);
ebx=ebx+edx;
{u32 a=esi,b=0x27u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df030;}
L21df066:;
edx=0;
{u32 a=esi,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21df082;}
L21df06d:;
eax=M32(ebp-0x38u,0);
edx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=ecx;
ecx=M32(ebp-0x20u,0);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L21df082:;
esi=M32(ebp-0x38u,0);
eax=(ebx+edi);
ebx=M32(ebp-0x28u,0);
edx=edx+eax;
edi=M32(ebp-0xcu,0);
L21df090:;
ecx=M32(ebp-0x8u,0);
ebx=ebx+0x2u;
eax=M32(ebp-0x1cu,0);
ecx=ecx-0x2u;
eax=eax-0x2u;
M32(edi,0)=edx;
edi=edi+0x4u;
M32(ebp-0x8u,0)=ecx;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=edi;
if((fa!=fb)){goto L21def90;}
L21df0ba:;
M32(ebp-0x28u,0)=0x0u;
L21df0c1:;
edi=0x80000000u;
M32(ebp-0x10u,0)=0x0u;
esi=0;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=esi;
L21df0d5:;
ecx=M32(ebp+esi*4-0x154u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i32)fa<=(i32)fb)){edx=edi;}
edi=M32(ebp+esi*4-0x150u,0);
esi=M32(ebp+esi*4-0x14cu,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
M32(ebp-0x38u,0)=edx;
if(((i32)fa<=(i32)fb)){eax=edx;}
ebx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){ebx=eax;}
eax=M32(ebp-0x8u,0);
edx=M32(ebp+eax*4-0x148u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<=(i32)fb)){eax=ebx;}
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=M32(ebp+eax*4-0x144u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x10u,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
ecx=(esi+3);
if(((i32)fa<=(i32)fb)){ecx=eax;}
ebx=(esi+4);
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<=(i32)fb)){ebx=ecx;}
esi=esi+0x5u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=esi;
if(((i32)fa<=(i32)fb)){edi=edx;}
M32(ebp-0xcu,0)=edi;
{u32 a=esi,b=0x32u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df0d5;}
L21df17b:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp+ebx*4-0x154u,0);
M32(ebp+esi-0x7cu,0)=ebx;
M32(ebp+esi-0x88u,0)=eax;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21df199;}
L21df195:;
edx=0;
goto L21df1a6;
L21df199:;
edx=(ebx-0x2u);
{u32 a=ebx,b=0x2fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21df1a6;}
L21df1a1:;
ebx=0x2fu;
L21df1a6:;
ecx=(ebx+2);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21df1c6;}
L21df1ad:;
ecx=ecx-edx;
edi=(ebp-0x154u);
edi=(edi+edx*4);
ecx=(ecx*4+4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21df1c6:;
esi=esi+0x4u;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df0c1;}
L21df1d5:;
edi=0x80000000u;
M32(ebp-0x10u,0)=0x0u;
esi=0;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=esi;

L21df1f0:;
ecx=M32(ebp+esi*4-0x154u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i32)fa<=(i32)fb)){edx=edi;}
edi=M32(ebp+esi*4-0x150u,0);
esi=M32(ebp+esi*4-0x14cu,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
M32(ebp-0x30u,0)=edx;
if(((i32)fa<=(i32)fb)){eax=edx;}
ebx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa<=(i32)fb)){ebx=eax;}
eax=M32(ebp-0x8u,0);
edx=M32(ebp+eax*4-0x148u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<=(i32)fb)){eax=ebx;}
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=M32(ebp+eax*4-0x144u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x10u,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x38u,0);
ecx=(esi+3);
if(((i32)fa<=(i32)fb)){ecx=eax;}
ebx=(esi+4);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<=(i32)fb)){ebx=ecx;}
esi=esi+0x5u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=esi;
if(((i32)fa<=(i32)fb)){edi=edx;}
M32(ebp-0xcu,0)=edi;
{u32 a=esi,b=0x32u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df1f0;}
L21df296:;
eax=M32(ebp+ebx*4-0x154u,0);
edi=0;
M32(ebp-0x74u,0)=ebx;
esi=0;
M32(ebp-0x80u,0)=eax;

L21df2b0:;
ecx=M32(ebp+edi-0x88u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp-0x40u,0);
eax=eax*0x8c0b2891u;
esp-=4;M32(esp,0)=0x28u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp+edi-0x7cu,0);
eax=eax+eax;
ecx=ecx-eax;
edx=ecx;
CP(0x21df30d)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
edx=ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ebx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
edx=(u16)eax;
eax=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21df363;}
L21df356:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*M32(ebp-0x10u,0);
goto L21df36a;
L21df363:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21df36a:;
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
ecx=(u32)(i32)(i16)(u16)edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+esi-0x5cu,0)=(u16)eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21df38a;}
L21df37e:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*ebx;
goto L21df390;
L21df38a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21df390:;
M16(ebp+esi-0x54u,0)=(u16)eax;
edi=edi+0x4u;
eax=M32(ebp-0xcu,0);
eax=eax+eax;
edx=edx-eax;
M16(ebp+esi-0x70u,0)=(u16)edx;
esi=esi+0x2u;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df2b0;}
L21df3b0:;
esi=0;
edi=0x1u;

L21df3c0:;
eax=M16(ebp+esi*2-0x70u,0);
ecx=M16(ebp+edi*2-0x70u,0);
edx=(u32)(i32)(i16)(u16)eax;
ebx=(u32)(i32)(i16)(u16)ecx;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21df40f;}
L21df3d5:;
edx=edx-ebx;
{u32 a=edx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21df3e3;}
L21df3dc:;
ecx=0x1fu;
goto L21df3e8;
L21df3e3:;
eax=eax-ecx;
ecx=(u16)eax;
L21df3e8:;
edx=(u32)(i32)(i16)M16(ebp+esi*2-0x54u,0);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x5cu,0);
edx=edx*eax;
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x54u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u32)(i32)(i16)M16(ebp+esi*2-0x5cu,0);
ecx=ecx*eax;
eax=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
esi=eax;
goto L21df443;
L21df40f:;
ebx=ebx-edx;
{u32 a=ebx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21df41d;}
L21df416:;
ecx=0x1fu;
goto L21df422;
L21df41d:;
ecx=ecx-eax;
ecx=(u16)ecx;
L21df422:;
edx=(u32)(i32)(i16)M16(ebp+esi*2-0x5cu,0);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x54u,0);
edx=edx*eax;
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x5cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u32)(i32)(i16)M16(ebp+esi*2-0x54u,0);
ecx=ecx*eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
L21df443:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df3c0;}
L21df44d:;
ebx=M32(ebp+esi*4-0x7cu,0);
edx=M32(ebp-0x2cu,0);
eax=edx;
esi=M32(ebp-0x60u,0);
eax=eax-esi;
edi=M32(ebp-0x44u,0);
ecx=(ebx*8+80);
M32(edi+eax*4,32)=ecx;
eax=M32(ebp,8);
eax=M32(eax,80);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21df484;}
L21df474:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L21df476:;
if(!zf){goto L21df489;}
L21df478:;
edi=(ebx*2+20);
M32(ebp-0x3cu,0)=edi;
goto L21df48c;
L21df484:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L21df476;
L21df489:;
edi=M32(ebp-0x3cu,0);
L21df48c:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=(ebx*2+20);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21deee2;}
L21df4a2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21df4b0;}
L21df4a7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21dfad4;}
L21df4b0:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
ecx=ecx-0x2u;
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
esi=(ecx+edi*2);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x21df4c9)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1388u;
M32(ebp-0xcu,0)=0x3u;
ecx=0;
edi=(ebp-0x154u);
esp=esp+0x8u;
M32(ebp-0x10u,0)=edi;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x2u;
edx=M32(ebp-0x18u,0);
eax=edx;
if(((i16)fa>(i16)fb)){ecx=ebx;}
ebx=esi;
ebx=ebx-edx;
M32(ebp-0x40u,0)=ecx;
eax=eax-esi;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x8u,0)=eax;
x4=v_d(ecx);
goto L21df513;
L21df510:;
edx=M32(ebp-0x18u,0);
L21df513:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21df5a5;}
L21df520:;
eax=(edx+8);
ecx=0;
edx=M32(ebp-0x14u,0);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};

L21df530:;
x0=v_q(M64(esi+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
ecx=ecx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
x0=v_q(M64(ebx+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df530;}
L21df57d:;
ecx=M32(ebp-0x40u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
goto L21df621;
L21df5a5:;
ebx=0;
edi=0x27u;
{u16 a=M16(ebp-0x34u,0),b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4fu;
M32(ebp-0x1cu,0)=ebx;
if((fa!=fb)){eax=edi;}
esi=esi+0x2u;
M32(ebp-0x30u,0)=eax;
edi=0;
L21df5c4:;
edx=(u32)(i32)(i16)M16(edx+edi*2,0);
esi=(esi+4);
eax=(u32)(i32)(i16)M16(esi-0x6u,0);
edi=edi+0x2u;
edx=edx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=ebx+edx;
edx=(u32)(i32)(i16)M16(eax+esi-0x4u,0);
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=edx*eax;
eax=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df5c4;}
L21df5fa:;
esi=M32(ebp-0x20u,0);
edx=0;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21df617;}
L21df604:;
eax=M32(ebp-0x18u,0);
edx=(u32)(i32)(i16)M16(esi+edi*2,0);
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
edx=edx*eax;
eax=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L21df617:;
edi=M32(ebp-0x10u,0);
eax=eax+ebx;
ebx=M32(ebp-0x2cu,0);
edx=edx+eax;
L21df621:;
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+0x2u;
ebx=ebx+0x2u;
M32(edi,0)=edx;
edi=edi+0x4u;
M32(ebp-0x20u,0)=esi;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x10u,0)=edi;
if((fa!=fb)){goto L21df510;}
L21df643:;
eax=M32(ebp-0x150u,0);
edx=0x80000000u;
{u32 a=M32(ebp-0x154u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x3cu,0);
if(((i32)fa>(i32)fb)){edx=M32(ebp-0x154u,0);}
ecx=0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(ebp-0x14cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(ebp,8);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx+ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(eax,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21df95e;}
L21df689:;
edi=M32(ebp-0x14u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21df6bf;}
L21df690:;
{u16 a=M16(ebp-0x34u,0),b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x50u;
eax=0xa0u;
if((fa!=fb)){eax=ecx;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-edi;
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x21df6ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x24u,0);
goto L21df700;
L21df6bf:;
esi=edi;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
eax=(ebp-0x2bcu);
esi=esi+esi;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x21df6da)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-M32(esi,4);
esi=M32(ebp-0x24u,0);
eax=eax+0x280u;
eax=(esi+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x21df700)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21df700:;
eax=M32(ebp,8);
esp=esp+0xcu;
edx=0x258u;
eax=M32(eax,4);
edx=edx-eax;
esp-=4;M32(esp,0)=edi;
edi=0x230u;
edx=edx+edx;
ecx=edi;
ecx=ecx-eax;
ecx=ecx+ecx;
{u16 a=M16(ebp-0x34u,0),b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
CP(0x21df72e)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=(u32)(i32)(i16)(u16)eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x21df740)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21df78f;}
L21df74d:;
if(!((i32)fr<0)){goto L21df751;}
L21df74f:;
{u32 a=eax;u32 r=~a;eax=r;}
L21df751:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x1u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
L21df78f:;
eax=eax+0x16u;
edx=0;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
ecx=(u16)eax;
eax=M32(ebp,8);
if(((i16)fr<=0)){ecx=edx;}
esi=(u32)(i32)(i16)(u16)ecx;
ecx=0x258u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
ecx=ecx-eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=edi-eax;
ecx=ecx+ecx;
edi=edi+edi;
{u16 a=M16(ebp-0x34u,0),b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=M32(ebp-0x24u,0);
ecx=ecx+edi;
edx=ecx;
CP(0x21df7cb)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x2bcu);
edi=eax;
ecx=edx;
CP(0x21df7de)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21df8e5;}
L21df7eb:;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21df8e5;}
L21df7f8:;
ecx=edx;
CP(0x21df7ff)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
ebx=(u16)eax;
esi=(u32)(i32)(i16)(u16)ebx;
ecx=(esi-0x10u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L21df818;}
L21df80c:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx*eax;
goto L21df821;
L21df818:;
ecx=0x10u;
ecx=ecx-esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L21df821:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21df834;}
L21df826:;
ecx=esi;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi*eax;
goto L21df83a;
L21df834:;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L21df83a:;
eax=(u16)edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21df84c;}
L21df842:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21df848);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L21df851;
L21df84c:;
eax=0x7fffffffu;
L21df851:;
ecx=(u32)(i32)(i16)(u16)eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
CP(0x21df85c)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x34u,0);
edx=(ebp-0x2bcu);
esi=(u16)eax;
ecx=0x18u;
{u16 a=(u16)ebx,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x40u;
esp-=4;M32(esp,0)=0xeu;
if((fa!=fb)){eax=ecx;}
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x21df884)g_esp=esp;eax=f_203d020(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
edx=(ebp-0x2bcu);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=0x800u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
edi=0;
eax=(u16)eax;
esp=esp+0xcu;
M32(ebp-0x40u,0)=eax;
{u16 a=(u16)ebx,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x80u;
ecx=0x30u;
if((fa!=fb)){eax=ecx;}
ebx=(edi+16);
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;
L21df8c3:;
ecx=(u32)(i32)(i16)(u16)edi;
edx=(edx+2);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+esi;
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(edx-0x2u,0);
ecx=ecx*eax;
eax=M32(ebp-0x30u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx-0x2u,0)=(u16)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21df8c3;}
L21df8e5:;
{u16 a=M16(ebp-0x4cu,0),b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xcau;
esi=M32(ebp,8);
eax=0x190u;
if((fa==fb)){eax=ecx;}
ecx=0;
edx=(u16)eax;
eax=0x27fu;
M32(ebp-0x4cu,0)=edx;
eax=eax-M32(esi,4);
ebx=0;
esi=M32(ebp-0x24u,0);
edi=(esi+eax*2);
L21df912:;
eax=(u32)(i32)(i16)M16(edi,0);
edi=(edi-0x2u);
ecx=ecx+edx;
esi=(u32)(i32)(i16)(u16)ecx;
eax=eax*esi;
M32(ebp,8)=ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax-ebx;
M16(edi,2)=(u16)edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=(u32)(i32)(i16)M16(ebp+eax*2-0x2beu,0);
eax=0x4000u;
eax=eax-esi;
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x4cu,0);
M16(edi,2)=(u16)ecx;
ecx=M32(ebp,8);
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21df912;}
L21df959:;
goto L21dfad4;
L21df95e:;
ecx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21df990;}
L21df965:;
eax=ecx;
esi=(ebp-0x2bcu);
eax=eax-ebx;
edi=(ebx+ebx);
esi=(esi+eax*2);
L21df975:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x21df97f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
ecx=ecx-ebx;
esi=esi-edi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21df975;}
L21df990:;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-ecx;
ecx=M32(ebp-0x18u,0);
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x21df9ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
edx=M32(ebp-0x34u,0);
ecx=0x258u;
ebx=0x230u;
eax=M32(eax,4);
ebx=ebx-eax;
ecx=ecx-eax;
ebx=ebx+ebx;
ecx=ecx+ecx;
eax=0xa0u;
{u16 a=(u16)edx,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=ecx;}
ecx=0x50u;
ebx=ebx+M32(ebp-0x24u,0);
{u16 a=(u16)edx,b=0x1eu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x21df9f2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edx=(ebp-0x2a8u);
x0=(V){0,0,0,0};
edi=(ecx+736);
esi=(ecx+732);
esp=esp+0xcu;
MV(ecx,32)=x0;
M32(ecx,48)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M64(edi,0)=v_lo64(x0);
M32(esi,0)=0x0u;
eax=M32(ecx,48);
x0=MV(ecx,32);
M32(ebp-0x2acu,0)=eax;
eax=M32(ecx,8)*0x16u;
ecx=ecx+0x242u;
esp-=4;M32(esp,0)=0xbu;
MV(ebp-0x2bcu,0)=x0;
eax=eax+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x21dfa4f)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
x0=MV(ebp+ecx*2-0x2bcu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
MV(ebp-0x2bcu,0)=x0;
eax=M32(ebp+ecx*2-0x2acu,0);
ecx=(ebp-0x2a8u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2acu,0)=eax;
CP(0x21dfa7f)g_esp=esp;eax=f_21dfb20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edx=(ebp-0x2a8u);
esp=esp+0xcu;
eax=M32(ecx,8)*0x16u;
ecx=ecx+0x242u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xbu;
eax=eax+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x21dfaa4)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=M32(ebp,8);
x0=MV(ebp+ebx*2-0x2bcu,0);
MV(ecx,32)=x0;
eax=M32(ebp+ebx*2-0x2acu,0);
esp-=4;M32(esp,0)=ebx;
M32(ecx,48)=eax;
ecx=(ebp-0x2a8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x21dfad1)g_esp=esp;eax=f_21dfb20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L21dfad4:;
ebx=M32(ebp-0x64u,0);
esi=0;
edi=0;

L21dfae0:;
eax=M32(ebp-0x68u,0);
esp=esp-0x8u;
edx=M32(ebp-0x24u,0);
eax=eax+edi;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x21dfaf7)g_esp=esp;eax=f_2204680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x14u;
edi=edi+0x50u;
ebx=ebx+0xa0u;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dfae0;}
L21dfb09:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

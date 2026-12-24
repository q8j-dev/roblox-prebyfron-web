#include "web.h"
u32 f_1c66c90(u32,u32);
u32 f_1c66cd0(u32,u32);
u32 f_1c66dc0(u32,u32);
u32 f_1c66f10(u32,u32);
u32 f_1c67050(u32,u32);
u32 f_1c67110(u32,u32);
u32 f_1c67840(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1c67050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c67050:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67109;}
L1c67061:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L1c6708b;}
L1c67068:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1c67068;}
L1c6706d:;
{u32 a=esi,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6708b;}
L1c67072:;
eax=M32(edi,120);
eax=M32(eax,0);
M32(eax,20)=0x29u;
eax=M32(edi,120);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=eax;CP(0x1c67088)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c6708b:;
edx=M32(edi,124);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax*4);
if((fa==fb)){goto L1c670ac;}
L1c670a0:;
eax=M32(edi+edx*4,156);
{u32 t=(eax+ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c670c9;
L1c670ac:;
edx=M32(edi+edx*4,140);
eax=(u32)(i32)(i8)M8(edx+eax,1024);
edx=M32(ecx+edx,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c670c6)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c670c9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c670de;}
L1c670cd:;
edx=M32(edi,128);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1c670db)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c670de:;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
edx=M32(edi,136);
ecx=edi;
M32(edi,128)=0x0u;
CP(0x1c670fb)g_esp=esp;eax=f_1c66f10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(edi,132)=0x0u;
esi=M32(esp,0);esp+=4;
L1c67109:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c67110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c67110:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
CP(0x1c6711b)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6716e;}
L1c67121:;
esp-=4;M32(esp,0)=0x7u;
edx=0x7fu;
ecx=esi;
CP(0x1c6712f)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,112);
esp=esp+0x4u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M8(eax,0)=0xffu;
{u32 t=(esi+112);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+116);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1c67156;}
L1c6714f:;
ecx=esi;
CP(0x1c67156)g_esp=esp;eax=f_1c66c90(ecx,edx);esp+=4;edx=RG(edx);
L1c67156:;
eax=M32(esi,112);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x30u);
M8(eax,0)=(u8)ebx;
{u32 t=(esi+112);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+116);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1c6716e;}
L1c67167:;
ecx=esi;
CP(0x1c6716e)g_esp=esp;eax=f_1c66c90(ecx,edx);esp+=4;edx=RG(edx);
L1c6716e:;
eax=M32(esi,120);
{u32 a=M32(eax,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c671a8;}
L1c6717a:;
ecx=0;
{u32 a=M32(eax,272),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c671bc;}
L1c67184:;
edx=(esi+20);

L1c67190:;
M32(edx,0)=0x0u;
edx=(edx+4);
eax=M32(esi,120);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(eax,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67190;}
L1c671a5:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c671a8:;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
L1c671bc:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c671c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c671c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,24);
edi=M32(ebx,392);
esi=M32(ebx,356);
eax=M32(eax,0);
M32(edi,112)=eax;
eax=M32(ebx,24);
eax=M32(eax,4);
M32(edi,116)=eax;
{u32 a=M32(ebx,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67202;}
L1c671f2:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67202;}
L1c671f8:;
edx=M32(edi,40);
ecx=edi;
CP(0x1c67202)g_esp=esp;eax=f_1c67110(ecx,edx);esp+=4;edx=RG(edx);
L1c67202:;
eax=0;
M32(ebp,8)=eax;
{u32 a=M32(ebx,300),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c672e0;}
L1c67213:;
ecx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x8u,0)=ecx;
ecx=(ebx+304);
M32(ebp-0x4u,0)=ecx;
L1c67222:;
edx=M32(ecx,0);
ecx=M32(ebx+edx*4,276);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,12);
eax=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x8u,0));
esi=(u32)(i32)(i16)M16(eax,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(edi+edx*4,20);
eax=esi;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(edi+edx*4,20)=esi;
edx=(eax-0x1u);
if(!((i32)(fa-fb)<0)){edx=eax;}
ecx=ecx-esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=edx;
if(!((i32)fr<0)){ecx=eax;}
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6727d;}
L1c6725e:;

L1c67260:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1c67260;}
L1c67265:;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6727d;}
L1c6726a:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x6u;
eax=M32(ebx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c6727a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c6727d:;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
edx=M32(edx,20);
if((fa==fb)){goto L1c67295;}
L1c67289:;
eax=M32(edi+edx*4,156);
{u32 t=(eax+esi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c672b2;
L1c67295:;
edx=M32(edi+edx*4,140);
ecx=edi;
eax=(u32)(i32)(i8)M8(edx+esi,1024);
edx=M32(edx+esi*4,0);
esp-=4;M32(esp,0)=eax;
CP(0x1c672af)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c672b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c672c4;}
L1c672b6:;
edx=M32(ebp-0x10u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1c672c1)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c672c4:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebx,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67222;}
L1c672e0:;
ecx=M32(ebx,24);
eax=M32(edi,112);
M32(ecx,0)=eax;
ecx=M32(ebx,24);
eax=M32(edi,116);
M32(ecx,4)=eax;
ecx=M32(ebx,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67312;}
L1c672fb:;
eax=M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c6730e;}
L1c67302:;
eax=M32(edi,40);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7u;
M32(edi,40)=eax;
eax=ecx;
L1c6730e:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,36)=eax;
L1c67312:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c67320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,24);
esi=M32(ebx,392);
edi=M32(ebx,348);
ecx=M32(ebx,356);
eax=M32(eax,0);
M32(esi,112)=eax;
eax=M32(ebx,24);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
eax=M32(eax,4);
M32(esi,116)=eax;
{u32 a=M32(ebx,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67371;}
L1c6735e:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67371;}
L1c67364:;
edx=M32(esi,40);
ecx=esi;
CP(0x1c6736e)g_esp=esp;eax=f_1c67110(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
L1c67371:;
eax=M32(ebp,12);
edx=0;
M32(ebp,12)=edx;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,344);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c674df;}
L1c6738f:;
ebx=M32(ebp-0x8u,0);
L1c67392:;
eax=M32(eax*4+0x2a41bf8u,0);
edi=(u32)(i32)(i16)M16(ebx+eax*2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c673a7;}
L1c673a1:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1c674a9;
L1c673a7:;
if(!((i32)fr<0)){goto L1c673b6;}
L1c673a9:;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x4u,0)=eax;
goto L1c673bb;
L1c673b6:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x4u,0)=edi;
L1c673bb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c673c5;}
L1c673bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1c674a9;
L1c673c5:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c673d8;}
L1c673ce:;
ecx=esi;
CP(0x1c673d5)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,12);
L1c673d8:;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6742c;}
L1c673dd:;
ebx=(edx-0x10u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
M32(ebp,12)=edx;
L1c673f0:;
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,124);
if((fa==fb)){goto L1c67408;}
L1c673f9:;
eax=M32(esi+edx*4,156);
{u32 t=(eax+960);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c67427;
L1c67408:;
edx=M32(esi+edx*4,140);
ecx=esi;
eax=(u32)(i32)(i8)M8(edx,1264);
edx=M32(edx,960);
esp-=4;M32(esp,0)=eax;
CP(0x1c67424)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c67427:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c673f0;}
L1c6742c:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
ebx=0x1u;
if(zf){goto L1c67455;}
L1c67435:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
if(!zf){goto L1c67435;}
L1c6743a:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67455;}
L1c6743f:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(eax,20)=0x6u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c67452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c67455:;
eax=M32(ebp,12);
edx=M32(esi,124);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax*4);
if((fa==fb)){goto L1c67479;}
L1c6746d:;
eax=M32(esi+edx*4,156);
{u32 t=(eax+ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c67496;
L1c67479:;
edx=M32(esi+edx*4,140);
eax=(u32)(i32)(i8)M8(edx+eax,1024);
edx=M32(ecx+edx,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c67493)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c67496:;
edx=M32(ebp-0x4u,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1c674a1)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=0;
L1c674a9:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67392;}
L1c674bf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c674dc;}
L1c674c3:;
{u32 t=(esi+128);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,128),b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c674dc;}
L1c674d5:;
ecx=esi;
CP(0x1c674dc)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
L1c674dc:;
ebx=M32(ebp,8);
L1c674df:;
ecx=M32(ebx,24);
eax=M32(esi,112);
M32(ecx,0)=eax;
ecx=M32(ebx,24);
eax=M32(esi,116);
M32(ecx,4)=eax;
ecx=M32(ebx,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67511;}
L1c674fa:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c6750d;}
L1c67501:;
eax=M32(esi,40);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7u;
M32(esi,40)=eax;
eax=ecx;
L1c6750d:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,36)=eax;
L1c67511:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c67520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,24);
esi=M32(edi,392);
ecx=M32(edi,356);
M32(ebp,8)=ecx;
eax=M32(eax,0);
M32(esi,112)=eax;
eax=M32(edi,24);
eax=M32(eax,4);
M32(esi,116)=eax;
{u32 a=M32(edi,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67564;}
L1c67551:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67564;}
L1c67557:;
edx=M32(esi,40);
ecx=esi;
CP(0x1c67561)g_esp=esp;eax=f_1c67110(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
L1c67564:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(edi,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67597;}
L1c6756f:;

L1c67570:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+ebx*4,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=esi;
edx=(u32)(i32)(i16)(u16)eax;
CP(0x1c67588)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x4u;
{u32 a=ebx,b=M32(edi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67570;}
L1c67597:;
ecx=M32(edi,24);
eax=M32(esi,112);
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
ecx=M32(edi,24);
eax=M32(esi,116);
M32(ecx,4)=eax;
ecx=M32(edi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c675ca;}
L1c675b3:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c675c6;}
L1c675ba:;
eax=M32(esi,40);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7u;
M32(esi,40)=eax;
eax=ecx;
L1c675c6:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,36)=eax;
L1c675ca:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c675d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c675d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,348);
esi=M32(edi,392);
ebx=M32(edi,356);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,24);
M32(ebp-0xcu,0)=esi;
eax=M32(eax,0);
M32(esi,112)=eax;
eax=M32(edi,24);
eax=M32(eax,4);
M32(esi,116)=eax;
{u32 a=M32(edi,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67621;}
L1c67611:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67621;}
L1c67617:;
edx=M32(esi,40);
ecx=esi;
CP(0x1c67621)g_esp=esp;eax=f_1c67110(ecx,edx);esp+=4;edx=RG(edx);
L1c67621:;
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(edi,344);
edi=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c677f4;}
L1c6763d:;
esi=0;

L1c67640:;
eax=M32(edi*4+0x2a41bf8u,0);
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=ebx;
edx=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=eax;}
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp+edi*4-0x118u,0)=edx;
if((fa!=fb)){eax=esi;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=eax;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67640;}
L1c67672:;
eax=M32(ebp-0x4u,0);
edi=0;
M32(ebp-0x14u,0)=esi;
ebx=0;
esi=M32(ebp-0xcu,0);
ecx=M32(esi,136);
ecx=ecx+M32(esi,132);
M32(ebp,12)=ecx;

L1c67690:;
edx=(eax*4);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp+edx-0x118u,0);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c676ae;}
L1c676a8:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L1c677b1;
L1c676ae:;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6771d;}
L1c676b3:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6771a;}
L1c676b8:;
ecx=esi;
CP(0x1c676bf)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,124);
if((fa==fb)){goto L1c676d7;}
L1c676c8:;
eax=M32(esi+edx*4,156);
{u32 t=(eax+960);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c676f6;
L1c676d7:;
edx=M32(esi+edx*4,140);
ecx=esi;
eax=(u32)(i32)(i8)M8(edx,1264);
edx=M32(edx,960);
esp-=4;M32(esp,0)=eax;
CP(0x1c676f3)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c676f6:;
edx=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
edi=edi-0x10u;
CP(0x1c67704)g_esp=esp;eax=f_1c66f10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,136);
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
ebx=0;
M32(ebp,12)=ecx;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c676b3;}
L1c6771a:;
edx=M32(ebp-0xcu,0);
L1c6771d:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6772e;}
L1c67722:;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
M8(ecx+ebx,0)=(u8)edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1c677b1;
L1c6772e:;
ecx=esi;
CP(0x1c67735)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,124);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi*4+4);
if((fa==fb)){goto L1c67754;}
L1c67748:;
eax=M32(esi+edx*4,156);
{u32 t=(eax+ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c67771;
L1c67754:;
edx=M32(esi+edx*4,140);
eax=(u32)(i32)(i8)M8(edx+edi,1025);
edx=M32(ecx+edx,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c6776e)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c67771:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+0x2a41bf8u,0);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2,0));
ecx=esi;
{u16 a=(u16)eax;u16 r=~a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u16)eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
CP(0x1c67793)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1c6779e)g_esp=esp;eax=f_1c66f10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,136);
esp=esp+0x8u;
eax=M32(ebp-0x4u,0);
ebx=0;
M32(ebp,12)=ecx;
edi=0;
L1c677b1:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67690;}
L1c677be:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c677c6;}
L1c677c2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c677f4;}
L1c677c6:;
eax=M32(esi,132);
{u32 t=(esi+128);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+ebx;
{u32 a=M32(esi,128),b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,132)=eax;
if((fa==fb)){goto L1c677ed;}
L1c677e6:;
{u32 a=eax,b=0x3a9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c677f4;}
L1c677ed:;
ecx=esi;
CP(0x1c677f4)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
L1c677f4:;
edx=M32(ebp,8);
eax=M32(esi,112);
ecx=M32(edx,24);
M32(ecx,0)=eax;
ecx=M32(edx,24);
eax=M32(esi,116);
M32(ecx,4)=eax;
ecx=M32(edx,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67829;}
L1c67812:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c67825;}
L1c67819:;
eax=M32(esi,40);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7u;
M32(esi,40)=eax;
eax=ecx;
L1c67825:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,36)=eax;
L1c67829:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c67840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
ebx=ecx;
eax=(u32)(i32)(i16)M16(eax,0);
ecx=M32(ebp,8);
esi=eax;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=(esi-0x1u);
if(!((i32)(fa-fb)<0)){edi=esi;}
ecx=ecx-eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=esi;}
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67893;}
L1c6786d:;

L1c67870:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1c67870;}
L1c67875:;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67893;}
L1c6787a:;
eax=M32(ebx,32);
eax=M32(eax,0);
M32(eax,20)=0x6u;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=eax;CP(0x1c67890)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c67893:;
edx=M32(ebp,12);
ecx=ebx;
eax=(u32)(i32)(i8)M8(esi+edx,1024);
edx=M32(edx+esi*4,0);
esp-=4;M32(esp,0)=eax;
CP(0x1c678a9)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c678b4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c678cd;}
L1c678b8:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
CP(0x1c678c2)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c678cd:;
eax=0x2a41bfcu;
esi=0;
M32(ebp,8)=eax;
L1c678d7:;
ecx=M32(ebp-0x4u,0);
eax=M32(eax,0);
eax=M16(ecx+eax*2,0);
ecx=(u32)(i32)(i16)(u16)eax;
edx=eax;
M32(ebp-0x8u,0)=edx;
M32(ebp,12)=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c678f6;}
L1c678f0:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1c679a9;
L1c678f6:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67931;}
L1c678fb:;

L1c67900:;
ecx=M32(ebp,16);
eax=(u32)(i32)(i8)M8(ecx,1264);
edx=M32(ecx,960);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1c67918)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c67923:;
esi=esi-0x10u;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c67900;}
L1c6792b:;
ecx=M32(ebp,12);
edx=M32(ebp-0x8u,0);
L1c67931:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(ecx-0x1u);
edi=0x1u;
if(!((i16)fr<0)){eax=ecx;}
M32(ebp,12)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){eax=ecx;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L1c67973;}
L1c67950:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1c67950;}
L1c67955:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67973;}
L1c6795a:;
eax=M32(ebx,32);
eax=M32(eax,0);
M32(eax,20)=0x6u;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=eax;CP(0x1c67970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c67973:;
ecx=M32(ebp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
eax=(u32)(i32)(i8)M8(esi+ecx,1024);
edx=M32(ecx+esi*4,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1c6798e)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c67995:;
edx=M32(ebp,12);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1c679a0)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c679a7:;
esi=0;
L1c679a9:;
eax=M32(ebp,8);
eax=eax+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=0x2a41cf8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c678d7;}
L1c679bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c679dc;}
L1c679c1:;
edx=M32(ebp,16);
ecx=ebx;
eax=(u32)(i32)(i8)M8(edx,1024);
edx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
CP(0x1c679d5)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c679e5;}
L1c679dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c679e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c679f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c679f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
{u32 a=M32(edi,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,392);
ecx=M32(edi,24);
x0=MV(esi,12);
eax=M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,4);
MV(ebp-0x20u,0)=x0;
M32(ebp-0x24u,0)=eax;
x0=v_q(M64(esi,28));
M64(ebp-0x10u,0)=v_lo64(x0);
if((fa==fb)){goto L1c67af5;}
L1c67a32:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67af5;}
L1c67a3c:;
eax=M32(esi,40);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=0x7u;
edx=0x7fu;
M32(ebp-0x4u,0)=eax;
CP(0x1c67a51)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c67bac;}
L1c67a5c:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=0x0u;
M8(ecx,0)=0xffu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c67a9b;}
L1c67a7c:;
eax=M32(ebx,24);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c67a88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c67bac;}
L1c67a93:;
eax=M32(ebp,8);
ecx=M32(eax,0);
edx=M32(eax,4);
L1c67a9b:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
M8(ecx,0)=(u8)eax;
eax=(ecx+1);
M32(ebp-0x28u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c67ad7;}
L1c67ab2:;
eax=M32(ebx,24);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c67abe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c67bac;}
L1c67ac9:;
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x24u,0)=eax;
L1c67ad7:;
ecx=0;
{u32 a=M32(ebx,272),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67af5;}
L1c67ae1:;
M32(ebp+ecx*4-0x18u,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(eax,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67ae1;}
L1c67af5:;
ebx=0;
{u32 a=M32(edi,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67b5f;}
L1c67aff:;
eax=(edi+304);
M32(ebp,8)=eax;
L1c67b08:;
eax=M32(eax,0);
edx=(ebp-0x18u);
edx=(edx+eax*4);
M32(ebp-0x4u,0)=edx;
ecx=M32(edi+eax*4,276);
eax=M32(ecx,24);
{u32 t=M32(esi+eax*4,60);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
ecx=(ebp-0x28u);
{u32 t=M32(esi+eax*4,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
edx=M32(edx+ebx*4,0);
CP(0x1c67b38)g_esp=esp;eax=f_1c67840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c67bac;}
L1c67b3f:;
eax=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
eax=M32(eax+ebx*4,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u32)(i32)(i16)M16(eax,0);
M32(ecx,0)=eax;
eax=M32(ebp,8);
eax=eax+0x4u;
M32(ebp,8)=eax;
{u32 a=ebx,b=M32(edi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67b08;}
L1c67b5f:;
ecx=M32(edi,24);
eax=M32(ebp-0x28u,0);
x0=MV(ebp-0x20u,0);
M32(ecx,0)=eax;
ecx=M32(edi,24);
eax=M32(ebp-0x24u,0);
M32(ecx,4)=eax;
MV(esi,12)=x0;
x0=v_q(M64(ebp-0x10u,0));
M64(esi,28)=v_lo64(x0);
ecx=M32(edi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67ba3;}
L1c67b8c:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c67b9f;}
L1c67b93:;
eax=M32(esi,40);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7u;
M32(esi,40)=eax;
eax=ecx;
L1c67b9f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,36)=eax;
L1c67ba3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c67bac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c67bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,248),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,24);
edi=M32(esi,392);
ecx=M32(eax,0);
if((fa==fb)){goto L1c67c28;}
L1c67bdf:;
M32(edi,112)=ecx;
ecx=edi;
eax=M32(esi,24);
eax=M32(eax,4);
M32(edi,116)=eax;
CP(0x1c67bf2)g_esp=esp;eax=f_1c67050(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x7u;
edx=0x7fu;
ecx=edi;
CP(0x1c67c00)g_esp=esp;eax=f_1c66dc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,112);
esp=esp+0x4u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
ecx=M32(esi,24);
M32(ecx,0)=eax;
ecx=M32(esi,24);
eax=M32(edi,116);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c67c28:;
x0=MV(edi,12);
eax=M32(eax,4);
edx=0x7fu;
M32(ebp-0x24u,0)=ecx;
ecx=(ebp-0x24u);
MV(ebp-0x1cu,0)=x0;
esp-=4;M32(esp,0)=0x7u;
x0=v_q(M64(edi,28));
M32(ebp-0x20u,0)=eax;
M64(ebp-0xcu,0)=v_lo64(x0);
M32(ebp-0x4u,0)=esi;
CP(0x1c67c55)g_esp=esp;eax=f_1c66cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c67c6c;}
L1c67c5c:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
goto L1c67c7f;
L1c67c6c:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x19u;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c67c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c67c7f:;
ecx=M32(esi,24);
eax=M32(ebp-0x24u,0);
x0=MV(ebp-0x1cu,0);
M32(ecx,0)=eax;
ecx=M32(esi,24);
eax=M32(ebp-0x20u,0);
M32(ecx,4)=eax;
MV(edi,12)=x0;
x0=v_q(M64(ebp-0xcu,0));
M64(edi,28)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c67cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,224),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,392);
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1c67cfc;}
L1c67cce:;
eax=M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c67cf8;}
L1c67cd5:;
{u32 a=M32(edi,272),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67cf2;}
L1c67cdd:;
ecx=(ebx+20);
L1c67ce0:;
M32(ecx,0)=0x0u;
ecx=(ecx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,272);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67ce0;}
L1c67cf2:;
eax=M32(edi,224);
L1c67cf8:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,36)=eax;
L1c67cfc:;
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 a=M32(edi,300),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67e66;}
L1c67d0d:;
eax=(edi+304);
M32(ebp-0xcu,0)=eax;

L1c67d20:;
edx=M32(eax,0);
ecx=M32(edi+edx*4,276);
eax=M32(ecx,24);
eax=M32(ebx+eax*4,92);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,20);
ecx=M32(ebp-0x10u,0);
ebx=M32(ebx+eax*4,76);
eax=M32(ebp,12);
ecx=(ecx+edx*4);
edx=M32(ecx,20);
ecx=ecx+0x14u;
M32(ebp-0x24u,0)=ecx;
eax=(eax+esi*4);
M32(ebp-0x20u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)M16(eax,0);
ecx=eax;
ecx=ecx-edx;
edx=edx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=ecx;}
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67d8d;}
L1c67d6b:;

L1c67d70:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;zf=((i32)r==0);}
if(!zf){goto L1c67d70;}
L1c67d75:;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67d8d;}
L1c67d7a:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edi;
M32(eax,20)=0x6u;
eax=M32(edi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c67d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c67d8d:;
{u32 t=(ebx+esi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=0;
ebx=0x2a41bfcu;
L1c67d97:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebx,0);
eax=M16(ecx+eax*2,0);
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
ecx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x18u,0)=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c67db6;}
L1c67db0:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
goto L1c67e22;
L1c67db6:;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67de0;}
L1c67dbb:;
esi=M32(ebp-0x4u,0);
ecx=(edi-0x10u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
edx=M32(esi,960);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=(ecx+edx);
ecx=M32(ebp-0x18u,0);
M32(esi,960)=eax;
L1c67de0:;
eax=ecx;
esi=0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){eax=ecx;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L1c67e15;}
L1c67df5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1c67df5;}
L1c67dfa:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67e15;}
L1c67dff:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(eax,20)=0x6u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c67e12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c67e15:;
eax=M32(ebp-0x4u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 t=(eax+edi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=0;
L1c67e22:;
ebx=ebx+0x4u;
{u32 a=ebx,b=0x2a41cf8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67d97;}
L1c67e31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c67e37;}
L1c67e35:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1c67e37:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x8u,0);
edi=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,0);
ebx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=esi;
eax=(u32)(i32)(i16)M16(eax,0);
M32(ecx,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(edi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c67d20;}
L1c67e66:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c67e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1c67e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x834u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x404u;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=edx;
eax=(ebp-0x430u);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x24u,0)=x0;
M8(ebp-0x4u,0)=0x0u;
MV(ebp-0x14u,0)=x0;
CP(0x1c67ea4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
edi=(ebp-0x834u);
esp=esp+0xcu;
ecx=0x101u;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
M32(ebx,1024)=0x1u;
L1c67ec4:;
edx=edx|0xffffffffu;
esi=0x3b9aca00u;
eax=0;

L1c67ed0:;
ecx=M32(ebx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67edf;}
L1c67ed7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c67edf;}
L1c67edb:;
esi=ecx;
edx=eax;
L1c67edf:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67ed0;}
L1c67ee7:;
edi=edi|0xffffffffu;
esi=0x3b9aca00u;
eax=0;
L1c67ef1:;
ecx=M32(ebx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67f04;}
L1c67ef8:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c67f04;}
L1c67efc:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67f04;}
L1c67f00:;
esi=ecx;
edi=eax;
L1c67f04:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67ef1;}
L1c67f0c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c67f87;}
L1c67f10:;
eax=M32(ebx+edi*4,0);
{u32 t=(ebx+edx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+edx*4-0x430u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp+edx*4-0x834u,0);
M32(ebx+edi*4,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c67f44;}
L1c67f2f:;

L1c67f30:;
edx=eax;
{u32 t=(ebp+edx*4-0x430u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp+edx*4-0x834u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1c67f30;}
L1c67f44:;
{u32 t=(ebp+edi*4-0x430u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp+edx*4-0x834u,0)=edi;
eax=M32(ebp+edi*4-0x834u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c67ec4;}
L1c67f61:;


L1c67f70:;
{u32 t=(ebp+eax*4-0x430u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp+eax*4-0x834u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1c67f70;}
L1c67f82:;
goto L1c67ec4;
L1c67f87:;
esi=0;

L1c67f90:;
edi=M32(ebp+esi*4-0x430u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c67fba;}
L1c67f9b:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67fb6;}
L1c67fa0:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(eax,20)=0x28u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c67fb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c67fb6:;
{u32 t=(ebp+edi-0x24u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
L1c67fba:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c67f90;}
L1c67fc3:;
ecx=0x20u;
L1c67fc8:;
{u8 a=M8(ebp+ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c68001;}
L1c67fcf:;

L1c67fd0:;
{u8 a=M8(ebp+ecx-0x26u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x2u);
if((fa!=fb)){goto L1c67fe8;}
L1c67fda:;

L1c67fe0:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(ebp+eax-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c67fe0;}
L1c67fe8:;
{u32 t=(ebp+ecx-0x24u),b=0xfeu;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(ebp+ecx-0x25u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 t=(ebp+eax-0x23u),b=0x2u;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(ebp+eax-0x24u);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
{u8 a=M8(ebp+ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c67fd0;}
L1c68001:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c67fc8;}
L1c68007:;
{u8 a=M8(ebp+ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c68018;}
L1c6800e:;

L1c68010:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ebp+ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c68010;}
L1c68018:;
{u32 t=(ebp+ecx-0x24u);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
esi=0x1u;
ebx=M32(ebp-0x2cu,0);
edx=0;
x0=MV(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
MV(ebx,0)=x0;
M8(ebx,16)=(u8)eax;
L1c68033:;
ecx=(ebx+17);
eax=0;
ecx=ecx+edx;

L1c68040:;
{u32 a=M32(ebp+eax*4-0x430u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6804d;}
L1c68049:;
M8(ecx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1c6804d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c68040;}
L1c68055:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c68033;}
L1c6805b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,273)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

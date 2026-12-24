#include "web.h"
u32 f_1bdaa30(u32,u32);
u32 f_1bdab10(u32,u32);
u32 f_1bdac50(u32,u32);
u32 f_1bdb050(u32,u32);
u32 f_1bdb2d0(u32,u32);
u32 f_1bddb50(u32,u32);
u32 f_1bddcb0(u32,u32);
u32 f_1bddd50(u32,u32);
u32 f_1bde210(u32,u32);
u32 f_1bde240(u32,u32);
u32 f_1bde630(u32,u32);
u32 f_1bde6b0(u32,u32);
u32 f_1bde730(u32,u32);
u32 f_1bdee20(u32,u32);
u32 f_1bdefd0(u32,u32);
u32 f_1be0200(u32,u32);
u32 f_1be06d0(u32,u32);
u32 f_1be07d0(u32,u32);
u32 f_1be0e90(u32,u32);
u32 f_1be0f50(u32,u32);
u32 f_1be0fb0(u32,u32);
u32 f_1bf6f90(u32,u32);
u32 f_1bf70e0(u32,u32);
u32 f_1bf7170(u32,u32);
u32 f_1bf71b0(u32,u32);
u32 f_1bf7cc0(u32,u32);
u32 f_1bf8130(u32,u32);
u32 f_1bf85a0(u32,u32);
u32 f_1bf8690(u32,u32);
u32 f_1bf8c40(u32,u32);
u32 f_1bf8ca0(u32,u32);
u32 f_1bf98a0(u32,u32);
u32 f_1bf9920(u32,u32);
u32 f_1bf99c0(u32,u32);
u32 f_1bf9a71(u32,u32);
u32 f_1bf9a90(u32,u32);
u32 f_1bf9af0(u32,u32);
u32 f_1bfa850(u32,u32);
u32 f_1bfa900(u32,u32);
u32 f_1bfa9d0(u32,u32);
u32 f_1bfb080(u32,u32);
u32 f_1bfb1e0(u32,u32);
u32 f_1bfb3f0(u32,u32);
u32 f_1bfb7e0(u32,u32);
u32 f_1bfbb40(u32,u32);
u32 f_1bfbc00(u32,u32);
u32 f_1bfbd50(u32,u32);
u32 f_1bfbe70(u32,u32);
u32 f_1bfc110(u32,u32);
u32 f_1bfc330(u32,u32);
u32 f_1bfc6b0(u32,u32);
u32 f_1bfc810(u32,u32);
u32 f_1bfcab0(u32,u32);
u32 f_1bfccc0(u32,u32);
u32 f_1bfcd60(u32,u32);
u32 f_1bfd040(u32,u32);
u32 f_1bfd0c0(u32,u32);
u32 f_1bfd230(u32,u32);
u32 f_1bfd400(u32,u32);
u32 f_1bfd470(u32,u32);
u32 f_1bfd4f0(u32,u32);
u32 f_1bfd620(u32,u32);
u32 f_1bfd780(u32,u32);
u32 f_1bfedd0(u32,u32);
u32 f_1bfee20(u32,u32);
u32 f_1bfee80(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_1bf8130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf8130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,84);
ebx=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8189;}
L1bf8145:;
ecx=M32(esi,112);
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8166;}
L1bf814f:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf815f;}
L1bf8155:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf815c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf815f:;
M32(esi,112)=0x0u;
L1bf8166:;
eax=M32(esi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8177;}
L1bf816d:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf8174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8177:;
x0=(V){0,0,0,0};
M32(esi,108)=0x0u;
MV(esi,84)=x0;
MV(esi,100)=x0;
L1bf8189:;
eax=M32(esi,1208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf81e9;}
L1bf8193:;
ecx=M32(esi,1236);
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf81ba;}
L1bf81a0:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf81b0;}
L1bf81a6:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf81ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf81b0:;
M32(esi,1236)=0x0u;
L1bf81ba:;
eax=M32(esi,1232);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf81ce;}
L1bf81c4:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf81cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf81ce:;
x0=(V){0,0,0,0};
M32(esi,1232)=0x0u;
MV(esi,1208)=x0;
MV(esi,1224)=x0;
L1bf81e9:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8234;}
L1bf81f0:;
ecx=M32(esi,48);
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8211;}
L1bf81fa:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf820a;}
L1bf8200:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf8207)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf820a:;
M32(esi,48)=0x0u;
L1bf8211:;
eax=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8222;}
L1bf8218:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf821f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8222:;
x0=(V){0,0,0,0};
M32(esi,44)=0x0u;
MV(esi,20)=x0;
MV(esi,36)=x0;
L1bf8234:;
eax=M32(esi,1176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8294;}
L1bf823e:;
ecx=M32(esi,1204);
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8265;}
L1bf824b:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf825b;}
L1bf8251:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf8258)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf825b:;
M32(esi,1204)=0x0u;
L1bf8265:;
eax=M32(esi,1200);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8279;}
L1bf826f:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf8276)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8279:;
x0=(V){0,0,0,0};
M32(esi,1200)=0x0u;
MV(esi,1176)=x0;
MV(esi,1192)=x0;
L1bf8294:;
{u32 a=M32(esi,1896),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf8378;}
L1bf82a1:;
eax=0;
ecx=(esi+1900);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;

L1bf82b0:;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8344;}
L1bf82ba:;
eax=M32(edi,536);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8320;}
L1bf82c4:;
edx=M32(edi,564);
ecx=M32(eax,28);
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf82f1;}
L1bf82d4:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf82e7;}
L1bf82da:;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf82e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
L1bf82e7:;
M32(edi,564)=0x0u;
L1bf82f1:;
eax=M32(edi,560);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8305;}
L1bf82fb:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf8302)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8305:;
x0=(V){0,0,0,0};
M32(edi,560)=0x0u;
MV(edi,536)=x0;
MV(edi,552)=x0;
L1bf8320:;
eax=M32(edi,568);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8334;}
L1bf832a:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf8331)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8334:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
M32(edi,568)=0x0u;
L1bf8344:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(esi,1896);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf82b0;}
L1bf835a:;
eax=M32(esi,1900);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf836e;}
L1bf8364:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf836b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf836e:;
M32(esi,1900)=0x0u;
L1bf8378:;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
eax=M32(esi,0);
edi=M32(eax,28);
eax=M32(esi,1164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf83a6;}
L1bf839c:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf83a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf83a6:;
eax=M32(esi,1160);
M32(esi,1164)=0x0u;
M32(esi,1168)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf83ce;}
L1bf83c4:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf83cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf83ce:;
edi=(esi+1324);
M32(esi,1160)=0x0u;
M32(esi,1152)=0x0u;
M32(esi,1156)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf847e;}
L1bf83fa:;
eax=M32(edi,536);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8460;}
L1bf8404:;
edx=M32(edi,564);
ecx=M32(eax,28);
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8431;}
L1bf8414:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8427;}
L1bf841a:;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf8421)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
L1bf8427:;
M32(edi,564)=0x0u;
L1bf8431:;
eax=M32(edi,560);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8445;}
L1bf843b:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf8442)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8445:;
x0=(V){0,0,0,0};
M32(edi,560)=0x0u;
MV(edi,536)=x0;
MV(edi,552)=x0;
L1bf8460:;
eax=M32(edi,568);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8474;}
L1bf846a:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf8471)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8474:;
M32(edi,568)=0x0u;
L1bf847e:;
ecx=M32(esi,2932);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf84ab;}
L1bf8488:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf84a1;}
L1bf848e:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf84a1;}
L1bf8494:;
eax=M32(eax,28);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf849e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf84a1:;
M32(esi,2932)=0x0u;
L1bf84ab:;
M32(esi,2936)=0x0u;
M8(esi,2924)=0x0u;
M32(esi,2928)=0x0u;
eax=M32(esi,2960);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf84da;}
L1bf84d0:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf84d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf84da:;
eax=M32(esi,1304);
M32(esi,2960)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf84f8;}
L1bf84ee:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf84f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf84f8:;
eax=M32(esi,1308);
M32(esi,1304)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8516;}
L1bf850c:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf8513)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8516:;
eax=M32(esi,1316);
M32(esi,1308)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8534;}
L1bf852a:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf8531)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8534:;
eax=M32(esi,1320);
M32(esi,1316)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8552;}
L1bf8548:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf854f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8552:;
eax=M32(esi,2976);
M32(esi,1320)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf858f;}
L1bf8566:;
{u32 t=M32(esi,2972);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bf856e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,2972);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8585;}
L1bf857b:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf8582)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8585:;
M32(esi,2972)=0x0u;
L1bf858f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf85a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf85a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,656);
eax=M32(eax,2952);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,96);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8610;}
L1bf85c2:;
ebx=M32(ecx,16);
esi=(ecx+20);
ebx=ebx+0x5u;
ebx=(ecx+ebx*4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf8610;}
L1bf85d2:;
edi=M32(esi,0);
eax=0x39118e0u;
ecx=M32(edi,0);
ecx=M32(ecx,8);

L1bf85e0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8600;}
L1bf85e6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf85fc;}
L1bf85ea:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8600;}
L1bf85f2:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf85e0;}
L1bf85fc:;
eax=0;
goto L1bf8605;
L1bf8600:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf8605:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8619;}
L1bf8609:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf85d2;}
L1bf8610:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf8619:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8610;}
L1bf861d:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8610;}
L1bf8624:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8610;}
L1bf862a:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf862d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf8640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf8640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
edi=M32(ecx,40);
esi=M32(eax,656);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8688;}
L1bf8657:;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf865d)g_esp=esp;eax=f_1bf85a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8687;}
L1bf8663:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=ecx;CP(0x1bf866a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,1896);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8687;}
L1bf8677:;
{u32 t=M32(edi+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
{u32 t=eax;CP(0x1bf867f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8677;}
L1bf8687:;
ebx=M32(esp,0);esp+=4;
L1bf8688:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf8690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf8690:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc4u;
esi=edx;
edi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf86a4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(edi,176));
esp=esp+0xcu;
M8(esi,8)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf86d2;}
L1bf86b7:;
ecx=(esi+12);
edx=(edi+180);
L1bf86c0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx+2);
M16(ecx-0x2u,0)=(u16)eax;
edx=(edx+4);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf86c0;}
L1bf86d2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,177));
M8(esi,9)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf8701;}
L1bf86e2:;
ecx=(esi+40);
edx=(edi+236);

L1bf86f0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ecx,0)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf86f0;}
L1bf8701:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,178));
M8(esi,10)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf8731;}
L1bf8711:;
ecx=(esi+60);
edx=(edi+276);

L1bf8720:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ecx,0)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8720;}
L1bf8731:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,179));
M8(esi,11)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf8761;}
L1bf8741:;
ecx=(esi+88);
edx=(edi+332);

L1bf8750:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ecx,0)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8750;}
L1bf8761:;
eax=M32(edi,372);
M32(esi,108)=eax;
eax=M32(edi,376);
M32(esi,112)=eax;
eax=M32(edi,380);
M32(esi,116)=eax;
eax=M16(edi,384);
M16(esi,120)=(u16)eax;
eax=M16(edi,388);
M16(esi,122)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,392));
M8(esi,124)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf87c1;}
L1bf87a2:;
ecx=(esi+128);
edx=(edi+396);

L1bf87b0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ecx,0)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf87b0;}
L1bf87c1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,393));
M8(esi,125)=(u8)eax;
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf87f1;}
L1bf87d1:;
ecx=(esi+154);
edx=(edi+448);

L1bf87e0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ecx,0)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf87e0;}
L1bf87f1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,500));
M8(esi,126)=(u8)eax;
eax=M32(edi,512);
M32(esi,184)=eax;
eax=M32(edi,508);
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf8820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf8820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
CP(0x1bf8838)g_esp=esp;eax=f_1bf85a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8915;}
L1bf8843:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x404u;
esi=M32(eax,656);
eax=M32(eax,100);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf885c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8872;}
L1bf8868:;
eax=(edi+64);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf8872:;
esp-=4;M32(esp,0)=0x404u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1bf887f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1324);
edx=(ebp-0xd4u);
CP(0x1bf8890)g_esp=esp;eax=f_1bf8690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
{u32 t=M32(eax,100);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1bf88a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf891e;}
L1bf88ae:;
esi=M32(esi,1896);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf890f;}
L1bf88b8:;
ebx=M32(ebp-0xcu,0);
edi=(edi+esi*4);
ebx=ebx+0x768u;
ebx=(ebx+esi*4);

L1bf88d0:;
ecx=M32(ebx,0);
edx=(ebp-0xd4u);
CP(0x1bf88dd)g_esp=esp;eax=f_1bf8690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 t=M32(eax,100);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1bf88f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf891e;}
L1bf88fe:;
ebx=ebx-0x4u;
edi=edi-0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf88d0;}
L1bf8909:;
ebx=M32(ebp,8);
edi=M32(ebp-0x10u,0);
L1bf890f:;
esi=M32(ebp-0x8u,0);
M32(ebx,40)=edi;
L1bf8915:;
M32(ebx,44)=0xffffffffu;
eax=esi;
L1bf891e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf8930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf8930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,0);
M32(edi,44)=edx;
CP(0x1bf894c)g_esp=esp;eax=f_1bddcb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=edi;
CP(0x1bf8953)g_esp=esp;eax=f_1bf85a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(esp,36)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8a03;}
L1bf8961:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ebx=M32(ecx,656);
ecx=M32(edi,40);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
eax=M32(ebx,1392);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
M32(esp,36)=eax;
eax=M32(edx,4);
{u32 t=eax;CP(0x1bf898b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,1896);
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8a03;}
L1bf8998:;
ebx=(ebx+esi*4);
ebx=ebx+0x768u;
L1bf89a1:;
eax=M32(ebx,0);
edx=M32(edi,20);
ecx=M32(edi,16);
M32(esp,24)=edx;
eax=M32(eax,68);
M32(esp,20)=eax;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf89e2;}
L1bf89ba:;
edx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
CP(0x1bf89c4)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esp,24);
ecx=M32(esp,32);
M32(esp,36)=eax;
CP(0x1bf89d9)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0x8u;
edx=eax;
L1bf89e2:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,56);
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf89f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
ebx=ebx-0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf89a1;}
L1bf8a03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf8a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf8a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(esi,0);
{u8 a=M8(ecx,8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf8a4e;}
L1bf8a2a:;
eax=M32(ecx,532);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,104);
{u32 t=eax;CP(0x1bf8a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8b1b;}
L1bf8a47:;
M32(esi,44)=0xffffffffu;
L1bf8a4e:;
ecx=M32(esi,0);
edx=edi;
CP(0x1bf8a57)g_esp=esp;eax=f_1bddd50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x1bf8a5e)g_esp=esp;eax=f_1bf85a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8b12;}
L1bf8a6c:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ebx=M32(ecx,656);
ecx=M32(esi,40);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(esp,40)=ecx;
eax=M32(ebx,1392);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
M32(esp,32)=eax;
eax=M32(edx,4);
{u32 t=eax;CP(0x1bf8a96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,1896);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8b12;}
L1bf8aa3:;
ebx=(ebx+edi*4);
ebx=ebx+0x768u;

L1bf8ab0:;
eax=M32(ebx,0);
edx=M32(esi,20);
ecx=M32(esi,16);
M32(esp,32)=edx;
eax=M32(eax,68);
M32(esp,36)=eax;
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8af1;}
L1bf8ac9:;
edx=M32(esp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1bf8ad3)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
ecx=M32(esp,40);
M32(esp,36)=eax;
CP(0x1bf8ae8)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0x8u;
edx=eax;
L1bf8af1:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,40);
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf8b07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
ebx=ebx-0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8ab0;}
L1bf8b12:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf8b1b:;
edx=M32(esp,16);
ecx=M32(esi,0);
M32(esi,44)=edx;
CP(0x1bf8b29)g_esp=esp;eax=f_1bddcb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0x1bf8b30)g_esp=esp;eax=f_1bf85a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(esp,36)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8b12;}
L1bf8b3a:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ebx=M32(ecx,656);
ecx=M32(esi,40);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
eax=M32(ebx,1392);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
M32(esp,32)=eax;
eax=M32(edx,4);
{u32 t=eax;CP(0x1bf8b64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,1896);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8b12;}
L1bf8b71:;
ebx=(ebx+edi*4);
ebx=ebx+0x768u;

L1bf8b80:;
eax=M32(ebx,0);
edx=M32(esi,20);
ecx=M32(esi,16);
M32(esp,24)=edx;
eax=M32(eax,68);
M32(esp,20)=eax;
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8bc1;}
L1bf8b99:;
edx=M32(esp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1bf8ba3)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
ecx=M32(esp,32);
M32(esp,36)=eax;
CP(0x1bf8bb8)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0x8u;
edx=eax;
L1bf8bc1:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,56);
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf8bd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
ebx=ebx-0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8b80;}
L1bf8be2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf8bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf8bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
eax=M32(ecx,656);
edi=M32(eax,2952);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8c31;}
L1bf8c0b:;
ecx=M32(ecx,96);
edx=0x39118e0u;
ecx=M32(ecx,4);
CP(0x1bf8c1b)g_esp=esp;eax=f_1bde630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8c31;}
L1bf8c1f:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
{u32 t=eax;CP(0x1bf8c25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,156);
esp=esp+0x4u;
M32(ecx,36)=eax;
L1bf8c31:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf8c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1bf8c40:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8c92;}
L1bf8c47:;
esp-=4;M32(esp,0)=esi;
esi=ebx;
edx=(esi+1);

L1bf8c50:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf8c50;}
L1bf8c57:;
esi=esi-edx;
esp-=4;M32(esp,0)=edi;
edi=(esi+1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf8c75;}
L1bf8c61:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf8c68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8c81;}
L1bf8c71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf8c75:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf8c81;}
L1bf8c7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf8c81:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1bf8c89)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf8c92:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf8ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf8ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=ebx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=(eax+1);
L1bf8cb3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf8cb3;}
L1bf8cba:;
eax=eax-esi;
esi=(edx+1);

L1bf8cc0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf8cc0;}
L1bf8cc7:;
edx=edx-esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf8d2c;}
L1bf8ccd:;
esi=0x1u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf8cf6;}
L1bf8cd6:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edi=edi+edx;
ebx=ebx+eax;

L1bf8ce0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8cef;}
L1bf8ce6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf8ce0;}
L1bf8ced:;
goto L1bf8cf3;
L1bf8cef:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf8d2c;}
L1bf8cf3:;
ebx=M32(ebp-0x4u,0);
L1bf8cf6:;
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf8d2c;}
L1bf8cfd:;

L1bf8d00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ebx,0));
{u8 a=(u8)ecx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8d17;}
L1bf8d08:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8d17;}
L1bf8d0d:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8d17;}
L1bf8d12:;
{u8 a=(u8)ecx,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8d23;}
L1bf8d17:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bf8d00;}
L1bf8d1c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf8d23:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf8d2c;}
L1bf8d27:;
M8(eax+ebx,1)=0x0u;
L1bf8d2c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf8d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 df=0;
L1bf8d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=edi;
edx=0x39122d8u;
M8(esp,16)=(u8)eax;
edi=M32(esi,96);
ebx=M32(edi,4);
ecx=ebx;
M32(esp,56)=ebx;
CP(0x1bf8d6b)g_esp=esp;eax=f_1bde6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf97cd;}
L1bf8d77:;
edx=0x391192cu;
ecx=edi;
CP(0x1bf8d83)g_esp=esp;eax=f_1bde730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x39118e0u;
M32(esp,48)=eax;
ecx=ebx;
CP(0x1bf8d93)g_esp=esp;eax=f_1bde6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
M32(esp,52)=eax;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8dbf;}
L1bf8da1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1bf8daa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8dbf;}
L1bf8db1:;
ebx=0x55u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf8dbf:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,16);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esp,28);
esp-=4;M32(esp,0)=ebx;
M32(edi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf8ddb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8e80;}
L1bf8de6:;
{u32 a=M32(esi,148),b=0x4f54544fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8e00;}
L1bf8df2:;
ebx=0x2u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf8e00:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf8efe;}
L1bf8e08:;
eax=M32(esi,508);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x68656164u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf8e19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8e3d;}
L1bf8e20:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M8(esp,24)=(u8)eax;
eax=M32(esp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf8e38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
goto L1bf8e4b;
L1bf8e3d:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,32);
{u32 t=eax;CP(0x1bf8e48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8e4b:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf97df;}
L1bf8e55:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,508);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x43464620u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf8e65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x10u;
M32(esp,20)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf97df;}
L1bf8e76:;
M32(esp,60)=0x819u;
goto L1bf8e9f;
L1bf8e80:;
edx=0;
ecx=edi;
CP(0x1bf8e89)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf97df;}
L1bf8e93:;
M32(esp,20)=eax;
M32(esp,60)=0x811u;
L1bf8e9f:;
eax=M32(esi,100);
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
edx=0xba4u;
M32(esp,32)=eax;
ecx=eax;
CP(0x1bf8eb7)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,24);
esp=esp+0x4u;
edi=eax;
M32(esp,24)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf97df;}
L1bf8ecc:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=M32(esp,60);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,656)=edi;
CP(0x1bf8ee6)g_esp=esp;eax=f_1bf7cc0(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
M32(esp,32)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf97df;}
L1bf8ef7:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf8f07;}
L1bf8efe:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf8f07:;
ecx=M32(esp,52);
M32(edi,2952)=ecx;
ecx=M32(esp,48);
eax=(u16)eax;
M32(edi,2956)=ecx;
M32(esi,4)=eax;
M32(esp,72)=eax;
eax=M32(edi,12);
M32(esi,16)=eax;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8f3f;}
L1bf8f37:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf97cd;}
L1bf8f3f:;
{u8 a=M8(edi,1388),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8f5e;}
L1bf8f48:;
{u8 a=M8(esp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3e8u;
if((fa!=fb)){goto L1bf8f58;}
L1bf8f54:;
eax=M16(esi,68);
L1bf8f58:;
M32(edi,1392)=eax;
L1bf8f5e:;
eax=M32(edi,1384);
ecx=(edi+1372);
edx=(u32)((i32)eax>>31);
ebx=eax;
M32(esp,20)=ecx;
ebx=ebx^edx;
ebx=ebx-edx;
M32(esp,12)=ebx;
{u32 a=ebx,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf900a;}
L1bf8f85:;
ecx=M32(edi,1392);
edx=ebx;
CP(0x1bf8f92)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=ebx;
M32(edi,1392)=eax;
ecx=M32(edi,1372);
ebx=(edi+1372);
CP(0x1bf8fab)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=M32(ebx,8);
M32(ebx,0)=eax;
CP(0x1bf8fb9)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=M32(ebx,4);
M32(ebx,8)=eax;
CP(0x1bf8fc8)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=M32(ebx,12);
M32(ebx,4)=eax;
CP(0x1bf8fd7)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
M32(ebx,12)=eax;
ecx=M32(edi,1396);
CP(0x1bf8fe9)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=M32(edi,1400);
M32(edi,1396)=eax;
CP(0x1bf8ffe)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,1400)=eax;
ecx=(edi+1372);
L1bf900a:;
eax=(u32)(i32)(i16)M16(edi,1398);
M32(edi,1396)=eax;
eax=(u32)(i32)(i16)M16(edi,1402);
M32(edi,1400)=eax;
eax=M32(edi,1896);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf92b4;}
L1bf9036:;
edx=(eax+474);
edx=(edi+edx*4);
M32(esp,56)=edx;
L1bf9043:;
esi=M32(edx,0);
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf91f2;}
L1bf904f:;
{u8 a=M8(edi,1388),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9214;}
L1bf905c:;
edx=M32(edi,1392);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf9076;}
L1bf9067:;
eax=M32(esi,68);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf9076;}
L1bf906f:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
goto L1bf907b;
L1bf9076:;
eax=0x1u;
L1bf907b:;
edx=eax;
M32(esp,48)=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=(esi+48);
M32(esp,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf916e;}
L1bf9093:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf916e;}
L1bf909b:;
eax=M32(ecx,4);
M32(esp,36)=eax;
eax=M32(ebx,4);
ebx=M32(ecx,0);
M32(esp,40)=eax;
eax=M32(ecx,12);
ecx=M32(ecx,8);
M32(esp,44)=eax;
eax=M32(esi,48);
M32(esp,68)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=eax;
M32(esp,68)=eax;
CP(0x1bf90ca)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,56);
esp=esp+0x4u;
ecx=M32(esp,36);
edi=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x1bf90df)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
esp=esp+0x4u;
edi=edi+eax;
ecx=ebx;
M32(esi,48)=edi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x1bf90f6)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,16);
esp=esp+0x4u;
edx=M32(esi,60);
edi=eax;
ecx=M32(esp,36);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf910c)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,68);
esp=esp+0x4u;
ecx=M32(esp,68);
edi=edi+eax;
M32(esi,52)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf9122)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,56);
esp=esp+0x4u;
ecx=M32(esp,44);
edi=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf9134)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
esp=esp+0x4u;
ecx=M32(esp,68);
edi=edi+eax;
M32(esi,56)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf914a)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,60);
esp=esp+0x4u;
ecx=M32(esp,44);
edi=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf915c)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
esp=esp+0x4u;
edi=edi+eax;
edx=ebx;
M32(esi,60)=edi;
edi=M32(esp,24);
L1bf916e:;
eax=(esi+72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf91db;}
L1bf9175:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf91db;}
L1bf9179:;
edi=M32(eax,4);
esp-=4;M32(esp,0)=edx;
edx=M32(ecx,8);
ecx=M32(eax,0);
CP(0x1bf9187)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
esp=esp+0x4u;
ecx=edi;
ebx=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edx,12);
CP(0x1bf919e)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+eax;
esp=esp+0x4u;
eax=M32(esp,20);
ecx=edi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(eax,4);
CP(0x1bf91b5)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,72);
edi=eax;
eax=M32(esp,24);
esp=esp+0x4u;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
CP(0x1bf91cc)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,76)=ebx;
edi=edi+eax;
M32(esi,72)=edi;
edi=M32(esp,24);
L1bf91db:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=M32(edi,1392);
ecx=M32(esi,68);
CP(0x1bf91ed)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1bf9211;
L1bf91f2:;
x0=MV(ecx,0);
MV(esi,48)=x0;
eax=M32(edi,1396);
ecx=M32(edi,1400);
M32(esi,72)=eax;
M32(esi,76)=ecx;
eax=M32(edi,1392);
L1bf9211:;
M32(esi,68)=eax;
L1bf9214:;
eax=M32(esi,60);
edx=(u32)((i32)eax>>31);
ebx=eax;
ebx=ebx^edx;
ebx=ebx-edx;
{u32 a=ebx,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9281;}
L1bf9226:;
ecx=M32(esi,68);
edx=ebx;
CP(0x1bf9230)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,68)=eax;
edx=ebx;
ecx=M32(esi,48);
CP(0x1bf923d)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,56);
edx=ebx;
M32(esi,48)=eax;
CP(0x1bf924a)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,52);
edx=ebx;
M32(esi,56)=eax;
CP(0x1bf9257)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,60);
edx=ebx;
M32(esi,52)=eax;
CP(0x1bf9264)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=eax;
edx=ebx;
ecx=M32(esi,72);
CP(0x1bf9271)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,76);
edx=ebx;
M32(esi,72)=eax;
CP(0x1bf927e)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,76)=eax;
L1bf9281:;
eax=(u32)(i32)(i16)M16(esi,74);
ecx=(edi+1372);
edx=M32(esp,56);
M32(esi,72)=eax;
edx=edx-0x4u;
eax=(u32)(i32)(i16)M16(esi,78);
M32(esi,76)=eax;
eax=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,56)=edx;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9043;}
L1bf92b1:;
esi=M32(ebp,12);
L1bf92b4:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,16));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf9620;}
L1bf92c0:;
eax=M32(edi,8);
M32(esi,0)=eax;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf92da;}
L1bf92d1:;
eax=M32(edi,1168);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1bf92e0;
L1bf92da:;
eax=M32(edi,1184);
L1bf92e0:;
M32(esi,16)=eax;
eax=(u32)(i32)(i16)M16(edi,1410);
M32(esi,52)=eax;
edx=(u32)(i32)(i16)M16(edi,1414);
M32(esi,56)=edx;
eax=M32(edi,1416);
eax=eax+0xffffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,60)=eax;
ecx=M32(edi,1420);
ecx=ecx+0xffffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,64)=ecx;
eax=M16(edi,1392);
ebx=(u16)ecx;
ecx=(u16)edx;
M16(esi,68)=(u16)eax;
M32(esp,56)=ecx;
M16(esi,72)=(u16)ecx;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(u32)(i32)(i16)(u16)ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M16(esi,70)=(u16)ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(u16)eax;
eax=M32(esp,56);
eax=(u32)(i32)(i16)eax;
ecx=ecx-eax;
M16(esi,74)=(u16)edx;
eax=(u32)(i32)(i16)(u16)edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf936e;}
L1bf9366:;
ebx=ebx-M32(esp,56);
M16(esi,74)=(u16)ebx;
L1bf936e:;
eax=M16(edi,1358);
ecx=edi;
edx=M32(esp,72);
M16(esi,80)=(u16)eax;
eax=M16(edi,1362);
M16(esi,82)=(u16)eax;
CP(0x1bf938f)g_esp=esp;eax=f_1bf70e0(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,20)=eax;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9572;}
L1bf939c:;
edx=M32(edi,1336);
CP(0x1bf93a7)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,20);
ecx=ebx;
M32(esp,72)=eax;
edx=(ecx+1);
L1bf93b3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf93b3;}
L1bf93ba:;
ecx=ecx-edx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(ecx+1);
ecx=(eax-0x7u);
L1bf93c4:;
M32(esp,52)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf9440;}
L1bf93d1:;
{u8 a=M8(ebx,6),b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9440;}
L1bf93d7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1bf93e1;}
L1bf93dd:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1bf93e3;}
L1bf93e1:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bf93e3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1bf93ee;}
L1bf93ea:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1bf93f0;}
L1bf93ee:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bf93f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1bf93fb;}
L1bf93f7:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1bf93fd;}
L1bf93fb:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bf93fd:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1bf9408;}
L1bf9404:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1bf940a;}
L1bf9408:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bf940a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1bf9415;}
L1bf9411:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1bf9417;}
L1bf9415:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bf9417:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,5));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf9440;}
L1bf9420:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf9440;}
L1bf9424:;
eax=M32(esp,56);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf9438;}
L1bf942d:;
esi=(ebx+7);
edi=ebx;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
ecx=M32(esp,52);
L1bf9438:;
eax=eax-0x7u;
ecx=ecx-0x7u;
goto L1bf93c4;
L1bf9440:;
edi=M32(esp,24);
edx=M32(edi,1340);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf945a;}
L1bf944e:;
ecx=edi;
CP(0x1bf9455)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
L1bf945a:;
ecx=M32(esp,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9483;}
L1bf9462:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9483;}
L1bf9466:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf9483;}
L1bf946c:;

L1bf9470:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf951b;}
L1bf947a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1bf947b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1bf947f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf9470;}
L1bf9483:;
esi=M32(ebp,12);
L1bf9486:;
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf9492)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf94ab;}
L1bf949b:;
eax=M32(0x385ecd4u,0);
ecx=M32(0x385ecd8u,0);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
L1bf94ab:;
M32(esi,24)=ebx;
ecx=edi;
eax=M32(esp,60);
eax=eax|0x4u;
{u8 a=M8(edi,1348),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,60);}
ebx=0;
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(edi,1352),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,1344);
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,60)=ebx;
CP(0x1bf94e0)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf95e0;}
L1bf94e8:;
edx=0x3776c00u;
ecx=eax;

L1bf94f0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9598;}
L1bf94fa:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf9514;}
L1bf94fe:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9598;}
L1bf950a:;
ecx=ecx+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf94f0;}
L1bf9514:;
ecx=0;
goto L1bf959d;
L1bf951b:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf947b;}
L1bf9523:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf947b;}
L1bf952b:;
{u8 a=(u8)edx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9535;}
L1bf9530:;
{u8 a=(u8)edx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf953b;}
L1bf9535:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1bf947f;
L1bf953b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf9483;}
L1bf9543:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf9483;}
L1bf954b:;
edx=ecx;
ecx=M32(esp,28);
CP(0x1bf9556)g_esp=esp;eax=f_1bf8c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
ebx=eax;
edx=ebx;
ecx=M32(esi,20);
CP(0x1bf9565)g_esp=esp;eax=f_1bf8ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9486;}
L1bf956d:;
goto L1bf94ab;
L1bf9572:;
edx=M32(edi,1496);
CP(0x1bf957d)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9486;}
L1bf9585:;
ecx=M32(esp,28);
edx=eax;
CP(0x1bf9590)g_esp=esp;eax=f_1bf8c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=eax;
goto L1bf9486;
L1bf9598:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L1bf959d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf95d7;}
L1bf95a1:;
ecx=0x3775838u;
L1bf95a6:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf95c6;}
L1bf95ac:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf95c2;}
L1bf95b0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf95c6;}
L1bf95b8:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf95a6;}
L1bf95c2:;
eax=0;
goto L1bf95cb;
L1bf95c6:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf95cb:;
ecx=M32(esp,60);
ebx=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf95e0;}
L1bf95d5:;
goto L1bf95db;
L1bf95d7:;
ecx=M32(esp,60);
L1bf95db:;
ebx=ecx;
ebx=ebx|0x2u;
L1bf95e0:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf9619;}
L1bf95e5:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9619;}
L1bf95ec:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3776c00u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf95f9)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9616;}
L1bf9600:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3775838u;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x1bf960f)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9619;}
L1bf9616:;
ebx=ebx|0x2u;
L1bf9619:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,16));
M32(esi,12)=ebx;
L1bf9620:;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf963f;}
L1bf962c:;
{u32 t=(esi+8),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf964a;}
L1bf963f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf964a;}
L1bf9643:;
{u32 t=(esi+8),b=0x1000u;M32(t,0)=(u32)(M32(t,0)|b);}
L1bf964a:;
ecx=M32(esi,36);
eax=0;
M32(esp,52)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9685;}
L1bf9657:;
ecx=M32(esi,40);

L1bf9660:;
edx=M32(ecx,0);
ebx=M16(edx,8);
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9672;}
L1bf966b:;
{u16 a=M16(edx,10),b=0x1u;u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1bf9675;
L1bf9672:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i16)fr==0);}}
L1bf9675:;
if(zf){goto L1bf9764;}
L1bf967b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf9660;}
L1bf9685:;
{u8 a=M8(esp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf969c;}
L1bf968c:;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf97db;}
L1bf969c:;
eax=M32(esi,100);
esp-=4;M32(esp,0)=0x18u;
M32(esp,76)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf96ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf96be;}
L1bf96b6:;
ebx=(eax+64);
goto L1bf973c;
L1bf96be:;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,0)=esi;
M32(eax,4)=0x756e6963u;
esp-=4;M32(esp,0)=0x0u;
M32(eax,8)=0x10003u;
esp-=4;M32(esp,0)=eax;
M32(eax,12)=0x2a21aa0u;
CP(0x1bf96eb)g_esp=esp;eax=f_1bfa850(0,0);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
M32(esp,60)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9733;}
L1bf96f8:;
edx=M32(esi,36);
eax=(esp+60);
ecx=M32(esp,72);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=(ebx+4);
CP(0x1bf9714)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,76);
esp=esp+0x10u;
edx=eax;
M32(esi,40)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9733;}
L1bf9724:;
ecx=M32(esi,36);
eax=M32(esp,56);
M32(edx+ecx*4,0)=eax;
{u32 t=(esi+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1bf973c;
L1bf9733:;
ecx=M32(esp,56);
CP(0x1bf973c)g_esp=esp;eax=f_1bde210(ecx,edx);esp+=4;edx=RG(edx);
L1bf973c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9749;}
L1bf9740:;
{u8 a=(u8)ebx,b=0xa3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf97df;}
L1bf9749:;
ebx=0;
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9768;}
L1bf9750:;
ecx=M32(esp,52);
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9768;}
L1bf9759:;
eax=M32(esi,40);
eax=M32(eax+ecx*4,0);
M32(esi,92)=eax;
goto L1bf9768;
L1bf9764:;
ebx=M32(esp,32);
L1bf9768:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf97df;}
L1bf976e:;
eax=0x7u;
M32(esp,76)=esi;
M16(esp,84)=(u16)eax;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf978d;}
L1bf9783:;
M32(esp,80)=0x41444f42u;
goto L1bf97a9;
L1bf978d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf979c;}
L1bf9792:;
M32(esp,80)=0x41444245u;
goto L1bf97a9;
L1bf979c:;
eax=0x2u;
M32(esp,80)=0x41444243u;
L1bf97a9:;
M16(esp,86)=(u16)eax;
edx=0;
eax=(esp+76);
ecx=0x2a21370u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf97c1)g_esp=esp;eax=f_1bde240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebx=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf97cd:;
ebx=0xbu;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf97db:;
ebx=M32(esp,32);
L1bf97df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf97f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf97f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9840;}
L1bf97fb:;
eax=M32(esi,532);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9812;}
L1bf9809:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf980f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bf9812:;
ecx=M32(esi,656);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf983f;}
L1bf981c:;
CP(0x1bf9821)g_esp=esp;eax=f_1bf8130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,656);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9835;}
L1bf982b:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf9832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf9835:;
M32(esi,656)=0x0u;
L1bf983f:;
edi=M32(esp,0);esp+=4;
L1bf9840:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf9850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf9850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,28)=0x1u;
M8(eax,32)=0x1u;
M32(eax,36)=0x1f4u;
M32(eax,40)=0x190u;
M32(eax,44)=0x3e8u;
M32(eax,48)=0x113u;
M32(eax,52)=0x683u;
M32(eax,56)=0x113u;
M32(eax,60)=0x91du;
M32(eax,64)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf98a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf98a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
M32(ebp-0x8u,0)=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
ecx=M32(edx,12);
eax=(u32)(i32)(i16)M16(ecx,22);
esi=(u32)(i32)(i16)M16(ecx,58);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf98c7;}
L1bf98c3:;
edi=0;
goto L1bf98df;
L1bf98c7:;
esp-=4;M32(esp,0)=0x0u;
edx=0x1u;
CP(0x1bf98d3)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9912;}
L1bf98dc:;
edx=M32(ebp-0x4u,0);
L1bf98df:;
{u8 a=M8(edx,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,20);
if((fa==fb)){goto L1bf990b;}
L1bf98e9:;
eax=M32(ebx,4);
ecx=(u32)(i32)(i16)M16(ebx,2);
edx=M32(ebx,8);
esi=(eax+ecx*8);
eax=M32(ebp-0x8u,0);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ebp,8);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
M8(edx+ecx,0)=0x1u;
L1bf990b:;
{u32 t=(ebx+2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
eax=edi;
ebx=M32(esp,0);esp+=4;
L1bf9912:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf9920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf9920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
{u8 a=M8(edi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf99b7;}
L1bf9936:;
{u8 a=M8(edi,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,20);
M8(edi,64)=0x1u;
if((fa!=fb)){goto L1bf994a;}
L1bf9945:;
{u32 t=(esi);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
goto L1bf9998;
L1bf994a:;
ebx=M32(edi,12);
eax=(u32)(i32)(i16)M16(ebx,20);
ecx=(u32)(i32)(i16)M16(ebx,56);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf9961;}
L1bf995d:;
ebx=0;
goto L1bf9975;
L1bf9961:;
esp-=4;M32(esp,0)=0x1u;
edx=0;
ecx=ebx;
CP(0x1bf996c)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf99ae;}
L1bf9975:;
eax=M16(esi,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1bf998e;}
L1bf997d:;
edx=(edx&0xffff0000u)|(u16)(M16(esi,2));
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)edx;u16 r=a-1;edx=(edx&0xffff0000u)|(u16)(r);}
eax=M32(esi,12);
M16(eax+ecx*2-0x2u,0)=(u16)edx;
L1bf998e:;
{u32 t=(esi);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf99ae;}
L1bf9995:;
eax=M32(ebp-0x4u,0);
L1bf9998:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x1bf99a4)g_esp=esp;eax=f_1bf98a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf99ae:;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf99b7:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf99c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,20);
esp=esp-0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9a82;}
L1bf99d1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M16(edx,0);
{u16 a=(u16)esi,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L1bf99e0;}
L1bf99dc:;
ebx=0;
goto L1bf99ec;
L1bf99e0:;
eax=M32(edx,12);
ecx=(u32)(i32)(i16)(u16)esi;
ebx=(u32)(i32)(i16)M16(eax+ecx*2-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1bf99ec:;
ecx=M16(edx,2);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1bf9a49;}
L1bf99f9:;
eax=M32(edx,4);
edi=(eax+ebx*8);
M32(ebp-0x8u,0)=edi;
edi=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0xcu,0)=edi;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=(eax+edi*8);
eax=M32(eax+ebx*8,0);
M32(ebp-0x4u,0)=edi;
edi=ecx;
esi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M16(edx,0);
if((fa!=fb)){goto L1bf9a49;}
L1bf9a1e:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
eax=M32(eax,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M16(edx,0);
if((fa!=fb)){goto L1bf9a49;}
L1bf9a2f:;
esi=M32(ebp-0xcu,0);
eax=M32(edx,8);
{u8 a=M8(eax+esi-0x1u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M16(edx,0);
if((fa!=fb)){goto L1bf9a49;}
L1bf9a3f:;
eax=(ecx-0x1u);
M16(edx,2)=(u16)eax;
edi=(u16)eax;
L1bf9a49:;
eax=(u16)edi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1bf9a7f;}
L1bf9a51:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebp);SG(esi);g_esp=esp;eax=f_1bf9a71(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L1bf9a60:;
edi=M32(esp,0);esp+=4;
eax=(esi-0x1u);
M16(edx,2)=(u16)ecx;
esi=M32(esp,0);esp+=4;
M16(edx,0)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9a7f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1bf9a82:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf9a71(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf9a71:;
eax=M32(edx,12);
edx=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)(u16)esi;
M16(eax+ecx*2-0x2u,0)=(u16)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf9a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf9a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,128);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9aca;}
L1bf9aa4:;
eax=M32(esi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=eax;CP(0x1bf9ab2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
M32(edx,0)=ecx;
edx=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
M32(edx,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9aca:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,656);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x498u;
CP(0x1bf9ae1)g_esp=esp;eax=f_1bf6f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf9af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf9af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,128);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(eax,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9b27;}
L1bf9b06:;
eax=M32(esi,0);
ecx=(ebp-0xcu);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf9b1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9b27:;
eax=M32(ecx,656);
{u32 a=M32(eax,1204),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf9b5f;}
L1bf9b36:;
eax=M32(eax,1176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9b59;}
L1bf9b40:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9b59;}
L1bf9b46:;
ecx=M32(esi,0);
eax=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9b59;}
L1bf9b4f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf9b56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf9b59:;
M32(esi,0)=0x0u;
L1bf9b5f:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf9b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf9b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x358u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,48)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,60)=esi;
M8(esp,36)=0x0u;
edi=M32(esi,4);
M32(esp,20)=edi;
ecx=M32(edi,656);
M32(esp,16)=ecx;
{u32 a=M32(ecx,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9be5;}
L1bf9baa:;
{u32 a=M32(ecx,1164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9be5;}
L1bf9bb3:;
edx=M32(ebp,8);
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9bf1;}
L1bf9bbe:;
eax=0;
{u32 a=edx,b=M32(ecx,1168);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf9bd2;}
L1bf9bc8:;
eax=M32(ecx,1164);
eax=M16(eax+edx*2,0);
L1bf9bd2:;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9bf1;}
L1bf9bda:;
eax=0x6u;
L1bf9bdf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9be5:;
edx=M32(ebp,8);
M32(esp,28)=edx;
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf9bda;}
L1bf9bf1:;
eax=M32(ebp,12);
edi=eax;
M32(esp,32)=edi;
{u32 t=(esp+32),b=0x3u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 b=0x400u,a=eax;u32 r=a&b;eax=r;fr=r;}
eax=M32(esp,32);
if(((i32)fr==0)){eax=edi;}
M32(esi,164)=0x10000u;
edi=M32(esp,20);
M32(esp,32)=eax;
eax=M32(esp,52);
M32(esi,168)=0x10000u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf9e04;}
L1bf9c33:;
eax=M32(eax,16);
M32(esi,164)=eax;
eax=M32(esp,52);
eax=M32(eax,20);
M32(esi,168)=eax;
eax=M32(esp,52);
eax=M32(eax,0);
edx=M32(eax,532);
eax=M32(eax,104);
M32(esp,12)=eax;
eax=M32(esp,52);
M32(esp,24)=edx;
edx=M32(esp,28);
eax=M32(eax,44);
M32(esp,48)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9e04;}
L1bf9c78:;
eax=M32(esp,24);
{u32 a=M32(eax,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9e04;}
L1bf9c86:;
{u8 a=M8(esp,32),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf9e04;}
L1bf9c91:;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
eax=(esi+76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(eax,72);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf9cb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9e00;}
L1bf9cbc:;
edi=(u32)(i32)(i16)M16(esp,68);
M32(esi,108)=eax;
eax=M16(esp,66);
ecx=M32(esp,60);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,24)=eax;
eax=M16(esp,64);
edx=(u32)(i32)(i16)M16(esp,74);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,28)=eax;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esi,32)=edi;
esi=(u32)(i32)(i16)M16(esp,70);
edi=M32(esp,60);
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,36)=eax;
eax=M16(esp,72);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,40)=eax;
eax=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,44)=eax;
ecx=(u32)(i32)(i16)M16(esp,76);
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,48)=eax;
eax=M16(esp,78);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,52)=eax;
eax=edi;
edi=(u32)(i32)(i16)M16(esp,68);
M32(eax,72)=0x62697473u;
eax=M32(esp,32);
{u32 b=0x10u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){ecx=esi;}
esi=M32(esp,60);
{u32 a=eax,b=0x10u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=edi;}
edi=M32(esp,20);
M32(esi,100)=edx;
M32(esi,104)=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=ecx;
eax=M32(edi,532);
ecx=(esp+40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(eax,112);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf9d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M16(esp,60);
esp=esp+0x14u;
M32(esi,56)=eax;
{u8 a=M8(edi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9dbc;}
L1bf9d83:;
{u16 a=M16(edi,330),b=0x0u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf9dbc;}
L1bf9d8d:;
eax=M32(edi,532);
ecx=(esp+40);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(eax,112);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf9da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(esp,60);
esp=esp+0x14u;
M32(esi,60)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9dbc:;
eax=0xffffu;
{u16 a=M16(edi,364),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9de5;}
L1bf9dca:;
eax=(u32)(i32)(i16)M16(edi,436);
ecx=(u32)(i32)(i16)M16(edi,434);
ecx=ecx-eax;
eax=0;
M32(esi,60)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9de5:;
eax=(u32)(i32)(i16)M16(edi,222);
ecx=(u32)(i32)(i16)M16(edi,220);
ecx=ecx-eax;
eax=0;
M32(esi,60)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf9e00:;
ecx=M32(esp,16);
L1bf9e04:;
{u32 a=M32(esp,32),b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9bda;}
L1bf9e12:;
{u32 a=M32(ecx,1896),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9ebe;}
L1bf9e1f:;
edx=M32(esp,28);
ecx=ecx+0xb6cu;
CP(0x1bf9e2e)g_esp=esp;eax=f_1bf71b0(ecx,edx);esp+=4;
edx=M32(esp,16);
ecx=(u8)eax;
{u32 a=ecx,b=M32(edx,1896);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf9e45;}
L1bf9e3d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1896));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
L1bf9e45:;
ecx=M32(edx,1392);
eax=(u8)eax;
M32(esp,12)=ecx;
eax=M32(edx+eax*4,1900);
x0=MV(eax,48);
edx=M32(eax,68);
edi=M32(eax,72);
eax=M32(eax,76);
M32(esp,56)=edi;
edi=M32(esp,20);
M32(esp,24)=edx;
MV(esp,96)=x0;
MV(esp,64)=x0;
M32(esp,48)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf9ee3;}
L1bf9e84:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esi,164);
CP(0x1bf9e92)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
esp=esp+0x4u;
ecx=M32(esi,168);
M32(esi,164)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x1bf9eae)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,168)=eax;
M8(esp,36)=0x1u;
goto L1bf9ee3;
L1bf9ebe:;
x0=MV(ecx,1372);
eax=M32(ecx,1396);
M32(esp,56)=eax;
eax=M32(ecx,1400);
MV(esp,96)=x0;
MV(esp,64)=x0;
M32(esp,48)=eax;
L1bf9ee3:;
eax=0;
M32(esi,72)=0x6f75746cu;
M16(esi,110)=(u16)eax;
ecx=0;
M16(esi,108)=(u16)ecx;
eax=(esi+108);
ecx=M32(esp,32);
x0=(V){0,0,0,0};
M32(esp,44)=eax;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
eax=eax&0xffffff01u;
M8(esi,161)=(u8)ecx;
M32(esp,24)=eax;
M8(esi,160)=(u8)eax;
eax=M32(edi,656);
esp-=4;M32(esp,0)=0x1d8u;
M32(esp,16)=eax;
eax=(esp+204);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(esp,180)=x0;
M8(esp,199)=0x0u;
CP(0x1bf9f52)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+680);
esp-=4;M32(esp,0)=0x88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf9f69)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,864)=0x0u;
x0=(V){0,0,0,0};
M64(esp,852)=v_lo64(x0);
esp=esp+0xcu;
M16(esp,184)=0x100u;
M32(esp,124)=edi;
M32(esp,128)=esi;
eax=M32(edi,100);
M32(esp,120)=eax;
eax=M32(esi,156);
eax=M32(eax,0);
M32(esp,132)=eax;
edx=(eax+20);
M32(esp,136)=edx;
ecx=(eax+56);
eax=0;
{u8 a=M8(esp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,140)=ecx;
M32(edx,0)=eax;
M32(edx,28)=eax;
x0=MV(edx,0);
MV(ecx,0)=x0;
x0=MV(edx,16);
MV(ecx,16)=x0;
eax=M32(edx,32);
M32(ecx,32)=eax;
M32(esp,192)=0x0u;
M32(esp,188)=0x0u;
if((fa==fb)){goto L1bfa01e;}
L1bf9ffa:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa01e;}
L1bfa002:;
eax=M32(eax,40);
eax=M32(eax,0);
M32(esp,192)=eax;
eax=M32(esi,156);
eax=M32(eax,36);
M32(esp,188)=eax;
L1bfa01e:;
edx=M32(esp,12);
x0=(V){0,0,0,0};
MV(esp,144)=x0;
M32(esp,160)=0x0u;
M32(esp,164)=0x0u;
M32(esp,196)=edx;
ecx=M32(edx,92);
M32(esp,820)=ecx;
eax=M32(edx,1308);
M32(esp,836)=eax;
{u32 a=M32(edx,1368),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa06e;}
L1bfa06a:;
eax=0;
goto L1bfa08f;
L1bfa06e:;
{u32 a=ecx,b=0x4d8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa07d;}
L1bfa076:;
eax=0x6bu;
goto L1bfa08f;
L1bfa07d:;
{u32 a=ecx,b=0x846cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffff846bu;
eax=eax+0x8000u;
L1bfa08f:;
edx=M32(esp,28);
ecx=0x1u;
M32(esp,828)=eax;
eax=M32(esp,32);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfu;
M8(esp,186)=0x0u;
{u32 a=M32(esp,32),b=0x100u;u32 r=a&b;(void)r;fr=r;}
M32(esp,848)=eax;
eax=M8(esp,681);
if(!((i32)fr==0)){eax=ecx;}
ecx=edi;
M8(esp,681)=(u8)eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1bfa0e3)g_esp=esp;eax=f_1bf9a90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9bdf;}
L1bfa0ee:;
eax=M32(esp,124);
eax=M32(eax,656);
M32(esp,20)=eax;
{u32 a=M32(eax,1896),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+1324);
if((fa==fb)){goto L1bfa15b;}
L1bfa10b:;
edx=M32(esp,28);
ecx=(eax+2924);
CP(0x1bfa11a)g_esp=esp;eax=f_1bf71b0(ecx,edx);esp+=4;
edx=(u8)eax;
eax=M32(esp,20);
{u32 a=edx,b=M32(eax,1896);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfa134;}
L1bfa129:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfa134:;
{u32 a=M32(esp,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edx*4,1900);
if((fa==fb)){goto L1bfa15b;}
L1bfa145:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa15b;}
L1bfa14d:;
eax=M32(eax,40);
eax=M32(eax+edx*4,4);
M32(esp,192)=eax;
L1bfa15b:;
edx=M32(ecx,544);
M32(esp,816)=edx;
eax=M32(ecx,568);
M32(esp,832)=eax;
eax=M32(esp,196);
{u32 a=M32(eax,1368),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa189;}
L1bfa185:;
eax=0;
goto L1bfa1aa;
L1bfa189:;
{u32 a=edx,b=0x4d8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa198;}
L1bfa191:;
eax=0x6bu;
goto L1bfa1aa;
L1bfa198:;
{u32 a=edx,b=0x846cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffff846bu;
eax=eax+0x8000u;
L1bfa1aa:;
M32(esp,824)=eax;
eax=M32(ecx,528);
M32(esp,672)=eax;
eax=M32(ecx,532);
M32(esp,676)=eax;
M32(esp,856)=ecx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,16);
ecx=(esp+124);
CP(0x1bfa1e3)g_esp=esp;eax=f_1bfb7e0(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,20)=eax;
{u8 a=(u8)eax,b=0xa4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa217;}
L1bfa1ee:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,16);
ecx=(esp+124);
M8(esp,28)=0x0u;
M8(esp,40)=0x1u;
M8(esi,160)=0x0u;
CP(0x1bfa210)g_esp=esp;eax=f_1bfb7e0(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,20)=eax;
L1bfa217:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=(esp+16);
ecx=edi;
CP(0x1bfa226)g_esp=esp;eax=f_1bf9af0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,24);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9bdf;}
L1bfa235:;
eax=M32(edi,128);
{u32 a=M32(eax,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa30c;}
L1bfa245:;
M32(esi,136)=0x0u;
M32(esi,140)=0x0u;
L1bfa259:;
edx=M32(esp,28);
L1bfa25d:;
ecx=M32(esp,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa27c;}
L1bfa268:;
eax=M32(esp,136);
x0=MV(eax,0);
MV(ecx,108)=x0;
eax=M32(eax,16);
M32(ecx,124)=eax;
L1bfa27c:;
eax=M32(edi,128);
ecx=M32(eax,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa343;}
L1bfa28d:;
eax=M32(ecx,0);
eax=M32(eax,8);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa343;}
L1bfa29e:;
eax=M32(esp,152);
M32(esp,80)=eax;
eax=M32(esp,160);
M32(esp,88)=eax;
eax=M32(esp,164);
M32(esp,92)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(esp,96)=0x0u;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);CP(0x1bfa2d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,96);
esp=esp+0x10u;
M32(esp,20)=eax;
eax=M32(esp,88);
M32(esp,160)=eax;
eax=M32(esp,92);
M32(esp,164)=eax;
eax=M32(esp,20);
M32(esp,152)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf9bdf;}
L1bfa30a:;
goto L1bfa34a;
L1bfa30c:;
eax=M32(esp,16);
ecx=M32(eax,1200);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa259;}
L1bfa31e:;
eax=M32(eax,1204);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ecx+edx*4,0);
eax=eax+ecx;
M32(esi,136)=eax;
eax=M32(esp,40);
M32(esi,140)=eax;
goto L1bfa25d;
L1bfa343:;
edx=M32(esp,152);
L1bfa34a:;
{u32 a=M32(esp,32),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa38c;}
L1bfa354:;
ecx=M32(esi,156);
eax=M32(esp,672);
x0=MV(esp,96);
M32(esi,40)=eax;
eax=M32(esp,56);
M32(esi,32)=edx;
M32(ecx,28)=eax;
eax=M32(esp,48);
M32(ecx,32)=eax;
eax=M32(esp,20);
MV(ecx,12)=x0;
M8(ecx,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfa38c:;
{u16 a=M16(edi,250),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa3da;}
L1bfa396:;
eax=M32(edi,532);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+16);
M32(esp,16)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,28)=0x0u;
eax=M32(eax,112);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bfa3c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(esp,36);
esp=esp+0x14u;
eax=(u32)(i32)(i16)M16(esp,12);
M32(esi,40)=ecx;
M32(esi,32)=eax;
M32(esi,56)=ecx;
goto L1bfa3e7;
L1bfa3da:;
eax=M32(esp,672);
M32(esi,40)=eax;
M32(esi,56)=eax;
L1bfa3e7:;
eax=M32(esi,156);
M8(eax,8)=0x0u;
{u8 a=M8(edi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa44a;}
L1bfa3fa:;
{u16 a=M16(edi,330),b=0x0u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfa44a;}
L1bfa404:;
eax=M32(edi,532);
ecx=(esp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,24)=0x0u;
eax=M32(eax,112);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M8(esp,60)=0x1u;
{u32 t=eax;CP(0x1bfa435)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(u32)(i32)(i16)M16(esp,36);
edi=(esi+24);
ecx=M16(esp,32);
esp=esp+0x14u;
M32(edi,24)=eax;
goto L1bfa480;
L1bfa44a:;
eax=0xffffu;
M8(esp,40)=0x0u;
{u16 a=M16(edi,364),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa46d;}
L1bfa45d:;
eax=(u32)(i32)(i16)M16(edi,436);
ecx=(u32)(i32)(i16)M16(edi,434);
goto L1bfa47b;
L1bfa46d:;
eax=(u32)(i32)(i16)M16(edi,222);
ecx=(u32)(i32)(i16)M16(edi,220);
L1bfa47b:;
edi=(esi+24);
ecx=ecx-eax;
L1bfa480:;
eax=M32(esp,52);
M32(edi,28)=ecx;
M32(esi,60)=ecx;
ecx=0;
M32(esi,72)=0x6f75746cu;
M32(esi,124)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa4ab;}
L1bfa49e:;
{u16 a=M16(eax,14),b=0x18u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x100u;
if((ca<cb)){ecx=edx;}
L1bfa4ab:;
ecx=ecx|0x4u;
{u32 a=M32(esp,64),b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,124)=ecx;
if((fa!=fb)){goto L1bfa4d3;}
L1bfa4bb:;
{u32 a=M32(esp,76),b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa4d3;}
L1bfa4c5:;
{u32 a=M32(esp,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa4d3;}
L1bfa4cc:;
{u32 a=M32(esp,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa547;}
L1bfa4d3:;
edx=(esp+64);
ecx=(esi+108);
CP(0x1bfa4df)g_esp=esp;eax=f_1bdefd0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,16);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,64);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,12)=eax;
eax=M32(esp,12);
M32(edi,16)=eax;
eax=M32(edi,28);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,76);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,12)=eax;
eax=M32(esp,12);
M32(edi,28)=eax;
L1bfa547:;
eax=M32(esp,56);
ecx=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfa557;}
L1bfa553:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa59e;}
L1bfa557:;
edx=(esi+108);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa594;}
L1bfa55e:;
edx=M32(edx,4);
eax=0;
{u16 a=(u16)eax,b=M16(esi,110);u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,56);
if(((i16)fa>=(i16)fb)){goto L1bfa594;}
L1bfa56d:;
esi=0;

L1bfa570:;
{u32 t=(edx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx+8);
{u32 t=(edx-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,44);
ecx=(u16)esi;
eax=(u32)(i32)(i16)M16(eax,2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,56);
ecx=M32(esp,48);
if(((i32)fa<(i32)fb)){goto L1bfa570;}
L1bfa590:;
esi=M32(esp,60);
L1bfa594:;
{u32 t=(edi+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,48);
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bfa59e:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfa5b0;}
L1bfa5a5:;
{u8 a=M8(esp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfa6cd;}
L1bfa5b0:;
{u8 a=M8(esp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,164);
edi=M32(esi,112);
M32(esp,16)=eax;
eax=M32(esi,168);
M32(esp,12)=eax;
if((fa==fb)){goto L1bfa5dc;}
L1bfa5ce:;
{u32 a=M32(esp,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa662;}
L1bfa5dc:;
eax=(u32)(i32)(i16)M16(esi,110);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bfa662;}
L1bfa5e8:;
esi=eax;

L1bfa5f0:;
eax=M32(edi,0);
M32(esp,44)=eax;
eax=M32(esp,44);
edx=M32(esp,16);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,24)=eax;
eax=M32(esp,24);
M32(edi,0)=eax;
eax=M32(edi,4);
M32(esp,44)=eax;
eax=M32(esp,44);
edx=M32(esp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,48)=eax;
eax=M32(esp,48);
edi=(edi+8);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edi-0x4u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bfa5f0;}
L1bfa65e:;
esi=M32(esp,60);
L1bfa662:;
eax=M32(esi,40);
edi=(esi+24);
M32(esp,44)=eax;
eax=M32(esp,44);
edx=M32(esp,16);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,24)=eax;
eax=M32(esp,24);
M32(edi,16)=eax;
eax=M32(edi,28);
M32(esp,44)=eax;
eax=M32(esp,44);
edx=M32(esp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,24)=eax;
eax=M32(esp,24);
M32(edi,28)=eax;
L1bfa6cd:;
edx=(esp+80);
ecx=(esi+108);
CP(0x1bfa6d9)g_esp=esp;eax=f_1bdee20(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,88);
esi=M32(esp,80);
eax=eax-esi;
ecx=M32(esp,92);
M32(edi,0)=eax;
eax=ecx;
eax=eax-M32(esp,84);
{u8 a=M8(esp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,4)=eax;
M32(edi,8)=esi;
M32(edi,12)=ecx;
if((fa==fb)){goto L1bfa716;}
L1bfa6ff:;
eax=M32(edi,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=M32(esp,20);
M32(edi,20)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfa716:;
{u8 a=M8(esp,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfa727;}
L1bfa71d:;
edx=M32(edi,28);
ecx=edi;
CP(0x1bfa727)g_esp=esp;eax=f_1bddb50(ecx,edx);esp+=4;edx=RG(edx);
L1bfa727:;
eax=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfa740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bfa740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,0);
eax=M32(eax,656);
eax=eax+0x280u;
M32(ecx,16)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bfa760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bfa760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bfa770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bfa770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa78a;}
L1bfa77e:;
eax=M32(ebp,8);
eax=M32(eax,16);
eax=M16(eax+ecx*2,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1bfa78a:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bfa790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfa790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(esi,0);
M32(esi,0)=0x0u;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa7df;}
L1bfa7a7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa7df;}
L1bfa7b0:;
eax=M32(ebp,8);
eax=M32(eax,16);
eax=(eax+ecx*2);

L1bfa7c0:;
edx=M16(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfa7d8;}
L1bfa7c7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x2u;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfa7c0;}
L1bfa7d3:;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfa7d8:;
M32(esi,0)=ecx;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfa7df:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfa7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,656);
eax=M32(ebp,12);
ecx=M32(edx,1160);
eax=M16(ecx+eax*2,0);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa814;}
L1bfa810:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfa814:;
{u32 a=eax,b=0x186u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfa834;}
L1bfa81b:;
ecx=(eax-0x187u);
{u32 a=ecx,b=M32(edx,1312);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfa810;}
L1bfa829:;
eax=M32(edx,1316);
eax=M32(eax+ecx*4,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfa834:;
ecx=M32(edx,2956);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa810;}
L1bfa83e:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
{u32 t=eax;CP(0x1bfa844)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bfa850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(edx,0);
ecx=M32(eax,656);
{u32 a=M32(ecx,1160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,2956);
if((fa!=fb)){goto L1bfa876;}
L1bfa86e:;
eax=0xa3u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfa876:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1bfa7f0u;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=eax;CP(0x1bfa88a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bfa890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,0);
ecx=M32(esi,20);
eax=M32(eax,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa8ad;}
L1bfa8a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfa8aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bfa8ad:;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bfa8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,0);
eax=M32(eax,656);
eax=M32(eax,2956);
M32(ebp,8)=ecx;
eax=M32(eax,8);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bfa8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,0);
eax=M32(eax,656);
eax=M32(eax,2956);
M32(ebp,8)=ecx;
eax=M32(eax,12);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1bfa900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfa900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
edx=0;
eax=0x7fffffffu;
{u32 d=M32(edi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bfa914);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(edi,8);
ecx=ecx*ebx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfa9b3;}
L1bfa928:;
eax=M32(edi,24);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
edx=0x1u;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bfa94a)g_esp=esp;eax=f_1be0fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
esi=M32(ebp-0x8u,0);
edx=eax;
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfa97b;}
L1bfa95c:;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfa97b;}
L1bfa963:;
ecx=esi;
ecx=ecx-eax;
eax=eax+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bfa972)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
L1bfa97b:;
M32(edi,28)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfa9b3;}
L1bfa982:;
M32(edi,12)=ebx;
M32(edi,24)=esi;
{u32 a=M32(edi,20),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfa9aa;}
L1bfa98d:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa99e;}
L1bfa994:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa99e;}
L1bfa998:;
M32(eax,0)=0x82u;
L1bfa99e:;
M32(edi,20)=ebx;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfa9aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfa9b3:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfa9c5;}
L1bfa9ba:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfa9c5;}
L1bfa9bf:;
M32(eax,0)=0x40u;
L1bfa9c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfa9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfa9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(esp,16)=0x0u;
esp-=4;M32(esp,0)=0x134u;
esi=ecx;
M32(esp,28)=ebx;
esp-=4;M32(esp,0)=0x0u;
edi=M32(ebx,132);
esp-=4;M32(esp,0)=esi;
M32(esp,56)=esi;
M32(esp,72)=edi;
CP(0x1bfaa07)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,48);
esp=esp+0xcu;
M32(esi,0)=eax;
M32(esp,64)=eax;
eax=M32(edi,736);
ecx=M32(eax,372);
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
edx=(u32)((i32)eax>>31);
ebx=eax;
ecx=edx;
{u32 b=0x1f4u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=0x1a9fbe77u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=ebx;
M32(esp,36)=ecx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,20)=ebx;
M32(esp,48)=eax;
edi=edx;
eax=ebx;
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(esp,40)=edx;
eax=ecx;
ecx=0x1a9fbe77u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
M32(esp,48)=edx;
eax=M32(esp,36);
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,28)=edx;
edx=M32(esp,48);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,32)=eax;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,40);
M32(esp,48)=ebx;
ebx=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esp,36);
{u32 b=ecx,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 n=1,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 n=25,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,52)=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,60);
if(((i32)fa>=(i32)fb)){eax=ebx;}
M32(esi,12)=eax;
eax=M32(ecx,736);
eax=M32(eax,376);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,16)=eax;
eax=M32(ecx,736);
eax=M32(eax,380);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,20)=eax;
ecx=M32(ecx,736);
M32(esp,12)=ecx;
{u32 a=M32(ecx,512),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,177);
ebx=M8(ecx,176);
M32(esp,48)=eax;
eax=M8(ecx,178);
M32(esp,36)=eax;
eax=M8(ecx,179);
M32(esp,60)=ebx;
M32(esp,40)=eax;
if((fa!=fb)){goto L1bfac7f;}
L1bfab54:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfabb1;}
L1bfab58:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfac7f;}
L1bfab61:;
eax=M32(ecx,180);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0xff880000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfac7f;}
L1bfab75:;
eax=M32(ecx,184);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0xff880000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfac7f;}
L1bfab89:;
eax=M32(ecx,188);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x3700000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfac7f;}
L1bfab9d:;
eax=M32(ecx,192);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x3700000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfac7f;}
L1bfabb1:;
eax=M32(esp,64);
M32(esi,56)=0xff87ffffu;
M32(esp,60)=eax;
M32(esp,64)=0xff87ffffu;
eax=M32(esp,64);
edx=M32(esp,60);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,48)=eax;
eax=M32(esp,48);
ecx=M32(esi,0);
eax=eax+0x8000u;
eax=eax&0xffff0000u;
M32(esi,64)=ecx;
eax=eax-0x8000u;
M32(esi,48)=0x31u;
M32(esi,60)=eax;
eax=M32(esp,24);
M32(esp,60)=ecx;
eax=M32(eax,188);
eax=(eax*2+0x3700001u);
M32(esi,36)=eax;
M32(esp,64)=eax;
eax=M32(esp,64);
edx=M32(esp,60);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,48)=eax;
eax=M32(esp,48);
eax=eax+0x8000u;
M32(esi,28)=0x32u;
eax=eax&0xffff0000u;
M8(esi,9)=0x1u;
eax=eax+0x8000u;
M32(esi,40)=eax;
eax=M32(esi,0);
M32(esi,44)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfac7f:;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfad4d;}
L1bfac89:;

L1bfac90:;
eax=M32(esi,4);
ecx=M32(ecx+edx*4,180);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*4);
M32(esi+eax*4,68)=ecx;
eax=M32(esp,12);
ecx=M32(eax+edx*4,184);
eax=M32(esi,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*4);
M32(esi+eax*4,72)=ecx;
eax=M32(esi,4);
eax=(eax+eax*4);
edi=(esi+eax*4);
eax=M32(edi,72);
{u32 b=M32(edi,68),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1bfad3e;}
L1bfaccd:;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,16);}
M32(esp,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfad09;}
L1bfacde:;
ebx=M32(esp,24);
ecx=M32(edi,72);
eax=M32(ebx,188);
eax=(ecx+eax*2);
M32(edi,72)=eax;
eax=M32(esi,4);
eax=(eax+eax*4);
ecx=(esi+eax*4);
eax=M32(ebx,188);
ebx=M32(esp,60);
eax=eax+eax;
{u32 t=(ecx+68),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bfad09:;
eax=M32(esi,4);
eax=(eax+eax*4);
eax=(esi+eax*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfad28;}
L1bfad16:;
M8(eax,84)=0x1u;
eax=M32(esi,4);
eax=(eax+eax*4);
ecx=(esi+eax*4);
eax=M32(ecx,72);
goto L1bfad38;
L1bfad28:;
M8(eax,84)=0x0u;
eax=M32(esi,4);
eax=(eax+eax*4);
ecx=(esi+eax*4);
eax=M32(ecx,68);
L1bfad38:;
M32(ecx,76)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bfad3e:;
ecx=M32(esp,12);
edx=edx+0x2u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfac90;}
L1bfad4d:;
ebx=M32(esp,48);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfadcb;}
L1bfad57:;
goto L1bfad64;
L1bfad60:;
ecx=M32(esp,12);
L1bfad64:;
eax=M32(esi,4);
ecx=M32(ecx+edi*4,236);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*4);
M32(esi+eax*4,68)=ecx;
eax=M32(esp,12);
ecx=M32(eax+edi*4,240);
eax=M32(esi,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*4);
M32(esi+eax*4,72)=ecx;
eax=M32(esi,4);
eax=(eax+eax*4);
edx=M32(esi+eax*4,72);
{u32 b=M32(esi+eax*4,68),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1bfadc4;}
L1bfada0:;
M8(esi+eax*4,84)=0x1u;
eax=M32(esi,4);
eax=(eax+eax*4);
ecx=(esi+eax*4);
eax=M32(ecx,72);
M32(ecx,76)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=M32(esp,16);}
M32(esp,16)=edx;
L1bfadc4:;
edi=edi+0x2u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfad60;}
L1bfadcb:;
ecx=M32(esi,0);
edi=ecx;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=edi&0xfffffffeu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
edx=(u32)((i32)eax>>31);
ebx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfadf4;}
L1bfade5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfadf4;}
L1bfade9:;
eax=0x7fffffffu;
M32(esp,68)=edx;
goto L1bfae11;
L1bfadf4:;
eax=edx;
ecx=ebx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1bfae0d)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(esp,68)=edx;
L1bfae11:;
ecx=eax;
M32(esp,48)=0x0u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
if((fa<=fb)){goto L1bfaf2f;}
L1bfae31:;
ebx=(esi+76);
L1bfae34:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
M32(esp,32)=eax;
M32(esp,28)=0x7fffffffu;
if((fa==fb)){goto L1bfaebd;}
L1bfae48:;
edi=0;
{u32 a=M32(esp,40),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfae94;}
L1bfae50:;
esi=eax;
L1bfae52:;
eax=M32(esp,12);
ecx=M32(eax+edi*4,336);
eax=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfae7f;}
L1bfae6f:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfae7f;}
L1bfae75:;
M32(ebx,0)=ecx;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfae88;}
L1bfae7f:;
edi=edi+0x2u;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfae52;}
L1bfae88:;
esi=M32(esp,44);
eax=M32(esp,32);
ecx=M32(esp,20);
L1bfae94:;
{u32 a=M32(esp,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfaf16;}
L1bfae9b:;
edx=M32(esp,12);
edi=M32(edx,280);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfaf16;}
L1bfaeb5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfaf16;}
L1bfaeb9:;
M32(ebx,0)=edi;
goto L1bfaf16;
L1bfaebd:;
edi=0x2u;
{u32 a=M32(esp,36),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfaf16;}
L1bfaec8:;
esi=M32(esp,32);

L1bfaed0:;
eax=M32(esp,12);
ecx=M32(eax+edi*4,276);
eax=M32(esp,24);
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,188);
eax=esi;
ecx=ecx+ecx;
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfaf09;}
L1bfaef9:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfaf09;}
L1bfaeff:;
M32(ebx,0)=ecx;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfaf12;}
L1bfaf09:;
edi=edi+0x2u;
{u32 a=edi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfaed0;}
L1bfaf12:;
esi=M32(esp,44);
L1bfaf16:;
edi=M32(esp,48);
ebx=ebx+0x14u;
ecx=M32(esp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,48)=edi;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfae34;}
L1bfaf2f:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bfaf9e;}
L1bfaf37:;
ebx=eax;
edx=(u32)((i32)eax>>31);
edi=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=edx;
M32(esp,64)=eax;
{u32 n=1,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
esp-=4;M32(esp,0)=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx&0xfffffffeu;
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,64)=edx;
esp-=4;M32(esp,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bfaf61)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfaf9e;}
L1bfaf70:;
edx=M32(esp,64);
ecx=edx;
edi=M32(esp,60);
eax=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1bfaf91)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(esi,12)=ecx;
L1bfaf9e:;
edx=M32(esi,0);
eax=M32(esi,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfafcd;}
L1bfafa7:;
esp-=4;M32(esp,0)=eax;
ecx=0x999au;
M8(esi,8)=0x1u;
CP(0x1bfafb6)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x999au;
esp=esp+0x4u;
ecx=ecx-eax;
eax=0x7fffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(esi,24)=ecx;
L1bfafcd:;
eax=M32(esp,24);
{u8 a=M8(eax,142),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfafe1;}
L1bfafda:;
M32(esi,24)=0x0u;
L1bfafe1:;
ebx=0;
{u32 a=M32(esi,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfb078;}
L1bfafec:;
edi=(esi+76);

L1bfaff0:;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
ecx=M32(edi,0);
M32(esp,60)=eax;
M32(esp,64)=ecx;
if((fa==fb)){goto L1bfb031;}
L1bfb002:;
eax=M32(esp,64);
edx=M32(esp,60);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,48)=eax;
eax=M32(esp,48);
eax=eax-M32(esi,24);
goto L1bfb05e;
L1bfb031:;
eax=M32(esp,64);
edx=M32(esp,60);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,44)=eax;
eax=M32(esi,24);
eax=eax+M32(esp,44);
L1bfb05e:;
eax=eax+0x8000u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax&0xffff0000u;
M32(edi,4)=eax;
edi=edi+0x14u;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfaff0;}
L1bfb078:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfb080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfb080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
ebx=0;
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x10u,0)=ecx;
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb11c;}
L1bfb0a2:;
edi=M32(ebp,8);
ecx=ecx+0x44u;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;

L1bfb0b0:;
{u8 a=M8(ecx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb0ef;}
L1bfb0b6:;
{u8 a=M8(edx,0),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb110;}
L1bfb0bb:;
eax=M32(ecx,0);
eax=eax-M32(ebp-0xcu,0);
esi=M32(edx,8);
edi=M32(ebp,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfb10d;}
L1bfb0ca:;
eax=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
eax=eax+M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfb10d;}
L1bfb0d7:;
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb122;}
L1bfb0e0:;
eax=(ebx+ebx*4);
ecx=M32(ecx+eax*4,80);
ecx=ecx-M32(edx,12);
goto L1bfb1b3;
L1bfb0ef:;
{u8 a=M8(edi,0),b=0xau;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb110;}
L1bfb0f4:;
eax=M32(ecx,0);
esi=M32(edi,8);
M32(ebp-0x14u,0)=eax;
eax=eax-M32(ebp-0xcu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfb10d;}
L1bfb103:;
eax=M32(ecx,4);
eax=eax+M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfb165;}
L1bfb10d:;
eax=M32(ebp-0x8u,0);
L1bfb110:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x14u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfb0b0;}
L1bfb118:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esi=M32(esp,0);esp+=4;
L1bfb11c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfb122:;
eax=M32(ebp-0x14u,0);
eax=eax-esi;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb151;}
L1bfb12c:;
eax=(ebx+ebx*4);
eax=M32(ecx+eax*4,80);
ecx=M32(edx,12);
eax=eax-0x10000u;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
ecx=ecx-M32(edx,12);
goto L1bfb1b3;
L1bfb151:;
ecx=M32(edx,12);
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
ecx=ecx-M32(edx,12);
goto L1bfb1b3;
L1bfb165:;
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb177;}
L1bfb16e:;
eax=(ebx+ebx*4);
ecx=M32(ecx+eax*4,80);
goto L1bfb1b0;
L1bfb177:;
esi=esi-M32(ebp-0x14u,0);
{u32 a=esi,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb1a1;}
L1bfb17f:;
eax=(ebx+ebx*4);
eax=M32(ecx+eax*4,80);
ecx=M32(edi,12);
eax=eax+0x10000u;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
goto L1bfb1b0;
L1bfb1a1:;
ecx=M32(edi,12);
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
L1bfb1b0:;
ecx=ecx-M32(edi,12);
L1bfb1b3:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb1c1;}
L1bfb1b9:;
{u32 t=(edx+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax|0x10u;
M32(edx,0)=eax;
L1bfb1c1:;
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb1d1;}
L1bfb1c9:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax|0x10u;
M32(edi,0)=eax;
L1bfb1d1:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfb1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfb1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(eax,0)=0x0u;
edx=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfb20c;}
L1bfb204:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb3e6;}
L1bfb20c:;
{u32 a=ecx,b=0x28fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb3e6;}
L1bfb218:;
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb3d8;}
L1bfb222:;
eax=M32(ebp,24);
ecx=M32(eax,0);
ebx=M32(eax,4);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,12);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax,20);
M32(ebp-0xcu,0)=ecx;
ecx=M32(eax,24);
M32(ebp-0x10u,0)=ecx;
ecx=M32(eax,28);
eax=M32(ebp,8);
eax=eax+edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=eax;
M32(ebp-0x28u,0)=eax;
CP(0x1bfb289)g_esp=esp;eax=f_1bdaa30(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
esi=eax;
CP(0x1bfb292)g_esp=esp;eax=f_1bdaa30(ecx,0);esp+=4;edx=RG(edx);
esi=esi+eax;
{u32 a=esi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb2a3;}
L1bfb299:;
edx=M32(ebp-0x10u,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L1bfb2cc;
L1bfb2a3:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x10u,0);
L1bfb2cc:;
eax=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfb2e0;}
L1bfb2d6:;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ebx;
goto L1bfb3be;
L1bfb2e0:;
esi=M32(ebp-0x8u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x30u,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfb32c;}
L1bfb2ed:;
ecx=M32(ebp-0x8u,0);
{u32 b=M32(ebp-0x14u,0),a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb37a;}
L1bfb2f9:;
esi=M32(ebp-0x1cu,0);
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
esi=esi-ebx;
CP(0x1bfb308)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=esi;
ecx=ecx-eax;
CP(0x1bfb314)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edi;
ecx=ebx;
esi=eax;
CP(0x1bfb325)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
goto L1bfb3c7;
L1bfb32c:;
esi=M32(ebp-0x18u,0);
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb37d;}
L1bfb338:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfb3b8;}
L1bfb341:;
{u32 b=esi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb3b8;}
L1bfb345:;
ebx=M32(ebp-0x20u,0);
ebx=ebx-M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edi;
ecx=esi;
CP(0x1bfb358)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=ebx;
ecx=ecx-eax;
CP(0x1bfb364)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edi;
esi=eax;
CP(0x1bfb376)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
goto L1bfb3c7;
L1bfb37a:;
esi=M32(ebp-0x18u,0);
L1bfb37d:;
eax=esi;
{u32 b=M32(ebp-0x8u,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb341;}
L1bfb384:;
esi=M32(ebp-0xcu,0);
edx=edi;
ebx=M32(ebp-0x1cu,0);
esi=esi-ebx;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1bfb397)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=esi;
ecx=ecx-eax;
CP(0x1bfb3a3)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edi;
ecx=ebx;
esi=eax;
CP(0x1bfb3b4)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
goto L1bfb3c7;
L1bfb3b8:;
ecx=M32(ebp-0x20u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bfb3be:;
edx=edi;
CP(0x1bfb3c5)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L1bfb3c7:;
edx=M32(ebp-0x24u,0);
ecx=esi;
edx=edx+edx;
CP(0x1bfb3d3)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,16);
ecx=eax;
L1bfb3d8:;
eax=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp,12);
M32(ecx,0)=eax;
L1bfb3e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfb3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfb3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
ebx=(ebx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,132);
eax=M32(esi,92);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,96);
M32(ebp-0x18u,0)=eax;
M32(esi,4)=0x0u;
eax=M32(ecx,736);
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(esi,136),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb432;}
L1bfb42a:;
M32(esi,136)=eax;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1bfb432:;
eax=M32(ecx,4);
ecx=M32(esi,84);
M32(ebp-0x4u,0)=ecx;
eax=M32(eax,88);
eax=M16(eax,14);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb451;}
L1bfb449:;
M32(esi,84)=eax;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x4u,0)=eax;
L1bfb451:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(esi+12);
M8(esi,140)=(u8)eax;
edi=0xcu;
L1bfb466:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb479;}
L1bfb46c:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfb466;}
L1bfb477:;
goto L1bfb4ca;
L1bfb479:;
eax=M32(ebp-0xcu,0);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
x0=MV(eax,0);
MV(esi,12)=x0;
x0=v_q(M64(eax,16));
M64(esi,28)=v_lo64(x0);
M32(esi,32)=0x0u;
M32(esi,28)=0x0u;
x0=MV(eax,0);
MV(esi,36)=x0;
x0=v_q(M64(eax,16));
M64(esi,52)=v_lo64(x0);
M32(esi,72)=0x10000u;
M32(esi,60)=0x10000u;
M32(esi,68)=0x0u;
M32(esi,64)=0x0u;
L1bfb4ca:;
edx=M32(esi,8);
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,142));
eax=eax&0x2u;
M8(ebp-0xcu,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfb4ed;}
L1bfb4df:;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x2u);
M8(esi,142)=(u8)edx;
M8(ebp-0xcu,0)=(u8)edx;
goto L1bfb4f5;
L1bfb4ed:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb63c;}
L1bfb4f5:;
ecx=M32(esi,88);
eax=0x3e8u;
ebx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=0x40000u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0x3e80000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bfb518);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=ebx;
edi=eax;
ecx=M32(ecx,736);
ecx=M32(ecx,388);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,176)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bfb54f;}
L1bfb53b:;
edx=edi;
ecx=0x4b0000u;
CP(0x1bfb547)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esi,176)=ecx;
L1bfb54f:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfb58d;}
L1bfb555:;
ecx=M32(ebp-0x14u,0);
edx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
CP(0x1bfb562)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
ebx=(esi+184);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=0x0u;
if(((i32)fa<=(i32)fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb5ae;}
L1bfb57a:;
{u32 a=edi,b=0x28fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfb5ae;}
L1bfb582:;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
goto L1bfb5ae;
L1bfb58d:;
edx=M32(ebp-0x4u,0);
eax=(esi+144);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ebx=(esi+184);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1bfb5ab)g_esp=esp;eax=f_1bfb1e0(ecx,edx);esp+=4;
esp=esp+0x14u;
L1bfb5ae:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,736);
eax=M32(eax,384);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bfb5d3;}
L1bfb5c4:;
eax=eax+eax;
ecx=0x4b0000u;
{u32 a=M32(esi,176),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfb5d8;}
L1bfb5d3:;
ecx=0x6e0000u;
L1bfb5d8:;
edx=edi;
CP(0x1bfb5df)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edx=(esi+188);
eax=(esi+144);
M32(esi,180)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,142);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1bfb60b)g_esp=esp;eax=f_1bfb1e0(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb620;}
L1bfb613:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb620;}
L1bfb61c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1bfb622;
L1bfb620:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1bfb622:;
M8(esi,141)=(u8)eax;
ecx=(esi+196);
edx=esi;
M8(esi,192)=0x0u;
CP(0x1bfb63c)g_esp=esp;eax=f_1bfa9d0(ecx,edx);esp+=4;
L1bfb63c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfb650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bfb650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,28);
ecx=esi;
CP(0x1bfb661)g_esp=esp;eax=f_1bf99c0(ecx,0);esp+=4;edx=RG(edx);
M8(esi,64)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfb670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bfb670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u8 a=M8(edi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb698;}
L1bfb685:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,0);
ecx=edi;
CP(0x1bfb691)g_esp=esp;eax=f_1bf9920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfb6ac;}
L1bfb698:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
ecx=edi;
CP(0x1bfb6a5)g_esp=esp;eax=f_1bf98a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb6b6;}
L1bfb6ac:;
ecx=M32(esi,24);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb6b6;}
L1bfb6b4:;
M32(ecx,0)=eax;
L1bfb6b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfb6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfb6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u8 a=M8(edi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb6fe;}
L1bfb6d6:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,0);
ecx=edi;
CP(0x1bfb6e2)g_esp=esp;eax=f_1bf9920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfb6fe;}
L1bfb6e9:;
ecx=M32(esi,24);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb7d7;}
L1bfb6f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfb6fe:;
ecx=M32(edi,12);
eax=(u32)(i32)(i16)M16(ecx,22);
edx=(u32)(i32)(i16)M16(ecx,58);
eax=eax+0x3u;
eax=eax+edx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfb726;}
L1bfb713:;
esp-=4;M32(esp,0)=0x0u;
edx=0x3u;
CP(0x1bfb71f)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfb6e9;}
L1bfb726:;
{u8 a=M8(edi,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
edx=M32(edi,20);
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edx;
if((fa==fb)){goto L1bfb75d;}
L1bfb738:;
eax=M32(edx,4);
ecx=(u32)(i32)(i16)M16(edx,2);
edx=M32(edx,8);
esi=(eax+ecx*8);
eax=M32(ebx,8);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ebp,8);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
M8(edx+ecx,0)=0x2u;
edx=M32(ebp-0x4u,0);
L1bfb75d:;
{u32 t=(edx+2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u8 a=M8(edi,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,20);
edx=M32(edi,20);
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edx;
if((fa==fb)){goto L1bfb798;}
L1bfb773:;
eax=M32(edx,4);
ecx=(u32)(i32)(i16)M16(edx,2);
edx=M32(edx,8);
esi=(eax+ecx*8);
eax=M32(ebx,16);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ebp,8);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
M8(edx+ecx,0)=0x2u;
edx=M32(ebp-0x4u,0);
L1bfb798:;
{u32 t=(edx+2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u8 a=M8(edi,65),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
edx=M32(edi,20);
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edx;
if((fa==fb)){goto L1bfb7d3;}
L1bfb7ae:;
eax=M32(edx,4);
ecx=(u32)(i32)(i16)M16(edx,2);
edx=M32(edx,8);
esi=(eax+ecx*8);
eax=M32(ebx,24);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ebp,8);
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
M8(edx+ecx,0)=0x1u;
edx=M32(ebp-0x4u,0);
L1bfb7d3:;
{u32 t=(edx+2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
L1bfb7d7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfb7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfb7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,76);
ebx=M32(esi,0);
edi=M32(eax,2972);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfb8a1;}
L1bfb801:;
M32(eax,2976)=0x6e2e70u;
eax=M32(ebx,4);
esp-=4;M32(esp,0)=0x1f8u;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bfb816)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfb832;}
L1bfb81f:;
ecx=M32(esi,76);
eax=(edi+64);
M32(ecx,2972)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfb832:;
esp-=4;M32(esp,0)=0x1f8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1bfb83f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,76);
esp=esp+0xcu;
M32(eax,2972)=edi;
eax=M32(esi,76);
edi=M32(eax,2972);
M32(edi,0)=ebx;
eax=(edi+4);
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
edx=M32(ebp-0x10u,0);
M32(edi,120)=ebx;
M32(edi,124)=eax;
M32(edi,100)=0x1bfb650u;
M32(edi,104)=0x1bfb670u;
M32(edi,112)=0x1bfb6c0u;
L1bfb8a1:;
M32(edi,132)=esi;
x0=(V){0,0,0,0};
M32(edi,128)=esi;
eax=M32(esi,4);
MV(ebp-0x3cu,0)=x0;
M64(ebp-0x2cu,0)=v_lo64(x0);
ecx=M32(eax,96);
eax=M32(ebp,8);
M32(ebp-0x18u,0)=edx;
eax=eax+edx;
M32(ebp-0x20u,0)=edx;
edx=M32(esi,8);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
{u8 a=M8(edx,160),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,161));
if((fa==fb)){goto L1bfb92e;}
L1bfb8e6:;
eax=M32(edx,164);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,8);
eax=M32(eax,168);
eax=eax+0x20u;
M32(edi,8)=0x0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
M32(edi,8)=0x1u;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=0x1u;
goto L1bfb948;
L1bfb92e:;
eax=0x400u;
M32(edi,8)=0x0u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=0;
L1bfb948:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb958;}
L1bfb94c:;
{u8 a=M8(ecx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfb958;}
L1bfb952:;
eax=eax|0x2u;
M32(edi,8)=eax;
L1bfb958:;
eax=M32(ecx,36);
M32(edi,144)=eax;
eax=M32(ecx,40);
M32(edi,148)=eax;
eax=M32(ecx,44);
M32(edi,152)=eax;
eax=M32(ecx,48);
M32(edi,156)=eax;
eax=M32(ecx,52);
M32(edi,160)=eax;
eax=M32(ecx,56);
M32(edi,164)=eax;
eax=M32(ecx,60);
M32(edi,168)=eax;
eax=M32(ecx,64);
M32(edi,172)=eax;
eax=M32(esi,4);
edx=M16(eax,68);
M32(edi,88)=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfb9f1;}
L1bfb9ae:;
ebx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bfb9e5;}
L1bfb9b5:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bfb9e5;}
L1bfb9bc:;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfb9d9;}
L1bfb9c4:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0x7d00000u;
CP(0x1bfb9d1)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfb9d9;}
L1bfb9d5:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfb9f1;}
L1bfb9d9:;
eax=0xa4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfb9e5:;
eax=0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfb9f1:;
eax=M32(ebp-0x2cu,0);
edx=(ebp-0x3cu);
M32(ebp-0x14u,0)=eax;
ecx=edi;
eax=M32(ebp-0x28u,0);
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=eax;
CP(0x1bfba0e)g_esp=esp;eax=f_1bfb3f0(ecx,edx);esp+=4;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(edi+4);
if((fa!=fb)){goto L1bfbaf4;}
L1bfba1b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,141));
esi=(edi+100);
M8(edi,192)=0x0u;
edx=(ebp-0x24u);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,128);
M32(edi,116)=0x0u;
ecx=M32(eax,12);
eax=0;
M32(ecx,20)=eax;
M32(ecx,48)=eax;
x0=MV(ecx,20);
MV(ecx,56)=x0;
x0=MV(ecx,36);
MV(ecx,72)=x0;
eax=M32(ecx,52);
M32(ecx,88)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bfba75)g_esp=esp;eax=f_1bfd780(ecx,edx);esp+=4;
esp=esp+0x18u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbaf4;}
L1bfba7d:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfbadf;}
L1bfba83:;
{u32 a=M32(edi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfbadf;}
L1bfba89:;
M8(edi,192)=0x1u;
edx=(ebp-0x24u);
eax=M32(edi,128);
M32(edi,116)=0x0u;
ecx=M32(eax,12);
eax=0;
M32(ecx,20)=eax;
M32(ecx,48)=eax;
x0=MV(ecx,20);
MV(ecx,56)=x0;
x0=MV(ecx,36);
MV(ecx,72)=x0;
eax=M32(ecx,52);
M32(ecx,88)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bfbad7)g_esp=esp;eax=f_1bfd780(ecx,edx);esp+=4;
esp=esp+0x18u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbaf4;}
L1bfbadf:;
esi=M32(edi,128);
ecx=esi;
CP(0x1bfbaec)g_esp=esp;eax=f_1bf99c0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
CP(0x1bfbaf4)g_esp=esp;eax=f_1bdb2d0(ecx,0);esp+=4;edx=RG(edx);
L1bfbaf4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbb03;}
L1bfbaf8:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbb08;}
L1bfbafd:;
M32(ebx,0)=0x0u;
L1bfbb03:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfbb14;}
L1bfbb08:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfbb14:;
eax=M32(ebp-0xcu,0);
eax=eax+0x8000u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(edi,128);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,552)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfbb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfbb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
MV(edi,0)=x0;
ebx=M32(ecx,4);
eax=M32(ebx,128);
esi=M32(eax,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbb7b;}
L1bfbb62:;
eax=M32(esi,0);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=eax;CP(0x1bfbb70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edx=M32(ebp-0x8u,0);
goto L1bfbbe0;
L1bfbb7b:;
ecx=M32(ecx,76);
eax=M32(ecx,1160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbbae;}
L1bfbb88:;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfbbae;}
L1bfbb90:;
esi=M16(edx*2+0x2a21170u,0);
edx=0;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbbae;}
L1bfbba1:;
{u16 a=M16(eax,0),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfbbba;}
L1bfbba6:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x2u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfbba1;}
L1bfbbae:;
eax=0x12u;
L1bfbbb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfbbba:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bfbbae;}
L1bfbbbe:;
ecx=M32(ebx,656);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
ecx=ecx+0x498u;
esp-=4;M32(esp,0)=eax;
CP(0x1bfbbd7)g_esp=esp;eax=f_1bf6f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x8u,0);
L1bfbbe0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfbbb3;}
L1bfbbe4:;
eax=(ecx+edx);
M32(edi,4)=ecx;
M32(edi,8)=eax;
eax=0;
M32(edi,12)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfbc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfbc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,24));
esp-=4;M32(esp,0)=edi;
MV(esi,0)=x0;
M32(esi,16)=0x0u;
{u32 a=ebx,b=M32(edx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfbc36;}
L1bfbc22:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbc34;}
L1bfbc29:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbc34;}
L1bfbc2e:;
M32(eax,0)=0x82u;
L1bfbc34:;
eax=0;
L1bfbc36:;
edi=M32(edx,8);
edi=edi*eax;
edi=edi+M32(edx,28);
eax=M32(edi,8);
edx=eax;
ebx=M32(edi,4);
edx=edx-ebx;
{u32 a=edx,b=0xffeb0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbc67;}
L1bfbc51:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfbc61;}
L1bfbc55:;
edx=0x1u;
M32(esi,8)=eax;
M32(esi,0)=edx;
goto L1bfbcc5;
L1bfbc61:;
edx=0;
M32(esi,0)=edx;
goto L1bfbcc5;
L1bfbc67:;
{u32 a=edx,b=0xffec0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbc85;}
L1bfbc6f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfbc79;}
L1bfbc73:;
edx=0;
M32(esi,0)=edx;
goto L1bfbcc5;
L1bfbc79:;
edx=0x2u;
M32(esi,8)=ebx;
M32(esi,0)=edx;
goto L1bfbcc5;
L1bfbc85:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bfbca3;}
L1bfbc89:;
edx=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=ebx;}
M32(esi,8)=eax;
edx=(edx*4+4);
M32(esi,0)=edx;
goto L1bfbcc5;
L1bfbca3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfbcb7;}
L1bfbca7:;
M32(esi,8)=ebx;
edx=0x4u;
M32(esi,0)=0x4u;
goto L1bfbcc5;
L1bfbcb7:;
M32(esi,8)=eax;
edx=0x8u;
M32(esi,0)=0x8u;
L1bfbcc5:;
ebx=edx;
{u32 b=0xau,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1bfbcda;}
L1bfbccc:;
eax=M32(ebp,12);
eax=M32(eax,188);
eax=eax+eax;
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bfbcda:;
ecx=M32(esi,8);
eax=M32(ebp,20);
ecx=ecx+M32(ebp,16);
M32(esi,16)=eax;
eax=M32(ebp,8);
M32(esi,8)=ecx;
M32(esi,4)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbd18;}
L1bfbcf3:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfbd18;}
L1bfbcf8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbd0a;}
L1bfbcfc:;
eax=M32(edi,16);
M32(esi,12)=eax;
{u32 t=(esi),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfbd0a:;
eax=M32(edi,12);
M32(esi,12)=eax;
{u32 t=(esi),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfbd18:;
M32(ebp,8)=ecx;
eax=M32(ebp,8);
edx=M32(ebp,20);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfbd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfbd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbe3c;}
L1bfbd67:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfbe3c;}
L1bfbd71:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfbd92;}
L1bfbd7a:;
eax=(esi*4+14);
eax=eax+esi;
eax=(edi+eax*4);
L1bfbd86:;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfbd92;}
L1bfbd8a:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x14u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfbd86;}
L1bfbd92:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbdae;}
L1bfbd96:;
eax=(esi*4+9);
eax=eax+esi;
eax=(edi+eax*4);
L1bfbda2:;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfbdae;}
L1bfbda6:;
eax=eax-0x14u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbda2;}
L1bfbdae:;
M32(edi,24)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfbdf6;}
L1bfbdb5:;
ecx=M32(edi,36);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfbdf6;}
L1bfbdbc:;
eax=M32(edi,16);
edx=edx-ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=edx;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=M32(edi,40);
eax=eax+M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfbdf6:;
eax=(esi+esi*4);
edx=edx-M32(edi+eax*4,36);
ecx=(edi+eax*4);
eax=M32(ecx,44);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edx;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=(esi+esi*4);
eax=M32(edi+eax*4,40);
eax=eax+M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfbe3c:;
eax=M32(edi,16);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfbe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfbe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(ebp-0x1cu,0)=edi;
eax=M32(edi,8);
M32(eax,20)=0x0u;
eax=M32(edi,20);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc07e;}
L1bfbe98:;

L1bfbea0:;
eax=(esi+esi*4);
edx=(edi+eax*4);
eax=M32(edx,28);
ecx=eax;
{u32 b=0xcu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=ecx;
ecx=(esi+1);
ebx=ecx;
M32(ebp-0x28u,0)=ecx;
if(((i32)fr==0)){ebx=esi;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=ebx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc016;}
L1bfbecd:;
ebx=ebx+0x2u;
eax=(esi+2);
eax=(eax+eax*4);
eax=(edi+eax*4);
M32(ebp-0x10u,0)=eax;
eax=M32(eax,0);
edx=(u16)eax;
eax=(ebx+ebx*4);
eax=(edi+eax*4);
ecx=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=(u16)eax;
ebx=eax;
M32(ebp-0x4u,0)=eax;
edi=M32(ebp-0x4u,0);
eax=(ecx+0x10000u);
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
eax=(ebx+0x10000u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
eax=edi;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x1cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
if(((i32)fa>(i32)fb)){ebx=ecx;}
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfbfdd;}
L1bfbf3f:;
eax=M32(ebp-0x20u,0);
ecx=(ecx+ecx*4);
eax=eax+0x8000u;
eax=eax+edx;
{u32 a=M32(edi+ecx*4,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfbfdd;}
L1bfbf56:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbf72;}
L1bfbf5a:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
ecx=M32(ebp-0x8u,0);
eax=eax+0xffff8000u;
eax=eax+ebx;
{u32 a=M32(ecx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfbf72;}
L1bfbf6e:;
ebx=0;
goto L1bfbf7e;
L1bfbf72:;
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfc000;}
L1bfbf7e:;
ecx=M32(ebp-0xcu,0);
eax=(ecx+ecx*4);
eax=M32(edi+eax*4,48);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc000;}
L1bfbf8f:;
eax=M32(edi,8);
edx=edx-ebx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,12);
{u32 a=M32(eax,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfbfb8;}
L1bfbfa5:;
edx=M32(eax,16);
edx=edx+ecx;
ecx=eax;
CP(0x1bfbfb1)g_esp=esp;eax=f_1bfa900(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc000;}
L1bfbfb5:;
eax=M32(ebp-0x4u,0);
L1bfbfb8:;
ecx=M32(eax,8);
edx=(ebp-0x30u);
eax=M32(eax,20);
esp-=4;M32(esp,0)=ecx;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
eax=eax+M32(ecx,28);
esp-=4;M32(esp,0)=eax;
CP(0x1bfbfd2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1bfc000;
L1bfbfdd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfbff5;}
L1bfbfe1:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
ecx=M32(ebp-0x8u,0);
eax=eax+0xffff8000u;
eax=eax+ebx;
{u32 a=M32(ecx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfbffe;}
L1bfbff5:;
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebx;}
L1bfbffe:;
ebx=edx;
L1bfc000:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc013;}
L1bfc00e:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1bfc013:;
ebx=M32(ebp-0xcu,0);
L1bfc016:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc041;}
L1bfc01a:;
eax=M32(edx,36);
ecx=M32(edx,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc041;}
L1bfc024:;
eax=eax-ecx;
M32(ebp-0x24u,0)=eax;
eax=(esi+esi*4);
ecx=M32(edi+eax*4,40);
ecx=ecx-M32(edx,20);
edx=M32(ebp-0x24u,0);
CP(0x1bfc03b)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(ecx,24)=eax;
L1bfc041:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc06f;}
L1bfc047:;
eax=(ebx+ebx*4);
edx=M32(edi+eax*4,36);
esi=(edi+eax*4);
eax=M32(esi,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc06c;}
L1bfc058:;
edx=edx-eax;
eax=(ebx+ebx*4);
ecx=M32(edi+eax*4,40);
ecx=ecx-M32(esi,20);
CP(0x1bfc069)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,24)=eax;
L1bfc06c:;
esi=M32(ebp-0x28u,0);
L1bfc06f:;
eax=M32(edi,20);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfbea0;}
L1bfc07e:;
eax=M32(edi,8);
ecx=M32(eax,20);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc102;}
L1bfc08b:;
esi=(ecx-0x1u);

L1bfc090:;
eax=M32(edi,8);
ecx=esi;
{u32 a=esi,b=M32(eax,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc0ae;}
L1bfc09a:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc0ac;}
L1bfc0a1:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc0ac;}
L1bfc0a6:;
M32(ecx,0)=0x82u;
L1bfc0ac:;
ecx=0;
L1bfc0ae:;
edx=M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,28);
ebx=M32(edx,0);
eax=(ebx+2);
eax=(eax+eax*4);
eax=(edi+eax*4);
M32(ebp-0x28u,0)=eax;
ecx=(ebx+ebx*4);
eax=M32(eax,0);
eax=eax+M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=eax+0x8000u;
{u32 a=M32(edi+ecx*4,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfc0f6;}
L1bfc0db:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(eax,0)=ecx;
eax=(ebx+ebx*4);
{u8 a=M8(edi+eax*4,28),b=0xcu;u8 r=a&b;(void)r;fr=r;}
ecx=(edi+eax*4);
if(((i8)fr==0)){goto L1bfc0f6;}
L1bfc0f0:;
eax=M32(edx,4);
{u32 t=(ecx+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bfc0f6:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfc090;}
L1bfc102:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfc110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfc110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc133;}
L1bfc127:;
edx=(edx&0xffffff00u)|(u8)(0);
edi=ecx;
M8(ebp-0x1u,0)=(u8)edx;
M32(ebp-0x8u,0)=edi;
goto L1bfc150;
L1bfc133:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc150;}
L1bfc141:;
eax=M32(ecx,8);
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfc31c;}
L1bfc150:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(ebx,20),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfc1bc;}
L1bfc158:;
eax=M32(edi,8);
M32(ebp-0xcu,0)=eax;
eax=(ebx+36);
L1bfc161:;
edi=M32(ebp-0xcu,0);
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
if(((i32)fa>=(i32)fb)){goto L1bfc176;}
L1bfc16b:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x14u;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc161;}
L1bfc174:;
goto L1bfc1bc;
L1bfc176:;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfc1bc;}
L1bfc17b:;
eax=(esi+esi*4);
eax=(ebx+eax*4);
M32(ebp-0xcu,0)=eax;
ecx=eax;
eax=M32(edi,8);
{u32 a=M32(ecx,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa==fb)){goto L1bfc31b;}
L1bfc195:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc1ab;}
L1bfc199:;
edi=M32(ebp-0xcu,0);
eax=M32(edi,36);
edi=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfc31b;}
L1bfc1ab:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc31b;}
L1bfc1bc:;
eax=M32(ebx,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc254;}
L1bfc1c9:;
eax=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc254;}
L1bfc1d6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc246;}
L1bfc1da:;
eax=M32(edi,8);
eax=eax+M32(ecx,8);
ecx=M32(ebx,4);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
CP(0x1bfc1ef)g_esp=esp;eax=f_1bfbd50(ecx,edx);esp+=4;
ecx=M32(ebx,16);
edi=eax;
eax=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x8u,0);
eax=M32(eax,8);
eax=eax-M32(ecx,8);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=edi;
edx=M32(ebp-0x8u,0);
eax=eax-ecx;
M32(edx,12)=eax;
eax=(ecx+edi);
edi=M32(ebp,8);
M32(edi,12)=eax;
goto L1bfc25a;
L1bfc246:;
edx=M32(edi,8);
ecx=M32(ebx,4);
CP(0x1bfc251)g_esp=esp;eax=f_1bfbd50(ecx,edx);esp+=4;
M32(edi,12)=eax;
L1bfc254:;
edx=M32(ebp-0x8u,0);
edi=M32(ebp,8);
L1bfc25a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc26e;}
L1bfc25e:;
eax=M32(edx,12);
ecx=(esi+esi*4);
{u32 a=eax,b=M32(ebx+ecx*4,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfc31b;}
L1bfc26e:;
ecx=M32(ebx,20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfc29e;}
L1bfc275:;
eax=(esi+esi*4);
eax=M32(ebx+eax*4,40);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc294;}
L1bfc286:;
edx=M32(ebp-0xcu,0);
{u32 a=M32(edi,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfc31b;}
L1bfc292:;
goto L1bfc2a1;
L1bfc294:;
edi=M32(ebp-0xcu,0);
{u32 a=M32(edx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfc31b;}
L1bfc29c:;
goto L1bfc2a1;
L1bfc29e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1bfc2a1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
edx=(ecx+1);
edi=(ecx-0x1u);
if(((i8)fr==0)){edx=ecx;}
ecx=ecx-esi;
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfc31b;}
L1bfc2b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc2e9;}
L1bfc2ba:;
edx=(edx+edx*4);
edi=(edi+edi*4);
edx=(edx+7);
edi=(edi+7);
edx=(ebx+edx*4);
edi=(ebx+edi*4);

L1bfc2d0:;
edx=(edx-0x14u);
edi=(edi-0x14u);
x0=MV(edi,20);
MV(edx,20)=x0;
eax=M32(edi,36);
M32(edx,36)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc2d0;}
L1bfc2e9:;
ecx=M32(ebp-0x8u,0);
eax=(esi+esi*4);
edx=(ebx+eax*4);
x0=MV(ecx,0);
MV(edx,28)=x0;
eax=M32(ecx,16);
M32(edx,44)=eax;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc31b;}
L1bfc308:;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(edx,48)=x0;
eax=M32(eax,16);
M32(edx,64)=eax;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bfc31b:;
esi=M32(esp,0);esp+=4;
L1bfc31c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfc330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfc330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=edi;
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1bfc383;}
L1bfc34e:;
ecx=M32(esi,4);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc383;}
L1bfc357:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M64(ebp-0x54u,0)=v_lo64(x0);
eax=M32(eax,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M64(ebp-0x4cu,0)=v_lo64(x0);
M64(ebp-0x44u,0)=v_lo64(x0);
CP(0x1bfc380)g_esp=esp;eax=f_1bfc330(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfc383:;
edx=M32(ebp,12);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc3f4;}
L1bfc38c:;
eax=M32(edi,20);
eax=eax+M32(ebx,20);
ebx=0x1u;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x7u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfc3b9;}
L1bfc3a6:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc3ea;}
L1bfc3ac:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc3ea;}
L1bfc3b1:;
M32(eax,0)=0x12u;
goto L1bfc3ea;
L1bfc3b9:;
ecx=(eax+7);
M32(edx,8)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edx,12)=ecx;
M16(edx,4)=0x101u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc3ea;}
L1bfc3cf:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc3e2;}
L1bfc3d5:;
M8(edx+eax,16)=0xffu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc3d5;}
L1bfc3e2:;
eax=(ecx+edx);
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 t=(eax+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)&b);}
L1bfc3ea:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc6a8;}
L1bfc3f4:;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
x0=MV(edx,0);
eax=M32(edx,24);
ecx=M32(edi,20);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,12);
MV(ebp-0x58u,0)=x0;
M32(ebp-0x10u,0)=ecx;
x0=v_q(M64(edx,16));
edx=(ebp-0x48u);
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfc6a8;}
L1bfc431:;
ebx=M32(ebp-0x4u,0);
{u8 a=M8(ebx,205),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc479;}
L1bfc43d:;
eax=(ebp-0x28u);
M32(ebp-0x18u,0)=0x0u;
x0=(V){0,0,0,0};
edx=(ebx+244);
esp-=4;M32(esp,0)=eax;
ecx=esi;
MV(ebp-0x28u,0)=x0;
CP(0x1bfc45c)g_esp=esp;eax=f_1bfc110(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebx+224);
edx=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfc470)g_esp=esp;eax=f_1bfc110(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x48u);
esp=esp+0x4u;
L1bfc479:;
eax=0;
ebx=(ebx&0xffffff00u)|(u8)(0x80u);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc546;}
L1bfc488:;
{u8 a=M8(edx,0),b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc516;}
L1bfc490:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x3cu);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bfc4a6)g_esp=esp;eax=f_1bfbc00(ecx,edx);esp+=4;
esp=esp+0x14u;
ecx=(ebp-0x28u);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfc4c1)g_esp=esp;eax=f_1bfbc00(ecx,edx);esp+=4;
eax=M32(ebp-0x3cu,0);
esp=esp+0x14u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc4f4;}
L1bfc4ce:;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc4f4;}
L1bfc4d8:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ecx+196);
CP(0x1bfc4ed)g_esp=esp;eax=f_1bfb080(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc510;}
L1bfc4f4:;
eax=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
CP(0x1bfc502)g_esp=esp;eax=f_1bfc110(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
esp=esp+0x4u;
{u32 t=(edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
goto L1bfc513;
L1bfc510:;
edx=M32(ebp-0xcu,0);
L1bfc513:;
eax=M32(ebp-0x8u,0);
L1bfc516:;
ecx=eax;
ecx=ecx&0x7u;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc524;}
L1bfc520:;
ebx=(ebx&0xffffff00u)|(u8)(0x80u);
goto L1bfc526;
L1bfc524:;
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
L1bfc526:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=eax;
eax=(edx+1);
if((fa!=fb)){eax=edx;}
edx=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc488;}
L1bfc546:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfc5b4;}
L1bfc54c:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc563;}
L1bfc553:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfc563;}
L1bfc559:;
eax=(eax+eax*4);
{u32 a=M32(esi+eax*4,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfc59b;}
L1bfc563:;
eax=M32(esi,16);
edx=(ebp-0x28u);
M32(ebp-0x18u,0)=eax;
x0=(V){0,0,0,0};
eax=(ebp-0x3cu);
M64(ebp-0x24u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=0x31u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x2cu,0)=0x0u;
CP(0x1bfc598)g_esp=esp;eax=f_1bfc110(ecx,edx);esp+=4;
esp=esp+0x4u;
L1bfc59b:;
ecx=esi;
CP(0x1bfc5a2)g_esp=esp;eax=f_1bfbe70(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
M8(esi,12)=0x1u;
M8(eax,5)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfc5b4:;
eax=(ebp-0x48u);
edx=(edx&0xffffff00u)|(u8)(0x80u);
edi=0;
M32(ebp-0xcu,0)=eax;
M8(ebp,23)=(u8)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc639;}
L1bfc5c5:;
ebx=M32(ebp-0x14u,0);
L1bfc5c8:;
{u8 a=M8(eax,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc615;}
L1bfc5cc:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebp-0x28u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1bfc5e2)g_esp=esp;eax=f_1bfbc00(ecx,edx);esp+=4;
esp=esp+0x14u;
ecx=(ebp-0x3cu);
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1bfc5fb)g_esp=esp;eax=f_1bfbc00(ecx,edx);esp+=4;
esp=esp+0x14u;
eax=(ebp-0x3cu);
edx=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfc60c)g_esp=esp;eax=f_1bfc110(ecx,edx);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,23));
esp=esp+0x4u;
eax=M32(ebp-0xcu,0);
L1bfc615:;
ecx=edi;
ecx=ecx&0x7u;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc623;}
L1bfc61f:;
edx=(edx&0xffffff00u)|(u8)(0x80u);
goto L1bfc625;
L1bfc623:;
{u32 n=1;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
L1bfc625:;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp,23)=(u8)edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0xcu,0);}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc5c8;}
L1bfc639:;
ecx=esi;
CP(0x1bfc640)g_esp=esp;eax=f_1bfbe70(ecx,0);esp+=4;edx=RG(edx);
edi=0;
{u32 a=M32(esi,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfc69d;}
L1bfc647:;
ecx=(esi+28);

L1bfc650:;
eax=M32(ecx,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bfc694;}
L1bfc659:;
ebx=M32(ebp-0x14u,0);
edx=M32(ecx,4);
{u32 a=edx,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc678;}
L1bfc664:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfc676;}
L1bfc66b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc676;}
L1bfc670:;
M32(eax,0)=0x82u;
L1bfc676:;
edx=0;
L1bfc678:;
eax=M32(ebx,8);
eax=eax*edx;
edx=M32(ecx,12);
eax=eax+M32(ebx,28);
{u8 a=M8(ecx,0),b=0xau;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfc68e;}
L1bfc689:;
M32(eax,16)=edx;
goto L1bfc691;
L1bfc68e:;
M32(eax,12)=edx;
L1bfc691:;
M8(eax,0)=0x1u;
L1bfc694:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x14u;
{u32 a=edi,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfc650;}
L1bfc69d:;
eax=M32(ebp,12);
M8(esi,12)=0x1u;
M8(eax,5)=0x0u;
L1bfc6a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfc6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L1bfc6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(ebx,11644);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,11648);
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M32(ebp,16);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0xcu,0);
ecx=edi;
edx=M32(ebp,16);
eax=eax+esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bfc72a)g_esp=esp;eax=f_1bfbd50(ecx,edx);esp+=4;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,0);
eax=M32(eax,60);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,0);
esi=M32(ebp-0x8u,0);
eax=M32(eax,68);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,11656);
eax=eax+M32(ebp-0x4u,0);
edi=M32(ebp,8);
eax=eax+esi;
M32(edi,0)=eax;
eax=M32(ebx,0);
eax=M32(eax,64);
M32(ebp,8)=eax;
eax=M32(ebp,8);
edx=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,0);
esi=M32(ebp-0xcu,0);
eax=M32(eax,72);
M32(ebp,8)=eax;
eax=M32(ebp,8);
edx=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,11660);
eax=eax+M32(ebp-0x8u,0);
eax=eax+esi;
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfc810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfc810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
eax=M32(ebx,0);
eax=eax-edi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
eax=eax+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,4);
eax=eax-esi;
M32(ebp-0x10u,0)=edx;
edx=M32(ecx,0);
eax=eax+0x10u;
ecx=M32(ecx,4);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
eax=eax-edx;
edx=edx-edi;
eax=eax+0x10u;
edx=edx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x28u,0)=edx;
eax=M32(eax,4);
eax=eax-ecx;
ecx=ecx-esi;
eax=eax+0x10u;
ecx=ecx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=ecx;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
edi=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 b=M32(ebp-0x8u,0),a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfca9c;}
L1bfc8d3:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x1cu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
esi=M32(ebp-0xcu,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
esi=esi-M32(ebp-0x8u,0);
edx=edi;
ecx=esi;
CP(0x1bfc928)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,0);
eax=eax-M32(edi,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+M32(edi,0);
ebx=M32(ebp,20);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
M32(ebx,0)=eax;
eax=M32(esi,4);
eax=eax-M32(edi,4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x1cu,0);
ecx=M32(esi,0);
edi=M32(edi,4);
eax=eax+edi;
edx=M32(edx,0);
esi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
M32(ebx,4)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc9d0;}
L1bfc9b3:;
ecx=esi;
eax=edx;
eax=eax-ecx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,11700);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if(((i32)fa>=(i32)fb)){goto L1bfc9d0;}
L1bfc9cc:;
M32(ebx,0)=edx;
esi=edx;
L1bfc9d0:;
ecx=M32(ebp,8);
edx=eax;
ecx=M32(ecx,4);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfc9fb;}
L1bfc9df:;
ecx=eax;
eax=edi;
eax=eax-M32(ebp-0xcu,0);
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,11700);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfc9fb;}
L1bfc9f6:;
M32(ebx,4)=edi;
edx=edi;
L1bfc9fb:;
edi=M32(ebp,12);
eax=M32(ebp,16);
M32(ebp,8)=esi;
edi=M32(edi,0);
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfca2b;}
L1bfca0a:;
eax=edi;
M32(ebp,8)=esi;
eax=eax-esi;
ecx=esi;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,11700);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L1bfca2b;}
L1bfca26:;
M32(ebx,0)=edi;
M32(ebp,8)=edi;
L1bfca2b:;
ebx=M32(ebp,12);
esi=M32(ebx,4);
ebx=edx;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfca56;}
L1bfca38:;
eax=esi;
ecx=edx;
eax=eax-edx;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,11700);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bfca56;}
L1bfca4e:;
eax=M32(ebp,20);
ebx=esi;
M32(eax,4)=esi;
L1bfca56:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
eax=eax+edi;
edi=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(edi,11696);
ecx=ecx-eax;
eax=eax-M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfca9c;}
L1bfca7a:;
eax=M32(ebp-0x14u,0);
ecx=ebx;
eax=eax+esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=eax-ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfca9c;}
L1bfca93:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bfca9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfcab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bfcab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x2de8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=0x2df8u;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=0x2df0u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=M32(esi,11748),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x0u;
if((fa!=fb)){eax=ecx;}
ecx=(eax+esi);
eax=0x2e00u;
if((fa!=fb)){edi=eax;}
eax=M32(edi+esi,0);
edi=edi+esi;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfcb08;}
L1bfcb00:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfcb30;}
L1bfcb08:;
eax=(ebp-0x10u);
edx=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1bfcb1b)g_esp=esp;eax=f_1bfc810(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfcb30;}
L1bfcb25:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
M32(edi,0)=ecx;
M32(edi,4)=edx;
L1bfcb30:;
eax=M32(esi,11728);
ecx=M32(esi,11732);
edi=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,11748);
M32(ebp-0x30u,0)=ecx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfcbc9;}
L1bfcb50:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfcc2a;}
L1bfcb59:;
{u32 t=M32(esi,11764);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
M32(ebp-0x14u,0)=0x4u;
{u32 t=M32(esi,11760);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfcb79)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
edx=edi;
ecx=esi;
{u32 t=M32(esi,11772);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,11768);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bfcb95)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
edx=edi;
ecx=esi;
{u32 t=M32(esi,11780);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,11776);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bfcbb1)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,4);
ecx=(ebp-0x34u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,12);
{u32 t=eax;CP(0x1bfcbc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
goto L1bfcc1b;
L1bfcbc9:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(esi+3876);
M32(ebp-0x14u,0)=0x2u;
if((fa!=fb)){goto L1bfcbde;}
L1bfcbdc:;
edx=edi;
L1bfcbde:;
{u32 t=M32(esi,11764);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
ecx=esi;
{u32 t=M32(esi,11760);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bfcbf5)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0xcu;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfcc08;}
L1bfcc00:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfcc2a;}
L1bfcc08:;
eax=M32(esi,4);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bfcc15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x28u,0);
L1bfcc1b:;
M32(esi,11732)=ecx;
esp=esp+0x8u;
M32(esi,11728)=eax;
L1bfcc2a:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
if((fa==fb)){goto L1bfcc37;}
L1bfcc33:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfccad;}
L1bfcc37:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfcc41;}
L1bfcc3b:;
edi=(esi+3876);
L1bfcc41:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
edx=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfcc53)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=M32(esi,11728);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfcc6c;}
L1bfcc61:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(esi,11732);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfcca7;}
L1bfcc6c:;
eax=M32(esi,11728);
ecx=M32(esi,11732);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x30u,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bfcc92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x28u,0);
M32(esi,11728)=eax;
M32(esi,11732)=ecx;
L1bfcca7:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfccb8;}
L1bfccad:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
L1bfccb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfccc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bfccc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(esp,36)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,11728);
edx=M32(ebx,11732);
M32(esp,12)=eax;
M32(esp,16)=edx;
if((fa!=fb)){goto L1bfcd04;}
L1bfccf0:;
{u32 t=M32(ebx,11740);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,11736);
CP(0x1bfcd01)g_esp=esp;eax=f_1bfd040(ecx,edx);esp+=4;
esp=esp+0x4u;
L1bfcd04:;
edi=M32(ebp,12);
eax=(esp+20);
esi=M32(ebp,8);
edx=(ebx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1bfcd1b)g_esp=esp;eax=f_1bfc6b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,4);
ecx=(esp+24);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,0);
{u32 t=eax;CP(0x1bfcd2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,28);
esp=esp+0x8u;
ecx=M32(esp,24);
M32(ebx,11708)=edi;
M32(ebx,11704)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,11728)=eax;
M32(ebx,11732)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfcd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfcd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=edx;
ebx=ebx-eax;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp,12)=ebx;
ecx=M32(ebp,16);
ecx=ecx-M32(ebp,8);
edx=ecx;
M32(ebp,16)=ecx;
eax=M32(esi,0);
{u32 a=edx;u32 r=0-a;edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,192));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(edi,0)=0x0u;
if(((i8)fr==0)){edx=ecx;}
ecx=ebx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=ebx;}
{u8 a=M8(esi,11666),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,20);
M32(ebx,0)=0x0u;
if((fa==fb)){goto L1bfd031;}
L1bfcdb8:;
edi=M32(ebp,16);
ebx=M32(ebp-0x4u,0);
{u32 t=(ebp+8);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
eax=M32(esi,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*ebx;
ebx=M32(ebp,12);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp,8);
edi=edi-ebx;
ebx=M32(ebp,20);
{u32 t=(eax+16),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bfcf0d;}
L1bfcdeb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bfce76;}
L1bfcdf3:;
eax=(edx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfd031;}
L1bfcdfe:;
eax=(ecx+ecx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,11688);
if(((i32)fa>(i32)fb)){goto L1bfce95;}
L1bfce0f:;
M32(ebp,8)=eax;
eax=0xb333u;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(ebx,0)=eax;
eax=M32(esi,11692);
M32(ebp,8)=eax;
eax=0x4ccdu;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfce76:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfd031;}
L1bfce84:;
eax=(ecx+ecx);
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,11688);
if(((i32)fa<=(i32)fb)){goto L1bfcea6;}
L1bfce93:;
{u32 a=eax;u32 r=0-a;eax=r;}
L1bfce95:;
M32(ebx,0)=eax;
eax=M32(esi,11692);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfcea6:;
M32(ebp,8)=eax;
eax=0xffff4cceu;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(ebx,0)=eax;
eax=M32(esi,11692);
M32(ebp,8)=eax;
eax=0x4ccdu;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfcf0d:;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bfcfae;}
L1bfcf1c:;
eax=(edx+edx);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfcf35;}
L1bfcf24:;
eax=M32(esi,11692);
eax=eax+eax;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfcf35:;
eax=M32(esi,11688);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfce95;}
L1bfcf47:;
M32(ebp,8)=eax;
eax=0xb333u;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(ebx,0)=eax;
eax=M32(esi,11692);
M32(ebp,8)=eax;
eax=0x1b333u;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfcfae:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfcf24;}
L1bfcfbd:;
eax=M32(esi,11688);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfce93;}
L1bfcfd1:;
M32(ebp,8)=eax;
eax=0xffff4cceu;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(ebx,0)=eax;
eax=M32(esi,11692);
M32(ebp,8)=eax;
eax=0x1b333u;
edx=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebp,16);
M32(edi,0)=eax;
L1bfd031:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 df=0;
L1bfd040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
CP(0x1bfd04f)g_esp=esp;eax=f_1bfd400(ecx,0);esp+=4;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(edi,11736)=esi;
M32(edi,11720)=esi;
M32(edi,11740)=eax;
M32(edi,11724)=eax;
M8(edi,11667)=0x1u;
if((fa==fb)){goto L1bfd083;}
L1bfd077:;
eax=M32(edi,11676);
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd0a8;}
L1bfd083:;
edx=M32(edi,11668);
ecx=(edi+8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,11680);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,11676);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,11672);esp-=4;M32(esp,0)=t;}
CP(0x1bfd0a5)g_esp=esp;eax=f_1bfc330(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfd0a8:;
esi=(edi+8);
ecx=0x3c7u;
edi=edi+0xf24u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bfd0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,11676);
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd0e7;}
L1bfd0da:;
{u8 a=M8(esi,11665),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd0e7;}
L1bfd0e3:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bfd0e9;
L1bfd0e7:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bfd0e9:;
eax=M32(esi,11720);
edi=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd106;}
L1bfd0f6:;
{u32 a=M32(esi,11724),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd106;}
L1bfd0fe:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfd21e;}
L1bfd106:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,11724);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x1bfd11f)g_esp=esp;eax=f_1bfcd60(ecx,edx);esp+=4;
eax=M32(esi,11720);
esp=esp+0x14u;
eax=eax+M32(ebp-0x14u,0);
edx=M32(esi,11724);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x10u,0);
edx=edx+eax;
M32(ebp-0x10u,0)=edx;
eax=eax+edi;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x14u,0);
{u8 a=M8(esi,11667),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L1bfd191;}
L1bfd15f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1bfd168)g_esp=esp;eax=f_1bfccc0(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
esp=esp+0x8u;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
M32(esi,11716)=eax;
eax=M32(ebp-0x20u,0);
M8(esi,11667)=0x0u;
M8(esi,11664)=0x1u;
M32(esi,11712)=edx;
L1bfd191:;
{u8 a=M8(esi,11744),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd1b7;}
L1bfd19a:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(esi+8);
CP(0x1bfd1ae)g_esp=esp;eax=f_1bfcab0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
eax=M32(ebp-0x20u,0);
L1bfd1b7:;
M32(esi,11752)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,11760)=eax;
eax=M32(ebp-0x8u,0);
M8(esi,11744)=0x1u;
M32(esi,11748)=0x2u;
M32(esi,11756)=ecx;
M32(esi,11764)=eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfd20f;}
L1bfd1ea:;
edx=M32(esi,11668);
ecx=(esi+8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,11680);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,11676);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,11672);esp-=4;M32(esp,0)=t;}
CP(0x1bfd20c)g_esp=esp;eax=f_1bfc330(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfd20f:;
eax=M32(ebp-0x18u,0);
M32(esi,11720)=eax;
M32(esi,11724)=edi;
L1bfd21e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bfd230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bfd230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
edx=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,11720);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,11724);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=esi;
CP(0x1bfd263)g_esp=esp;eax=f_1bfcd60(ecx,edx);esp+=4;
ebx=M32(ebp,16);
eax=(ebp-0x1cu);
edi=M32(ebp,12);
esp=esp+0x14u;
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1bfd284)g_esp=esp;eax=f_1bfcd60(ecx,edx);esp+=4;
eax=M32(ebp,8);
edx=edi;
edx=edx-M32(ebp-0x8u,0);
ecx=ebx;
ecx=ecx-M32(ebp,8);
esp=esp+0x14u;
esi=M32(esi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
ecx=ecx-edx;
{u32 t=(esi+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,11720);
edx=M32(esi,11724);
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x14u,0);
M32(ebp,16)=eax;
M32(ebp-0x24u,0)=eax;
eax=(ecx+edi);
M32(ebp,12)=edx;
ecx=ecx+M32(ebp,20);
edi=M32(ebp,24);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x1cu,0);
ebx=ebx+eax;
M32(ebp-0x20u,0)=edx;
eax=eax+edi;
edx=M32(ebp,8);
edx=edx+M32(ebp-0x14u,0);
{u8 a=M8(esi,11667),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp,24)=eax;
eax=M32(ebp,16);
M32(ebp,8)=edx;
M32(ebp-0x1cu,0)=ebx;
if((fa==fb)){goto L1bfd342;}
L1bfd30e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1bfd317)g_esp=esp;eax=f_1bfccc0(ecx,0);esp+=4;
ebx=M32(ebp-0x8u,0);
esp=esp+0x8u;
edx=M32(ebp,8);
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
M8(esi,11667)=0x0u;
M8(esi,11664)=0x1u;
M32(esi,11712)=ebx;
M32(esi,11716)=edx;
goto L1bfd345;
L1bfd342:;
ebx=M32(ebp-0x8u,0);
L1bfd345:;
{u8 a=M8(esi,11744),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd369;}
L1bfd34e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(esi+8);
CP(0x1bfd360)g_esp=esp;eax=f_1bfcab0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
eax=M32(ebp-0x24u,0);
L1bfd369:;
M32(esi,11752)=eax;
eax=M32(ebp,8);
M32(esi,11764)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,11768)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,11772)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,11776)=eax;
eax=M32(ebp,24);
M32(esi,11780)=eax;
eax=M32(esi,11676);
M8(esi,11744)=0x1u;
M32(esi,11748)=0x4u;
M32(esi,11756)=ecx;
M32(esi,11760)=ebx;
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd3e5;}
L1bfd3c5:;
edx=M32(esi,11668);
ecx=(esi+8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,11680);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,11672);esp-=4;M32(esp,0)=t;}
CP(0x1bfd3e2)g_esp=esp;eax=f_1bfc330(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfd3e5:;
eax=M32(ebp,20);
M32(esi,11724)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,11720)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bfd400:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,11664),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd469;}
L1bfd40c:;
{u32 t=M32(esi,11740);esp-=4;M32(esp,0)=t;}
edx=M32(esi,11736);
M8(esi,11665)=0x1u;
CP(0x1bfd424)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=M8(esi,11744),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd452;}
L1bfd430:;
{u32 t=M32(esi,11716);esp-=4;M32(esp,0)=t;}
eax=(esi+11704);
ecx=esi;
{u32 t=M32(esi,11712);esp-=4;M32(esp,0)=t;}
edx=(esi+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1bfd44f)g_esp=esp;eax=f_1bfcab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfd452:;
M8(esi,11667)=0x1u;
M16(esi,11664)=0x0u;
M8(esi,11744)=0x0u;
L1bfd469:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfd470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfd492;}
L1bfd47e:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfd4df;}
L1bfd484:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd4df;}
L1bfd489:;
M32(eax,0)=0x12u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bfd492:;
esp-=4;M32(esp,0)=edi;
edi=(eax+7);
M32(esi,8)=eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esi,12)=edi;
M16(esi,4)=0x101u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfd4de;}
L1bfd4a9:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfd4de;}
L1bfd4af:;
esp-=4;M32(esp,0)=ebx;
L1bfd4b0:;
eax=M32(edx,12);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfd4c0;}
L1bfd4b8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,12)=eax;
goto L1bfd4d3;
L1bfd4c0:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfd4d1;}
L1bfd4c6:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd4d1;}
L1bfd4cb:;
M32(eax,0)=0x55u;
L1bfd4d1:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bfd4d3:;
M8(esi+ecx,16)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfd4b0;}
L1bfd4dd:;
ebx=M32(esp,0);esp+=4;
L1bfd4de:;
edi=M32(esp,0);esp+=4;
L1bfd4df:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfd4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=edx;
M32(ebp-0xcu,0)=0x0u;
ebx=M32(ecx,392);
ebx=ebx-ecx;
ebx=ebx-0x8u;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u8 b=0x1u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
M8(ebp-0x1u,0)=(u8)edx;
if(((i8)fr==0)){goto L1bfd553;}
L1bfd522:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd553;}
L1bfd527:;
eax=M32(edi,132);
edx=0;
eax=M32(eax,736);
esi=M32(eax,532);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
CP(0x1bfd543)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp,12);
eax=eax+esi;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esi=M32(ebp,16);
M32(ecx,0)=eax;
ecx=M32(ebp-0x8u,0);
L1bfd553:;
eax=M32(edi,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd608;}
L1bfd566:;
edi=(u8)edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfd5ef;}
L1bfd571:;
esi=M32(ebp,8);
goto L1bfd579;
L1bfd576:;
ecx=M32(ebp-0x8u,0);
L1bfd579:;
edx=edi;
CP(0x1bfd580)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
edx=(edi+1);
ecx=ecx+eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1bfd596)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
ecx=ecx+eax;
M8(ebp-0x20u,0)=0x0u;
eax=M32(esi,12);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd5cb;}
L1bfd5bb:;
edx=M32(esi,16);
ecx=esi;
edx=edx+eax;
CP(0x1bfd5c7)g_esp=esp;eax=f_1bfa900(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfd5e8;}
L1bfd5cb:;
ecx=M32(esi,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,20);
eax=eax*ecx;
eax=eax+M32(esi,28);
esp-=4;M32(esp,0)=eax;
CP(0x1bfd5e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bfd5e8:;
edi=edi+0x2u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfd576;}
L1bfd5ef:;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(ecx+8);
M32(ecx,392)=eax;
eax=M32(ebp,16);
M8(eax,0)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bfd608:;
M8(esi,0)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bfd620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bfd620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
M32(ebp-0x8u,0)=eax;
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0xcu,0)=ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,9));
M8(ebp-0x1u,0)=(u8)ebx;
ebx=0;
{u8 a=M8(ebp-0x1u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=ebx+0x9u;
esi=0;

L1bfd660:;
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp+esi*4-0x44u,0);
M32(ebp+esi*4-0x3cu,0)=edi;
if((fa==fb)){goto L1bfd680;}
L1bfd66e:;
CP(0x1bfd673)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
eax=eax+edi;
M32(ebp+esi*4-0x3cu,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp,16);
L1bfd680:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfd660;}
L1bfd685:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if((fa!=fb)){goto L1bfd695;}
L1bfd68e:;
esi=M32(edi,0);
M32(ebp-0x18u,0)=esi;
goto L1bfd698;
L1bfd695:;
esi=M32(ebp-0x18u,0);
L1bfd698:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd6f0;}
L1bfd69e:;
ebx=M32(ebp-0x8u,0);
edi=M32(ebx,0);
ebx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1bfd6b0;}
L1bfd6ac:;
edi=edi-ebx;
goto L1bfd6b2;
L1bfd6b0:;
edi=eax;
L1bfd6b2:;
ebx=M32(ebp,8);
eax=esi;
ebx=M32(ebx,0);
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1bfd6c1;}
L1bfd6bd:;
ebx=ebx-esi;
goto L1bfd6c3;
L1bfd6c1:;
ebx=eax;
L1bfd6c3:;
CP(0x1bfd6c8)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfd6e0;}
L1bfd6ce:;
eax=M32(ebp,8);
ebx=M32(ebp-0x1cu,0);
ebx=ebx+ecx;
M32(ebp,20)=ebx;
edi=M32(eax,0);
M32(ebp-0x14u,0)=ebx;
goto L1bfd72a;
L1bfd6e0:;
eax=M32(ebp-0x8u,0);
edi=(esi+ecx);
ebx=M32(eax,0);
M32(ebp,20)=ebx;
M32(ebp-0x14u,0)=ebx;
goto L1bfd72a;
L1bfd6f0:;
{u8 a=M8(eax,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd70a;}
L1bfd6f6:;
CP(0x1bfd6fb)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
goto L1bfd715;
L1bfd70a:;
ebx=M32(ebp-0x8u,0);
ebx=M32(ebx,0);
M32(ebp,20)=ebx;
M32(ebp-0x14u,0)=ebx;
L1bfd715:;
{u8 a=M8(eax,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfd728;}
L1bfd71b:;
ecx=M32(ebp-0xcu,0);
CP(0x1bfd723)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edi=(esi+eax);
goto L1bfd72a;
L1bfd728:;
edi=M32(edi,0);
L1bfd72a:;
M32(ebp-0x10u,0)=edi;
esi=(ebp-0x2cu);
ebx=0x2u;
L1bfd735:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edx=M32(esi-0x10u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfd74e)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=(esi+24);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfd735;}
L1bfd759:;
ecx=M32(ebp-0xcu,0);
ebx=M32(ebp,20);
eax=(ecx+8);
M32(ecx,392)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ebx;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfd780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfd780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x3e5cu;
esp=esp-0x3e5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2e08u;
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=esi;
eax=M32(esi,132);
edi=(esi+4);
ebx=M32(esi,0);
ecx=M32(esi,48);
M32(ebp-0x28u,0)=eax;
eax=M32(eax,736);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x54u,0)=ecx;
eax=M32(eax,532);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=0;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x88u,0)=eax;
M32(ebp-0x84u,0)=eax;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x2f38u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=0x1312d00u;
M32(ebp-0xd8u,0)=ebx;
M32(ebp-0xd4u,0)=edi;
M32(ebp-0xd0u,0)=0x10u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0xau;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0x9cu,0)=ebx;
M32(ebp-0x98u,0)=edi;
M32(ebp-0x94u,0)=0x14u;
M32(ebp-0x8cu,0)=0xau;
M32(ebp-0x7cu,0)=ebx;
M32(ebp-0x78u,0)=edi;
M32(ebp-0x74u,0)=0x14u;
M32(ebp-0x6cu,0)=0xau;
M64(ebp-0x128u,0)=v_lo64(x0);
M64(ebp-0x120u,0)=v_lo64(x0);
M64(ebp-0x118u,0)=v_lo64(x0);
M32(ebp-0x12cu,0)=edi;
CP(0x1bfd89c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
x0=MV(0x3993dd0u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x2f34u,0)=eax;
eax=(ebp-0x10f8u);
esp-=4;M32(esp,0)=0xf1cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2f38u,0)=esi;
M32(ebp-0x1dcu,0)=ebx;
M32(ebp-0x1d8u,0)=edi;
MV(ebp-0x1d4u,0)=x0;
M32(ebp-0x1c4u,0)=0x0u;
M32(ebp-0x1c0u,0)=0x0u;
CP(0x1bfd8f2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,140));
eax=(ebp-0x10f8u);
edi=M32(ebp-0x54u,0);
esp=esp+0xcu;
M8(ebp-0x10ebu,0)=(u8)ebx;
M32(ebp-0x10e8u,0)=edi;
M32(ebp-0x10f8u,0)=esi;
M32(ebp-0x10f4u,0)=eax;
eax=(ebp-0x1dcu);
esp-=4;M32(esp,0)=0xf1cu;
M32(ebp-0x10f0u,0)=eax;
eax=(ebp-0x2014u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bfd93b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x2007u,0)=(u8)ebx;
eax=(ebp-0x10f8u);
M32(ebp-0x2004u,0)=edi;
M32(ebp-0x2010u,0)=eax;
eax=(ebp-0x1dcu);
M32(ebp-0x200cu,0)=eax;
eax=(ebp-0x2f30u);
esp-=4;M32(esp,0)=0xf1cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2014u,0)=esi;
CP(0x1bfd97b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(ebp-0x10f8u);
M32(ebp-0x2f2cu,0)=eax;
esp=esp+0xcu;
eax=(ebp-0x1dcu);
M8(ebp-0x2f23u,0)=(u8)ebx;
ebx=M32(esi,184);
M32(ebp-0x2f28u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x1bcu,0)=eax;
eax=M32(esi,44);
M32(ebp-0x1b8u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x1b0u,0)=eax;
eax=(ebp-0x9cu);
M32(ebp-0x1a4u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x1a0u,0)=eax;
eax=(ebp-0x12cu);
M32(ebp-0x19cu,0)=eax;
eax=(esi+196);
M32(ebp-0x194u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
M8(ebp-0x1a6u,0)=(u8)eax;
M32(ebp-0x2f30u,0)=esi;
esi=M32(esi,188);
eax=esi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x1acu,0)=ecx;
ecx=eax;
ecx=ecx^edx;
M32(ebp-0x2f20u,0)=edi;
ecx=ecx-edx;
M32(ebp-0x1b4u,0)=edi;
edi=M32(ebp,24);
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(ebp-0x10u,0)=edi;
eax=eax-edx;
M32(ebp-0x198u,0)=edi;
M32(ebp-0x190u,0)=ebx;
M32(ebp-0x18cu,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bfda50;}
L1bfda45:;
esi=ebx;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){esi=ebx;}
goto L1bfda56;
L1bfda50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bfda56;}
L1bfda54:;
{u32 a=esi;u32 r=0-a;esi=r;}
L1bfda56:;
ecx=M32(ebp,28);
eax=(esi+esi);
ebx=M32(ebp-0x14u,0);
M32(ebp-0x188u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x184u,0)=0x199au;
M8(ebp-0x1a5u,0)=0x1u;
M16(ebp-0x1a8u,0)=0x0u;
M8(ebp-0x158u,0)=0x0u;
eax=M32(eax,736);
esp-=4;M32(esp,0)=0x18cu;
esp-=4;M32(esp,0)=ebx;
M8(ebp,11)=0x0u;
eax=M32(eax,528);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,0)=eax;
eax=M32(ebx,4);
{u32 t=eax;CP(0x1bfdaa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfdabd;}
L1bfdab5:;
eax=(esi+64);
goto L1bfec32;
L1bfdabd:;
M32(esi,0)=ebx;
eax=(esi+8);
ebx=M32(ebp-0x40u,0);
ecx=(ebp-0xd8u);
edx=0x11u;
M32(esi,4)=ebx;
M32(esi,392)=eax;
CP(0x1bfdade)g_esp=esp;eax=f_1bfa900(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xc4u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0xbcu,0);
eax=0x11u;
if(!((i8)fr==0)){ecx=eax;}
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=ecx;
ecx=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfdb18:;
eax=M32(ebp-0xd0u,0);
ebx=M32(ebp,20);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0xd4u,0);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xcu,0)=ebx;
L1bfdb30:;
eax=M32(ecx,8);
edx=M32(ecx,12);
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfdb50;}
L1bfdb3d:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xbu;
eax=0xeu;
if((fa==fb)){ecx=eax;}
goto L1bfdb58;
L1bfdb50:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,12)=edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
L1bfdb58:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfdb67:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfeb50;}
L1bfdb71:;
eax=(u8)ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfe80e;}
L1bfdb80:;
eax=M8(eax+0x1bfed68u,0);
switch(eax){case 0:goto L1bfe33c;case 1:goto L1bfdb8e;case 2:goto L1bfdbde;case 3:goto L1bfdbf5;case 4:goto L1bfdc4d;case 5:goto L1bfdcb6;case 6:goto L1bfdd18;case 7:goto L1bfde21;case 8:goto L1bfdee7;case 9:goto L1bfdf23;case 10:goto L1bfea7b;case 11:goto L1bfe144;case 12:goto L1bfe283;case 13:goto L1bfe2d8;case 14:goto L1bfe34d;case 15:goto L1bfe47c;case 16:goto L1bfe53f;case 17:goto L1bfe765;case 18:goto L1bfe604;default:BADJMP(0x1bfdb87,eax);}
L1bfdb8e:;
{u8 a=M8(ebp-0x128u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe33c;}
L1bfdb9b:;
eax=(ebp+11);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
L1bfdba6:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfdbb4)g_esp=esp;eax=f_1bfd4f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfdbcd:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfdbde:;
{u8 a=M8(ebp-0x128u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe33c;}
L1bfdbeb:;
eax=(ebp+11);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
goto L1bfdba6;
L1bfdbf5:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfdc1f;}
L1bfdc08:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdc1f;}
L1bfdc0e:;
edx=0;
ecx=esi;
CP(0x1bfdc17)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp,28);
eax=eax+M32(ebp-0x34u,0);
M32(ecx,0)=eax;
L1bfdc1f:;
eax=M32(ebp-0x24u,0);
M8(ebp,11)=0x1u;
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfdc39:;
ecx=esi;
CP(0x1bfdc40)g_esp=esp;eax=f_1bfee20(ecx,0);esp+=4;
edi=edi+eax;
M32(ebp-0x10u,0)=edi;
M32(ebp,24)=edi;
goto L1bfe32b;
L1bfdc4d:;
eax=M32(esi,392);
edx=0;
eax=eax-esi;
M32(ebp-0x1cu,0)=edx;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdca5;}
L1bfdc67:;
ecx=esi;
CP(0x1bfdc6e)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ebx=ebx+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
M32(ebp,20)=ebx;
CP(0x1bfdc7b)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edi=edi+eax;
ecx=(ebp-0x2f38u);
esp-=4;M32(esp,0)=edi;
edx=ebx;
M32(ebp,24)=edi;
CP(0x1bfdc8e)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edx=edx+0x2u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfdc67;}
L1bfdc9f:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ebx;
L1bfdca5:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfdcb6:;
edx=M32(esi,392);
edx=edx-esi;
edx=edx-0x8u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
M8(ebp-0x15u,0)=((fa==fb)?1:0);
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdca5;}
L1bfdcd7:;
edx=eax;
ecx=esi;
CP(0x1bfdce0)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfdcee;}
L1bfdce7:;
ebx=ebx+eax;
M32(ebp,20)=ebx;
goto L1bfdcf3;
L1bfdcee:;
edi=edi+eax;
M32(ebp,24)=edi;
L1bfdcf3:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0x1u);
edx=ebx;
M8(ebp-0x15u,0)=(u8)ecx;
ecx=(ebp-0x2f38u);
esp-=4;M32(esp,0)=edi;
CP(0x1bfdd07)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfdcd7;}
L1bfdd16:;
goto L1bfdc9f;
L1bfdd18:;
eax=M32(esi,392);
edx=0;
eax=eax-esi;
M32(ebp-0x8u,0)=edx;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfddd7;}
L1bfdd37:;
ecx=esi;
CP(0x1bfdd3e)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
edi=(ebx+eax);
M32(ebp-0x14u,0)=edi;
CP(0x1bfdd4c)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp-0x10u,0);
ecx=esi;
edx=M32(ebp-0x8u,0);
edx=edx+0x2u;
M32(ebp,24)=eax;
CP(0x1bfdd5f)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=esi;
ebx=(edi+eax);
edx=(edx+3);
CP(0x1bfdd6f)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
edi=eax;
edi=edi+M32(ebp,24);
ecx=esi;
edx=(edx+4);
CP(0x1bfdd81)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
eax=eax+ebx;
ecx=esi;
M32(ebp-0xcu,0)=eax;
edx=(edx+5);
CP(0x1bfdd93)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x2f38u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1bfddb0)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x14u;
ebx=M32(ebp-0xcu,0);
edx=edx+0x6u;
edi=M32(ebp-0x10u,0);
M32(ebp,20)=ebx;
M32(ebp,24)=edi;
eax=(edx+6);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfdd37;}
L1bfddd4:;
ecx=M32(ebp-0x20u,0);
L1bfddd7:;
{u8 a=(u8)ecx,b=0x18u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdca5;}
L1bfdde0:;
ecx=esi;
CP(0x1bfdde7)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ebx=ebx+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp,20)=ebx;
CP(0x1bfddf7)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edi=edi+eax;
ecx=(ebp-0x2f38u);
esp-=4;M32(esp,0)=edi;
edx=ebx;
M32(ebp-0x10u,0)=edi;
M32(ebp,24)=edi;
CP(0x1bfde0d)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
esp=esp+0x4u;
M32(esi,392)=eax;
goto L1bfdb30;
L1bfde21:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bfeb50;}
L1bfde2d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfde4c;}
L1bfde38:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfde4a;}
L1bfde3f:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfde4a;}
L1bfde44:;
M32(eax,0)=0x82u;
L1bfde4a:;
ecx=0;
L1bfde4c:;
eax=M32(ebp-0x50u,0);
eax=eax*ecx;
ecx=esi;
eax=eax+M32(ebp-0x38u,0);
M32(ebp-0x4u,0)=eax;
CP(0x1bfde5f)g_esp=esp;eax=f_1bfedd0(ecx,0);esp+=4;
{u8 a=M8(ebp-0x20u,0),b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x28u,0);
MV(ecx,0)=x0;
if((fa==fb)){goto L1bfdeac;}
L1bfde71:;
edx=M32(edx,704);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=M32(eax,696);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfeb50;}
L1bfde88:;
eax=M32(eax,712);
eax=M32(eax+edx*4,0);
M32(ecx,12)=eax;
M32(ecx,4)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax,712);
eax=M32(eax+edx*4,4);
M32(ecx,8)=eax;
goto L1bfdb30;
L1bfdeac:;
edx=M32(edx,708);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=M32(eax,700);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfeb50;}
L1bfdec3:;
eax=M32(eax,716);
eax=M32(eax+edx*4,0);
M32(ecx,12)=eax;
M32(ecx,4)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax,716);
eax=M32(eax+edx*4,4);
M32(ecx,8)=eax;
goto L1bfdb30;
L1bfdee7:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfeb50;}
L1bfdef3:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfdf12;}
L1bfdefe:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdf10;}
L1bfdf05:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdf10;}
L1bfdf0a:;
M32(eax,0)=0x82u;
L1bfdf10:;
eax=0;
L1bfdf12:;
ecx=M32(ebp-0x50u,0);
ecx=ecx*eax;
ecx=ecx+M32(ebp-0x38u,0);
M32(ebp-0x4u,0)=ecx;
goto L1bfdb30;
L1bfdf23:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfdf3b;}
L1bfdf28:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=M32(ebp-0x4u,0);
M8(ebp-0x15u,0)=(u8)eax;
eax=(edx+1);
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
goto L1bfdf51;
L1bfdf3b:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdf4f;}
L1bfdf44:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdf4f;}
L1bfdf49:;
M32(eax,0)=0x55u;
L1bfdf4f:;
eax=(eax&0xffffff00u)|(u8)(0);
L1bfdf51:;
eax=(u8)eax;
{u32 a=eax,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfe33c;}
L1bfdf5d:;
eax=M8(eax+0x1bfed9cu,0);
switch(eax){case 0:goto L1bfe33c;case 1:goto L1bfdf6b;case 2:goto L1bfe023;case 3:goto L1bfe05f;case 4:goto L1bfe111;default:BADJMP(0x1bfdf64,eax);}
L1bfdf6b:;
M32(ebp-0x110u,0)=ebx;
edx=0;
M32(ebp-0x10cu,0)=edi;
ebx=0;

L1bfdf80:;
{u8 a=M8(ebx+0x2a20bc4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp+ebx*4-0x110u,0);
M32(ebp+ebx*4-0x108u,0)=eax;
if((fa==fb)){goto L1bfdfad;}
L1bfdf97:;
ecx=esi;
CP(0x1bfdf9e)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp+ebx*4-0x110u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp+ebx*4-0x108u,0)=eax;
L1bfdfad:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfdf80;}
L1bfdfb3:;
ecx=esi;
M32(ebp-0xe4u,0)=edi;
CP(0x1bfdfc0)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ebx=eax;
M32(ebp-0xdcu,0)=edi;
ebx=ebx+M32(ebp-0xe8u,0);
esi=(ebp-0xf8u);
M32(ebp-0xcu,0)=ebx;
edi=0x2u;
M32(ebp-0xe0u,0)=ebx;
L1bfdfe2:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edx=M32(esi-0x10u,0);
ecx=(ebp-0x2f38u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfdffe)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=(esi+24);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdfe2;}
L1bfe009:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
M32(ebp,20)=ebx;
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe023:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2a2199cu;
eax=(ebp-0x2f38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
edx=(ebp+20);
CP(0x1bfe03f)g_esp=esp;eax=f_1bfd620(ecx,edx);esp+=4;
edi=M32(ebp,24);
eax=(esi+8);
ebx=M32(ebp,20);
esp=esp+0x10u;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ebx;
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe05f:;
M32(ebp-0x110u,0)=ebx;
edx=0;
M32(ebp-0x10cu,0)=edi;
ebx=0;

L1bfe070:;
{u8 a=M8(ebx+0x2a20f64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp+ebx*4-0x110u,0);
M32(ebp+ebx*4-0x108u,0)=eax;
if((fa==fb)){goto L1bfe09d;}
L1bfe087:;
ecx=esi;
CP(0x1bfe08e)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp+ebx*4-0x110u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp+ebx*4-0x108u,0)=eax;
L1bfe09d:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfe070;}
L1bfe0a3:;
ecx=esi;
CP(0x1bfe0aa)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ebx=eax;
M32(ebp-0xdcu,0)=edi;
ebx=ebx+M32(ebp-0xe8u,0);
esi=(ebp-0xf8u);
M32(ebp-0xcu,0)=ebx;
edi=0x2u;
M32(ebp-0xe0u,0)=ebx;

L1bfe0d0:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edx=M32(esi-0x10u,0);
ecx=(ebp-0x2f38u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfe0ec)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=(esi+24);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe0d0;}
L1bfe0f7:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
M32(ebp,20)=ebx;
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe111:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2a21988u;
eax=(ebp-0x2f38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
edx=(ebp+20);
CP(0x1bfe12d)g_esp=esp;eax=f_1bfd620(ecx,edx);esp+=4;
edi=M32(ebp,24);
esp=esp+0x10u;
ebx=M32(ebp,20);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ebx;
goto L1bfdb30;
L1bfe144:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfe164;}
L1bfe157:;
{u8 a=M8(ebp-0x128u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe33c;}
L1bfe164:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
eax=(ebp+11);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x7cu);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bfe17a)g_esp=esp;eax=f_1bfd4f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfe193:;
{u8 a=M8(ebp-0x20u,0),b=0x13u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe1c4;}
L1bfe199:;
eax=M32(ebp-0x68u,0);
ecx=(ebp-0x12cu);
eax=eax+M32(ebp-0x88u,0);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1bfe1b1)g_esp=esp;eax=f_1bfd470(ecx,edx);esp+=4;
eax=(esi+8);
esp=esp+0x4u;
M32(esi,392)=eax;
ecx=edx;
goto L1bfdb30;
L1bfe1c4:;
esp-=4;M32(esp,0)=0xf1cu;
eax=(ebp-0x3e58u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bfe1d7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
M32(ebp-0x3e58u,0)=ecx;
M64(ebp-0xb4u,0)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,140));
M8(ebp-0x3e4bu,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x3e48u,0)=eax;
eax=(ebp-0x10f8u);
M32(ebp-0x3e54u,0)=eax;
eax=(ebp-0x1dcu);
M32(ebp-0x3e50u,0)=eax;
eax=(ecx+4);
M32(ebp-0xb8u,0)=eax;
ecx=(ebp-0xb8u);
eax=M32(ebp-0x68u,0);
eax=eax+M32(ebp-0x88u,0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xacu,0)=v_lo64(x0);
M64(ebp-0xa4u,0)=v_lo64(x0);
CP(0x1bfe24c)g_esp=esp;eax=f_1bfd470(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0xb8u);
edx=(ebp-0x9cu);
ecx=(ebp-0x3e58u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x1bfe26f)g_esp=esp;eax=f_1bfc330(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
esp=esp+0x10u;
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe283:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfe2ad;}
L1bfe296:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe2ad;}
L1bfe29c:;
edx=0;
ecx=esi;
CP(0x1bfe2a5)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp,28);
eax=eax+M32(ebp-0x34u,0);
M32(ecx,0)=eax;
L1bfe2ad:;
eax=M32(ebp-0x24u,0);
M8(ebp,11)=0x1u;
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfe2c7:;
ecx=esi;
CP(0x1bfe2ce)g_esp=esp;eax=f_1bfee20(ecx,0);esp+=4;
edi=edi+eax;
M32(ebp-0x10u,0)=edi;
M32(ebp,24)=edi;
goto L1bfe31c;
L1bfe2d8:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfe302;}
L1bfe2eb:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe302;}
L1bfe2f1:;
edx=0;
ecx=esi;
CP(0x1bfe2fa)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp,28);
eax=eax+M32(ebp-0x34u,0);
M32(ecx,0)=eax;
L1bfe302:;
eax=M32(ebp-0x24u,0);
M8(ebp,11)=0x1u;
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfe31c:;
ecx=esi;
CP(0x1bfe323)g_esp=esp;eax=f_1bfee20(ecx,0);esp+=4;
ebx=ebx+eax;
M32(ebp,20)=ebx;
M32(ebp-0xcu,0)=ebx;
L1bfe32b:;
esp-=4;M32(esp,0)=edi;
edx=ebx;
ecx=(ebp-0x2f38u);
CP(0x1bfe339)g_esp=esp;eax=f_1bfd040(ecx,edx);esp+=4;
esp=esp+0x4u;
L1bfe33c:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe34d:;
eax=M32(esi,392);
ecx=0;
eax=eax-esi;
M32(ebp-0x8u,0)=ecx;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfe3c1;}
L1bfe368:;
M32(ebp-0x20u,0)=0x6u;

L1bfe370:;
edx=ecx;
ecx=esi;
CP(0x1bfe379)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
ebx=ebx+eax;
edx=edx+0xfffffffbu;
M32(ebp,20)=ebx;
ecx=esi;
CP(0x1bfe38b)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edi=edi+eax;
ecx=(ebp-0x2f38u);
esp-=4;M32(esp,0)=edi;
edx=ebx;
M32(ebp,24)=edi;
CP(0x1bfe39e)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x8u,0);
eax=eax+0x2u;
ecx=ecx+0x2u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfe370;}
L1bfe3b8:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ebx;
L1bfe3c1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfdca5;}
L1bfe3c9:;
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=ecx;

L1bfe3d0:;
edx=(ecx-0x2u);
ecx=esi;
CP(0x1bfe3da)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=esi;
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(ebx+eax);
M32(ebp-0x14u,0)=edi;
CP(0x1bfe3eb)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp-0x10u,0);
ecx=esi;
edx=M32(ebp-0x8u,0);
M32(ebp,24)=eax;
CP(0x1bfe3fb)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
ebx=(edi+eax);
CP(0x1bfe406)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
edi=eax;
edi=edi+M32(ebp,24);
edx=edx+0x2u;
ecx=esi;
CP(0x1bfe418)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
eax=eax+ebx;
ecx=esi;
M32(ebp-0xcu,0)=eax;
edx=(edx+3);
CP(0x1bfe42a)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x2f38u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1bfe447)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x14u;
ebx=M32(ebp-0xcu,0);
ecx=ecx+0x6u;
edi=M32(ebp-0x10u,0);
M32(ebp,20)=ebx;
M32(ebp,24)=edi;
eax=(ecx-0x2u);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfe3d0;}
L1bfe46b:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe47c:;
edx=M32(esi,392);
edx=edx-esi;
edx=edx-0x8u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
eax=eax&0xfffffffdu;
edx=edx-eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfdca5;}
L1bfe49f:;

L1bfe4a0:;
eax=eax-edx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfe4b8;}
L1bfe4a6:;
ecx=esi;
CP(0x1bfe4ad)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,24)=eax;
M32(ebp-0x8u,0)=edx;
goto L1bfe4bb;
L1bfe4b8:;
M32(ebp,24)=ebx;
L1bfe4bb:;
ecx=esi;
CP(0x1bfe4c2)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
ebx=(edi+eax);
CP(0x1bfe4cd)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp,24);
ecx=esi;
edx=M32(ebp-0x8u,0);
edx=edx+0x2u;
M32(ebp-0xcu,0)=eax;
CP(0x1bfe4e0)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=esi;
edi=(ebx+eax);
edx=(edx+3);
CP(0x1bfe4f0)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp,24);
ecx=(ebp-0x2f38u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bfe50b)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x14u;
eax=M32(ebp-0x14u,0);
edx=edx+0x4u;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
M32(ebp,20)=ebx;
M32(ebp,24)=edi;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfe4a0;}
L1bfe52e:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe53f:;
edx=M32(esi,392);
edx=edx-esi;
edx=edx-0x8u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
eax=eax&0xfffffffdu;
edx=edx-eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfdca5;}
L1bfe562:;
eax=eax-edx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bfe57a;}
L1bfe568:;
ecx=esi;
CP(0x1bfe56f)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,24)=eax;
M32(ebp-0x8u,0)=edx;
goto L1bfe57d;
L1bfe57a:;
M32(ebp,24)=edi;
L1bfe57d:;
ecx=esi;
CP(0x1bfe584)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ebx=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+M32(ebp-0xcu,0);
ecx=esi;
CP(0x1bfe591)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=esi;
edx=edx+0x2u;
edi=(ebx+eax);
CP(0x1bfe5a1)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=esi;
eax=eax+M32(ebp,24);
M32(ebp-0x10u,0)=eax;
edx=(edx+3);
CP(0x1bfe5b4)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=ebx;
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x2f38u);
CP(0x1bfe5d0)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x14u;
eax=M32(ebp-0x14u,0);
edx=edx+0x4u;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
M32(ebp,20)=ebx;
M32(ebp,24)=edi;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfe562;}
L1bfe5f3:;
ecx=M32(ebp-0x4u,0);
eax=(esi+8);
M32(esi,392)=eax;
goto L1bfdb30;
L1bfe604:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)ecx,b=0x1fu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx&0xfffffffdu;
eax=eax-ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfdca5;}
L1bfe62d:;

L1bfe630:;
ecx=(eax+1);
M32(ebp-0x20u,0)=ecx;
ecx=(eax+2);
M32(ebp,24)=ecx;
ecx=(eax+3);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx-eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=ecx;
edx=eax;
ecx=esi;
if(((i8)fr==0)){goto L1bfe6c7;}
L1bfe656:;
CP(0x1bfe65b)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
eax=eax+ebx;
ecx=esi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=edi;
CP(0x1bfe66d)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp,24);
ebx=eax;
ebx=ebx+M32(ebp-0x10u,0);
ecx=esi;
M32(ebp-0xcu,0)=ebx;
CP(0x1bfe67f)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x58u,0);
eax=eax+edi;
ecx=esi;
M32(ebp,24)=eax;
CP(0x1bfe68e)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edi=eax;
edi=edi+M32(ebp,24);
{u32 a=M32(ebp-0x2cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe6bd;}
L1bfe699:;
edx=M32(ebp-0x8u,0);
ecx=esi;
edx=edx+0x4u;
CP(0x1bfe6a6)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
ebx=eax;
eax=M32(ebp-0xcu,0);
ebx=ebx+eax;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x8u,0)=edx;
M8(ebp-0x15u,0)=(u8)ecx;
goto L1bfe72b;
L1bfe6bd:;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x15u,0)=(u8)ecx;
goto L1bfe72b;
L1bfe6c7:;
M32(ebp-0x10u,0)=ebx;
CP(0x1bfe6cf)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
eax=eax+edi;
ecx=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x1bfe6de)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp,24);
ecx=esi;
edi=(ebx+eax);
M32(ebp-0xcu,0)=edi;
CP(0x1bfe6ee)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
eax=eax+M32(ebp-0x1cu,0);
ecx=esi;
edx=M32(ebp-0x58u,0);
M32(ebp,24)=eax;
CP(0x1bfe6fe)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
{u32 a=M32(ebp-0x2cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(edi+eax);
if((fa!=fb)){goto L1bfe721;}
L1bfe707:;
edx=M32(ebp-0x8u,0);
ecx=esi;
edx=edx+0x4u;
CP(0x1bfe714)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
edi=eax;
edi=edi+M32(ebp,24);
M32(ebp-0x8u,0)=edx;
goto L1bfe724;
L1bfe721:;
edi=M32(ebp,24);
L1bfe724:;
eax=M32(ebp-0xcu,0);
M8(ebp-0x15u,0)=0x1u;
L1bfe72b:;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x2f38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfe742)g_esp=esp;eax=f_1bfd230(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
esp=esp+0x14u;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
eax=eax+0x4u;
M32(ebp,20)=ebx;
M32(ebp,24)=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfe630;}
L1bfe760:;
goto L1bfdc9f;
L1bfe765:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe77c;}
L1bfe76a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
eax=(edx+1);
edx=M32(ebp-0x4u,0);
M32(edx,12)=eax;
eax=(u8)ecx;
ecx=edx;
goto L1bfe792;
L1bfe77c:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe790;}
L1bfe785:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe790;}
L1bfe78a:;
M32(eax,0)=0x55u;
L1bfe790:;
eax=0;
L1bfe792:;
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe7ae;}
L1bfe79d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x4u,0);
M32(edx,12)=eax;
edx=(u8)ecx;
ecx=M32(ebp-0x4u,0);
goto L1bfe7c1;
L1bfe7ae:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe7bf;}
L1bfe7b4:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe7bf;}
L1bfe7b9:;
M32(eax,0)=0x55u;
L1bfe7bf:;
edx=0;
L1bfe7c1:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax|edx;
edx=(esi+392);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe7f6;}
L1bfe7d7:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdb30;}
L1bfe7e2:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdb30;}
L1bfe7eb:;
M32(eax,0)=0x82u;
goto L1bfdb30;
L1bfe7f6:;
edi=M32(edx,0);
M32(edi,0)=eax;
eax=M32(edx,0);
edi=M32(ebp-0x10u,0);
M32(eax,4)=0x2u;
{u32 t=(edx),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bfdb30;
L1bfe80e:;
{u8 a=(u8)ecx,b=0xf6u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfe85d;}
L1bfe813:;
ecx=(esi+392);
edx=(eax-0x8bu);
eax=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe847;}
L1bfe825:;
eax=M32(esi,4);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdb30;}
L1bfe833:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdb30;}
L1bfe83c:;
M32(eax,0)=0x82u;
goto L1bfdb30;
L1bfe847:;
M32(eax,0)=edx;
eax=M32(ecx,0);
M32(eax,4)=0x2u;
{u32 t=(ecx),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
goto L1bfdb30;
L1bfe85d:;
{u8 a=(u8)ecx,b=0xfau;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfe8ec;}
L1bfe866:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe887;}
L1bfe871:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
eax=(edx+1);
edx=M32(ebp-0x4u,0);
M32(edx,12)=eax;
eax=M32(ebp-0x1cu,0);
edx=(u8)ecx;
ecx=M32(ebp-0x4u,0);
goto L1bfe89d;
L1bfe887:;
ecx=M32(ebp-0x4u,0);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe89b;}
L1bfe890:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe89b;}
L1bfe895:;
M32(edx,0)=0x55u;
L1bfe89b:;
edx=0;
L1bfe89d:;
edx=edx+0xffff096cu;
eax=eax+edx;
edx=(esi+392);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe8d3;}
L1bfe8b4:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdb30;}
L1bfe8bf:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdb30;}
L1bfe8c8:;
M32(eax,0)=0x82u;
goto L1bfdb30;
L1bfe8d3:;
edi=M32(ebp-0x14u,0);
M32(eax,0)=edi;
eax=M32(edx,0);
edi=M32(ebp-0x10u,0);
M32(eax,4)=0x2u;
{u32 t=(edx),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bfdb30;
L1bfe8ec:;
{u8 a=(u8)ecx,b=0xfeu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfe964;}
L1bfe8f1:;
eax=eax+0xffffff05u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe914;}
L1bfe901:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
eax=(edx+1);
edx=M32(ebp-0x4u,0);
M32(edx,12)=eax;
edx=(u8)ecx;
ecx=M32(ebp-0x4u,0);
goto L1bfe92a;
L1bfe914:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe928;}
L1bfe91d:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe928;}
L1bfe922:;
M32(eax,0)=0x55u;
L1bfe928:;
edx=0;
L1bfe92a:;
ebx=M32(ebp-0xcu,0);
eax=0xffffff94u;
eax=eax-edx;
edx=(esi+392);
eax=eax-M32(ebp-0x14u,0);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe7f6;}
L1bfe945:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdb30;}
L1bfe950:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdb30;}
L1bfe959:;
M32(eax,0)=0x82u;
goto L1bfdb30;
L1bfe964:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe97c;}
L1bfe969:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
eax=(edx+1);
edx=M32(ebp-0x4u,0);
M32(edx,12)=eax;
edx=(u8)ecx;
ecx=M32(ebp-0x4u,0);
goto L1bfe992;
L1bfe97c:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe990;}
L1bfe985:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe990;}
L1bfe98a:;
M32(eax,0)=0x55u;
L1bfe990:;
edx=0;
L1bfe992:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe9ad;}
L1bfe99a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x4u,0);
M32(edi,12)=eax;
eax=(u8)ecx;
ecx=edi;
M32(ebp-0x14u,0)=eax;
goto L1bfe9c5;
L1bfe9ad:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe9be;}
L1bfe9b3:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe9be;}
L1bfe9b8:;
M32(eax,0)=0x55u;
L1bfe9be:;
M32(ebp-0x14u,0)=0x0u;
L1bfe9c5:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfe9e1;}
L1bfe9cd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x4u,0);
edi=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,12)=eax;
ebx=M32(ebp-0xcu,0);
goto L1bfe9f4;
L1bfe9e1:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfe9f2;}
L1bfe9e7:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfe9f2;}
L1bfe9ec:;
M32(eax,0)=0x55u;
L1bfe9f2:;
edi=0;
L1bfe9f4:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfea10;}
L1bfe9fc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x4u,0);
M32(esi,12)=eax;
esi=M32(ebp-0x3cu,0);
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
goto L1bfea23;
L1bfea10:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfea21;}
L1bfea16:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfea21;}
L1bfea1b:;
M32(eax,0)=0x55u;
L1bfea21:;
eax=0;
L1bfea23:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0x14u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|edi;
edi=M32(ebp-0x10u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=(esi+392);
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfea5f;}
L1bfea40:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfdb30;}
L1bfea4b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfdb30;}
L1bfea54:;
M32(eax,0)=0x82u;
goto L1bfdb30;
L1bfea5f:;
ebx=M32(eax,0);
M32(ebx,0)=edx;
eax=M32(eax,0);
ebx=M32(ebp-0xcu,0);
M32(eax,4)=0x0u;
{u32 t=(esi+392),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bfdb30;
L1bfea7b:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfea93;}
L1bfea8e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfeaaa;}
L1bfea93:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfeaaa;}
L1bfea99:;
edx=0;
ecx=esi;
CP(0x1bfeaa2)g_esp=esp;eax=f_1bfee80(ecx,edx);esp+=4;
ecx=M32(ebp,28);
eax=eax+M32(ebp-0x34u,0);
M32(ecx,0)=eax;
L1bfeaaa:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,132);
{u8 a=M8(eax,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec30;}
L1bfeac0:;
{u8 a=M8(ebp-0x1a8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfeb33;}
L1bfeac9:;
{u32 t=M32(ebp-0x15cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x160u,0);
ecx=(ebp-0x2f38u);
M8(ebp-0x1a7u,0)=0x1u;
CP(0x1bfeae7)g_esp=esp;eax=f_1bfd0c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=M8(ebp-0x158u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfeb1c;}
L1bfeaf3:;
{u32 t=M32(ebp-0x174u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x180u);
{u32 t=M32(ebp-0x178u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x2f30u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2f38u);
CP(0x1bfeb19)g_esp=esp;eax=f_1bfcab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bfeb1c:;
M8(ebp-0x1a5u,0)=0x1u;
M16(ebp-0x1a8u,0)=0x0u;
M8(ebp-0x158u,0)=0x0u;
L1bfeb33:;
eax=M32(esi,392);
eax=eax-esi;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfec30;}
L1bfeb4a:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfeb5a;}
L1bfeb50:;
eax=0x12u;
goto L1bfec32;
L1bfeb5a:;
ecx=esi;
CP(0x1bfeb61)g_esp=esp;eax=f_1bfedd0(ecx,0);esp+=4;
edi=eax;
CP(0x1bfeb68)g_esp=esp;eax=f_1bfedd0(ecx,0);esp+=4;
ebx=eax;
CP(0x1bfeb6f)g_esp=esp;eax=f_1bfee20(ecx,0);esp+=4;
ecx=esi;
M32(ebp,24)=eax;
CP(0x1bfeb79)g_esp=esp;eax=f_1bfee20(ecx,0);esp+=4;
ecx=M32(ebp-0x28u,0);
edx=edi;
M32(ebp,28)=eax;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
CP(0x1bfeb8d)g_esp=esp;eax=f_1bfbb40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfec32;}
L1bfeb98:;
edi=M32(ebp-0x24u,0);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xacu);
ecx=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfebba)g_esp=esp;eax=f_1bfd780(ecx,edx);esp+=4;
eax=M32(ebp-0xa4u,0);
edx=(ebp-0xa8u);
eax=eax-M32(ebp-0xa8u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=M32(eax,4);
CP(0x1bfebd8)g_esp=esp;eax=f_1bf9af0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
eax=(ebp-0xacu);
edx=ebx;
ebx=M32(ebp-0x28u,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bfebee)g_esp=esp;eax=f_1bfbb40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfec32;}
L1bfebf5:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xacu);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1bfec12)g_esp=esp;eax=f_1bfd780(ecx,edx);esp+=4;
eax=M32(ebp-0xa4u,0);
edx=(ebp-0xa8u);
eax=eax-M32(ebp-0xa8u,0);
ecx=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
CP(0x1bfec2d)g_esp=esp;eax=f_1bf9af0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L1bfec30:;
eax=0;
L1bfec32:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfec40;}
L1bfec39:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfec40;}
L1bfec3e:;
M32(ecx,0)=eax;
L1bfec40:;
eax=M32(ebp-0x1c0u,0);
M32(ebp-0x1d0u,0)=0x0u;
M32(ebp-0x1c8u,0)=0x0u;
M32(ebp-0x1c4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfec78;}
L1bfec68:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1dcu,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfec75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bfec78:;
eax=M32(ebp-0x60u,0);
M32(ebp-0x1c0u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfecab;}
L1bfec9e:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfeca8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bfecab:;
eax=M32(ebp-0x80u,0);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfece7;}
L1bfecd7:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x9cu,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfece4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bfece7:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x80u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfed05;}
L1bfecf5:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xd8u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfed02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bfed05:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfed15;}
L1bfed09:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bfed12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1bfed15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bfedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bfedd0:;
edx=M32(ecx,392);
eax=(ecx+8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfedf2;}
L1bfeddd:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfee0a;}
L1bfede4:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfee0a;}
L1bfede9:;
M32(eax,0)=0xa1u;
eax=0;
esp+=4;return eax;
L1bfedf2:;
{u32 a=M32(edx-0x4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bfee0d;}
L1bfedf8:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfee0a;}
L1bfedff:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfee0a;}
L1bfee04:;
M32(eax,0)=0xa0u;
L1bfee0a:;
eax=0;
esp+=4;return eax;
L1bfee0d:;
eax=(edx-0x8u);
M32(ecx,392)=eax;
eax=M32(eax,0);
esp+=4;return eax;
}
u32 f_1bfee20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bfee20:;
edx=M32(ecx,392);
eax=(ecx+8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfee42;}
L1bfee2d:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfee3f;}
L1bfee34:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfee3f;}
L1bfee39:;
M32(eax,0)=0xa1u;
L1bfee3f:;
eax=0;
esp+=4;return eax;
L1bfee42:;
eax=(edx-0x8u);
M32(ecx,392)=eax;
ecx=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfee5e;}
L1bfee53:;
eax=M32(eax,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfee7a;}
L1bfee5a:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp+=4;return eax;
L1bfee5e:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bfee71;}
L1bfee64:;
eax=0x2000u;
eax=eax-ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esp+=4;return eax;
L1bfee71:;
eax=(ecx+8192);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1bfee7a:;
esp+=4;return eax;
}
u32 f_1bfee80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfee80:;
eax=M32(ecx,392);
eax=eax-ecx;
eax=eax-0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfeea7;}
L1bfee92:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfeea4;}
L1bfee99:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfeea4;}
L1bfee9e:;
M32(eax,0)=0x82u;
L1bfeea4:;
eax=0;
esp+=4;return eax;
L1bfeea7:;
eax=M32(ecx+edx*8,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bfeebd;}
L1bfeeb0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=M32(ecx+edx*8,8);
if((fa!=fb)){goto L1bfeedb;}
L1bfeeb9:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp+=4;return eax;
L1bfeebd:;
ecx=M32(ecx+edx*8,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bfeed2;}
L1bfeec5:;
eax=0x2000u;
eax=eax-ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esp+=4;return eax;
L1bfeed2:;
eax=(ecx+8192);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1bfeedb:;
esp+=4;return eax;
}
u32 f_1bfeee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bfeee0:;
eax=M32(ecx,156);
ecx=M16(ecx,152);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfef07;}
L1bfeef6:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfef00;}
L1bfeefa:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfef09;}
L1bfef00:;
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfeef6;}
L1bfef07:;
eax=0;
L1bfef09:;
esp+=4;return eax;
}
u32 f_1bfef10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfef10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,156);
eax=M16(eax,152);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bfef42;}
L1bfef2d:;
esi=M32(ebp,12);
L1bfef30:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bfef3b;}
L1bfef34:;
edx=M32(ecx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bfef4a;}
L1bfef3b:;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfef30;}
L1bfef42:;
eax=0x8eu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfef4a:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfef53;}
L1bfef51:;
M32(eax,0)=edx;
L1bfef53:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfef79;}
L1bfef61:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bfef69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bfef7e;}
L1bfef70:;
eax=0x55u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bfef79:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bfef70;}
L1bfef7e:;
M32(esi,8)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bfef90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bfef90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=esi;
ebx=M32(eax,12);
ebx=ebx+0xcu;
M32(ebp-0x14u,0)=esi;
eax=M32(edi,20);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff05f;}
L1bfefbf:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bfefc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff068;}
L1bfefd0:;
ecx=M32(ebp-0x8u,0);
eax=0;
M32(edi,8)=ebx;
ebx=0;
{u16 a=(u16)eax,b=M16(ecx,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff13b;}
L1bfefe4:;
eax=(ebp-0x30u);
edx=0x2a21c1cu;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1bfeff4)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff131;}
L1bfefff:;
ecx=M32(edi,4);
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bff115;}
L1bff00d:;
eax=ecx;
eax=eax-edx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa<=fb)){goto L1bff02b;}
L1bff019:;
{u32 a=eax,b=0x686d7478u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff02b;}
L1bff020:;
{u32 a=eax,b=0x766d7478u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff115;}
L1bff02b:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u16)esi;
M32(ebp-0x20u,0)=ecx;
ecx=(u16)esi;
M32(ebp-0xcu,0)=ecx;
ecx=M32(edi,4);
{u32 a=eax,b=0x68656164u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff08e;}
L1bff042:;
{u32 a=eax,b=0x62686564u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff08e;}
L1bff049:;
esi=(u16)esi;
{u32 a=eax,b=0x53494e47u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff074;}
L1bff053:;
M32(ebp-0x14u,0)=0x1u;
goto L1bff115;
L1bff05f:;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfefd0;}
L1bff068:;
eax=0x55u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bff074:;
{u32 a=eax,b=0x4d455441u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff115;}
L1bff07f:;
eax=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=0x1u;
goto L1bff112;
L1bff08e:;
{u32 a=M32(ebp-0x24u,0),b=0x36u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x1u;
if((ca<cb)){goto L1bff125;}
L1bff09f:;
eax=M32(edi,20);
esi=(edx+12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff0ba;}
L1bff0a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bff0b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff068;}
L1bff0b8:;
goto L1bff0be;
L1bff0ba:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bff068;}
L1bff0be:;
edx=(ebp-0xcu);
M32(edi,8)=esi;
ecx=edi;
M32(ebp-0xcu,0)=0x0u;
CP(0x1bff0d2)g_esp=esp;eax=f_1be06d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff166;}
L1bff0dd:;
eax=M32(edi,20);
esi=(u16)ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff103;}
L1bff0ee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bff0f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff068;}
L1bff101:;
goto L1bff10c;
L1bff103:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bff068;}
L1bff10c:;
eax=M32(ebp-0x20u,0);
M32(edi,8)=esi;
L1bff112:;
esi=(u16)eax;
L1bff115:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u16 a=(u16)ebx,b=M16(eax,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfefe4;}
L1bff123:;
goto L1bff13b;
L1bff125:;
eax=0x8eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bff131:;
ecx=M32(ebp-0x8u,0);
eax=(ebx-0x1u);
M16(ecx,4)=(u16)eax;
L1bff13b:;
eax=M32(ebp,8);
M16(eax,0)=(u16)esi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1bff152;}
L1bff146:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bff152:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff164;}
L1bff158:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff125;}
L1bff15e:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff125;}
L1bff164:;
eax=0;
L1bff166:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

#include "web.h"
u32 f_7048f0(u32,u32);
u32 f_7053e0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_719930(u32,u32);
u32 f_e0f700(u32,u32);
u32 f_e248c0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
static u32 b_e100d0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe104da:ebp=RG(ebp);goto Le104da;}
Le100d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ce5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db3dcu;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1011c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le104e2;}
Le10124:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,40);
{u32 t=eax;CP(0xe1013c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le104e2;
Le104da:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le104e2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
static const u32 e_e100d0[]={0xe104da,0};
u32 f_e100d0(u32 ecx,u32 edx){return eh_run(b_e100d0,e_e100d0,0,ecx,edx);}
u32 f_e10141(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le10141:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe10167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe10170)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe10184)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe101e7)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10228;}
Le101fb:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1021b;}
Le10208:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le10219:;
ecx=edx;
Le1021b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe10225)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10228:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10278;}
Le1024b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1026b;}
Le10258:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le10269:;
ecx=edx;
Le1026b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe10275)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10278:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe10292)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le10328;}
Le102a1:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1030b;}
Le102a8:;
esi=esi+0x20u;

Le102b0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le102ed;}
Le102bc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le102dc;}
Le102c9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le102da:;
ecx=edx;
Le102dc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe102e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le102ed:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le102b0;}
Le10308:;
esi=M32(ebp-0x2cu,0);
Le1030b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe10328)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le10328:;
eax=0xe104dau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le104f8:;
SG(ebx);SG(edi);CP(0xe104fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe104fd);
}
u32 f_e1032e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1032e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe1036f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe103a2)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le103e3;}
Le103b6:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le103d6;}
Le103c3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le103d4:;
ecx=edx;
Le103d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe103e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le103e3:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10433;}
Le10406:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10426;}
Le10413:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le10424:;
ecx=edx;
Le10426:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe10430)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10433:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le104d4;}
Le10454:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le104b7;}
Le1045b:;
esi=esi+0x20u;

Le10460:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10499;}
Le1046c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10488;}
Le10479:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le104f8;}
Le10486:;
ecx=edx;
Le10488:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe10492)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le10499:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10460;}
Le104b4:;
esi=M32(ebp-0x2cu,0);
Le104b7:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe104d4)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le104d4:;
eax=0xe104dau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le104f8:;
SG(ebx);SG(edi);CP(0xe104fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe104fd);
}
static u32 b_e10500(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe10900:ebp=RG(ebp);goto Le10900;}
Le10500:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ceadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db418u;
ecx=(ebp-0x1cu);
CP(0xe1054e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le10908;}
Le10556:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,48);
{u32 t=eax;CP(0xe10569)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le10908;
Le10900:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le10908:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e10500[]={0xe10900,0};
u32 f_e10500(u32 ecx,u32 edx){return eh_run(b_e10500,e_e10500,0,ecx,edx);}
u32 f_e1056e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1056e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe10594)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe1059d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe105b1)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe10614)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10655;}
Le10628:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10648;}
Le10635:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le10646:;
ecx=edx;
Le10648:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe10652)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10655:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le106a5;}
Le10678:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10698;}
Le10685:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le10696:;
ecx=edx;
Le10698:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe106a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le106a5:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe106bf)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le10750;}
Le106ce:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le10733;}
Le106d5:;
esi=esi+0x20u;
Le106d8:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10715;}
Le106e4:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10704;}
Le106f1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le10702:;
ecx=edx;
Le10704:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1070e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le10715:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le106d8;}
Le10730:;
esi=M32(ebp-0x2cu,0);
Le10733:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe10750)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le10750:;
eax=0xe10900u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1091e:;
SG(ebx);SG(edi);CP(0xe10923)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe10923);
}
u32 f_e10756(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le10756:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe10797)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe107ca)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1080b;}
Le107de:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le107fe;}
Le107eb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le107fc:;
ecx=edx;
Le107fe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe10808)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1080b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1085b;}
Le1082e:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1084e;}
Le1083b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le1084c:;
ecx=edx;
Le1084e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe10858)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1085b:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le108fa;}
Le1087c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le108dd;}
Le10883:;
esi=esi+0x20u;
Le10886:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le108bf;}
Le10892:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le108ae;}
Le1089f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1091e;}
Le108ac:;
ecx=edx;
Le108ae:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe108b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le108bf:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10886;}
Le108da:;
esi=M32(ebp-0x2cu,0);
Le108dd:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe108fa)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le108fa:;
eax=0xe10900u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1091e:;
SG(ebx);SG(edi);CP(0xe10923)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe10923);
}
u32 f_e10900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Le10900:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
static u32 b_e10930(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe10d3a:ebp=RG(ebp);goto Le10d3a;}
Le10930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273cefdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db43cu;
ecx=(ebp-0x1cu);
CP(0xe1097e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le10d42;}
Le10986:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,56);
{u32 t=eax;CP(0xe1099c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le10d42;
Le10d3a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le10d42:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
static const u32 e_e10930[]={0xe10d3a,0};
u32 f_e10930(u32 ecx,u32 edx){return eh_run(b_e10930,e_e10930,0,ecx,edx);}
u32 f_e109a1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le109a1:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe109c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe109d0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe109e4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe10a47)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10a88;}
Le10a5b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10a7b;}
Le10a68:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10a79:;
ecx=edx;
Le10a7b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe10a85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10a88:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10ad8;}
Le10aab:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10acb;}
Le10ab8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10ac9:;
ecx=edx;
Le10acb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe10ad5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10ad8:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe10af2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le10b88;}
Le10b01:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le10b6b;}
Le10b08:;
esi=esi+0x20u;

Le10b10:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10b4d;}
Le10b1c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10b3c;}
Le10b29:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10b3a:;
ecx=edx;
Le10b3c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe10b46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le10b4d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10b10;}
Le10b68:;
esi=M32(ebp-0x2cu,0);
Le10b6b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe10b88)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le10b88:;
eax=0xe10d3au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le10d58:;
SG(ebx);SG(edi);CP(0xe10d5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe10d5d);
}
u32 f_e10b8e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le10b8e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe10bcf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe10c02)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10c43;}
Le10c16:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10c36;}
Le10c23:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10c34:;
ecx=edx;
Le10c36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe10c40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10c43:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10c93;}
Le10c66:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10c86;}
Le10c73:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10c84:;
ecx=edx;
Le10c86:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe10c90)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10c93:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le10d34;}
Le10cb4:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le10d17;}
Le10cbb:;
esi=esi+0x20u;

Le10cc0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10cf9;}
Le10ccc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10ce8;}
Le10cd9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le10d58;}
Le10ce6:;
ecx=edx;
Le10ce8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe10cf2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le10cf9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10cc0;}
Le10d14:;
esi=M32(ebp-0x2cu,0);
Le10d17:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe10d34)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le10d34:;
eax=0xe10d3au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le10d58:;
SG(ebx);SG(edi);CP(0xe10d5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe10d5d);
}
static u32 b_e10d60(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe11160:ebp=RG(ebp);goto Le11160;}
Le10d60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273cf4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db458u;
ecx=(ebp-0x1cu);
CP(0xe10dae)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le11168;}
Le10db6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,60);
{u32 t=eax;CP(0xe10dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le11168;
Le11160:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le11168:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e10d60[]={0xe11160,0};
u32 f_e10d60(u32 ecx,u32 edx){return eh_run(b_e10d60,e_e10d60,0,ecx,edx);}
u32 f_e10dce(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le10dce:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe10df4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe10dfd)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe10e11)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe10e74)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10eb5;}
Le10e88:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10ea8;}
Le10e95:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le10ea6:;
ecx=edx;
Le10ea8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe10eb2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10eb5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10f05;}
Le10ed8:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10ef8;}
Le10ee5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le10ef6:;
ecx=edx;
Le10ef8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe10f02)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le10f05:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe10f1f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le10fb0;}
Le10f2e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le10f93;}
Le10f35:;
esi=esi+0x20u;
Le10f38:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le10f75;}
Le10f44:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le10f64;}
Le10f51:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le10f62:;
ecx=edx;
Le10f64:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe10f6e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le10f75:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10f38;}
Le10f90:;
esi=M32(ebp-0x2cu,0);
Le10f93:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe10fb0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le10fb0:;
eax=0xe11160u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1117e:;
SG(ebx);SG(edi);CP(0xe11183)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe11183);
}
u32 f_e10fb6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le10fb6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe10ff7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1102a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1106b;}
Le1103e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1105e;}
Le1104b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le1105c:;
ecx=edx;
Le1105e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe11068)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1106b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le110bb;}
Le1108e:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le110ae;}
Le1109b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le110ac:;
ecx=edx;
Le110ae:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe110b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le110bb:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1115a;}
Le110dc:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1113d;}
Le110e3:;
esi=esi+0x20u;
Le110e6:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1111f;}
Le110f2:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1110e;}
Le110ff:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1117e;}
Le1110c:;
ecx=edx;
Le1110e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe11118)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1111f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le110e6;}
Le1113a:;
esi=M32(ebp-0x2cu,0);
Le1113d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1115a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1115a:;
eax=0xe11160u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1117e:;
SG(ebx);SG(edi);CP(0xe11183)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe11183);
}
static u32 b_e11190(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe11590:ebp=RG(ebp);goto Le11590;}
Le11190:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273cf9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db490u;
ecx=(ebp-0x1cu);
CP(0xe111de)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le11598;}
Le111e6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,68);
{u32 t=eax;CP(0xe111f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le11598;
Le11590:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le11598:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e11190[]={0xe11590,0};
u32 f_e11190(u32 ecx,u32 edx){return eh_run(b_e11190,e_e11190,0,ecx,edx);}
u32 f_e111fe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le111fe:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe11224)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe1122d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe11241)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe112a4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le112e5;}
Le112b8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le112d8;}
Le112c5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le112d6:;
ecx=edx;
Le112d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe112e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le112e5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11335;}
Le11308:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11328;}
Le11315:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le11326:;
ecx=edx;
Le11328:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe11332)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11335:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1134f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le113e0;}
Le1135e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le113c3;}
Le11365:;
esi=esi+0x20u;
Le11368:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le113a5;}
Le11374:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11394;}
Le11381:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le11392:;
ecx=edx;
Le11394:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1139e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le113a5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le11368;}
Le113c0:;
esi=M32(ebp-0x2cu,0);
Le113c3:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe113e0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le113e0:;
eax=0xe11590u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le115ae:;
SG(ebx);SG(edi);CP(0xe115b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe115b3);
}
u32 f_e113e6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le113e6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe11427)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1145a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1149b;}
Le1146e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1148e;}
Le1147b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le1148c:;
ecx=edx;
Le1148e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe11498)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1149b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le114eb;}
Le114be:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le114de;}
Le114cb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le114dc:;
ecx=edx;
Le114de:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe114e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le114eb:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1158a;}
Le1150c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1156d;}
Le11513:;
esi=esi+0x20u;
Le11516:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1154f;}
Le11522:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1153e;}
Le1152f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le115ae;}
Le1153c:;
ecx=edx;
Le1153e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe11548)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1154f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le11516;}
Le1156a:;
esi=M32(ebp-0x2cu,0);
Le1156d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1158a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1158a:;
eax=0xe11590u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le115ae:;
SG(ebx);SG(edi);CP(0xe115b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe115b3);
}
static u32 b_e115c0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe119ca:ebp=RG(ebp);goto Le119ca;}
Le115c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273cfedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db4a4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1160c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le119d2;}
Le11614:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,72);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xe11632)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le119d2;
Le119ca:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le119d2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
static const u32 e_e115c0[]={0xe119ca,0};
u32 f_e115c0(u32 ecx,u32 edx){return eh_run(b_e115c0,e_e115c0,0,ecx,edx);}
u32 f_e11637(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le11637:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe1165d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe11666)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe1167a)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe116dd)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1171e;}
Le116f1:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11711;}
Le116fe:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le1170f:;
ecx=edx;
Le11711:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe1171b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1171e:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1176e;}
Le11741:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11761;}
Le1174e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le1175f:;
ecx=edx;
Le11761:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe1176b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1176e:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe11788)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le11819;}
Le11797:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le117fc;}
Le1179e:;
esi=esi+0x20u;
Le117a1:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le117de;}
Le117ad:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le117cd;}
Le117ba:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le117cb:;
ecx=edx;
Le117cd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe117d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le117de:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le117a1;}
Le117f9:;
esi=M32(ebp-0x2cu,0);
Le117fc:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe11819)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le11819:;
eax=0xe119cau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le119e8:;
SG(ebx);SG(edi);CP(0xe119ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe119ed);
}
u32 f_e1181f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1181f:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe11860)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe11893)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le118d4;}
Le118a7:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le118c7;}
Le118b4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le118c5:;
ecx=edx;
Le118c7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe118d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le118d4:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11924;}
Le118f7:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11917;}
Le11904:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le11915:;
ecx=edx;
Le11917:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe11921)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11924:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le119c4;}
Le11945:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le119a7;}
Le1194c:;
esi=esi+0x20u;

Le11950:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11989;}
Le1195c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11978;}
Le11969:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le119e8;}
Le11976:;
ecx=edx;
Le11978:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe11982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le11989:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le11950;}
Le119a4:;
esi=M32(ebp-0x2cu,0);
Le119a7:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe119c4)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le119c4:;
eax=0xe119cau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le119e8:;
SG(ebx);SG(edi);CP(0xe119ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe119ed);
}
static u32 b_e119f0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe11dfa:ebp=RG(ebp);goto Le11dfa;}
Le119f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d03du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db4e4u;
ecx=(ebp-0x1cu);
CP(0xe11a3e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le11e02;}
Le11a46:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,84);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xe11a5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le11e02;
Le11dfa:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le11e02:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
static const u32 e_e119f0[]={0xe11dfa,0};
u32 f_e119f0(u32 ecx,u32 edx){return eh_run(b_e119f0,e_e119f0,0,ecx,edx);}
u32 f_e11a64(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le11a64:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe11a8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe11a93)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe11aa7)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe11b0a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11b4b;}
Le11b1e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11b3e;}
Le11b2b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11b3c:;
ecx=edx;
Le11b3e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe11b48)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11b4b:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11b9b;}
Le11b6e:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11b8e;}
Le11b7b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11b8c:;
ecx=edx;
Le11b8e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe11b98)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11b9b:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe11bb5)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le11c48;}
Le11bc4:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le11c2b;}
Le11bcb:;
esi=esi+0x20u;

Le11bd0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11c0d;}
Le11bdc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11bfc;}
Le11be9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11bfa:;
ecx=edx;
Le11bfc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe11c06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le11c0d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le11bd0;}
Le11c28:;
esi=M32(ebp-0x2cu,0);
Le11c2b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe11c48)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le11c48:;
eax=0xe11dfau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le11e18:;
SG(ebx);SG(edi);CP(0xe11e1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe11e1d);
}
u32 f_e11c4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le11c4e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe11c8f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe11cc2)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11d03;}
Le11cd6:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11cf6;}
Le11ce3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11cf4:;
ecx=edx;
Le11cf6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe11d00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11d03:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11d53;}
Le11d26:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11d46;}
Le11d33:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11d44:;
ecx=edx;
Le11d46:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe11d50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11d53:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le11df4;}
Le11d74:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le11dd7;}
Le11d7b:;
esi=esi+0x20u;

Le11d80:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11db9;}
Le11d8c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11da8;}
Le11d99:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le11e18;}
Le11da6:;
ecx=edx;
Le11da8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe11db2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le11db9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le11d80;}
Le11dd4:;
esi=M32(ebp-0x2cu,0);
Le11dd7:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe11df4)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le11df4:;
eax=0xe11dfau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le11e18:;
SG(ebx);SG(edi);CP(0xe11e1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe11e1d);
}
static u32 b_e11e20(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1222c:ebp=RG(ebp);goto Le1222c;}
Le11e20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d08du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db508u;
ecx=(ebp-0x1cu);
CP(0xe11e6e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le12234;}
Le11e76:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
eax=M32(eax,44);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,88);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xe11e95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le12234;
Le1222c:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le12234:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
static const u32 e_e11e20[]={0xe1222c,0};
u32 f_e11e20(u32 ecx,u32 edx){return eh_run(b_e11e20,e_e11e20,0,ecx,edx);}
u32 f_e11e9a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le11e9a:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe11ec0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe11ec9)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe11edd)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe11f40)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11f81;}
Le11f54:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11f74;}
Le11f61:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le11f72:;
ecx=edx;
Le11f74:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe11f7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11f81:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le11fd1;}
Le11fa4:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le11fc4;}
Le11fb1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le11fc2:;
ecx=edx;
Le11fc4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe11fce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le11fd1:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe11feb)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1207c;}
Le11ffa:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1205f;}
Le12001:;
esi=esi+0x20u;
Le12004:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12041;}
Le12010:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12030;}
Le1201d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le1202e:;
ecx=edx;
Le12030:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1203a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le12041:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12004;}
Le1205c:;
esi=M32(ebp-0x2cu,0);
Le1205f:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1207c)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1207c:;
eax=0xe1222cu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1224a:;
SG(ebx);SG(edi);CP(0xe1224f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1224f);
}
u32 f_e12082(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le12082:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe120c3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe120f6)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12137;}
Le1210a:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1212a;}
Le12117:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le12128:;
ecx=edx;
Le1212a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe12134)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12137:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12187;}
Le1215a:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1217a;}
Le12167:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le12178:;
ecx=edx;
Le1217a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe12184)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12187:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le12226;}
Le121a8:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le12209;}
Le121af:;
esi=esi+0x20u;
Le121b2:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le121eb;}
Le121be:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le121da;}
Le121cb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1224a;}
Le121d8:;
ecx=edx;
Le121da:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe121e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le121eb:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le121b2;}
Le12206:;
esi=M32(ebp-0x2cu,0);
Le12209:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe12226)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le12226:;
eax=0xe1222cu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1224a:;
SG(ebx);SG(edi);CP(0xe1224f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1224f);
}
static u32 b_e12250(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe12650:ebp=RG(ebp);goto Le12650;}
Le12250:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d0ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db548u;
ecx=(ebp-0x1cu);
CP(0xe1229e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le12658;}
Le122a6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,96);
{u32 t=eax;CP(0xe122b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le12658;
Le12650:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le12658:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e12250[]={0xe12650,0};
u32 f_e12250(u32 ecx,u32 edx){return eh_run(b_e12250,e_e12250,0,ecx,edx);}
u32 f_e122be(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le122be:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe122e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe122ed)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe12301)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe12364)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le123a5;}
Le12378:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12398;}
Le12385:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le12396:;
ecx=edx;
Le12398:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe123a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le123a5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le123f5;}
Le123c8:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le123e8;}
Le123d5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le123e6:;
ecx=edx;
Le123e8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe123f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le123f5:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1240f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le124a0;}
Le1241e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le12483;}
Le12425:;
esi=esi+0x20u;
Le12428:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12465;}
Le12434:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12454;}
Le12441:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le12452:;
ecx=edx;
Le12454:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1245e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le12465:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12428;}
Le12480:;
esi=M32(ebp-0x2cu,0);
Le12483:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe124a0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le124a0:;
eax=0xe12650u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1266e:;
SG(ebx);SG(edi);CP(0xe12673)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12673);
}
u32 f_e124a6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le124a6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe124e7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1251a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1255b;}
Le1252e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1254e;}
Le1253b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le1254c:;
ecx=edx;
Le1254e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe12558)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1255b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le125ab;}
Le1257e:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1259e;}
Le1258b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le1259c:;
ecx=edx;
Le1259e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe125a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le125ab:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1264a;}
Le125cc:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1262d;}
Le125d3:;
esi=esi+0x20u;
Le125d6:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1260f;}
Le125e2:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le125fe;}
Le125ef:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1266e;}
Le125fc:;
ecx=edx;
Le125fe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe12608)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1260f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le125d6;}
Le1262a:;
esi=M32(ebp-0x2cu,0);
Le1262d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1264a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1264a:;
eax=0xe12650u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1266e:;
SG(ebx);SG(edi);CP(0xe12673)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12673);
}
static u32 b_e12680(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe12a7a:ebp=RG(ebp);goto Le12a7a;}
Le12680:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d12du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0x37db738u;
M32(ebp-0x10u,0)=esp;
ecx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
CP(0xe126ca)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le12a82;}
Le126d2:;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
eax=M32(eax,100);
{u32 t=eax;CP(0xe126e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Le12a82;
Le12a7a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le12a82:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
static const u32 e_e12680[]={0xe12a7a,0};
u32 f_e12680(u32 ecx,u32 edx){return eh_run(b_e12680,e_e12680,0,ecx,edx);}
u32 f_e126e8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le126e8:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe1270e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe12717)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe1272b)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1278e)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le127cf;}
Le127a2:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le127c2;}
Le127af:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le127c0:;
ecx=edx;
Le127c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe127cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le127cf:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1281f;}
Le127f2:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12812;}
Le127ff:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le12810:;
ecx=edx;
Le12812:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe1281c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1281f:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe12839)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le128ca;}
Le12848:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le128ad;}
Le1284f:;
esi=esi+0x20u;
Le12852:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1288f;}
Le1285e:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1287e;}
Le1286b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le1287c:;
ecx=edx;
Le1287e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe12888)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1288f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12852;}
Le128aa:;
esi=M32(ebp-0x2cu,0);
Le128ad:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe128ca)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le128ca:;
eax=0xe12a7au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le12a98:;
SG(ebx);SG(edi);CP(0xe12a9d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12a9d);
}
u32 f_e128d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le128d0:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe12911)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe12944)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12985;}
Le12958:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12978;}
Le12965:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le12976:;
ecx=edx;
Le12978:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe12982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12985:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le129d5;}
Le129a8:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le129c8;}
Le129b5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le129c6:;
ecx=edx;
Le129c8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe129d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le129d5:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le12a74;}
Le129f6:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le12a57;}
Le129fd:;
esi=esi+0x20u;
Le12a00:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12a39;}
Le12a0c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12a28;}
Le12a19:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12a98;}
Le12a26:;
ecx=edx;
Le12a28:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe12a32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le12a39:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12a00;}
Le12a54:;
esi=M32(ebp-0x2cu,0);
Le12a57:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe12a74)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le12a74:;
eax=0xe12a7au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le12a98:;
SG(ebx);SG(edi);CP(0xe12a9d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12a9d);
}
static u32 b_e12aa0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe12eaa:ebp=RG(ebp);goto Le12eaa;}
Le12aa0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d17du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db74cu;
ecx=(ebp-0x1cu);
CP(0xe12aee)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le12eb2;}
Le12af6:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,104);
{u32 t=eax;CP(0xe12b0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le12eb2;
Le12eaa:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le12eb2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
static const u32 e_e12aa0[]={0xe12eaa,0};
u32 f_e12aa0(u32 ecx,u32 edx){return eh_run(b_e12aa0,e_e12aa0,0,ecx,edx);}
u32 f_e12b11(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le12b11:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe12b37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe12b40)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe12b54)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe12bb7)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12bf8;}
Le12bcb:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12beb;}
Le12bd8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12be9:;
ecx=edx;
Le12beb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe12bf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12bf8:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12c48;}
Le12c1b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12c3b;}
Le12c28:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12c39:;
ecx=edx;
Le12c3b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe12c45)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12c48:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe12c62)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le12cf8;}
Le12c71:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le12cdb;}
Le12c78:;
esi=esi+0x20u;

Le12c80:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12cbd;}
Le12c8c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12cac;}
Le12c99:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12caa:;
ecx=edx;
Le12cac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe12cb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le12cbd:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12c80;}
Le12cd8:;
esi=M32(ebp-0x2cu,0);
Le12cdb:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe12cf8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le12cf8:;
eax=0xe12eaau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le12ec8:;
SG(ebx);SG(edi);CP(0xe12ecd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12ecd);
}
u32 f_e12cfe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le12cfe:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe12d3f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe12d72)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12db3;}
Le12d86:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12da6;}
Le12d93:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12da4:;
ecx=edx;
Le12da6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe12db0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12db3:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12e03;}
Le12dd6:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12df6;}
Le12de3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12df4:;
ecx=edx;
Le12df6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe12e00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le12e03:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le12ea4;}
Le12e24:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le12e87;}
Le12e2b:;
esi=esi+0x20u;

Le12e30:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le12e69;}
Le12e3c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le12e58;}
Le12e49:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le12ec8;}
Le12e56:;
ecx=edx;
Le12e58:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe12e62)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le12e69:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le12e30;}
Le12e84:;
esi=M32(ebp-0x2cu,0);
Le12e87:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe12ea4)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le12ea4:;
eax=0xe12eaau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le12ec8:;
SG(ebx);SG(edi);CP(0xe12ecd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe12ecd);
}
static u32 b_e12ed0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe132d0:ebp=RG(ebp);goto Le132d0;}
Le12ed0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d1cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db768u;
ecx=(ebp-0x1cu);
CP(0xe12f1e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le132d8;}
Le12f26:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,108);
{u32 t=eax;CP(0xe12f39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le132d8;
Le132d0:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le132d8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e12ed0[]={0xe132d0,0};
u32 f_e12ed0(u32 ecx,u32 edx){return eh_run(b_e12ed0,e_e12ed0,0,ecx,edx);}
u32 f_e12f3e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le12f3e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe12f64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe12f6d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe12f81)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe12fe4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13025;}
Le12ff8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13018;}
Le13005:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le13016:;
ecx=edx;
Le13018:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe13022)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13025:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13075;}
Le13048:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13068;}
Le13055:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le13066:;
ecx=edx;
Le13068:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe13072)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13075:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1308f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le13120;}
Le1309e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13103;}
Le130a5:;
esi=esi+0x20u;
Le130a8:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le130e5;}
Le130b4:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le130d4;}
Le130c1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le130d2:;
ecx=edx;
Le130d4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe130de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le130e5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le130a8;}
Le13100:;
esi=M32(ebp-0x2cu,0);
Le13103:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe13120)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le13120:;
eax=0xe132d0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le132ee:;
SG(ebx);SG(edi);CP(0xe132f3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe132f3);
}
u32 f_e13126(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13126:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe13167)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1319a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le131db;}
Le131ae:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le131ce;}
Le131bb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le131cc:;
ecx=edx;
Le131ce:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe131d8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le131db:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1322b;}
Le131fe:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1321e;}
Le1320b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le1321c:;
ecx=edx;
Le1321e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe13228)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1322b:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le132ca;}
Le1324c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le132ad;}
Le13253:;
esi=esi+0x20u;
Le13256:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1328f;}
Le13262:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1327e;}
Le1326f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le132ee;}
Le1327c:;
ecx=edx;
Le1327e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe13288)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1328f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13256;}
Le132aa:;
esi=M32(ebp-0x2cu,0);
Le132ad:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe132ca)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le132ca:;
eax=0xe132d0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le132ee:;
SG(ebx);SG(edi);CP(0xe132f3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe132f3);
}
static u32 b_e13300(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe136fd:ebp=RG(ebp);goto Le136fd;}
Le13300:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d21du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db780u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1334c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le13705;}
Le13354:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,112);
{u32 t=eax;CP(0xe13366)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le13705;
Le136fd:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le13705:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e13300[]={0xe136fd,0};
u32 f_e13300(u32 ecx,u32 edx){return eh_run(b_e13300,e_e13300,0,ecx,edx);}
u32 f_e1336b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1336b:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe13391)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe1339a)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe133ae)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe13411)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13452;}
Le13425:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13445;}
Le13432:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le13443:;
ecx=edx;
Le13445:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe1344f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13452:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le134a2;}
Le13475:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13495;}
Le13482:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le13493:;
ecx=edx;
Le13495:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe1349f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le134a2:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe134bc)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1354d;}
Le134cb:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13530;}
Le134d2:;
esi=esi+0x20u;
Le134d5:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13512;}
Le134e1:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13501;}
Le134ee:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le134ff:;
ecx=edx;
Le13501:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1350b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le13512:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le134d5;}
Le1352d:;
esi=M32(ebp-0x2cu,0);
Le13530:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1354d)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1354d:;
eax=0xe136fdu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1371b:;
SG(ebx);SG(edi);CP(0xe13720)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13720);
}
u32 f_e13553(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13553:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe13594)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe135c7)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13608;}
Le135db:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le135fb;}
Le135e8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le135f9:;
ecx=edx;
Le135fb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe13605)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13608:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13658;}
Le1362b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1364b;}
Le13638:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le13649:;
ecx=edx;
Le1364b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe13655)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13658:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le136f7;}
Le13679:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le136da;}
Le13680:;
esi=esi+0x20u;
Le13683:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le136bc;}
Le1368f:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le136ab;}
Le1369c:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1371b;}
Le136a9:;
ecx=edx;
Le136ab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe136b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le136bc:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13683;}
Le136d7:;
esi=M32(ebp-0x2cu,0);
Le136da:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe136f7)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le136f7:;
eax=0xe136fdu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1371b:;
SG(ebx);SG(edi);CP(0xe13720)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13720);
}
static u32 b_e13730(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe13b2d:ebp=RG(ebp);goto Le13b2d;}
Le13730:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d26du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db798u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1377c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le13b35;}
Le13784:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,116);
{u32 t=eax;CP(0xe13796)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le13b35;
Le13b2d:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le13b35:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e13730[]={0xe13b2d,0};
u32 f_e13730(u32 ecx,u32 edx){return eh_run(b_e13730,e_e13730,0,ecx,edx);}
u32 f_e1379b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1379b:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe137c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe137ca)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe137de)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe13841)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13882;}
Le13855:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13875;}
Le13862:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le13873:;
ecx=edx;
Le13875:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe1387f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13882:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le138d2;}
Le138a5:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le138c5;}
Le138b2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le138c3:;
ecx=edx;
Le138c5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe138cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le138d2:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe138ec)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1397d;}
Le138fb:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13960;}
Le13902:;
esi=esi+0x20u;
Le13905:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13942;}
Le13911:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13931;}
Le1391e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le1392f:;
ecx=edx;
Le13931:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1393b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le13942:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13905;}
Le1395d:;
esi=M32(ebp-0x2cu,0);
Le13960:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1397d)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1397d:;
eax=0xe13b2du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le13b4b:;
SG(ebx);SG(edi);CP(0xe13b50)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13b50);
}
u32 f_e13983(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13983:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe139c4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe139f7)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13a38;}
Le13a0b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13a2b;}
Le13a18:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le13a29:;
ecx=edx;
Le13a2b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe13a35)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13a38:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13a88;}
Le13a5b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13a7b;}
Le13a68:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le13a79:;
ecx=edx;
Le13a7b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe13a85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13a88:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le13b27;}
Le13aa9:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13b0a;}
Le13ab0:;
esi=esi+0x20u;
Le13ab3:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13aec;}
Le13abf:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13adb;}
Le13acc:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13b4b;}
Le13ad9:;
ecx=edx;
Le13adb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe13ae5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le13aec:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13ab3;}
Le13b07:;
esi=M32(ebp-0x2cu,0);
Le13b0a:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe13b27)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le13b27:;
eax=0xe13b2du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le13b4b:;
SG(ebx);SG(edi);CP(0xe13b50)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13b50);
}
static u32 b_e13b60(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe13f5d:ebp=RG(ebp);goto Le13f5d;}
Le13b60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d2bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db7b0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe13bac)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le13f65;}
Le13bb4:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,120);
{u32 t=eax;CP(0xe13bc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le13f65;
Le13f5d:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le13f65:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e13b60[]={0xe13f5d,0};
u32 f_e13b60(u32 ecx,u32 edx){return eh_run(b_e13b60,e_e13b60,0,ecx,edx);}
u32 f_e13bcb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13bcb:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe13bf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe13bfa)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe13c0e)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe13c71)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13cb2;}
Le13c85:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13ca5;}
Le13c92:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13ca3:;
ecx=edx;
Le13ca5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe13caf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13cb2:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13d02;}
Le13cd5:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13cf5;}
Le13ce2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13cf3:;
ecx=edx;
Le13cf5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe13cff)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13d02:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe13d1c)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le13dad;}
Le13d2b:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13d90;}
Le13d32:;
esi=esi+0x20u;
Le13d35:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13d72;}
Le13d41:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13d61;}
Le13d4e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13d5f:;
ecx=edx;
Le13d61:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe13d6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le13d72:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13d35;}
Le13d8d:;
esi=M32(ebp-0x2cu,0);
Le13d90:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe13dad)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le13dad:;
eax=0xe13f5du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le13f7b:;
SG(ebx);SG(edi);CP(0xe13f80)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13f80);
}
u32 f_e13db3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13db3:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe13df4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe13e27)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13e68;}
Le13e3b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13e5b;}
Le13e48:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13e59:;
ecx=edx;
Le13e5b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe13e65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13e68:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13eb8;}
Le13e8b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13eab;}
Le13e98:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13ea9:;
ecx=edx;
Le13eab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe13eb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le13eb8:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le13f57;}
Le13ed9:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le13f3a;}
Le13ee0:;
esi=esi+0x20u;
Le13ee3:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le13f1c;}
Le13eef:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le13f0b;}
Le13efc:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le13f7b;}
Le13f09:;
ecx=edx;
Le13f0b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe13f15)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le13f1c:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le13ee3;}
Le13f37:;
esi=M32(ebp-0x2cu,0);
Le13f3a:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe13f57)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le13f57:;
eax=0xe13f5du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le13f7b:;
SG(ebx);SG(edi);CP(0xe13f80)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe13f80);
}
static u32 b_e13f90(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1438a:ebp=RG(ebp);goto Le1438a;}
Le13f90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d30du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0x37db7c0u;
M32(ebp-0x10u,0)=esp;
ecx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
CP(0xe13fda)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le14392;}
Le13fe2:;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
eax=M32(eax,124);
{u32 t=eax;CP(0xe13ff3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Le14392;
Le1438a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le14392:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;return eax;
}
static const u32 e_e13f90[]={0xe1438a,0};
u32 f_e13f90(u32 ecx,u32 edx){return eh_run(b_e13f90,e_e13f90,0,ecx,edx);}
u32 f_e13ff8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le13ff8:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe1401e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe14027)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe1403b)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1409e)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le140df;}
Le140b2:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le140d2;}
Le140bf:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le140d0:;
ecx=edx;
Le140d2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe140dc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le140df:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1412f;}
Le14102:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14122;}
Le1410f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le14120:;
ecx=edx;
Le14122:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe1412c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1412f:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe14149)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le141da;}
Le14158:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le141bd;}
Le1415f:;
esi=esi+0x20u;
Le14162:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1419f;}
Le1416e:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1418e;}
Le1417b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le1418c:;
ecx=edx;
Le1418e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe14198)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1419f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14162;}
Le141ba:;
esi=M32(ebp-0x2cu,0);
Le141bd:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe141da)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le141da:;
eax=0xe1438au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le143a8:;
SG(ebx);SG(edi);CP(0xe143ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe143ad);
}
u32 f_e141e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le141e0:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe14221)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe14254)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14295;}
Le14268:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14288;}
Le14275:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le14286:;
ecx=edx;
Le14288:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe14292)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14295:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le142e5;}
Le142b8:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le142d8;}
Le142c5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le142d6:;
ecx=edx;
Le142d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe142e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le142e5:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le14384;}
Le14306:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le14367;}
Le1430d:;
esi=esi+0x20u;
Le14310:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14349;}
Le1431c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14338;}
Le14329:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le143a8;}
Le14336:;
ecx=edx;
Le14338:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe14342)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le14349:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14310;}
Le14364:;
esi=M32(ebp-0x2cu,0);
Le14367:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe14384)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le14384:;
eax=0xe1438au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le143a8:;
SG(ebx);SG(edi);CP(0xe143ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe143ad);
}
static u32 b_e143b0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe147a2:ebp=RG(ebp);goto Le147a2;}
Le143b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d35du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edx=0x37bdc44u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x14u);
CP(0xe143e7)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le147a7;}
Le143ef:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,132);
{u32 t=eax;CP(0xe14406)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Le147a2:;
eax=0xfffffffeu;
Le147a7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e143b0[]={0xe147a2,0};
u32 f_e143b0(u32 ecx,u32 edx){return eh_run(b_e143b0,e_e143b0,0,ecx,edx);}
u32 f_e14419(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le14419:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe1443c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0xe14445)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe14459)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe144bc)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le144fd;}
Le144d0:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le144f0;}
Le144dd:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le144ee:;
ecx=edx;
Le144f0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe144fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le144fd:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1454d;}
Le14520:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14540;}
Le1452d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le1453e:;
ecx=edx;
Le14540:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe1454a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1454d:;
ecx=(ebp-0x6cu);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xe14567)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le145f8;}
Le14576:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le145db;}
Le1457d:;
esi=esi+0x20u;
Le14580:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le145bd;}
Le1458c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le145ac;}
Le14599:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le145aa:;
ecx=edx;
Le145ac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe145b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le145bd:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14580;}
Le145d8:;
esi=M32(ebp-0x24u,0);
Le145db:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe145f8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le145f8:;
eax=0xe147a2u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le147ba:;
SG(ebx);SG(edi);CP(0xe147bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe147bf);
}
u32 f_e145fe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le145fe:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
CP(0xe1463c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x2du,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe1466c)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le146ad;}
Le14680:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le146a0;}
Le1468d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le1469e:;
ecx=edx;
Le146a0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe146aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le146ad:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le146fd;}
Le146d0:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le146f0;}
Le146dd:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le146ee:;
ecx=edx;
Le146f0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe146fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le146fd:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1479c;}
Le1471e:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1477f;}
Le14725:;
esi=esi+0x20u;
Le14728:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14761;}
Le14734:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14750;}
Le14741:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le147ba;}
Le1474e:;
ecx=edx;
Le14750:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe1475a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le14761:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14728;}
Le1477c:;
esi=M32(ebp-0x24u,0);
Le1477f:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1479c)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1479c:;
eax=0xe147a2u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le147ba:;
SG(ebx);SG(edi);CP(0xe147bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe147bf);
}
static u32 b_e147c0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe14bae:ebp=RG(ebp);goto Le14bae;}
Le147c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d3adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0x37db7e8u;
M32(ebp-0x10u,0)=esp;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
CP(0xe147f5)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le14bb3;}
Le147fd:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,136);
{u32 t=eax;CP(0xe14813)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Le14bae:;
eax=0xfffffffeu;
Le14bb3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
static const u32 e_e147c0[]={0xe14bae,0};
u32 f_e147c0(u32 ecx,u32 edx){return eh_run(b_e147c0,e_e147c0,0,ecx,edx);}
u32 f_e14826(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le14826:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe14849)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0xe14852)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe14866)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe148c9)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1490a;}
Le148dd:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le148fd;}
Le148ea:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le148fb:;
ecx=edx;
Le148fd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe14907)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1490a:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1495a;}
Le1492d:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1494d;}
Le1493a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le1494b:;
ecx=edx;
Le1494d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe14957)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1495a:;
ecx=(ebp-0x6cu);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xe14974)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le14a08;}
Le14983:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le149eb;}
Le1498a:;
esi=esi+0x20u;

Le14990:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le149cd;}
Le1499c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le149bc;}
Le149a9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le149ba:;
ecx=edx;
Le149bc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe149c6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le149cd:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14990;}
Le149e8:;
esi=M32(ebp-0x24u,0);
Le149eb:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe14a08)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le14a08:;
eax=0xe14baeu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le14bc6:;
SG(ebx);SG(edi);CP(0xe14bcb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe14bcb);
}
u32 f_e14a0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le14a0e:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
CP(0xe14a4c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x2du,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe14a7c)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14abd;}
Le14a90:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14ab0;}
Le14a9d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le14aae:;
ecx=edx;
Le14ab0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe14aba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14abd:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14b0d;}
Le14ae0:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14b00;}
Le14aed:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le14afe:;
ecx=edx;
Le14b00:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe14b0a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14b0d:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le14ba8;}
Le14b2a:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le14b8b;}
Le14b31:;
esi=esi+0x20u;
Le14b34:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14b6d;}
Le14b40:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14b5c;}
Le14b4d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14bc6;}
Le14b5a:;
ecx=edx;
Le14b5c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe14b66)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le14b6d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14b34;}
Le14b88:;
esi=M32(ebp-0x24u,0);
Le14b8b:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe14ba8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le14ba8:;
eax=0xe14baeu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le14bc6:;
SG(ebx);SG(edi);CP(0xe14bcb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe14bcb);
}
static u32 b_e14bd0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe14fbe:ebp=RG(ebp);goto Le14fbe;}
Le14bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d3fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db7f8u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x14u);
CP(0xe14c07)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le14fc3;}
Le14c0f:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,140);
{u32 t=eax;CP(0xe14c24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Le14fbe:;
eax=0xfffffffeu;
Le14fc3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
static const u32 e_e14bd0[]={0xe14fbe,0};
u32 f_e14bd0(u32 ecx,u32 edx){return eh_run(b_e14bd0,e_e14bd0,0,ecx,edx);}
u32 f_e14c37(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le14c37:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe14c5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0xe14c63)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe14c77)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe14cda)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14d1b;}
Le14cee:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14d0e;}
Le14cfb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14d0c:;
ecx=edx;
Le14d0e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe14d18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14d1b:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14d6b;}
Le14d3e:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14d5e;}
Le14d4b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14d5c:;
ecx=edx;
Le14d5e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe14d68)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14d6b:;
ecx=(ebp-0x6cu);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xe14d85)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le14e18;}
Le14d94:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le14dfb;}
Le14d9b:;
esi=esi+0x20u;

Le14da0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14ddd;}
Le14dac:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14dcc;}
Le14db9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14dca:;
ecx=edx;
Le14dcc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe14dd6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le14ddd:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14da0;}
Le14df8:;
esi=M32(ebp-0x24u,0);
Le14dfb:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe14e18)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le14e18:;
eax=0xe14fbeu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le14fd6:;
SG(ebx);SG(edi);CP(0xe14fdb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe14fdb);
}
u32 f_e14e1e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le14e1e:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
CP(0xe14e5c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x2du,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe14e8c)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14ecd;}
Le14ea0:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14ec0;}
Le14ead:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14ebe:;
ecx=edx;
Le14ec0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe14eca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14ecd:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14f1d;}
Le14ef0:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14f10;}
Le14efd:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14f0e:;
ecx=edx;
Le14f10:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe14f1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le14f1d:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le14fb8;}
Le14f3a:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le14f9b;}
Le14f41:;
esi=esi+0x20u;
Le14f44:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le14f7d;}
Le14f50:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le14f6c;}
Le14f5d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le14fd6;}
Le14f6a:;
ecx=edx;
Le14f6c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe14f76)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le14f7d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le14f44;}
Le14f98:;
esi=M32(ebp-0x24u,0);
Le14f9b:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe14fb8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le14fb8:;
eax=0xe14fbeu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le14fd6:;
SG(ebx);SG(edi);CP(0xe14fdb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe14fdb);
}
static u32 b_e14fe0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe153de:ebp=RG(ebp);goto Le153de;}
Le14fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d44du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db804u;
ecx=(ebp-0x14u);
CP(0xe15019)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le153e3;}
Le15021:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,144);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xe15040)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Le153de:;
eax=0xfffffffeu;
Le153e3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
static const u32 e_e14fe0[]={0xe153de,0};
u32 f_e14fe0(u32 ecx,u32 edx){return eh_run(b_e14fe0,e_e14fe0,0,ecx,edx);}
u32 f_e15053(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le15053:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe15076)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0xe1507f)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe15093)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe150f6)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15137;}
Le1510a:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1512a;}
Le15117:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le15128:;
ecx=edx;
Le1512a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe15134)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15137:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15187;}
Le1515a:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1517a;}
Le15167:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le15178:;
ecx=edx;
Le1517a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe15184)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15187:;
ecx=(ebp-0x6cu);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xe151a1)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15238;}
Le151b0:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1521b;}
Le151b7:;
esi=esi+0x20u;

Le151c0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le151fd;}
Le151cc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le151ec;}
Le151d9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le151ea:;
ecx=edx;
Le151ec:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe151f6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le151fd:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le151c0;}
Le15218:;
esi=M32(ebp-0x24u,0);
Le1521b:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15238)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15238:;
eax=0xe153deu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le153f6:;
SG(ebx);SG(edi);CP(0xe153fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe153fb);
}
u32 f_e1523e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1523e:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
CP(0xe1527c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x2du,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x54u);
SG(esi);CP(0xe152ac)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le152ed;}
Le152c0:;
eax=(ecx+1);
ecx=M32(ebp-0x54u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le152e0;}
Le152cd:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le152de:;
ecx=edx;
Le152e0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe152ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le152ed:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1533d;}
Le15310:;
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15330;}
Le1531d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le1532e:;
ecx=edx;
Le15330:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe1533a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1533d:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le153d8;}
Le1535a:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le153bb;}
Le15361:;
esi=esi+0x20u;
Le15364:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1539d;}
Le15370:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1538c;}
Le1537d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le153f6;}
Le1538a:;
ecx=edx;
Le1538c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe15396)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1539d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15364;}
Le153b8:;
esi=M32(ebp-0x24u,0);
Le153bb:;
ecx=M32(ebp-0x1cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe153d8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le153d8:;
eax=0xe153deu;
esp+=4;g_esp=esp;SG(edx);return eax;
Le153f6:;
SG(ebx);SG(edi);CP(0xe153fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe153fb);
}
static u32 b_e15400(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1580a:ebp=RG(ebp);goto Le1580a;}
Le15400:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d49du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db814u;
ecx=(ebp-0x1cu);
CP(0xe1544e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le15812;}
Le15456:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,148);
{u32 t=eax;CP(0xe1546c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le15812;
Le1580a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le15812:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e15400[]={0xe1580a,0};
u32 f_e15400(u32 ecx,u32 edx){return eh_run(b_e15400,e_e15400,0,ecx,edx);}
u32 f_e15471(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le15471:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe15497)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe154a0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe154b4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe15517)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15558;}
Le1552b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1554b;}
Le15538:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le15549:;
ecx=edx;
Le1554b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe15555)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15558:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le155a8;}
Le1557b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1559b;}
Le15588:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le15599:;
ecx=edx;
Le1559b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe155a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le155a8:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe155c2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15658;}
Le155d1:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1563b;}
Le155d8:;
esi=esi+0x20u;

Le155e0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1561d;}
Le155ec:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1560c;}
Le155f9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le1560a:;
ecx=edx;
Le1560c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe15616)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1561d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le155e0;}
Le15638:;
esi=M32(ebp-0x2cu,0);
Le1563b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15658)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15658:;
eax=0xe1580au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le15828:;
SG(ebx);SG(edi);CP(0xe1582d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1582d);
}
u32 f_e1565e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1565e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe1569f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe156d2)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15713;}
Le156e6:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15706;}
Le156f3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le15704:;
ecx=edx;
Le15706:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe15710)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15713:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15763;}
Le15736:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15756;}
Le15743:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le15754:;
ecx=edx;
Le15756:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe15760)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15763:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15804;}
Le15784:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le157e7;}
Le1578b:;
esi=esi+0x20u;

Le15790:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le157c9;}
Le1579c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le157b8;}
Le157a9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15828;}
Le157b6:;
ecx=edx;
Le157b8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe157c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le157c9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15790;}
Le157e4:;
esi=M32(ebp-0x2cu,0);
Le157e7:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15804)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15804:;
eax=0xe1580au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le15828:;
SG(ebx);SG(edi);CP(0xe1582d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1582d);
}
static u32 b_e15830(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe15c3a:ebp=RG(ebp);goto Le15c3a;}
Le15830:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d4edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db834u;
ecx=(ebp-0x1cu);
CP(0xe1587e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le15c42;}
Le15886:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,156);
{u32 t=eax;CP(0xe1589c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le15c42;
Le15c3a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le15c42:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e15830[]={0xe15c3a,0};
u32 f_e15830(u32 ecx,u32 edx){return eh_run(b_e15830,e_e15830,0,ecx,edx);}
u32 f_e158a1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le158a1:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe158c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe158d0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe158e4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe15947)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15988;}
Le1595b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1597b;}
Le15968:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le15979:;
ecx=edx;
Le1597b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe15985)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15988:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le159d8;}
Le159ab:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le159cb;}
Le159b8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le159c9:;
ecx=edx;
Le159cb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe159d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le159d8:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe159f2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15a88;}
Le15a01:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le15a6b;}
Le15a08:;
esi=esi+0x20u;

Le15a10:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15a4d;}
Le15a1c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15a3c;}
Le15a29:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le15a3a:;
ecx=edx;
Le15a3c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe15a46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le15a4d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15a10;}
Le15a68:;
esi=M32(ebp-0x2cu,0);
Le15a6b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15a88)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15a88:;
eax=0xe15c3au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le15c58:;
SG(ebx);SG(edi);CP(0xe15c5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe15c5d);
}
u32 f_e15a8e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le15a8e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe15acf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe15b02)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15b43;}
Le15b16:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15b36;}
Le15b23:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le15b34:;
ecx=edx;
Le15b36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe15b40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15b43:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15b93;}
Le15b66:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15b86;}
Le15b73:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le15b84:;
ecx=edx;
Le15b86:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe15b90)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15b93:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15c34;}
Le15bb4:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le15c17;}
Le15bbb:;
esi=esi+0x20u;

Le15bc0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15bf9;}
Le15bcc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15be8;}
Le15bd9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le15c58;}
Le15be6:;
ecx=edx;
Le15be8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe15bf2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le15bf9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15bc0;}
Le15c14:;
esi=M32(ebp-0x2cu,0);
Le15c17:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15c34)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15c34:;
eax=0xe15c3au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le15c58:;
SG(ebx);SG(edi);CP(0xe15c5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe15c5d);
}
static u32 b_e15c60(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1606a:ebp=RG(ebp);goto Le1606a;}
Le15c60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d53du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db85cu;
ecx=(ebp-0x1cu);
CP(0xe15cae)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le16072;}
Le15cb6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,164);
{u32 t=eax;CP(0xe15ccc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le16072;
Le1606a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le16072:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e15c60[]={0xe1606a,0};
u32 f_e15c60(u32 ecx,u32 edx){return eh_run(b_e15c60,e_e15c60,0,ecx,edx);}
u32 f_e15cd1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le15cd1:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe15cf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe15d00)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe15d14)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe15d77)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15db8;}
Le15d8b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15dab;}
Le15d98:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le15da9:;
ecx=edx;
Le15dab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe15db5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15db8:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15e08;}
Le15ddb:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15dfb;}
Le15de8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le15df9:;
ecx=edx;
Le15dfb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe15e05)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15e08:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe15e22)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le15eb8;}
Le15e31:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le15e9b;}
Le15e38:;
esi=esi+0x20u;

Le15e40:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15e7d;}
Le15e4c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15e6c;}
Le15e59:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le15e6a:;
ecx=edx;
Le15e6c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe15e76)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le15e7d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15e40;}
Le15e98:;
esi=M32(ebp-0x2cu,0);
Le15e9b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe15eb8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le15eb8:;
eax=0xe1606au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le16088:;
SG(ebx);SG(edi);CP(0xe1608d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1608d);
}
u32 f_e15ebe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le15ebe:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe15eff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe15f32)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15f73;}
Le15f46:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15f66;}
Le15f53:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le15f64:;
ecx=edx;
Le15f66:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe15f70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15f73:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le15fc3;}
Le15f96:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le15fb6;}
Le15fa3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le15fb4:;
ecx=edx;
Le15fb6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe15fc0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le15fc3:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le16064;}
Le15fe4:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le16047;}
Le15feb:;
esi=esi+0x20u;

Le15ff0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16029;}
Le15ffc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16018;}
Le16009:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16088;}
Le16016:;
ecx=edx;
Le16018:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe16022)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le16029:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le15ff0;}
Le16044:;
esi=M32(ebp-0x2cu,0);
Le16047:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe16064)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le16064:;
eax=0xe1606au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le16088:;
SG(ebx);SG(edi);CP(0xe1608d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1608d);
}
static u32 b_e16090(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe16490:ebp=RG(ebp);goto Le16490;}
Le16090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d58du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db5f0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe160dc)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le16498;}
Le160e4:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,172);
{u32 t=eax;CP(0xe160f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le16498;
Le16490:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le16498:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e16090[]={0xe16490,0};
u32 f_e16090(u32 ecx,u32 edx){return eh_run(b_e16090,e_e16090,0,ecx,edx);}
u32 f_e160fe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le160fe:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe16124)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe1612d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe16141)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe161a4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le161e5;}
Le161b8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le161d8;}
Le161c5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le161d6:;
ecx=edx;
Le161d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe161e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le161e5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16235;}
Le16208:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16228;}
Le16215:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le16226:;
ecx=edx;
Le16228:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe16232)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16235:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1624f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le162e0;}
Le1625e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le162c3;}
Le16265:;
esi=esi+0x20u;
Le16268:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le162a5;}
Le16274:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16294;}
Le16281:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le16292:;
ecx=edx;
Le16294:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1629e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le162a5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16268;}
Le162c0:;
esi=M32(ebp-0x2cu,0);
Le162c3:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe162e0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le162e0:;
eax=0xe16490u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le164ae:;
SG(ebx);SG(edi);CP(0xe164b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe164b3);
}
u32 f_e162e6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le162e6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe16327)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1635a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1639b;}
Le1636e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1638e;}
Le1637b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le1638c:;
ecx=edx;
Le1638e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe16398)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1639b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le163eb;}
Le163be:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le163de;}
Le163cb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le163dc:;
ecx=edx;
Le163de:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe163e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le163eb:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1648a;}
Le1640c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1646d;}
Le16413:;
esi=esi+0x20u;
Le16416:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1644f;}
Le16422:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1643e;}
Le1642f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le164ae;}
Le1643c:;
ecx=edx;
Le1643e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe16448)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1644f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16416;}
Le1646a:;
esi=M32(ebp-0x2cu,0);
Le1646d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1648a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1648a:;
eax=0xe16490u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le164ae:;
SG(ebx);SG(edi);CP(0xe164b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe164b3);
}
static u32 b_e164c0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe168c0:ebp=RG(ebp);goto Le168c0;}
Le164c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d5ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db614u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1650c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le168c8;}
Le16514:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,176);
{u32 t=eax;CP(0xe16529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le168c8;
Le168c0:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le168c8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e164c0[]={0xe168c0,0};
u32 f_e164c0(u32 ecx,u32 edx){return eh_run(b_e164c0,e_e164c0,0,ecx,edx);}
u32 f_e1652e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le1652e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe16554)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe1655d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe16571)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe165d4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16615;}
Le165e8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16608;}
Le165f5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le16606:;
ecx=edx;
Le16608:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe16612)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16615:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16665;}
Le16638:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16658;}
Le16645:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le16656:;
ecx=edx;
Le16658:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe16662)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16665:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1667f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le16710;}
Le1668e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le166f3;}
Le16695:;
esi=esi+0x20u;
Le16698:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le166d5;}
Le166a4:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le166c4;}
Le166b1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le166c2:;
ecx=edx;
Le166c4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe166ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le166d5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16698;}
Le166f0:;
esi=M32(ebp-0x2cu,0);
Le166f3:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe16710)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le16710:;
eax=0xe168c0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le168de:;
SG(ebx);SG(edi);CP(0xe168e3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe168e3);
}
u32 f_e16716(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le16716:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe16757)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1678a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le167cb;}
Le1679e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le167be;}
Le167ab:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le167bc:;
ecx=edx;
Le167be:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe167c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le167cb:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1681b;}
Le167ee:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1680e;}
Le167fb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le1680c:;
ecx=edx;
Le1680e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe16818)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1681b:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le168ba;}
Le1683c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1689d;}
Le16843:;
esi=esi+0x20u;
Le16846:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1687f;}
Le16852:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1686e;}
Le1685f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le168de;}
Le1686c:;
ecx=edx;
Le1686e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe16878)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1687f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16846;}
Le1689a:;
esi=M32(ebp-0x2cu,0);
Le1689d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe168ba)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le168ba:;
eax=0xe168c0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le168de:;
SG(ebx);SG(edi);CP(0xe168e3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe168e3);
}
static u32 b_e168f0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe16cfa:ebp=RG(ebp);goto Le16cfa;}
Le168f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d62du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db650u;
ecx=(ebp-0x1cu);
CP(0xe1693e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le16d02;}
Le16946:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,184);
{u32 t=eax;CP(0xe1695c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le16d02;
Le16cfa:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le16d02:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e168f0[]={0xe16cfa,0};
u32 f_e168f0(u32 ecx,u32 edx){return eh_run(b_e168f0,e_e168f0,0,ecx,edx);}
u32 f_e16961(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le16961:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe16987)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe16990)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe169a4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe16a07)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16a48;}
Le16a1b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16a3b;}
Le16a28:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16a39:;
ecx=edx;
Le16a3b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe16a45)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16a48:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16a98;}
Le16a6b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16a8b;}
Le16a78:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16a89:;
ecx=edx;
Le16a8b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe16a95)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16a98:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe16ab2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le16b48;}
Le16ac1:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le16b2b;}
Le16ac8:;
esi=esi+0x20u;

Le16ad0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16b0d;}
Le16adc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16afc;}
Le16ae9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16afa:;
ecx=edx;
Le16afc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe16b06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le16b0d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16ad0;}
Le16b28:;
esi=M32(ebp-0x2cu,0);
Le16b2b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe16b48)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le16b48:;
eax=0xe16cfau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le16d18:;
SG(ebx);SG(edi);CP(0xe16d1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe16d1d);
}
u32 f_e16b4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le16b4e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe16b8f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe16bc2)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16c03;}
Le16bd6:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16bf6;}
Le16be3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16bf4:;
ecx=edx;
Le16bf6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe16c00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16c03:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16c53;}
Le16c26:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16c46;}
Le16c33:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16c44:;
ecx=edx;
Le16c46:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe16c50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16c53:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le16cf4;}
Le16c74:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le16cd7;}
Le16c7b:;
esi=esi+0x20u;

Le16c80:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16cb9;}
Le16c8c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16ca8;}
Le16c99:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le16d18;}
Le16ca6:;
ecx=edx;
Le16ca8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe16cb2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le16cb9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16c80;}
Le16cd4:;
esi=M32(ebp-0x2cu,0);
Le16cd7:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe16cf4)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le16cf4:;
eax=0xe16cfau;
esp+=4;g_esp=esp;SG(edx);return eax;
Le16d18:;
SG(ebx);SG(edi);CP(0xe16d1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe16d1d);
}
static u32 b_e16d20(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1712a:ebp=RG(ebp);goto Le1712a;}
Le16d20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d67du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db668u;
ecx=(ebp-0x1cu);
CP(0xe16d6e)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le17132;}
Le16d76:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,188);
{u32 t=eax;CP(0xe16d8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le17132;
Le1712a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le17132:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e16d20[]={0xe1712a,0};
u32 f_e16d20(u32 ecx,u32 edx){return eh_run(b_e16d20,e_e16d20,0,ecx,edx);}
u32 f_e16d91(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le16d91:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe16db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe16dc0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe16dd4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe16e37)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16e78;}
Le16e4b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16e6b;}
Le16e58:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le16e69:;
ecx=edx;
Le16e6b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe16e75)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16e78:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16ec8;}
Le16e9b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16ebb;}
Le16ea8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le16eb9:;
ecx=edx;
Le16ebb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe16ec5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le16ec8:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe16ee2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le16f78;}
Le16ef1:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le16f5b;}
Le16ef8:;
esi=esi+0x20u;

Le16f00:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le16f3d;}
Le16f0c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le16f2c;}
Le16f19:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le16f2a:;
ecx=edx;
Le16f2c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe16f36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le16f3d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le16f00;}
Le16f58:;
esi=M32(ebp-0x2cu,0);
Le16f5b:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe16f78)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le16f78:;
eax=0xe1712au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le17148:;
SG(ebx);SG(edi);CP(0xe1714d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1714d);
}
u32 f_e16f7e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le16f7e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe16fbf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe16ff2)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17033;}
Le17006:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17026;}
Le17013:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le17024:;
ecx=edx;
Le17026:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe17030)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17033:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17083;}
Le17056:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17076;}
Le17063:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le17074:;
ecx=edx;
Le17076:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe17080)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17083:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le17124;}
Le170a4:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le17107;}
Le170ab:;
esi=esi+0x20u;

Le170b0:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le170e9;}
Le170bc:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le170d8;}
Le170c9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17148;}
Le170d6:;
ecx=edx;
Le170d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe170e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le170e9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le170b0;}
Le17104:;
esi=M32(ebp-0x2cu,0);
Le17107:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe17124)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le17124:;
eax=0xe1712au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le17148:;
SG(ebx);SG(edi);CP(0xe1714d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe1714d);
}
static u32 b_e17150(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe17550:ebp=RG(ebp);goto Le17550;}
Le17150:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d6cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db6b4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe1719c)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le17558;}
Le171a4:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,200);
{u32 t=eax;CP(0xe171b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le17558;
Le17550:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le17558:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e17150[]={0xe17550,0};
u32 f_e17150(u32 ecx,u32 edx){return eh_run(b_e17150,e_e17150,0,ecx,edx);}
u32 f_e171be(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le171be:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe171e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe171ed)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe17201)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe17264)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le172a5;}
Le17278:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17298;}
Le17285:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le17296:;
ecx=edx;
Le17298:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe172a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le172a5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le172f5;}
Le172c8:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le172e8;}
Le172d5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le172e6:;
ecx=edx;
Le172e8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe172f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le172f5:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe1730f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le173a0;}
Le1731e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le17383;}
Le17325:;
esi=esi+0x20u;
Le17328:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17365;}
Le17334:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17354;}
Le17341:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le17352:;
ecx=edx;
Le17354:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe1735e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le17365:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le17328;}
Le17380:;
esi=M32(ebp-0x2cu,0);
Le17383:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe173a0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le173a0:;
eax=0xe17550u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1756e:;
SG(ebx);SG(edi);CP(0xe17573)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe17573);
}
u32 f_e173a6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le173a6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe173e7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe1741a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1745b;}
Le1742e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1744e;}
Le1743b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le1744c:;
ecx=edx;
Le1744e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe17458)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le1745b:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le174ab;}
Le1747e:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1749e;}
Le1748b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le1749c:;
ecx=edx;
Le1749e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe174a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le174ab:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1754a;}
Le174cc:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1752d;}
Le174d3:;
esi=esi+0x20u;
Le174d6:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1750f;}
Le174e2:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le174fe;}
Le174ef:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le1756e;}
Le174fc:;
ecx=edx;
Le174fe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe17508)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1750f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le174d6;}
Le1752a:;
esi=M32(ebp-0x2cu,0);
Le1752d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1754a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1754a:;
eax=0xe17550u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le1756e:;
SG(ebx);SG(edi);CP(0xe17573)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe17573);
}
static u32 b_e17580(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe1798a:ebp=RG(ebp);goto Le1798a;}
Le17580:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d71du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db708u;
ecx=(ebp-0x1cu);
CP(0xe175ce)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le17992;}
Le175d6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,212);
{u32 t=eax;CP(0xe175ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le17992;
Le1798a:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le17992:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e17580[]={0xe1798a,0};
u32 f_e17580(u32 ecx,u32 edx){return eh_run(b_e17580,e_e17580,0,ecx,edx);}
u32 f_e175f1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le175f1:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe17617)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe17620)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe17634)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe17697)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le176d8;}
Le176ab:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le176cb;}
Le176b8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le176c9:;
ecx=edx;
Le176cb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe176d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le176d8:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17728;}
Le176fb:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1771b;}
Le17708:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le17719:;
ecx=edx;
Le1771b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe17725)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17728:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe17742)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le177d8;}
Le17751:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le177bb;}
Le17758:;
esi=esi+0x20u;

Le17760:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1779d;}
Le1776c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1778c;}
Le17779:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le1778a:;
ecx=edx;
Le1778c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe17796)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1779d:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le17760;}
Le177b8:;
esi=M32(ebp-0x2cu,0);
Le177bb:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe177d8)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le177d8:;
eax=0xe1798au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le179a8:;
SG(ebx);SG(edi);CP(0xe179ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe179ad);
}
u32 f_e177de(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le177de:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe1781f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe17852)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17893;}
Le17866:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17886;}
Le17873:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le17884:;
ecx=edx;
Le17886:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe17890)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17893:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le178e3;}
Le178b6:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le178d6;}
Le178c3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le178d4:;
ecx=edx;
Le178d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe178e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le178e3:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le17984;}
Le17904:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le17967;}
Le1790b:;
esi=esi+0x20u;

Le17910:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17949;}
Le1791c:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17938;}
Le17929:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le179a8;}
Le17936:;
ecx=edx;
Le17938:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe17942)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le17949:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le17910;}
Le17964:;
esi=M32(ebp-0x2cu,0);
Le17967:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe17984)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le17984:;
eax=0xe1798au;
esp+=4;g_esp=esp;SG(edx);return eax;
Le179a8:;
SG(ebx);SG(edi);CP(0xe179ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe179ad);
}
static u32 b_e179b0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe17db0:ebp=RG(ebp);goto Le17db0;}
Le179b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273d76du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db720u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe179fc)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le17db8;}
Le17a04:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,216);
{u32 t=eax;CP(0xe17a19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le17db8;
Le17db0:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le17db8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e179b0[]={0xe17db0,0};
u32 f_e179b0(u32 ecx,u32 edx){return eh_run(b_e179b0,e_e179b0,0,ecx,edx);}
u32 f_e17a1e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le17a1e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe17a44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe17a4d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe17a61)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe17ac4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17b05;}
Le17ad8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17af8;}
Le17ae5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17dce;}
Le17af6:;
ecx=edx;
Le17af8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe17b02)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17b05:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17b55;}
Le17b28:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17b48;}
Le17b35:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17dce;}
Le17b46:;
ecx=edx;
Le17b48:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe17b52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le17b55:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe17b6f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le17c00;}
Le17b7e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le17be3;}
Le17b85:;
esi=esi+0x20u;
Le17b88:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le17bc5;}
Le17b94:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le17bb4;}
Le17ba1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le17dce;}
Le17bb2:;
ecx=edx;
Le17bb4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe17bbe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le17bc5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le17b88;}
Le17be0:;
esi=M32(ebp-0x2cu,0);
Le17be3:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe17c00)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le17c00:;
eax=0xe17db0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le17dce:;
SG(ebx);SG(edi);CP(0xe17dd3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe17dd3);
}

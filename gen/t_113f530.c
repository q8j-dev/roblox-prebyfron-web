#include "web.h"
u32 f_11139e0(u32,u32);
u32 f_1113a60(u32,u32);
u32 f_113cce0(u32,u32);
u32 f_113cd60(u32,u32);
u32 f_113f530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113f530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x84u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,4);
ebx=M32(edx,28);
edi=M32(ebp,20);
M32(esp,76)=ecx;
eax=(ecx+ebx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f55f;}
L113f556:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113f55f:;
esi=M32(ebp,24);
eax=edi;
eax=eax-ecx;
M32(esp,44)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f598;}
L113f56e:;
edi=eax;
L113f570:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
edx=(ebx+ecx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
CP(0x113f581)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
ecx=M32(esp,92);
ebx=ebx+eax;
esp=esp+0x10u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f570;}
L113f58e:;
edi=M32(ebp,20);
eax=M32(esp,44);
edx=M32(ebp,12);
L113f598:;
M32(edx,28)=eax;
ecx=0xfffu;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,12);
if((ca<cb)){ecx=eax;}
M32(esp,64)=0x0u;
M32(esp,56)=ecx;
eax=edi;
ecx=M32(edx,4);
eax=eax-ecx;
edx=M32(edx,76);
M32(esp,12)=eax;
eax=M32(edi,0)*0x9e3779b1u;
M32(esp,48)=ecx;
ecx=0x20u;
ecx=ecx-M32(ebx,176);
edi=M32(esp,12);
M32(esp,68)=0x0u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(edx+eax*4,0);
eax=(edx+eax*4);
M32(esp,96)=eax;
edx=0x1u;
eax=M32(ebp,12);
ecx=M32(eax,84);
M32(esp,60)=ecx;
ecx=M32(eax,172);
eax=M32(eax,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,108)=eax;
eax=eax+M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,12);
eax=eax-edx;
M32(esp,116)=edx;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,52)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
edi=edi-edx;
eax=M32(esp,12);
eax=eax-ecx;
M32(esp,72)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
edx=edi;
edi=0x1u;
if((fa<=fb)){edx=ecx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if((fa!=fb)){edx=ecx;}
ecx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,72)=edx;
if(!((i32)fr==0)){eax=edx;}
edx=M32(esp,12);
M32(esp,112)=eax;
eax=edx;
eax=eax&M32(esp,116);
eax=(ecx+eax*8);
ecx=M32(ebp,12);
M32(esp,28)=eax;
eax=eax+0x4u;
M32(esp,40)=eax;
eax=(edx+9);
M32(esp,24)=eax;
eax=0;
ecx=M32(ecx,180);
M32(esp,20)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(ebp,12);
edi=M32(eax,164);
M32(esp,100)=edi;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(edi,16);
M32(esp,84)=eax;
eax=eax-ecx;
M32(esp,88)=eax;
eax=M32(esp,72);
eax=eax-M32(esp,88);
M32(esp,124)=ecx;
ecx=M32(edi,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,44)=eax;
eax=M32(edi,176);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,88);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,132)=eax;
eax=ecx;
ecx=ecx-edi;
M32(esp,136)=edi;
eax=eax-edx;
M32(esp,120)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,32);
M32(esp,80)=eax;
if((ca>=cb)){ecx=edx;}
edx=M32(esp,12);
M32(esp,140)=ecx;
ecx=M32(ebp,36);
edi=(eax+3);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,20);
M32(esp,16)=ecx;
if((ca>=cb)){goto L113f8b8;}
L113f73e:;
ecx=edx;
ecx=ecx-M32(esp,108);
M32(esp,92)=ecx;
L113f748:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f755;}
L113f74d:;
eax=M32(ebp,28);
ecx=M32(eax,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L113f75b;
L113f755:;
ecx=M32(ebp,28);
ecx=M32(ecx+eax*4,0);
L113f75b:;
eax=edx;
M32(esp,104)=ecx;
edx=(ecx-0x1u);
eax=eax-ecx;
M32(esp,128)=eax;
M32(esp,36)=edx;
{u32 a=edx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f7bc;}
L113f777:;
edx=M32(edi,0);
eax=edi;
eax=eax-ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
eax=M32(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,128),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113f895;}
L113f7a2:;
edx=edi;
ecx=(edi+3);
edx=edx-M32(esp,104);
esp-=4;M32(esp,0)=esi;
edx=edx+0x3u;
CP(0x113f7b4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113f84e;
L113f7bc:;
edx=M32(esp,124);
edx=edx-M32(esp,44);
edx=edx+eax;
eax=M32(esp,12);
eax=eax-M32(esp,120);
eax=eax-M32(esp,44);
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,108);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-M32(esp,128);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113f895;}
L113f7f4:;
ecx=M32(edi,0);
eax=M32(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f895;}
L113f806:;
ecx=M32(ebp,24);
esi=(edx+3);
eax=(edi+3);
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,84);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+3);
CP(0x113f825)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,36)=eax;
ecx=(eax+esi);
esi=M32(ebp,24);
{u32 a=ecx,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f84e;}
L113f838:;
edx=M32(esp,76);
ecx=(eax+3);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edi;
CP(0x113f847)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,36);
L113f84e:;
ecx=M32(esp,16);
edx=(eax+3);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113f899;}
L113f859:;
ecx=M32(esp,20);
edi=M32(ebp,8);
eax=M32(esp,80);
eax=eax-M32(ebp,32);
M32(esp,16)=edx;
M32(edi+ecx*8,0)=eax;
eax=edi;
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,20);
eax=eax+edx;
M32(esp,20)=ecx;
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,56),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113fc11;}
L113f895:;
ecx=M32(esp,16);
L113f899:;
eax=M32(esp,80);
edx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp,20);
edx=edx+0x3u;
M32(esp,80)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f8b8;}
L113f8af:;
edx=M32(esp,12);
goto L113f748;
L113f8b8:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f961;}
L113f8c1:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x113f8cd)g_esp=esp;eax=f_113cce0(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x4u;
eax=M32(esp,12);
eax=eax-ecx;
M32(esp,36)=ecx;
{u32 a=ecx,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113f961;}
L113f8f4:;
ecx=M32(esp,48);
edx=M32(esp,36);
esp-=4;M32(esp,0)=esi;
edx=(edx+ecx);
ecx=edi;
CP(0x113f907)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(esp,36)=edx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f961;}
L113f915:;
eax=M32(ebp,8);
ecx=M32(esp,92);
ecx=ecx+0x2u;
M32(esp,16)=edx;
M32(esp,20)=0x1u;
M32(eax,4)=edx;
M32(eax,0)=ecx;
ecx=(edx+edi);
eax=M32(esp,56);
edx=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L113f961;}
L113f94a:;
ecx=M32(ebp,12);
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,28)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113f961:;
eax=M32(esp,96);
esi=M32(esp,32);
ecx=M32(esp,12);
M32(eax,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113fab9;}
L113f977:;

L113f980:;
{u32 a=ebx,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113fab9;}
L113f98a:;
ecx=M32(esp,60);
eax=ebx;
eax=eax&M32(esp,116);
edx=M32(esp,48);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
ecx=M32(esp,72);
{u32 a=M32(esp,68),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
M32(esp,60)=eax;
if((ca<cb)){esi=M32(esp,68);}
edx=edx+ebx;
edx=(edx+esi);
ecx=(esi+edi);
CP(0x113f9be)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113fa17;}
L113f9c9:;
eax=M32(esp,24);
ecx=(esi+ebx);
edx=M32(ebp,8);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=esi;
eax=M32(esp,12);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-ebx;
M32(esp,24)=ecx;
eax=eax+0x2u;
ecx=M32(esp,20);
M32(edx+ecx*8,0)=eax;
eax=(esi+edi);
M32(edx+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113fa8a;}
L113fa17:;
eax=M32(esp,48);
eax=eax+ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113fa48;}
L113fa25:;
eax=M32(esp,28);
M32(esp,64)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113faa3;}
L113fa35:;
eax=M32(esp,56);
ecx=M32(esp,40);
eax=eax+0x4u;
M32(esp,28)=eax;
ebx=M32(eax,0);
goto L113fa68;
L113fa48:;
edx=M32(esp,40);
M32(esp,68)=esi;
M32(edx,0)=ebx;
{u32 a=ebx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113faad;}
L113fa58:;
eax=M32(esp,56);
ecx=eax;
M32(esp,40)=ecx;
ebx=M32(eax,0);
eax=M32(esp,28);
L113fa68:;
esi=M32(esp,32);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,32)=esi;
if((fa!=fb)){goto L113f980;}
L113fa79:;
M32(ecx,0)=0x0u;
M32(eax,0)=0x0u;
goto L113fc04;
L113fa8a:;
edx=M32(esp,40);
eax=M32(esp,28);
M32(edx,0)=0x0u;
M32(eax,0)=0x0u;
goto L113fc04;
L113faa3:;
esi=M32(esp,32);
eax=(esp+96);
goto L113fabd;
L113faad:;
esi=M32(esp,32);
eax=(esp+96);
M32(esp,40)=eax;
L113fab9:;
eax=M32(esp,28);
L113fabd:;
edx=M32(esp,40);
M32(edx,0)=0x0u;
M32(eax,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113fc04;}
L113fad5:;
edx=M32(edi,0)*0x9e3779b1u;
ecx=0x20u;
esi=M32(esp,100);
ecx=ecx-M32(esp,132);
eax=M32(esi,76);
esi=M32(esi,84);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0;
M32(esp,100)=esi;
M32(esp,68)=ecx;
ebx=M32(eax+edx*4,0);
edx=0;
M32(esp,60)=edx;
L113fb06:;
{u32 a=ebx,b=M32(esp,120);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113fc04;}
L113fb10:;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
eax=ebx;
eax=eax&M32(esp,140);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*8);
esi=ecx;
M32(esp,76)=eax;
if((ca<cb)){esi=edx;}
eax=M32(esp,136);
eax=eax+ebx;
M32(esp,64)=eax;
ecx=(esi+edi);
edx=(eax+esi);
CP(0x113fb4a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
esi=esi+eax;
esp=esp+0xcu;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113fb67;}
L113fb5c:;
eax=(ebx+ecx);
eax=eax+M32(esp,48);
M32(esp,52)=eax;
L113fb67:;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113fbc1;}
L113fb6d:;
edx=M32(esp,20);
ecx=ecx+ebx;
edi=M32(ebp,8);
eax=M32(esp,12);
eax=eax-ecx;
M32(esp,16)=esi;
eax=eax+0x2u;
M32(edi+edx*8,0)=eax;
eax=edi;
edi=M32(ebp,20);
M32(eax+edx*8,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,24);
eax=eax-ecx;
M32(esp,20)=edx;
ecx=ecx+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+edi);
if((fa<=fb)){ecx=M32(esp,24);}
M32(esp,24)=ecx;
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113fc04;}
L113fbc1:;
{u32 a=ebx,b=M32(esp,140);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113fc04;}
L113fbca:;
eax=M32(esp,52);
ebx=M32(esp,64);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113fbe9;}
L113fbda:;
ebx=M32(ebx,4);
edx=esi;
ecx=M32(esp,68);
M32(esp,60)=edx;
goto L113fbf5;
L113fbe9:;
ebx=M32(ebx,0);
ecx=esi;
edx=M32(esp,60);
M32(esp,68)=ecx;
L113fbf5:;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(esp,100);
if((fa!=fb)){goto L113fb06;}
L113fc04:;
eax=M32(ebp,12);
ecx=M32(esp,24);
ecx=ecx+0xfffffff8u;
M32(eax,28)=ecx;
L113fc11:;
eax=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113fc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp=esp-0x7cu;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,28);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=(ecx+esi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113fc48;}
L113fc3f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113fc48:;
ebx=edi;
ebx=ebx-ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113fc74;}
L113fc50:;
edi=ecx;
L113fc52:;
ecx=M32(ebp,12);
edx=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x113fc65)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113fc52;}
L113fc6e:;
edi=M32(ebp,20);
edx=M32(ebp,12);
L113fc74:;
M32(edx,28)=ebx;
ecx=0xfffu;
eax=M32(edx,188);
esi=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,12);
M32(esp,80)=0x0u;
if((ca<cb)){ecx=eax;}
M32(esp,84)=0x0u;
eax=M32(edx,4);
esi=esi-eax;
edx=M32(edx,76);
M32(esp,44)=eax;
eax=M32(edi,0)*0x9e3779b1u;
M32(esp,116)=ecx;
ecx=0x20u;
ecx=ecx-M32(ebx,176);
M32(esp,28)=esi;
M32(esp,40)=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(edx+eax*4,0);
eax=(edx+eax*4);
M32(esp,120)=eax;
edx=0x1u;
eax=M32(ebp,12);
M32(esp,16)=0x0u;
ecx=M32(eax,84);
M32(esp,76)=ecx;
ecx=M32(eax,172);
eax=M32(eax,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+M32(esp,44);
M32(esp,104)=eax;
eax=esi;
eax=eax-edx;
M32(esp,72)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,88)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=M32(esp,28);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,28)=eax;
if(!((i32)fr==0)){ecx=eax;}
eax=esi;
eax=eax&M32(esp,72);
M32(esp,124)=ecx;
ecx=M32(esp,76);
eax=(ecx+eax*8);
ecx=M32(edx,180);
edx=M32(edx,164);
M32(esp,20)=eax;
eax=eax+0x4u;
M32(esp,32)=eax;
eax=(esi+9);
esi=0x1u;
M32(esp,12)=eax;
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,4);
M32(esp,24)=esi;
M32(esp,92)=edx;
M32(esp,100)=ecx;
M32(esp,60)=eax;
eax=eax-ecx;
edx=M32(edx,16);
M32(esp,64)=eax;
eax=M32(esp,28);
eax=eax-M32(esp,64);
M32(esp,48)=eax;
eax=M32(esp,92);
M32(esp,96)=edx;
ecx=M32(eax,176);
M32(esp,128)=ecx;
ecx=M32(eax,172);
eax=0x1u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,56)=eax;
eax=ecx;
ecx=ecx-M32(esp,56);
eax=eax-edx;
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,36);
if((ca>=cb)){ecx=edx;}
edx=M32(ebp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,132)=ecx;
M32(esp,36)=eax;
eax=edx;
M32(esp,52)=eax;
ecx=(edx+3);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113ff5a;}
L113fe0d:;
ecx=M32(esp,40);
ecx=ecx-M32(esp,68);
M32(esp,108)=ecx;

L113fe20:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113fe2d;}
L113fe25:;
eax=M32(ebp,28);
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
goto L113fe33;
L113fe2d:;
ecx=M32(ebp,28);
esi=M32(ecx+eax*4,0);
L113fe33:;
eax=M32(esp,40);
ecx=(esi-0x1u);
edx=eax;
edx=edx-esi;
M32(esp,112)=edx;
{u32 a=ecx,b=M32(esp,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113fe7f;}
L113fe48:;
ecx=M32(edi,0);
eax=edi;
eax=eax-esi;
edx=0;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,28);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,112),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ff3f;}
L113fe68:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(edi+4);
edx=edx-esi;
edx=edx+0x4u;
CP(0x113fe7a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113fefd;
L113fe7f:;
eax=eax-M32(esp,96);
eax=eax-M32(esp,48);
esi=M32(esp,100);
esi=esi-M32(esp,48);
esi=esi+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,68);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ff3f;}
L113feac:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ff3f;}
L113feb6:;
ecx=M32(ebp,24);
eax=(edi+4);
esi=esi+0x4u;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,60);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x113fed5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,112)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113fefd;}
L113fee5:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esp,108);
ecx=(eax+4);
ecx=ecx+edi;
CP(0x113fef6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,112);
L113fefd:;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ff3f;}
L113ff06:;
esi=M32(esp,16);
ecx=M32(ebp,8);
eax=M32(esp,52);
eax=eax-M32(ebp,32);
M32(esp,36)=edx;
M32(ecx+esi*8,0)=eax;
eax=(edx+edi);
M32(ecx+esi*8,4)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0;
M32(esp,16)=esi;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,116),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1140215;}
L113ff3f:;
eax=M32(esp,52);
ecx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x3u;
M32(esp,52)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113fe20;}
L113ff56:;
esi=M32(esp,24);
L113ff5a:;
eax=M32(esp,120);
ecx=M32(esp,40);
M32(eax,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11400a9;}
L113ff6c:;

L113ff70:;
{u32 a=ebx,b=M32(esp,124);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11400a9;}
L113ff7a:;
ecx=M32(esp,76);
eax=ebx;
eax=eax&M32(esp,72);
edx=M32(esp,44);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
ecx=M32(esp,88);
{u32 a=M32(esp,84),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
M32(esp,72)=eax;
if((ca<cb)){esi=M32(esp,84);}
edx=edx+ebx;
edx=(edx+esi);
ecx=(esi+edi);
CP(0x113ffae)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1140007;}
L113ffb9:;
eax=M32(esp,12);
ecx=(esi+ebx);
edx=M32(esp,16);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,40);
if((fa<=fb)){ecx=M32(esp,12);}
eax=eax-ebx;
M32(esp,12)=ecx;
eax=eax+0x2u;
ecx=M32(ebp,8);
M32(ecx+edx*8,0)=eax;
eax=(esi+edi);
M32(ecx+edx*8,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=0;
M32(esp,16)=edx;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L114007a;}
L1140007:;
eax=M32(esp,44);
eax=eax+ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1140038;}
L1140015:;
eax=M32(esp,20);
M32(esp,80)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1140093;}
L1140025:;
edx=M32(esp,68);
ecx=M32(esp,32);
edx=edx+0x4u;
M32(esp,20)=edx;
ebx=M32(edx,0);
goto L1140058;
L1140038:;
edx=M32(esp,32);
M32(esp,84)=esi;
M32(edx,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L114009d;}
L1140048:;
eax=M32(esp,68);
ecx=eax;
edx=M32(esp,20);
M32(esp,32)=ecx;
ebx=M32(eax,0);
L1140058:;
esi=M32(esp,24);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,24)=esi;
if((fa!=fb)){goto L113ff70;}
L1140069:;
M32(ecx,0)=0x0u;
M32(edx,0)=0x0u;
goto L1140204;
L114007a:;
edx=M32(esp,32);
eax=M32(esp,20);
M32(edx,0)=0x0u;
M32(eax,0)=0x0u;
goto L1140204;
L1140093:;
esi=M32(esp,24);
eax=(esp+124);
goto L11400ad;
L114009d:;
esi=M32(esp,24);
eax=(esp+124);
M32(esp,32)=eax;
L11400a9:;
eax=M32(esp,20);
L11400ad:;
edx=M32(esp,32);
M32(edx,0)=0x0u;
M32(eax,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1140204;}
L11400c5:;
edx=M32(edi,0)*0x9e3779b1u;
ecx=0x20u;
esi=M32(esp,92);
ecx=ecx-M32(esp,128);
eax=M32(esi,76);
esi=M32(esi,84);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0;
M32(esp,128)=esi;
M32(esp,92)=ecx;
ebx=M32(eax+edx*4,0);
edx=0;
M32(esp,84)=edx;

L1140100:;
{u32 a=ebx,b=M32(esp,96);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1140204;}
L114010a:;
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
eax=ebx;
eax=eax&M32(esp,60);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*8);
esi=ecx;
M32(esp,100)=eax;
if((ca<cb)){esi=edx;}
eax=M32(esp,112);
eax=eax+ebx;
M32(esp,64)=eax;
ecx=(esi+edi);
edx=(eax+esi);
CP(0x114013e)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0xcu;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){goto L114015d;}
L1140150:;
edx=(ebx+eax);
edx=edx+M32(esp,44);
M32(esp,52)=edx;
goto L1140161;
L114015d:;
edx=M32(esp,52);
L1140161:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11401c2;}
L1140167:;
edi=M32(esp,16);
ecx=(ebx+eax);
edx=M32(ebp,8);
eax=M32(esp,40);
eax=eax-ecx;
M32(esp,36)=esi;
eax=eax+0x2u;
M32(edx+edi*8,0)=eax;
eax=edi;
edi=edx;
edx=M32(esp,52);
M32(edi+eax*8,4)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp,20);
M32(esp,16)=eax;
eax=M32(esp,12);
eax=eax-ecx;
ecx=ecx+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+edi);
if((fa<=fb)){ecx=M32(esp,12);}
M32(esp,12)=ecx;
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1140204;}
L11401c2:;
{u32 a=ebx,b=M32(esp,132);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1140204;}
L11401cb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
ebx=M32(esp,88);
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11401e6;}
L11401d7:;
ebx=M32(ebx,4);
edx=esi;
ecx=M32(esp,92);
M32(esp,84)=edx;
goto L11401f2;
L11401e6:;
ebx=M32(ebx,0);
ecx=esi;
edx=M32(esp,84);
M32(esp,92)=ecx;
L11401f2:;
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(esp,128);
if((fa!=fb)){goto L1140100;}
L1140204:;
eax=M32(ebp,12);
ecx=M32(esp,12);
esi=M32(esp,16);
ecx=ecx+0xfffffff8u;
M32(eax,28)=ecx;
L1140215:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

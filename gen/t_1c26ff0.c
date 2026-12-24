#include "web.h"
u32 f_1bda8c0(u32,u32);
u32 f_1bdab10(u32,u32);
u32 f_1bdb8f0(u32,u32);
u32 f_1c23790(u32,u32);
u32 f_1c24080(u32,u32);
u32 f_1c24190(u32,u32);
u32 f_1c24860(u32,u32);
u32 f_1c248b0(u32,u32);
u32 f_1c24bd0(u32,u32);
u32 f_1c24de0(u32,u32);
u32 f_1c26040(u32,u32);
u32 f_1c265e0(u32,u32);
u32 f_1c267b0(u32,u32);
u32 f_1c26b20(u32,u32);
u32 f_1c26da0(u32,u32);
u32 f_1c26ff0(u32,u32);
u32 f_1c2aa40(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1c26ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c26ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
eax=edx*0x5bcu;
esp-=4;M32(esp,0)=ebx;
M32(esp,20)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=edx;
M32(esp,52)=edi;
ebx=M32(eax+ecx,64);
eax=M32(eax+ecx,56);
M32(esp,32)=ebx;
ecx=(eax+eax*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=ecx;
eax=(ecx+ebx);
M32(esp,16)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c2714c;}
L1c27036:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27685;}
L1c2703e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx+0x14u;
ecx=edx;
M32(esp,48)=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;

L1c27060:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx-0x8u,0));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c2712a;}
L1c2706b:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,4);
if((fa==fb)){goto L1c270a7;}
L1c27073:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c270a7;}
L1c27077:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c270a7;}
L1c2707d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,12));
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c27094;}
L1c27085:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf7u);
M32(esi,20)=0x0u;
M8(esi,12)=(u8)ecx;
goto L1c270a3;
L1c27094:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c270a3;}
L1c27098:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf7u);
M32(ebx,0)=0x0u;
M8(ebx-0x8u,0)=(u8)eax;
L1c270a3:;
ecx=M32(esp,24);
L1c270a7:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c270b8;}
L1c270ad:;
ecx=(ebx-0x14u);
edx=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27126;}
L1c270b6:;
goto L1c270cc;
L1c270b8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2712a;}
L1c270bc:;
eax=M32(esi,20);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2712a;}
L1c270c7:;
edx=esi;
esi=(ebx-0x14u);
L1c270cc:;
eax=M32(eax,8);
M32(esp,56)=eax;
M32(edx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,12));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x4u);
M8(edx,12)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2711e;}
L1c270e4:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c2711e;}
L1c270ea:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,12));
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
eax=(u8)ecx;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
eax=eax-M32(edx,4);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1c2710a)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
eax=eax+M32(esp,68);
esp=esp+0xcu;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x4u);
M32(esi,8)=eax;
M8(esi,12)=(u8)ebx;
ebx=M32(esp,48);
L1c2711e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(ebx-0x14u);
if(((i32)fr==0)){edi=eax;}
L1c27126:;
ecx=M32(esp,24);
L1c2712a:;
ebx=ebx+0x30u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,48)=ebx;
M32(esp,24)=ecx;
if((fa!=fb)){goto L1c27060;}
L1c2713e:;
ebx=M32(esp,32);
edx=M32(esp,20);
M32(esp,24)=edi;
goto L1c27156;
L1c2714c:;
edi=0;
M32(esp,24)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c271cb;}
L1c27156:;
ecx=M32(esp,16);
esi=(ebx+12);
M32(esp,36)=esi;
L1c27161:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c271b5;}
L1c27167:;
ebx=M32(esi,12);
M32(esp,48)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c2717c;}
L1c27172:;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(esp,32);
goto L1c271b5;
L1c2717c:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,4);
eax=(u8)eax;
M32(esp,44)=eax;
if((fa==fb)){goto L1c27201;}
L1c2718c:;
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,12);
esp-=4;M32(esp,0)=eax;
eax=M32(esi-0x8u,0);
eax=eax-ecx;
ecx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
CP(0x1c271a1)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
eax=eax+M32(ebx,8);
esp=esp+0xcu;
{u32 t=(esi),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
M32(esi-0x4u,0)=eax;
L1c271ad:;
ebx=M32(esp,32);
L1c271b1:;
ecx=M32(esp,16);
L1c271b5:;
edx=M32(esp,20);
esi=esi+0x30u;
M32(esp,36)=esi;
eax=(esi-0xcu);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27161;}
L1c271c7:;
ecx=M32(esp,60);
L1c271cb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c2753f;}
L1c271d3:;
esi=(ecx-0x120u);
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c271f6;}
L1c271de:;
eax=(ecx-0x240u);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c2753f;}
L1c271ed:;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27460;}
L1c271f6:;
ecx=ebx;
M32(esp,56)=ebx;
goto L1c27467;
L1c27201:;
edx=M32(esi-0x8u,0);
ecx=ecx-edx;
M32(esp,40)=edx;
M32(esp,56)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c272fb;}
L1c27216:;
eax=M8(ebx,12);
edx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
CP(0x1c2722d)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
esp=esp+0xcu;
M32(esp,24)=eax;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1au;
ecx=0x20u;
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=0x26u;
M32(esp,48)=ecx;
ecx=0x20u;
if(((i32)fa>(i32)fb)){ecx=edx;}
M32(esp,44)=ecx;
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c272b5;}
L1c2725e:;
edx=M32(esp,56);
esi=M32(esp,48);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+M32(esp,40);
edi=(edx+32);
edi=edi&0xffffffc0u;
edx=edx-edi;
eax=(edx+ecx);
ecx=edx;
ecx=ecx-esi;
esi=esi-edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(u32)((i32)eax>>31);
if(!((i32)fr<0)){esi=ecx;}
ecx=M32(esp,48);
eax=eax^edx;
ecx=ecx+edi;
edi=edi-M32(esp,44);
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,36);
if(((i32)fa>=(i32)fb)){edi=ecx;}
ecx=M32(esp,24);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-eax;
M32(esi-0x4u,0)=edi;
eax=(edi+ecx);
M32(ebx,8)=eax;
eax=M32(esi-0x4u,0);
goto L1c272c1;
L1c272b5:;
eax=M32(esi-0x8u,0);
eax=eax+0x20u;
eax=eax&0xffffffc0u;
M32(esi-0x4u,0)=eax;
L1c272c1:;
{u32 t=(esi),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
edi=(esi-0xcu);
edx=M32(esp,20);
ecx=M32(esp,28);
M32(esp,48)=eax;
eax=M8(ebx,12);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
eax=eax-M32(esi-0x8u,0);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=edi;
CP(0x1c272ec)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
esp=esp+0xcu;
eax=eax+M32(esp,48);
M32(ebx,8)=eax;
goto L1c271ad;
L1c272fb:;
eax=M32(edi,8);
eax=eax-M32(edi,4);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,12));
edx=edx+eax;
eax=ecx;
M32(esp,72)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
M32(esp,76)=eax;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
M32(esp,48)=edx;
edx=M32(esp,28);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
M32(esp,80)=eax;
CP(0x1c27332)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
esp=esp+0xcu;
M32(esp,64)=eax;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c2734f;}
L1c2733e:;
edx=M32(esp,48);
ecx=M32(edx,8);
ecx=ecx-eax;
M32(esi-0x4u,0)=ecx;
goto L1c27432;
L1c2734f:;
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c273c2;}
L1c27354:;
ecx=M32(esp,40);
edi=0x20u;
esi=0x1au;
ebx=0x20u;
edx=(ecx+32);
edx=edx&0xffffffc0u;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x26u;
M32(esp,44)=edx;
if(((i32)fa>(i32)fb)){edi=eax;}
if(((i32)fa>(i32)fb)){ebx=esi;}
eax=edi;
esi=edx;
eax=eax-edx;
eax=eax+ecx;
ecx=ecx-ebx;
esi=esi-ecx;
M32(esp,40)=ecx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
if(!((i32)(fa-fb)<0)){esi=ecx;}
ecx=M32(esp,44);
eax=eax^edx;
ecx=ecx+ebx;
ebx=M32(esp,44);
eax=eax-edx;
ebx=ebx-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,64);
esi=M32(esp,36);
if(((i32)fa>=(i32)fb)){ebx=ecx;}
edx=(u32)((i32)eax>>31);
ecx=ebx;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=eax+ebx;
M32(esi-0x4u,0)=ecx;
goto L1c27427;
L1c273c2:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edi=M32(esp,60);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=M32(esp,28);
ecx=M32(esp,36);
esp-=4;M32(esp,0)=edi;
CP(0x1c273dc)g_esp=esp;eax=f_1c26da0(ecx,edx);esp+=4;
edx=M32(esp,84);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp=esp+0xcu;
ecx=ecx-M32(esp,76);
ecx=ecx-edx;
M32(esp,68)=eax;
ebx=(edx+32);
edx=edx+0x20u;
edi=edi+edx;
ebx=ebx&0xffffffc0u;
edi=edi&0xffffffc0u;
edi=edi-eax;
esi=(ecx+ebx);
eax=(ecx+edi);
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=esi;
esi=M32(esp,36);
ecx=ecx^edx;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,68);
if(((i32)fa<(i32)fb)){edi=ebx;}
M32(esi-0x4u,0)=edi;
eax=eax+edi;
L1c27427:;
edx=M32(esp,48);
edi=M32(esp,24);
M32(edx,8)=eax;
L1c27432:;
{u32 t=(esi),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
eax=(esi-0xcu);
{u32 t=(edx+12),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
ebx=M32(esp,32);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c271b1;}
L1c27448:;
eax=M32(esi-0x34u,0);
ecx=M32(esp,16);
{u32 a=M32(esi-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c271b5;}
L1c27458:;
M32(esi-0x4u,0)=eax;
goto L1c271b5;
L1c27460:;
ecx=(ebx+48);
M32(esp,56)=ecx;
L1c27467:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=M32(ecx,4);
eax=eax&0xffffff70u;
eax=eax+0xf8u;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff10u;
eax=eax+0x1bcu;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,72)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff70u;
edx=M32(eax+ebx,244);
edx=edx+edx;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff10u;
edx=edx-M32(eax+ebx,436);
eax=edx;
eax=eax-ecx;
ecx=ecx-edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c2753f;}
L1c274c5:;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,56);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff10u;
esi=M32(esi,8);
edx=(eax+440);
eax=M32(esp,76);
ecx=M32(edx+ebx,0);
eax=M32(eax+ebx,0);
eax=eax+eax;
esi=esi-eax;
esi=esi+ecx;
ecx=ecx-esi;
M32(edx+ebx,0)=ecx;
edx=M32(esp,60);
eax=(edx-0x120u);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff10u;
ecx=(eax+456);
eax=M32(ecx+ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27515;}
L1c27512:;
{u32 t=(eax+8),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L1c27515:;
eax=(edx-0x240u);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c2752c;}
L1c27520:;
{u32 t=(ebx+392),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebx+536),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L1c2752c:;
eax=M32(esp,72);
{u32 t=(eax+ebx),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
eax=M32(ecx+ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2753f;}
L1c2753b:;
{u32 t=(eax+12),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L1c2753f:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c2754e;}
L1c27546:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27685;}
L1c2754e:;
edx=M32(esp,16);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27685;}
L1c2755a:;
esi=(ebx+4);

L1c27560:;
{u8 a=M8(esi,8),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c27677;}
L1c2756a:;
eax=M32(esi,24);
edi=(esi-0x34u);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c275a3;}
L1c27578:;
eax=M32(eax,4);
ecx=eax;
ecx=ecx-M32(esi,0);
M32(esp,72)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
{u32 a=eax,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c275a3;}
L1c27591:;
edi=M32(esp,76);
edi=M32(edi,8);
edi=edi-M32(esp,72);
edi=edi+M32(esi,0);
goto L1c27644;
L1c275a3:;
ecx=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c275bf;}
L1c275ab:;
edi=M32(esi,0);
eax=(esi-0x4u);
edi=edi+0x20u;
M32(esp,24)=eax;
edi=edi&0xffffffc0u;
goto L1c27644;
L1c275bf:;
eax=(esi-0x34u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c275d3;}
L1c275c6:;
{u8 a=M8(edi,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c275d3;}
L1c275cc:;
edi=edi-0x30u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c275c6;}
L1c275d3:;
eax=M32(esp,16);
edx=(esi+44);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c275ed;}
L1c275de:;

L1c275e0:;
{u8 a=M8(edx,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c275ed;}
L1c275e6:;
edx=edx+0x30u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c275e0;}
L1c275ed:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27632;}
L1c275f1:;
ebx=(esi-0x4u);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(esp,32);
if((ca>=cb)){goto L1c27632;}
L1c275fc:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27632;}
L1c27600:;
eax=(esi-0x4u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27632;}
L1c27607:;
ecx=M32(edi,4);
eax=M32(edx,4);
edi=M32(edi,8);
M32(esp,76)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c27640;}
L1c27618:;
edx=M32(edx,8);
eax=eax-ecx;
ecx=M32(esi,0);
edx=edx-edi;
ecx=ecx-M32(esp,76);
esp-=4;M32(esp,0)=eax;
CP(0x1c2762b)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
goto L1c27640;
L1c27632:;
edi=M32(esi,0);
edi=edi-M32(ecx,4);
edi=edi+0x10u;
edi=edi&0xffffffe0u;
edi=edi+M32(ecx,8);
L1c27640:;
edx=M32(esp,16);
L1c27644:;
ecx=esi;
eax=(esi-0x4u);
M32(ecx,4)=edi;
{u32 t=(esi+8),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c2765f;}
L1c27654:;
eax=M32(esi-0x2cu,0);
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c2765f;}
L1c2765c:;
M32(ecx,4)=eax;
L1c2765f:;
eax=(esi+44);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27677;}
L1c27666:;
{u8 a=M8(esi,56),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c27677;}
L1c2766c:;
eax=M32(esi,52);
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27677;}
L1c27674:;
M32(ecx,4)=eax;
L1c27677:;
esi=esi+0x30u;
eax=(esi-0x4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27560;}
L1c27685:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c27690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c27690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1c276a5)g_esp=esp;eax=f_1c24190(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c278df;}
L1c276b2:;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(edi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c276c5;}
L1c276bc:;
{u8 a=M8(ebx,2980),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c276ce;}
L1c276c5:;
{u8 a=M8(ebx,2980),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c27714;}
L1c276ce:;
esi=M32(edi,52);
edx=0;
ecx=ebx;
CP(0x1c276da)g_esp=esp;eax=f_1c26040(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c277cd;}
L1c276e7:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
edx=esi;
eax=eax+0x38u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1c276f8)g_esp=esp;eax=f_1c265e0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=0;
ecx=ebx;
CP(0x1c27704)g_esp=esp;eax=f_1c267b0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c277cd;}
L1c27711:;
edi=M32(ebp,20);
L1c27714:;
{u8 a=M8(ebx,2980),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c27786;}
L1c2771d:;
esi=M32(edi,2764);
edx=0x1u;
ecx=ebx;
CP(0x1c2772f)g_esp=esp;eax=f_1c26040(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c277cd;}
L1c2773c:;
eax=M32(ebp,20);
edx=esi;
eax=eax+0xad0u;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1c27750)g_esp=esp;eax=f_1c265e0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=(edi+1);
ecx=ebx;
CP(0x1c2775d)g_esp=esp;eax=f_1c267b0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c277cd;}
L1c27766:;
edi=M32(ebp,20);
edx=0x4000u;
eax=M32(edi,36);
ecx=M32(eax,8);
eax=M32(ebp,8);
{u16 a=M16(ecx+eax*2,0),b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c27786;}
L1c2777d:;
edx=edi;
ecx=ebx;
CP(0x1c27786)g_esp=esp;eax=f_1c26b20(ecx,edx);esp+=4;
L1c27786:;
esi=0;
M32(ebp-0x8u,0)=esi;

L1c27790:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c277e4;}
L1c27794:;
{u32 a=M32(edi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c277d6;}
L1c2779a:;
{u8 a=M8(ebx,2980),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c277d6;}
L1c277a3:;
eax=(ebp-0xcu);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0x1c277b6)g_esp=esp;eax=f_1c2aa40(ecx,edx);esp+=4;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=0;
ecx=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1c277c5)g_esp=esp;eax=f_1c24de0(ecx,edx);esp+=4;
esp=esp+0x14u;
goto L1c278c4;
L1c277cd:;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c277d6:;
{u8 a=M8(ebx,2980),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c277fa;}
L1c277df:;
goto L1c278c4;
L1c277e4:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c278c4;}
L1c277ed:;
{u8 a=M8(ebx,2980),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c278c4;}
L1c277fa:;
edx=esi;
ecx=ebx;
CP(0x1c27803)g_esp=esp;eax=f_1c26ff0(ecx,edx);esp+=4;
eax=esi*0x5bcu;
edi=M32(eax+ebx,52);
eax=M32(eax+ebx,44);
ecx=(eax+eax*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx+edi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c278af;}
L1c27822:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edi+0x2cu;
ebx=edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27870;}
L1c27837:;
edx=M32(edi-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27862;}
L1c2783e:;
ecx=M32(edi-0x4u,0);
esi=M32(edi,0);
eax=M32(edx,8);
{u32 t=(ecx),b=0x4u;M16(t,0)=(u16)(M16(t,0)|b);}
M32(ecx,16)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c27862;}
L1c27851:;
ecx=M32(ecx,32);
eax=M32(edx,8);
M32(ecx,16)=eax;
{u32 t=(ecx),b=0x4u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27851;}
L1c27862:;
edi=edi+0x30u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27837;}
L1c2786a:;
goto L1c278a9;
L1c27870:;
edx=M32(edi-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c278a1;}
L1c27877:;
eax=M32(edi-0x4u,0);
esi=M32(edi,0);
ecx=M32(edx,8);
{u32 t=(eax),b=0x8u;M16(t,0)=(u16)(M16(t,0)|b);}
M32(eax,20)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c278a1;}
L1c2788a:;

L1c27890:;
eax=M32(eax,32);
ecx=M32(edx,8);
M32(eax,20)=ecx;
{u32 t=(eax),b=0x8u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27890;}
L1c278a1:;
edi=edi+0x30u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27870;}
L1c278a9:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp,12);
L1c278af:;
edx=esi;
ecx=ebx;
CP(0x1c278b8)g_esp=esp;eax=f_1c248b0(ecx,edx);esp+=4;
edx=esi;
ecx=ebx;
CP(0x1c278c1)g_esp=esp;eax=f_1c24bd0(ecx,edx);esp+=4;
edi=M32(ebp,20);
L1c278c4:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c27790;}
L1c278d1:;
edx=M32(ebp,16);
ecx=ebx;
CP(0x1c278db)g_esp=esp;eax=f_1c24860(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
L1c278df:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c278f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c278f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x2bfcu;
esp=esp-0x2bfcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xbb4u;
eax=(esp+4408);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edx;
M32(esp,28)=esi;
CP(0x1c2791f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,100);
esp=esp+0xcu;
M32(esp,4400)=eax;
eax=M32(esi,0);
M32(esi,52)=0x0u;
M32(esi,2212)=0x0u;
eax=M32(eax,8);
ebx=M32(eax*4+0x2a3f4d8u,0);
eax=M32(esi,36);
esi=M32(eax,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2796f;}
L1c27954:;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2796f;}
L1c2795b:;
eax=M32(ecx,12);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c27967)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27973;}
L1c2796f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c279eb;}
L1c27973:;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27b79;}
L1c2797e:;
eax=M32(esp,16);
eax=M32(eax,36);
esi=M32(eax,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c279a6;}
L1c2798d:;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c279a6;}
L1c27994:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c2799e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c279aa;}
L1c279a6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c279eb;}
L1c279aa:;
edx=M32(ebx,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27b79;}
L1c279b5:;
ebx=M32(esp,16);
eax=M32(ebx,36);
esi=M32(eax,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c279e1;}
L1c279c4:;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c279e1;}
L1c279cb:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c279d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27b79;}
L1c279e1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27b79;}
L1c279e9:;
goto L1c279ef;
L1c279eb:;
ebx=M32(esp,16);
L1c279ef:;
esp-=4;M32(esp,0)=0x1u;
edx=eax;
ecx=edi;
CP(0x1c279fa)g_esp=esp;eax=f_1bdb8f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27b79;}
L1c27a05:;
esi=M32(edi,84);
{u16 a=M16(esi,110),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1c27b79;}
L1c27a12:;
esp-=4;M32(esp,0)=0x110cu;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1c27a22)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,40);
edx=(esi+108);
x0=MV(0x3993b10u,0);
ecx=(esp+4412);
esp=esp+0xcu;
M32(esp,72)=eax;
eax=(esp+32);
M32(esp,36)=edi;
MV(esp,40)=x0;
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
M32(esp,7388)=eax;
M32(esp,7380)=0x0u;
CP(0x1c27a71)g_esp=esp;eax=f_1c24190(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27b79;}
L1c27a79:;
eax=(esp+4444);
esi=0;
M32(esp,28)=eax;
eax=(ebx+56);
M32(esp,24)=esi;
ebx=(esp+4444);
M32(esp,20)=eax;

L1c27aa0:;
edi=0;
ecx=(esp+4400);
edx=esi;
M32(esp,12)=edi;
CP(0x1c27ab4)g_esp=esp;eax=f_1c26040(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27b79;}
L1c27abc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=0;
ecx=(esp+4408);
CP(0x1c27acc)g_esp=esp;eax=f_1c265e0(ecx,edx);esp+=4;
ecx=M32(ebx,0);
esp=esp+0x8u;
eax=M32(ebx,8);
ebx=(ecx+ecx*2);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27b2d;}
L1c27ae0:;
ecx=M32(esp,20);
M32(esp,12)=ecx;
L1c27ae8:;
ecx=M32(eax,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27b1e;}
L1c27aef:;
{u32 a=M32(ecx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27b1e;}
L1c27af4:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27b1e;}
L1c27af8:;
esi=(u32)(i32)(i16)M16(eax,2);
ecx=(u32)(i32)(i16)M16(ecx,2);
edx=esi;
edx=edx-ecx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27b1e;}
L1c27b09:;
ecx=ecx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edx;}
edx=M32(esp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx,0)=ecx;
edx=edx+0xcu;
M32(esp,12)=edx;
L1c27b1e:;
eax=eax+0x30u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27ae8;}
L1c27b25:;
esi=M32(esp,24);
M32(esp,12)=edi;
L1c27b2d:;
ebx=M32(esp,20);
ecx=(esp+12);
eax=0x51eb851fu;
{u64 r=(u64)eax*M32(esp,72);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x1c27b49)g_esp=esp;eax=f_1c23790(ecx,edx);esp+=4;
eax=M32(esp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebx-0x4u,0)=eax;
esp=esp+0x4u;
ebx=ebx+0x870u;
M32(esp,24)=esi;
M32(esp,20)=ebx;
ebx=M32(esp,28);
ebx=ebx+0x5bcu;
M32(esp,28)=ebx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c27aa0;}
L1c27b79:;
ebx=M32(esp,16);
{u32 a=M32(ebx,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27b88;}
L1c27b83:;
ecx=M32(ebx,56);
goto L1c27b99;
L1c27b88:;
eax=M32(ebx,40)*0x32u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7ffu;
ecx=(edx+eax);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1c27b99:;
eax=0x66666667u;
M32(ebx,252)=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M8(ebx,256)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebx,248)=eax;
{u32 a=M32(ebx,2212),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27bcd;}
L1c27bc5:;
ecx=M32(ebx,2216);
goto L1c27bde;
L1c27bcd:;
eax=M32(ebx,40)*0x32u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7ffu;
ecx=(edx+eax);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1c27bde:;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebx,2408)=eax;
M32(ebx,2412)=ecx;
ecx=(esp+4400);
M8(ebx,2416)=0x0u;
CP(0x1c27c0d)g_esp=esp;eax=f_1c24080(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c27c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c27c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x8u,0)=esi;
eax=M32(esi,0);
eax=M32(eax,12);
edx=(eax*8+0x2a400a8u);
eax=M32(edx,0);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c27fd7;}
L1c27c4e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x89cu;

L1c27c60:;
{u8 a=M8(edx,4),b=0x2u;u8 r=a&b;(void)r;fr=r;}
ebx=(eax+0x2a3fb30u);
eax=0x2cu;
M8(ebp-0x1u,0)=0x1u;
if(((i8)fr==0)){eax=edi;}
edi=0;
eax=eax+esi;
M32(ebp-0x1cu,0)=edi;
ecx=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0xcu,0)=ecx;
goto L1c27c90;
L1c27c87:;
esi=M32(ebp-0x8u,0);

L1c27c90:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c27e5c;}
L1c27c9a:;
ecx=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27ce9;}
L1c27ca9:;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27cbb;}
L1c27cb1:;
edx=0x1u;
ecx=ecx&0x1fu;
goto L1c27cd5;
L1c27cbb:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c27ccd;}
L1c27cc3:;
edx=0x2u;
ecx=ecx&0xfu;
goto L1c27cd5;
L1c27ccd:;
edx=0x3u;
ecx=ecx&0x7u;
L1c27cd5:;
eax=(u32)(i32)(i8)M8(ebx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27cd5;}
L1c27ce6:;
M32(ebp-0x24u,0)=ebx;
L1c27ce9:;
{u32 a=ecx,b=0x7cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27cf4;}
L1c27cee:;
M8(ebp-0x1u,0)=0x0u;
goto L1c27c90;
L1c27cf4:;
eax=M32(esi,36);
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27c87;}
L1c27cfd:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27c87;}
L1c27d04:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c27d0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((ca>=cb)){goto L1c27c90;}
L1c27d1d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27c90;}
L1c27d25:;
esi=M32(ebp-0x2cu,0);
edx=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1c27d33)g_esp=esp;eax=f_1bdb8f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,84);
esp=esp+0x4u;
esi=M32(ebp-0x8u,0);
x0=MV(ecx,108);
MV(ebp-0x40u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27c90;}
L1c27d4c:;
ecx=M32(ebp-0x40u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1c27c90;}
L1c27d5d:;
ecx=(u32)(i32)(i16)(u16)ecx;
esi=esi|0xffffffffu;
M32(ebp-0x10u,0)=ecx;
edx=0;
edi=M32(ebp-0x10u,0);
ecx=0;
eax=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c27e2d;}
L1c27d7a:;

L1c27d80:;
ebx=M32(ebp-0x34u,0);
ecx=(u32)(i32)(i16)M16(ebx+ecx*2,0);
ebx=M32(ebp-0x3cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27e17;}
L1c27d95:;
ecx=M32(ebp-0x18u,0);
ecx=M16(ecx,4);
edi=ecx;
edi=edi&0x1u;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c27dda;}
L1c27da6:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x14u,0);
if(((i16)fr==0)){goto L1c27dc5;}
L1c27dae:;

L1c27db0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c27db9;}
L1c27db4:;
{u32 a=M32(ebx+eax*8,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27dbe;}
L1c27db9:;
edx=M32(ebx+eax*8,0);
esi=eax;
L1c27dbe:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27db0;}
L1c27dc3:;
goto L1c27e14;
L1c27dc5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c27dce;}
L1c27dc9:;
{u32 a=M32(ebx+eax*8,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c27dd3;}
L1c27dce:;
edx=M32(ebx+eax*8,0);
esi=eax;
L1c27dd3:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27dc5;}
L1c27dd8:;
goto L1c27e14;
L1c27dda:;
ecx=(ebx+4);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x14u,0);
ecx=(ecx+eax*8);
if(((i16)fr==0)){goto L1c27e00;}
L1c27de8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c27df0;}
L1c27dec:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27df4;}
L1c27df0:;
edx=M32(ecx,0);
esi=eax;
L1c27df4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27de8;}
L1c27dfc:;
goto L1c27e14;
L1c27e00:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c27e08;}
L1c27e04:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c27e0c;}
L1c27e08:;
edx=M32(ecx,0);
esi=eax;
L1c27e0c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c27e00;}
L1c27e14:;
edi=M32(ebp-0x10u,0);
L1c27e17:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c27d80;}
L1c27e2a:;
ebx=M32(ebp-0x24u,0);
L1c27e2d:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x8u,0);
if((fa==fb)){goto L1c27e49;}
L1c27e39:;
M32(ebp+edi*4-0x10cu,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
goto L1c27c90;
L1c27e49:;
ecx=M32(ebp-0xcu,0);
M32(ebp+ecx*4-0x1d8u,0)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
goto L1c27c90;
L1c27e5c:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27e6b;}
L1c27e63:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27fb6;}
L1c27e6b:;
esi=0x1u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27ead;}
L1c27e74:;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27ea5;}
L1c27e7a:;

L1c27e80:;
ecx=M32(ebp+eax*4-0x110u,0);
edx=M32(ebp+eax*4-0x10cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c27ea5;}
L1c27e92:;
M32(ebp+eax*4-0x10cu,0)=ecx;
M32(ebp+eax*4-0x110u,0)=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27e80;}
L1c27ea5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27e74;}
L1c27eaa:;
ecx=M32(ebp-0xcu,0);
L1c27ead:;
esi=0x1u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c27f25;}
L1c27eb6:;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c27ee8;}
L1c27ebc:;

L1c27ec0:;
ecx=M32(ebp+eax*4-0x1dcu,0);
edx=M32(ebp+eax*4-0x1d8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c27ee5;}
L1c27ed2:;
M32(ebp+eax*4-0x1d8u,0)=ecx;
M32(ebp+eax*4-0x1dcu,0)=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27ec0;}
L1c27ee5:;
ecx=M32(ebp-0xcu,0);
L1c27ee8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c27eb6;}
L1c27eed:;
edx=M32(ebp-0x28u,0);
ecx=M32(edx,216);
eax=(ecx*8);
eax=eax-ecx;
eax=eax+0x37u;
esi=(edx+eax*4);
eax=(ecx+1);
ecx=M32(ebp-0xcu,0);
M32(edx,216)=eax;
L1c27f11:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ebp+ecx*4-0x1d8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27f5d;}
L1c27f1e:;
M32(esi,12)=ecx;
M32(esi,0)=ecx;
goto L1c27f6b;
L1c27f25:;
edx=M32(ebp-0x28u,0);
ecx=M32(edx,216);
eax=(ecx*8);
eax=eax-ecx;
eax=eax+0x37u;
esi=(edx+eax*4);
eax=(ecx+1);
ecx=M32(ebp-0xcu,0);
M32(edx,216)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c27f11;}
L1c27f4d:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=M32(ebp+edi*4-0x10cu,0);
M32(esi,12)=eax;
M32(esi,0)=eax;
goto L1c27f6b;
L1c27f5d:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=M32(ebp+edi*4-0x10cu,0);
M32(esi,0)=eax;
M32(esi,12)=ecx;
L1c27f6b:;
edi=M32(esi,12);
edx=M32(esi,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c27f98;}
L1c27f74:;
eax=M32(ebp-0x18u,0);
ecx=0;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c27f98;}
L1c27f8b:;
eax=(edi+edx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,12)=eax;
M32(esi,0)=eax;
L1c27f98:;
edx=M32(ebp-0x18u,0);
ecx=0x2u;
M32(esi,24)=0x0u;
eax=M32(esi,24);
{u8 a=M8(edx,4),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){eax=ecx;}
M32(esi,24)=eax;
goto L1c27fb9;
L1c27fb6:;
edx=M32(ebp-0x18u,0);
L1c27fb9:;
eax=M32(edx,8);
edx=edx+0x8u;
esi=M32(ebp-0x8u,0);
edi=0x89cu;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c27c60;}
L1c27fd5:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1c27fd7:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c27fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c27fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x14u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x2u,0)=0x1u;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=eax;
ebx=(eax+48);
L1c28005:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c28032;}
L1c28009:;
eax=M32(edi,36);
esi=0;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2802f;}
L1c28014:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c2802f;}
L1c2801b:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c28025)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
L1c2802f:;
edi=M32(ebp-0x10u,0);
L1c28032:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c28073;}
L1c28036:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x803u;
edx=esi;
CP(0x1c28049)g_esp=esp;eax=f_1bda8c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c28073;}
L1c28050:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c28069;}
L1c28055:;
ecx=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c28073;}
L1c2805d:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(edi,32)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c28069:;
eax=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=0x1u;
L1c28073:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x39u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c28005;}
L1c28079:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(edi,32)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

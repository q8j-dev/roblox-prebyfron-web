#include "web.h"
u32 f_1113900(u32,u32);
u32 f_11139e0(u32,u32);
u32 f_1113a60(u32,u32);
u32 f_11313d0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_11300e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11300e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,36)=eax;
M32(esp,24)=ecx;
eax=(esi-0x1u);
M32(esp,60)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
M32(esp,32)=eax;
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=ebx;
M32(esp,68)=ecx;
edi=edi-eax;
eax=M32(ebp,8);
M32(esp,20)=edi;
M32(esp,24)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,20);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,20)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,60)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,16)=eax;
eax=M32(edx,164);
M32(esp,44)=eax;
eax=M32(edx,76);
M32(esp,32)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,52)=eax;
eax=M32(esp,24);
M32(esp,56)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1130211;}
L11301b0:;
edi=M32(esp,36);
eax=0x40u;
eax=eax-ecx;
M32(esp,48)=eax;

L11301c0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11301d6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11301df)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
ebx=M32(esp,40);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,52);
M32(ebx+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11301c0;}
L11301fe:;
ebx=M32(ebp,12);
edi=0x3u;
eax=M32(esp,24);
edx=M32(ebp,8);
ecx=M32(esp,56);
L1130211:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x113022f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1130236)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
edx=M32(esp,16);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11302b9;}
L1130254:;
ecx=M32(esp,36);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130290;}
L1130262:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=ebx;
CP(0x113026e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113028c;}
L1130275:;
ecx=M32(esp,24);
edi=eax;
edx=M32(ebp,20);
ecx=ecx-esi;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11302b9;}
L113028c:;
edx=M32(esp,16);
L1130290:;
{u32 a=esi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11302b9;}
L1130296:;
esi=esi&M32(esp,64);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,40);
M32(esp,16)=edx;
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130254;}
L11302b9:;
esi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=M32(esi,84);
ecx=M32(esi,172);
edx=M32(esi,4);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,72)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esi,12);
M32(esp,48)=eax;
eax=M32(esi,0);
ecx=eax;
esi=M32(esi,76);
ecx=ecx-edx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,56)=eax;
eax=ecx;
eax=eax-M32(esp,52);
{u32 a=M32(esp,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(esp,76)=ecx;
CP(0x113031a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,44);
ecx=0x40u;
ecx=ecx-M32(ebx,176);
SG(eax);CP(0x113032e)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ebx=M32(esi+eax*4,0);
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113040c;}
L113034c:;
esi=M32(esp,20);
L1130350:;
ecx=M32(ebp,12);
eax=M32(esi+ebx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11303dc;}
L113035e:;
eax=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
esi=esi+ebx;
M32(esp,44)=eax;
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
CP(0x1130384)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=ecx;
eax=(ecx+esi);
esi=M32(ebp,16);
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11303b0;}
L1130399:;
ecx=ecx+M32(esp,44);
edx=M32(esp,68);
esp-=4;M32(esp,0)=esi;
CP(0x11303a7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
esp=esp+0x4u;
ecx=ecx+eax;
L11303b0:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11303d4;}
L11303b7:;
eax=M32(esp,24);
edi=ecx;
eax=eax-M32(esp,28);
edx=M32(ebp,20);
eax=eax-ebx;
eax=eax+0x2u;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113040c;}
L11303d4:;
esi=M32(esp,20);
edx=M32(esp,16);
L11303dc:;
{u32 a=ebx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113040c;}
L11303e2:;
eax=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ebx;
M32(esp,16)=edx;
ebx=M32(ecx+eax*4,0);
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130350;}
L113040c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1130420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1130420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,36)=eax;
M32(esp,24)=ecx;
eax=(esi-0x1u);
M32(esp,60)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
M32(esp,32)=eax;
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=ebx;
M32(esp,68)=ecx;
edi=edi-eax;
eax=M32(ebp,8);
M32(esp,20)=edi;
M32(esp,24)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,20);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,20)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,60)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,16)=eax;
eax=M32(edx,164);
M32(esp,44)=eax;
eax=M32(edx,76);
M32(esp,32)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,52)=eax;
eax=M32(esp,24);
M32(esp,56)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1130551;}
L11304f0:;
edi=M32(esp,36);
eax=0x40u;
eax=eax-ecx;
M32(esp,48)=eax;

L1130500:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1130516)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x113051f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
ebx=M32(esp,40);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,52);
M32(ebx+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130500;}
L113053e:;
ebx=M32(ebp,12);
edi=0x3u;
eax=M32(esp,24);
edx=M32(ebp,8);
ecx=M32(esp,56);
L1130551:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x113056f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1130576)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
edx=M32(esp,16);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11305f9;}
L1130594:;
ecx=M32(esp,36);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11305d0;}
L11305a2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=ebx;
CP(0x11305ae)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11305cc;}
L11305b5:;
ecx=M32(esp,24);
edi=eax;
edx=M32(ebp,20);
ecx=ecx-esi;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11305f9;}
L11305cc:;
edx=M32(esp,16);
L11305d0:;
{u32 a=esi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11305f9;}
L11305d6:;
esi=esi&M32(esp,64);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,40);
M32(esp,16)=edx;
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130594;}
L11305f9:;
esi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=M32(esi,84);
ecx=M32(esi,172);
edx=M32(esi,4);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,72)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esi,12);
M32(esp,48)=eax;
eax=M32(esi,0);
ecx=eax;
esi=M32(esi,76);
ecx=ecx-edx;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,56)=eax;
eax=ecx;
eax=eax-M32(esp,52);
{u32 a=M32(esp,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(esp,76)=ecx;
CP(0x113065a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,44);
ecx=0x40u;
ecx=ecx-M32(ebx,176);
SG(eax);CP(0x113066e)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ebx=M32(esi+eax*4,0);
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113074c;}
L113068c:;
esi=M32(esp,20);
L1130690:;
ecx=M32(ebp,12);
eax=M32(esi+ebx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113071c;}
L113069e:;
eax=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
esi=esi+ebx;
M32(esp,44)=eax;
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
CP(0x11306c4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,64)=ecx;
eax=(ecx+esi);
esi=M32(ebp,16);
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11306f0;}
L11306d9:;
ecx=ecx+M32(esp,44);
edx=M32(esp,68);
esp-=4;M32(esp,0)=esi;
CP(0x11306e7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
esp=esp+0x4u;
ecx=ecx+eax;
L11306f0:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130714;}
L11306f7:;
eax=M32(esp,24);
edi=ecx;
eax=eax-M32(esp,28);
edx=M32(ebp,20);
eax=eax-ebx;
eax=eax+0x2u;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113074c;}
L1130714:;
esi=M32(esp,20);
edx=M32(esp,16);
L113071c:;
{u32 a=ebx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113074c;}
L1130722:;
eax=M32(esp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ebx;
M32(esp,16)=edx;
ebx=M32(ecx+eax*4,0);
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130690;}
L113074c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1130760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1130760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,44)=eax;
M32(esp,72)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi-0x1u);
edi=ebx;
M32(esp,72)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
edi=edi-eax;
M32(esp,44)=eax;
eax=M32(ebp,8);
edx=0x1u;
M32(esp,56)=ecx;
M32(esp,24)=edi;
M32(esp,28)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+24),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,24);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,24)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=edx;
M32(esp,68)=ecx;
edx=0x3u;
M32(esp,16)=edx;
ecx=M32(eax,180);
eax=M32(eax,164);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0x22u;
M32(esp,32)=eax;
M32(esp,20)=edi;
ecx=ecx-M32(eax,176);
eax=M32(ebx,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(ecx,76);
M32(esp,36)=eax;
eax=M32(ecx,176);
M32(esp,40)=eax;
eax=(esi-0x1u);
esi=M32(ecx,28);
M32(esp,60)=eax;
eax=M32(esp,28);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11308af;}
L1130853:;
ebx=M32(esp,44);
ecx=0x20u;
ecx=ecx-M32(esp,40);
M32(esp,64)=ecx;


L1130870:;
eax=M32(esi+ebx,0)*0x9e3779b1u;
edi=M32(esp,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,36);
edx=(ecx+eax*4);
ecx=esi;
ecx=ecx&M32(esp,60);
eax=M32(edx,0);
M32(edi+ecx*4,0)=eax;
ecx=M32(esp,64);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130870;}
L113089c:;
ebx=M32(ebp,12);
edx=0x3u;
edi=M32(esp,20);
eax=M32(esp,28);
ecx=M32(ebp,8);
L11308af:;
M32(ecx,28)=eax;
ecx=0x20u;
esi=M32(ebx,0)*0x9e3779b1u;
ecx=ecx-M32(esp,40);
eax=M32(esp,36);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,16);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130954;}
L11308e0:;
ecx=M32(esp,44);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
{u8 a=(u8)eax,b=M8(edx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113091f;}
L11308ee:;
edx=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x11308f8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113091f;}
L1130903:;
ecx=M32(esp,28);
edx=M32(ebp,20);
ecx=ecx-esi;
M32(esp,16)=eax;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
edx=M32(esp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130954;}
L113091f:;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130954;}
L1130925:;
esi=esi&M32(esp,72);
eax=M32(esp,48);
M32(esp,64)=0x0u;
esi=M32(eax+esi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11308e0;}
L1130954:;
eax=M32(esp,32);
ecx=M32(eax,4);
eax=M32(eax,0);
M32(esp,48)=ecx;
ecx=ecx-eax;
ecx=ecx+M32(esp,76);
M32(esp,24)=eax;
eax=0x3u;
M32(esp,44)=ecx;
ecx=M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
esi=0;
M32(esp,68)=eax;
M32(esp,40)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130a5a;}
L113098f:;
eax=M32(esp,52);
ecx=(eax*4);
M32(esp,36)=ecx;

L11309a0:;
eax=M32(esp,32);
esi=M32(esp,48);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
esi=esi+eax;
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130b5a;}
L11309bc:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130a3a;}
L11309c2:;
esi=esi+0x4u;
eax=(ebx+4);
eax=eax-esi;
ecx=edi;
eax=eax+M32(esp,24);
edx=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x11309e0)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130a06;}
L11309f0:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=edi;
ecx=ecx+ebx;
CP(0x11309ff)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1130a06:;
edx=M32(esp,16);
ecx=(eax+4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130a36;}
L1130a11:;
eax=M32(esp,28);
edx=ecx;
eax=eax-M32(esp,72);
eax=eax-M32(esp,44);
esi=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=edx;
M32(esi,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130b63;}
L1130a36:;
ecx=M32(esp,36);
L1130a3a:;
eax=M32(esp,40);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=ecx;
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11309a0;}
L1130a54:;
ecx=M32(esp,20);
esi=eax;
L1130a5a:;
eax=M32(esp,32);
ecx=ecx-esi;
edx=M32(esp,52);
M32(esp,52)=0x0u;
eax=M32(eax,76);
eax=M32(eax+edx*4,12);
edx=M32(esp,16);
M32(esp,40)=eax;
{u32 t=(esp+40);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130b5a;}
L1130a94:;
eax=M32(esp,40);
esi=(eax*4);
M32(esp,40)=esi;
L1130aa3:;
eax=M32(esp,32);
edi=M32(ebp,16);
eax=M32(eax,84);
eax=M32(esi+eax,0);
M32(esp,72)=eax;
eax=eax+M32(esp,48);
M32(esp,76)=eax;
eax=M32(eax,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130b42;}
L1130ac6:;
esi=M32(esp,76);
eax=(ebx+4);
esi=esi+0x4u;
ecx=edi;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,24);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x1130ae8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130b0e;}
L1130af8:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=edi;
ecx=ecx+ebx;
CP(0x1130b07)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1130b0e:;
edx=M32(esp,16);
ecx=(eax+4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130b3a;}
L1130b19:;
eax=M32(esp,28);
edx=ecx;
eax=eax-M32(esp,72);
eax=eax-M32(esp,44);
esi=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=edx;
M32(esi,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130b5a;}
L1130b3a:;
esi=M32(esp,40);
ecx=M32(esp,20);
L1130b42:;
eax=M32(esp,52);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=esi;
M32(esp,52)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130aa3;}
L1130b5a:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1130b63:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1130b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1130b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=ebx;
eax=M32(edx,84);
esp-=4;M32(esp,0)=edi;
M32(esp,40)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(edx,12);
M32(esp,76)=ecx;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=(edi-0x1u);
M32(esp,20)=0x3u;
M32(esp,76)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
esi=esi-eax;
M32(esp,48)=eax;
eax=M32(ebp,8);
edx=0x1u;
M32(esp,60)=ecx;
M32(esp,28)=esi;
esp-=4;M32(esp,0)=0xbb000000u;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
edx=M32(ebp,8);
eax=M32(esp,32);
if((fa<=fb)){eax=ecx;}
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=ecx;}
M32(esp,40)=eax;
eax=esi;
eax=eax-edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x42u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,84)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
eax=M32(edx,164);
M32(esp,48)=eax;
esi=esi-M32(eax,176);
CP(0x1130c3f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1130c46)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(ecx,76);
esi=M32(ecx,28);
edx=M32(ecx,176);
M32(esp,48)=eax;
eax=(edi-0x1u);
edi=M32(esp,28);
M32(esp,64)=edx;
M32(esp,36)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1130ccc;}
L1130c73:;
ebx=M32(esp,44);
eax=0x40u;
eax=eax-edx;
M32(esp,60)=eax;
L1130c82:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1130c98)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
SG(eax);CP(0x1130ca1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
edi=M32(esp,40);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,36);
M32(edi+ecx*4,0)=eax;
edi=M32(esp,28);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130c82;}
L1130cc2:;
ebx=M32(ebp,12);
ecx=M32(ebp,8);
edx=M32(esp,64);
L1130ccc:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(ecx,28)=edi;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-edx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1130cea)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1130cf1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
esi=M32(ebp,16);
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130d89;}
L1130d10:;
edx=0x3u;
L1130d15:;
ecx=M32(esp,44);
ecx=ecx+edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
{u8 a=(u8)eax,b=M8(edx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130d54;}
L1130d23:;
edx=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1130d2d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130d54;}
L1130d38:;
ecx=M32(esp,28);
edx=M32(ebp,20);
ecx=ecx-edi;
M32(esp,16)=eax;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
edx=M32(esp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130d89;}
L1130d54:;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130d89;}
L1130d5a:;
edi=edi&M32(esp,72);
eax=M32(esp,40);
M32(esp,64)=0x0u;
edi=M32(eax+edi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130d15;}
L1130d89:;
eax=M32(esp,32);
edi=M32(eax,4);
ecx=edi;
eax=M32(eax,0);
ecx=ecx-eax;
ecx=ecx+M32(esp,76);
M32(esp,24)=eax;
eax=0x3u;
M32(esp,60)=ecx;
ecx=M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=edi;
if((ca<cb)){eax=ecx;}
edx=0;
M32(esp,36)=eax;
M32(esp,44)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130e98;}
L1130dc6:;
eax=M32(esp,52);
edx=M32(esp,36);
ecx=(eax*4);
M32(esp,40)=ecx;

L1130de0:;
eax=M32(esp,32);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edi=edi+eax;
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130f86;}
L1130df8:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130e76;}
L1130dfe:;
edi=edi+0x4u;
eax=(ebx+4);
eax=eax-edi;
ecx=esi;
eax=eax+M32(esp,24);
edx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x1130e1c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130e42;}
L1130e2c:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+ebx;
CP(0x1130e3b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1130e42:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130e6e;}
L1130e4b:;
eax=M32(esp,28);
eax=eax-M32(esp,72);
eax=eax-M32(esp,60);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=ecx;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130f91;}
L1130e6e:;
edx=M32(esp,36);
ecx=M32(esp,40);
L1130e76:;
eax=M32(esp,44);
ecx=ecx+0x4u;
edi=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
M32(esp,40)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130de0;}
L1130e92:;
ecx=M32(esp,20);
edx=eax;
L1130e98:;
eax=M32(esp,32);
ecx=ecx-edx;
esi=M32(esp,52);
M32(esp,52)=0x0u;
eax=M32(eax,76);
eax=M32(eax+esi*4,12);
esi=M32(ebp,16);
M32(esp,44)=eax;
{u32 t=(esp+44);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1130f86;}
L1130ed1:;
eax=M32(esp,44);
edx=(eax*4);
M32(esp,44)=edx;
L1130ee0:;
eax=M32(esp,32);
eax=M32(eax,84);
eax=M32(edx+eax,0);
edi=edi+eax;
M32(esp,72)=eax;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130f6a;}
L1130ef6:;
edi=edi+0x4u;
eax=(ebx+4);
eax=eax-edi;
ecx=esi;
eax=eax+M32(esp,24);
edx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x1130f14)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130f3a;}
L1130f24:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+ebx;
CP(0x1130f33)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1130f3a:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130f62;}
L1130f43:;
eax=M32(esp,28);
eax=eax-M32(esp,72);
eax=eax-M32(esp,60);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=ecx;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1130f86;}
L1130f62:;
edx=M32(esp,44);
ecx=M32(esp,20);
L1130f6a:;
eax=M32(esp,52);
edx=edx+0x4u;
edi=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
M32(esp,44)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1130ee0;}
L1130f86:;
eax=M32(esp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1130f91:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1130fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1130fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=ebx;
eax=M32(edx,84);
esp-=4;M32(esp,0)=edi;
M32(esp,40)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(edx,12);
M32(esp,76)=ecx;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=(edi-0x1u);
M32(esp,20)=0x3u;
M32(esp,76)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
esi=esi-eax;
M32(esp,48)=eax;
eax=M32(ebp,8);
edx=0x1u;
M32(esp,60)=ecx;
M32(esp,28)=esi;
esp-=4;M32(esp,0)=0xbf9b0000u;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
edx=M32(ebp,8);
eax=M32(esp,32);
if((fa<=fb)){eax=ecx;}
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=ecx;}
M32(esp,40)=eax;
eax=esi;
eax=eax-edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x42u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,84)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
eax=M32(edx,164);
M32(esp,48)=eax;
esi=esi-M32(eax,176);
CP(0x113106f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1131076)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(ecx,76);
esi=M32(ecx,28);
edx=M32(ecx,176);
M32(esp,48)=eax;
eax=(edi-0x1u);
edi=M32(esp,28);
M32(esp,64)=edx;
M32(esp,36)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11310fc;}
L11310a3:;
ebx=M32(esp,44);
eax=0x40u;
eax=eax-edx;
M32(esp,60)=eax;
L11310b2:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x11310c8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
SG(eax);CP(0x11310d1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
edi=M32(esp,40);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,36);
M32(edi+ecx*4,0)=eax;
edi=M32(esp,28);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11310b2;}
L11310f2:;
ebx=M32(ebp,12);
ecx=M32(ebp,8);
edx=M32(esp,64);
L11310fc:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(ecx,28)=edi;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-edx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x113111a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1131121)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
esi=M32(ebp,16);
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11311b9;}
L1131140:;
edx=0x3u;
L1131145:;
ecx=M32(esp,44);
ecx=ecx+edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
{u8 a=(u8)eax,b=M8(edx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1131184;}
L1131153:;
edx=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x113115d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131184;}
L1131168:;
ecx=M32(esp,28);
edx=M32(ebp,20);
ecx=ecx-edi;
M32(esp,16)=eax;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
edx=M32(esp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11311b9;}
L1131184:;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11311b9;}
L113118a:;
edi=edi&M32(esp,72);
eax=M32(esp,40);
M32(esp,64)=0x0u;
edi=M32(eax+edi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1131145;}
L11311b9:;
eax=M32(esp,32);
edi=M32(eax,4);
ecx=edi;
eax=M32(eax,0);
ecx=ecx-eax;
ecx=ecx+M32(esp,76);
M32(esp,24)=eax;
eax=0x3u;
M32(esp,60)=ecx;
ecx=M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=edi;
if((ca<cb)){eax=ecx;}
edx=0;
M32(esp,36)=eax;
M32(esp,44)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11312c8;}
L11311f6:;
eax=M32(esp,52);
edx=M32(esp,36);
ecx=(eax*4);
M32(esp,40)=ecx;

L1131210:;
eax=M32(esp,32);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edi=edi+eax;
M32(esp,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11313b6;}
L1131228:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11312a6;}
L113122e:;
edi=edi+0x4u;
eax=(ebx+4);
eax=eax-edi;
ecx=esi;
eax=eax+M32(esp,24);
edx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x113124c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1131272;}
L113125c:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+ebx;
CP(0x113126b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1131272:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113129e;}
L113127b:;
eax=M32(esp,28);
eax=eax-M32(esp,72);
eax=eax-M32(esp,60);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=ecx;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11313c1;}
L113129e:;
edx=M32(esp,36);
ecx=M32(esp,40);
L11312a6:;
eax=M32(esp,44);
ecx=ecx+0x4u;
edi=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
M32(esp,40)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131210;}
L11312c2:;
ecx=M32(esp,20);
edx=eax;
L11312c8:;
eax=M32(esp,32);
ecx=ecx-edx;
esi=M32(esp,52);
M32(esp,52)=0x0u;
eax=M32(eax,76);
eax=M32(eax+esi*4,12);
esi=M32(ebp,16);
M32(esp,44)=eax;
{u32 t=(esp+44);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11313b6;}
L1131301:;
eax=M32(esp,44);
edx=(eax*4);
M32(esp,44)=edx;
L1131310:;
eax=M32(esp,32);
eax=M32(eax,84);
eax=M32(edx+eax,0);
edi=edi+eax;
M32(esp,72)=eax;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113139a;}
L1131326:;
edi=edi+0x4u;
eax=(ebx+4);
eax=eax-edi;
ecx=esi;
eax=eax+M32(esp,24);
edx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x1131344)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113136a;}
L1131354:;
edx=M32(esp,56);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+ebx;
CP(0x1131363)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L113136a:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131392;}
L1131373:;
eax=M32(esp,28);
eax=eax-M32(esp,72);
eax=eax-M32(esp,60);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,16)=ecx;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11313b6;}
L1131392:;
edx=M32(esp,44);
ecx=M32(esp,20);
L113139a:;
eax=M32(esp,52);
edx=edx+0x4u;
edi=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
M32(esp,44)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131310;}
L11313b6:;
eax=M32(esp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L11313c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11313d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L11313d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ecx,184);
M32(ebp-0x60u,0)=0x29a8758u;
M32(ebp-0x5cu,0)=0x29a86e8u;
M32(ebp-0x58u,0)=0x29a86e4u;
M32(ebp-0x54u,0)=0x29a86f0u;
M32(ebp-0x50u,0)=0x29a86ecu;
M32(ebp-0x4cu,0)=0x29a86f8u;
M32(ebp-0x48u,0)=0x29a86f4u;
M32(ebp-0x44u,0)=0x29a8700u;
M32(ebp-0x40u,0)=0x29a86fcu;
M32(ebp-0x3cu,0)=0x29a8708u;
M32(ebp-0x38u,0)=0x29a8704u;
M32(ebp-0x34u,0)=0x29a870cu;
M32(ebp-0x30u,0)=0x29a8728u;
M32(ebp-0x2cu,0)=0x29a8734u;
M32(ebp-0x28u,0)=0x29a8730u;
M32(ebp-0x24u,0)=0x29a873cu;
M32(ebp-0x20u,0)=0x29a8738u;
M32(ebp-0x1cu,0)=0x29a8744u;
M32(ebp-0x18u,0)=0x29a8740u;
M32(ebp-0x14u,0)=0x29a874cu;
M32(ebp-0x10u,0)=0x29a8748u;
M32(ebp-0xcu,0)=0x29a8754u;
M32(ebp-0x8u,0)=0x29a8750u;
M32(ebp-0x4u,0)=0x29a875cu;
M32(ebp-0xf0u,0)=0x29a9598u;
M32(ebp-0xecu,0)=0x29a86a8u;
M32(ebp-0xe8u,0)=0x29a86a4u;
M32(ebp-0xe4u,0)=0x29a86b0u;
M32(ebp-0xe0u,0)=0x29a86acu;
M32(ebp-0xdcu,0)=0x29a86b8u;
M32(ebp-0xd8u,0)=0x29a86b4u;
M32(ebp-0xd4u,0)=0x29a86c0u;
M32(ebp-0xd0u,0)=0x29a86bcu;
M32(ebp-0xccu,0)=0x29a86c8u;
M32(ebp-0xc8u,0)=0x29a86c4u;
M32(ebp-0xc4u,0)=0x29a86d0u;
M32(ebp-0xc0u,0)=0x29a86ccu;
M32(ebp-0xbcu,0)=0x29a86d8u;
M32(ebp-0xb8u,0)=0x29a86d4u;
M32(ebp-0xb4u,0)=0x29a86e0u;
M32(ebp-0xb0u,0)=0x29a86dcu;
M32(ebp-0xacu,0)=0x29a8668u;
M32(ebp-0xa8u,0)=0x29a7e64u;
M32(ebp-0xa4u,0)=0x29a8670u;
M32(ebp-0xa0u,0)=0x29a866cu;
M32(ebp-0x9cu,0)=0x29a8678u;
M32(ebp-0x98u,0)=0x29a8674u;
M32(ebp-0x94u,0)=0x29a8680u;
M32(ebp-0x90u,0)=0x29a867cu;
M32(ebp-0x8cu,0)=0x29a8688u;
M32(ebp-0x88u,0)=0x29a8684u;
M32(ebp-0x84u,0)=0x29a8690u;
M32(ebp-0x80u,0)=0x29a868cu;
M32(ebp-0x7cu,0)=0x29a8698u;
M32(ebp-0x78u,0)=0x29a8694u;
M32(ebp-0x74u,0)=0x29a86a0u;
M32(ebp-0x70u,0)=0x29a869cu;
M32(ebp-0x6cu,0)=0x29a8724u;
M32(ebp-0x68u,0)=0x29a8720u;
M32(ebp-0x64u,0)=0x29a872cu;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11315ea;}
L11315de:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11315ef;}
L11315e3:;
esi=0x4u;
goto L11315ef;
L11315ea:;
esi=0x6u;
L11315ef:;
edi=M32(ecx,180);
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1131606;}
L11315fa:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113160b;}
L11315ff:;
edi=0x4u;
goto L113160b;
L1131606:;
edi=0x6u;
L113160b:;
{u32 b=0x0u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L113164e;}
L1131610:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L113163c;}
L1131615:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1131622;}
L113161a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1131622:;
eax=M32(ebp,8);
ecx=(esi+eax*2);
ecx=ecx+eax;
eax=(edi+ecx*2);
eax=eax+ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ebp+eax*4-0x130u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113163c:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=(esi+ecx*2);
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
eax=M32(ebp+eax*4-0x40u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113164e:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=(esi+ecx*2);
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
eax=M32(ebp+eax*4-0x70u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1131660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1131660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,24);
edx=0x1u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,4);
M32(esp,28)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(ecx,12);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,76)=eax;
CP(0x1131699)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,64)=eax;
eax=0;
{u32 a=edi,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+edi;
edi=M32(ebp,8);
edx=eax;
M32(esp,16)=eax;
eax=M32(ebp,16);
edx=edx-esi;
M32(esp,76)=edx;
esi=0x1u;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,76);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=eax;
eax=M32(esp,16);
if((fa<=fb)){ecx=edx;}
M32(esp,32)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1131c5c;}
L1131720:;
edx=ecx;
M32(esp,44)=edi;
M32(esp,32)=edx;
goto L1131734;
L1131730:;
edx=M32(esp,32);
L1131734:;
ecx=0;
edi=0;
M32(esp,12)=ecx;
esi=0;
ecx=(eax+1);
M32(esp,24)=esi;
M32(esp,20)=ecx;
ecx=eax;
ecx=ecx-edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,52)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=M32(ecx,1);
M32(esp,60)=edx;
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131793;}
L1131772:;
edx=M32(esp,52);
ecx=(eax+5);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x1131785)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=(eax+4);
eax=M32(esp,16);
M32(esp,24)=esi;
L1131793:;
ecx=(esp+76);
M32(esp,76)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x11317ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11317cd;}
L11317b3:;
edx=M32(esp,76);
esi=eax;
eax=M32(esp,16);
ecx=eax;
M32(esp,24)=esi;
M32(esp,20)=eax;
M32(esp,12)=edx;
goto L11317d5;
L11317cd:;
eax=M32(esp,16);
ecx=M32(esp,20);
L11317d5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11317ee;}
L11317da:;
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,16)=eax;
goto L1131c4e;
L11317ee:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11319f3;}
L11317f8:;
edi=M32(esp,52);
ecx=(eax+4);
edx=(edi+4);
M32(esp,40)=edx;
edx=M32(esp,12);
goto L1131814;
L1131810:;
ecx=M32(esp,48);
L1131814:;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,48)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131883;}
L1131827:;
ecx=M32(eax,0);
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131883;}
L1131836:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=M32(esp,52);
CP(0x1131847)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(eax+4);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113187f;}
L113185a:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa<=(i32)fb)){goto L1131883;}
L113186b:;
esi=edx;
M32(esp,12)=0x0u;
M32(esp,24)=esi;
M32(esp,20)=eax;
goto L1131883;
L113187f:;
eax=M32(esp,16);
L1131883:;
ecx=(esp+56);
M32(esp,56)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x113189c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
esp=esp+0x10u;
edx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,84)=eax;
M32(esp,80)=ecx;
ecx=(edx+1);
M32(esp,88)=ecx;
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,52)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11318ed;}
L11318c6:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi*4+4);
ecx=ecx-M32(esp,52);
eax=eax-M32(esp,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11318ed;}
L11318dc:;
esi=M32(esp,84);
edx=M32(esp,56);
M32(esp,24)=esi;
goto L11319ce;
L11318ed:;
esi=M32(esp,16);
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11319e8;}
L11318fb:;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=esi;
M32(esp,52)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131968;}
L1131911:;
eax=M32(esi,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131968;}
L1131920:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=M32(esp,52);
CP(0x1131931)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
eax=M32(esp,88);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131968;}
L1131943:;
ecx=M32(esp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1131968;}
L1131958:;
edi=0;
M32(esp,24)=edx;
M32(esp,12)=edi;
M32(esp,20)=esi;
goto L113196c;
L1131968:;
edi=M32(esp,12);
L113196c:;
eax=(esp+68);
M32(esp,68)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x1131985)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
edx=eax;
esi=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=(edi+1);
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11319ec;}
L11319a5:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11319ec;}
L11319c0:;
edi=M32(esp,52);
esi=edx;
M32(esp,24)=edx;
edx=M32(esp,68);
L11319ce:;
eax=M32(esp,16);
ecx=eax;
M32(esp,12)=edx;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131810;}
L11319e6:;
goto L11319f0;
L11319e8:;
esi=M32(esp,24);
L11319ec:;
ecx=M32(esp,20);
L11319f0:;
edi=M32(ebp,12);
L11319f3:;
edx=M32(esp,12);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131a6f;}
L11319fc:;
eax=M32(ebp,20);
ecx=ecx-edx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131a60;}
L1131a1c:;
edi=M32(esp,20);
eax=(edx-0x3u);
edx=M32(esp,88);
M32(esp,84)=eax;

L1131a30:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1131a52;}
L1131a38:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(esp,72),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,84);
if(!((i32)fr==0)){goto L1131a30;}
L1131a52:;
edx=M32(esp,12);
M32(esp,20)=edi;
edi=M32(ebp,12);

L1131a60:;
ecx=M32(esp,32);
eax=(edx-0x2u);
M32(esp,44)=ecx;
M32(esp,32)=eax;
L1131a6f:;
eax=M32(esp,28);
ecx=M32(esp,20);
eax=eax+0xffffffe0u;
ecx=ecx-M32(ebp,20);
M32(esp,52)=eax;
eax=M32(ebp,20);
M32(esp,60)=ecx;
edx=(ecx+eax);
M32(esp,88)=edx;
edx=(ecx+eax);
{u32 a=edx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,12);
if((fa>fb)){goto L1131afd;}
L1131a9c:;
x0=MV(eax,0);
eax=M32(edi,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131b1a;}
L1131aaa:;
eax=(ecx-0x10u);
ecx=M32(ebp,20);
ecx=ecx+0x10u;
M32(esp,48)=ecx;
ecx=M32(edi,12);
ecx=ecx+0x10u;
edx=(ecx+eax);
M32(esp,88)=edx;
edx=M32(esp,48);
x0=MV(edx,0);
edx=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1131b16;}
L1131ad7:;
eax=M32(esp,48);
ecx=ecx+0x10u;
eax=eax+0x10u;
L1131ae1:;
x0=MV(eax,0);
eax=(eax+32);
MV(ecx,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131ae1;}
L1131afb:;
goto L1131b16;
L1131afd:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,12);
edx=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x1131b0f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,20);
esp=esp+0x8u;
L1131b16:;
ecx=M32(esp,60);
L1131b1a:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131b37;}
L1131b25:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1131b37:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131b63;}
L1131b51:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1131b63:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,20);
eax=eax+esi;
esi=M32(esp,44);
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp,20)=eax;
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131c4e;}
L1131b96:;
ecx=M32(eax,0);
edx=eax;
edx=edx-esi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1131c4e;}
L1131ba4:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x1131bb3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,52);
esi=(eax+4);
eax=M32(esp,32);
M32(esp,44)=eax;
eax=M32(esp,16);
M32(esp,32)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1131be0;}
L1131bd8:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1131bf0;
L1131be0:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1131be9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,24);
esp=esp+0x8u;
L1131bf0:;
ecx=M32(edi,4);
edx=0;
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131c1f;}
L1131c0d:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L1131c1f:;
ecx=M32(edi,4);
eax=eax+esi;
esi=M32(esp,44);
M32(esp,16)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1131b96;}
L1131c4e:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131730;}
L1131c58:;
edi=M32(esp,44);
L1131c5c:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,92);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,28);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1131c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1131c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,24);
edx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,4);
M32(esp,28)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(ecx,12);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,76)=eax;
CP(0x1131cc6)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,64)=eax;
eax=0;
{u32 a=edi,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+edi;
edi=M32(ebp,8);
edx=eax;
M32(esp,16)=eax;
eax=M32(ebp,16);
edx=edx-esi;
M32(esp,76)=edx;
esi=0x1u;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,76);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=eax;
eax=M32(esp,16);
if((fa<=fb)){ecx=edx;}
M32(esp,32)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113228c;}
L1131d4d:;
edx=ecx;
M32(esp,44)=edi;
M32(esp,32)=edx;
goto L1131d64;
L1131d60:;
edx=M32(esp,32);
L1131d64:;
ecx=0;
edi=0;
M32(esp,12)=ecx;
esi=0;
ecx=(eax+1);
M32(esp,24)=esi;
M32(esp,20)=ecx;
ecx=eax;
ecx=ecx-edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,52)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=M32(ecx,1);
M32(esp,60)=edx;
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131dc3;}
L1131da2:;
edx=M32(esp,52);
ecx=(eax+5);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x1131db5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=(eax+4);
eax=M32(esp,16);
M32(esp,24)=esi;
L1131dc3:;
ecx=(esp+76);
M32(esp,76)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x1131ddc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1131dfd;}
L1131de3:;
edx=M32(esp,76);
esi=eax;
eax=M32(esp,16);
ecx=eax;
M32(esp,24)=esi;
M32(esp,20)=eax;
M32(esp,12)=edx;
goto L1131e05;
L1131dfd:;
eax=M32(esp,16);
ecx=M32(esp,20);
L1131e05:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1131e1e;}
L1131e0a:;
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,16)=eax;
goto L113227e;
L1131e1e:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132023;}
L1131e28:;
edi=M32(esp,52);
ecx=(eax+4);
edx=(edi+4);
M32(esp,40)=edx;
edx=M32(esp,12);
goto L1131e44;
L1131e40:;
ecx=M32(esp,48);
L1131e44:;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,48)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131eb3;}
L1131e57:;
ecx=M32(eax,0);
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131eb3;}
L1131e66:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=M32(esp,52);
CP(0x1131e77)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(eax+4);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131eaf;}
L1131e8a:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa<=(i32)fb)){goto L1131eb3;}
L1131e9b:;
esi=edx;
M32(esp,12)=0x0u;
M32(esp,24)=esi;
M32(esp,20)=eax;
goto L1131eb3;
L1131eaf:;
eax=M32(esp,16);
L1131eb3:;
ecx=(esp+56);
M32(esp,56)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x1131ecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
esp=esp+0x10u;
edx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,84)=eax;
M32(esp,80)=ecx;
ecx=(edx+1);
M32(esp,88)=ecx;
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,52)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131f1d;}
L1131ef6:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi*4+4);
ecx=ecx-M32(esp,52);
eax=eax-M32(esp,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1131f1d;}
L1131f0c:;
esi=M32(esp,84);
edx=M32(esp,56);
M32(esp,24)=esi;
goto L1131ffe;
L1131f1d:;
esi=M32(esp,16);
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132018;}
L1131f2b:;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=esi;
M32(esp,52)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131f98;}
L1131f41:;
eax=M32(esi,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1131f98;}
L1131f50:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=M32(esp,52);
CP(0x1131f61)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
eax=M32(esp,88);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131f98;}
L1131f73:;
ecx=M32(esp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1131f98;}
L1131f88:;
edi=0;
M32(esp,24)=edx;
M32(esp,12)=edi;
M32(esp,20)=esi;
goto L1131f9c;
L1131f98:;
edi=M32(esp,12);
L1131f9c:;
eax=(esp+68);
M32(esp,68)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x1131fb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
edx=eax;
esi=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=(edi+1);
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113201c;}
L1131fd5:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113201c;}
L1131ff0:;
edi=M32(esp,52);
esi=edx;
M32(esp,24)=edx;
edx=M32(esp,68);
L1131ffe:;
eax=M32(esp,16);
ecx=eax;
M32(esp,12)=edx;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131e40;}
L1132016:;
goto L1132020;
L1132018:;
esi=M32(esp,24);
L113201c:;
ecx=M32(esp,20);
L1132020:;
edi=M32(ebp,12);
L1132023:;
edx=M32(esp,12);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113209f;}
L113202c:;
eax=M32(ebp,20);
ecx=ecx-edx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1132090;}
L113204c:;
edi=M32(esp,20);
eax=(edx-0x3u);
edx=M32(esp,88);
M32(esp,84)=eax;

L1132060:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132082;}
L1132068:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(esp,72),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,84);
if(!((i32)fr==0)){goto L1132060;}
L1132082:;
edx=M32(esp,12);
M32(esp,20)=edi;
edi=M32(ebp,12);

L1132090:;
ecx=M32(esp,32);
eax=(edx-0x2u);
M32(esp,44)=ecx;
M32(esp,32)=eax;
L113209f:;
eax=M32(esp,28);
ecx=M32(esp,20);
eax=eax+0xffffffe0u;
ecx=ecx-M32(ebp,20);
M32(esp,52)=eax;
eax=M32(ebp,20);
M32(esp,60)=ecx;
edx=(ecx+eax);
M32(esp,88)=edx;
edx=(ecx+eax);
{u32 a=edx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,12);
if((fa>fb)){goto L113212d;}
L11320cc:;
x0=MV(eax,0);
eax=M32(edi,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113214a;}
L11320da:;
eax=(ecx-0x10u);
ecx=M32(ebp,20);
ecx=ecx+0x10u;
M32(esp,48)=ecx;
ecx=M32(edi,12);
ecx=ecx+0x10u;
edx=(ecx+eax);
M32(esp,88)=edx;
edx=M32(esp,48);
x0=MV(edx,0);
edx=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132146;}
L1132107:;
eax=M32(esp,48);
ecx=ecx+0x10u;
eax=eax+0x10u;
L1132111:;
x0=MV(eax,0);
eax=(eax+32);
MV(ecx,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132111;}
L113212b:;
goto L1132146;
L113212d:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,12);
edx=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x113213f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,20);
esp=esp+0x8u;
L1132146:;
ecx=M32(esp,60);
L113214a:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132167;}
L1132155:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1132167:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132193;}
L1132181:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1132193:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,20);
eax=eax+esi;
esi=M32(esp,44);
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp,20)=eax;
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113227e;}
L11321c6:;
ecx=M32(eax,0);
edx=eax;
edx=edx-esi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113227e;}
L11321d4:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x11321e3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,52);
esi=(eax+4);
eax=M32(esp,32);
M32(esp,44)=eax;
eax=M32(esp,16);
M32(esp,32)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1132210;}
L1132208:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1132220;
L1132210:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1132219)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,24);
esp=esp+0x8u;
L1132220:;
ecx=M32(edi,4);
edx=0;
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113224f;}
L113223d:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113224f:;
ecx=M32(edi,4);
eax=eax+esi;
esi=M32(esp,44);
M32(esp,16)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11321c6;}
L113227e:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1131d60;}
L1132288:;
edi=M32(esp,44);
L113228c:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,92);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,28);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11322c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11322c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
eax=M32(ebp,24);
edx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,4);
M32(esp,24)=eax;
eax=eax+0xfffffff8u;
M32(esp,32)=eax;
eax=M32(ecx,12);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,48)=eax;
CP(0x11322f6)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,56)=eax;
eax=0;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+edi;
edi=M32(ebp,8);
edx=eax;
M32(esp,8)=eax;
eax=M32(ebp,16);
edx=edx-esi;
M32(esp,52)=edx;
esi=0x1u;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,52);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=eax;
eax=M32(esp,8);
if((fa<=fb)){ecx=edx;}
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11327a8;}
L113237d:;
edx=ecx;
M32(esp,28)=edi;
M32(esp,20)=edx;
goto L1132394;
L1132390:;
edx=M32(esp,20);
L1132394:;
ecx=(eax+1);
esi=0;
M32(esp,12)=ecx;
edi=0;
ecx=eax;
M32(esp,16)=edi;
ecx=ecx-edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,36)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=M32(ecx,1);
M32(esp,52)=edx;
edx=0;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,52),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11323e6;}
L11323c9:;
edx=M32(esp,36);
ecx=(eax+5);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x11323dc)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=(eax+4);
eax=M32(esp,8);
L11323e6:;
ecx=(esp+48);
M32(esp,48)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x11323ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113241c;}
L1132406:;
ecx=M32(esp,48);
edi=eax;
eax=M32(esp,8);
edx=eax;
M32(esp,12)=edx;
M32(esp,16)=ecx;
goto L1132428;
L113241c:;
eax=M32(esp,8);
edx=M32(esp,12);
ecx=M32(esp,16);
L1132428:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132445;}
L113242d:;
edi=M32(esp,28);
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,8)=eax;
goto L113279e;
L1132445:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132547;}
L113244f:;
edx=M32(esp,20);
edx=edx+0x4u;
M32(esp,60)=edx;

L1132460:;
esi=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,8)=eax;
M32(esp,36)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11324ce;}
L1132472:;
ecx=M32(eax,0);
edx=0;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,52),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11324ce;}
L1132481:;
ecx=M32(esp,60);
edx=(esi+4);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(ecx+esi);
CP(0x1132494)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
edx=(eax+4);
ecx=(esi+1);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11324c8;}
L11324a9:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if(((i32)fa<=(i32)fb)){goto L11324d2;}
L11324ba:;
esi=0;
M32(esp,12)=eax;
edi=edx;
M32(esp,16)=esi;
goto L11324d2;
L11324c8:;
eax=M32(esp,8);
goto L11324d2;
L11324ce:;
esi=M32(esp,16);
L11324d2:;
ecx=(esp+40);
M32(esp,40)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x11324eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=(esi+1);
M32(esp,64)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113253f;}
L1132507:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,64);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113253f;}
L113251f:;
eax=M32(esp,8);
edi=edx;
edx=eax;
ecx=M32(esp,40);
M32(esp,16)=ecx;
M32(esp,12)=edx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132460;}
L113253d:;
goto L1132547;
L113253f:;
ecx=M32(esp,16);
edx=M32(esp,12);
L1132547:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11325c3;}
L113254c:;
eax=edx;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11325b0;}
L113256a:;
eax=M32(esp,16);
esi=M32(esp,64);
eax=eax+0xfffffffdu;
M32(esp,60)=eax;

L1132580:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11325a2;}
L1132588:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=M32(esp,44),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,60);
if(!((i32)fr==0)){goto L1132580;}
L11325a2:;
M32(esp,12)=edx;

L11325b0:;
eax=M32(esp,20);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xfffffffeu;
M32(esp,20)=eax;
L11325c3:;
ecx=M32(ebp,20);
eax=edx;
edx=M32(esp,24);
eax=eax-ecx;
edx=edx+0xffffffe0u;
M32(esp,8)=eax;
esi=(eax+ecx);
M32(esp,52)=esi;
{u32 a=M32(esp,52),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
edx=M32(esp,12);
if((fa>fb)){goto L1132640;}
L11325e9:;
esi=M32(esi,12);
x0=MV(ecx,0);
MV(esi,0)=x0;
esi=M32(ebp,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132661;}
L11325fa:;
x0=MV(ecx,16);
edx=(ecx+16);
eax=eax+0xfffffff0u;
ecx=M32(esi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,64)=esi;
esi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132659;}
L113261c:;
eax=M32(esp,64);
ecx=ecx+0x10u;
edx=edx+0x10u;
L1132626:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132626;}
L113263e:;
goto L1132659;
L1132640:;
eax=M32(esp,24);
edx=ecx;
ecx=M32(esi,12);
eax=eax+0xffffffe0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x1132656)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1132659:;
edx=M32(esp,12);
eax=M32(esp,8);
L1132661:;
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113267d;}
L113266b:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x1u;
M32(esi,40)=eax;
L113267d:;
eax=M32(esi,4);
ecx=M32(esp,8);
M16(eax,4)=(u16)ecx;
eax=M32(esi,4);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=(edi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11326af;}
L113269d:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x2u;
M32(esi,40)=eax;
L11326af:;
eax=M32(esi,4);
M16(eax,6)=(u16)ecx;
eax=(edx+edi);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,8)=eax;
ecx=0;
M32(ebp,20)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113279e;}
L11326df:;

L11326e0:;
ecx=M32(eax,0);
edx=eax;
edx=edx-edi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113279e;}
L11326ee:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x11326fd)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
esp=esp+0x4u;
edx=M32(esp,24);
edx=edx+0xffffffe0u;
edi=(eax+4);
eax=M32(esp,20);
M32(esp,28)=eax;
eax=M32(esp,8);
M32(esp,20)=ecx;
ecx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113272d;}
L1132725:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113273d;
L113272d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1132736)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L113273d:;
esi=M32(ebp,12);
edx=0;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
edx=(edi-0x3u);
ecx=M32(esi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113276f;}
L113275d:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L113276f:;
ecx=M32(esi,4);
eax=eax+edi;
edi=M32(esp,28);
M32(esp,8)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11326e0;}
L113279e:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132390;}
L11327a8:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,68);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,24);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11327e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11327e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
eax=M32(ebp,24);
edx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,4);
M32(esp,24)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(ecx,12);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,44)=eax;
CP(0x1132816)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,56)=eax;
eax=0;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+edi;
edi=M32(ebp,8);
edx=eax;
M32(esp,12)=eax;
eax=M32(ebp,16);
edx=edx-esi;
M32(esp,52)=edx;
esi=0x1u;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,52);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=eax;
eax=M32(esp,12);
if((fa<=fb)){ecx=edx;}
M32(esp,16)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132b8f;}
L113289d:;
M32(esp,20)=edi;
M32(esp,16)=ecx;
goto L11328b4;
L11328b0:;
ecx=M32(esp,16);
L11328b4:;
edx=eax;
M32(esp,28)=0x0u;
edx=edx-ecx;
edi=(eax+1);
M32(esp,52)=edx;
ecx=M32(edx,1);
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1132901;}
L11328df:;
edx=M32(esp,52);
ecx=(eax+5);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x11328f2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,32)=eax;
goto L11329a7;
L1132901:;
ecx=(esp+44);
M32(esp,44)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x113291a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
eax=M32(esp,12);
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1132b72;}
L113292f:;
ecx=M32(esp,44);
edi=eax;
M32(esp,28)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132b72;}
L1132942:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11329a7;}
L1132947:;
edx=eax;
edx=edx-ecx;
edx=edx+0x2u;
{u32 a=M32(esp,40),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1132994;}
L1132961:;
eax=M32(esp,28);
esi=M32(ebp,20);
eax=eax+0xfffffffdu;
M32(esp,52)=eax;

L1132970:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132994;}
L1132978:;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(esp,40),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,52);
if(!((i32)fr==0)){goto L1132970;}
L1132994:;
eax=M32(esp,16);
M32(esp,20)=eax;
eax=M32(esp,28);
eax=eax+0xfffffffeu;
M32(esp,16)=eax;
L11329a7:;
ecx=M32(ebp,20);
edx=edi;
eax=M32(esp,24);
edx=edx-ecx;
eax=eax+0xffffffe0u;
M32(esp,12)=edx;
esi=(edx+ecx);
M32(esp,48)=esi;
esi=M32(ebp,12);
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1132a1d;}
L11329c9:;
eax=M32(esi,12);
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132a33;}
L11329d7:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(esi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,52)=esi;
esi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132a2f;}
L11329f9:;
eax=M32(esp,52);
ecx=ecx+0x10u;
edx=edx+0x10u;
L1132a03:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132a03;}
L1132a1b:;
goto L1132a2f;
L1132a1d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(esi,12);
CP(0x1132a2c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1132a2f:;
edx=M32(esp,12);
L1132a33:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132a50;}
L1132a3e:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x1u;
M32(esi,40)=eax;
L1132a50:;
eax=M32(esi,4);
ecx=M32(esp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(esi,4);
M32(eax,0)=ecx;
ecx=M32(esp,32);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132a82;}
L1132a70:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x2u;
M32(esi,40)=eax;
L1132a82:;
eax=M32(esi,4);
M16(eax,6)=(u16)edx;
eax=(edi+ecx);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,12)=eax;
ecx=0;
M32(ebp,20)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1132b85;}
L1132ab2:;
ecx=M32(eax,0);
edx=eax;
edx=edx-edi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132b85;}
L1132ac0:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x1132acf)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
esp=esp+0x4u;
edx=M32(esp,24);
edx=edx+0xffffffe0u;
edi=(eax+4);
eax=M32(esp,16);
M32(esp,20)=eax;
eax=M32(esp,12);
M32(esp,16)=ecx;
ecx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1132aff;}
L1132af7:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1132b0f;
L1132aff:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1132b08)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1132b0f:;
esi=M32(ebp,12);
edx=0;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
edx=(edi-0x3u);
ecx=M32(esi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132b41;}
L1132b2f:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1132b41:;
ecx=M32(esi,4);
eax=eax+edi;
edi=M32(esp,20);
M32(esp,12)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1132ab2;}
L1132b70:;
goto L1132b85;
L1132b72:;
edi=M32(esp,20);
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
L1132b85:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11328b0;}
L1132b8f:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,60);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,24);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1132bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1132bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi+M32(ebp,24);
ecx=M32(esi,4);
M32(esp,48)=ecx;
esp-=4;M32(esp,0)=0x2u;
eax=(edi-0x8u);
M32(esp,12)=edi;
M32(esp,44)=eax;
eax=M32(esi,12);
M32(esp,16)=eax;
eax=eax+ecx;
ecx=esi;
M32(esp,40)=eax;
CP(0x1132c01)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,32)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,52)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,96)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,96);
ecx=ecx-M32(esp,36);
M32(esp,64)=edx;
edx=M32(esp,12);
eax=eax+edx;
M32(esp,60)=eax;
eax=M32(ebp,20);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=(edi-0x8u);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132d6f;}
L1132c63:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,32);
edi=0;
M32(esp,76)=eax;
eax=eax-M32(esp,48);
M32(esp,44)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=edi;
M32(esp,16)=edi;
M32(esp,28)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132c9b;}
L1132c8f:;
edx=eax;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
goto L1132ca1;
L1132c9b:;
edx=M32(esp,48);
edx=edx+eax;
L1132ca1:;
eax=M32(esp,12);
eax=eax-M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132d18;}
L1132caf:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132d18;}
L1132cb5:;
eax=M32(esp,12);
edi=(edx+4);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,92)=ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1132ce8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,56)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132d11;}
L1132cf8:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1132d0a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,56);
L1132d11:;
edi=(eax+4);
M32(esp,20)=edi;
L1132d18:;
eax=(esp+88);
M32(esp,88)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1132d31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1132d4a;}
L1132d38:;
edi=eax;
M32(esp,28)=esi;
eax=M32(esp,88);
M32(esp,20)=edi;
M32(esp,16)=eax;
L1132d4a:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1132d89;}
L1132d4f:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1132d5a:;
eax=M32(ebp,20);
L1132d5d:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1132d61:;
edx=M32(esp,12);
if((ca<cb)){goto L1132c63;}
L1132d6b:;
edi=M32(esp,8);
L1132d6f:;
edx=M32(ebp,16);
edi=edi-eax;
ecx=M32(esp,32);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,44);
M32(edx,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1132d89:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133002;}
L1132d93:;
eax=(esi+4);
M32(esp,24)=eax;
eax=M32(esp,64);
eax=eax-M32(esp,60);
eax=eax-M32(esp,32);
eax=eax-M32(esp,48);
eax=eax+esi;
M32(esp,56)=eax;
L1132db0:;
ecx=M32(esp,76);
edx=eax;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,108)=eax;
eax=ecx;
M32(esp,92)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,12);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132e8b;}
L1132dee:;
eax=M32(edx,1);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132e8b;}
L1132df9:;
eax=M32(esp,44);
edi=(edx+5);
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,68);}
eax=M32(esp,24);
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
CP(0x1132e2e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132e58;}
L1132e3e:;
ecx=M32(esp,24);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=ecx+eax;
CP(0x1132e51)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1132e58:;
edi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132e8b;}
L1132e6c:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132e8b;}
L1132e79:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L1132e8b:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1132ea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,88);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
M32(esp,104)=eax;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,100)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132eed;}
L1132ec6:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132eed;}
L1132ede:;
eax=M32(esp,72);
edi=edx;
M32(esp,20)=edi;
goto L1132fec;
L1132eed:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133002;}
L1132ef7:;
ecx=M32(esp,108);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,92);
edx=M32(esp,44);
eax=eax+0x2u;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,76)=eax;
eax=(ecx+2);
M32(esp,56)=eax;
eax=M32(esp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=edx;
if((ca>=cb)){ecx=M32(esp,92);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132f90;}
L1132f2e:;
eax=M32(ecx,2);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132f90;}
L1132f35:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+6);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1132f57)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,100);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132f90;}
L1132f69:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1132f90;}
L1132f7e:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L1132f90:;
eax=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1132fa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,108)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133002;}
L1132fc7:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,108);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1133002;}
L1132fe2:;
eax=M32(esp,84);
edi=edx;
M32(esp,20)=edx;
L1132fec:;
M32(esp,16)=eax;
eax=M32(esp,56);
M32(esp,28)=esi;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132db0;}
L1133002:;
esi=M32(esp,16);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113307f;}
L113300b:;
edx=M32(esp,28);
eax=edx;
ecx=M32(esp,48);
eax=eax-esi;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113302e;}
L1133022:;
ecx=eax;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L1133030;
L113302e:;
ecx=ecx+eax;
L1133030:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,36);
eax=edi;
if((ca<cb)){eax=M32(esp,96);}
edi=M32(esp,20);
M32(esp,76)=eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133070;}
L113304c:;
esi=eax;

L1133050:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133068;}
L1133054:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133068;}
L113305d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,28)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133050;}
L1133068:;
esi=M32(esp,16);
M32(esp,20)=edi;
L1133070:;
eax=M32(esp,32);
M32(esp,52)=eax;
eax=(esi-0x2u);
M32(esp,32)=eax;
L113307f:;
esi=M32(esp,28);
ecx=esi;
edx=M32(ebp,20);
ecx=ecx-edx;
eax=M32(esp,8);
edx=edx+ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,56)=eax;
M32(esp,76)=ecx;
eax=M32(edi,12);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11330fa;}
L11330a7:;
edx=M32(ebp,20);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133110;}
L11330b5:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,108)=esi;
esi=M32(esp,28);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113310c;}
L11330d5:;
eax=M32(esp,108);
ecx=ecx+0x10u;
edx=edx+0x20u;

L11330e0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11330e0;}
L11330f8:;
goto L113310c;
L11330fa:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,20);
CP(0x1133109)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113310c:;
ecx=M32(esp,76);
L1133110:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113312d;}
L113311b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113312d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,20);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113315f;}
L113314d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113315f:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1132d61;}
L113317b:;

L1133180:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,52);
ecx=edx;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113319e;}
L1133194:;
edx=ecx;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
L113319e:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1132d5a;}
L11331aa:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1132d5a;}
L11331b4:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x11331d5)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,32);
M32(esp,52)=eax;
eax=M32(esp,56);
M32(esp,32)=ecx;
ecx=M32(edi,12);
M32(esp,108)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133202;}
L11331fa:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1133212;
L1133202:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x113320b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,116);
esp=esp+0x8u;
L1133212:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133241;}
L113322f:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1133241:;
eax=M32(edi,4);
esi=esi+edx;
M16(eax,6)=(u16)ecx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133180;}
L113325d:;
goto L1132d5d;
}
u32 f_1133270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1133270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi+M32(ebp,24);
ecx=M32(esi,4);
M32(esp,48)=ecx;
esp-=4;M32(esp,0)=0x2u;
eax=(edi-0x8u);
M32(esp,12)=edi;
M32(esp,44)=eax;
eax=M32(esi,12);
M32(esp,16)=eax;
eax=eax+ecx;
ecx=esi;
M32(esp,40)=eax;
CP(0x11332ae)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,32)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,52)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,96)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,96);
ecx=ecx-M32(esp,36);
M32(esp,64)=edx;
edx=M32(esp,12);
eax=eax+edx;
M32(esp,60)=eax;
eax=M32(ebp,20);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=(edi-0x8u);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113341c;}
L1133310:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,32);
edi=0;
M32(esp,76)=eax;
eax=eax-M32(esp,48);
M32(esp,44)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=edi;
M32(esp,16)=edi;
M32(esp,28)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133348;}
L113333c:;
edx=eax;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
goto L113334e;
L1133348:;
edx=M32(esp,48);
edx=edx+eax;
L113334e:;
eax=M32(esp,12);
eax=eax-M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11333c5;}
L113335c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11333c5;}
L1133362:;
eax=M32(esp,12);
edi=(edx+4);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,92)=ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1133395)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,56)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11333be;}
L11333a5:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x11333b7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,56);
L11333be:;
edi=(eax+4);
M32(esp,20)=edi;
L11333c5:;
eax=(esp+88);
M32(esp,88)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x11333de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11333f7;}
L11333e5:;
edi=eax;
M32(esp,28)=esi;
eax=M32(esp,88);
M32(esp,20)=edi;
M32(esp,16)=eax;
L11333f7:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133436;}
L11333fc:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1133407:;
eax=M32(ebp,20);
L113340a:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L113340e:;
edx=M32(esp,12);
if((ca<cb)){goto L1133310;}
L1133418:;
edi=M32(esp,8);
L113341c:;
edx=M32(ebp,16);
edi=edi-eax;
ecx=M32(esp,32);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,44);
M32(edx,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1133436:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11336b2;}
L1133440:;
eax=(esi+4);
M32(esp,24)=eax;
eax=M32(esp,64);
eax=eax-M32(esp,60);
eax=eax-M32(esp,32);
eax=eax-M32(esp,48);
eax=eax+esi;
M32(esp,56)=eax;

L1133460:;
ecx=M32(esp,76);
edx=eax;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,108)=eax;
eax=ecx;
M32(esp,92)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,12);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113353b;}
L113349e:;
eax=M32(edx,1);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113353b;}
L11334a9:;
eax=M32(esp,44);
edi=(edx+5);
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,68);}
eax=M32(esp,24);
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
CP(0x11334de)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133508;}
L11334ee:;
ecx=M32(esp,24);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=ecx+eax;
CP(0x1133501)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1133508:;
edi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113353b;}
L113351c:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113353b;}
L1133529:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L113353b:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1133554)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,88);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
M32(esp,104)=eax;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,100)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113359d;}
L1133576:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113359d;}
L113358e:;
eax=M32(esp,72);
edi=edx;
M32(esp,20)=edi;
goto L113369c;
L113359d:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11336b2;}
L11335a7:;
ecx=M32(esp,108);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,92);
edx=M32(esp,44);
eax=eax+0x2u;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,76)=eax;
eax=(ecx+2);
M32(esp,56)=eax;
eax=M32(esp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=edx;
if((ca>=cb)){ecx=M32(esp,92);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133640;}
L11335de:;
eax=M32(ecx,2);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133640;}
L11335e5:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+6);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1133607)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,100);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133640;}
L1133619:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1133640;}
L113362e:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L1133640:;
eax=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1133659)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,108)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11336b2;}
L1133677:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,108);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11336b2;}
L1133692:;
eax=M32(esp,84);
edi=edx;
M32(esp,20)=edx;
L113369c:;
M32(esp,16)=eax;
eax=M32(esp,56);
M32(esp,28)=esi;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133460;}
L11336b2:;
esi=M32(esp,16);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113372f;}
L11336bb:;
edx=M32(esp,28);
eax=edx;
ecx=M32(esp,48);
eax=eax-esi;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11336de;}
L11336d2:;
ecx=eax;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L11336e0;
L11336de:;
ecx=ecx+eax;
L11336e0:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,36);
eax=edi;
if((ca<cb)){eax=M32(esp,96);}
edi=M32(esp,20);
M32(esp,76)=eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133720;}
L11336fc:;
esi=eax;

L1133700:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133718;}
L1133704:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133718;}
L113370d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,28)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133700;}
L1133718:;
esi=M32(esp,16);
M32(esp,20)=edi;
L1133720:;
eax=M32(esp,32);
M32(esp,52)=eax;
eax=(esi-0x2u);
M32(esp,32)=eax;
L113372f:;
esi=M32(esp,28);
ecx=esi;
edx=M32(ebp,20);
ecx=ecx-edx;
eax=M32(esp,8);
edx=edx+ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,56)=eax;
M32(esp,76)=ecx;
eax=M32(edi,12);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11337aa;}
L1133757:;
edx=M32(ebp,20);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11337c0;}
L1133765:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,108)=esi;
esi=M32(esp,28);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11337bc;}
L1133785:;
eax=M32(esp,108);
ecx=ecx+0x10u;
edx=edx+0x20u;

L1133790:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133790;}
L11337a8:;
goto L11337bc;
L11337aa:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,20);
CP(0x11337b9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11337bc:;
ecx=M32(esp,76);
L11337c0:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11337dd;}
L11337cb:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11337dd:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,20);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113380f;}
L11337fd:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113380f:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113340e;}
L113382b:;

L1133830:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,52);
ecx=edx;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113384e;}
L1133844:;
edx=ecx;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
L113384e:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133407;}
L113385a:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133407;}
L1133864:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1133885)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,32);
M32(esp,52)=eax;
eax=M32(esp,56);
M32(esp,32)=ecx;
ecx=M32(edi,12);
M32(esp,108)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11338b2;}
L11338aa:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L11338c2;
L11338b2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x11338bb)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,116);
esp=esp+0x8u;
L11338c2:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11338f1;}
L11338df:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11338f1:;
eax=M32(edi,4);
esi=esi+edx;
M16(eax,6)=(u16)ecx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133830;}
L113390d:;
goto L113340a;
}
u32 f_1133920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1133920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi+M32(ebp,24);
ecx=M32(esi,4);
M32(esp,36)=ecx;
esp-=4;M32(esp,0)=0x2u;
eax=(edi-0x8u);
M32(esp,16)=edi;
M32(esp,48)=eax;
eax=M32(esi,12);
M32(esp,32)=eax;
eax=eax+ecx;
ecx=esi;
M32(esp,44)=eax;
CP(0x113395e)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,32)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,48)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,84)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,64)=ecx;
ecx=ecx-M32(esp,84);
ecx=ecx-M32(esp,40);
M32(esp,56)=edx;
edx=M32(esp,28);
eax=eax+edx;
M32(esp,52)=eax;
eax=M32(ebp,20);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=(edi-0x8u);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133ad4;}
L11339c0:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,32);
edi=0;
eax=eax-M32(esp,36);
M32(esp,76)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=edi;
M32(esp,20)=edi;
M32(esp,16)=ecx;
M32(esp,68)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11339f4;}
L11339e8:;
edx=eax;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
goto L11339fa;
L11339f4:;
edx=M32(esp,36);
edx=edx+eax;
L11339fa:;
eax=M32(esp,28);
eax=eax-M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133a71;}
L1133a08:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133a71;}
L1133a0e:;
eax=M32(esp,28);
edi=(edx+4);
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,12);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,64);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,68)=ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1133a41)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,24)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133a6a;}
L1133a51:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1133a63)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,24);
L1133a6a:;
edi=(eax+4);
M32(esp,24)=edi;
L1133a71:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1133a8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133aa7;}
L1133a91:;
ecx=M32(esp,72);
edi=eax;
edx=esi;
M32(esp,24)=edi;
M32(esp,16)=edx;
M32(esp,20)=ecx;
goto L1133aaf;
L1133aa7:;
edx=M32(esp,16);
ecx=M32(esp,20);
L1133aaf:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133aee;}
L1133ab4:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1133abf:;
eax=M32(ebp,20);
L1133ac2:;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1133ac6:;
edx=M32(esp,28);
if((ca<cb)){goto L11339c0;}
L1133ad0:;
edi=M32(esp,12);
L1133ad4:;
edx=M32(ebp,16);
edi=edi-eax;
ecx=M32(esp,32);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,40);
M32(edx,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1133aee:;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133c3f;}
L1133af8:;
eax=M32(esp,56);
eax=eax-M32(esp,52);
M32(esp,92)=eax;
L1133b04:;
edx=M32(esp,76);
edi=eax;
eax=M32(esp,28);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,76)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esp,36);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi+edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133bc0;}
L1133b29:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133bc0;}
L1133b33:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,64);}
edi=edi+0x4u;
eax=eax-edi;
M32(esp,68)=ecx;
eax=eax+ecx;
edx=edi;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x1133b62)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,88)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133b8b;}
L1133b72:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(eax+4);
ecx=ecx+esi;
CP(0x1133b84)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,88);
L1133b8b:;
edi=M32(esp,24);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133bc4;}
L1133b9f:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1133bc4;}
L1133bac:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,16)=esi;
goto L1133bc4;
L1133bc0:;
edi=M32(esp,24);
L1133bc4:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1133bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133c37;}
L1133bfb:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1133c37;}
L1133c13:;
edi=edx;
ecx=M32(esp,60);
edx=esi;
eax=M32(esp,92);
M32(esp,24)=edi;
M32(esp,20)=ecx;
M32(esp,16)=edx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133b04;}
L1133c35:;
goto L1133c3f;
L1133c37:;
ecx=M32(esp,20);
edx=M32(esp,16);
L1133c3f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133cac;}
L1133c44:;
eax=edx;
eax=eax-ecx;
ecx=M32(esp,36);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133c63;}
L1133c57:;
ecx=eax;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L1133c65;
L1133c63:;
ecx=ecx+eax;
L1133c65:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
if((ca<cb)){esi=M32(esp,84);}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133c99;}
L1133c77:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133c95;}
L1133c7b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133c91;}
L1133c84:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,16)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133c77;}
L1133c8f:;
goto L1133c95;
L1133c91:;
edx=M32(esp,16);
L1133c95:;
M32(esp,24)=edi;
L1133c99:;
eax=M32(esp,32);
M32(esp,48)=eax;
eax=M32(esp,20);
eax=eax+0xfffffffeu;
M32(esp,32)=eax;
L1133cac:;
ecx=M32(ebp,20);
esi=edx;
eax=M32(esp,12);
esi=esi-ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,68)=eax;
eax=(esi+ecx);
ecx=M32(edi,12);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133d21;}
L1133ccd:;
eax=M32(ebp,20);
x0=MV(eax,0);
MV(ecx,0)=x0;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133d35;}
L1133cdb:;
ecx=M32(edi,12);
eax=(esi-0x10u);
edx=M32(ebp,20);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,92)=edi;
edi=M32(ebp,12);
x0=MV(edx,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1133d31;}
L1133cfd:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;
L1133d07:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133d07;}
L1133d1f:;
goto L1133d31;
L1133d21:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
CP(0x1133d2e)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1133d31:;
edx=M32(esp,16);
L1133d35:;
{u32 t=(edi+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133d52;}
L1133d40:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1133d52:;
eax=M32(edi,4);
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)esi;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,24);
esi=(ecx-0x3u);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133d84;}
L1133d72:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1133d84:;
eax=M32(edi,4);
M16(eax,6)=(u16)esi;
esi=(edx+ecx);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133ac6;}
L1133da1:;
eax=M32(esp,28);
edx=esi;
edx=edx-M32(esp,48);
ecx=edx;
ecx=ecx-M32(esp,36);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133dbf;}
L1133db5:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1133dbf:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133abf;}
L1133dcb:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133abf;}
L1133dd5:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,68);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x1133df6)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,32);
M32(esp,48)=eax;
eax=M32(esp,68);
M32(esp,32)=ecx;
ecx=M32(edi,12);
M32(esp,92)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1133e23;}
L1133e1b:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1133e33;
L1133e23:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1133e2c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,100);
esp=esp+0x8u;
L1133e33:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133e62;}
L1133e50:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1133e62:;
eax=M32(edi,4);
esi=esi+edx;
M16(eax,6)=(u16)ecx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1133da1;}
L1133e7e:;
goto L1133ac2;
}
u32 f_1133e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1133e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,24);
edx=0;
eax=eax+M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
M32(esp,4)=eax;
eax=eax+0xfffffff8u;
M32(esp,32)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
edi=M32(esi,12);
M32(esp,48)=eax;
eax=eax+edi;
esp-=4;M32(esp,0)=0x2u;
M32(esp,16)=edi;
M32(esp,36)=eax;
CP(0x1133ece)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,76)=eax;
eax=M32(ecx,0);
M32(esp,20)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,24)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,64)=eax;
esi=ecx;
esi=esi-M32(esp,64);
eax=edx;
esi=esi-M32(esp,32);
eax=eax-ecx;
eax=eax+edi;
M32(esp,56)=edx;
M32(esp,52)=eax;
eax=M32(ebp,20);
esi=esi+eax;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,72)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11342a4;}
L1133f2d:;

L1133f30:;
eax=M32(esp,48);
ecx=(esi+1);
edx=esi;
M32(esp,44)=0x0u;
edx=edx-M32(esp,20);
edx=edx-eax;
M32(esp,16)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1133f5c;}
L1133f50:;
edi=edx;
edi=edi-M32(esp,52);
edi=edi+M32(esp,56);
goto L1133f5f;
L1133f5c:;
edi=(edx+eax);
L1133f5f:;
eax=M32(esp,12);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1133fd8;}
L1133f6b:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133fd8;}
L1133f71:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,72);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,68)=ecx;
eax=esi;
M32(esp,40)=esi;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1133fa5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
ecx=(esi+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1133fcc;}
L1133fb3:;
ecx=M32(esp,40);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,36);
ecx=(esi+ecx);
CP(0x1133fc7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L1133fcc:;
eax=(esi+4);
M32(esp,28)=eax;
goto L1134096;
L1133fd8:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);CP(0x1133ff1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esp=esp+0x10u;
M32(esp,28)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1134288;}
L1134002:;
ecx=M32(esp,60);
eax=esi;
M32(esp,16)=eax;
M32(esp,44)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134288;}
L1134019:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134096;}
L113401e:;
edx=esi;
edx=edx-ecx;
ecx=M32(esp,48);
edx=edx-ecx;
edx=edx+0x2u;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113403d;}
L1134031:;
ecx=edx;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L113403f;
L113403d:;
ecx=ecx+edx;
L113403f:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,32);
edx=edi;
if((ca<cb)){edx=M32(esp,64);}
edi=M32(esp,28);
M32(esp,24)=edx;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134083;}
L113405b:;

L1134060:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113407f;}
L1134064:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113407f;}
L113406e:;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(esp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134060;}
L113407f:;
M32(esp,28)=edi;
L1134083:;
eax=M32(esp,20);
M32(esp,24)=eax;
eax=M32(esp,44);
eax=eax+0xfffffffeu;
M32(esp,20)=eax;
L1134096:;
edx=M32(esp,16);
ecx=M32(ebp,20);
edx=edx-ecx;
edi=M32(ebp,12);
esi=M32(esp,8);
esi=esi+0xffffffe0u;
M32(esp,40)=edx;
eax=(edx+ecx);
M32(esp,68)=eax;
{u32 a=M32(esp,68),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,16);
if((fa>fb)){goto L113411a;}
L11340c1:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113413a;}
L11340cc:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,68)=esi;
esi=M32(esp,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1134136;}
L11340ef:;
eax=M32(esp,68);
ecx=ecx+0x10u;
edx=edx+0x10u;

L1134100:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134100;}
L1134118:;
goto L1134136;
L113411a:;
edx=M32(esp,8);
edx=edx+0xffffffe0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
CP(0x113412f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esi=M32(esp,24);
esp=esp+0x8u;
L1134136:;
edx=M32(esp,40);
L113413a:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134157;}
L1134145:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1134157:;
eax=M32(edi,4);
ecx=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,28);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134189;}
L1134177:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1134189:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113429a;}
L11341a5:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,24);
ecx=edx;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11341c3;}
L11341b9:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L11341c3:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134293;}
L11341cf:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134293;}
L11341d9:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,76);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x11341fa)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,20);
M32(esp,24)=eax;
eax=M32(esp,8);
eax=eax+0xffffffe0u;
M32(esp,20)=ecx;
ecx=M32(edi,12);
M32(esp,68)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113422a;}
L1134222:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L113423a;
L113422a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1134233)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,76);
esp=esp+0x8u;
L113423a:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113426c;}
L113425a:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113426c:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11341a5;}
L1134286:;
goto L1134293;
L1134288:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1134293:;
eax=M32(ebp,20);
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L113429a:;
edi=M32(esp,12);
if((ca<cb)){goto L1133f30;}
L11342a4:;
edx=M32(ebp,16);
ecx=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,16);
M32(edx,4)=ecx;
ecx=M32(esp,0);
ecx=ecx-eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11342d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L11342d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi+M32(ebp,24);
ecx=M32(esi,4);
M32(esp,48)=ecx;
esp-=4;M32(esp,0)=0x3u;
eax=(edi-0x8u);
M32(esp,12)=edi;
M32(esp,44)=eax;
eax=M32(esi,12);
M32(esp,16)=eax;
eax=eax+ecx;
ecx=esi;
M32(esp,40)=eax;
CP(0x113430e)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,32)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,52)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,96)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,96);
ecx=ecx-M32(esp,36);
M32(esp,64)=edx;
edx=M32(esp,12);
eax=eax+edx;
M32(esp,60)=eax;
eax=M32(ebp,20);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=(edi-0x8u);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113447c;}
L1134370:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,32);
edi=0;
M32(esp,76)=eax;
eax=eax-M32(esp,48);
M32(esp,44)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=edi;
M32(esp,16)=edi;
M32(esp,28)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11343a8;}
L113439c:;
edx=eax;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
goto L11343ae;
L11343a8:;
edx=M32(esp,48);
edx=edx+eax;
L11343ae:;
eax=M32(esp,12);
eax=eax-M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134425;}
L11343bc:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134425;}
L11343c2:;
eax=M32(esp,12);
edi=(edx+4);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,92)=ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x11343f5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,56)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113441e;}
L1134405:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1134417)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,56);
L113441e:;
edi=(eax+4);
M32(esp,20)=edi;
L1134425:;
eax=(esp+88);
M32(esp,88)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x113443e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134457;}
L1134445:;
edi=eax;
M32(esp,28)=esi;
eax=M32(esp,88);
M32(esp,20)=edi;
M32(esp,16)=eax;
L1134457:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134496;}
L113445c:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1134467:;
eax=M32(ebp,20);
L113446a:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L113446e:;
edx=M32(esp,12);
if((ca<cb)){goto L1134370;}
L1134478:;
edi=M32(esp,8);
L113447c:;
edx=M32(ebp,16);
edi=edi-eax;
ecx=M32(esp,32);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,44);
M32(edx,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1134496:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134712;}
L11344a0:;
eax=(esi+4);
M32(esp,24)=eax;
eax=M32(esp,64);
eax=eax-M32(esp,60);
eax=eax-M32(esp,32);
eax=eax-M32(esp,48);
eax=eax+esi;
M32(esp,56)=eax;

L11344c0:;
ecx=M32(esp,76);
edx=eax;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,108)=eax;
eax=ecx;
M32(esp,92)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,12);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113459b;}
L11344fe:;
eax=M32(edx,1);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113459b;}
L1134509:;
eax=M32(esp,44);
edi=(edx+5);
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,68);}
eax=M32(esp,24);
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
CP(0x113453e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134568;}
L113454e:;
ecx=M32(esp,24);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=ecx+eax;
CP(0x1134561)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1134568:;
edi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113459b;}
L113457c:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113459b;}
L1134589:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L113459b:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x11345b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,88);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
M32(esp,104)=eax;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,100)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11345fd;}
L11345d6:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11345fd;}
L11345ee:;
eax=M32(esp,72);
edi=edx;
M32(esp,20)=edi;
goto L11346fc;
L11345fd:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134712;}
L1134607:;
ecx=M32(esp,108);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,92);
edx=M32(esp,44);
eax=eax+0x2u;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,76)=eax;
eax=(ecx+2);
M32(esp,56)=eax;
eax=M32(esp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=edx;
if((ca>=cb)){ecx=M32(esp,92);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11346a0;}
L113463e:;
eax=M32(ecx,2);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11346a0;}
L1134645:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+6);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1134667)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,100);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11346a0;}
L1134679:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11346a0;}
L113468e:;
edi=edx;
M32(esp,16)=0x0u;
M32(esp,20)=edi;
M32(esp,28)=esi;
L11346a0:;
eax=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x11346b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,108)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134712;}
L11346d7:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,108);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1134712;}
L11346f2:;
eax=M32(esp,84);
edi=edx;
M32(esp,20)=edx;
L11346fc:;
M32(esp,16)=eax;
eax=M32(esp,56);
M32(esp,28)=esi;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11344c0;}
L1134712:;
esi=M32(esp,16);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113478f;}
L113471b:;
edx=M32(esp,28);
eax=edx;
ecx=M32(esp,48);
eax=eax-esi;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113473e;}
L1134732:;
ecx=eax;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L1134740;
L113473e:;
ecx=ecx+eax;
L1134740:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,36);
eax=edi;
if((ca<cb)){eax=M32(esp,96);}
edi=M32(esp,20);
M32(esp,76)=eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134780;}
L113475c:;
esi=eax;

L1134760:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134778;}
L1134764:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134778;}
L113476d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,28)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134760;}
L1134778:;
esi=M32(esp,16);
M32(esp,20)=edi;
L1134780:;
eax=M32(esp,32);
M32(esp,52)=eax;
eax=(esi-0x2u);
M32(esp,32)=eax;
L113478f:;
esi=M32(esp,28);
ecx=esi;
edx=M32(ebp,20);
ecx=ecx-edx;
eax=M32(esp,8);
edx=edx+ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,56)=eax;
M32(esp,76)=ecx;
eax=M32(edi,12);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113480a;}
L11347b7:;
edx=M32(ebp,20);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134820;}
L11347c5:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,108)=esi;
esi=M32(esp,28);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113481c;}
L11347e5:;
eax=M32(esp,108);
ecx=ecx+0x10u;
edx=edx+0x20u;

L11347f0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11347f0;}
L1134808:;
goto L113481c;
L113480a:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,20);
CP(0x1134819)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113481c:;
ecx=M32(esp,76);
L1134820:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113483d;}
L113482b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113483d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,20);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113486f;}
L113485d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113486f:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113446e;}
L113488b:;

L1134890:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,52);
ecx=edx;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11348ae;}
L11348a4:;
edx=ecx;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
L11348ae:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134467;}
L11348ba:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134467;}
L11348c4:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x11348e5)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,32);
M32(esp,52)=eax;
eax=M32(esp,56);
M32(esp,32)=ecx;
ecx=M32(edi,12);
M32(esp,108)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134912;}
L113490a:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1134922;
L1134912:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x113491b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,116);
esp=esp+0x8u;
L1134922:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134951;}
L113493f:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1134951:;
eax=M32(edi,4);
esi=esi+edx;
M16(eax,6)=(u16)ecx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134890;}
L113496d:;
goto L113446a;
}
u32 f_1134980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1134980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi+M32(ebp,24);
ecx=M32(esi,4);
M32(esp,36)=ecx;
esp-=4;M32(esp,0)=0x3u;
eax=(edi-0x8u);
M32(esp,16)=edi;
M32(esp,48)=eax;
eax=M32(esi,12);
M32(esp,32)=eax;
eax=eax+ecx;
ecx=esi;
M32(esp,44)=eax;
CP(0x11349be)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,32)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,48)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,84)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,64)=ecx;
ecx=ecx-M32(esp,84);
ecx=ecx-M32(esp,40);
M32(esp,56)=edx;
edx=M32(esp,28);
eax=eax+edx;
M32(esp,52)=eax;
eax=M32(ebp,20);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=(edi-0x8u);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134b34;}
L1134a20:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,32);
edi=0;
eax=eax-M32(esp,36);
M32(esp,76)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=edi;
M32(esp,20)=edi;
M32(esp,16)=ecx;
M32(esp,68)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134a54;}
L1134a48:;
edx=eax;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
goto L1134a5a;
L1134a54:;
edx=M32(esp,36);
edx=edx+eax;
L1134a5a:;
eax=M32(esp,28);
eax=eax-M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134ad1;}
L1134a68:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134ad1;}
L1134a6e:;
eax=M32(esp,28);
edi=(edx+4);
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,12);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,64);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,68)=ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1134aa1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,24)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134aca;}
L1134ab1:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1134ac3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,24);
L1134aca:;
edi=(eax+4);
M32(esp,24)=edi;
L1134ad1:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1134aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134b07;}
L1134af1:;
ecx=M32(esp,72);
edi=eax;
edx=esi;
M32(esp,24)=edi;
M32(esp,16)=edx;
M32(esp,20)=ecx;
goto L1134b0f;
L1134b07:;
edx=M32(esp,16);
ecx=M32(esp,20);
L1134b0f:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134b4e;}
L1134b14:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L1134b1f:;
eax=M32(ebp,20);
L1134b22:;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1134b26:;
edx=M32(esp,28);
if((ca<cb)){goto L1134a20;}
L1134b30:;
edi=M32(esp,12);
L1134b34:;
edx=M32(ebp,16);
edi=edi-eax;
ecx=M32(esp,32);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,40);
M32(edx,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1134b4e:;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134c9f;}
L1134b58:;
eax=M32(esp,56);
eax=eax-M32(esp,52);
M32(esp,92)=eax;
L1134b64:;
edx=M32(esp,76);
edi=eax;
eax=M32(esp,28);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,76)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esp,36);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi+edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134c20;}
L1134b89:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134c20;}
L1134b93:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,64);}
edi=edi+0x4u;
eax=eax-edi;
M32(esp,68)=ecx;
eax=eax+ecx;
edx=edi;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x1134bc2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,88)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134beb;}
L1134bd2:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(eax+4);
ecx=ecx+esi;
CP(0x1134be4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,88);
L1134beb:;
edi=M32(esp,24);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134c24;}
L1134bff:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1134c24;}
L1134c0c:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,16)=esi;
goto L1134c24;
L1134c20:;
edi=M32(esp,24);
L1134c24:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1134c3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134c97;}
L1134c5b:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1134c97;}
L1134c73:;
edi=edx;
ecx=M32(esp,60);
edx=esi;
eax=M32(esp,92);
M32(esp,24)=edi;
M32(esp,20)=ecx;
M32(esp,16)=edx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134b64;}
L1134c95:;
goto L1134c9f;
L1134c97:;
ecx=M32(esp,20);
edx=M32(esp,16);
L1134c9f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134d0c;}
L1134ca4:;
eax=edx;
eax=eax-ecx;
ecx=M32(esp,36);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134cc3;}
L1134cb7:;
ecx=eax;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L1134cc5;
L1134cc3:;
ecx=ecx+eax;
L1134cc5:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,40);
if((ca<cb)){esi=M32(esp,84);}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134cf9;}
L1134cd7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134cf5;}
L1134cdb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134cf1;}
L1134ce4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,16)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134cd7;}
L1134cef:;
goto L1134cf5;
L1134cf1:;
edx=M32(esp,16);
L1134cf5:;
M32(esp,24)=edi;
L1134cf9:;
eax=M32(esp,32);
M32(esp,48)=eax;
eax=M32(esp,20);
eax=eax+0xfffffffeu;
M32(esp,32)=eax;
L1134d0c:;
ecx=M32(ebp,20);
esi=edx;
eax=M32(esp,12);
esi=esi-ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,68)=eax;
eax=(esi+ecx);
ecx=M32(edi,12);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134d81;}
L1134d2d:;
eax=M32(ebp,20);
x0=MV(eax,0);
MV(ecx,0)=x0;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134d95;}
L1134d3b:;
ecx=M32(edi,12);
eax=(esi-0x10u);
edx=M32(ebp,20);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,92)=edi;
edi=M32(ebp,12);
x0=MV(edx,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1134d91;}
L1134d5d:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;
L1134d67:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134d67;}
L1134d7f:;
goto L1134d91;
L1134d81:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
CP(0x1134d8e)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1134d91:;
edx=M32(esp,16);
L1134d95:;
{u32 t=(edi+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134db2;}
L1134da0:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1134db2:;
eax=M32(edi,4);
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)esi;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,24);
esi=(ecx-0x3u);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134de4;}
L1134dd2:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1134de4:;
eax=M32(edi,4);
M16(eax,6)=(u16)esi;
esi=(edx+ecx);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134b26;}
L1134e01:;
eax=M32(esp,28);
edx=esi;
edx=edx-M32(esp,48);
ecx=edx;
ecx=ecx-M32(esp,36);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134e1f;}
L1134e15:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1134e1f:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1134b1f;}
L1134e2b:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1134b1f;}
L1134e35:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,68);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x1134e56)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,32);
M32(esp,48)=eax;
eax=M32(esp,68);
M32(esp,32)=ecx;
ecx=M32(edi,12);
M32(esp,92)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1134e83;}
L1134e7b:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1134e93;
L1134e83:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1134e8c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,100);
esp=esp+0x8u;
L1134e93:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134ec2;}
L1134eb0:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1134ec2:;
eax=M32(edi,4);
esi=esi+edx;
M16(eax,6)=(u16)ecx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1134e01;}
L1134ede:;
goto L1134b22;
}
u32 f_1134ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1134ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,24);
edx=0;
eax=eax+M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
M32(esp,4)=eax;
eax=eax+0xfffffff8u;
M32(esp,32)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
edi=M32(esi,12);
M32(esp,48)=eax;
eax=eax+edi;
esp-=4;M32(esp,0)=0x3u;
M32(esp,16)=edi;
M32(esp,36)=eax;
CP(0x1134f2e)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,76)=eax;
eax=M32(ecx,0);
M32(esp,20)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,24)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,64)=eax;
esi=ecx;
esi=esi-M32(esp,64);
eax=edx;
esi=esi-M32(esp,32);
eax=eax-ecx;
eax=eax+edi;
M32(esp,56)=edx;
M32(esp,52)=eax;
eax=M32(ebp,20);
esi=esi+eax;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,72)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135304;}
L1134f8d:;

L1134f90:;
eax=M32(esp,48);
ecx=(esi+1);
edx=esi;
M32(esp,44)=0x0u;
edx=edx-M32(esp,20);
edx=edx-eax;
M32(esp,16)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1134fbc;}
L1134fb0:;
edi=edx;
edi=edi-M32(esp,52);
edi=edi+M32(esp,56);
goto L1134fbf;
L1134fbc:;
edi=(edx+eax);
L1134fbf:;
eax=M32(esp,12);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135038;}
L1134fcb:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1135038;}
L1134fd1:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,72);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,68)=ecx;
eax=esi;
M32(esp,40)=esi;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1135005)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
ecx=(esi+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113502c;}
L1135013:;
ecx=M32(esp,40);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,36);
ecx=(esi+ecx);
CP(0x1135027)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113502c:;
eax=(esi+4);
M32(esp,28)=eax;
goto L11350f6;
L1135038:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);CP(0x1135051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esp=esp+0x10u;
M32(esp,28)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11352e8;}
L1135062:;
ecx=M32(esp,60);
eax=esi;
M32(esp,16)=eax;
M32(esp,44)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11352e8;}
L1135079:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11350f6;}
L113507e:;
edx=esi;
edx=edx-ecx;
ecx=M32(esp,48);
edx=edx-ecx;
edx=edx+0x2u;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113509d;}
L1135091:;
ecx=edx;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L113509f;
L113509d:;
ecx=ecx+edx;
L113509f:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,32);
edx=edi;
if((ca<cb)){edx=M32(esp,64);}
edi=M32(esp,28);
M32(esp,24)=edx;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11350e3;}
L11350bb:;

L11350c0:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11350df;}
L11350c4:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11350df;}
L11350ce:;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(esp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11350c0;}
L11350df:;
M32(esp,28)=edi;
L11350e3:;
eax=M32(esp,20);
M32(esp,24)=eax;
eax=M32(esp,44);
eax=eax+0xfffffffeu;
M32(esp,20)=eax;
L11350f6:;
edx=M32(esp,16);
ecx=M32(ebp,20);
edx=edx-ecx;
edi=M32(ebp,12);
esi=M32(esp,8);
esi=esi+0xffffffe0u;
M32(esp,40)=edx;
eax=(edx+ecx);
M32(esp,68)=eax;
{u32 a=M32(esp,68),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,16);
if((fa>fb)){goto L113517a;}
L1135121:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113519a;}
L113512c:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,68)=esi;
esi=M32(esp,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1135196;}
L113514f:;
eax=M32(esp,68);
ecx=ecx+0x10u;
edx=edx+0x10u;

L1135160:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135160;}
L1135178:;
goto L1135196;
L113517a:;
edx=M32(esp,8);
edx=edx+0xffffffe0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
CP(0x113518f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esi=M32(esp,24);
esp=esp+0x8u;
L1135196:;
edx=M32(esp,40);
L113519a:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11351b7;}
L11351a5:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11351b7:;
eax=M32(edi,4);
ecx=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,28);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11351e9;}
L11351d7:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11351e9:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
eax=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=eax;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11352fa;}
L1135205:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,24);
ecx=edx;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135223;}
L1135219:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1135223:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11352f3;}
L113522f:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11352f3;}
L1135239:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,76);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x113525a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,20);
M32(esp,24)=eax;
eax=M32(esp,8);
eax=eax+0xffffffe0u;
M32(esp,20)=ecx;
ecx=M32(edi,12);
M32(esp,68)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113528a;}
L1135282:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L113529a;
L113528a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1135293)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,76);
esp=esp+0x8u;
L113529a:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11352cc;}
L11352ba:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11352cc:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135205;}
L11352e6:;
goto L11352f3;
L11352e8:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
L11352f3:;
eax=M32(ebp,20);
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L11352fa:;
edi=M32(esp,12);
if((ca<cb)){goto L1134f90;}
L1135304:;
edx=M32(ebp,16);
ecx=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(esp,16);
M32(edx,4)=ecx;
ecx=M32(esp,0);
ecx=ecx-eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1135330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1135330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,24);
edx=0x2u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,24)=eax;
eax=eax+0xfffffff0u;
M32(esp,28)=eax;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,56)=edi;
M32(esp,76)=eax;
CP(0x113536d)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,64)=eax;
eax=0;
{u32 a=esi,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
esi=0x1u;
edx=eax;
M32(esp,16)=eax;
edx=edx-edi;
eax=M32(ebp,16);
edi=M32(ebp,8);
M32(esp,76)=edx;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,76);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=eax;
if((fa<=fb)){ecx=edx;}
edx=0x6u;
M32(esp,40)=ecx;
ecx=M32(ebp,8);
esi=M32(ecx,28);
ecx=M32(ecx,184);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=M32(ebp,8);
M32(esp,76)=edx;
edx=M32(esp,32);
ecx=M32(ecx,36);
M32(esp,44)=ecx;
ecx=M32(esp,52);
ecx=ecx+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135420;}
L113541c:;
ecx=0;
goto L1135429;
L1135420:;
ecx=edx;
ecx=ecx-esi;
ecx=ecx-M32(esp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1135429:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(esp,16);
ecx=ecx+esi;
M32(esp,68)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135540;}
L1135445:;
eax=M32(esp,76);
edi=M32(esp,52);
eax=eax+0xfffffffcu;
M32(esp,76)=eax;
L1135454:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1135507;}
L113545d:;
switch(eax){case 0:goto L1135507;case 1:goto L1135464;case 2:goto L113548f;case 3:goto L11354b7;case 4:goto L11354df;default:BADJMP(0x113545d,eax);}
L1135464:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x113547a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x1135488)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135519;
L113548f:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11354a5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x11354b3)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135519;
L11354b7:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11354cd)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x11354db)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135519;
L11354df:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11354f5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x1135503)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135519;
L1135507:;
edx=M32(esi+edi,0)*0x9e3779b1u;
ecx=0x18u;
ecx=ecx-M32(esp,44);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1135519:;
ecx=M32(ebp,8);
eax=esi;
eax=eax&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,44)=edx;
eax=M32(esp,76);
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135454;}
L1135534:;
eax=M32(esp,16);
edi=M32(esp,36);
edx=M32(esp,32);
L1135540:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135a86;}
L1135548:;
edx=M32(esp,40);
M32(esp,36)=edi;
M32(esp,40)=edx;
goto L113555a;
L1135556:;
edx=M32(esp,40);
L113555a:;
ecx=0;
edi=0;
M32(esp,12)=ecx;
esi=0;
ecx=(eax+1);
M32(esp,24)=esi;
M32(esp,20)=ecx;
ecx=eax;
ecx=ecx-edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,52)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=M32(ecx,1);
M32(esp,60)=edx;
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11355b9;}
L1135598:;
edx=M32(esp,52);
ecx=(eax+5);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x11355ab)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=(eax+4);
eax=M32(esp,16);
M32(esp,24)=esi;
L11355b9:;
ecx=(esp+76);
M32(esp,76)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x11355d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11355f3;}
L11355d9:;
edx=M32(esp,76);
esi=eax;
eax=M32(esp,16);
ecx=eax;
M32(esp,24)=esi;
M32(esp,20)=eax;
M32(esp,12)=edx;
goto L11355fb;
L11355f3:;
eax=M32(esp,16);
ecx=M32(esp,20);
L11355fb:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135614;}
L1135600:;
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,16)=eax;
goto L1135a78;
L1135614:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135815;}
L113561e:;
edi=M32(esp,52);
ecx=(eax+4);
edx=(edi+4);
M32(esp,44)=edx;
edx=M32(esp,12);
goto L1135636;
L1135632:;
ecx=M32(esp,48);
L1135636:;
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,48)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11356a5;}
L1135649:;
ecx=M32(eax,0);
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11356a5;}
L1135658:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=M32(esp,52);
CP(0x1135669)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(eax+4);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11356a1;}
L113567c:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa<=(i32)fb)){goto L11356a5;}
L113568d:;
esi=edx;
M32(esp,12)=0x0u;
M32(esp,24)=esi;
M32(esp,20)=eax;
goto L11356a5;
L11356a1:;
eax=M32(esp,16);
L11356a5:;
ecx=(esp+56);
M32(esp,56)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x11356be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
esp=esp+0x10u;
edx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,84)=eax;
M32(esp,80)=ecx;
ecx=(edx+1);
M32(esp,88)=ecx;
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
M32(esp,52)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113570f;}
L11356e8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi*4+4);
ecx=ecx-M32(esp,52);
eax=eax-M32(esp,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113570f;}
L11356fe:;
esi=M32(esp,84);
edx=M32(esp,56);
M32(esp,24)=esi;
goto L11357f0;
L113570f:;
esi=M32(esp,16);
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113580a;}
L113571d:;
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=esi;
M32(esp,52)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113578a;}
L1135733:;
eax=M32(esi,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113578a;}
L1135742:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=M32(esp,52);
CP(0x1135753)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
eax=M32(esp,88);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113578a;}
L1135765:;
ecx=M32(esp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113578a;}
L113577a:;
edi=0;
M32(esp,24)=edx;
M32(esp,12)=edi;
M32(esp,20)=esi;
goto L113578e;
L113578a:;
edi=M32(esp,12);
L113578e:;
eax=(esp+68);
M32(esp,68)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,80);CP(0x11357a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
edx=eax;
esi=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=(edi+1);
esp=esp+0x10u;
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113580e;}
L11357c7:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113580e;}
L11357e2:;
edi=M32(esp,52);
esi=edx;
M32(esp,24)=edx;
edx=M32(esp,68);
L11357f0:;
eax=M32(esp,16);
ecx=eax;
M32(esp,12)=edx;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135632;}
L1135808:;
goto L1135812;
L113580a:;
esi=M32(esp,24);
L113580e:;
ecx=M32(esp,20);
L1135812:;
edi=M32(ebp,12);
L1135815:;
edx=M32(esp,12);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113588f;}
L113581e:;
eax=M32(ebp,20);
ecx=ecx-edx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135880;}
L113583e:;
edi=M32(esp,20);
eax=(edx-0x3u);
edx=M32(esp,88);
M32(esp,84)=eax;

L1135850:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1135872;}
L1135858:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(esp,72),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,84);
if(!((i32)fr==0)){goto L1135850;}
L1135872:;
edx=M32(esp,12);
M32(esp,20)=edi;
edi=M32(ebp,12);

L1135880:;
ecx=M32(esp,40);
eax=(edx-0x2u);
M32(esp,36)=ecx;
M32(esp,40)=eax;
L113588f:;
ecx=M32(ebp,20);
eax=M32(esp,20);
eax=eax-ecx;
M32(esp,48)=eax;
eax=M32(esp,28);
eax=eax+0xffffffe0u;
M32(esp,60)=eax;
eax=M32(esp,48);
edx=(eax+ecx);
M32(esp,88)=edx;
edx=(eax+ecx);
{u32 a=edx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,12);
if((fa>fb)){goto L1135920;}
L11358bf:;
edi=M32(edi,12);
x0=MV(ecx,0);
MV(edi,0)=x0;
edi=M32(ebp,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135939;}
L11358d0:;
ecx=ecx+0x10u;
eax=eax+0xfffffff0u;
M32(esp,52)=ecx;
ecx=M32(edi,12);
ecx=ecx+0x10u;
edx=(ecx+eax);
M32(esp,88)=edx;
edx=M32(esp,52);
x0=MV(edx,0);
edx=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1135939;}
L11358fa:;
eax=M32(esp,52);
ecx=ecx+0x10u;
eax=eax+0x10u;
L1135904:;
x0=MV(eax,0);
eax=(eax+32);
MV(ecx,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135904;}
L113591e:;
goto L1135939;
L1135920:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(edi,12);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x1135932)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,20);
esp=esp+0x8u;
L1135939:;
ecx=M32(esp,48);
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113595a;}
L1135948:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113595a:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135986;}
L1135974:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1135986:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,20);
eax=eax+esi;
esi=M32(esp,36);
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp,20)=eax;
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135a78;}
L11359b9:;

L11359c0:;
ecx=M32(eax,0);
edx=eax;
edx=edx-esi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1135a78;}
L11359ce:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x11359dd)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
esp=esp+0x4u;
edx=M32(esp,60);
esi=(eax+4);
eax=M32(esp,40);
M32(esp,36)=eax;
eax=M32(esp,16);
M32(esp,40)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1135a0a;}
L1135a02:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1135a1a;
L1135a0a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1135a13)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,24);
esp=esp+0x8u;
L1135a1a:;
ecx=M32(edi,4);
edx=0;
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135a49;}
L1135a37:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L1135a49:;
ecx=M32(edi,4);
eax=eax+esi;
esi=M32(esp,36);
M32(esp,16)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11359c0;}
L1135a78:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135556;}
L1135a82:;
edi=M32(esp,36);
L1135a86:;
eax=M32(esp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,92);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,28);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1135ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1135ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
eax=M32(ebp,24);
edx=0x2u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,20)=eax;
eax=eax+0xfffffff0u;
M32(esp,28)=eax;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,16)=edi;
M32(esp,48)=eax;
CP(0x1135b0d)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,56)=eax;
eax=0;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
esi=0x1u;
edx=eax;
M32(esp,8)=eax;
edx=edx-edi;
eax=M32(ebp,16);
edi=M32(ebp,8);
M32(esp,52)=edx;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,52);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=eax;
if((fa<=fb)){ecx=edx;}
edx=0x6u;
M32(esp,20)=ecx;
ecx=M32(ebp,8);
esi=M32(ecx,28);
ecx=M32(ecx,184);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=M32(ebp,8);
M32(esp,52)=edx;
edx=M32(esp,32);
ecx=M32(ecx,36);
M32(esp,16)=ecx;
ecx=M32(esp,12);
ecx=ecx+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135bc0;}
L1135bbc:;
ecx=0;
goto L1135bc9;
L1135bc0:;
ecx=edx;
ecx=ecx-esi;
ecx=ecx-M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1135bc9:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(esp,8);
ecx=ecx+esi;
M32(esp,48)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135ce0;}
L1135be5:;
eax=M32(esp,52);
edi=M32(esp,12);
eax=eax+0xfffffffcu;
M32(esp,52)=eax;
L1135bf4:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1135ca7;}
L1135bfd:;
switch(eax){case 0:goto L1135ca7;case 1:goto L1135c04;case 2:goto L1135c2f;case 3:goto L1135c57;case 4:goto L1135c7f;default:BADJMP(0x1135bfd,eax);}
L1135c04:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1135c1a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,16);
SG(eax);CP(0x1135c28)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135cb9;
L1135c2f:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1135c45)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,16);
SG(eax);CP(0x1135c53)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135cb9;
L1135c57:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1135c6d)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,16);
SG(eax);CP(0x1135c7b)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135cb9;
L1135c7f:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1135c95)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,16);
SG(eax);CP(0x1135ca3)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1135cb9;
L1135ca7:;
edx=M32(esi+edi,0)*0x9e3779b1u;
ecx=0x18u;
ecx=ecx-M32(esp,16);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1135cb9:;
ecx=M32(ebp,8);
eax=esi;
eax=eax&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,44)=edx;
eax=M32(esp,52);
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135bf4;}
L1135cd4:;
eax=M32(esp,8);
edi=M32(esp,28);
edx=M32(esp,32);
L1135ce0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136108;}
L1135ce8:;
edx=M32(esp,20);
M32(esp,28)=edi;
M32(esp,20)=edx;
goto L1135cfa;
L1135cf6:;
edx=M32(esp,20);
L1135cfa:;
ecx=(eax+1);
esi=0;
M32(esp,12)=ecx;
edi=0;
ecx=eax;
M32(esp,16)=edi;
ecx=ecx-edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,36)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=M32(ecx,1);
M32(esp,52)=edx;
edx=0;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,52),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135d4c;}
L1135d2f:;
edx=M32(esp,36);
ecx=(eax+5);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x1135d42)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=(eax+4);
eax=M32(esp,8);
L1135d4c:;
ecx=(esp+48);
M32(esp,48)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x1135d65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135d82;}
L1135d6c:;
ecx=M32(esp,48);
edi=eax;
eax=M32(esp,8);
edx=eax;
M32(esp,12)=edx;
M32(esp,16)=ecx;
goto L1135d8e;
L1135d82:;
eax=M32(esp,8);
edx=M32(esp,12);
ecx=M32(esp,16);
L1135d8e:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135dab;}
L1135d93:;
edi=M32(esp,28);
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,8)=eax;
goto L11360fe;
L1135dab:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1135ea7;}
L1135db5:;
edx=M32(esp,20);
edx=edx+0x4u;
M32(esp,60)=edx;
L1135dc0:;
esi=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,8)=eax;
M32(esp,36)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135e2e;}
L1135dd2:;
ecx=M32(eax,0);
edx=0;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,52),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135e2e;}
L1135de1:;
ecx=M32(esp,60);
edx=(esi+4);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(ecx+esi);
CP(0x1135df4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
edx=(eax+4);
ecx=(esi+1);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135e28;}
L1135e09:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if(((i32)fa<=(i32)fb)){goto L1135e32;}
L1135e1a:;
esi=0;
M32(esp,12)=eax;
edi=edx;
M32(esp,16)=esi;
goto L1135e32;
L1135e28:;
eax=M32(esp,8);
goto L1135e32;
L1135e2e:;
esi=M32(esp,16);
L1135e32:;
ecx=(esp+40);
M32(esp,40)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x1135e4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=(esi+1);
M32(esp,64)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135e9f;}
L1135e67:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,64);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1135e9f;}
L1135e7f:;
eax=M32(esp,8);
edi=edx;
edx=eax;
ecx=M32(esp,40);
M32(esp,16)=ecx;
M32(esp,12)=edx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135dc0;}
L1135e9d:;
goto L1135ea7;
L1135e9f:;
ecx=M32(esp,16);
edx=M32(esp,12);
L1135ea7:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135f23;}
L1135eac:;
eax=edx;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1135f10;}
L1135eca:;
eax=M32(esp,16);
esi=M32(esp,64);
eax=eax+0xfffffffdu;
M32(esp,60)=eax;

L1135ee0:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1135f02;}
L1135ee8:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=M32(esp,44),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,60);
if(!((i32)fr==0)){goto L1135ee0;}
L1135f02:;
M32(esp,12)=edx;

L1135f10:;
eax=M32(esp,20);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xfffffffeu;
M32(esp,20)=eax;
L1135f23:;
ecx=M32(ebp,20);
eax=edx;
edx=M32(esp,24);
eax=eax-ecx;
edx=edx+0xffffffe0u;
M32(esp,8)=eax;
esi=(eax+ecx);
M32(esp,52)=esi;
{u32 a=M32(esp,52),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
edx=M32(esp,12);
if((fa>fb)){goto L1135fa0;}
L1135f49:;
esi=M32(esi,12);
x0=MV(ecx,0);
MV(esi,0)=x0;
esi=M32(ebp,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135fc1;}
L1135f5a:;
x0=MV(ecx,16);
edx=(ecx+16);
eax=eax+0xfffffff0u;
ecx=M32(esi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,64)=esi;
esi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1135fb9;}
L1135f7c:;
eax=M32(esp,64);
ecx=ecx+0x10u;
edx=edx+0x10u;
L1135f86:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135f86;}
L1135f9e:;
goto L1135fb9;
L1135fa0:;
eax=M32(esp,24);
edx=ecx;
ecx=M32(esi,12);
eax=eax+0xffffffe0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x1135fb6)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1135fb9:;
edx=M32(esp,12);
eax=M32(esp,8);
L1135fc1:;
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1135fdd;}
L1135fcb:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x1u;
M32(esi,40)=eax;
L1135fdd:;
eax=M32(esi,4);
ecx=M32(esp,8);
M16(eax,4)=(u16)ecx;
eax=M32(esi,4);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=(edi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113600f;}
L1135ffd:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x2u;
M32(esi,40)=eax;
L113600f:;
eax=M32(esi,4);
M16(eax,6)=(u16)ecx;
eax=(edx+edi);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,8)=eax;
ecx=0;
M32(ebp,20)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11360fe;}
L113603f:;

L1136040:;
ecx=M32(eax,0);
edx=eax;
edx=edx-edi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11360fe;}
L113604e:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x113605d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
esp=esp+0x4u;
edx=M32(esp,24);
edx=edx+0xffffffe0u;
edi=(eax+4);
eax=M32(esp,20);
M32(esp,28)=eax;
eax=M32(esp,8);
M32(esp,20)=ecx;
ecx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113608d;}
L1136085:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113609d;
L113608d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1136096)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L113609d:;
esi=M32(ebp,12);
edx=0;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
edx=(edi-0x3u);
ecx=M32(esi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11360cf;}
L11360bd:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L11360cf:;
ecx=M32(esi,4);
eax=eax+edi;
edi=M32(esp,28);
M32(esp,8)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1136040;}
L11360fe:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1135cf6;}
L1136108:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,68);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,24);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1136150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1136150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
eax=M32(ebp,24);
edx=0x2u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,24)=eax;
eax=eax+0xfffffff0u;
M32(esp,20)=eax;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
M32(esp,44)=edi;
M32(esp,48)=eax;
CP(0x113618d)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,56)=eax;
eax=0;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
esi=0x1u;
edx=eax;
M32(esp,12)=eax;
edx=edx-edi;
eax=M32(ebp,16);
edi=M32(ebp,8);
M32(esp,52)=edx;
ecx=M32(edi,168);
edi=M32(edi,12);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
ecx=ecx-edi;
edx=edx-esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
esi=M32(esp,52);
if((fa<=fb)){edx=edi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=0;
esi=esi-edx;
edx=M32(eax,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){eax=ecx;}
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=eax;
if((fa<=fb)){ecx=edx;}
edx=0x6u;
M32(esp,16)=ecx;
ecx=M32(ebp,8);
esi=M32(ecx,28);
ecx=M32(ecx,184);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=M32(ebp,8);
M32(esp,52)=edx;
edx=M32(esp,40);
ecx=M32(ecx,36);
M32(esp,32)=ecx;
ecx=(esi+edx);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113623f;}
L113623b:;
ecx=0;
goto L1136248;
L113623f:;
ecx=M32(esp,24);
ecx=ecx-esi;
ecx=ecx-edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1136248:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(esp,12);
ecx=ecx+esi;
M32(esp,48)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136359;}
L1136264:;
eax=M32(esp,52);
edi=edx;
eax=eax+0xfffffffcu;
M32(esp,52)=eax;
L1136271:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1136324;}
L113627a:;
switch(eax){case 0:goto L1136324;case 1:goto L1136281;case 2:goto L11362ac;case 3:goto L11362d4;case 4:goto L11362fc;default:BADJMP(0x113627a,eax);}
L1136281:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1136297)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x11362a5)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136336;
L11362ac:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11362c2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x11362d0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136336;
L11362d4:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x11362ea)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x11362f8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136336;
L11362fc:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1136312)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x1136320)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136336;
L1136324:;
edx=M32(esi+edi,0)*0x9e3779b1u;
ecx=0x18u;
ecx=ecx-M32(esp,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1136336:;
ecx=M32(ebp,8);
eax=esi;
eax=eax&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,44)=edx;
eax=M32(esp,52);
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136271;}
L1136351:;
eax=M32(esp,12);
edi=M32(esp,20);
L1136359:;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113665d;}
L1136363:;
ecx=M32(esp,16);
M32(esp,20)=edi;
M32(esp,16)=ecx;
goto L1136375;
L1136371:;
ecx=M32(esp,16);
L1136375:;
edx=eax;
M32(esp,36)=0x0u;
edx=edx-ecx;
edi=(eax+1);
M32(esp,52)=edx;
ecx=M32(edx,1);
edx=0;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11363c2;}
L11363a0:;
edx=M32(esp,52);
ecx=(eax+5);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x5u;
CP(0x11363b3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,40)=eax;
goto L1136473;
L11363c2:;
ecx=(esp+48);
M32(esp,48)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);CP(0x11363db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
eax=M32(esp,12);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1136640;}
L11363f0:;
edx=M32(esp,48);
edi=eax;
M32(esp,36)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136640;}
L1136403:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136473;}
L1136408:;
ecx=eax;
ecx=ecx-edx;
edx=(ecx+2);
{u32 a=M32(esp,44),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1136460;}
L1136422:;
eax=M32(esp,36);
esi=M32(esp,40);
eax=eax+0xfffffffdu;
M32(esp,52)=eax;
L1136431:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136453;}
L1136439:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(esp,44),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,52);
if(!((i32)fr==0)){goto L1136431;}
L1136453:;
M32(esp,40)=esi;

L1136460:;
eax=M32(esp,16);
M32(esp,20)=eax;
eax=M32(esp,36);
eax=eax+0xfffffffeu;
M32(esp,16)=eax;
L1136473:;
ecx=M32(ebp,20);
edx=edi;
eax=M32(esp,28);
edx=edx-ecx;
eax=eax+0xffffffe0u;
M32(esp,32)=edx;
esi=(edx+ecx);
M32(esp,12)=esi;
esi=M32(ebp,12);
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11364ea;}
L1136495:;
eax=M32(esi,12);
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136500;}
L11364a3:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(esi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,52)=esi;
esi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11364fc;}
L11364c5:;
eax=M32(esp,52);
ecx=ecx+0x10u;
edx=edx+0x10u;

L11364d0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11364d0;}
L11364e8:;
goto L11364fc;
L11364ea:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(esi,12);
CP(0x11364f9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11364fc:;
edx=M32(esp,32);
L1136500:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113651d;}
L113650b:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x1u;
M32(esi,40)=eax;
L113651d:;
eax=M32(esi,4);
ecx=M32(esp,36);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(esi,4);
M32(eax,0)=ecx;
ecx=M32(esp,40);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113654f;}
L113653d:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=0x2u;
M32(esi,40)=eax;
L113654f:;
eax=M32(esi,4);
M16(eax,6)=(u16)edx;
eax=(edi+ecx);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,12)=eax;
ecx=0;
M32(ebp,20)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1136653;}
L113657f:;

L1136580:;
ecx=M32(eax,0);
edx=eax;
edx=edx-edi;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136653;}
L113658e:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x113659d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
esp=esp+0x4u;
edx=M32(esp,28);
edx=edx+0xffffffe0u;
edi=(eax+4);
eax=M32(esp,16);
M32(esp,20)=eax;
eax=M32(esp,12);
M32(esp,16)=ecx;
ecx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11365cd;}
L11365c5:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L11365dd;
L11365cd:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x11365d6)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L11365dd:;
esi=M32(ebp,12);
edx=0;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
edx=(edi-0x3u);
ecx=M32(esi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113660f;}
L11365fd:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L113660f:;
ecx=M32(esi,4);
eax=eax+edi;
edi=M32(esp,20);
M32(esp,12)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1136580;}
L113663e:;
goto L1136653;
L1136640:;
edi=M32(esp,20);
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
L1136653:;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136371;}
L113665d:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,60);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=edi;}
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=M32(esp,28);
eax=eax-M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11366a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L11366a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
M32(esp,8)=eax;
eax=eax+0xfffffff0u;
ecx=M32(esi,4);
M32(esp,28)=eax;
eax=M32(esi,12);
M32(esp,12)=eax;
eax=eax+ecx;
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
M32(esp,48)=eax;
CP(0x11366e3)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,40)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,52)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,96)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,96);
ecx=ecx-M32(esp,44);
ecx=ecx+edi;
M32(esp,64)=edx;
edx=M32(esp,12);
eax=eax+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,60)=eax;
eax=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+edi;
ecx=0x6u;
M32(esp,88)=esi;
edi=M32(eax,28);
eax=M32(eax,184);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,36)=eax;
eax=M32(esp,16);
eax=eax+edi;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113676b;}
L1136767:;
eax=0;
goto L1136776;
L113676b:;
eax=M32(esp,28);
eax=eax-edi;
eax=eax-M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
L1136776:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=0x8u;
if((fa>fb)){eax=M32(esp,92);}
eax=eax+edi;
M32(esp,92)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113688f;}
L1136794:;
esi=(ecx-0x4u);
L1136797:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113685a;}
L11367a0:;
switch(esi){case 0:goto L113685a;case 1:goto L11367a7;case 2:goto L11367d6;case 3:goto L1136802;case 4:goto L113682e;default:BADJMP(0x11367a0,esi);}
L11367a7:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11367c1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x11367cf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136870;
L11367d6:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11367f0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x11367fe)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136870;
L1136802:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113681c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x113682a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136870;
L113682e:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1136848)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1136856)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1136870;
L113685a:;
eax=M32(esp,16);
ecx=0x18u;
ecx=ecx-M32(esp,36);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1136870:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136797;}
L1136887:;
esi=M32(esp,88);
edx=M32(esp,12);
L113688f:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136e79;}
L1136899:;

L11368a0:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,40);
edi=0;
M32(esp,76)=eax;
eax=eax-M32(esp,16);
M32(esp,48)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=edi;
M32(esp,20)=edi;
M32(esp,36)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11368d8;}
L11368cc:;
edx=eax;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
goto L11368de;
L11368d8:;
edx=M32(esp,16);
edx=edx+eax;
L11368de:;
eax=M32(esp,12);
eax=eax-M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136955;}
L11368ec:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136955;}
L11368f2:;
eax=M32(esp,12);
edi=(edx+4);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,92)=ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1136925)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,56)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113694e;}
L1136935:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1136947)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,56);
L113694e:;
edi=(eax+4);
M32(esp,24)=edi;
L1136955:;
eax=(esp+88);
M32(esp,88)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x113696e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136987;}
L1136975:;
edi=eax;
M32(esp,36)=esi;
eax=M32(esp,88);
M32(esp,24)=edi;
M32(esp,20)=eax;
L1136987:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113699c;}
L113698c:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
goto L1136e6b;
L113699c:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136c15;}
L11369a6:;
eax=(esi+4);
M32(esp,32)=eax;
eax=M32(esp,64);
eax=eax-M32(esp,60);
eax=eax-M32(esp,40);
eax=eax-M32(esp,16);
eax=eax+esi;
M32(esp,56)=eax;
L11369c3:;
ecx=M32(esp,76);
edx=eax;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,108)=eax;
eax=ecx;
M32(esp,92)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,12);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136a9e;}
L1136a01:;
eax=M32(edx,1);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136a9e;}
L1136a0c:;
eax=M32(esp,48);
edi=(edx+5);
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,68);}
eax=M32(esp,32);
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0x1136a41)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136a6b;}
L1136a51:;
ecx=M32(esp,32);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=ecx+eax;
CP(0x1136a64)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1136a6b:;
edi=M32(esp,24);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136a9e;}
L1136a7f:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1136a9e;}
L1136a8c:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,36)=esi;
L1136a9e:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1136ab7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,88);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
M32(esp,104)=eax;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,100)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136b00;}
L1136ad9:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1136b00;}
L1136af1:;
eax=M32(esp,72);
edi=edx;
M32(esp,24)=edi;
goto L1136bff;
L1136b00:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136c15;}
L1136b0a:;
ecx=M32(esp,108);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,92);
edx=M32(esp,48);
eax=eax+0x2u;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,76)=eax;
eax=(ecx+2);
M32(esp,56)=eax;
eax=M32(esp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=edx;
if((ca>=cb)){ecx=M32(esp,92);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136ba3;}
L1136b41:;
eax=M32(ecx,2);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136ba3;}
L1136b48:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+6);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
ecx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1136b6a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,100);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136ba3;}
L1136b7c:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1136ba3;}
L1136b91:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,36)=esi;
L1136ba3:;
eax=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1136bbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,108)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136c15;}
L1136bda:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,108);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1136c15;}
L1136bf5:;
eax=M32(esp,84);
edi=edx;
M32(esp,24)=edx;
L1136bff:;
M32(esp,20)=eax;
eax=M32(esp,56);
M32(esp,36)=esi;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11369c3;}
L1136c15:;
esi=M32(esp,20);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136c90;}
L1136c1e:;
edx=M32(esp,36);
eax=edx;
ecx=M32(esp,16);
eax=eax-esi;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136c41;}
L1136c35:;
ecx=eax;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L1136c43;
L1136c41:;
ecx=ecx+eax;
L1136c43:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,44);
eax=edi;
if((ca<cb)){eax=M32(esp,96);}
edi=M32(esp,24);
M32(esp,76)=eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136c81;}
L1136c5f:;
esi=eax;
L1136c61:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136c79;}
L1136c65:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136c79;}
L1136c6e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,36)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1136c61;}
L1136c79:;
esi=M32(esp,20);
M32(esp,24)=edi;
L1136c81:;
eax=M32(esp,40);
M32(esp,52)=eax;
eax=(esi-0x2u);
M32(esp,40)=eax;
L1136c90:;
esi=M32(esp,36);
ecx=esi;
edx=M32(ebp,20);
ecx=ecx-edx;
eax=M32(esp,8);
edx=edx+ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,56)=eax;
M32(esp,76)=ecx;
eax=M32(edi,12);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1136d0a;}
L1136cb8:;
edx=M32(ebp,20);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136d20;}
L1136cc6:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,108)=esi;
esi=M32(esp,36);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1136d1c;}
L1136ce6:;
eax=M32(esp,108);
ecx=ecx+0x10u;
edx=edx+0x20u;
L1136cf0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136cf0;}
L1136d08:;
goto L1136d1c;
L1136d0a:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,20);
CP(0x1136d19)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1136d1c:;
ecx=M32(esp,76);
L1136d20:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136d3d;}
L1136d2b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1136d3d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,24);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136d6f;}
L1136d5d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1136d6f:;
eax=M32(edi,4);
esi=esi+ecx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1136e6f;}
L1136d89:;

L1136d90:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,52);
ecx=edx;
ecx=ecx-M32(esp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1136dae;}
L1136da4:;
edx=ecx;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
L1136dae:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136e6b;}
L1136dba:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1136e6b;}
L1136dc4:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1136de5)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,40);
M32(esp,52)=eax;
eax=M32(esp,56);
M32(esp,40)=ecx;
ecx=M32(edi,12);
M32(esp,108)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1136e12;}
L1136e0a:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1136e22;
L1136e12:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1136e1b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,116);
esp=esp+0x8u;
L1136e22:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136e51;}
L1136e3f:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1136e51:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136d90;}
L1136e6b:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1136e6f:;
edx=M32(esp,12);
if((ca<cb)){goto L11368a0;}
L1136e79:;
ecx=M32(ebp,16);
eax=M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,44);
M32(ecx,4)=eax;
eax=M32(esp,0);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1136eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1136eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
ecx=M32(esi,4);
M32(esp,36)=eax;
eax=M32(esi,12);
M32(esp,28)=eax;
eax=eax+ecx;
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
M32(esp,48)=eax;
CP(0x1136ef3)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,40)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,48)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,84)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,84);
ecx=ecx-M32(esp,44);
ecx=ecx+edi;
M32(esp,56)=edx;
edx=M32(esp,28);
eax=eax+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,52)=eax;
eax=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+edi;
ecx=0x6u;
M32(esp,72)=esi;
edi=M32(eax,28);
eax=M32(eax,184);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,32)=eax;
eax=M32(esp,16);
eax=eax+edi;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1136f7b;}
L1136f77:;
eax=0;
goto L1136f86;
L1136f7b:;
eax=M32(esp,36);
eax=eax-edi;
eax=eax-M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
L1136f86:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=0x8u;
if((fa>fb)){eax=M32(esp,76);}
eax=eax+edi;
M32(esp,76)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113709f;}
L1136fa4:;
esi=(ecx-0x4u);
L1136fa7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113706a;}
L1136fb0:;
switch(esi){case 0:goto L113706a;case 1:goto L1136fb7;case 2:goto L1136fe6;case 3:goto L1137012;case 4:goto L113703e;default:BADJMP(0x1136fb0,esi);}
L1136fb7:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1136fd1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x1136fdf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137080;
L1136fe6:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137000)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113700e)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137080;
L1137012:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113702c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113703a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137080;
L113703e:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137058)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x1137066)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137080;
L113706a:;
eax=M32(esp,16);
ecx=0x18u;
ecx=ecx-M32(esp,32);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1137080:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1136fa7;}
L1137097:;
esi=M32(esp,72);
edx=M32(esp,28);
L113709f:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137571;}
L11370a9:;

L11370b0:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,40);
edi=0;
eax=eax-M32(esp,16);
M32(esp,76)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,20)=edi;
M32(esp,24)=ecx;
M32(esp,64)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11370e4;}
L11370d8:;
edx=eax;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
goto L11370ea;
L11370e4:;
edx=M32(esp,16);
edx=edx+eax;
L11370ea:;
eax=M32(esp,28);
eax=eax-M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137161;}
L11370f8:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137161;}
L11370fe:;
eax=M32(esp,28);
edi=(edx+4);
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,12);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,64)=ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1137131)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,32)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113715a;}
L1137141:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1137153)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,32);
L113715a:;
edi=(eax+4);
M32(esp,32)=edi;
L1137161:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x113717a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137197;}
L1137181:;
ecx=M32(esp,72);
edi=eax;
edx=esi;
M32(esp,32)=edi;
M32(esp,24)=edx;
M32(esp,20)=ecx;
goto L113719f;
L1137197:;
edx=M32(esp,24);
ecx=M32(esp,20);
L113719f:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11371b4;}
L11371a4:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
goto L1137563;
L11371b4:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113730b;}
L11371be:;
eax=M32(esp,56);
eax=eax-M32(esp,52);
M32(esp,92)=eax;

L11371d0:;
edx=M32(esp,76);
edi=eax;
eax=M32(esp,28);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,76)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esp,16);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi+edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113728c;}
L11371f5:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113728c;}
L11371ff:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,68);}
edi=edi+0x4u;
eax=eax-edi;
M32(esp,64)=ecx;
eax=eax+ecx;
edx=edi;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x113722e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,88)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137257;}
L113723e:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+4);
ecx=ecx+esi;
CP(0x1137250)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,88);
L1137257:;
edi=M32(esp,32);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137290;}
L113726b:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1137290;}
L1137278:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,32)=edi;
M32(esp,24)=esi;
goto L1137290;
L113728c:;
edi=M32(esp,32);
L1137290:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x11372a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137303;}
L11372c7:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1137303;}
L11372df:;
edi=edx;
ecx=M32(esp,60);
edx=esi;
eax=M32(esp,92);
M32(esp,32)=edi;
M32(esp,20)=ecx;
M32(esp,24)=edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11371d0;}
L1137301:;
goto L113730b;
L1137303:;
ecx=M32(esp,20);
edx=M32(esp,24);
L113730b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113737a;}
L1137310:;
eax=edx;
eax=eax-ecx;
ecx=M32(esp,16);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113732f;}
L1137323:;
ecx=eax;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L1137331;
L113732f:;
ecx=ecx+eax;
L1137331:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,44);
if((ca<cb)){esi=M32(esp,84);}
M32(esp,92)=esi;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137367;}
L1137347:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113735f;}
L113734b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113735f;}
L1137353:;
esi=M32(esp,92);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137347;}
L113735f:;
M32(esp,24)=edx;
M32(esp,32)=edi;
L1137367:;
eax=M32(esp,40);
M32(esp,48)=eax;
eax=M32(esp,20);
eax=eax+0xfffffffeu;
M32(esp,40)=eax;
L113737a:;
esi=M32(ebp,20);
ecx=edx;
edi=M32(ebp,12);
ecx=ecx-esi;
edx=M32(ebp,20);
M32(esp,64)=ecx;
eax=(ecx+esi);
esi=M32(esp,12);
M32(esp,76)=eax;
esi=esi+0xffffffe0u;
{u32 a=M32(esp,76),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,20);
if((fa>fb)){goto L11373fc;}
L11373a6:;
x0=MV(edx,0);
edx=M32(esp,24);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113741a;}
L11373b5:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
esi=(ecx+eax);
M32(esp,92)=esi;
esi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1137412;}
L11373d8:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;
L11373e2:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11373e2;}
L11373fa:;
goto L1137412;
L11373fc:;
ecx=M32(esp,12);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x113740f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1137412:;
edx=M32(esp,24);
ecx=M32(esp,64);
L113741a:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137437;}
L1137425:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1137437:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(esi+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,32);
esi=(ecx-0x3u);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137467;}
L1137455:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1137467:;
eax=M32(edi,4);
M16(eax,6)=(u16)esi;
esi=(edx+ecx);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=esi;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137567;}
L1137482:;
eax=M32(esp,28);
edx=esi;
edx=edx-M32(esp,48);
ecx=edx;
ecx=ecx-M32(esp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11374a0;}
L1137496:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L11374a0:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137563;}
L11374ac:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137563;}
L11374b6:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x11374d7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,40);
M32(esp,48)=eax;
eax=M32(esp,12);
eax=eax+0xffffffe0u;
M32(esp,40)=ecx;
ecx=M32(edi,12);
M32(esp,92)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137507;}
L11374ff:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1137517;
L1137507:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1137510)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,100);
esp=esp+0x8u;
L1137517:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137549;}
L1137537:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1137549:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137482;}
L1137563:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1137567:;
edx=M32(esp,28);
if((ca<cb)){goto L11370b0;}
L1137571:;
ecx=M32(ebp,16);
eax=M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,40);
M32(ecx,4)=eax;
eax=M32(esp,4);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

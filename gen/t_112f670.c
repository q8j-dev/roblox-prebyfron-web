#include "web.h"
u32 f_11139e0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_112f670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112f670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
ecx=M32(edx,172);
eax=M32(edx,84);
ebx=M32(edx,8);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,48)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esi-0x1u);
M32(esp,24)=ebx;
ebx=M32(ebp,12);
edi=ebx;
M32(esp,68)=eax;
eax=M32(edx,4);
edi=edi-eax;
M32(esp,44)=eax;
M32(esp,32)=ecx;
M32(esp,16)=edi;
edx=(ecx+eax);
M32(esp,28)=edi;
eax=M32(ebp,8);
M32(esp,60)=edx;
edx=0x1u;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,16);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,16)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(esp,64)=ecx;
ecx=M32(edx,180);
edx=0x3u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp,8);
M32(esp,20)=edi;
M32(esp,48)=edx;
eax=M32(ecx,76);
M32(esp,40)=eax;
eax=M32(ecx,176);
M32(esp,36)=eax;
eax=(esi-0x1u);
esi=M32(ecx,28);
M32(esp,56)=eax;
eax=M32(esp,28);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f791;}
L112f745:;
ebx=0x20u;
ebx=ebx-M32(esp,36);

L112f750:;
eax=M32(esp,44);
ecx=ebx;
edi=M32(esp,52);
eax=M32(esi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,40);
edx=(ecx+eax*4);
ecx=esi;
ecx=ecx&M32(esp,56);
eax=M32(edx,0);
M32(edi+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f750;}
L112f77e:;
ebx=M32(ebp,12);
edx=0x3u;
edi=M32(esp,20);
eax=M32(esp,28);
ecx=M32(ebp,8);
L112f791:;
M32(ecx,28)=eax;
ecx=0x20u;
esi=M32(ebx,0)*0x9e3779b1u;
ecx=ecx-M32(esp,36);
eax=M32(esp,40);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L112f7a9:;
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112f8a2;}
L112f7c3:;
ecx=M32(ebp,16);
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f7ef;}
L112f7cc:;
edi=M32(esp,44);
edi=edi+esi;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,0));
{u8 a=(u8)eax,b=M8(edx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f886;}
L112f7de:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=ebx;
CP(0x112f7e8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
goto L112f862;
L112f7ef:;
eax=M32(esp,24);
eax=M32(esi+eax,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f88a;}
L112f7fe:;
edi=M32(esp,24);
ebx=ebx+0x4u;
edx=M32(esp,32);
edi=edi+0x4u;
edx=edx+M32(esp,24);
edi=edi+esi;
eax=ebx;
M32(esp,56)=edi;
eax=eax-edi;
M32(esp,40)=ebx;
eax=eax+edx;
edx=edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x112f830)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
ebx=eax;
ecx=ecx+M32(esp,28);
esp=esp+0x4u;
eax=(edi+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f85c;}
L112f844:;
ecx=M32(esp,40);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=(ecx+ebx);
CP(0x112f857)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=ebx+eax;
L112f85c:;
ecx=(ebx+4);
ebx=M32(ebp,12);
L112f862:;
edx=M32(esp,48);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f886;}
L112f86a:;
eax=M32(esp,28);
edx=ecx;
edi=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,48)=edx;
M32(edi,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112f8a2;}
L112f886:;
edi=M32(esp,20);
L112f88a:;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f8a2;}
L112f890:;
esi=esi&M32(esp,68);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(esp,52);
M32(esp,20)=edi;
goto L112f7a9;
L112f8a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112f8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
ecx=M32(edx,172);
eax=M32(edx,84);
ebx=M32(edx,8);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,40)=eax;
M32(esp,20)=ebx;
eax=(esi-0x1u);
M32(esp,16)=ecx;
M32(esp,64)=eax;
eax=M32(edx,4);
M32(esp,12)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edi;
edx=(ecx+eax);
ebx=ebx-eax;
eax=M32(ebp,8);
M32(esp,60)=edx;
edx=0x1u;
M32(esp,12)=ebx;
M32(esp,28)=ebx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=ebx;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,12)=eax;
eax=ebx;
eax=eax-esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,40)=ebx;
ecx=ecx&eax;
eax=0x1u;
M32(esp,64)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,32)=eax;
eax=M32(edx,76);
M32(esp,36)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,52)=eax;
eax=M32(esp,28);
M32(esp,56)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f9e1;}
L112f982:;
edi=M32(esp,16);
eax=0x40u;
eax=eax-ecx;
ebx=eax;

L112f990:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x112f9a6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
SG(eax);CP(0x112f9ad)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
edi=M32(esp,44);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,52);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
edi=M32(esp,16);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f990;}
L112f9d2:;
edi=M32(ebp,12);
ebx=0x3u;
edx=M32(ebp,8);
ecx=M32(esp,56);
L112f9e1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x112f9ff)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112fa06)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112fb30;}
L112fa26:;
edx=M32(ebp,16);

L112fa30:;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112fa59;}
L112fa36:;
ecx=M32(esp,16);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
{u8 a=(u8)eax,b=M8(ebx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112faf7;}
L112fa48:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x112fa52)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
goto L112fad0;
L112fa59:;
ecx=M32(esp,24);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112faf7;}
L112fa68:;
ebx=M32(ebp,12);
edi=(ecx+4);
ecx=M32(esp,20);
ebx=ebx+0x4u;
ecx=ecx+M32(esp,24);
edi=edi+esi;
eax=ebx;
M32(esp,56)=edi;
eax=eax-edi;
M32(esp,36)=ebx;
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x112fa9a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
ebx=eax;
ecx=ecx+M32(esp,28);
esp=esp+0x4u;
eax=(edi+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112fac6;}
L112faae:;
ecx=M32(esp,36);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=(ecx+ebx);
CP(0x112fac1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=ebx+eax;
L112fac6:;
edi=M32(ebp,12);
ecx=(ebx+4);
ebx=M32(esp,40);
L112fad0:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112faf4;}
L112fad4:;
eax=M32(esp,28);
ebx=ecx;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,40)=ebx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112fb30;}
L112faf2:;
goto L112faf7;
L112faf4:;
edx=M32(ebp,16);
L112faf7:;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112fb30;}
L112fafd:;
esi=esi&M32(esp,68);
eax=M32(esp,44);
M32(esp,56)=0x0u;
esi=M32(eax+esi*4,0);
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112fa30;}
L112fb30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112fb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112fb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
ecx=M32(edx,172);
eax=M32(edx,84);
ebx=M32(edx,8);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,12);
M32(esp,40)=eax;
M32(esp,20)=ebx;
eax=(esi-0x1u);
M32(esp,16)=ecx;
M32(esp,64)=eax;
eax=M32(edx,4);
M32(esp,12)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edi;
edx=(ecx+eax);
ebx=ebx-eax;
eax=M32(ebp,8);
M32(esp,60)=edx;
edx=0x1u;
M32(esp,12)=ebx;
M32(esp,28)=ebx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=ebx;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,12)=eax;
eax=ebx;
eax=eax-esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,40)=ebx;
ecx=ecx&eax;
eax=0x1u;
M32(esp,64)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,32)=eax;
eax=M32(edx,76);
M32(esp,36)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,52)=eax;
eax=M32(esp,28);
M32(esp,56)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112fc71;}
L112fc12:;
edi=M32(esp,16);
eax=0x40u;
eax=eax-ecx;
ebx=eax;

L112fc20:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x112fc36)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
SG(eax);CP(0x112fc3d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
edi=M32(esp,44);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,52);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
edi=M32(esp,16);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112fc20;}
L112fc62:;
edi=M32(ebp,12);
ebx=0x3u;
edx=M32(ebp,8);
ecx=M32(esp,56);
L112fc71:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x112fc8f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112fc96)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112fdc0;}
L112fcb6:;
edx=M32(ebp,16);

L112fcc0:;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112fce9;}
L112fcc6:;
ecx=M32(esp,16);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
{u8 a=(u8)eax,b=M8(ebx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112fd87;}
L112fcd8:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x112fce2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
goto L112fd60;
L112fce9:;
ecx=M32(esp,24);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112fd87;}
L112fcf8:;
ebx=M32(ebp,12);
edi=(ecx+4);
ecx=M32(esp,20);
ebx=ebx+0x4u;
ecx=ecx+M32(esp,24);
edi=edi+esi;
eax=ebx;
M32(esp,56)=edi;
eax=eax-edi;
M32(esp,36)=ebx;
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x112fd2a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
ebx=eax;
ecx=ecx+M32(esp,28);
esp=esp+0x4u;
eax=(edi+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112fd56;}
L112fd3e:;
ecx=M32(esp,36);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=(ecx+ebx);
CP(0x112fd51)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=ebx+eax;
L112fd56:;
edi=M32(ebp,12);
ecx=(ebx+4);
ebx=M32(esp,40);
L112fd60:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112fd84;}
L112fd64:;
eax=M32(esp,28);
ebx=ecx;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,40)=ebx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112fdc0;}
L112fd82:;
goto L112fd87;
L112fd84:;
edx=M32(ebp,16);
L112fd87:;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112fdc0;}
L112fd8d:;
esi=esi&M32(esp,68);
eax=M32(esp,44);
M32(esp,56)=0x0u;
esi=M32(eax+esi*4,0);
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112fcc0;}
L112fdc0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112fdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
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
M32(esp,20)=ecx;
eax=(esi-0x1u);
M32(esp,52)=eax;
eax=M32(edx,4);
ecx=ecx+eax;
M32(esp,32)=eax;
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=ebx;
M32(esp,60)=ecx;
edi=edi-eax;
eax=M32(ebp,8);
M32(esp,16)=edi;
M32(esp,20)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,16);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
if((fa!=fb)){eax=ecx;}
M32(esp,16)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,8);
M32(esp,52)=ecx;
ecx=M32(eax,180);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
M32(esp,12)=edx;
eax=M32(ecx,164);
M32(esp,44)=eax;
eax=M32(ecx,76);
M32(esp,32)=eax;
eax=M32(ecx,176);
M32(esp,28)=eax;
eax=(esi-0x1u);
esi=M32(ecx,28);
M32(esp,48)=eax;
eax=M32(esp,20);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112fef1;}
L112fea5:;
edi=0x20u;
edi=edi-M32(esp,28);

L112feb0:;
eax=M32(esp,36);
ecx=edi;
ebx=M32(esp,40);
eax=M32(esi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,32);
edx=(ecx+eax*4);
ecx=esi;
ecx=ecx&M32(esp,48);
eax=M32(edx,0);
M32(ebx+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112feb0;}
L112fede:;
ebx=M32(ebp,12);
edi=0x3u;
edx=M32(esp,12);
eax=M32(esp,20);
ecx=M32(ebp,8);
L112fef1:;
M32(ecx,28)=eax;
ecx=0x20u;
esi=M32(ebx,0)*0x9e3779b1u;
ecx=ecx-M32(esp,28);
eax=M32(esp,32);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ff88;}
L112ff1f:;

L112ff20:;
ecx=M32(esp,36);
ecx=ecx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ff5f;}
L112ff2e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=ebx;
CP(0x112ff3a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ff5b;}
L112ff43:;
eax=M32(esp,20);
edi=ecx;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112ff88;}
L112ff5b:;
edx=M32(esp,12);
L112ff5f:;
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ff88;}
L112ff65:;
esi=esi&M32(esp,56);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,40);
M32(esp,12)=edx;
esi=M32(eax+esi*4,0);
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112ff20;}
L112ff88:;
edx=M32(esp,44);
eax=M32(edx,84);
ecx=M32(edx,172);
esi=M32(edx,4);
M32(esp,48)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(edx,12);
M32(esp,28)=eax;
eax=M32(edx,0);
edx=eax;
edx=edx-esi;
M32(esp,40)=eax;
{u32 t=(esp+24),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edx;
eax=eax-M32(esp,32);
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(esp,44);
M32(esp,52)=ecx;
ecx=0x20u;
ecx=ecx-M32(eax,176);
edx=M32(eax,76);
eax=M32(ebx,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(edx+eax*4,0);
{u32 a=ebx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11300c8;}
L113000a:;

L1130010:;
ecx=M32(ebp,12);
eax=M32(esi+ebx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1130098;}
L113001a:;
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
CP(0x1130040)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
eax=(ecx+esi);
esi=M32(ebp,16);
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113006c;}
L1130055:;
ecx=ecx+M32(esp,44);
edx=M32(esp,60);
esp-=4;M32(esp,0)=esi;
CP(0x1130063)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
ecx=ecx+eax;
L113006c:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1130090;}
L1130073:;
eax=M32(esp,20);
edi=ecx;
eax=eax-M32(esp,24);
edx=M32(ebp,20);
eax=eax-ebx;
eax=eax+0x2u;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11300c8;}
L1130090:;
esi=M32(esp,36);
edx=M32(esp,12);
L1130098:;
{u32 a=ebx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11300c8;}
L113009e:;
eax=M32(esp,32);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ebx;
M32(esp,12)=edx;
ebx=M32(ecx+eax*4,0);
{u32 a=ebx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1130010;}
L11300c8:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

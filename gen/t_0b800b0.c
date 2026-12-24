#include "web.h"
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_6facf0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fce70(u32,u32);
u32 f_704710(u32,u32);
u32 f_70b180(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718c00(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718f60(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_73d6f0(u32,u32);
u32 f_73e480(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_958b90(u32,u32);
u32 f_968170(u32,u32);
u32 f_b4c040(u32,u32);
u32 f_b4c0b0(u32,u32);
u32 f_b569e0(u32,u32);
u32 f_b65a90(u32,u32);
u32 f_b66eb0(u32,u32);
u32 f_b7fcd0(u32,u32);
u32 f_b7fd30(u32,u32);
u32 f_b7fde0(u32,u32);
u32 f_b800b0(u32,u32);
u32 f_b801a0(u32,u32);
u32 f_b80230(u32,u32);
u32 f_b802f0(u32,u32);
u32 f_b80900(u32,u32);
u32 f_b80910(u32,u32);
u32 f_b80af0(u32,u32);
u32 f_b80d20(u32,u32);
u32 f_b82420(u32,u32);
u32 f_b82880(u32,u32);
u32 f_b82af0(u32,u32);
u32 f_b82b30(u32,u32);
u32 f_b82bb0(u32,u32);
u32 f_b833b2(u32,u32);
u32 f_b83820(u32,u32);
u32 f_b83990(u32,u32);
u32 f_b841a0(u32,u32);
u32 f_b847e0(u32,u32);
u32 f_b861b0(u32,u32);
u32 f_b865c0(u32,u32);
u32 f_b86aa0(u32,u32);
u32 f_b86ac0(u32,u32);
u32 f_b86c90(u32,u32);
u32 f_b86d80(u32,u32);
u32 f_b87060(u32,u32);
u32 f_b87090(u32,u32);
u32 f_b87210(u32,u32);
u32 f_b87240(u32,u32);
u32 f_b87300(u32,u32);
u32 f_b87370(u32,u32);
u32 f_b873f0(u32,u32);
u32 f_b876a0(u32,u32);
u32 f_b87930(u32,u32);
u32 f_b879b0(u32,u32);
u32 f_b87a40(u32,u32);
u32 f_b87ad0(u32,u32);
u32 f_b88020(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26886df(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26aeee4(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26b31e0(u32,u32);
u32 f_26bad7d(u32,u32);
u32 f_26badcd(u32,u32);
u32 f_b800b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb800b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
ebx=ecx;
esi=0;
Lb800c0:;
{u32 a=M32(esi*4+0x3fe9ff4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb800dc;}
Lb800ca:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb800c0;}
Lb800d3:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb800dc:;
esp-=4;M32(esp,0)=0x530u;
SG(ebx);CP(0xb800e6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8017e;}
Lb800f3:;
x0=(V){0,0,0,0};
eax=0x530u;
M64(edi,4)=v_lo64(x0);
ecx=0x3fea1f4u;
M32(edi,16)=0x0u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esp-=4;M32(esp,0)=0x530u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi*4+0x3fe9ff4u,0)=edi;
CP(0xb80124)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ebx;
M32(edi,40)=esi;
esp=esp+0xcu;
edx=(ecx+1);

Lb80130:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80130;}
Lb80137:;
ecx=ecx-edx;
eax=(edi+1256);
esi=0x3fu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xb80151)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(edi+esi,1256)=0x0u;
eax=thread_id();
M32(edi,36)=eax;
eax=M32(ebp-0x4u,0);
M32(edi,1320)=eax;
eax=edi;
M8(edi,1324)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb8017e:;
ecx=(ebp-0x10u);
CP(0xb80186)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xb80194)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb80194);
}
u32 f_b801a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb801a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eadbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(edi,196);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80215;}
Lb801cd:;
SG(ebx);SG(esi);SG(edi);CP(0xb801d2)g_esp=esp;eax=f_b7fde0(0,edx);esp+=4;edx=RG(edx);
SG(ebx);SG(edi);CP(0xb801d7)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
CP(0xb801e2)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80225;}
Lb801e9:;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(edi,196),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb80206;}
Lb801f4:;
edx=0;
ecx=0x3776f7cu;
CP(0xb80200)g_esp=esp;eax=f_b800b0(ecx,edx);esp+=4;edx=RG(edx);
M32(edi,196)=eax;
Lb80206:;
esp-=4;M32(esp,0)=esi;
CP(0xb8020c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,196);
esp=esp+0x4u;
Lb80215:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
Lb80225:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb8022b)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb8022b);
}
u32 f_b80230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(esp,16)=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xb80247)g_esp=esp;eax=f_b7fde0(0,edx);esp+=4;edx=RG(edx);
SG(ebx);SG(edi);CP(0xb8024c)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=eax;
CP(0xb80256)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb802e6;}
Lb80261:;
esi=0;
{u32 a=M32(0x3f60428u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb802aa;}
Lb8026b:;
edi=0x3f61cb0u;
Lb80270:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(ebp);CP(0xb80277)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8029e;}
Lb8027e:;
eax=M8(esi+0x3f79ca0u,0);
eax=eax*0x5cu;
eax=eax+0x3f60b60u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb80297)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb802d2;}
Lb8029e:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x60u;
{u32 a=esi,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb80270;}
Lb802aa:;
x0=(V){0,0,0,0};
M64(esp,16)=v_lo64(x0);
edi=M32(esp,20);
esi=M32(esp,16);
Lb802bb:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0xb802c4)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb802d2:;
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(eax+0x3f61ca0u,0);
edi=M32(eax+0x3f61ca4u,0);
goto Lb802bb;
Lb802e6:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb802ec)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb802ec);
}
u32 f_b802f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb802f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(0x3f6042cu,0);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80332;}
Lb80309:;
edi=0x3f60b60u;

Lb80310:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(ebp);CP(0xb80317)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb803f2;}
Lb80322:;
eax=M32(0x3f6042cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x4u,0);
edi=edi+0x5cu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb80310;}
Lb80332:;
edi=ecx;
edx=(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=edx;
M32(0x3f6042cu,0)=eax;
esi=(edi+1);
Lb80343:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80343;}
Lb8034a:;
edi=edi-esi;
eax=0x3fu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
eax=(u16)edx;
esi=eax*0x5cu;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+0x3f60b60u);
esp-=4;M32(esp,0)=eax;
CP(0xb8036d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp-0x8u,0);
eax=ecx;
M8(esi+edi+0x3f60b60u,0)=0x0u;
M32(esi+0x3f60ba0u,0)=edi;
edi=0;
M32(esi+0x3f60ba8u,0)=0x0u;
M32(esi+0x3f60ba4u,0)=ecx;
M32(esi+0x3f60bb8u,0)=edx;
M32(esi+0x3f60bacu,0)=0x0u;
M32(esi+0x3f60bb0u,0)=0x88888888u;
M32(esi+0x3f60bb4u,0)=0x0u;
esi=0;
{u32 n=eax&31,a=esi;esi=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=esi;}
esi=esi^edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=esi;}
{u32 t=(0x3f60720u),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(0x3f60724u),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(0x3f604a0u),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(0x3f604a4u),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb803fb;}
Lb803ec:;
eax=edx;
edx=0;
goto Lb80409;
Lb803f2:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)esi);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb803fb:;
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
Lb80409:;
SG(eax);CP(0xb8040e)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(0x3f604a8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(0x3f604acu),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8042c;}
Lb80423:;
{u32 a=M32(0x3f60464u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80441;}
Lb8042c:;
{u32 a=M32(0x3f60490u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80441;}
Lb80435:;
{u32 t=(0x3f60458u),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(0x3f6045cu),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
Lb80441:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x10u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b80450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80450:;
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
esp-=4;M32(esp,0)=0x2721d7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x34u,0)=esi;
SG(ebx);SG(esi);SG(edi);CP(0xb8048d)g_esp=esp;eax=f_b7fde0(0,edx);esp+=4;edx=RG(edx);
SG(ebx);SG(edi);CP(0xb80492)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=eax;
CP(0xb8049b)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8067c;}
Lb804a6:;
edx=edi;
M32(ebp-0x4u,0)=eax;
ecx=esi;
SG(esi);SG(edi);CP(0xb804b2)g_esp=esp;eax=f_b80230(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x18u,0)=edx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb804c2;}
Lb804bb:;
esi=ecx;
goto Lb80659;
Lb804c2:;
{u32 a=M32(0x3f60428u,0),b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb804e4;}
Lb804ce:;
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
goto Lb80659;
Lb804e4:;
edx=M32(ebx,12);
ecx=esi;
SG(ebx);CP(0xb804ee)g_esp=esp;eax=f_b802f0(ecx,edx);esp+=4;edx=RG(edx);
edx=(u16)eax;
esi=0;
eax=M32(0x3f60428u,0);
ecx=(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3f60428u,0)=eax;
eax=(u16)edx;
eax=eax+0x10u;
M32(ebp-0x24u,0)=edx;
edx=ecx;
{u32 n=eax&31,a=esi;esi=a|(1u<<n);}
ecx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=esi;}
esi=esi^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca>=cb)){ecx=esi;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
esi=esi|eax;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x24u,0);
eax=(u16)ecx;
ecx=eax*0x5cu;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x20u,0)=ecx;
edx=M32(ecx+0x3f60ba8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+0x3f60ba8u,0)=edx;
ecx=edi;
eax=(ecx+1);
M32(ebp-0x2cu,0)=eax;
Lb80550:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80550;}
Lb80557:;
ecx=ecx-M32(ebp-0x2cu,0);
eax=M32(ebp-0x20u,0);
eax=M32(eax+0x3f60bacu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebp-0x20u,0);
M32(eax+0x3f60bacu,0)=ecx;
{u32 a=M32(0x3f604b8u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((fa>fb)){edx=M32(0x3f604b8u,0);}
M32(0x3f604b8u,0)=edx;
ecx=(eax+eax*2);
eax=M32(ebp-0x18u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
M32(ecx+0x3f61ca0u,0)=esi;
esi=edi;
M32(ecx+0x3f61ca4u,0)=eax;
edx=(esi+1);
Lb805a4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb805a4;}
Lb805ab:;
esi=esi-edx;
eax=0x3fu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(ecx+0x3f61cb0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb805c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8061f;}
Lb805d0:;
edx=M32(ebp-0x34u,0);
eax=0x1505u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb805fa;}
Lb805e1:;
ecx=eax;
edx=(edx+1);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i8)M8(ebp-0x11u,0);
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb805e1;}
Lb805fa:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb80615;}
Lb80600:;
ecx=eax;
edi=(edi+1);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i8)(u8)edx;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
eax=eax^ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80600;}
Lb80615:;
eax=eax&0x1fu;
eax=M32(eax*4+0x37b2290u,0);
Lb8061f:;
ecx=M32(ebp-0x2cu,0);
eax=eax&0xffffffu;
edx=M32(ebp-0x24u,0);
M8(ecx+esi+0x3f61cb0u,0)=0x0u;
M32(ecx+0x3f61cf4u,0)=eax;
eax=(u16)edx;
M32(ecx+0x3f61cacu,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ecx+0x3f61cf0u,0)=esi;
esi=M32(ebp-0x1cu,0);
M32(ecx+0x3f61ca8u,0)=eax;
M8(eax+0x3f79ca0u,0)=(u8)edx;
Lb80659:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0xb80661)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x18u,0);
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb8067c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb80682)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb80682);
}
u32 f_b80690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xb806a3)g_esp=esp;eax=f_b7fde0(0,edx);esp+=4;edx=RG(edx);
SG(ebx);SG(edi);CP(0xb806a8)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xb806b0)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb806ef;}
Lb806b7:;
edx=esi;
ecx=edi;
SG(ebx);CP(0xb806c0)g_esp=esp;eax=f_b802f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(u16)eax;
esi=0;
ecx=ecx+0x10u;
edi=0;
{u32 n=ecx&31,a=esi;esi=a|(1u<<n);}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if((ca>=cb)){edi=esi;}
esi=esi^edi;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=esi;}
CP(0xb806e1)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb806ef:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb806f5)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb806f5);
}
u32 f_b80700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xb80712)g_esp=esp;eax=f_b7fde0(0,edx);esp+=4;edx=RG(edx);
SG(ebx);SG(edi);CP(0xb80717)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=eax;
CP(0xb80721)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(eax);SG(ebx);SG(esi);SG(edi);g_esp=esp;eax=f_b80900(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
Lb8072c:;
eax=eax|0xffffffffu;
M32(esp,12)=eax;
Lb80733:;
eax=(eax&0xffffff00u)|(u8)(0);
M32(esp,16)=0x0u;
edx=0;
esi=(esp+40);
M32(esp,20)=edx;
Lb80747:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb8078c;}
Lb8074b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb8077c;}
Lb80752:;
{u8 a=(u8)ecx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80762;}
Lb80757:;
{u8 a=(u8)ecx,b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80762;}
Lb8075c:;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Lb8077e;
Lb80762:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(u8)eax;
ecx=0x1u;
if(!((i32)fr==0)){eax=ecx;}
ecx=edi;
if(((i32)fr==0)){ecx=M32(esp,16);}
M32(esp,16)=ecx;
goto Lb8077e;
Lb8077c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lb8077e:;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb80747;}
Lb8078c:;
ecx=M32(esp,12);
M8(esi,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb808de;}
Lb8079b:;
eax=M32(0x403c2c8u,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb807dd;}
Lb807a6:;
esi=0x40372d8u;

Lb807b0:;
{u32 a=ecx,b=M32(esi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb807d5;}
Lb807b5:;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb807c1)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb808b9;}
Lb807cc:;
eax=M32(0x403c2c8u,0);
ecx=M32(esp,12);
Lb807d5:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x28u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb807b0;}
Lb807dd:;
edx=eax;
M32(esp,28)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=edx;
M32(0x403c2c8u,0)=eax;
edi=(esp+40);
eax=(edx+edx*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
M32(eax+0x40372c8u,0)=ecx;
ecx=(edi+1);
M32(eax+0x40372ccu,0)=0xffffffffu;
M32(eax+0x40372d0u,0)=0xffffffffu;
M32(eax+0x40372dcu,0)=0x0u;
M32(eax+0x40372e8u,0)=0x0u;
M32(eax+0x40372e0u,0)=0x0u;
M32(eax+0x40372e4u,0)=0x0u;
Lb80844:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80844;}
Lb8084b:;
edi=edi-ecx;
ecx=M32(0x403c2ccu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=edi;
esi=(ecx+0x40352c8u);
eax=(ecx+edi);
M32(0x403c2ccu,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xb8086e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,36);
eax=(edi-0x1u);
esp=esp+0xcu;
M16(edx+0x40372d4u,0)=(u16)eax;
eax=M32(esp,12);
M32(edx+0x40372d8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb808c1;}
Lb8088d:;
ecx=(eax+eax*4);
eax=M32(ecx*8+0x40372d0u,0);
M32(edx+0x40372ccu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*8+0x40372d6u,0));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx+0x40372d6u,0)=(u8)eax;
eax=M32(esp,20);
M32(ecx*8+0x40372d0u,0)=eax;
goto Lb808cc;
Lb808b9:;
ecx=edi;
M32(esp,12)=ecx;
goto Lb808d2;
Lb808c1:;
eax=M32(esp,20);
M8(edx+0x40372d6u,0)=0x0u;
Lb808cc:;
ecx=eax;
M32(esp,12)=eax;
Lb808d2:;
edi=M32(esp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80733;}
Lb808de:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=(ecx+ecx*4);
{u32 t=(ecx*8+0x40372dcu),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
CP(0xb808f2)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,16);
esp=esp+0x4u;
edx=(u32)((i32)eax>>31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b80900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb80900:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb80906)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb80906);
}
u32 f_b80910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 of=0;
Lb80910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto Lb809c4;}
Lb80926:;
ebx=M32(edi,4);
CP(0xb8092e)g_esp=esp;eax=f_b7fcd0(ecx,0);esp+=4;
esi=eax;
ecx=M32(edi,8);
edx=0;
eax=(ebx+1);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb80938);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb80954;}
Lb80943:;
M32(0x3f60498u,0)=0x64u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
Lb80954:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8098e;}
Lb80959:;
ecx=0;
eax=esi;
edx=0x8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb80971)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(edi,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb80982)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x3fea1f4u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
Lb8098e:;
ecx=M32(ebp,24);
eax=M32(ebp,28);
edx=M32(ebp,8);
{u32 n=13,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
eax=M16(ebp,20);
edx=edx&0x1fffu;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=0;
ecx=ecx|M32(ebp,16);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(edi,0);
M32(eax+ebx*8,0)=ecx;
M32(eax+ebx*8,4)=edx;

eax=M32(ebp-0x4u,0);
M32(edi,4)=eax;
Lb809c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_b809d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb809d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
edx=M32(ebp,12);
eax=M32(0x3f6045cu,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=16,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&M32(0x3f60458u,0);
eax=eax&edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,8)=edx;
if(((i32)fr==0)){goto Lb80add;}
Lb80a03:;
SG(ebx);SG(esi);CP(0xb80a08)g_esp=esp;eax=f_b801a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(esp,16)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80add;}
Lb80a16:;
ecx=M32(0x3f604acu,0);
esi=esi&M32(0x3f604a8u,0);
ecx=ecx&M32(esp,8);
{u32 b=ecx,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto Lb80aa6;}
Lb80a2a:;
{u8 a=M8(edi,1324),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80add;}
Lb80a37:;
eax=M32(0x40bf2e8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80add;}
Lb80a44:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xb80a49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80add;}
Lb80a55:;
ecx=M32(0x3ef5bccu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0xb80a6f)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
ecx=M32(0x3ef5bccu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0xb80a99)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=0;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
Lb80aa6:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
edi=M32(esp,12);
esi=M32(esp,8);
eax=M32(ebp,12);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0xb80ad0)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=esi;
edx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
Lb80add:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edx=edx|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_b80af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ee2fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=ecx;
M32(ebp-0x24u,0)=edi;
eax=M32(eax,196);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80c7f;}
Lb80b2c:;
ebx=M32(0x40352b8u,0);
M32(ebp-0x14u,0)=ebx;

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80bb4;}
Lb80b3a:;
SG(ebx);SG(edi);CP(0xb80b3f)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0xb80b4a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80c90;}
Lb80b55:;
M32(ebp-0x4u,0)=eax;
eax=M32(0x40352b8u,0);
M32(ebp-0x14u,0)=eax;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80ba4;}
Lb80b65:;
esp-=4;M32(esp,0)=0x800100u;
SG(ebx);CP(0xb80b6f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80c96;}
Lb80b7f:;
esp-=4;M32(esp,0)=0x800100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xb80b8c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x800100u;
ecx=0x3fea1f4u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}

M32(0x40352b8u,0)=ebx;
Lb80ba4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xb80bb1)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb80bb4:;
ecx=(edi+1);
Lb80bb7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb80bb7;}
Lb80bbe:;
x0=v_q(M64(0x40352c0u,0));
edi=edi-ecx;
eax=0xffu;
M64(ebp-0x30u,0)=v_lo64(x0);
esi=M32(ebp-0x2cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
if((fa>fb)){edi=eax;}
M32(ebp-0x20u,0)=edi;

eax=(edi+1);
M32(ebp-0x18u,0)=0x40352c0u;
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
Lb80bf1:;
ebx=eax;
ecx=0x0u;
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=esi;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x18u,0);
{u64 e=((u64)edx<<32)|eax,n=((u64)ecx<<32)|ebx,o=ACAS64((esi),e,n);eax=(u32)o;edx=(u32)(o>>32);}
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb80c12;}
Lb80c0e:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80c1e;}
Lb80c12:;
esi=edx;
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=esi;
goto Lb80bf1;
Lb80c1e:;
esi=edi;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x20u,0);
esi=esi&0x7fffffu;
esi=esi+M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb80c39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
ecx=edx;
esi=M32(ebp,12);
eax=esi;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=0x0u;
ecx=ecx&M32(0x3f604a8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(0x3f604acu,0);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
eax=M32(ebp-0x18u,0);
ecx=M32(0x3ef5bccu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
if(!((i32)fr==0)){goto Lb80c77;}
Lb80c74:;
ecx=M32(ebp-0x28u,0);
Lb80c77:;
CP(0xb80c7c)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
Lb80c7f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
Lb80c90:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb80c96)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb80c96);
Lb80c96:;
ecx=(ebp-0x3cu);
CP(0xb80c9e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xb80cac)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb80cac);
}
u32 f_b80cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb80cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp=esp-0x104u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=16,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
esi=esi&M32(0x3f60458u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(0x3f6045cu,0);
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto Lb80d18;}
Lb80cda:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(esp+20);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
CP(0xb80ced)g_esp=esp;eax=f_718f60(0,0);esp+=4;
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=ecx|0x2u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xb80cfb)g_esp=esp;eax=f_26aeee4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
M8(esp,263)=0x0u;
ecx=(esp+8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xb80d15)g_esp=esp;eax=f_b80af0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lb80d18:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_b80d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb80d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 a=M32(ebp,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto Lb80d3b;}
Lb80d31:;
{u32 a=M32(ebp,20),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80dfc;}
Lb80d3b:;
SG(ebx);SG(esi);CP(0xb80d40)g_esp=esp;eax=f_b801a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80dfc;}
Lb80d4a:;
edi=M32(ebp,8);
edx=edi;
ecx=M32(ebp,12);
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
edx=edx&M32(0x3f604a8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&M32(0x3f604acu,0);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto Lb80dd6;}
Lb80d69:;
{u8 a=M8(esi,1324),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb80dfc;}
Lb80d76:;
eax=M32(0x40bf2e8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80d84;}
Lb80d7f:;
eax=eax|0xffffffffu;
goto Lb80d8c;
Lb80d84:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xb80d89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
Lb80d8c:;
ecx=M32(0x3ef5bccu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xb80da3)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
ecx=M32(0x3ef5bccu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0xb80dcd)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
Lb80dd6:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xb80df9)g_esp=esp;eax=f_b80910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
Lb80dfc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
}
u32 f_b80e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb80e10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(0x40bf2f8u,0));
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb810ab;}
Lb80e4f:;
SG(ebx);SG(edi);CP(0xb80e54)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=eax;
CP(0xb80e5d)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb810be;}
Lb80e68:;
M32(ebp-0x4u,0)=eax;
edx=0;

Lb80e70:;
ecx=M32(edx+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb80e81;}
Lb80e7a:;
ecx=ecx+0x10u;
eax=0;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
Lb80e81:;
edx=edx+0x4u;
{u32 a=edx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb80e70;}
Lb80e8c:;
eax=M32(0x40bf2e4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb80e9a;}
Lb80e95:;
eax=eax|0xffffffffu;
goto Lb80e9c;
Lb80e9a:;
{u32 t=eax;CP(0xb80e9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb80e9c:;
M32(0x40bf2d8u,0)=eax;
eax=M32(0x3ef5bccu,0);
eax=M32(eax,4);

M32(0x40bf2dcu,0)=eax;
eax=M32(0x3f60458u,0);
{u32 b=M32(0x3f6045cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb810a0;}
Lb80ec0:;
{u32 t=M32(0x3f483e4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(0x3f483e0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb80ed4)g_esp=esp;eax=f_b4c040(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3fea1f8u,0)*0x238u;
edx=(edx&0xffffff00u)|(u8)(0);
M8(ebp-0x11u,0)=(u8)edx;
M8(eax+0x3fea441u,0)=(u8)edx;
edx=0x1u;
ecx=M32(0x3fea1f8u,0);
eax=0;
esi=ecx;
M32(ebp-0x20u,0)=eax;
esi=esi-M32(0x3fea200u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x24u,0)=edx;
esi=esi&0x1ffu;
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81083;}
Lb80f16:;
x4=v_d(M32(0x3990e00u,0));
ecx=ecx-edx;
x3=v_d(M32(0x398f9b4u,0));
eax=ecx;
x2=v_d(M32(0x398fa30u,0));
eax=eax&0x1ffu;
x1=v_d(M32(0x3990108u,0));
x0=v_d(M32(0x398fe6cu,0));
edx=eax*0x238u;
eax=(ecx+1);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=eax&0x1ffu;
esi=eax*0x238u;
edx=edx+0x3fea210u;
M8(edx,561)=(u8)ecx;
edi=(edx+561);
M32(ebp-0x34u,0)=edi;
eax=(esi+0x3fea210u);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb8105c;}
Lb80f81:;
edi=(esi+0x3fea224u);
ecx=0;
edx=edx-eax;
M32(ebp-0x1cu,0)=ecx;
esi=0x3fe9fe0u;
M32(ebp-0x2cu,0)=edx;
esi=esi-eax;
M32(ebp-0x30u,0)=esi;

Lb80fa0:;
eax=M32(edi+esi,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8103d;}
Lb80fae:;
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8103d;}
Lb80fb8:;
eax=M32(eax,1320);
ecx=M32(edx+edi,0);
M32(ebp-0x18u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb80fdd;}
Lb80fc9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb80fd8;}
Lb80fce:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb80fe0;}
Lb80fd3:;
x0=x1;
goto Lb80fe0;
Lb80fd8:;
x0=x2;
goto Lb80fe0;
Lb80fdd:;
x0=x3;
Lb80fe0:;
x0=S_mulss(x0,x4);
g_x0=x0;CP(0xb80fe9)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
edx=0;
eax=M32(edi,0);
eax=eax-M32(ebp-0x18u,0);
eax=eax+esi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb80ff4);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x28u,0);
ecx=edx;
eax=M32(eax,4);

eax=eax-M32(ebp-0x18u,0);
edx=0;
eax=eax+esi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb81006);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81052;}
Lb8100c:;
x1=v_d(M32(0x3990108u,0));
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x0=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990e00u,0));
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
Lb8103d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb80fa0;}
Lb81050:;
goto Lb8105c;
Lb81052:;
eax=M32(ebp-0x34u,0);
M8(ebp-0x11u,0)=0x1u;
M8(eax,0)=0x1u;
Lb8105c:;
ecx=M32(ebp-0x20u,0);
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x24u,0);
eax=(ecx+1);
if((fa!=fb)){eax=ecx;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81083;}
Lb81078:;
ecx=M32(0x3fea1f8u,0);
goto Lb80f16;
Lb81083:;
M32(0x40bf310u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0xb8109d)g_esp=esp;eax=f_b80d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Lb810a0:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0xb810a8)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb810ab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb810be:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb810c4)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb810c4);
}
u32 f_b810d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lb810d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721dd3u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(0x40bf2f8u,0));
esp-=4;M32(esp,0)=ebx;
esp=esp-0x240u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb823f2;}
Lb81112:;
SG(ebx);SG(edi);CP(0xb81117)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x84u,0)=eax;
CP(0xb81123)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb82405;}
Lb8112e:;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(0x3f604b4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb811aa;}
Lb81139:;
{u32 a=M32(0x3f604b0u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(0x3f604b0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb81166;}
Lb8114b:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
M32(0x3f606d0u,0)=eax;
M32(0x3f606d4u,0)=ecx;
Lb81166:;
M32(0x3f604b4u,0)=0x0u;
eax=0;
Lb81172:;
ecx=M32(eax+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81186;}
Lb8117c:;
M32(ecx,432)=0x0u;
Lb81186:;
eax=eax+0x4u;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81172;}
Lb81190:;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb811aa;}
Lb81199:;
eax=M32(0x3fea200u,0)*0x238u;
M8(eax+0x3fea440u,0)=0x1u;
Lb811aa:;
{u32 a=M32(0x3f60434u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(0x3f604c0u,0);
if((fa!=fb)){goto Lb811c3;}
Lb811b8:;
M32(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb811ca;}
Lb811c3:;
M32(ebp-0x30u,0)=0x1u;
Lb811ca:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(0x3f604bcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8128c;}
Lb811db:;
SG(ebx);SG(edi);CP(0xb811e0)g_esp=esp;eax=f_b7fd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x64u,0)=esi;
CP(0xb811eb)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8240b;}
Lb811f6:;
esp-=4;M32(esp,0)=0x378f07cu;
esp-=4;M32(esp,0)=0x3f604d0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb81209)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81266;}
Lb81212:;
eax=M32(0x3f604c8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb81233;}
Lb8121b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3f604ccu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=0xb865c0u;
CP(0xb8122e)g_esp=esp;eax=f_b847e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto Lb8125d;
Lb81233:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81251;}
Lb81238:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3f604ccu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=0xb865c0u;
CP(0xb8124c)g_esp=esp;eax=f_b841a0(ecx,edx);esp+=4;
esp=esp+0x8u;
goto Lb8125d;
Lb81251:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8125d;}
Lb81256:;
edx=edi;
SG(ebx);CP(0xb8125d)g_esp=esp;eax=f_b861b0(0,edx);esp+=4;
Lb8125d:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb81263)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp+=4;web_save(0x3f604d0);
Lb81266:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x0u;
CP(0xb81270)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f604c0u,0);
esp=esp+0x4u;
M32(0x3f604bcu,0)=0x0u;
M32(0x3f604c4u,0)=0x6u;
Lb8128c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb812a4;}
Lb81290:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(0x3f604c0u,0)=eax;
Lb812a4:;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb812ba;}
Lb812ad:;
{u32 a=M32(0x3f60464u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81df9;}
Lb812ba:;
eax=M32(0x41de904u,0);
ecx=M32(0x3fea200u,0)*0x238u;
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x41de90cu,0);
M32(ecx+0x3fea434u,0)=eax;
eax=M32(0x41de914u,0);
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
M32(ecx+0x3fea430u,0)=x0[0];
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x41e4918u,0);
M32(ecx+0x3fea43cu,0)=eax;
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
M32(ecx+0x3fea438u,0)=x0[0];
{u32 t=(0x3fea208u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(0x3fea200u,0);
{u32 t=(0x3fea20cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(0x3fea1fcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx&0x1ffu;
M32(0x3fea200u,0)=ecx;
M32(0x41de904u,0)=0x0u;
M32(0x41de90cu,0)=0x0u;
eax=(ecx-0x4u);
M32(0x41de914u,0)=0x0u;
eax=eax&0x1ffu;
M32(0x41e4918u,0)=0x0u;
M32(0x3fea1f8u,0)=eax;
edi=(eax+1);
eax=ecx*0x238u;
edi=edi&0x1ffu;
M8(eax+0x3fea440u,0)=0x0u;
ecx=M32(0x4031270u,0);
eax=ecx;
edx=M32(0x4031248u,0);
eax=eax-edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb813bb;}
Lb813ba:;
{u32 a=eax;u32 r=a+1;eax=r;}
Lb813bb:;
esi=M32(0x3fea200u,0)*0x238u;
M32(0x4031244u,0)=eax;
eax=M32(0x3fea1f8u,0)*0x238u;
M32(0x4031248u,0)=ecx;
esi=esi+0x3fea210u;
eax=eax+0x3fea210u;
M32(ebp-0x34u,0)=eax;
eax=edi*0x238u;
eax=eax+0x3fea210u;
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
edi=M32(ebp-0x34u,0);
M32(esi,0)=eax;
M32(esi,4)=ecx;
eax=M32(0x40bf2d8u,0);
M32(esi,16)=eax;
M32(esi,532)=0x0u;
M32(esi,540)=0x0u;
M32(esi,536)=0x0u;
ecx=M32(edi,16);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81468;}
Lb8143c:;
eax=M32(0x40bf2ecu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81454;}
Lb81445:;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xb81448)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x4u;
ecx=ecx&edx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81462;}
Lb81454:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
Lb81462:;
M32(edi,8)=eax;
M32(edi,12)=edx;
Lb81468:;
ecx=M32(ebp-0x5cu,0);
eax=M32(ecx,0);
{u32 b=M32(edi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ecx,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 t=(0x4031218u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(0x4031210u,0)=eax;
{u32 t=(0x403121cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(0x4031214u,0)=ecx;
{u32 a=M32(0x4031224u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb814a9;}
Lb81494:;
if((ca<cb)){goto Lb8149e;}
Lb81496:;
{u32 a=M32(0x4031220u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb814a9;}
Lb8149e:;
M32(0x4031220u,0)=eax;
M32(0x4031224u,0)=ecx;
Lb814a9:;
edi=0x3fe9fe0u;
eax=(esi+20);
edi=edi-esi;
esi=0x80u;
Lb814b8:;
ecx=M32(edi+eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb814c3;}
Lb814bf:;
M32(eax,0)=ecx;
goto Lb814da;
Lb814c3:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb814d1;}
Lb814c9:;
edx=M32(0x40bf2dcu,0);
goto Lb814d5;
Lb814d1:;
edx=M32(ecx,4);

Lb814d5:;
M32(eax,0)=edx;
M32(ecx,8)=edx;
Lb814da:;
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb814b8;}
Lb814e2:;
{u32 a=M32(0x3f604b0u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81df9;}
Lb814ee:;
{u32 t=M32(0x40bf324u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x78u);
{u32 t=M32(0x40bf320u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb81502)g_esp=esp;eax=f_b4c040(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=M32(0x3f60428u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb81548;}
Lb8150c:;
eax=0x3f860a8u;
Lb81511:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(ecx*8+0x3f8a0a0u,0)=0x0u;
M32(ecx*8+0x3f8a0a4u,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81511;}
Lb81548:;
x0=(V){0,0,0,0};
ecx=0x5eu;
esi=0x3f980a0u;
M64(0x3f980a0u,0)=v_lo64(x0);
edi=0x3f980a8u;
edx=0x3f98820u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(0x3f60428u,0);
ecx=0;
edi=(ecx+8);
Lb81574:;
{u32 a=M32(edx+0xa028u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb815ba;}
Lb8157d:;
eax=0x100u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(0x3f60460u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb815ba;}
Lb8158c:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb815ba;}
Lb81592:;


Lb815a0:;
M32(edx+eax*8,0)=0x0u;
M32(edx+eax*8,4)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(0x3f60428u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb815a0;}
Lb815ba:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0xa030u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81574;}
Lb815c6:;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0xb815db)g_esp=esp;eax=f_b80d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x10u;
eax=M32(0x3f60458u,0);
{u32 b=M32(0x3f6045cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb815fb;}
Lb815ef:;
{u32 a=M32(0x3f60490u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81a09;}
Lb815fb:;
{u32 t=M32(0x40bf31cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
{u32 t=M32(0x40bf318u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb81612)g_esp=esp;eax=f_b4c040(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
ecx=0x3fe9fe0u;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x64u,0)=ecx;
edi=(eax+20);
eax=0x80u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x3cu,0)=eax;
Lb81634:;
esi=M32(ecx+edi,0);
M32(ebp-0x60u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb819cf;}
Lb81642:;
esp-=4;M32(esp,0)=0x180u;
eax=(ebp-0x250u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb81655)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x5cu,0);
x0=(V){0,0,0,0};
esp=esp+0xcu;
MV(ebp-0x78u,0)=x0;
edi=M32(eax+edi,0);
eax=M32(esi,1320);
x0=v_d(M32(0x398fe6cu,0));
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb81696;}
Lb81678:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb8168c;}
Lb8167d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8169e;}
Lb81682:;
x0=v_d(M32(0x3990108u,0));
goto Lb8169e;
Lb8168c:;
x0=v_d(M32(0x398fa30u,0));
goto Lb8169e;
Lb81696:;
x0=v_d(M32(0x398f9b4u,0));
Lb8169e:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb816ab)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x18u,0);
ecx=eax;
eax=M32(edx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb816c2;}
Lb816b6:;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x6cu,0)=0x0u;
goto Lb816ca;
Lb816c2:;
if((fa==fb)){goto Lb816d4;}
Lb816c4:;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x6cu,0)=edi;
Lb816ca:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x78u,0)=eax;
Lb816d4:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81778;}
Lb816de:;
ecx=M32(ebp-0x34u,0);
edx=0;
M32(ebp-0x28u,0)=edx;
eax=M32(ecx,8);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x44u,0)=eax;
Lb816f2:;
edi=M32(ebp+edx*8-0x78u,0);
{u32 a=edi,b=M32(ebp+edx*8-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb8176b;}
Lb816fc:;

Lb81700:;
eax=M32(esi,0);
ecx=M32(eax+edi*8,0);
eax=M32(eax+edi*8,4);
M32(ebp-0x54u,0)=eax;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8171b;}
Lb81717:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb81764;}
Lb8171b:;
eax=M32(0x40bf2ecu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81741;}
Lb81724:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81741;}
Lb81729:;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xb8172c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x4u;
ecx=ecx&edx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((fa==fb)){goto Lb81741;}
Lb8173b:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x44u,0)=edx;
Lb81741:;
eax=M32(esi,0);
edx=ecx;
ecx=M32(ebp-0x54u,0);
edx=edx^M32(ebp-0x14u,0);
ecx=ecx^M32(ebp-0x44u,0);
edx=edx^M32(ebp-0x1cu,0);
ecx=ecx&0xffffu;
ecx=ecx^M32(ebp-0x54u,0);
M32(eax+edi*8,0)=edx;
edx=M32(ebp-0x28u,0);
M32(eax+edi*8,4)=ecx;
Lb81764:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp+edx*8-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81700;}
Lb8176b:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb816f2;}
Lb81778:;
edi=M32(esi,432);
eax=0;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x54u,0)=eax;

Lb81790:;
ecx=M32(ebp+eax*8-0x78u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp+eax*8-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb8196d;}
Lb817a1:;
eax=M32(esi,0);
M32(ebp-0x4cu,0)=eax;
edx=M32(eax+ecx*8,0);
M32(ebp-0x14u,0)=edx;
edx=M32(eax+ecx*8,4);
eax=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81803;}
Lb817ba:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffu;
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x3f79ca0u,0));
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb817fb;}
Lb817ce:;
eax=(u8)eax;
{u32 t=(eax+esi+436);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
M32(esi+edi*4,44)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
M32(esi+edi*8,176)=0x0u;
M32(esi+edi*8,180)=0x0u;
goto Lb8195c;
Lb817fb:;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto Lb8195c;
Lb81803:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81864;}
Lb81808:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8195c;}
Lb81810:;
eax=M32(ebp-0x60u,0);
ecx=edx;
esi=(u16)edx;
edx=M32(ebp-0x4cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax+edi*4,40);
ecx=ecx&0x1fffu;
ecx=ecx*0x1406u;
M32(ebp-0x44u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(edx+eax*8,6));
edx=0x1fffu;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
ecx=ecx+eax;
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 t=(ecx*8+0x3f98820u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx*8+0x3f98824u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(ebp-0x60u,0);
goto Lb81959;
Lb81864:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8195c;}
Lb8186c:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81882;}
Lb81871:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb81882;}
Lb81876:;
M32(ebp-0x28u,0)=0xffffffffu;
goto Lb8195c;
Lb81882:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x3f79ca0u,0));
M8(ebp-0x21u,0)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8195c;}
Lb818a0:;
eax=M32(esi+edi*4,40);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(esi,0);
{u32 t=M32(edx+eax*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx+eax*8,0);esp-=4;M32(esp,0)=t;}
CP(0xb818b7)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esi+edi*8,176);
esp=esp+0x10u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=ecx;
edi=M32(eax+edi*8,180);
{u32 t=(eax+ecx*8+176);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x44u,0);
{u32 t=(eax+ecx*8+180),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x44u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(edx+0x3f860a0u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edx+0x3f860a4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x4cu,0);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(esi*8+0x3f8a0a0u);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi*8+0x3f8a0a4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M8(ebp-0x21u,0);
esi=M32(ebp-0x60u,0);
{u32 t=(edx+0x3f860a8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+esi,436));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb81956;}
Lb81936:;
{u8 b=0xffu,a=(u8)ecx;u8 r=a+b;ecx=(ecx&0xffffff00u)|(u8)(r);fa=a;fb=b;fr=r;}
if(!((i8)fr==0)){goto Lb8194f;}
Lb8193b:;
edx=M32(ebp-0x14u,0);
{u32 t=(ebp+eax*8-0x250u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x44u,0);
{u32 t=(ebp+eax*8-0x24cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
Lb8194f:;
M8(eax+esi,436)=(u8)ecx;
Lb81956:;
edi=M32(ebp-0x2cu,0);
Lb81959:;
ecx=M32(ebp-0x1cu,0);
Lb8195c:;
eax=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp+eax*8-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb817a1;}
Lb8196d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81790;}
Lb8197a:;
edi=(esi+488);
edx=0;


Lb81990:;
eax=M32(ebp+edx-0x250u,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp+edx-0x24cu,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=(edi+8);
{u32 t=(edx+0x3f980a0u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edx+0x3f980a4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx+0x8u;
{u32 a=edx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81990;}
Lb819bd:;
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x64u,0);
M32(esi,432)=edi;
edi=M32(ebp-0x18u,0);
Lb819cf:;
edi=edi+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto Lb81634;}
Lb819e1:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0xb81a02)g_esp=esp;eax=f_b80d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x0u;
Lb81a09:;
eax=M32(0x3f604c4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81a1d;}
Lb81a12:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(0x3f604c4u,0)=eax;
goto Lb81cb7;
Lb81a1d:;
{u32 t=M32(0x40bf32cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa8u);
{u32 t=M32(0x40bf328u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb81a34)g_esp=esp;eax=f_b4c040(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=M32(0x3f60428u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb81b38;}
Lb81a42:;
edx=0x3f7a0a0u;

Lb81a50:;
esi=M32(edx+0xc000u,0);
{u32 t=(edx);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx+0xc004u,0);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(edx+0xc008u,0);
{u32 t=(edx+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ecx*8+0x3f7e0a4u,0);
eax=M32(ecx*8+0x3f7e0a0u,0);
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81a86;}
Lb81a80:;
if((fa>fb)){goto Lb81a8b;}
Lb81a82:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81a8b;}
Lb81a86:;
edi=M32(ebp-0x3cu,0);
eax=esi;
Lb81a8b:;
M32(ecx*8+0x3f7e0a4u,0)=edi;
esi=M32(ecx*8+0x3f800a4u,0);
M32(ecx*8+0x3f7e0a0u,0)=eax;
edi=M32(edx+0xc000u,0);
eax=M32(ecx*8+0x3f800a0u,0);
{u32 a=esi,b=M32(edx+0xc004u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81abb;}
Lb81ab5:;
if((ca<cb)){goto Lb81ac3;}
Lb81ab7:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81ac3;}
Lb81abb:;
esi=M32(edx+0xc004u,0);
eax=edi;
Lb81ac3:;
M32(ecx*8+0x3f800a0u,0)=eax;
eax=M32(ecx*8+0x3f8a0a0u,0);
{u32 t=(ecx*8+0x3f820a0u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(ecx*8+0x3f8a0a0u,0);
M32(ecx*8+0x3f800a4u,0)=esi;
eax=M32(ecx*8+0x3f8a0a4u,0);
{u32 t=(ecx*8+0x3f820a4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(ecx*8+0x3f840a4u,0);
eax=M32(ecx*8+0x3f840a0u,0);
{u32 a=esi,b=M32(ecx*8+0x3f8a0a4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81b11;}
Lb81b0b:;
if((fa>fb)){goto Lb81b1a;}
Lb81b0d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81b1a;}
Lb81b11:;
esi=M32(ecx*8+0x3f8a0a4u,0);
eax=edi;
Lb81b1a:;
M32(ecx*8+0x3f840a0u,0)=eax;
edx=edx+0x10u;
M32(ecx*8+0x3f840a4u,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81a50;}
Lb81b38:;
ecx=0;

Lb81b40:;
eax=M32(ecx+0x3f980a0u,0);
{u32 t=(ecx+0x3f98220u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx+0x3f980a4u,0);
edi=eax;
{u32 t=(ecx+0x3f98224u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ecx+0x3f983a4u,0);
esi=M32(ecx+0x3f980a0u,0);
eax=M32(ecx+0x3f983a0u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81b76;}
Lb81b70:;
if((fa>fb)){goto Lb81b7a;}
Lb81b72:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81b7a;}
Lb81b76:;
eax=esi;
edx=edi;
Lb81b7a:;
M32(ecx+0x3f983a0u,0)=eax;
M32(ecx+0x3f983a4u,0)=edx;
ecx=ecx+0x8u;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81b40;}
Lb81b91:;
ecx=0;
edx=0x3fa2830u;
esi=0x8u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x34u,0)=esi;
Lb81ba6:;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81c76;}
Lb81bb0:;
eax=0x100u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(0x3f60460u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81c76;}
Lb81bc3:;
{u32 a=M32(0x3f60428u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=(V){0,0,0,0};
M64(ebp-0x68u,0)=v_lo64(x0);
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=0x0u;
if((fa<=fb)){goto Lb81c4f;}
Lb81be2:;
M32(ebp-0x54u,0)=ecx;
eax=(edx-0x8010u);
ecx=M32(ebp-0x68u,0);
M32(ebp-0x3cu,0)=ecx;
Lb81bf1:;
edx=M32(eax-0x1ffcu,0);
edi=M32(eax,8196);
ecx=M32(eax-0x2000u,0);
esi=M32(eax,8192);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81c13;}
Lb81c0d:;
if((fa>fb)){goto Lb81c17;}
Lb81c0f:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81c17;}
Lb81c13:;
esi=ecx;
edi=edx;
Lb81c17:;
{u32 t=(eax);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(eax,8192)=esi;
{u32 t=(eax+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(ebp-0x3cu,0);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(eax,8196)=edi;
ecx=M32(ebp-0x54u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x3cu,0)=esi;
edx=M32(ebp-0x4cu,0);
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81bf1;}
Lb81c4a:;
edx=M32(ebp-0x14u,0);
goto Lb81c52;
Lb81c4f:;
esi=M32(ebp-0x68u,0);
Lb81c52:;
{u32 t=(edx-0x8u);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(edx,4);
{u32 t=(edx-0x4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81c67;}
Lb81c61:;
if((fa>fb)){goto Lb81c6b;}
Lb81c63:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81c6b;}
Lb81c67:;
eax=esi;
edi=ecx;
Lb81c6b:;
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
M32(edx,0)=eax;
M32(edx,4)=edi;
Lb81c76:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0xa030u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x34u,0)=esi;
if((fa!=fb)){goto Lb81ba6;}
Lb81c8f:;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0xb81cb0)g_esp=esp;eax=f_b80d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x0u;
Lb81cb7:;
ecx=M32(0x3fe8da0u,0);
eax=ecx;
{u32 b=M32(0x3fe8da4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb81cec;}
Lb81cc7:;
eax=M32(0x3fe9df0u,0);
edx=(u16)ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+0x3f860a0u,0);
edx=M32(edx+0x3f860a4u,0);
M32(eax*8+0x3fe89a0u,0)=ecx;
M32(eax*8+0x3fe89a4u,0)=edx;
Lb81cec:;
ecx=M32(0x3fe91b0u,0);
eax=ecx;
{u32 b=M32(0x3fe91b4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb81d21;}
Lb81cfc:;
eax=M32(0x3fe9df0u,0);
edx=(u16)ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+0x3f860a0u,0);
edx=M32(edx+0x3f860a4u,0);
M32(eax*8+0x3fe8db0u,0)=ecx;
M32(eax*8+0x3fe8db4u,0)=edx;
Lb81d21:;
ecx=M32(0x3fe95c0u,0);
eax=ecx;
{u32 b=M32(0x3fe95c4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb81d56;}
Lb81d31:;
eax=M32(0x3fe9df0u,0);
edx=(u16)ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+0x3f860a0u,0);
edx=M32(edx+0x3f860a4u,0);
M32(eax*8+0x3fe91c0u,0)=ecx;
M32(eax*8+0x3fe91c4u,0)=edx;
Lb81d56:;
ecx=M32(0x3fe99d0u,0);
eax=ecx;
{u32 b=M32(0x3fe99d4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb81d8b;}
Lb81d66:;
eax=M32(0x3fe9df0u,0);
edx=(u16)ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+0x3f860a0u,0);
edx=M32(edx+0x3f860a4u,0);
M32(eax*8+0x3fe95d0u,0)=ecx;
M32(eax*8+0x3fe95d4u,0)=edx;
Lb81d8b:;
ecx=M32(0x3fe9de0u,0);
eax=ecx;
{u32 b=M32(0x3fe9de4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb81dc0;}
Lb81d9b:;
eax=M32(0x3fe9df0u,0);
edx=(u16)ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+0x3f860a0u,0);
edx=M32(edx+0x3f860a4u,0);
M32(eax*8+0x3fe99e0u,0)=ecx;
M32(eax*8+0x3fe99e4u,0)=edx;
Lb81dc0:;
eax=M32(0x3fe9df0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7fu;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x3fe9df0u,0)=eax;
if((fa==fb)){goto Lb81df9;}
Lb81dd7:;
eax=M32(0x3f6043cu,0);
ecx=M32(0x3f60438u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3f6043cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb81df9;}
Lb81dec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81e03;}
Lb81df0:;
M32(ebp-0x30u,0)=0x1u;
goto Lb81e03;
Lb81df9:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb821e7;}
Lb81e03:;
eax=M32(0x3f60428u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f7a0a0u;
esp-=4;M32(esp,0)=0x3f8c0a0u;
CP(0xb81e1b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f7e0a0u;
esp-=4;M32(esp,0)=0x3f900a0u;
CP(0xb81e36)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f800a0u;
esp-=4;M32(esp,0)=0x3f920a0u;
CP(0xb81e51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f820a0u;
esp-=4;M32(esp,0)=0x3f940a0u;
CP(0xb81e6c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f840a0u;
esp-=4;M32(esp,0)=0x3f960a0u;
CP(0xb81e87)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0x60u;
esi=0x3f98220u;
edi=0x3f98520u;
esp=esp+0xcu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0x60u;
esi=0x3f983a0u;
edi=0x3f986a0u;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(ebp-0x20u,0)=eax;
Lb81eb1:;
edi=M32(eax+0x3fe9ff4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81ee9;}
Lb81ebb:;
edx=(edi+488);
ecx=0x60u;
edi=edi+0x368u;
esi=edx;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
if((fa==fb)){goto Lb81ee9;}
Lb81ed6:;
esp-=4;M32(esp,0)=0x180u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xb81ee3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
Lb81ee9:;
eax=eax+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb81eb1;}
Lb81ef6:;
edx=0x8u;
edi=0;
esi=0x3f9c820u;
M32(ebp-0x18u,0)=edx;

Lb81f10:;
{u32 a=M32(esi,24616),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb81ff9;}
Lb81f1d:;
eax=0x100u;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(0x3f60460u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb81ff9;}
Lb81f32:;
eax=M32(0x3f60428u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esi+16384);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb81f48)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
ecx=(esi-0x2000u);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+8192);
esp-=4;M32(esp,0)=eax;
CP(0xb81f67)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24584);
esp=esp+0xcu;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,24588);
M32(esi,24600)=eax;
eax=M32(esi,24592);
M32(esi,24604)=ecx;
ecx=M32(esi,24596);
M32(esi,24608)=eax;
M32(esi,24612)=ecx;
if((fa==fb)){goto Lb81ff6;}
Lb81fa0:;
eax=M32(0x3f60428u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xb81fb1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esi-0x2000u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb81fcb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,24584)=0x0u;
M32(esi,24588)=0x0u;
M32(esi,24592)=0x0u;
M32(esi,24596)=0x0u;
Lb81ff6:;
edx=M32(ebp-0x18u,0);
Lb81ff9:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xa030u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto Lb81f10;}
Lb8200c:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(0x3f6043cu,0);
ecx=M32(0x403121cu,0);
M32(0x3f60440u,0)=eax;
eax=M32(0x4031218u,0);
M32(0x4031228u,0)=eax;
eax=M32(0x4031220u,0);
M32(0x403122cu,0)=ecx;
ecx=M32(0x4031224u,0);
M32(0x4031230u,0)=eax;
M32(0x4031234u,0)=ecx;
if((fa==fb)){goto Lb82113;}
Lb8204c:;
eax=M32(0x3f60428u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f7a0a0u;
CP(0xb82061)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f7e0a0u;
CP(0xb82079)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=0x3f800a0u;
CP(0xb82094)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f820a0u;
CP(0xb820ac)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3f60428u,0);
esp=esp+0xcu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f840a0u;
CP(0xb820c4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f98220u;
CP(0xb820d8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(0x3f6043cu,0)=0x0u;
x0=(V){0,0,0,0};
eax=(ebp-0x80u);
M64(0x4031218u,0)=v_lo64(x0);
M64(0x4031220u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x7cu,0);
M32(0x3f60448u,0)=eax;
M32(0x3f6044cu,0)=ecx;
Lb82113:;
eax=M32(0x403d2d0u,0);
ecx=0;
edx=M32(0x403c2c8u,0);
esi=eax;
{u32 n=12;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x403d2d8u;
eax=eax&0x7fu;
M32(ebp-0x64u,0)=esi;
M32(0x403d2d0u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb821e7;}
Lb8213f:;
edi=0x403c2d0u;
eax=0x40372dcu;
edi=edi-esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=edi;
Lb82151:;
{u32 a=M32(eax,0),b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb821d8;}
Lb8215d:;
eax=(esi+ecx*8);
x0=v_q(M64(eax+edi,0));
M64(ebp-0x80u,0)=v_lo64(x0);
esi=M32(ebp-0x7cu,0);
edx=M32(ebp-0x80u,0);
M32(eax,0)=edx;
M32(eax,4)=esi;
edi=M32(ecx*8+0x40be2dcu,0);
eax=M32(ecx*8+0x40be2d8u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb8218d;}
Lb82187:;
if(((i32)fa<(i32)fb)){goto Lb82191;}
Lb82189:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82191;}
Lb8218d:;
eax=edx;
edi=esi;
Lb82191:;
M32(ecx*8+0x40be2dcu,0)=edi;
edi=M32(ecx*8+0x40bd2dcu,0);
M32(ecx*8+0x40be2d8u,0)=eax;
eax=M32(ecx*8+0x40bd2d8u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb821b7;}
Lb821b1:;
if(((i32)fa>(i32)fb)){goto Lb821bb;}
Lb821b3:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb821bb;}
Lb821b7:;
eax=edx;
edi=esi;
Lb821bb:;
esi=M32(ebp-0x64u,0);
M32(ecx*8+0x40bd2d8u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx*8+0x40bd2dcu,0)=edi;
edx=M32(0x403c2c8u,0);
edi=M32(ebp-0x3cu,0);
Lb821d8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x28u;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82151;}
Lb821e7:;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M32(0x3f60434u,0)=0x0u;
M64(ebp-0x80u,0)=v_lo64(x0);
if((fa!=fb)){goto Lb82213;}
Lb82202:;
{u32 a=M32(0x3f60464u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82213;}
Lb8220b:;
eax=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x80u,0);
goto Lb82234;
Lb82213:;
{u32 a=M32(0x3f60490u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82229;}
Lb8221c:;
ecx=M32(0x3f604a0u,0);
eax=M32(0x3f604a4u,0);
goto Lb82234;
Lb82229:;
ecx=M32(0x3f60488u,0);
eax=M32(0x3f6048cu,0);
Lb82234:;
edx=M32(0x3f60480u,0);
edx=edx|M32(0x3f60470u,0);
esi=M32(0x3f60484u,0);
edx=edx|ecx;
esi=esi|M32(0x3f60474u,0);
ecx=M32(0x3f60478u,0);
esi=esi|eax;
eax=M32(0x3f6047cu,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax;u32 r=~a;eax=r;}
edx=edx&ecx;
esi=esi&eax;
{u32 a=M32(0x3f60458u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82273;}
Lb8226b:;
{u32 a=M32(0x3f6045cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8228d;}
Lb82273:;
M32(0x3f60458u,0)=edx;
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
M32(0x3f6045cu,0)=esi;
if(((i32)fr==0)){goto Lb82324;}
Lb82287:;
{u32 t=(0x41de900u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lb8228d:;
eax=M32(0x3f60458u,0);
{u32 b=M32(0x3f6045cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb82324;}
Lb8229e:;
esi=M32(0x3fea200u,0)*0x238u;
CP(0xb822ad)g_esp=esp;eax=f_b65a90(0,edx);esp+=4;edx=RG(edx);
ecx=eax;
CP(0xb822b4)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
M32(esi+0x3fea424u,0)=x0[0];
CP(0xb822c5)g_esp=esp;eax=f_b66eb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb822cc)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x28u;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398f768u,0)));
M32(esi+0x3fea42cu,0)=x0[0];
eax=0;
esp-=4;M32(esp,0)=eax;
mem_usage(M32(esp,4),M32(esp,8));eax=1;esp+=12;
eax=M32(ebp-0xc4u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f768u,0)));
M32(esi+0x3fea428u,0)=x0[0];
Lb82324:;
ecx=0;
{u32 a=M32(0x3f604b0u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82336;}
Lb8232e:;
{u32 a=M32(0x3f60464u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8233c;}
Lb82336:;
ecx=M32(0x3f60454u,0);
Lb8233c:;
{u32 a=M32(0x3f60468u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb823d5;}
Lb82349:;
eax=ecx;
eax=eax|0x100u;
{u32 a=M32(0x3fa2848u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
ecx=ecx|0x200u;
{u32 a=M32(0x3fac878u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
eax=eax|0x400u;
{u32 a=M32(0x3fb68a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
ecx=ecx|0x800u;
{u32 a=M32(0x3fc08d8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
eax=eax|0x1000u;
{u32 a=M32(0x3fca908u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
ecx=ecx|0x2000u;
{u32 a=M32(0x3fd4938u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
eax=eax|0x4000u;
{u32 a=M32(0x3fde968u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
ecx=ecx|0x8000u;
{u32 a=M32(0x3fe8998u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
Lb823d5:;
eax=M32(0x3f60460u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=ecx;}
M32(0x3f60460u,0)=eax;
CP(0xb823ef)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb823f2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb82405:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb8240b)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb8240b);
Lb8240b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb82411)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb82411);
}
u32 f_b82420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb82420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x80u;
M32(esp,4)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,44)=ecx;
{u32 a=M32(0x3f60428u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb82874;}
Lb82444:;
esi=M32(ebp,8);
edi=(edx+4);
ecx=M32(esp,12);
eax=0x3f860a0u;
ecx=ecx-edx;
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,76)=ecx;
ecx=esi;
ecx=ecx-edx;
M32(esp,20)=eax;
M32(esp,96)=ecx;
eax=0x3f61cacu;
ecx=M32(ebp,12);
ecx=ecx-edx;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,104)=ecx;
ecx=M32(ebp,16);
ecx=ecx-edx;
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,108)=ecx;
ecx=M32(ebp,20);
{u32 t=(ebp+20),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
M32(esp,120)=ecx;
ecx=M32(ebp,24);
{u32 t=(ebp+24),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
M32(esp,124)=ecx;
ecx=M32(ebp,28);
{u32 t=(ebp+28),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
M32(esp,128)=ecx;
ecx=M32(ebp,32);
ecx=ecx-edx;
M32(esp,24)=0x3f9009cu;
{u32 t=(esp+24),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,28)=0x3f9209cu;
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,32)=0x3f8a09cu;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,36)=0x3f9409cu;
{u32 t=(esp+36),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,40)=0x3f9609cu;
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+32),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,132)=ecx;
ecx=M32(esp,44);
M32(esp,60)=eax;
Lb82500:;
{u32 a=ecx,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb82874;}
Lb82509:;
eax=M32(eax,0)*0x5cu;
{u32 a=M32(eax+0x3f60bb8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8252d;}
Lb82515:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb82527;}
Lb8251e:;
ecx=0x3b9aca00u;
edx=0;
goto Lb82556;
Lb82527:;
{u32 t=eax;CP(0xb82529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
goto Lb82556;
Lb8252d:;
ecx=M32(0x41e7918u,0);
eax=ecx;
edx=M32(0x41e791cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb82556;}
Lb8253f:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb82556:;
CP(0xb8255b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
ecx=0x1u;
eax=M32(0x3f60440u,0);
edx=0x1u;
x0=S_cvtsd2ss(x0,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(esp,48)=ecx;
ecx=M32(esp,20);
x1=S_divss(x1,x0);
eax=M32(ecx,24584);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
M32(esp,64)=edx;
edx=M32(ecx,4);
ecx=M32(ecx,0);
x0=v_d(M32(0x3f606dcu,0));
M32(esp,8)=x1[0];
M32(esp,16)=x0[0];
CP(0xb825b4)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,20);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,24576);
eax=M32(eax,24580);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(esp,16)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,72)=ecx;
M32(esp,84)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,32)));
M32(esp,68)=eax;
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,88)=x0[0];
CP(0xb825fd)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb82604)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,24);
x0=S_cvtsd2ss(x0,x0);
edx=M32(eax+edi,4);
ecx=M32(eax+edi,0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,80)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,16)));
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,84)=x0[0];
CP(0xb82638)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,28);
x0=S_cvtsd2ss(x0,x0);
ecx=M32(eax+edi,0);
edx=M32(eax+edi,4);
eax=ecx;
eax=eax&edx;
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,88)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,16)));
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,92)=x0[0];
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82681;}
Lb82670:;
x0=(V){0,0,0,0};
M64(esp,112)=v_lo64(x0);
edx=M32(esp,116);
ecx=M32(esp,112);
Lb82681:;
CP(0xb82686)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(esp,16)));
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
M32(esp,116)=x0[0];
CP(0xb826a9)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb826b0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,32);
x0=S_cvtsd2ss(x0,x0);
edx=M32(eax+edi,4);
ecx=M32(eax+edi,0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,64)=x0[0];
CP(0xb826d0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,36);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(esp,16)));
{u32 t=M32(eax+edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
M32(esp,128)=x0[0];
CP(0xb826f9)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb82700)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,40);
x0=S_cvtsd2ss(x0,x0);
edx=M32(eax+edi,4);
ecx=M32(eax+edi,0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,48)=x0[0];
CP(0xb82720)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,12);
x1=v_d(M32(esp,68));
x2=v_d(M32(esp,16));
x3=v_d(M32(0x398fe6cu,0));
M32(eax+esi,0)=x1[0];
eax=M32(esp,76);
x1=v_d(M32(esp,72));
x0=S_cvtsd2ss(x0,x0);
M32(eax+edi,0)=x1[0];
x1=v_d(M32(esp,80));
eax=M32(esp,96);
M32(edi-0x4u,0)=x1[0];
x1=v_d(M32(esp,84));
M32(edi,0)=x1[0];
x1=v_d(M32(esp,88));
M32(esi,0)=x1[0];
x1=v_d(M32(esp,92));
M32(eax+edi,0)=x1[0];
eax=M32(ebp,12);
x1=v_d(M32(esp,100));
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(eax+esi,0)=x1[0];
eax=M32(esp,104);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(eax+edi,0)=x1[0];
eax=M32(ebp,16);
x1=v_d(M32(esp,64));
M32(eax+esi,0)=x1[0];
eax=M32(esp,108);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(eax+edi,0)=x1[0];
eax=M32(ebp,20);
x1=v_d(M32(esp,112));
M32(eax+esi,0)=x1[0];
eax=M32(esp,120);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(eax+edi,0)=x1[0];
eax=M32(ebp,24);
x1=v_d(M32(esp,48));
M32(eax+esi,0)=x1[0];
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
eax=M32(esp,124);
edx=M32(esp,52);
ecx=M32(esp,56);
M32(eax+edi,0)=x1[0];
eax=M32(ebp,28);
M32(eax+esi,0)=x0[0];
eax=M32(esp,128);
x0=S_mulss(x0,x2);
x0=S_minss(x0,x3);
M32(eax+edi,0)=x0[0];
CP(0xb82829)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp,32);
ecx=M32(esp,44);
{u32 t=(esp+20),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtsd2ss(x0,x0);
M32(esp,44)=ecx;
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(eax+esi,0)=x0[0];
esi=esi+0x8u;
eax=M32(esp,132);
M32(eax+edi,0)=0x0u;
edi=edi+0x8u;
eax=M32(esp,60);
eax=eax+0x60u;
M32(esp,60)=eax;
{u32 a=ecx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82500;}
Lb82874:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b82880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb82880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,76)=ecx;
edx=M32(ebp,12);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esp,56)=edi;
if(!((i32)fr==0)){goto Lb828b3;}
Lb828a2:;
M16(edi,0)=0x30u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb828b3:;
eax=M32(esp,76);
ecx=0;
M32(esp,88)=edi;
esi=edi;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb82a1a;}
Lb828c7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82ad2;}
Lb828d0:;
M32(esp,64)=ecx;
esi=ebx;
ecx=edx;
M32(esp,92)=0x3775394u;
{u32 n=10,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
x0=(V){0,0,0,0};
M32(esp,96)=0x37b1aa4u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=esi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esp,100)=0x37b1aa0u;
M32(esp,104)=0x37b1a9cu;
M32(esp,108)=0x37b1a48u;
M32(esp,112)=0x37b1a44u;
M32(esp,116)=0x37b1a40u;
M32(esp,120)=0x37b1a3cu;
M32(esp,124)=0x37b1a5cu;
M64(esp,80)=v_lo64(x0);
M32(esp,76)=0x1u;
if(((i32)fr==0)){goto Lb82988;}
Lb8293e:;
eax=M32(esp,84);
edi=0x1u;
ebx=M32(esp,80);
edx=0;

Lb82950:;
{u32 n=10,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=10,b=edi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,52)=eax;
eax=esi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,52);
if(!((i32)fr==0)){goto Lb82950;}
Lb82972:;
M32(esp,64)=edx;
esi=eax;
edx=M32(ebp,12);
M32(esp,80)=ebx;
ebx=M32(ebp,8);
M32(esp,76)=edi;
goto Lb8298c;
Lb82988:;
esi=M32(esp,84);
Lb8298c:;
ecx=M32(esp,80);
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=eax;
edi=M32(esp+ecx*4,92);
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,52)=edi;
edi=M32(esp,56);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){goto Lb829e3;}
Lb829ac:;
ecx=ebx;
CP(0xb829b3)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(esp,68);
ecx=M32(esp,80);
M64(esp,60)=v_lo64(x0);
CP(0xb829c6)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,60));
esp=esp-0x8u;
x1=S_divsd(x1,x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x37b1a54u;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
goto Lb829eb;
Lb829e3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37b1a4cu;
esp-=4;M32(esp,0)=eax;
Lb829eb:;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xb829f1)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
esp=esp+0x18u;
edx=(ecx+1);

Lb82a00:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb82a00;}
Lb82a07:;
eax=M32(esp,88);
ecx=ecx-edx;
M8(eax+ecx,0)=0x0u;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb82a1a:;
eax=0;
M32(esp,52)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lb82a38;}
Lb82a24:;
if(((i32)fr<0)){goto Lb82a2a;}
Lb82a26:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto Lb82a38;}
Lb82a2a:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,52)=0x1u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
Lb82a38:;
edi=0;

Lb82a40:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb82a48;}
Lb82a44:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb82a48:;
ecx=0;
eax=ebx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esp,76)=ecx;
edi=0x1u;
if(((i32)fr==0)){goto Lb82a9e;}
Lb82a59:;

Lb82a60:;
M32(esp,80)=ebx;
M32(esp,68)=edx;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb82ae3;}
Lb82a6d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0xb82a78)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+ebx);
eax=M32(esp,80);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=ebx;
M32(esp,76)=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb82a60;}
Lb82a9e:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,56);
if((fa==fb)){goto Lb82aad;}
Lb82aa9:;
M8(esi,0)=0x2du;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb82aad:;
ecx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=ecx-edi;
M32(esp,80)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb82ad2;}
Lb82aba:;

Lb82ac0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(edi,0)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb82ac0;}
Lb82ace:;
ecx=M32(esp,80);
Lb82ad2:;
eax=M32(esp,88);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax+ecx,0)=0x0u;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb82ae3:;
eax=M32(esp,52);
M32(esp,52)=eax;
goto Lb82a40;
}
u32 f_b82af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb82af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1000u;
esp=esp-0x1000u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1000u);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb82b17)g_esp=esp;eax=f_718c00(0,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x1000u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);CP(0xb82b25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b82b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb82b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
M8(ebp-0x1u,0)=0x2cu;
esp-=4;M32(esp,0)=edi;
edi=0x1fu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb82b61;}
Lb82b4e:;
if(0){goto Lb82b55;}
Lb82b50:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb82b61;}
Lb82b55:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
edi=0x1eu;
M8(ebp-0x2u,0)=(u8)eax;
goto Lb82b8b;
Lb82b61:;
ecx=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx&0xfu;
{u32 n=4,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+0x37714f0u,0));
M8(ebp+edi-0x20u,0)=(u8)ecx;
ecx=eax;
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lb82b61;}
Lb82b7e:;
M8(ebp+edi-0x21u,0)=0x78u;
edi=edi+0xfffffffeu;
M8(ebp+edi-0x20u,0)=0x30u;
Lb82b8b:;
eax=(ebp-0x20u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=0x20u;
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ebx;CP(0xb82b9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b82bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lb82bb0:;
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
esp-=4;M32(esp,0)=0x2721e27u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1b0u;
eax=0x1fau;
M32(ebp-0x60u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(0x41e7918u,0);
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(ebp-0x20u,0)=eax;
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x41e791cu,0);
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb82c1d;}
Lb82c06:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb82c1d:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb82c32;}
Lb82c26:;
M32(ebp-0x18u,0)=0x3b9aca00u;
M32(ebp-0x28u,0)=eax;
goto Lb82c3a;
Lb82c32:;
{u32 t=eax;CP(0xb82c34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=edx;
Lb82c3a:;
edx=edi;
ecx=esi;
CP(0xb82c43)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x18u,0);
x1=S_divss(x1,x0);
M32(ebp-0x5cu,0)=x1[0];
CP(0xb82c63)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
edx=M32(0x3fea1f8u,0);
esi=edx;
esi=esi-M32(ebp-0x20u,0);
esi=esi&0x1ffu;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x40u,0)=esi;
x1=S_divss(x1,x0);
M32(ebp-0x58u,0)=x1[0];
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82cb5;}
Lb82c93:;
ecx=esi*0x238u;
eax=M32(ecx+0x3fea210u,0);
{u32 b=M32(ecx+0x3fea214u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb82cb2;}
Lb82ca7:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi&0x1ffu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82c93;}
Lb82cb2:;
M32(ebp-0x40u,0)=esi;
Lb82cb5:;
edi=M32(ebp-0x60u,0);
edx=esi*0x238u;
eax=M32(edx+0x3fea210u,0);
ecx=M32(edx+0x3fea214u,0);
M32(edi,0)=eax;
M32(edi,4)=ecx;
edi=M32(ebx,8);
eax=M32(edx+0x3fea218u,0);
ecx=M32(edx+0x3fea21cu,0);
M32(edi,0)=eax;
M32(edi,4)=ecx;
eax=M32(edx+0x3fea224u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb837e5;}
Lb82cf5:;

Lb82d00:;
eax=esi*0x238u;
M32(ebp-0x20u,0)=eax;
{u8 a=M8(eax+0x3fea441u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb837d2;}
Lb82d16:;
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+1);
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx&0x1ffu;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x60u,0);
esi=M32(ecx,4);
edi=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82d3d)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82d47)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x68u,0)*0x238u;
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x2cu,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82d72)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82d7c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebx,8);
x0=S_cvtsd2ss(x0,x0);
edi=M32(eax,0);
esi=M32(eax,4);
eax=M32(ebp-0x20u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=x0[0];
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82da8)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82db2)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x2cu,0);
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=x0[0];
CP(0xb82dd6)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82de0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x48u,0));
x3=(V){0,0,0,0};
x2=v_d(M32(ebp-0x20u,0));
x3=S_cvtsd2ss(x3,x0);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
x0=v_d(M32(ebp-0x44u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x58u,0)));
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0x94u,0)=x1[0];
M32(ebp-0x90u,0)=x2[0];
M32(ebp-0x8cu,0)=x3[0];
esi=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82e79;}
Lb82e48:;
ecx=0;
M32(eax,0)=x0[0];
M32(eax,16)=ecx;
edi=0;
M32(eax,20)=ecx;
M32(eax,24)=ecx;
edx=M32(esi,4);
M32(eax,4)=x1[0];
M32(eax,8)=x2[0];
M32(eax,12)=x3[0];
eax=(edx+28);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M32(esi,4)=eax;
goto Lb82e9d;
Lb82e79:;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb82e88)g_esp=esp;eax=f_b86ac0(ecx,0);esp+=12;
ecx=M32(ebp-0x80u,0);
edi=M32(ebp-0x88u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x84u,0);
M32(ebp-0x54u,0)=eax;
Lb82e9d:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb82f8c;}
Lb82eaf:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82f3f;}
Lb82eb7:;
esi=(edi+28);

Lb82ec0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb82ecd)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb82edb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f22;}
Lb82eed:;
ecx=M32(esi-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f0b;}
Lb82ef8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb82f09:;
ecx=edx;
Lb82f0b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb82f18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb82f22:;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0xfu;
M8(esi-0x1cu,0)=0x0u;
esi=esi+0x24u;
eax=(esi-0x1cu);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82ec0;}
Lb82f3f:;
ecx=M32(ebp-0x24u,0);
eax=0x38e38e39u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f75;}
Lb82f64:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb82f75:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xb82f82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb82f8c:;
edx=0;
M32(ebp-0x20u,0)=edx;
Lb82f91:;
ecx=M32(edx*4+0x3fe9ff4u,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb837bf;}
Lb82fa3:;
eax=M32(ebp-0x40u,0)*0x8eu;
eax=eax+edx;
edi=M32(eax*4+0x3fea224u,0);
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=M32(0x3fea1f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82fc3;}
Lb82fbe:;
esi=M32(ecx,4);
goto Lb82fd2;
Lb82fc3:;
eax=eax*0x8eu;
eax=eax+edx;
esi=M32(eax*4+0x3fea224u,0);
Lb82fd2:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb837bf;}
Lb82fda:;
edx=(ecx+1256);
M32(ebp-0xbcu,0)=0x0u;
ecx=edx;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0xfu;
M8(ebp-0xbcu,0)=0x0u;
eax=(ecx+1);
M32(ebp-0x2cu,0)=eax;

Lb83010:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83010;}
Lb83017:;
ecx=ecx-M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xbcu);
CP(0xb83027)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0xa0u,0)=0x0u;
eax=M32(edx,36);
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x9cu,0)=0x0u;
SG(ebx);CP(0xb83055)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb837f8;}
Lb83060:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0xa0u,0)=eax;
edx=M32(ebp-0x54u,0);
ecx=(ebp-0xbcu);
M32(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,20);
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb830a8;}
Lb8308d:;
edx=eax;
CP(0xb83094)g_esp=esp;eax=f_b86c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x54u,0);
esp=esp+0x4u;
eax=M32(ecx,20);
M32(ebp-0x30u,0)=eax;
eax=eax+0x24u;
M32(ecx,20)=eax;
goto Lb830b4;
Lb830a8:;
esp-=4;M32(esp,0)=eax;
ecx=(edx+16);
CP(0xb830b1)g_esp=esp;eax=f_b86d80(ecx,0);esp+=12;
M32(ebp-0x30u,0)=eax;
Lb830b4:;
ecx=M32(ebp-0xa0u,0);
eax=(ebp-0xa0u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=eax;
CP(0xb830cb)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb830dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8312a;}
Lb830f2:;
ecx=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83113;}
Lb83102:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83113:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xb83120)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb8312a:;
edx=M32(ebp-0x34u,0);
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0xfu;
M8(ebp-0xbcu,0)=0x0u;
ecx=M32(edx,32);
M32(ebp-0xc0u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8315c;}
Lb83155:;
x0=v_d(M32(ebp-0x58u,0));
goto Lb83161;
Lb8315c:;
x0=v_d(M32(ebp-0x5cu,0));
Lb83161:;
eax=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=x0[0];
if(((i32)fr==0)){eax=M32(ebp-0x60u,0);}
x0=v_d(M32(0x398fe6cu,0));
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,1320);
M32(ebp-0x44u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb831ab;}
Lb8318d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb831a1;}
Lb83192:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb831b3;}
Lb83197:;
x0=v_d(M32(0x3990108u,0));
goto Lb831b3;
Lb831a1:;
x0=v_d(M32(0x398fa30u,0));
goto Lb831b3;
Lb831ab:;
x0=v_d(M32(0x398f9b4u,0));
Lb831b3:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb831c0)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x74u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb831dd;}
Lb831d1:;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x70u,0)=0x0u;
goto Lb831e3;
Lb831dd:;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x70u,0)=esi;
Lb831e3:;
edx=0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x2cu,0)=edx;

Lb831f0:;
ecx=M32(ebp+edx*8-0x7cu,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp+edx*8-0x78u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb837af;}
Lb83201:;
eax=eax-M32(ebp-0x28u,0);
M32(ebp-0xc4u,0)=eax;

Lb83210:;
eax=M32(ebp-0x34u,0);
eax=M32(eax,0);
edx=M32(eax+ecx*8,4);
eax=(eax+ecx*8);
esi=M32(eax,0);
edi=edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x1fffu;
M32(ebp-0x14u,0)=eax;
eax=edx;
M32(ebp-0x4cu,0)=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edi+edi*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x64u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83589;}
Lb83246:;
{u8 a=M8(ecx+0x3f61cb0u,0),b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+0x3f61cb0u);
edi=M32(ebp-0x14u,0);
esi=edx;
if((fa!=fb)){goto Lb832d2;}
Lb8325a:;
eax=0;
{u32 a=M32(ebp-0xc0u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*8+8);
ecx=M32(eax+edi,0);
eax=M32(eax+edi,4);
M32(ebp-0x14u,0)=eax;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83283;}
Lb8327e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb832d2;}
Lb83283:;
esi=M32(ebp-0x14u,0);
esi=(u16)esi;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb832c7;}
Lb83291:;
eax=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
esi=M32(ebp-0x50u,0);
M32(ebp-0x18u,0)=eax;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x14u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);}
M32(ebp-0x4cu,0)=eax;
if(!zf){goto Lb832d0;}
Lb832b6:;
{u32 a=esi,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb832d0;}
Lb832be:;
ecx=ecx&0x7fffffu;
ecx=ecx+M32(ebp-0x18u,0);
Lb832c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=edx;
if(!((i32)fr==0)){esi=ecx;}
goto Lb832d2;
Lb832d0:;
esi=edx;
Lb832d2:;
eax=M16(edi,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0xb832e4)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb832ee)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x64u,0);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0xfu;
M8(ebp-0x110u,0)=0x0u;
edx=M32(eax+0x3f61cacu,0)*0x5cu;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
edx=edx+0x3f60b60u;
M32(ebp-0x14u,0)=x0[0];
ecx=edx;
edi=(ecx+1);
Lb83336:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83336;}
Lb8333d:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x110u);
CP(0xb8334c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=esi;
M32(ebp-0x4u,0)=0x9u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0xfu;
M8(ebp-0xf8u,0)=0x0u;
edx=(ecx+1);

Lb83380:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83380;}
Lb83387:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xf8u);
CP(0xb83396)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0xe0u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(eax);SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_b833b2(ecx,edx);esp+=4;edx=RG(edx);return eax;}
Lb833a6:;
M32(ebp-0xdcu,0)=0xffffffffu;
goto Lb833bf;
Lb833bf:;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0xd8u,0)=x0[0];
M32(ebp-0xd4u,0)=x0[0];
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
eax=M32(ebp-0xc4u,0);
edx=0;
eax=eax+esi;
ecx=M32(ebp-0x30u,0);
{u32 d=M32(ebp-0x3cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb833ff);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ebp-0x110u);
M32(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
M32(ebp-0x64u,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+28);
CP(0xb83426)g_esp=esp;eax=f_b87060(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0xd0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb834f0;}
Lb8343b:;
esi=edi;
{u32 a=esi,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8349d;}
Lb83445:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83481;}
Lb8344d:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8346a;}
Lb83457:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83468:;
ecx=edx;
Lb8346a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xb83477)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83481:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83445;}
Lb8349d:;
ecx=M32(ebp-0xc8u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb834d6;}
Lb834c5:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb834d6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xb834e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x38u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb834f0:;
eax=M32(ebp-0xe4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83533;}
Lb834fb:;
ecx=M32(ebp-0xf8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8351c;}
Lb8350b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb8351c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xb83529)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83533:;
eax=M32(ebp-0xfcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83576;}
Lb8353e:;
ecx=M32(ebp-0x110u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8355f;}
Lb8354e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb8355f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xb8356c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83576:;
ecx=M32(ebp-0x1cu,0);
M32(ebp+ecx*4-0x1c0u,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
goto Lb83798;
Lb83589:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb83649;}
Lb83591:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb8359c:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp+ecx*4-0x1c4u,0);
eax=M32(edx,0);
edx=0x1fffu;
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*8,6));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83798;}
Lb835c1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb83798;}
Lb835c9:;
ecx=ecx-M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
eax=(edi+ecx);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb835d2);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x30u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11cu);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+28);
CP(0xb835ed)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x114u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83601;}
Lb835f9:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb83604;}
Lb83601:;
eax=M32(edi,28);
Lb83604:;
ecx=M32(ebp-0x30u,0);
edi=(eax+20);
edx=0;
{u32 a=eax,b=M32(ecx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83641;}
Lb83616:;
eax=M32(ebp-0x4cu,0);
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0xb83629)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb83633)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(edi,60)=x0[0];
Lb83641:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto Lb83798;
Lb83649:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83657;}
Lb8364e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83798;}
Lb83657:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb83662:;
edx=(u16)edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb836a8;}
Lb8366a:;
edi=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x4cu,0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb83798;}
Lb8368f:;
if(0){goto Lb8369d;}
Lb83691:;
{u32 a=ecx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83798;}
Lb8369d:;
ecx=M32(ebp-0x1cu,0);
esi=esi&0x7fffffu;
esi=esi+edi;
Lb836a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb836b0:;
eax=M32(ebp+ecx*4-0x1c4u,0);
edx=0;
eax=eax-M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x3cu,0);
{u32 d=M32(ebp-0x3cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb836bf);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x30u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x128u);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+28);
CP(0xb836db)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x120u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb836ef;}
Lb836e7:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb836f2;}
Lb836ef:;
eax=M32(edi,28);
Lb836f2:;
edx=0;
ecx=(eax+20);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb83705:;
M32(ebp-0x94u,0)=edx;
edi=(ecx+64);
M32(ebp-0x84u,0)=edx;
M8(ebp-0x94u,0)=(u8)edx;
edx=esi;
M32(ebp-0x80u,0)=0xfu;
ecx=(edx+1);
Lb83726:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83726;}
Lb8372d:;
edx=edx-ecx;
ecx=(ebp-0x94u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0xb8373c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x94u);
M32(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xb83751)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83798;}
Lb83760:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83781;}
Lb83770:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83781:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xb8378e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83798:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp+edx*8-0x78u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83210;}
Lb837ac:;
eax=M32(ebp-0x3cu,0);
Lb837af:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb831f0;}
Lb837bc:;
edx=M32(ebp-0x20u,0);
Lb837bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f91;}
Lb837cf:;
esi=M32(ebp-0x40u,0);
Lb837d2:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi&0x1ffu;
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82d00;}
Lb837e5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb837f8:;
ecx=(ebp-0x134u);
CP(0xb83803)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
CP(0xb83814)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lb83814:;
SG(ebx);SG(edi);CP(0xb83819)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb83819);
}
u32 f_b833b2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto Lb833b2;
Lb82d00:;
eax=esi*0x238u;
M32(ebp-0x20u,0)=eax;
{u8 a=M8(eax+0x3fea441u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb837d2;}
Lb82d16:;
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+1);
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx&0x1ffu;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x60u,0);
esi=M32(ecx,4);
edi=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82d3d)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82d47)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x68u,0)*0x238u;
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x2cu,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82d72)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82d7c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebx,8);
x0=S_cvtsd2ss(x0,x0);
edi=M32(eax,0);
esi=M32(eax,4);
eax=M32(ebp-0x20u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=x0[0];
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xb82da8)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82db2)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x2cu,0);
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=x0[0];
CP(0xb82dd6)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb82de0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x48u,0));
x3=(V){0,0,0,0};
x2=v_d(M32(ebp-0x20u,0));
x3=S_cvtsd2ss(x3,x0);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
x0=v_d(M32(ebp-0x44u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x58u,0)));
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0x94u,0)=x1[0];
M32(ebp-0x90u,0)=x2[0];
M32(ebp-0x8cu,0)=x3[0];
esi=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82e79;}
Lb82e48:;
ecx=0;
M32(eax,0)=x0[0];
M32(eax,16)=ecx;
edi=0;
M32(eax,20)=ecx;
M32(eax,24)=ecx;
edx=M32(esi,4);
M32(eax,4)=x1[0];
M32(eax,8)=x2[0];
M32(eax,12)=x3[0];
eax=(edx+28);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M32(esi,4)=eax;
goto Lb82e9d;
Lb82e79:;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb82e88)g_esp=esp;eax=f_b86ac0(ecx,0);esp+=12;
ecx=M32(ebp-0x80u,0);
edi=M32(ebp-0x88u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x84u,0);
M32(ebp-0x54u,0)=eax;
Lb82e9d:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb82f8c;}
Lb82eaf:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb82f3f;}
Lb82eb7:;
esi=(edi+28);

Lb82ec0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb82ecd)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb82edb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f22;}
Lb82eed:;
ecx=M32(esi-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f0b;}
Lb82ef8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb82f09:;
ecx=edx;
Lb82f0b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb82f18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb82f22:;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0xfu;
M8(esi-0x1cu,0)=0x0u;
esi=esi+0x24u;
eax=(esi-0x1cu);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82ec0;}
Lb82f3f:;
ecx=M32(ebp-0x24u,0);
eax=0x38e38e39u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f75;}
Lb82f64:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb82f75:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xb82f82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb82f8c:;
edx=0;
M32(ebp-0x20u,0)=edx;
Lb82f91:;
ecx=M32(edx*4+0x3fe9ff4u,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb837bf;}
Lb82fa3:;
eax=M32(ebp-0x40u,0)*0x8eu;
eax=eax+edx;
edi=M32(eax*4+0x3fea224u,0);
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=M32(0x3fea1f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82fc3;}
Lb82fbe:;
esi=M32(ecx,4);
goto Lb82fd2;
Lb82fc3:;
eax=eax*0x8eu;
eax=eax+edx;
esi=M32(eax*4+0x3fea224u,0);
Lb82fd2:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb837bf;}
Lb82fda:;
edx=(ecx+1256);
M32(ebp-0xbcu,0)=0x0u;
ecx=edx;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0xfu;
M8(ebp-0xbcu,0)=0x0u;
eax=(ecx+1);
M32(ebp-0x2cu,0)=eax;

Lb83010:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83010;}
Lb83017:;
ecx=ecx-M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xbcu);
CP(0xb83027)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0xa0u,0)=0x0u;
eax=M32(edx,36);
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x9cu,0)=0x0u;
SG(ebx);CP(0xb83055)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb837f8;}
Lb83060:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0xa0u,0)=eax;
edx=M32(ebp-0x54u,0);
ecx=(ebp-0xbcu);
M32(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,20);
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb830a8;}
Lb8308d:;
edx=eax;
CP(0xb83094)g_esp=esp;eax=f_b86c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x54u,0);
esp=esp+0x4u;
eax=M32(ecx,20);
M32(ebp-0x30u,0)=eax;
eax=eax+0x24u;
M32(ecx,20)=eax;
goto Lb830b4;
Lb830a8:;
esp-=4;M32(esp,0)=eax;
ecx=(edx+16);
CP(0xb830b1)g_esp=esp;eax=f_b86d80(ecx,0);esp+=12;
M32(ebp-0x30u,0)=eax;
Lb830b4:;
ecx=M32(ebp-0xa0u,0);
eax=(ebp-0xa0u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=eax;
CP(0xb830cb)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb830dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8312a;}
Lb830f2:;
ecx=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83113;}
Lb83102:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83113:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xb83120)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb8312a:;
edx=M32(ebp-0x34u,0);
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0xfu;
M8(ebp-0xbcu,0)=0x0u;
ecx=M32(edx,32);
M32(ebp-0xc0u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8315c;}
Lb83155:;
x0=v_d(M32(ebp-0x58u,0));
goto Lb83161;
Lb8315c:;
x0=v_d(M32(ebp-0x5cu,0));
Lb83161:;
eax=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=x0[0];
if(((i32)fr==0)){eax=M32(ebp-0x60u,0);}
x0=v_d(M32(0x398fe6cu,0));
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,1320);
M32(ebp-0x44u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb831ab;}
Lb8318d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb831a1;}
Lb83192:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb831b3;}
Lb83197:;
x0=v_d(M32(0x3990108u,0));
goto Lb831b3;
Lb831a1:;
x0=v_d(M32(0x398fa30u,0));
goto Lb831b3;
Lb831ab:;
x0=v_d(M32(0x398f9b4u,0));
Lb831b3:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb831c0)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x74u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb831dd;}
Lb831d1:;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x70u,0)=0x0u;
goto Lb831e3;
Lb831dd:;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x70u,0)=esi;
Lb831e3:;
edx=0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x2cu,0)=edx;

Lb831f0:;
ecx=M32(ebp+edx*8-0x7cu,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp+edx*8-0x78u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb837af;}
Lb83201:;
eax=eax-M32(ebp-0x28u,0);
M32(ebp-0xc4u,0)=eax;

Lb83210:;
eax=M32(ebp-0x34u,0);
eax=M32(eax,0);
edx=M32(eax+ecx*8,4);
eax=(eax+ecx*8);
esi=M32(eax,0);
edi=edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x1fffu;
M32(ebp-0x14u,0)=eax;
eax=edx;
M32(ebp-0x4cu,0)=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edi+edi*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x64u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83589;}
Lb83246:;
{u8 a=M8(ecx+0x3f61cb0u,0),b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+0x3f61cb0u);
edi=M32(ebp-0x14u,0);
esi=edx;
if((fa!=fb)){goto Lb832d2;}
Lb8325a:;
eax=0;
{u32 a=M32(ebp-0xc0u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*8+8);
ecx=M32(eax+edi,0);
eax=M32(eax+edi,4);
M32(ebp-0x14u,0)=eax;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83283;}
Lb8327e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb832d2;}
Lb83283:;
esi=M32(ebp-0x14u,0);
esi=(u16)esi;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb832c7;}
Lb83291:;
eax=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
esi=M32(ebp-0x50u,0);
M32(ebp-0x18u,0)=eax;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x14u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);}
M32(ebp-0x4cu,0)=eax;
if(!zf){goto Lb832d0;}
Lb832b6:;
{u32 a=esi,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb832d0;}
Lb832be:;
ecx=ecx&0x7fffffu;
ecx=ecx+M32(ebp-0x18u,0);
Lb832c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=edx;
if(!((i32)fr==0)){esi=ecx;}
goto Lb832d2;
Lb832d0:;
esi=edx;
Lb832d2:;
eax=M16(edi,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0xb832e4)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb832ee)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x64u,0);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0xfu;
M8(ebp-0x110u,0)=0x0u;
edx=M32(eax+0x3f61cacu,0)*0x5cu;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
edx=edx+0x3f60b60u;
M32(ebp-0x14u,0)=x0[0];
ecx=edx;
edi=(ecx+1);
Lb83336:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83336;}
Lb8333d:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x110u);
CP(0xb8334c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=esi;
M32(ebp-0x4u,0)=0x9u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0xfu;
M8(ebp-0xf8u,0)=0x0u;
edx=(ecx+1);

Lb83380:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83380;}
Lb83387:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xf8u);
CP(0xb83396)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0xe0u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb833b2;}
Lb833a6:;
M32(ebp-0xdcu,0)=0xffffffffu;
goto Lb833bf;
Lb833b2:;
eax=M32(ebp+eax*4-0x1c4u,0);
M32(ebp-0xdcu,0)=eax;
Lb833bf:;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0xd8u,0)=x0[0];
M32(ebp-0xd4u,0)=x0[0];
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
eax=M32(ebp-0xc4u,0);
edx=0;
eax=eax+esi;
ecx=M32(ebp-0x30u,0);
{u32 d=M32(ebp-0x3cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb833ff);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ebp-0x110u);
M32(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
M32(ebp-0x64u,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+28);
CP(0xb83426)g_esp=esp;eax=f_b87060(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0xd0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb834f0;}
Lb8343b:;
esi=edi;
{u32 a=esi,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8349d;}
Lb83445:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83481;}
Lb8344d:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8346a;}
Lb83457:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83468:;
ecx=edx;
Lb8346a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xb83477)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83481:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83445;}
Lb8349d:;
ecx=M32(ebp-0xc8u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb834d6;}
Lb834c5:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb834d6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xb834e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x38u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb834f0:;
eax=M32(ebp-0xe4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83533;}
Lb834fb:;
ecx=M32(ebp-0xf8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8351c;}
Lb8350b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb8351c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xb83529)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83533:;
eax=M32(ebp-0xfcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83576;}
Lb8353e:;
ecx=M32(ebp-0x110u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8355f;}
Lb8354e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb8355f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xb8356c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83576:;
ecx=M32(ebp-0x1cu,0);
M32(ebp+ecx*4-0x1c0u,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
goto Lb83798;
Lb83589:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb83649;}
Lb83591:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb8359c:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp+ecx*4-0x1c4u,0);
eax=M32(edx,0);
edx=0x1fffu;
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*8,6));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83798;}
Lb835c1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb83798;}
Lb835c9:;
ecx=ecx-M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
eax=(edi+ecx);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb835d2);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x30u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11cu);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+28);
CP(0xb835ed)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x114u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83601;}
Lb835f9:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb83604;}
Lb83601:;
eax=M32(edi,28);
Lb83604:;
ecx=M32(ebp-0x30u,0);
edi=(eax+20);
edx=0;
{u32 a=eax,b=M32(ecx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83641;}
Lb83616:;
eax=M32(ebp-0x4cu,0);
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0xb83629)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb83633)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(edi,60)=x0[0];
Lb83641:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto Lb83798;
Lb83649:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83657;}
Lb8364e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83798;}
Lb83657:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb83662:;
edx=(u16)edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb836a8;}
Lb8366a:;
edi=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x4cu,0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb83798;}
Lb8368f:;
if(0){goto Lb8369d;}
Lb83691:;
{u32 a=ecx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83798;}
Lb8369d:;
ecx=M32(ebp-0x1cu,0);
esi=esi&0x7fffffu;
esi=esi+edi;
Lb836a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb836b0:;
eax=M32(ebp+ecx*4-0x1c4u,0);
edx=0;
eax=eax-M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x3cu,0);
{u32 d=M32(ebp-0x3cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb836bf);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x30u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x128u);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+28);
CP(0xb836db)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x120u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb836ef;}
Lb836e7:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb836f2;}
Lb836ef:;
eax=M32(edi,28);
Lb836f2:;
edx=0;
ecx=(eax+20);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83798;}
Lb83705:;
M32(ebp-0x94u,0)=edx;
edi=(ecx+64);
M32(ebp-0x84u,0)=edx;
M8(ebp-0x94u,0)=(u8)edx;
edx=esi;
M32(ebp-0x80u,0)=0xfu;
ecx=(edx+1);
Lb83726:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb83726;}
Lb8372d:;
edx=edx-ecx;
ecx=(ebp-0x94u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0xb8373c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x94u);
M32(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xb83751)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83798;}
Lb83760:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83781;}
Lb83770:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83814;}
Lb83781:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xb8378e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb83798:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp+edx*8-0x78u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83210;}
Lb837ac:;
eax=M32(ebp-0x3cu,0);
Lb837af:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb831f0;}
Lb837bc:;
edx=M32(ebp-0x20u,0);
Lb837bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb82f91;}
Lb837cf:;
esi=M32(ebp-0x40u,0);
Lb837d2:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi&0x1ffu;
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb82d00;}
Lb837e5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb837f8:;
ecx=(ebp-0x134u);
CP(0xb83803)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
CP(0xb83814)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lb83814:;
SG(ebx);SG(edi);CP(0xb83819)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb83819);
}
u32 f_b83820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
Lb83820:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8386b;}
Lb8382a:;
edx=M32(edi,20);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb83833)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,24);
eax=0x38e38e39u;
ecx=ecx-M32(edi,16);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb83856)g_esp=esp;eax=f_968170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
Lb8386b:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b838f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb838f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8393d;}
Lb838fc:;
edx=M32(edi,68);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb83905)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,64);
eax=0x2aaaaaabu;
ecx=M32(edi,72);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb83928)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
Lb8393d:;
eax=M32(edi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83952;}
Lb83945:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb83952)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb83952:;
M32(edi,40)=0x0u;
M32(edi,44)=0xfu;
M8(edi,24)=0x0u;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83977;}
Lb8396c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb83977)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb83977:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b83990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb83990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721e92u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
eax=0;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=eax;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x14u,0)=eax;
M64(ebp-0x44u,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=eax;
ecx=M32(ebp,8);
edx=(ebp-0x44u);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xb839ef)g_esp=esp;eax=f_b82bb0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb839fb)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1bbcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83a16)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x30u,0);
esp=esp+0x1cu;
ebx=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83e0e;}
Lb83a31:;
ebx=(ecx+20);
M32(ebp-0x20u,0)=ebx;

Lb83a40:;
eax=M32(ebx-0x4u,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83df6;}
Lb83a4b:;
esp-=4;M32(esp,0)=0x37b1b50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83a57)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx-0x8u,0));
esp=esp-0x14u;
x0=S_cvtps2pd(x0,x0);
eax=M32(ebp-0x1cu,0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ebx-0xcu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ebx-0x10u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1c58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83aa2)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x30u;
ebx=M32(ebx-0x4u,0);
M32(ebp-0x38u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83dde;}
Lb83abb:;

Lb83ac0:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){goto Lb83aca;}
Lb83ac8:;
eax=M32(ebx,0);
Lb83aca:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b1c38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83ada)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x37b1bf0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83ae9)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,28);
esp=esp+0xcu;
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83dbd;}
Lb83afb:;

Lb83b00:;
ebx=(esi+20);
M32(ebp-0x11cu,0)=0x29606bcu;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x10cu,0)=0x29606b4u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0xb4u,0)=0x29490b8u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
eax=eax|0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x11cu);
SG(ebx);CP(0xb83b71)g_esp=esp;eax=f_6facf0(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x10cu,0);
eax=M32(eax,4);
M32(ebp+eax-0x10cu,0)=0x29490c0u;
eax=M32(ebp-0x10cu,0);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ebp+ecx-0x110u,0)=eax;
eax=M32(ebp-0x11cu,0);
eax=M32(eax,4);
M32(ebp+eax-0x11cu,0)=0x2960778u;
eax=M32(ebp-0x11cu,0);
ecx=M32(eax,4);
eax=(ecx-0x20u);
M32(ebp+ecx-0x120u,0)=eax;
M32(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x11cu,0);
eax=M32(eax,4);
M32(ebp+eax-0x11cu,0)=0x2960780u;
eax=M32(ebp-0x11cu,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x120u,0)=eax;
ecx=(ebp-0x104u);
SG(ebx);CP(0xb83bf8)g_esp=esp;eax=f_6fce70(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x104u,0)=0x296062cu;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebx,68);
edi=M32(ebx,64);
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83c6d;}
Lb83c27:;
ebx=eax;

Lb83c30:;
edx=0x37735e0u;
ecx=(ebp-0x10cu);
CP(0xb83c40)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){goto Lb83c4a;}
Lb83c48:;
edx=M32(edi,0);
Lb83c4a:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0xb83c54)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b1becu;
ecx=eax;
CP(0xb83c63)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=edi+0x18u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83c30;}
Lb83c6a:;
ebx=M32(ebp-0x40u,0);
Lb83c6d:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x104u);
CP(0xb83c7c)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x14u),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x68u);
{u32 a=M32(ebp-0x54u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+24);
x0=v_d(M32(ebx,60));
if((ca>=cb)){ecx=M32(ebp-0x68u,0);}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_d(M32(ebx,56));
edx=M32(ebx,52);
edi=M32(ebx,48);
x0=S_cvtps2pd(x0,x0);
x1=S_cvtps2pd(x1,x1);
if((ca<cb)){goto Lb83cb0;}
Lb83cae:;
eax=M32(eax,0);
Lb83cb0:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83cb8;}
Lb83cb6:;
ebx=M32(ebx,0);
Lb83cb8:;
esp-=4;M32(esp,0)=ecx;
esp=esp-0x10u;
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37b1ac8u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83cdc)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x30u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83d16;}
Lb83ceb:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83d09;}
Lb83cf8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83edf;}
Lb83d09:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xb83d13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb83d16:;
eax=M32(ebp-0x11cu,0);
eax=M32(eax,4);
M32(ebp+eax-0x11cu,0)=0x2960780u;
eax=M32(ebp-0x11cu,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x120u,0)=eax;
ecx=(ebp-0x104u);
SG(ebx);SG(edi);CP(0xb83d48)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xfcu);
CP(0xb83d53)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0xb4u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xb4u,0)=0x2949030u;
SG(ebx);CP(0xb83d6d)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83d9a;}
Lb83d7d:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83d96;}
Lb83d86:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83d96;}
Lb83d8b:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83d86;}
Lb83d96:;
esi=eax;
goto Lb83db0;
Lb83d9a:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83db0;}
Lb83da4:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83da4;}
Lb83db0:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83b00;}
Lb83dba:;
ebx=M32(ebp-0x38u,0);
Lb83dbd:;
esi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83dcc)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+0x24u;
esp=esp+0xcu;
M32(ebp-0x38u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83ac0;}
Lb83dde:;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb83dea)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x20u,0);
esp=esp+0xcu;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
Lb83df6:;
ecx=ecx+0x1cu;
ebx=ebx+0x1cu;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=ebx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83a40;}
Lb83e0b:;
ebx=M32(ebp-0x2cu,0);
Lb83e0e:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83ece;}
Lb83e20:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb83eaf;}
Lb83e28:;
esi=esi+0x18u;

Lb83e30:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb83ea2;}
Lb83e37:;
edx=M32(esi-0x4u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb83e40)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=0x38e38e39u;
edi=M32(esi-0x8u,0);
esp=esp+0x4u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83e77;}
Lb83e68:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb83edf;}
Lb83e75:;
edi=ecx;
Lb83e77:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xb83e84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
Lb83ea2:;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb83e30;}
Lb83eac:;
esi=M32(ebp-0x30u,0);
Lb83eaf:;
ecx=M32(ebp-0x28u,0);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb83ece)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
Lb83ece:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb83edf:;
SG(ebx);SG(edi);CP(0xb83ee4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb83ee4);
}
u32 f_b83f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb83f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721ebdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
M32(ebp-0x4u,0)=0x0u;
edx=0x1u;
eax=M32(0x3f60440u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
M32(esi,0)=edx;
eax=M32(0x3f60428u,0);
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
ecx=M32(0x3f60428u,0);
edx=esp;
M32(ebp-0x10u,0)=edx;
eax=(edx+ecx*8);
M32(ebp-0x14u,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
eax=(ecx+ecx*2);
edi=(edx+eax*8);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx*4);
esi=(edx+eax*8);
eax=(ecx*8);
eax=eax-ecx;
edx=(ecx+ecx*2);
ecx=esp;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esp;
ecx=(ecx+eax*8);
eax=M32(0x3f60428u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esp;
{u32 t=M32(0x3f60428u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
CP(0xb83fc4)g_esp=esp;eax=f_b82420(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=M32(0x3f60428u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8417c;}
Lb83fdb:;
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=0x3f61cb0u;
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x1cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=esi;

Lb83ff0:;
eax=M32(esi-0x4u,0)*0x5cu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37b1ac0u;
eax=eax+0x3f60b60u;
esp-=4;M32(esp,0)=eax;
CP(0xb84006)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb84160;}
Lb84011:;
ecx=esi;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=(u8)eax;
edx=(ecx+1);
Lb84026:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb84026;}
Lb8402d:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x40u);
CP(0xb84039)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x40u);
eax=(ebp-0x40u);
if((ca>=cb)){edx=M32(ebp-0x40u,0);}
edx=edx+M32(ebp-0x30u,0);
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb84063;}
Lb84056:;
{u8 a=M8(eax,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8405e;}
Lb8405b:;
M8(eax,0)=0x5fu;
Lb8405e:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb84056;}
Lb84063:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
M8(ebp-0x4u,0)=0x3u;
x1=MV(ebp-0x40u,0);
M8(ebp-0x40u,0)=0x0u;
x0=v_d(M32(eax+edi,0));
eax=M32(ebp-0x18u,0);
x2=v_q(M64(ebp-0x30u,0));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(eax+edi,0));
eax=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=x0[0];
MV(ebp-0x68u,0)=x1;
M32(ebp-0x30u,0)=0x0u;
x0=v_d(M32(eax+edi,0));
eax=M32(edx,4);
M64(ebp-0x58u,0)=v_lo64(x2);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x44u,0)=x0[0];
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb840e5;}
Lb840c6:;
x0=MV(ebp-0x50u,0);
ecx=0xfu;
M8(ebp-0x68u,0)=0x0u;
MV(eax,0)=x1;
M64(eax,16)=v_lo64(x2);
MV(eax,24)=x0;
{u32 t=(edx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lb840f4;
Lb840e5:;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0xb840f1)g_esp=esp;eax=f_b87090(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x54u,0);
Lb840f4:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84126;}
Lb840fd:;
eax=(ecx+1);
ecx=M32(ebp-0x68u,0);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84119;}
Lb8410c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb84198;}
Lb84119:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xb84123)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb84126:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8415d;}
Lb84132:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8414c;}
Lb8413f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb84198;}
Lb8414c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xb84156)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb8415d:;
esi=M32(ebp-0x10u,0);
Lb84160:;
eax=M32(ebp-0x20u,0);
esi=esi+0x60u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=esi;
edi=edi+0x8u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb83ff0;}
Lb8417c:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
esp=(ebp-0x74u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb84198:;
SG(ebx);SG(edi);CP(0xb8419d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb8419d);
}
u32 f_b841a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lb841a0:;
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
esp-=4;M32(esp,0)=0x2721eddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
M32(ebp-0x38u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x14u,0)=esi;
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa==fb)){goto Lb84203;}
Lb841f1:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);CP(0xb841fb)g_esp=esp;eax=f_b83990(ecx,edx);esp+=4;
esp=esp+0x4u;
goto Lb847ab;
Lb84203:;
eax=M32(0x3f60440u,0);
ecx=0x1u;
edx=M32(0x41e791cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(0x41e7918u,0);
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb8423e;}
Lb84227:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb8423e:;
CP(0xb84243)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(0x40bf2f0u,0);
x1=S_divss(x1,x0);
M32(ebp-0x28u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8426a;}
Lb84261:;
eax=0x3b9aca00u;
edx=0;
goto Lb8426c;
Lb8426a:;
{u32 t=eax;CP(0xb8426c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb8426c:;
ecx=eax;
CP(0xb84273)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=0x37b1ab4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=x1[0];
SG(ebx);CP(0xb84297)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37b1b2cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb842a3)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f60428u,0);
esp=esp+0x1cu;
eax=(esi+esi*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
edx=esi;
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
eax=(ecx+esi*8);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x20u,0)=eax;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(esi*8);
eax=eax-esi;
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(esi+esi*4);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+esi*2);
esi=M32(ebp-0x20u,0);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0xb8430e)g_esp=esp;eax=f_b82420(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
M32(ebp-0x30u,0)=0x0u;
{u32 a=M32(0x3f60428u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb843ae;}
Lb84325:;
edx=M32(ebp-0x18u,0);
ecx=0x3f61cb0u;
eax=M32(ebp-0x24u,0);
edx=edx-eax;
esi=esi-eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=edx;
Lb84340:;
x0=v_d(M32(edx+eax,0));
esp=esp-0x18u;
edx=M32(ebp-0x20u,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edx+eax,0));
eax=M32(ecx-0x4u,0)*0x5cu;
x0=S_cvtps2pd(x0,x0);
eax=eax+0x3f60b60u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37b1b18u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84385)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x30u,0);
esp=esp+0x2cu;
eax=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x34u,0);
eax=eax+0x8u;
ecx=ecx+0x60u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x34u,0)=ecx;
if((ca<cb)){goto Lb84340;}
Lb843ac:;
goto Lb843b1;
Lb843ae:;
esi=M32(ebp-0x14u,0);
Lb843b1:;
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb843bd)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1afcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb843cc)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x3f986a0u;
eax=0x3f60b60u;
edx=0x30u;
M32(ebp-0x18u,0)=ecx;
esp=esp+0xcu;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=edx;
Lb843e7:;
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb843f4;}
Lb843ed:;
x0=v_d(M32(ebp-0x2cu,0));
goto Lb843f9;
Lb843f4:;
x0=v_d(M32(ebp-0x28u,0));
Lb843f9:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=x0[0];
if((fa==fb)){goto Lb8449c;}
Lb84407:;
edx=M32(ecx-0x17cu,0);
ecx=M32(ecx-0x180u,0);
CP(0xb84418)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(ebp-0x18u,0);
esp=esp-0x8u;
x0=S_cvtsd2ss(x0,x0);
edx=M32(ecx,4);
ecx=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x30u,0)=x0[0];
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0xb8443f)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp-0x1cu,0);
esp=esp-0x10u;
x0=S_cvtsd2ss(x0,x0);
x1=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1ae4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84490)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x28u;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x34u,0);
Lb8449c:;
eax=eax+0x5cu;
ecx=ecx+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto Lb843e7;}
Lb844b4:;
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb844c0)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1dc8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb844cf)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x20u,0)=0x3f60b60u;
edi=0x368u;

Lb844e0:;
esi=0;
Lb844e2:;
eax=M32(esi+0x3fe9ff4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb84587;}
Lb844f0:;
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+1256);
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto Lb84506;}
Lb844ff:;
x0=v_d(M32(ebp-0x2cu,0));
goto Lb8450b;
Lb84506:;
x0=v_d(M32(ebp-0x28u,0));
Lb8450b:;
ecx=M32(edi+eax,0);
eax=M32(edi+eax,4);
edx=eax;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x34u,0)=eax;
CP(0xb84524)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
if((!(da>db))){goto Lb84587;}
Lb84536:;
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0xb84552)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb84559)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1db0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb84584)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
Lb84587:;
esi=esi+0x4u;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb844e2;}
Lb84596:;
{u32 t=(ebp-0x20u),b=0x5cu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x8u;
{u32 a=edi,b=0x4e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb844e0;}
Lb845a9:;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb845bb)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1da0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb845ca)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3fea1f8u,0);
esp=esp+0xcu;
eax=eax+0xfffffe06u;
M32(ebp-0x38u,0)=0x1fau;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M32(ebp-0x34u,0)=eax;

Lb845f0:;
eax=(ecx+1);
eax=eax&0x1ffu;
edx=eax*0x238u;
eax=ecx;
eax=eax&0x1ffu;
eax=eax*0x238u;
ecx=M32(edx+0x3fea210u,0);
edx=M32(edx+0x3fea214u,0);
{u32 b=M32(eax+0x3fea210u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(eax+0x3fea214u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0xb84628)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b1d9cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84649)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb845f0;}
Lb8465e:;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8466a)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84679)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e18u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84688)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
M32(ebp-0x38u,0)=0x1fau;

Lb846a0:;
eax=(ecx+1);
eax=eax&0x1ffu;
edx=eax*0x238u;
eax=ecx;
eax=eax&0x1ffu;
eax=eax*0x238u;
ecx=M32(edx+0x3fea218u,0);
edx=M32(edx+0x3fea21cu,0);
{u32 b=M32(eax+0x3fea218u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(eax+0x3fea21cu,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0xb846d8)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b1d9cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb846f9)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb846a0;}
Lb8470e:;
esp-=4;M32(esp,0)=0x37b1be8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8471a)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84729)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1df8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84738)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=0x3fa2838u;
Lb84740:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8479d;}
Lb84746:;
edx=M32(esi,4);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xb84758)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp-0x1cu,0);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
esp=esp-0x8u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1de4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb8479a)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
Lb8479d:;
esi=esi+0xa030u;
{u32 a=esi,b=0x3ff29b8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb84740;}
Lb847ab:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
esp=(ebp-0x48u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b847e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
Lb847e0:;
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
esp-=4;M32(esp,0)=0x2721f16u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x64u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
M32(ebp-0x4u,0)=0x0u;
x0=(V){0,0,0,0};
eax=M32(0x3f604b0u,0);
esi=M32(0x28b63e0u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(0x3f60458u,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(0x3f6045cu,0);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
M32(0x3f604b0u,0)=0x0u;
M64(0x3f60458u,0)=v_lo64(x0);
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
{u32 t=M32(0x297d520u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xc0u,0);
ecx=M32(ebp-0xbcu,0);
esp-=4;M32(esp,0)=0x23e8u;
esp-=4;M32(esp,0)=edi;
M32(0x3f606d0u,0)=eax;
M32(0x3f606d4u,0)=ecx;
{u32 t=M32(ebp-0x50u,0);CP(0xb84894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
ecx=M32(0x41e7918u,0);
eax=ecx;
edx=M32(0x41e791cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb848c9;}
Lb848b2:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb848c9:;
CP(0xb848ce)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(0x40bf2f0u,0);
M32(ebp-0x78u,0)=x1[0];
x1=S_divss(x1,x0);
M32(ebp-0x74u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb848fa;}
Lb848f1:;
eax=0x3b9aca00u;
edx=0;
goto Lb848fc;
Lb848fa:;
{u32 t=eax;CP(0xb848fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb848fc:;
ecx=eax;
CP(0xb84903)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x78u,0));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp-0xc8u,0);
{u32 b=M32(0x3f60448u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0xc4u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(0x3f6044cu,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
x1=S_divss(x1,x0);
M32(ebp-0x7cu,0)=x1[0];
CP(0xb84932)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
esi=M32(ebp-0x50u,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x37b1ce0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x1cu,0)=x0[0];
SG(ebx);CP(0xb84954)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
CP(0xb84960)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1cc0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8497b)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
esp=esp+0xcu;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(0x3f60440u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1c90u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8499d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x40bf300u,0);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb849b4;}
Lb849a9:;
{u32 t=M32(0x40bf304u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xb849b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
Lb849b4:;
eax=M32(0x40bf2fcu,0);
ecx=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37b1c74u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb849d0)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(0x3f60430u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1d7cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb849e2)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0x20u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(0x3f60430u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb84a29;}
Lb849f2:;
ecx=0x3f606e0u;
M32(ebp-0x20u,0)=ecx;

Lb84a00:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b1d60u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84a0e)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x48u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(0x3f60430u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84a00;}
Lb84a29:;
{u32 t=M32(0x3f6042cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1d40u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84a3b)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3f60440u,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(!((i32)fr==0)){ecx=eax;}
eax=0;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(0x3f6042cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb84b72;}
Lb84a5e:;
x0=v_d(ecx);
esi=0x3f60ba8u;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=0x3f61cf4u;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x18u,0)=edx;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x38u,0)=x0[0];

Lb84a90:;
ecx=M32(esi,16);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb84aa1;}
Lb84a9a:;
x0=v_d(M32(ebp-0x74u,0));
goto Lb84aa6;
Lb84aa1:;
x0=v_d(M32(ebp-0x7cu,0));
Lb84aa6:;
esi=M32(edx,0);
edx=M32(eax*8+0x3f98524u,0);
ecx=M32(eax*8+0x3f98520u,0);
M32(ebp-0x44u,0)=x0[0];
CP(0xb84ac0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(ebp-0x54u,0);
esi=esi&0xffffffu;
edi=M32(ebp-0x4cu,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=esi;
edx=M32(ecx*8+0x3f986a4u,0);
ecx=M32(ecx*8+0x3f986a0u,0);
edi=M32(edi-0x4u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x1cu,0)=x0[0];
CP(0xb84af1)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x1cu,0));
esp=esp-0x18u;
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebp-0x4cu,0);
eax=0;
{u32 a=M32(ebp-0x40u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=x1;
x0=S_divss(x0,v_d(M32(ebp-0x38u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=(esi-0x48u);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37b1cf8u;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb84b4d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x54u,0);
esi=esi+0x5cu;
edx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x60u;
M32(ebp-0x54u,0)=eax;
esp=esp+0x40u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x4cu,0)=esi;
{u32 a=eax,b=M32(0x3f6042cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84a90;}
Lb84b72:;
esi=M32(0x3f60428u,0);
eax=(esi+esi*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
edi=esp;
edx=esi;
esp-=4;M32(esp,0)=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
eax=(edi+esi*8);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x48u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ebp-0x54u,0)=eax;
eax=(esi+esi*2);
eax=(edi+eax*8);
M32(ebp-0x2cu,0)=eax;
eax=(esi+esi*4);
ecx=(edi+eax*8);
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=(esi*8);
eax=eax-esi;
eax=(edi+eax*8);
M32(ebp-0x4cu,0)=eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=(edi+esi*8);
ecx=edi;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
CP(0xb84bec)g_esp=esp;eax=f_b82420(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(0x3f60428u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x64u,0);
esi=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x37b1f44u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84c04)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
M32(ebp-0x24u,0)=0x0u;
{u32 a=M32(0x3f60428u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb84e3e;}
Lb84c1b:;
eax=M32(ebp-0x34u,0);
ecx=0x3f98820u;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
{u32 t=(ebp-0x4cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=0x3f61cacu;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x54u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=ecx;
ecx=0x3f9e820u;
ecx=ecx-eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x38u,0)=ecx;
ecx=0x3fa0820u;
ecx=ecx-eax;
M32(ebp-0x30u,0)=0x3f8c0a8u;
M32(ebp-0x40u,0)=ecx;

Lb84c60:;
edi=M32(ebp-0x44u,0);
esp=esp-0x8u;
ecx=M32(edx,72);
edx=M32(edx-0x4u,0);
x0=v_d(M32(edi+eax,0));
edi=M32(ebp-0x30u,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(eax,0));
edi=M32(ebp-0x4cu,0);
esp=esp-0x30u;
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
x0=v_d(M32(edi+eax,0));
edi=M32(ebp-0x3cu,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(edi+eax,0));
edi=M32(ebp-0x2cu,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi+eax,0));
edi=M32(ebp-0x54u,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi+eax,0));
edi=M32(ebp-0x48u,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edi+eax,0));
eax=ecx;
edi=M32(ebp-0x64u,0);
ecx=ecx&0xffffffu;
x0=S_cvtps2pd(x0,x0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7f7f7fu;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37b1ee8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84d0d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37b1ee4u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84d17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
esp=esp+0x6cu;
ecx=ecx+M32(ebp-0x1cu,0);
eax=0x3fa2848u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;

Lb84d30:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb84d4c;}
Lb84d35:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xb84d43)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x20u,0);
Lb84d4c:;
eax=eax+0xa030u;
ecx=ecx+0xa030u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x3ff29c8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb84d30;}
Lb84d64:;
esp-=4;M32(esp,0)=0x37b1ee0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84d6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebp-0x38u,0);
eax=0x3fa2848u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
Lb84d82:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb84d9e;}
Lb84d87:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xb84d95)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x20u,0);
Lb84d9e:;
eax=eax+0xa030u;
ecx=ecx+0xa030u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x3ff29c8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb84d82;}
Lb84db6:;
esp-=4;M32(esp,0)=0x37b1ee0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84dc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebp-0x40u,0);
eax=0x3fa2848u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
Lb84dd4:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb84df0;}
Lb84dd9:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xb84de7)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x20u,0);
Lb84df0:;
eax=eax+0xa030u;
ecx=ecx+0xa030u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x3ff29c8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb84dd4;}
Lb84e08:;
esp-=4;M32(esp,0)=0x37b1f8cu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84e12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
edx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x34u,0);
edx=edx+0x60u;
{u32 t=(ebp-0x30u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84c60;}
Lb84e3e:;
esp-=4;M32(esp,0)=0x37b1f74u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84e48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
M32(ebp-0x24u,0)=eax;
Lb84e50:;
ecx=M32(eax+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb84e73;}
Lb84e5a:;
eax=(ecx+1256);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b1f6cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb84e6d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
Lb84e73:;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84e50;}
Lb84e80:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84e8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e78u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84e97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
M32(ebp-0x24u,0)=eax;

Lb84ea0:;
ecx=M32(eax+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb84ebe;}
Lb84eaa:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
CP(0xb84eb8)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x8u;
Lb84ebe:;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84ea0;}
Lb84ecb:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84ed5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e64u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
M32(ebp-0x24u,0)=eax;

Lb84ef0:;
ecx=M32(eax+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb84f0e;}
Lb84efa:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
CP(0xb84f08)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x8u;
Lb84f0e:;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84ef0;}
Lb84f1b:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e40u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1e28u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
M32(ebp-0x24u,0)=eax;
Lb84f47:;
{u32 a=M32(eax+0x3fe9ff4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb84f6b;}
Lb84f50:;
eax=(ebp-0xd2u);
M16(ebp-0xd2u,0)=0x2c30u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
Lb84f6b:;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84f47;}
Lb84f78:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1ec4u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb84f8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(0x398fe6cu,0));
esp=esp+0xcu;
x1=v_d(M32(0x3990108u,0));
eax=0;
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
M32(ebp-0x24u,0)=eax;

Lb84fc0:;
ecx=M32(eax+0x3fe9ff4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8502f;}
Lb84fca:;
eax=M32(ecx,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb84fe9;}
Lb84fd5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb84fe4;}
Lb84fda:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb84fec;}
Lb84fdf:;
x0=x1;
goto Lb84fec;
Lb84fe4:;
x0=x2;
goto Lb84fec;
Lb84fe9:;
x0=x3;
Lb84fec:;
x0=S_mulss(x0,x4);
g_x0=x0;CP(0xb84ff5)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0xb85001)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
x1=v_d(M32(0x3990108u,0));
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
eax=M32(ebp-0x24u,0);
Lb8502f:;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb84fc0;}
Lb8503c:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85046)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1ea4u;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85053)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=0x3fe9ff4u;
edx=0x80u;
esp=esp+0xcu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
Lb85066:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb850dc;}
Lb8506c:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85079;}
Lb85072:;
x0=v_d(M32(ebp-0x7cu,0));
goto Lb8507e;
Lb85079:;
x0=v_d(M32(ebp-0x74u,0));
Lb8507e:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b1e94u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb85095)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x368u;
esp=esp+0x14u;
M32(ebp-0x24u,0)=ecx;
Lb850a0:;
eax=M32(ebp-0x14u,0);
edx=edi;
eax=M32(eax,0);
{u32 t=M32(ecx+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xb850b5)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x8u;
ecx=ecx+0x8u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0x4e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb850a0;}
Lb850c9:;
esp-=4;M32(esp,0)=0x37b1e8cu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb850d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
edx=M32(ebp-0x18u,0);
Lb850dc:;
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto Lb85066;}
Lb850ee:;
esp-=4;M32(esp,0)=0x37b210cu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb850f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b20f8u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85105)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x3fa2848u;
esp=esp+0xcu;
M32(ebp-0x24u,0)=eax;
Lb85110:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85129;}
Lb85116:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37b1f6cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb85123)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
Lb85129:;
eax=eax+0xa030u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x3ff29c8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb85110;}
Lb85138:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85142)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b20e0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb8514f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(0x403c2c8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8535b;}
Lb85163:;
eax=0x40372e8u;
x1=(V){0,0,0,0};
M32(ebp-0x2cu,0)=eax;

Lb85170:;
x0=v_q(M64(ecx*8+0x403c2d0u,0));
M64(ebp-0x70u,0)=v_lo64(x0);

edx=M32(eax-0x8u,0);
eax=M32(eax-0x4u,0);
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x14u,0)=eax;
eax=edx;
{u32 b=M32(ebp-0x14u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x3cu,0)=x1[0];
M32(ebp-0x24u,0)=x0[0];
if(((i32)fr==0)){goto Lb851f6;}
Lb851a4:;
edx=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x70u,0);
CP(0xb851af)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x3cu,0)=x0[0];
CP(0xb851c3)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x3cu,0));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp-0x34u,0);
x2=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(ebp-0x3cu,0)=x1[0];
if((!(da>db))){goto Lb851f6;}
Lb851e5:;
x0=x2;
M32(ebp-0x3cu,0)=x2[0];
x0=S_divss(x0,x1);
M32(ebp-0x24u,0)=x0[0];
Lb851f6:;
eax=M32(ecx*8+0x40be2d8u,0);
edx=(ebp-0x170u);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx*8+0x40be2dcu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx*8+0x40bd2d8u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ecx*8+0x40bd2dcu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x3fu;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0xb85236)g_esp=esp;eax=f_b82880(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x2cu,0);
edx=(ebp-0x130u);
esp=esp+0xcu;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x3fu;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0xb85251)g_esp=esp;eax=f_b82880(ecx,edx);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x24u,0));
eax=0;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
x0=S_cvtps2pd(x0,x0);
{u32 a=M32(ecx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x170u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M8(ecx-0x12u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b2088u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb852bf)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x60u;
{u32 a=M32(eax-0xcu,0),b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8532f;}
Lb852ce:;
ecx=M32(0x403d2d0u,0);
eax=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=eax;

Lb852e0:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=eax&0x7fu;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax*8+0x403d2dcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax*8+0x403d2d8u,0);esp-=4;M32(esp,0)=t;}
CP(0xb8530a)g_esp=esp;eax=f_b569e0(ecx,0);esp+=4;edx=RG(edx);
{u32 b=M32(ebp-0x30u,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x48u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0xb8531b)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x20u;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb852e0;}
Lb8532f:;
esp-=4;M32(esp,0)=0x37b1e8cu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
eax=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x28u;
M32(ebp-0x34u,0)=ecx;
x1=(V){0,0,0,0};
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=M32(0x403c2c8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85170;}
Lb8535b:;
esp-=4;M32(esp,0)=0x37b1f64u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
eax=0x1fau;
esp=esp+0xcu;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
M32(ebp-0x30u,0)=edx;
if((fa>fb)){ecx=eax;}
eax=0;
M32(ebx,8)=ecx;
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb854dd;}
Lb85394:;


Lb853a0:;
ecx=M32(0x3fea1f8u,0);
ecx=ecx-edx;
M32(ebp-0x20u,0)=0x0u;
eax=ecx;
eax=eax&0x1ffu;
edx=eax*0x238u;
eax=(ecx+1);
eax=eax&0x1ffu;
eax=eax*0x238u;
eax=eax-edx;
esi=(edx+0x3fea224u);
M32(ebp-0x18u,0)=eax;
eax=0xfffffdd0u;
eax=eax-edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x38u,0)=eax;
Lb853e2:;
eax=M32(esi+eax,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8549a;}
Lb853f0:;
{u8 a=M8(0x40bf30cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8547e;}
Lb853fd:;
{u8 a=M8(0x3cfc33cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8547e;}
Lb85406:;
eax=M32(eax,1320);
ecx=M32(esi,0);
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x24u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb8543c;}
Lb8541e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85432;}
Lb85423:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85444;}
Lb85428:;
x0=v_d(M32(0x3990108u,0));
goto Lb85444;
Lb85432:;
x0=v_d(M32(0x398fa30u,0));
goto Lb85444;
Lb8543c:;
x0=v_d(M32(0x398f9b4u,0));
Lb85444:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb85451)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x18u,0);
esi=eax;
eax=M32(ebp-0x14u,0);
edx=0;
eax=M32(eax+ecx,0);
eax=eax-M32(ebp-0x24u,0);
eax=eax+esi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb85463);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x1cu,0);
ecx=edx;
eax=M32(eax,4);

eax=eax-M32(ebp-0x24u,0);
edx=0;
eax=eax+esi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb85475);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb854d6;}
Lb8547b:;
esi=M32(ebp-0x14u,0);
Lb8547e:;
ecx=M32(ebp-0x2cu,0);
eax=M32(esi,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(esi+ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
if((fa!=fb)){ecx=edx;}
M32(ebp-0x2cu,0)=ecx;
goto Lb854a0;
Lb8549a:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
Lb854a0:;
eax=M32(ebp-0x20u,0);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){goto Lb853e2;}
Lb854bb:;
eax=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x48u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb853a0;}
Lb854d4:;
goto Lb854dd;
Lb854d6:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
Lb854dd:;
edx=M32(ebp-0x2cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(0x3fea1f8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
eax=eax-edx;
M32(ebp-0x2cu,0)=edx;
eax=eax&0x1ffu;
M32(ebp-0xacu,0)=eax;
eax=eax*0x238u;
ecx=M32(eax+0x3fea210u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax+0x3fea214u,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(eax+0x3fea218u,0);
eax=M32(eax+0x3fea21cu,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(0x41e7918u,0);
M32(ebp-0x48u,0)=eax;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(0x41e791cu,0);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x24u,0)=ecx;
if(!((i32)fr==0)){goto Lb8555c;}
Lb85541:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
eax=M32(0x41e791cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(0x41e7918u,0);
M32(ebp-0x14u,0)=eax;
Lb8555c:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85567;}
Lb85565:;
{u32 t=eax;CP(0xb85567)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb85567:;
eax=M32(0x3f60428u,0);
esi=(eax*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=eax;
CP(0xb85588)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x50u,0);
esp=esp+0xcu;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b2128u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8559d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x34u,0)=0x0u;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb85eab;}
Lb855b1:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
CP(0xb855bc)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x78u,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x78u,0)=x1[0];
Lb855d0:;
eax=M32(ebp-0xacu,0);
eax=eax+ecx;
eax=eax&0x1ffu;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x37b2118u;
eax=eax&0x1ffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4cu,0)=eax;
SG(ebx);CP(0xb855f6)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ecx=0;
M32(ebp-0x40u,0)=ecx;

Lb85600:;
eax=M32(ecx*4+0x3fe9ff4u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb856f5;}
Lb85612:;
eax=M32(ebp-0x3cu,0)*0x8eu;
esp-=4;M32(esp,0)=0x37b2114u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4cu,0)*0x8eu;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x30u,0)=eax;
{u32 t=esi;CP(0xb85642)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
x0=v_d(M32(0x398fe6cu,0));
eax=M32(eax,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85679;}
Lb8565b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb8566f;}
Lb85660:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85681;}
Lb85665:;
x0=v_d(M32(0x3990108u,0));
goto Lb85681;
Lb8566f:;
x0=v_d(M32(0x398fa30u,0));
goto Lb85681;
Lb85679:;
x0=v_d(M32(0x398f9b4u,0));
Lb85681:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb8568e)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb856e5;}
Lb85699:;

Lb856a0:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ecx,0);
edx=M32(ecx+eax*8,0);
ecx=M32(ecx+eax*8,4);
edx=edx+0x8u;
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x3u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
ecx=esi;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0xb856cf)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x8u;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb856d8);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb856a0;}
Lb856e5:;
esp-=4;M32(esp,0)=0x37b2110u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb856ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x40u,0);
esp=esp+0xcu;
Lb856f5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85600;}
Lb85705:;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb8570f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1fc4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb85721)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edx=0;
M32(ebp-0x1cu,0)=edx;

Lb85730:;
ecx=M32(edx*4+0x3fe9ff4u,0);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8589b;}
Lb85742:;
eax=M32(ebp-0x3cu,0)*0x8eu;
x0=v_d(M32(ebp-0x74u,0));
x0=S_cvtps2pd(x0,x0);
eax=eax+edx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4cu,0)*0x8eu;
eax=eax+edx;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x38u,0)=eax;
if((fa==fb)){goto Lb857aa;}
Lb85776:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x10u;
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0x7cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b1fa4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8579c)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x24u;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x48u,0);
goto Lb857ca;
Lb857aa:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b1e94u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb857be)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x54u,0);
Lb857ca:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x40u,0);
eax=M32(eax,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85801;}
Lb857e3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb857f7;}
Lb857e8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85809;}
Lb857ed:;
x0=v_d(M32(0x3990108u,0));
goto Lb85809;
Lb857f7:;
x0=v_d(M32(0x398fa30u,0));
goto Lb85809;
Lb85801:;
x0=v_d(M32(0x398f9b4u,0));
Lb85809:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb85816)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8588b;}
Lb85821:;
ecx=M32(ebp-0x40u,0);
ecx=M32(ecx,0);
edx=M32(ecx+eax*8,0);
ecx=M32(ecx+eax*8,4);
eax=ecx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8585a;}
Lb85837:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8585a;}
Lb8583b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8584a;}
Lb85840:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
goto Lb85862;
Lb8584a:;
x0=(V){0,0,0,0};
M64(ebp-0x70u,0)=v_lo64(x0);
edx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x70u,0);
goto Lb8586a;
Lb8585a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
Lb85862:;
CP(0xb85867)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
Lb8586a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0xb85875)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x8u;
{u32 d=M32(ebp-0x60u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb8587e);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85821;}
Lb8588b:;
esp-=4;M32(esp,0)=0x37b1e8cu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
Lb8589b:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85730;}
Lb858ab:;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb858b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1f94u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb858c7)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ecx=0;
M32(ebp-0x24u,0)=ecx;

Lb858d0:;
eax=M32(ecx*4+0x3fe9ff4u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb859e9;}
Lb858e2:;
eax=M32(ebp-0x3cu,0)*0x8eu;
esp-=4;M32(esp,0)=0x37b2114u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=0x0u;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4cu,0)*0x8eu;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x40u,0)=eax;
{u32 t=esi;CP(0xb85919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
x0=v_d(M32(0x398fe6cu,0));
eax=M32(eax,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85950;}
Lb85932:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85946;}
Lb85937:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85958;}
Lb8593c:;
x0=v_d(M32(0x3990108u,0));
goto Lb85958;
Lb85946:;
x0=v_d(M32(0x398fa30u,0));
goto Lb85958;
Lb85950:;
x0=v_d(M32(0x398f9b4u,0));
Lb85958:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb85965)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb859d9;}
Lb85970:;
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
edx=M32(ecx+eax*8,0);
esi=M32(ecx+eax*8,4);
eax=esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0x1fffu;
M32(ebp-0x70u,0)=edx;
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8599e;}
Lb85995:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8599e;}
Lb8599a:;
eax=esi;
goto Lb859a7;
Lb8599e:;
ecx=M32(ebp-0x38u,0);
eax=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
Lb859a7:;
ecx=M32(ebp-0x50u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb859b4)g_esp=esp;eax=f_b82b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(ebp-0x60u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb859c3;}
Lb859bd:;
eax=M32(ebp-0x44u,0);
{u32 t=(eax+esi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lb859c3:;
eax=M32(ebp-0x14u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=M32(ebp-0x30u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb859c9);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85970;}
Lb859d6:;
esi=M32(ebp-0x50u,0);
Lb859d9:;
esp-=4;M32(esp,0)=0x37b2110u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb859e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
Lb859e9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb858d0;}
Lb859f9:;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85a03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b2078u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb85a15)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ecx=0;
M32(ebp-0x40u,0)=ecx;

Lb85a20:;
eax=M32(ecx*4+0x3fe9ff4u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85d03;}
Lb85a32:;
eax=M32(ebp-0x3cu,0)*0x8eu;
esp-=4;M32(esp,0)=0x37b2114u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0)*0x8eu;
eax=eax+ecx;
eax=M32(eax*4+0x3fea224u,0);
M32(ebp-0x38u,0)=eax;
{u32 t=esi;CP(0xb85a62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
x0=v_d(M32(0x398fe6cu,0));
eax=M32(eax,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85a99;}
Lb85a7b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb85a8f;}
Lb85a80:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85aa1;}
Lb85a85:;
x0=v_d(M32(0x3990108u,0));
goto Lb85aa1;
Lb85a8f:;
x0=v_d(M32(0x398fa30u,0));
goto Lb85aa1;
Lb85a99:;
x0=v_d(M32(0x398f9b4u,0));
Lb85aa1:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb85aae)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85cf3;}
Lb85abd:;

Lb85ac0:;
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
esi=M32(ecx+eax*8,0);
ecx=M32(ecx+eax*8,4);
eax=ecx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85adf;}
Lb85ad6:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85cd9;}
Lb85adf:;
edx=(u16)ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85b20;}
Lb85ae7:;
eax=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x28u,0)=v_lo64(x0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x60u,0)=eax;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);}
M32(ebp-0x24u,0)=eax;
if(!zf){goto Lb85b1e;}
Lb85b0b:;
{u32 a=ecx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb85b1e;}
Lb85b13:;
esi=esi&0x7fffffu;
esi=esi+M32(ebp-0x60u,0);
goto Lb85b20;
Lb85b1e:;
esi=0;
Lb85b20:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85cc7;}
Lb85b28:;
esp-=4;M32(esp,0)=0x37735e0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x50u,0);CP(0xb85b33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x9cu);
M32(ebp-0xa0u,0)=0x20u;
esp=esp+0xcu;
M32(ebp-0xa8u,0)=edx;
ecx=esi;
M8(ebp-0x4u,0)=0x1u;
edi=(ecx+1);
Lb85b55:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb85b55;}
Lb85b5c:;
ecx=ecx-edi;
eax=(esi+ecx);
ecx=0;
edi=eax;
M32(ebp-0x60u,0)=eax;
edi=edi-esi;
M32(ebp-0xa4u,0)=ecx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb85b96;}
Lb85b75:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0xb85b8a)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xa4u,0);
edx=M32(ebp-0xa8u,0);
Lb85b96:;
eax=(ecx+edx);
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85bb8;}
Lb85ba1:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb85ba9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xa4u,0);
esp=esp+0xcu;
edx=M32(ebp-0xa8u,0);
Lb85bb8:;
ecx=ecx+edi;
M32(ebp-0xa4u,0)=ecx;
esi=(ecx+edx);
M8(ebp-0x4u,0)=0x2u;
edi=edx;
M32(ebp-0x14u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85c2b;}
Lb85bd0:;
eax=M8(edi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb85bd9)g_esp=esp;eax=f_26b31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85be5;}
Lb85be0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85bd0;}
Lb85be5:;
ecx=M32(ebp-0xa4u,0);
edx=M32(ebp-0xa8u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85c2b;}
Lb85bf5:;
eax=M32(ebp-0x14u,0);
esi=(edi+1);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85c2e;}
Lb85bff:;

Lb85c00:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb85c09)g_esp=esp;eax=f_26b31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb85c15;}
Lb85c10:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
Lb85c15:;
eax=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85c00;}
Lb85c1d:;
ecx=M32(ebp-0xa4u,0);
edx=M32(ebp-0xa8u,0);
goto Lb85c2e;
Lb85c2b:;
eax=M32(ebp-0x14u,0);
Lb85c2e:;
esi=(ecx+edx);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xb85c3b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+edi);
M8(ebp-0x5cu,0)=0x0u;
eax=eax-M32(ebp-0xa8u,0);
edx=(ebp-0x5cu);
esp=esp+0x8u;
M32(ebp-0xa4u,0)=eax;
ecx=(ebp-0xa8u);
CP(0xb85c5f)g_esp=esp;eax=f_b87210(ecx,edx);esp+=4;
ecx=M32(ebp-0xa8u,0);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp-0xa4u,0);
M8(eax+ecx,0)=(u8)edx;
edx=M32(ebp-0xa8u,0);
ecx=edx;
esi=(ecx+1);

Lb85c80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb85c80;}
Lb85c87:;
edi=M32(ebp-0x64u,0);
ecx=ecx-esi;
esi=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85c94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1becu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85ca1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x9cu);
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb85cc1;}
Lb85cb8:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb85cbe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb85cc1:;
M8(ebp-0x4u,0)=0x0u;
goto Lb85cdc;
Lb85cc7:;
esi=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x37b2070u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85cd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
goto Lb85cdc;
Lb85cd9:;
esi=M32(ebp-0x50u,0);
Lb85cdc:;
eax=M32(ebp-0x30u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=M32(ebp-0x6cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb85ce2);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb85ac0;}
Lb85cf3:;
esp-=4;M32(esp,0)=0x37b2110u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85cfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x40u,0);
esp=esp+0xcu;
Lb85d03:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85a20;}
Lb85d13:;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85d1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x3cu,0)*0x238u;
esp=esp+0xcu;
esi=M32(ebp-0x4cu,0)*0x238u;
{u32 t=M32(edi+0x3fea43cu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi+0x3fea438u,0));
esp=esp-0x8u;
eax=M8(edi+0x3fea441u,0);
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(edi+0x3fea434u,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi+0x3fea430u,0));
esp=esp-0x20u;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi+0x3fea42cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi+0x3fea428u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edi+0x3fea424u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M8(edi+0x3fea440u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0xb85dc1)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb85dcb)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(edi+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0xb85df7)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb85e01)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esi+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb85e2e)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb85e38)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(edi+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb85e62)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb85e6c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edi=M32(ebp-0x64u,0);
esp=esp-0x8u;
esi=M32(ebp-0x50u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b1ff8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb85e98)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x34u,0);
esp=esp+0x7cu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb855d0;}
Lb85eab:;
esp-=4;M32(esp,0)=0x37b1fd8u;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85eb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85ec2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b2238u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85ecf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41e7918u,0);
esp=esp+0xcu;
{u32 b=M32(0x41e791cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb85eea;}
Lb85edf:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
Lb85eea:;
esp-=4;M32(esp,0)=0x37b1fd4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85ef4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b2220u;
esp-=4;M32(esp,0)=0x16u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85f01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37b221cu;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85f0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
M32(ebp-0x1cu,0)=eax;

Lb85f20:;
{u32 t=M32(eax+0x297d528u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+0x297d510u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xb85f31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85f20;}
Lb85f42:;
eax=M32(0x3f6042cu,0);
esi=(eax*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0x1cu,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xb85f64)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esp=esp+0xcu;
{u32 a=M32(0x3f60428u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb85f91;}
Lb85f71:;
edi=0x3f61cacu;
Lb85f76:;
eax=M32(ebp-0x44u,0);
edi=(edi+96);
ecx=M32(edi-0x60u,0);
eax=M32(eax+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esi+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85f76;}
Lb85f8e:;
edi=M32(ebp-0x64u,0);
Lb85f91:;
eax=M32(0x3f6042cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(0x3f60428u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=0;
ecx=esp;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(0x3f6042cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb85fcf;}
Lb85fbd:;
ecx=M32(ebp-0x18u,0);
Lb85fc0:;
M32(ecx+eax*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(0x3f6042cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85fc0;}
Lb85fcc:;
ecx=M32(ebp-0x20u,0);
Lb85fcf:;
eax=0;
{u32 a=M32(0x3f60428u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb85fec;}
Lb85fd9:;

Lb85fe0:;
M32(ecx+eax*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb85fe0;}
Lb85fec:;
eax=M32(0x3f6042cu,0);
esp-=4;M32(esp,0)=esi;
ecx=(eax*4);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(eax+ecx);
ecx=eax;
CP(0xb8600c)g_esp=esp;eax=f_b876a0(ecx,edx);esp+=4;
eax=M32(0x3f60428u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=(eax*4);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
edx=(eax+ecx);
ecx=eax;
CP(0xb8602e)g_esp=esp;eax=f_b876a0(ecx,edx);esp+=4;
esi=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x37b2278u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8603d)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0x1cu;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(0x3f6042cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb86083;}
Lb8604d:;

Lb86050:;
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx+eax*4,0);
eax=ecx*0x5cu;
eax=eax+0x3f60b60u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b2270u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb86071)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
esp=esp+0x14u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(0x3f6042cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb86050;}
Lb86083:;
esp-=4;M32(esp,0)=0x37b225cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8608f)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(0x3f60428u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb860e4;}
Lb8609f:;

Lb860a0:;
ecx=M32(ebp-0x20u,0);
edx=M32(ecx+eax*4,0);
ecx=(edx+edx*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(ecx+0x3f61cacu,0)*0x5cu;
eax=eax+0x3f60b60u;
esp-=4;M32(esp,0)=eax;
eax=(ecx+0x3f61cb0u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b2250u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb860d2)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x18u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb860a0;}
Lb860e4:;
esp-=4;M32(esp,0)=0x37b21b4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb860f0)g_esp=esp;eax=f_b82af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xb0u,0);
esp=esp+0xcu;
M32(0x3f60458u,0)=eax;
eax=M32(ebp-0xb4u,0);
M32(0x3f6045cu,0)=eax;
eax=M32(ebp-0x58u,0);
M32(0x3f604b0u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b6cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb86146;}
Lb8611b:;
M32(ebp-0x58u,0)=0x67577f2u;
eax=M32(ebp-0x58u,0);
eax=eax-0x2fa5672u;
esp-=4;M32(esp,0)=0x3f604d0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17b6cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb8613d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b6cu,0));
esp=esp+0xcu;
Lb86146:;
ecx=M32(0x40bf308u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8618b;}
Lb86150:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb86189;}
Lb86154:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x58u,0)=0x6763bb8u;
edx=0;
ecx=M32(ebp-0x58u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b6cu,0));
ecx=ecx-0x2fb1a74u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x58u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
CP(0xb86180)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x40bf308u,0);
esp=esp+0x14u;
Lb86189:;
{u32 t=ecx;CP(0xb8618b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb8618b:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0x40bf2f8u;
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
esp=(ebp-0x180u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b861b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb861b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3f6042cu;
esi=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
M32(esp,28)=esi;
SG(ebx);CP(0xb861ce)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(esp,24)=0x0u;
{u32 a=M32(0x3f6042cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb86213;}
Lb861e2:;
edi=0x3f60ba0u;
Lb861e7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb861f0)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=(edi-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb861fc)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,48);
esp=esp+0x18u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x5cu;
M32(esp,24)=eax;
{u32 a=eax,b=M32(0x3f6042cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb861e7;}
Lb86213:;
esp-=4;M32(esp,0)=0x3f60428u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb86220)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(esp,24)=0x0u;
{u32 a=M32(0x3f60428u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8626c;}
Lb86234:;
edi=0x3f61cf0u;

Lb86240:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb86249)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=(edi-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb86255)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,48);
esp=esp+0x18u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x60u;
M32(esp,24)=eax;
{u32 a=eax,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb86240;}
Lb8626c:;
eax=0x3fe9ff4u;
M32(esp,20)=eax;
Lb86275:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb86323;}
Lb8627f:;
eax=(edi+36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8628b)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
ecx=(edi+1256);
esp=esp+0xcu;
edx=(ecx+1);
Lb86297:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb86297;}
Lb8629e:;
eax=(esp+24);
ecx=ecx-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
M32(esp,36)=ecx;
SG(ebx);CP(0xb862b1)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=(edi+1256);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb862c2)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(edi,1320);
esp=esp+0x18u;
x0=v_d(M32(0x398fe6cu,0));
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb862f6;}
Lb862d8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb862ec;}
Lb862dd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb862fe;}
Lb862e2:;
x0=v_d(M32(0x3990108u,0));
goto Lb862fe;
Lb862ec:;
x0=v_d(M32(0x398fa30u,0));
goto Lb862fe;
Lb862f6:;
x0=v_d(M32(0x398f9b4u,0));
Lb862fe:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb8630b)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(esp,44)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8631c)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,32);
esp=esp+0xcu;
Lb86323:;
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=0x3fea1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb86275;}
Lb86335:;
eax=(esp+48);
M32(esp,48)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xb8634a)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(0x3fea1f8u,0);
ecx=M32(0x3fea20cu,0);
M32(esp,92)=eax;
eax=M32(0x3fea1fcu,0);
M32(esp,100)=eax;
eax=M32(0x3fea200u,0);
M32(esp,108)=eax;
eax=M32(0x3fea208u,0);
M32(esp,116)=eax;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=esi;
M32(esp,88)=0x200000u;
M32(esp,92)=0x0u;
M32(esp,96)=0x200u;
M32(esp,100)=0x0u;
M32(esp,108)=0x0u;
M32(esp,116)=0x0u;
M32(esp,124)=0x0u;
M32(esp,132)=ecx;
SG(ebx);CP(0xb863c0)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(0x3fea20cu,0);
esp=esp+0x18u;
eax=M32(0x3fea208u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb863e3;}
Lb863d2:;
if(0){goto Lb863db;}
Lb863d4:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb863e3;}
Lb863db:;
edx=eax;
M32(esp,40)=eax;
goto Lb863ec;
Lb863e3:;
edx=0x200u;
M32(esp,40)=edx;
Lb863ec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb863fd;}
Lb863f0:;
if(0){goto Lb863f9;}
Lb863f2:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb863fd;}
Lb863f9:;
ecx=0;
goto Lb8640b;
Lb863fd:;
ecx=M32(0x3fea1f8u,0);
ecx=ecx-edx;
ecx=ecx+0x200u;
Lb8640b:;
eax=0;
M32(esp,44)=ecx;
M32(esp,36)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lb865b7;}
Lb8641d:;

Lb86420:;
eax=eax+ecx;
{u32 b=0x800001ffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto Lb86430;}
Lb86429:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffe00u;
{u32 a=eax;u32 r=a+1;eax=r;}
Lb86430:;
ecx=eax*0x238u;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x1ffu;
esi=eax*0x238u;
ecx=ecx+0x3fea210u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ecx;
edi=(esi+0x3fea210u);
SG(ebx);CP(0xb8645e)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,24);
esi=(esi+0x3fea224u);
ecx=ecx-edi;
M32(esp,40)=esi;
eax=0x3fe9fe0u;
M32(esp,24)=ecx;
esp=esp+0xcu;
M32(esp,32)=0x80u;
eax=eax-edi;
M32(esp,60)=eax;

Lb86490:;
eax=M32(eax+esi,0);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8658a;}
Lb8649f:;
ecx=M32(ecx+esi,0);
edi=M32(esi,0);
M32(esp,20)=ecx;
M32(esp,56)=edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb864eb;}
Lb864b0:;
eax=(esp+28);
edi=edi-ecx;
esp-=4;M32(esp,0)=eax;
M32(esp,32)=edi;
edi=M32(esp,20);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb864c7)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,36);
ecx=M32(esp,32);
eax=M32(eax,0);
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,44);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb864e3)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto Lb86586;
Lb864eb:;
eax=M32(eax,1320);
x0=v_d(M32(0x398fe6cu,0));
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb8651c;}
Lb864fe:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb86512;}
Lb86503:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86524;}
Lb86508:;
x0=v_d(M32(0x3990108u,0));
goto Lb86524;
Lb86512:;
x0=v_d(M32(0x398fa30u,0));
goto Lb86524;
Lb8651c:;
x0=v_d(M32(0x398f9b4u,0));
Lb86524:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb86531)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
eax=(esp+52);
esi=esi-M32(esp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
ecx=(esi+edi);
edi=M32(esp,24);
esp-=4;M32(esp,0)=edi;
M32(esp,64)=ecx;
SG(ebx);CP(0xb8654f)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,36);
ecx=M32(esp,32);
eax=M32(eax,0);
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb8656b)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,48);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,84);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb8657f)g_esp=esp;eax=f_b865c0(0,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
esp=esp+0x24u;
Lb86586:;
ecx=M32(esp,12);
Lb8658a:;
eax=M32(esp,60);
esi=esi+0x4u;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,28)=esi;
if((fa!=fb)){goto Lb86490;}
Lb865a0:;
eax=M32(esp,36);
ecx=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb86420;}
Lb865b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b865c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb865c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb865d3)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b865e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lb865e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x18040u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f483e8u;
esi=ecx;
CP(0xb865ff)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(0x40bf2e0u,0)=0xb866b0u;
M32(0x40bf2e4u,0)=0xb86720u;
M32(0x40bf2e8u,0)=0xb868d0u;
M32(0x40bf2ecu,0)=0xb86910u;
M32(0x40bf2f0u,0)=0xb86970u;
M32(0x40bf2f4u,0)=0xb86990u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x3f483e8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,160);CP(0xb8664c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esp,20)=0x0u;
edi=0x3f483ecu;
M32(esp,16)=0x2u;
ebx=0x2000u;
Lb86666:;
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,96);CP(0xb86672)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86666;}
Lb8667a:;
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=0x3f503f0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,96);CP(0xb8668a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=0x3f503ecu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(esp,28)=0x3u;
{u32 t=M32(eax,96);CP(0xb866a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b866b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb866b0:;
esp-=4;M32(esp,0)=esi;
esi=0;
Lb866b3:;
eax=M32(esi+0x3f483ecu,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0xb866bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi+0x3f483ecu,0)=0x0u;
esi=esi+0x4u;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb866b3;}
Lb866d4:;
eax=M32(0x3f503ecu,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0xb866df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3f503f0u,0);
M32(0x3f503ecu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0xb866f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3f483e8u,0);
M32(0x3f503f0u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0xb86709)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3f483e8u,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b86720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lb86720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
{u32 a=M32(0x3f483e8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto Lb8673d;}
Lb86734:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb8673d:;
edx=M32(0x3f503f8u,0);
ecx=M32(0x3f50400u,0);
edx=edx&0x3u;

eax=0x800u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=0x3f50400u;
M32(edx*4+0x3f50404u,0)=eax;
eax=0;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
esi=M32(0x3f503f8u,0);
eax=M32(0x3f503fcu,0);
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(0x3f503f8u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;zf=((i32)r==0);}
M32(0x3f503fcu,0)=eax;
if(!zf){goto Lb8678e;}
Lb86785:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8682c;}
Lb8678e:;
esi=esi&0x3u;
M32(esp,8)=0x0u;
{u32 a=M32(esi*4+0x3f50404u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8682c;}
Lb867a7:;
edi=esi;
eax=(esi*4+0x3f50404u);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+0x3f483ecu;
M32(esp,12)=eax;
esi=esi+0x3f50418u;

Lb867d0:;
x0=(V){0,0,0,0};
M64(esp,16)=v_lo64(x0);

Lb867e0:;
ecx=M32(0x3f483e8u,0);
edx=(esp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,116);CP(0xb867f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb867e0;}
Lb867fc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb8680a;}
Lb86800:;
eax=M32(esp,16);
ecx=M32(esp,20);
goto Lb86810;
Lb8680a:;
eax=eax|0xffffffffu;
ecx=ecx|0xffffffffu;
Lb86810:;
M32(esi,0)=eax;
edi=edi+0x4u;
eax=M32(esp,8);
M32(esi,4)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,12);
esi=esi+0x8u;
M32(esp,8)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb867d0;}
Lb8682c:;
eax=M32(0x3f60418u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb86852;}
Lb86835:;
eax=M32(0x3f483e8u,0);
{u32 t=M32(0x3f503ecu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,108);CP(0xb86846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3f60418u,0)=0x1u;
goto Lb868b0;
Lb86852:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86874;}
Lb86857:;
eax=M32(0x3f483e8u,0);
{u32 t=M32(0x3f503ecu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,112);CP(0xb86868)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3f60418u,0)=0x2u;
goto Lb868b0;
Lb86874:;
ecx=M32(0x3f483e8u,0);
edx=(esp+24);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3f503ecu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,116);CP(0xb8688f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb868b0;}
Lb86893:;
eax=M32(esp,24);
ecx=M32(esp,28);
M32(0x3f60420u,0)=eax;
M32(0x3f60424u,0)=ecx;
M32(0x3f60418u,0)=0x0u;
Lb868b0:;
eax=M32(0x40bf2e8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb86734;}
Lb868bd:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0xb868c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b868d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb868d0:;
eax=0x1u;
ecx=0x3f50400u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb868e9;}
Lb868e5:;
eax=eax|0xffffffffu;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb868e9:;
ecx=M32(0x3f483e8u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(0x3f503f8u,0);
esi=esi&0x3u;
edx=M32(ecx,0);
{u32 n=11;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 t=M32(esi*4+0x3f483ecu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,112);CP(0xb8690b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b86910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb86910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8695e;}
Lb8691e:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86956;}
Lb86927:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,8)=0x77a8edcu;
edx=0;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
ecx=ecx-0x3ff6d1cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,8)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xb86953)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lb86956:;
eax=eax|0xffffffffu;
edx=edx|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb8695e:;
eax=M32(edx*8+0x3f50418u,0);
edx=M32(edx*8+0x3f5041cu,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b86970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lb86970:;
eax=M32(0x3f60420u,0);
ecx=eax;
edx=M32(0x3f60424u,0);
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lb86988;}
Lb86981:;
eax=0x3b9aca00u;
edx=0;
Lb86988:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b86990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb86990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(0x3f483e8u,0);
{u32 t=M32(0x3f503f0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,112);CP(0xb869a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);

Lb869b0:;
ecx=M32(0x3f483e8u,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3f503f0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,116);CP(0xb869ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb869b0;}
Lb869cf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb869d9;}
Lb869d3:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb869d9:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(eax,4)=edx;
eax=M32(ebp,12);
edx=M32(ebp-0x4u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b86aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb86aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0xb86aaf)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_b86ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb86ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270f9d0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x92492493u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86c7f;}
Lb86b1b:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
M32(ebp-0x18u,0)=ebx;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb86c64;}
Lb86b4c:;
ecx=0x9249249u;
Lb86b51:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0xb86b66)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=(esi*8);
M32(ebp-0x14u,0)=ebx;
eax=eax-esi;
esi=M32(ebp,12);
ecx=(ebx+eax*4);
M32(ebp-0x10u,0)=ecx;
eax=M32(esi,0);
edx=M32(esi,24);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
eax=M32(esi,8);
M32(ecx,8)=eax;
eax=M32(esi,12);
M32(esi,24)=0x0u;
M32(ecx,12)=eax;
ecx=M32(esi,20);
eax=M32(esi,16);
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
esi=M32(ebp-0x10u,0);
M32(esi,16)=eax;
M32(esi,20)=ecx;
M32(esi,24)=edx;
ecx=M32(edi,0);
edx=M32(edi,4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86be4;}
Lb86bce:;
edx=esi;
CP(0xb86bd5)g_esp=esp;eax=f_b87ad0(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x1cu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
Lb86be4:;
CP(0xb86be9)g_esp=esp;eax=f_b87ad0(ecx,edx);esp+=4;
esi=M32(edi,0);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb86c32;}
Lb86bf2:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86c0e;}
Lb86bf9:;

Lb86c00:;
ecx=esi;
SG(ebx);CP(0xb86c07)g_esp=esp;eax=f_b83820(ecx,0);esp+=4;edx=RG(edx);
esi=esi+0x1cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86c00;}
Lb86c0e:;
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb86c2f)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ebx=M32(ebp-0x14u,0);
Lb86c32:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x10u,0);
M32(edi,0)=ebx;
ecx=(edx*8);
ecx=ecx-edx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lb86c64:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb86b51;}
Lb86c7a:;
CP(0xb86c7f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xb86c7f);
Lb86c7f:;
CP(0xb86c84)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb86c84);
}
u32 f_b86c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb86c90:;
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
esp-=4;M32(esp,0)=0x2721f3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x14u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,24);
M32(esi,24)=eax;
esp-=4;M32(esp,0)=0x60u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
SG(ebx);CP(0xb86d20)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb86d62;}
Lb86d29:;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=ecx;
M16(ecx,12)=0x101u;
M32(esi,28)=ecx;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(edi,28)=ecx;
ecx=M32(esi,32);
M32(esi,32)=eax;
M32(edi,32)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb86d62:;
ecx=(ebp-0x20u);
CP(0xb86d6a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xb86d78)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb86d78);
}
u32 f_b86d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb86d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721f6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x38e38e39u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x38e38e39u;
M32(ebp-0x10u,0)=esp;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
M32(ebp-0x14u,0)=ebx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x71c71c7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8703a;}
Lb86ddf:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebx,0);
M32(ebp-0x20u,0)=eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x71c71c7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb86f40;}
Lb86e0c:;
ecx=0x71c71c7u;
M32(ebp-0x1cu,0)=ecx;
Lb86e14:;
eax=(ecx+ecx*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb86e20)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp,8)=ecx;
eax=(edi+edi*8);
eax=(ecx+eax*4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=(eax+36);
M32(ebp-0x24u,0)=eax;
edx=eax;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x18u,0)=edi;
CP(0xb86e4b)g_esp=esp;eax=f_b86c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,4);
esp=esp+0x4u;
eax=M32(ebp-0x24u,0);
ebx=M32(ebx,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86f94;}
Lb86e64:;
eax=M32(ebp,8);
edi=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=eax;
M8(ebp-0x4u,0)=0x1u;

Lb86e80:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86f82;}
Lb86e88:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp,12)=edi;
CP(0xb86e93)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esi=(edi+28);
eax=M32(ebx,24);
M32(edi,24)=eax;
esp-=4;M32(esp,0)=0x60u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=esi;
SG(ebx);CP(0xb86eba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb87044;}
Lb86ec5:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x3u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,28);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb86eea)g_esp=esp;eax=f_b88020(ecx,edx);esp+=16;edx=RG(edx);
ecx=eax;
eax=M32(esi,0);
M32(eax,4)=ecx;
eax=M32(ebx,32);
M32(esi,4)=eax;
eax=M32(esi,0);
edx=M32(eax,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86f5f;}
Lb86f02:;
ecx=M32(edx,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86f1e;}
Lb86f0a:;

Lb86f10:;
eax=M32(ecx,0);
edx=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86f10;}
Lb86f1c:;
eax=M32(esi,0);
Lb86f1e:;
M32(eax,0)=edx;
edx=M32(esi,0);
ecx=M32(edx,4);
eax=M32(ecx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb86f3b;}
Lb86f2e:;

Lb86f30:;
ecx=eax;
eax=M32(ecx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb86f30;}
Lb86f3b:;
M32(edx,8)=ecx;
goto Lb86f66;
Lb86f40:;
eax=(edx+ecx);
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x71c71c7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb8703f;}
Lb86f5a:;
goto Lb86e14;
Lb86f5f:;
M32(eax,0)=eax;
eax=M32(esi,0);
M32(eax,8)=eax;
Lb86f66:;
ecx=M32(ebp-0x28u,0);
edi=edi+0x24u;
M8(ebp-0x4u,0)=0x1u;
ebx=ebx+0x24u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x3cu,0)=edi;
goto Lb86e80;
Lb86f82:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xb86f8c)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0x4u;
goto Lb86fb5;
Lb86f94:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x14u,0);
ecx=ebx;
CP(0xb86fa3)g_esp=esp;eax=f_b87370(ecx,0);esp+=16;
eax=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xb86fb5)g_esp=esp;eax=f_b87370(ecx,0);esp+=16;
Lb86fb5:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb86fe6;}
Lb86fbb:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb86fc4)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
eax=0x38e38e39u;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb86fe6)g_esp=esp;eax=f_968170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lb86fe6:;
eax=M32(ebp,8);
ecx=M32(ebp-0x20u,0);
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(ecx+ecx*8);
ecx=(eax+ecx*4);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=(ecx+ecx*8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lb8703a:;
CP(0xb8703f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb8703f);
Lb8703f:;
CP(0xb87044)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xb87044);
Lb87044:;
ecx=(ebp-0x4cu);
CP(0xb8704c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xb8705a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb8705a);
}
u32 f_b8701b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lb8701b:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb87026)g_esp=esp;eax=f_b86aa0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb87031)g_esp=esp;eax=f_968170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xb8703a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xb8703f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb8703f);
}
u32 f_b87060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb87060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xb87079)g_esp=esp;eax=f_b873f0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,4));
M8(eax,4)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_b87090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb87090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,0);
edx=edx-ebx;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87205;}
Lb870d8:;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x6666666u;
M32(ebp-0x8u,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb871ea;}
Lb87105:;
ecx=0x6666666u;
Lb8710a:;
eax=(ecx+ecx*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0xb87119)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
eax=(eax+eax*4);
ecx=(ebx+eax*8);
eax=M32(ebp,12);
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(eax,0);
M32(ebp-0x4u,0)=ecx;
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
x0=MV(eax,24);
eax=M32(ebp,8);
MV(ecx,24)=x0;
ecx=M32(edi,0);
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8718f;}
Lb87178:;
edx=eax;
CP(0xb8717f)g_esp=esp;eax=f_b87a40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x28u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Lb8718f:;
CP(0xb87194)g_esp=esp;eax=f_b87a40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb871cb;}
Lb8719d:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb871a6)g_esp=esp;eax=f_b879b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb871c8)g_esp=esp;eax=f_b87300(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
Lb871cb:;
eax=M32(ebp-0x4u,0);
ecx=(esi+esi*4);
ecx=(ebx+ecx*8);
M32(edi,0)=ebx;
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lb871ea:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x6666666u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8710a;}
Lb87200:;
CP(0xb87205)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xb87205);
Lb87205:;
CP(0xb8720a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb8720a);
}
u32 f_b87210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb87210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb8722f;}
Lb87223:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ecx+12);
esp-=4;M32(esp,0)=eax;
CP(0xb8722f)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb8722f:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b87240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb87240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb872dd;}
Lb87260:;
esi=(ecx+28);
Lb87263:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb87270)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb8727e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb872c1;}
Lb87290:;
ecx=M32(esi-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb872aa;}
Lb8729b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb872ed;}
Lb872a8:;
ecx=edx;
Lb872aa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb872b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb872c1:;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0xfu;
M8(esi-0x1cu,0)=0x0u;
esi=esi+0x24u;
eax=(esi-0x1cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87263;}
Lb872dd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb872ed:;
SG(ebx);SG(edi);CP(0xb872f2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb872f2);
}
u32 f_b87300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb87300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb8733a;}
Lb8732b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb8735a;}
Lb87338:;
ecx=edx;
Lb8733a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xb87347)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lb8735a:;
SG(ebx);SG(edi);CP(0xb8735f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb8735f);
}
u32 f_b87370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lb87370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2721f8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb873c8;}
Lb873ab:;

Lb873b0:;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0xb873b8)g_esp=esp;eax=f_b86c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x24u;
esi=esi+0x24u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb873b0;}
Lb873c8:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xb873d2)g_esp=esp;eax=f_b87240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}

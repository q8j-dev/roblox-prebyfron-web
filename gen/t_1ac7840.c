#include "web.h"
u32 f_1ac6070(u32,u32);
u32 f_1ac6520(u32,u32);
u32 f_1ac67a0(u32,u32);
u32 f_1ac6a20(u32,u32);
u32 f_1ac6ab0(u32,u32);
u32 f_1ac71e0(u32,u32);
u32 f_1ac72a0(u32,u32);
u32 f_1ac7840(u32,u32);
u32 f_1ad5700(u32,u32);
u32 f_1ad5ec0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1ac7840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac7840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
M32(esp,40)=eax;
eax=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,16)=edx;
edx=0;
M32(esp,56)=eax;
eax=edi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac786c);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esp,52)=ecx;
ecx=M32(ecx,24);
ebx=eax;
M32(esp,32)=0x0u;
M32(esp,40)=ecx;
M32(esp,60)=ebx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac78a9;}
L1ac788c:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,60);
esp-=4;M32(esp,0)=0x0u;
CP(0x1ac789f)g_esp=esp;eax=f_1ac71e0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac78a9:;
eax=0;
edx=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
M32(esp,20)=edx;
{u32 a=M32(ebp,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac78f7;}
L1ac78bb:;
ecx=M32(ebp,20);
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac78fe;}
L1ac78c6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac78da;}
L1ac78ca:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ac78d5;}
L1ac78cf:;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac78da;}
L1ac78d5:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac78fe;}
L1ac78da:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
CP(0x1ac78eb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edx=M32(esp,20);
goto L1ac78fa;
L1ac78f7:;
eax=M32(ebp,20);
L1ac78fa:;
M32(esp,24)=eax;
L1ac78fe:;
M32(esp,36)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac79a4;}
L1ac790e:;
ecx=M32(ebp,40);
eax=0x1u;
esi=M32(esp,16);
ebx=M32(esp,24);
M32(esp,44)=eax;
M32(esp,28)=ecx;
L1ac7926:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7944;}
L1ac792d:;
ecx=M32(esp,36);
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac793d)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
eax=M32(esp,48);
esp=esp+0x4u;
L1ac7944:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac795b;}
L1ac7948:;
ecx=M32(esp,36);
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ac7958)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
esp=esp+0x4u;
L1ac795b:;
edx=M32(esp,28);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx&0xfu;
ecx=M8(eax+0x29c9ad4u,0);
eax=M8(edx+0x29c9ad4u,0);
edx=M32(esp,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx|eax;
M32(esp,36)=edx;
eax=M32(esp,44);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,28)=ecx;
M32(esp,44)=eax;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7926;}
L1ac7997:;
esi=M32(ebp,16);
ebx=M32(esp,60);
edx=M32(esp,20);
goto L1ac79ab;
L1ac79a4:;
eax=M32(ebp,40);
M32(esp,28)=eax;
L1ac79ab:;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,16)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ac7a1e;}
L1ac79b9:;
edi=M32(esp,16);
eax=M32(esp,40);
L1ac79c1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac7a14;}
L1ac79c5:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac79d9;}
L1ac79cc:;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=edi;
CP(0x1ac79d6)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
esp=esp+0x4u;
L1ac79d9:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac79ee;}
L1ac79e1:;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=eax;
CP(0x1ac79eb)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
esp=esp+0x4u;
L1ac79ee:;
edx=M32(esp,28);
ecx=esi;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+esi;
edx=edx|eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=edx;
M32(esp,40)=eax;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ac79c1;}
L1ac7a14:;
edi=M32(ebp,8);
edx=M32(esp,20);
M32(ebp,16)=esi;
L1ac7a1e:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7a6e;}
L1ac7a23:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7a49;}
L1ac7a2a:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=edx;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ebx;
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
CP(0x1ac7a46)g_esp=esp;eax=f_1ac6520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L1ac7a49:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7a72;}
L1ac7a51:;
ecx=M32(esp,20);
eax=esi;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
CP(0x1ac7a6b)g_esp=esp;eax=f_1ac6520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L1ac7a6e:;
eax=M32(esp,24);
L1ac7a72:;
ecx=M32(esp,28);
x0=v_d(M32(ebp,32));
edx=M32(esp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,60);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7a98)g_esp=esp;eax=f_1ac72a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,56)=eax;
esp=esp+0x1cu;
eax=M32(esp,52);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7d0b;}
L1ac7aad:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7acf;}
L1ac7ab2:;
ecx=M32(esp,20);
edx=esi;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(esp,24);
CP(0x1ac7acc)g_esp=esp;eax=f_1ac67a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L1ac7acf:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7b0c;}
L1ac7ad6:;
edi=M32(esp,28);

L1ac7ae0:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edi;
ecx=esi;
ebx=ebx+ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ebx;
ecx=M32(esp,16);
edi=edi|eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ac7af8)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
esp=esp+0x4u;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7ae0;}
L1ac7b02:;
M32(esp,28)=edi;
edi=M32(ebp,8);
M32(ebp,16)=esi;
L1ac7b0c:;
eax=M32(esp,20);
ecx=0;
ebx=M32(esp,28);
M32(esp,56)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac7b66;}
L1ac7b1e:;
esi=M32(esp,16);
eax=0x1u;
M32(esp,52)=eax;

L1ac7b30:;
ebx=M8(ebx+0x29c9b70u,0);
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac7b43)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
ecx=M32(esp,60);
esp=esp+0x4u;
eax=M32(esp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,56)=ecx;
M32(esp,52)=eax;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7b30;}
L1ac7b5f:;
esi=M32(ebp,16);
eax=M32(esp,20);
L1ac7b66:;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=esi;
if((fa==fb)){goto L1ac7cf6;}
L1ac7b77:;
x0=v_d(edi);
x1=(V){0,0,0,0};
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac7b8e;}
L1ac7b88:;
x0=S_sqrtsd(x0,x0);
goto L1ac7b93;
L1ac7b8e:;
g_x0=x0;CP(0x1ac7b93)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac7b93:;
x2=(V){0,0,0,0};
ecx=0;
x2=S_cvtsd2ss(x2,x0);
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac7cf6;}
L1ac7bab:;
edx=M32(esp,16);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac7c42;}
L1ac7bb8:;
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=M32(ebp,28),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac7bd3;}
L1ac7bc3:;
eax=M32(ebp,28);
esi=M32(ebp,16);
eax=eax+0xfffffffcu;
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ac7c42;}
L1ac7bd3:;
eax=edi;
esi=edx;
edi=M32(ebp,28);
eax=eax&0xfffffff0u;
esi=esi-edi;
M32(esp,56)=eax;
M32(esp,60)=esi;
esi=(edx+48);
eax=(edi+16);
edi=M32(esp,60);
L1ac7bf1:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
esi=(esi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7bf1;}
L1ac7c30:;
edi=M32(ebp,8);
esi=M32(ebp,16);
M32(esp,60)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac7cf6;}
L1ac7c42:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7ccb;}
L1ac7c4f:;
esi=M32(esp,16);
edx=(edx+ecx*4);
esi=esi-M32(ebp,28);
edx=edx+0xcu;
eax=M32(ebp,28);
M32(esp,60)=esi;
esi=edi;
edi=M32(esp,60);
esi=esi-ecx;
esi=esi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,56)=esi;
ecx=(ecx+esi*4);
esi=M32(ebp,16);
L1ac7c82:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
edx=(edx+16);
x0=S_mulss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L1ac7c82;}
L1ac7cc4:;
edi=M32(ebp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac7cf6;}
L1ac7ccb:;
eax=M32(ebp,28);
edx=M32(esp,16);
edx=edx-M32(ebp,28);
edi=edi-ecx;
eax=(eax+ecx*4);

L1ac7ce0:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7ce0;}
L1ac7cf6:;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac7d0b:;
ebx=M32(esp,28);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac7d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac7d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
eax=ecx;
M32(esp,4)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(esp,4)=eax;
ecx=M32(eax,0);
M32(esp,12)=ecx;
ecx=M32(eax,28);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7d61;}
L1ac7d4a:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1ac7d58)g_esp=esp;eax=f_1ac71e0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x4=x4;g_x7=x7;return eax;
L1ac7d61:;
ecx=M32(ebp,40);
edi=M32(ebp,8);
M32(esp,40)=ecx;
ecx=(ebp+40);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=(esp+84);
ecx=eax;
CP(0x1ac7d8b)g_esp=esp;eax=f_1ac6ab0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(esp,88));
esp=esp+0x24u;
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398f798u,0)));
M32(esp,28)=x1[0];
x1=v_d(M32(esp,56));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398f798u,0)));
M32(esp,36)=x1[0];
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7f66;}
L1ac7dc5:;
eax=M32(esp,64);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7ddc;}
L1ac7dcf:;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x8u;
if((fa!=fb)){ecx=edx;}
L1ac7ddc:;
eax=M32(ebp,16);
edx=M32(esp,8);
eax=eax-ecx;
esi=M32(esp,12);
M32(esp,44)=eax;
eax=M32(esp,68);
eax=eax+ecx;
{u32 t=(edx+32),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=M32(esp,64),b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edi;}
M32(esp,24)=esi;
esi=edi;
if(((i32)fa>(i32)fb)){esi=M32(esp,12);}
M32(esp,32)=esi;
esi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7e6d;}
L1ac7e17:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
if((fa==fb)){goto L1ac7e61;}
L1ac7e22:;
edx=M32(esp,32);
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x1u;
x1=v_d(M32(edx,4));
x0=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=0;
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
edx=eax;
M32(esp,20)=eax;
CP(0x1ac7e58)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esp,20);
esp=esp+0x4u;
goto L1ac7e6f;
L1ac7e61:;
edx=0x1u;
CP(0x1ac7e6b)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
goto L1ac7e6f;
L1ac7e6d:;
eax=0;
L1ac7e6f:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,28);
eax=eax+eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=0x1u;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
M32(esp,36)=ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
esp-=4;M32(esp,0)=0x2u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7eac)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(esp,56);
esp=esp+0x24u;
ecx=edx;
M32(esp,16)=eax;
eax=M32(esp,24);
{u32 a=ecx;u32 r=0-a;ecx=r;}
x3=v_d(M32(esp,28));
x0=v_d(ecx);
ecx=M32(esp,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ecx,0)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=M32(esp,12);
M32(ecx,4)=x0[0];
ecx=M32(esp,8);
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac81a2;}
L1ac7efb:;
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esp,36));
x2=x0;
x0=S_mulss(x0,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(edi,0)));
M32(edi,4)=x0[0];
M32(edi,0)=x2[0];
x1=v_d(M32(eax,0));
x0=x1;
x0=S_subss(x0,x2);
M32(eax,0)=x0[0];
x1=S_addss(x1,v_d(M32(edi,0)));
M32(edi,0)=x1[0];
x1=v_d(M32(eax,4));
x0=x1;
x0=S_subss(x0,v_d(M32(edi,4)));
M32(eax,4)=x0[0];
x1=S_addss(x1,v_d(M32(edi,4)));
M32(edi,4)=x1[0];
goto L1ac80c6;
L1ac7f66:;
eax=M32(ebp,16);
eax=eax-M32(esp,60);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
eax=M32(ebp,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac7f86;}
L1ac7f82:;
edx=0;
goto L1ac7f8b;
L1ac7f86:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L1ac7f8b:;
ecx=M32(esp,8);
eax=eax-edx;
M32(esp,20)=eax;
eax=M32(esp,68);
M32(esp,24)=edx;
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ecx,32);
M32(esp,32)=eax;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8033;}
L1ac7fb1:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,44);
esp-=4;M32(esp,0)=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7fd6)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,52)=eax;
esp=esp+0x24u;
eax=M32(esp,8);
edx=M32(eax,32);
edx=edx-M32(esp,32);
edx=edx+M32(esp,24);
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac8005;}
L1ac7ff1:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8005;}
L1ac7ff8:;
ecx=M32(esp,20);
ecx=ecx+0xffffffe8u;
ecx=ecx+edx;
M32(esp,20)=ecx;
L1ac8005:;
eax=M32(ebp,20);
ecx=eax;
edx=M32(ebp,40);
x0=v_d(M32(esp,36));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=edi;
goto L1ac80ab;
L1ac8033:;
ecx=M32(ebp,20);
edx=edi;
eax=M32(ebp,40);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,40);
esp-=4;M32(esp,0)=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac805c)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0x24u;
M32(esp,16)=eax;
eax=M32(esp,24);
edx=M32(ecx,32);
edx=edx-M32(esp,32);
edx=edx+M32(esp,20);
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac808a;}
L1ac807b:;
{u32 a=M32(esp,64),b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac808a;}
L1ac8085:;
eax=eax+0xffffffe8u;
eax=eax+edx;
L1ac808a:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,28);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,40);
esp-=4;M32(esp,0)=eax;
L1ac80ab:;
esp-=4;M32(esp,0)=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac80b1)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0x24u;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,12);
x3=v_d(M32(esp,28));
L1ac80c6:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac81a2;}
L1ac80d0:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac80e6;}
L1ac80d5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
x2=x3;
edx=edi;
ecx=eax;
g_x2=x2;CP(0x1ac80e3)g_esp=esp;eax=f_1ac6070(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L1ac80e6:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac81a2;}
L1ac80f1:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac81a2;}
L1ac80fb:;
x1=MV(0x399a9d0u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac814a;}
L1ac8107:;
edx=esi;
eax=(edi+32);
edx=edx&0xfffffff0u;

L1ac8110:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_xorps(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_xorps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_xorps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_xorps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8110;}
L1ac8146:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac81a2;}
L1ac814a:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8190;}
L1ac8153:;
edx=esi;
eax=(edi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ac8170:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_xorps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8170;}
L1ac8183:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac81a2;}
L1ac8187:;

L1ac8190:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_xorps(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8190;}
L1ac81a2:;
eax=M32(esp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x4=x4;g_x7=x7;return eax;
}

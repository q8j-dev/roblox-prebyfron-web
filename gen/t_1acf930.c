#include "web.h"
u32 f_1ac8f10(u32,u32);
u32 f_1ac8f40(u32,u32);
u32 f_1acfad0(u32,u32);
u32 f_1acfb90(u32,u32);
u32 f_1ad5c10(u32,u32);
u32 f_1ad5cf0(u32,u32);
u32 f_1ad5d90(u32,u32);
u32 f_1ad8050(u32,u32);
u32 f_1ad8ba0(u32,u32);
u32 f_1ad8c90(u32,u32);
u32 f_1adae40(u32,u32);
u32 f_1adbe30(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_1acf930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1acf930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf966;}
L1acf946:;
{u32 a=esi,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf966;}
L1acf94e:;
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf966;}
L1acf956:;
{u32 a=esi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf966;}
L1acf95e:;
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf970;}
L1acf966:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf97a;}
L1acf96b:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf97a;}
L1acf970:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf97a:;
esp-=4;M32(esp,0)=ecx;
CP(0x1acf980)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
eax=M32(eax,8);
ecx=ecx+0x818u;
ecx=ecx*edi;
eax=(ecx+eax*8);
eax=(eax*4+8732);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1acf9a2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
M32(ebx,4)=0x58u;
ecx=(ebx+88);
M32(ebx,0)=0x21c0u;
M32(ebx,8)=edi;
M32(ebx,48)=edi;
M32(ebx,12)=esi;
M32(ebx,24)=esi;
M32(ebx,16)=edi;
CP(0x1acf9c9)g_esp=esp;eax=f_1ad8ba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acfaba;}
L1acf9d1:;
esp-=4;M32(esp,0)=ecx;
CP(0x1acf9d7)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acfaba;}
L1acf9e6:;
edx=(ebx+8640);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acfaba;}
L1acf9f4:;
ecx=M32(eax,4);
eax=M32(eax,8);
ecx=ecx+0x818u;
ecx=ecx*edi;
eax=(ecx+eax*8);
eax=(eax*4+92);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1acfa16)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
ecx=(ebx+8640);
M32(ecx,0)=edx;
esp-=4;M32(esp,0)=0xfbcu;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(ecx,8)=edi;
M32(ecx,12)=edi;
M32(ecx,16)=0x1u;
M32(ecx,20)=0x0u;
eax=M32(edx,12);
M32(ecx,24)=eax;
eax=0;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,28)=0x1u;
M32(ecx,36)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ecx,32)=eax;
CP(0x1acfa65)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=esi;
SG(ebx);SG(esi);SG(edi);CP(0x1acfa6f)g_esp=esp;eax=f_1ac8f40(ecx,0);esp+=4;ecx=RG(ecx);x2=g_x2;
M32(ebx,8656)=eax;
edx=(ebx+8640);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acfaba;}
L1acfa7f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2720u;
esp-=4;M32(esp,0)=edx;
CP(0x1acfa8c)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x51eb851fu;
M32(ebx,60)=0x0u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp=esp+0xcu;
M32(ebx,44)=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+edx;
M32(ebx,64)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfaba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1acfad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1acfad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=ecx;
eax=0xbb80u;
ecx=M32(ebp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,24);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1acfae5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acfb85;}
L1acfaf6:;
x2=v_d(M32(0x398fe6cu,0));
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=esi;
M32(ebp,24)=eax;

L1acfb10:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acfb78;}
L1acfb14:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-esi;
esi=M32(ebp,8);
esi=esi-M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
eax=(ecx*4);
ecx=M32(ebp,20);
M32(ebp-0x14u,0)=eax;
eax=ebx;

L1acfb40:;
x1=v_d(M32(ecx,0));
x0=x2;
ecx=ecx+M32(ebp-0x10u,0);
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
x0=S_addss(x0,x1);
M32(esi+eax,0)=x0[0];
eax=eax+M32(ebp-0x14u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfb40;}
L1acfb6c:;
eax=M32(ebp,24);
edi=M32(ebp,12);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
L1acfb78:;
ebx=ebx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L1acfb10;}
L1acfb83:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1acfb85:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1acfb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1acfb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
eax=0;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebp,16);
eax=M32(edi,4);
ebx=M32(edi,12);
eax=eax+edi;
M32(ebp-0x38u,0)=eax;
eax=M32(edi,0);
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x44u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0x10u,0)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acfc0a;}
L1acfbf8:;
eax=0xfffffffeu;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfc0a:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=M32(ebp,8);
M32(ebp,16)=esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acfc85;}
L1acfc31:;
eax=M32(edi,64);
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acfc42;}
L1acfc3d:;
esi=eax;
M32(ebp,16)=esi;
L1acfc42:;
eax=M32(edi,60);
ebx=esi;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acfcb4;}
L1acfc51:;
eax=M32(edi,8);
ecx=0;
eax=eax*esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acfcf4;}
L1acfc61:;
edx=M32(ebp,12);
L1acfc64:;
M32(edx+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,8);
eax=eax*esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acfc64;}
L1acfc76:;
eax=esi;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfc85:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acfc42;}
L1acfc8c:;
ecx=M32(edi,52);
ebx=M32(edi,64);
eax=M32(edi,56);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x40u,0)=ecx;
ecx=(ebp-0x84u);
M32(ebp-0x30u,0)=ebx;
M32(ebp-0xcu,0)=eax;
CP(0x1acfcac)g_esp=esp;eax=f_1ad5c10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1acfd45;
L1acfcb4:;
edx=M32(ebp-0x44u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acfd12;}
L1acfcbb:;
esi=M32(ebp,12);

L1acfcc0:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa<(i32)fb)){eax=ebx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
edx=0;
CP(0x1acfcd6)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acfd03;}
L1acfcdf:;
eax=M32(edi,8);
ebx=ebx-ecx;
edx=M32(ebp-0x44u,0);
eax=eax*ecx;
esi=(esi+eax*4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1acfcc0;}
L1acfcf1:;
esi=M32(ebp,16);
L1acfcf4:;
eax=esi;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfd03:;
eax=ecx;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfd12:;
if(((i32)fa>=(i32)fb)){goto L1acfd32;}
L1acfd14:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acfd1c;}
L1acfd18:;
ebx=ecx;
goto L1acfd2f;
L1acfd1c:;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acfd32;}
L1acfd23:;
eax=M32(ebp-0x28u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acfd32;}
L1acfd2a:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
L1acfd2f:;
M32(ebp-0x30u,0)=ebx;
L1acfd32:;
eax=0;
M32(ebp,16)=0x0u;
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acfd71;}
L1acfd45:;
ecx=M32(edi,60);
eax=0;
M32(ebp,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acfd71;}
L1acfd55:;
edx=M32(ebp-0xcu,0);
M32(ebp,16)=eax;
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfdbc;}
L1acfd63:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acfd71;}
L1acfd67:;
{u32 a=M32(edi,68),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acfdc4;}
L1acfd6c:;
M32(ebp,16)=eax;
L1acfd6f:;
eax=0;
L1acfd71:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esp;
if((fa==fb)){goto L1acfda8;}
L1acfd81:;
{u32 a=M32(ebp-0xcu,0),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfda8;}
L1acfd8a:;
{u32 a=M32(ebp-0x28u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x28u,0);}
edx=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x34u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1acfda5)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1acfda8:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acfde6;}
L1acfdac:;
eax=eax|0xffffffffu;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acfdbc:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfd71;}
L1acfdc4:;
ecx=M32(edi,8);
ecx=ecx*M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=0x1u;
M32(ebp,16)=ecx;
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfd6f;}
L1acfddd:;
eax=ecx;
ecx=0;
M32(ebp,16)=ecx;
goto L1acfd71;
L1acfde6:;
esi=M32(ebp-0xcu,0);
{u32 a=esi,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acfe00;}
L1acfdf1:;
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if(((i32)fa>(i32)fb)){eax=M32(ebp-0x10u,0);}
eax=eax*M32(edi,8);
goto L1acfe02;
L1acfe00:;
eax=0;
L1acfe02:;
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,20);
eax=esp;
M32(ebp-0x50u,0)=eax;
{u32 a=esi,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acff3c;}
L1acfe1d:;
{u32 a=M32(edi,60),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa!=fb)){goto L1acfe33;}
L1acfe28:;
ecx=M32(ebp-0x38u,0);
CP(0x1acfe30)g_esp=esp;eax=f_1ad8ba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
L1acfe33:;
eax=ebx*0x3e8u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1acfe3a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0xau;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,32)=eax;
if((fa==fb)){goto L1acfea8;}
L1acfe50:;
{u32 a=M32(ebp-0xcu,0),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,48);
M32(edi,20)=eax;
if((fa!=fb)){goto L1acfe9c;}
L1acfe5f:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfe75;}
L1acfe69:;
M32(edi,28)=0x1f40u;
edx=(ecx+ecx);
goto L1acfead;
L1acfe75:;
{u32 a=eax,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acfe88;}
L1acfe7c:;
M32(edi,28)=0x2ee0u;
edx=(ecx+ecx);
goto L1acfead;
L1acfe88:;
M32(edi,28)=0x3e80u;
{u32 a=eax,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0590;}
L1acfe9a:;
goto L1acfea3;
L1acfe9c:;
M32(edi,28)=0x3e80u;
L1acfea3:;
edx=(ecx+ecx);
goto L1acfead;
L1acfea8:;
edx=0x1u;
L1acfead:;
ecx=0;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x10u,0)=ecx;
L1acfeb5:;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x38u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=(edi+16);
CP(0x1acfed8)g_esp=esp;eax=f_1ad8c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acff07;}
L1acfedf:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acff24;}
L1acfee5:;
eax=M32(edi,8);
edx=ebx;
eax=eax*ebx;
ecx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acff0a;}
L1acfef6:;
eax=0;
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,8);
eax=eax*ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acfef6;}
L1acff07:;
edx=M32(ebp-0x3cu,0);
L1acff0a:;
eax=M32(edi,8);
ecx=M32(ebp-0x10u,0);
eax=eax*edx;
ecx=ecx+edx;
M32(ebp-0x10u,0)=ecx;
esi=(esi+eax*2);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acff36;}
L1acff1f:;
edx=M32(ebp-0x20u,0);
goto L1acfeb5;
L1acff24:;
eax=0xfffffffdu;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acff36:;
ecx=M32(ebp,20);
esi=M32(ebp-0xcu,0);
L1acff3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad003d;}
L1acff44:;
{u32 a=esi,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad003d;}
L1acff50:;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad003d;}
L1acff59:;
{u32 a=M32(ebp-0x68u,0);if(a){eax=31-__builtin_clz(a);}}
{u32 a=M32(edi,56),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x14u;
if((fa==fb)){ecx=edx;}
ecx=ecx-eax;
eax=M32(ebp-0x70u,0);
eax=eax+0x10u;
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad003d;}
L1acff84:;
ecx=(ebp-0x84u);
{u32 a=esi,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acffd6;}
L1acff92:;
edx=0xcu;
CP(0x1acff9c)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad003d;}
L1acffa7:;
edx=0x1u;
ecx=(ebp-0x84u);
CP(0x1acffb7)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acffea;}
L1acffbe:;
edx=0x100u;
ecx=(ebp-0x84u);
SG(edi);CP(0x1acffce)g_esp=esp;eax=f_1ad5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x70u,0);
eax=eax+0x2u;
goto L1ad0002;
L1acffd6:;
edx=0x1u;
M32(ebp-0x18u,0)=0x1u;
CP(0x1acffe7)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
M32(ebp-0x2cu,0)=eax;
L1acffea:;
eax=M32(ebp-0x68u,0);
edx=M32(ebp-0x70u,0);
ecx=edx;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=ecx-eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx+0x6u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
L1ad0002:;
esi=M32(ebp-0x1cu,0);
esi=esi-eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x68u,0);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=(esi*8);
edx=edx-eax;
eax=0;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x10u,0);}
{u32 t=(ebp-0x80u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x48u,0)=eax;
eax=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x18u,0);}
M32(ebp-0x18u,0)=eax;
eax=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
M32(ebp-0x1cu,0)=eax;
L1ad003d:;
ecx=0;
eax=0x11u;
{u32 a=M32(ebp-0xcu,0),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=M32(ebp-0x8u,0);}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x38u,0)=esi;
if(((i32)fr==0)){eax=M32(ebp,16);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad009c;}
L1ad0075:;
{u32 a=M32(ebp-0xcu,0),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad009c;}
L1ad007e:;
{u32 a=M32(ebp-0x28u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x28u,0);}
edx=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x34u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ad0099)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1ad009c:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad00ee;}
L1ad00a3:;
eax=eax+0xfffffbb3u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad05b8;}
L1ad00b1:;
switch(eax){case 0:goto L1ad00b8;case 1:case 2:goto L1ad00bf;case 3:goto L1ad00c6;case 4:goto L1ad00cd;default:BADJMP(0x1ad00b1,eax);}
L1ad00b8:;
eax=0xdu;
goto L1ad00d2;
L1ad00bf:;
eax=0x11u;
goto L1ad00d2;
L1ad00c6:;
eax=0x13u;
goto L1ad00d2;
L1ad00cd:;
eax=0x15u;
L1ad00d2:;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271cu;
esp-=4;M32(esp,0)=esi;
CP(0x1ad00e1)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad05a4;}
L1ad00ec:;
goto L1ad00f1;
L1ad00ee:;
esi=M32(ebp-0x4u,0);
L1ad00f1:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2718u;
esp-=4;M32(esp,0)=esi;
CP(0x1ad00ff)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad05cc;}
L1ad010a:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0118;}
L1ad010f:;
eax=M32(edi,8);
eax=eax*M32(ebp-0x28u,0);
goto L1ad011a;
L1ad0118:;
eax=0;
L1ad011a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=esp;
M32(ebp-0x8u,0)=esi;
if((fa==fb)){goto L1ad0186;}
L1ad012d:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0186;}
L1ad0133:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad0142)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad05e0;}
L1ad014d:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=(edx+ecx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4u,0);
ecx=esi;
SG(edi);CP(0x1ad0169)g_esp=esp;eax=f_1adae40(ecx,edx);esp+=4;
esp=esp+0x14u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfbfu;
esp-=4;M32(esp,0)=esi;
CP(0x1ad017b)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad05f4;}
L1ad0186:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad0196)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0608;}
L1ad01a1:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0217;}
L1ad01ac:;
{u32 a=M32(ebp-0x44u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
eax=M32(edi,60);
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x44u,0);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad01de;}
L1ad01bc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad01de;}
L1ad01c0:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad01de;}
L1ad01c6:;
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad01d3)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad061c;}
L1ad01de:;
edx=M32(ebp-0x24u,0);
eax=(ebp-0x84u);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=0;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){edx=eax;}
SG(edi);CP(0x1ad0202)g_esp=esp;eax=f_1adae40(ecx,edx);esp+=4;
esp=esp+0x14u;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad02c8;}
L1ad0215:;
goto L1ad028d;
L1ad0217:;
eax=M32(edi,8);
ecx=0;
esi=M32(ebp,12);
eax=eax*ebx;
M16(ebp,16)=0xffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0242;}
L1ad022c:;

L1ad0230:;
M32(esi+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,8);
eax=eax*ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0230;}
L1ad0242:;
{u32 a=M32(edi,60),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad028d;}
L1ad024b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad025d;}
L1ad0251:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad025d;}
L1ad0257:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad028d;}
L1ad025d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad026c)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0630;}
L1ad0277:;
ecx=M32(ebp-0x4u,0);
edx=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2u;
SG(edi);CP(0x1ad028a)g_esp=esp;eax=f_1adae40(ecx,edx);esp+=4;
esp=esp+0x14u;
L1ad028d:;
eax=M32(edi,8);
ecx=0;
eax=eax*ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad02c8;}
L1ad0299:;
x1=v_d(M32(0x398f798u,0));
edx=M32(ebp-0x50u,0);
L1ad02a4:;
eax=(u32)(i32)(i16)M16(edx+ecx*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,8);
eax=eax*ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad02a4;}
L1ad02c8:;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271fu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad02d9)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0644;}
L1ad02e4:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x50u,0);
eax=M32(eax,60);
M32(ebp-0x20u,0)=eax;
if((fa==fb)){goto L1ad0474;}
L1ad02f7:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0396;}
L1ad0301:;
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad030e)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0658;}
L1ad0319:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad0327)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad066c;}
L1ad0332:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=(edx+ecx);
ecx=M32(ebp-0x4u,0);
SG(edi);CP(0x1ad034f)g_esp=esp;eax=f_1adae40(ecx,edx);esp+=4;
esp=esp+0x14u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfbfu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad0363)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0680;}
L1ad036e:;
edx=M32(edi,8);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
ecx=(esi+eax*4);
eax=M32(ebp-0x14u,0);
edx=edx*eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
edx=(eax+edx*4);
goto L1ad0469;
L1ad0396:;
ecx=M32(edi,8);
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad044b;}
L1ad03a4:;
eax=M32(ebp-0x14u,0);
ebx=0;

L1ad03b0:;
edx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad041c;}
L1ad03b7:;
eax=eax+0xfffffffdu;
M32(ebp,16)=0x2u;
M32(ebp-0x10u,0)=eax;
L1ad03c4:;
ecx=M32(edi,8);
eax=M32(ebp-0x8u,0);
ecx=ecx*edx;
edx=edx+0x4u;
ecx=ecx+ebx;
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=M32(ebp,16);
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(edi,8);
ecx=ecx+ebx;
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=M32(edi,8);
ecx=ecx*M32(ebp,16);
eax=M32(ebp-0x8u,0);
ecx=ecx+ebx;
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=M32(ebp,16);
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(edi,8);
{u32 t=(ebp+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+ebx;
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad03c4;}
L1ad0419:;
eax=M32(ebp-0x14u,0);
L1ad041c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad0439;}
L1ad0420:;
ecx=M32(edi,8);
eax=M32(ebp-0x8u,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+ebx;
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0420;}
L1ad0439:;
ecx=M32(edi,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad03b0;}
L1ad0448:;
ebx=M32(ebp-0x30u,0);
L1ad044b:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=ecx;
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=eax*ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=(eax+esi);
esp-=4;M32(esp,0)=edx;
L1ad0469:;
CP(0x1ad046e)g_esp=esp;eax=f_1acfad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x14u;
L1ad0474:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad04f0;}
L1ad047e:;
ecx=M32(edi,8);
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad04da;}
L1ad0486:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax*edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad04bd;}
L1ad0492:;
eax=M32(ebp-0x34u,0);
ecx=esi;
eax=eax-esi;
ebx=0;
M32(ebp,16)=eax;
esi=eax;
L1ad04a0:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(edi,8);
eax=eax*edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad04a0;}
L1ad04b4:;
esi=M32(ebp,12);
ebx=M32(ebp-0x30u,0);
ecx=M32(edi,8);
L1ad04bd:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=(eax+esi);
esp-=4;M32(esp,0)=edx;
goto L1ad04e8;
L1ad04da:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
L1ad04e8:;
CP(0x1ad04ed)g_esp=esp;eax=f_1acfad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ad04f0:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0548;}
L1ad04f7:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7f0u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1ad0516)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,8);
x1=(V){0,0,0,0};
eax=eax*ebx;
ecx=0;
x1=S_cvtsd2ss(x1,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0548;}
L1ad0529:;

L1ad0530:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,8);
eax=eax*ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0530;}
L1ad0548:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad0552;}
L1ad054e:;
eax=0;
goto L1ad0558;
L1ad0552:;
eax=M32(ebp-0x68u,0);
eax=eax^M32(ebp-0x4cu,0);
L1ad0558:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,84)=eax;
eax=M32(ebp-0xcu,0);
M32(edi,60)=eax;
if((fa==fb)){goto L1ad0574;}
L1ad0567:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0574;}
L1ad056d:;
eax=0x1u;
goto L1ad0576;
L1ad0574:;
eax=0;
L1ad0576:;
M32(edi,68)=eax;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=eax;}
eax=ebx;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0590:;
esp-=4;M32(esp,0)=0x185u;
edx=0x39051c0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad05a4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad05a4);
L1ad05a4:;
esp-=4;M32(esp,0)=0x1ebu;
edx=0x39051c0u;
ecx=0x39049a0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad05b8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad05b8);
L1ad05b8:;
esp-=4;M32(esp,0)=0x1e8u;
edx=0x39051c0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad05cc)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad05cc);
L1ad05cc:;
esp-=4;M32(esp,0)=0x1edu;
edx=0x39051c0u;
ecx=0x3904a28u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad05e0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad05e0);
L1ad05e0:;
esp-=4;M32(esp,0)=0x1f6u;
edx=0x39051c0u;
ecx=0x3904c18u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad05f4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad05f4);
L1ad05f4:;
esp-=4;M32(esp,0)=0x1f9u;
edx=0x39051c0u;
ecx=0x3904c98u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0608)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0608);
L1ad0608:;
esp-=4;M32(esp,0)=0x1fdu;
edx=0x39051c0u;
ecx=0x3904b40u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad061c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad061c);
L1ad061c:;
esp-=4;M32(esp,0)=0x204u;
edx=0x39051c0u;
ecx=0x3904bd0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0630)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0630);
L1ad0630:;
esp-=4;M32(esp,0)=0x213u;
edx=0x39051c0u;
ecx=0x3904c18u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0644)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0644);
L1ad0644:;
esp-=4;M32(esp,0)=0x225u;
edx=0x39051c0u;
ecx=0x3905100u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0658)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0658);
L1ad0658:;
esp-=4;M32(esp,0)=0x22cu;
edx=0x39051c0u;
ecx=0x3904bd0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad066c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad066c);
L1ad066c:;
esp-=4;M32(esp,0)=0x22du;
edx=0x39051c0u;
ecx=0x3904c18u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0680)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0680);
L1ad0680:;
esp-=4;M32(esp,0)=0x230u;
edx=0x39051c0u;
ecx=0x3904c98u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0694)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0694);
}

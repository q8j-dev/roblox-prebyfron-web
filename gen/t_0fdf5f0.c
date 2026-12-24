#include "web.h"
u32 f_719470(u32,u32);
u32 f_852300(u32,u32);
u32 f_8799c0(u32,u32);
u32 f_fdfbb0(u32,u32);
u32 f_fdffd0(u32,u32);
u32 f_fe5280(u32,u32);
u32 f_fe5430(u32,u32);
u32 f_fe5730(u32,u32);
u32 f_fe73a0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_fdf5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfdf5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x38e38e39u;
edx=edx-ebx;
M32(ebp-0x4u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lfdf752;}
Lfdf61e:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+ecx*8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=edx;
eax=(ebx+eax*4);
esp-=4;M32(esp,0)=edi;
Lfdf631:;
x0=MV(eax-0x24u,0);
eax=eax-0x24u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=eax;
edi=ecx;
M32(ebp-0x8u,0)=ecx;
esi=ecx;
MV(ebp-0x3cu,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x2cu,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lfdf6a7;}
Lfdf659:;

Lfdf660:;
esi=(esi*2+2);
eax=(esi+esi*8);
ecx=(ebx+eax*4);
eax=(ecx-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);CP(0xfdf675)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdf67d;}
Lfdf67c:;
{u32 a=esi;u32 r=a-1;esi=r;}
Lfdf67d:;
eax=(esi+esi*8);
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(edi+edi*8);
edi=esi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=MV(edx,16);
MV(ecx,16)=x0;
eax=M32(edx,32);
edx=M32(ebp-0xcu,0);
M32(ecx,32)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lfdf660;}
Lfdf6a7:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfdf6d7;}
Lfdf6ab:;
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf6d7;}
Lfdf6b2:;
eax=(eax+eax*8);
x0=MV(ebx+eax*4-0x24u,0);
edx=(ebx+eax*4);
eax=(edi+edi*8);
edi=M32(ebp-0x14u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=MV(edx-0x14u,0);
MV(ecx,16)=x0;
eax=M32(edx-0x4u,0);
M32(ecx,32)=eax;
Lfdf6d7:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lfdf724;}
Lfdf6dc:;

Lfdf6e0:;
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi+esi*8);
ebx=(ebx+eax*4);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);CP(0xfdf6f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdf721;}
Lfdf6fa:;
eax=(edi+edi*8);
ecx=M32(ebp-0x4u,0);
ecx=(ecx+eax*4);
edi=esi;
x0=MV(ebx,0);
MV(ecx,0)=x0;
x0=MV(ebx,16);
MV(ecx,16)=x0;
eax=M32(ebx,32);
ebx=M32(ebp-0x4u,0);
M32(ecx,32)=eax;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lfdf6e0;}
Lfdf721:;
ebx=M32(ebp-0x4u,0);
Lfdf724:;
x0=MV(ebp-0x3cu,0);
edx=M32(ebp-0xcu,0);
eax=(edi+edi*8);
ecx=(ebx+eax*4);
eax=M32(ebp-0x1cu,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x2cu,0);
MV(ecx,16)=x0;
M32(ecx,32)=eax;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lfdf631;}
Lfdf750:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
Lfdf752:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_fdf760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfdf760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x38e38e39u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=edi;
esi=esi-edi;
ebx=ebx+0xffffffdcu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x38e38e39u;
M32(ebp-0x10u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx+ecx*8);
esi=(edi+ecx*4);
ecx=ebx;
ecx=ecx-edi;
edi=M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lfdf80e;}
Lfdf7b7:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(eax+eax*8);
edi=(eax+eax*8);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx+ecx);
edx=(edi+ecx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=edx;
CP(0xfdf7d9)g_esp=esp;eax=f_fdfbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0xfdf7eb)g_esp=esp;eax=f_fdfbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=ecx;
eax=eax-edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-ebx;
M32(ebp-0x10u,0)=eax;
edx=eax;
CP(0xfdf803)g_esp=esp;eax=f_fdfbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x18u;
ecx=M32(ebp-0xcu,0);
goto Lfdf810;
Lfdf80e:;
eax=ebx;
Lfdf810:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0xfdf819)g_esp=esp;eax=f_fdfbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebx=(esi+36);
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfdf858;}
Lfdf827:;
ebx=M32(ebp-0x4u,0);

Lfdf830:;
eax=(esi-0x24u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
{u32 t=edi;CP(0xfdf83a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf855;}
Lfdf841:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0xfdf847)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf855;}
Lfdf84e:;
esi=M32(ebp-0x10u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdf830;}
Lfdf855:;
ebx=M32(ebp-0x8u,0);
Lfdf858:;
eax=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfdf888;}
Lfdf85f:;

Lfdf860:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=edi;CP(0xfdf864)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf882;}
Lfdf86b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0xfdf86f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i8)fr==0)){goto Lfdf885;}
Lfdf879:;
ebx=ebx+0x24u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdf860;}
Lfdf880:;
goto Lfdf885;
Lfdf882:;
eax=M32(ebp,8);
Lfdf885:;
M32(ebp-0x8u,0)=ebx;
Lfdf888:;
edi=ebx;
edx=esi;
Lfdf88c:;
M32(ebp-0xcu,0)=edx;
Lfdf88f:;
M32(ebp-0x10u,0)=edi;
Lfdf892:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfdf8ee;}
Lfdf896:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);CP(0xfdf89b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf8dd;}
Lfdf8a2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);CP(0xfdf8a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf8e5;}
Lfdf8ae:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdf8da;}
Lfdf8b2:;
x0=MV(edi,0);
ecx=M32(ebx,32);
x1=MV(ebx,0);
x2=MV(ebx,16);
MV(ebx,0)=x0;
x0=MV(edi,16);
MV(ebx,16)=x0;
eax=M32(edi,32);
M32(ebx,32)=eax;
MV(edi,0)=x1;
MV(edi,16)=x2;
M32(edi,32)=ecx;
Lfdf8da:;
ebx=ebx+0x24u;
Lfdf8dd:;
edi=edi+0x24u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdf896;}
Lfdf8e5:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edi;
Lfdf8ee:;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lfdf967;}
Lfdf8f5:;
ebx=M32(ebp-0xcu,0);
edi=(ebx-0x24u);

Lfdf900:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);CP(0xfdf905)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf947;}
Lfdf90c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);CP(0xfdf911)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdf956;}
Lfdf918:;
esi=esi-0x24u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdf947;}
Lfdf91f:;
x0=MV(edi,0);
ecx=M32(esi,32);
x1=MV(esi,0);
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
eax=M32(edi,32);
M32(esi,32)=eax;
MV(edi,0)=x1;
MV(edi,16)=x2;
M32(edi,32)=ecx;
Lfdf947:;
eax=M32(ebp-0x4u,0);
ebx=ebx-0x24u;
edi=edi-0x24u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdf900;}
Lfdf954:;
goto Lfdf959;
Lfdf956:;
eax=M32(ebp-0x4u,0);
Lfdf959:;
edi=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ebx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
Lfdf967:;
if((fa!=fb)){goto Lfdf9da;}
Lfdf969:;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdfa7e;}
Lfdf972:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdf99e;}
Lfdf976:;
x0=MV(ebx,0);
ecx=M32(esi,32);
x1=MV(esi,0);
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(ebx,16);
MV(esi,16)=x0;
eax=M32(ebx,32);
M32(esi,32)=eax;
MV(ebx,0)=x1;
MV(ebx,16)=x2;
M32(ebx,32)=ecx;
Lfdf99e:;
x0=MV(edi,0);
ecx=M32(esi,32);
ebx=ebx+0x24u;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
eax=M32(edi,32);
M32(esi,32)=eax;
esi=esi+0x24u;
eax=M32(ebp,8);
MV(edi,0)=x1;
MV(edi,16)=x2;
M32(edi,32)=ecx;
edi=edi+0x24u;
goto Lfdf88f;
Lfdf9da:;
edx=edx+0xffffffdcu;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfdfa4b;}
Lfdf9e5:;
esi=esi-0x24u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdfa14;}
Lfdf9ec:;
x0=MV(esi,0);
ecx=M32(edx,32);
x1=MV(edx,0);
x2=MV(edx,16);
MV(edx,0)=x0;
x0=MV(esi,16);
MV(edx,16)=x0;
eax=M32(esi,32);
M32(edx,32)=eax;
MV(esi,0)=x1;
MV(esi,16)=x2;
M32(esi,32)=ecx;
Lfdfa14:;
x0=MV(ebx-0x24u,0);
ecx=M32(esi,32);
ebx=ebx-0x24u;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(ebx,16);
MV(esi,16)=x0;
eax=M32(ebx,32);
M32(esi,32)=eax;
eax=M32(ebp,8);
MV(ebx,0)=x1;
MV(ebx,16)=x2;
M32(ebx,32)=ecx;
goto Lfdf892;
Lfdfa4b:;
x0=MV(edx,0);
ecx=M32(edi,32);
x1=MV(edi,0);
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(edx,16);
MV(edi,16)=x0;
eax=M32(edx,32);
M32(edi,32)=eax;
edi=edi+0x24u;
eax=M32(ebp,8);
MV(edx,0)=x1;
MV(edx,16)=x2;
M32(edx,32)=ecx;
goto Lfdf88c;
Lfdfa7e:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_fdfa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfdfa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=eax;
esi=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lfdfb0a;}
Lfdfab7:;

Lfdfac0:;
esi=(esi*2+2);
eax=(esi+esi*8);
ecx=(ebx+eax*4);
eax=(ecx-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);CP(0xfdfad5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdfadd;}
Lfdfadc:;
{u32 a=esi;u32 r=a-1;esi=r;}
Lfdfadd:;
eax=(esi+esi*8);
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(edi+edi*8);
edi=esi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=MV(edx,16);
MV(ecx,16)=x0;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lfdfac0;}
Lfdfb07:;
ecx=M32(ebp,8);
Lfdfb0a:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfdfb38;}
Lfdfb0e:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfdfb38;}
Lfdfb13:;
eax=(ecx+ecx*8);
x0=MV(ebx+eax*4-0x24u,0);
edx=(ebx+eax*4);
eax=(edi+edi*8);
edi=M32(ebp-0x10u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=MV(edx-0x14u,0);
MV(ecx,16)=x0;
eax=M32(edx-0x4u,0);
M32(ecx,32)=eax;
Lfdfb38:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lfdfb83;}
Lfdfb3d:;

Lfdfb40:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi+esi*8);
ebx=(ebx+eax*4);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);CP(0xfdfb52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdfb80;}
Lfdfb59:;
eax=(edi+edi*8);
ecx=M32(ebp-0x4u,0);
ecx=(ecx+eax*4);
edi=esi;
x0=MV(ebx,0);
MV(ecx,0)=x0;
x0=MV(ebx,16);
MV(ecx,16)=x0;
eax=M32(ebx,32);
ebx=M32(ebp-0x4u,0);
M32(ecx,32)=eax;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lfdfb40;}
Lfdfb80:;
ebx=M32(ebp-0x4u,0);
Lfdfb83:;
eax=(edi+edi*8);
ecx=(ebx+eax*4);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
eax=M32(eax,32);
M32(ecx,32)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_fdfbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;
Lfdfbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);CP(0xfdfbbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdfbee;}
Lfdfbc6:;
x0=MV(edi,0);
ecx=M32(esi,32);
x1=MV(esi,0);
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
eax=M32(edi,32);
M32(esi,32)=eax;
MV(edi,0)=x1;
MV(edi,16)=x2;
M32(edi,32)=ecx;
Lfdfbee:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);CP(0xfdfbf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdfc59;}
Lfdfbfd:;
x0=MV(esi,0);
ecx=M32(ebx,32);
x1=MV(ebx,0);
esp-=4;M32(esp,0)=edi;
x2=MV(ebx,16);
esp-=4;M32(esp,0)=esi;
MV(ebx,0)=x0;
x0=MV(esi,16);
MV(ebx,16)=x0;
eax=M32(esi,32);
M32(ebx,32)=eax;
MV(esi,0)=x1;
MV(esi,16)=x2;
M32(esi,32)=ecx;
{u32 t=M32(ebp,12);CP(0xfdfc2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfdfc59;}
Lfdfc31:;
x0=MV(edi,0);
ecx=M32(esi,32);
x1=MV(esi,0);
x2=MV(esi,16);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
eax=M32(edi,32);
M32(esi,32)=eax;
MV(edi,0)=x1;
MV(edi,16)=x2;
M32(edi,32)=ecx;
Lfdfc59:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_fdfc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lfdfc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2755505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x2cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0xfdfcbc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0xffffffffu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdfd04;}
Lfdfcdd:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfdfcf7;}
Lfdfcea:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lfdfd1c;}
Lfdfcf7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xfdfd01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lfdfd04:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,36)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lfdfd1c:;
SG(ebx);SG(edi);CP(0xfdfd21)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xfdfd21);
}
u32 f_fdfd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdfd30:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d04a4cu;
esp-=4;M32(esp,0)=0x380664cu;
SG(edi);CP(0xfdfd48)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_fdfd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdfd50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d04a5cu;
esp-=4;M32(esp,0)=0x3806688u;
SG(edi);CP(0xfdfd68)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_fdfd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdfd70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d04a6cu;
esp-=4;M32(esp,0)=0x3806670u;
SG(edi);CP(0xfdfd88)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_fdfd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdfd90:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d04a6cu,0));
esp+=4;g_esp=esp;return eax;
}
u32 f_fdfda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdfda0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d04a7cu;
esp-=4;M32(esp,0)=0x3806740u;
SG(edi);CP(0xfdfdb8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_fdfdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfdfdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M16(esi,18);
edx=M32(esi,0);
ebx=eax;
ecx=eax;
edi=eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edi;
eax=M16(edx+ebx*4,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lfdfdec;}
Lfdfde6:;
M16(esi,18)=(u16)eax;
goto Lfdfe18;
Lfdfdec:;
ecx=M32(esi,4);
eax=ecx;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,18)=(u16)eax;
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdfe0c;}
Lfdfe04:;
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lfdfe18;
Lfdfe0c:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfdfe18)g_esp=esp;eax=f_8799c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lfdfe18:;
eax=M32(esi,0);
ecx=(esi+16);
edx=M32(ebp-0xcu,0);
M16(eax+ebx*4,0)=(u16)edi;
eax=(ebp-0x8u);
{u16 a=M16(ecx,0),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca>=cb)){eax=ecx;}
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M16(ecx,0)=(u16)eax;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
ecx=M32(eax+ebx*4,0);
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_fdfe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lfdfe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
M32(esi,4)=edx;
eax=M32(esi,8);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfdfe71;}
Lfdfe6b:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xfdfe71)g_esp=esp;eax=f_fe5730(ecx,edx);esp+=8;edx=RG(edx);
Lfdfe71:;
ecx=M32(esi,4);
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdfe86;}
Lfdfe7e:;
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lfdfe92;
Lfdfe86:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfdfe92)g_esp=esp;eax=f_8799c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lfdfe92:;
ecx=M32(esi,4);
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfdfeb4;}
Lfdfe9f:;
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,12)=eax;
M32(esi,16)=0x10000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lfdfeb4:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfdfec0)g_esp=esp;eax=f_8799c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=0x0u;
M32(esi,16)=0x10000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_fdfee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfdfee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2755590u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
{u8 a=M8(0x3d049b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto Lfdffa7;}
Lfdff13:;
ecx=ecx+0x234u;
SG(ebx);SG(edi);CP(0xfdff1e)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,160),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfdff88;}
Lfdff27:;
esp-=4;M32(esp,0)=0xa0u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xfdff3a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(ebp-0xacu);
CP(0xfdff48)g_esp=esp;eax=f_fdffd0(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x234u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xfdff61)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
CP(0xfdff6b)g_esp=esp;eax=f_fe73a0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfdff88;}
Lfdff79:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfdff88;}
Lfdff83:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xfdff88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lfdff88:;
ecx=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x234u;
SG(ebx);SG(edi);CP(0xfdff98)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lfdffa7:;
ecx=ecx+0x9cu;
SG(ebx);SG(edi);CP(0xfdffb2)g_esp=esp;eax=f_fe5430(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_fdffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfdffd0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0xfdffd8)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=(esi+48);
CP(0xfdffe0)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=(esi+96);
CP(0xfdffe8)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
M32(esi,144)=0xffffffffu;
eax=esi;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}

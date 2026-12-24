#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26d9980(u32,u32);
u32 f_26d99f0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e1008(u32,u32);
u32 f_2361830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2361830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xaf4u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4cu,0)=ecx;
edx=M32(ecx,20);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23618f5;}
L2361871:;
esi=M32(ecx,24);
ecx=M32(ebp,28);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2361883)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4cu,0);
ecx=0;
x0=v_d(M32(0x398fe6cu,0));
edi=M32(eax,0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23618cc;}
L2361897:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L23618b0:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23618b0;}
L23618cc:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23618da;}
L23618d0:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23618d0;}
L23618da:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(eax,0)=x0[0];
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23618f5:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361df4;}
L23618fe:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=ecx;
if((fa==fb)){goto L2361be7;}
L2361914:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2361b27;}
L2361926:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L236193a;}
L2361931:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2361938)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236193f;
L236193a:;
CP(0x236193f)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236193f:;
eax=M32(edi,12);
ecx=(ebp-0x2ecu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x2ecu,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2e8u,0)=0x0u;
M32(ebp-0x2e4u,0)=0x0u;
MV(ebp-0x2e0u,0)=x0;
M32(ebp-0x2d0u,0)=0x0u;
M32(ebp-0x2ccu,0)=0x0u;
M32(ebp-0x2c8u,0)=0x0u;
M32(ebp-0x2c4u,0)=0x0u;
CP(0x23619a4)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x2ecu,0);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361ab7;}
L23619b5:;
eax=M32(ebp-0x2c4u,0);
eax=eax*M32(ebp-0x2c8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361ab7;}
L23619ca:;
edx=M32(ebp-0x34u,0);
eax=0;
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2361a61;}
L23619e2:;
ecx=M32(ebp-0x4cu,0);
x0=x1;
edi=M32(ecx,24);
edi=edi*eax;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361a32;}
L23619fb:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2361a10:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361a10;}
L2361a2c:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x34u,0);
L2361a32:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361a40;}
L2361a36:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361a36;}
L2361a40:;
ecx=M32(ebp-0x28u,0);
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361a5b;}
L2361a50:;
ecx=M32(ebp-0x2ecu,0);
M32(ebp-0x28u,0)=ecx;
goto L23619e2;
L2361a5b:;
edi=M32(ebp-0x2ecu,0);
L2361a61:;
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361a9c;}
L2361a68:;
esi=(edx-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(edi+8);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi*4);

L2361a80:;
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x1=S_mulss(x1,v_d(M32(eax-0x14u,0)));
x1=S_mulss(x1,v_d(M32(eax-0x10u,0)));
x1=S_mulss(x1,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361a80;}
L2361a9c:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361aaa;}
L2361aa0:;
x1=S_mulss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361aa0;}
L2361aaa:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L2361abc;
L2361ab7:;
esi=0xffffff9cu;
L2361abc:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x2e8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2361acd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2361ad9:;
ecx=M32(ebp-0x2dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b02;}
L2361ae3:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2ecu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2361af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2361b02:;
ecx=M32(ebp-0x2ecu,0);
L2361b08:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2361b0c:;
esp-=4;M32(esp,0)=ecx;
CP(0x2361b12)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2361b15:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2361b27:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
if((fa==fb)){goto L2361b3c;}
L2361b33:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2361b3a)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2361b41;
L2361b3c:;
CP(0x2361b41)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2361b41:;
eax=M32(ebp-0x34u,0);
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366f70;}
L2361b51:;
ecx=M32(edi,0);
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x28u,0)=ecx;

L2361b60:;
ecx=M32(ebp-0x4cu,0);
x0=x1;
edi=M32(ecx,24);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361bb2;}
L2361b79:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2361b90:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b90;}
L2361bac:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x18u,0);
L2361bb2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361bc0;}
L2361bb6:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361bb6;}
L2361bc0:;
ecx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361b60;}
L2361bd5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2361be7:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366f70;}
L2361bf1:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
if((fa==fb)){goto L2361c0b;}
L2361c01:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2361c09)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2361c11;
L2361c0b:;
esp-=4;M32(esp,0)=esi;
CP(0x2361c11)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2361c11:;
eax=M32(ebp-0x10u,0);
edi=M32(edi,0);
M32(ebp-0x20u,0)=edi;
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2361c2e;}
L2361c24:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L2361c2e:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2361c3c:;
eax=M32(ebp-0x4cu,0);

L2361c40:;
edx=M32(eax,24);
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2361dca;}
L2361c59:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2361d09;}
L2361c62:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2361c7a;}
L2361c6c:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2361d09;}
L2361c7a:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2361c88;}
L2361c83:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2361c88:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x40u,0)=edi;
eax=eax+0x10u;
edi=(edx+48);
edx=M32(ebp-0x10u,0);
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x14u,0);

L2361cb0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edi=(edi+64);
x1=MV(edi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361cb0;}
L2361cfb:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361dc7;}
L2361d09:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361def;}
L2361d16:;
esi=M32(ebp-0x20u,0);
edi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
edi=(edx+edi*4);
edx=M32(ebp-0x38u,0);
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
edx=edx-0x4u;
M32(ebp-0x14u,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+4);
esi=M32(ebp-0x1cu,0);
eax=(eax+ecx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);

L2361d50:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(edi-0xcu,0));
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L2361d50;}
L2361d99:;
esi=M32(ebp-0x38u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361dc7;}
L2361da0:;
edi=M32(ebp-0x14u,0);
L2361da3:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L2361db0:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361db0;}
L2361dc7:;
eax=M32(ebp-0x4cu,0);
L2361dca:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361c40;}
L2361ddd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2361def:;
edi=M32(ebp-0x20u,0);
goto L2361da3;
L2361df4:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23633fc;}
L2361dfd:;
edx=M32(ecx,28);
edi=edx;
esi=M32(ecx,24);
ecx=M32(ecx,36);
edi=edi*esi;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=esi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=edi;
if((fa==fb)){goto L236287f;}
L2361e21:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23621d7;}
L2361e2b:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2362075;}
L2361e40:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2361e53;}
L2361e48:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2361e51)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2361e58;
L2361e53:;
CP(0x2361e58)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2361e58:;
eax=M32(esi,12);
ecx=(ebp-0x318u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x318u,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x314u,0)=0x0u;
M32(ebp-0x310u,0)=0x0u;
MV(ebp-0x30cu,0)=x0;
M32(ebp-0x2fcu,0)=0x0u;
M32(ebp-0x2f8u,0)=0x0u;
M32(ebp-0x2f4u,0)=0x0u;
M32(ebp-0x2f0u,0)=0x0u;
CP(0x2361ebd)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x318u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362017;}
L2361ece:;
eax=M32(ebp-0x2f0u,0);
eax=eax*M32(ebp-0x2f4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362017;}
L2361ee3:;
x1=v_d(M32(0x398fe6cu,0));
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2361fc2;}
L2361ef9:;

L2361f00:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x528u,0)=0x0u;
ecx=0;
M32(ebp-0x520u,0)=0x0u;
M32(ebp-0x51cu,0)=0x0u;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0x524u,0)=0x0u;
MV(ebp-0x514u,0)=x0;
x0=x1;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361f8f;}
L2361f5f:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L2361f70:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361f70;}
L2361f8c:;
edx=M32(ebp-0x18u,0);
L2361f8f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361f9d;}
L2361f93:;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361f93;}
L2361f9d:;
eax=M32(ebp-0x28u,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2361fbc;}
L2361fae:;
eax=M32(ebp-0x318u,0);
M32(ebp-0x28u,0)=eax;
goto L2361f00;
L2361fbc:;
esi=M32(ebp-0x318u,0);
L2361fc2:;
edi=M32(ebp-0x30u,0);
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2361ffc;}
L2361fcc:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2361fe0:;
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x1=S_mulss(x1,v_d(M32(eax-0x14u,0)));
x1=S_mulss(x1,v_d(M32(eax-0x10u,0)));
x1=S_mulss(x1,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2361fe0;}
L2361ffc:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236200a;}
L2362000:;
x1=S_mulss(x1,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362000;}
L236200a:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L236201c;
L2362017:;
esi=0xffffff9cu;
L236201c:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x314u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2362031:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2362041:;
ecx=M32(ebp-0x308u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236206a;}
L236204b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x318u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2362058)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236206a:;
ecx=M32(ebp-0x318u,0);
goto L2361b08;
L2362075:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2362089;}
L236207e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2362087)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236208e;
L2362089:;
CP(0x236208e)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236208e:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L236209c:;
x1=v_d(M32(0x398fe6cu,0));
L23620a4:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x554u,0)=0x0u;
ecx=0;
M32(ebp-0x54cu,0)=0x0u;
M32(ebp-0x548u,0)=0x0u;
M32(ebp-0x530u,0)=0x0u;
M32(ebp-0x52cu,0)=0x0u;
M32(ebp-0x550u,0)=0x0u;
MV(ebp-0x540u,0)=x0;
x0=x1;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236213f;}
L2362103:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);


L2362120:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362120;}
L236213c:;
edx=M32(ebp-0x18u,0);
L236213f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236214d;}
L2362143:;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362143;}
L236214d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23621ae;}
L2362153:;
esi=M32(ebp-0x10u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ecx,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
M32(ebp-0x578u,0)=0x0u;
M32(ebp-0x574u,0)=0x0u;
MV(ebp-0x56cu,0)=x0;
M32(ebp-0x55cu,0)=0x0u;
M32(ebp-0x558u,0)=0x0u;
M32(ebp-0x57cu,0)=0x0u;
goto L23621b8;
L23621ae:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x0[0];
L23621b8:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23620a4;}
L23621c5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23621d7:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L236265c;}
L23621ec:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23621fe;}
L23621f2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x23621fc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2362204;
L23621fe:;
esp-=4;M32(esp,0)=edx;
CP(0x2362204)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2362204:;
eax=M32(edi,12);
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x104u,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x100u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0xfcu,0)=x0;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
CP(0x236226e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x108u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23625fe;}
L236227c:;
ecx=M32(ebp-0xe0u,0);
ecx=ecx*M32(ebp-0xe4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23625fe;}
L2362291:;
if(((i32)fr<=0)){goto L236229a;}
L2362293:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236229a:;
edx=M32(ebp-0x30u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23623e9;}
L23622aa:;
x1=v_d(M32(0x398fe6cu,0));
L23622b2:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
edx=M32(ebp-0xe0u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x100u,0);
M32(ebp-0x5acu,0)=0x0u;
M32(ebp-0x5a4u,0)=0x0u;
M32(ebp-0x5a0u,0)=0x0u;
MV(ebp-0x598u,0)=x0;
M32(ebp-0x588u,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x584u,0)=0x0u;
M32(ebp-0x5a8u,0)=0x0u;
edx=edx+M32(ebp-0x108u,0);
M32(ebp-0x14u,0)=edx;
eax=0;
M32(ebp-0x5d8u,0)=0x0u;
M32(ebp-0x5d0u,0)=0x0u;
M32(ebp-0x5ccu,0)=0x0u;
MV(ebp-0x5c4u,0)=x0;
M32(ebp-0x5b4u,0)=0x0u;
M32(ebp-0x5b0u,0)=0x0u;
M32(ebp-0x5d4u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23623da;}
L236236d:;

L2362370:;
ecx=0;
x0=x1;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23623b2;}
L236237a:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2362390:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362390;}
L23623ac:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L23623b2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23623c0;}
L23623b6:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23623b6;}
L23623c0:;
M32(edx+eax*4,0)=x0[0];
ecx=(esi*4);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362370;}
L23623d7:;
ecx=M32(ebp-0x28u,0);
L23623da:;
edx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23622b2;}
L23623e9:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362403;}
L23623f7:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2362403:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23625fa;}
L2362410:;
edx=M32(ebp-0xe0u,0);
edx=edx*M32(ebp-0x100u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x108u,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x604u,0)=0x0u;
M32(ebp-0x5fcu,0)=0x0u;
M32(ebp-0x5f8u,0)=0x0u;
M32(ebp-0x5e0u,0)=0x0u;
M32(ebp-0x5dcu,0)=0x0u;
M32(ebp-0x600u,0)=0x0u;
MV(ebp-0x5f0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23625e7;}
L236247c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236252e;}
L2362485:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236249d;}
L2362495:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236252b;}
L236249d:;
esi=M32(ebp-0x3cu,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23624ae;}
L23624a9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23624ae:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x40u,0);

L23624d0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
esi=(esi+64);
x1=MV(esi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23624d0;}
L236251a:;
edx=M32(ebp-0x18u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23625e7;}
L236252b:;
eax=M32(ebp-0x3cu,0);
L236252e:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23625c3;}
L2362541:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x3cu,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x40u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);


L2362570:;
x0=v_d(M32(esi-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
esi=(esi+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362570;}
L23625b8:;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23625e7;}
L23625c0:;
edi=M32(ebp-0x1cu,0);
L23625c3:;
esi=M32(ebp-0x3cu,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L23625d0:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23625d0;}
L23625e7:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362410;}
L23625fa:;
esi=0;
goto L2362603;
L23625fe:;
esi=0xffffff9cu;
L2362603:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x104u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2362618:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2362628:;
ecx=M32(ebp-0xf8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362651;}
L2362632:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x108u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236263f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2362651:;
ecx=M32(ebp-0x108u,0);
goto L2361b08;
L236265c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L236266f;}
L2362666:;
esp-=4;M32(esp,0)=0x1u;
CP(0x236266d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2362674;
L236266f:;
CP(0x2362674)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2362674:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2362682:;
eax=M32(ebp-0x1d4u,0);
edx=M32(ebp-0x1e4u,0);
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x1e0u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=edx;

L23626b0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x50u),b=0x20000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x630u,0)=0x0u;
M32(ebp-0x628u,0)=0x0u;
M32(ebp-0x624u,0)=0x0u;
MV(ebp-0x61cu,0)=x0;
M32(ebp-0x60cu,0)=0x0u;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x62cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2362764;}
L2362722:;
eax=M32(edx,16);
ecx=0;
esi=M32(edx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1c4u,0)=0x1u;
ecx=M32(esi,20);
eax=eax*M32(ebp-0x38u,0);
esi=M32(ebp-0x48u,0);
eax=eax+M32(edx,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x20u,0);
eax=eax|0x40001u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x18u,0)=edx;
goto L236277e;
L2362764:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*M32(edx,8);
eax=eax*ecx;
ecx=edx;
edx=M32(ebp-0x20u,0);
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x50u,0);
L236277e:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23627e7;}
L2362782:;
eax=eax&0xfffffffeu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x12u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23627ce;}
L2362796:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23627ce;}
L23627a8:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23627b9;}
L23627af:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x23627b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23627c6;
L23627b9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23627ce;}
L23627bd:;
esp-=4;M32(esp,0)=edx;
CP(0x23627c3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23627c6:;
x1=v_d(M32(0x398fe6cu,0));
L23627ce:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
MV(ebp-0x1d0u,0)=x0;
M32(ebp-0x2cu,0)=edx;
L23627e7:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236285d;}
L23627f1:;
edx=(esi*4);
L23627f8:;
ecx=0;
x0=x1;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362839;}
L2362802:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L2362813:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362813;}
L236282f:;
eax=M32(ebp-0x28u,0);
edx=(esi*4);
L2362839:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236284a;}
L236283d:;

L2362840:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362840;}
L236284a:;
ecx=M32(ebp-0x18u,0);
edi=edi+edx;
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23627f8;}
L236285d:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23626b0;}
L236286d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236287f:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23631b2;}
L2362889:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2362e4c;}
L236289e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23628b0;}
L23628a4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x23628ae)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23628b6;
L23628b0:;
esp-=4;M32(esp,0)=esi;
CP(0x23628b6)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23628b6:;
eax=M32(edi,12);
ecx=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x134u,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x130u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x12cu,0)=0x0u;
MV(ebp-0x128u,0)=x0;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
CP(0x236291e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x134u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362dee;}
L236292c:;
ecx=M32(ebp-0x10cu,0);
ecx=ecx*M32(ebp-0x110u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362dee;}
L2362941:;
if(((i32)fr<=0)){goto L236294a;}
L2362943:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236294a:;
edx=M32(ebp-0x30u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362bd2;}
L236295a:;

L2362960:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
M32(ebp-0x2cu,0)=edi;
edx=M32(ebp-0x10cu,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x12cu,0);
M32(ebp-0x65cu,0)=0x0u;
M32(ebp-0x654u,0)=0x0u;
M32(ebp-0x650u,0)=0x0u;
MV(ebp-0x648u,0)=x0;
M32(ebp-0x638u,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x634u,0)=0x0u;
M32(ebp-0x658u,0)=0x0u;
edx=edx+M32(ebp-0x134u,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x688u,0)=0x0u;
M32(ebp-0x680u,0)=0x0u;
M32(ebp-0x67cu,0)=0x0u;
M32(ebp-0x664u,0)=0x0u;
M32(ebp-0x660u,0)=0x0u;
M32(ebp-0x684u,0)=0x0u;
MV(ebp-0x674u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362bc3;}
L2362a1f:;
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L2362a30:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362bb1;}
L2362a3a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2362ae9;}
L2362a43:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2362a5b;}
L2362a4d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2362ae9;}
L2362a5b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2362a69;}
L2362a64:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2362a69:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edx;
esi=esi-M32(ebp-0x24u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x14u,0);

L2362a90:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362a90;}
L2362adb:;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2362ba7;}
L2362ae9:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362b72;}
L2362af6:;
eax=M32(ebp-0x24u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2362b20:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362b20;}
L2362b68:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2362ba7;}
L2362b72:;
eax=M32(ebp-0x24u,0);
edx=edi;
edx=edx-M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edx;
edx=esi;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);

L2362b90:;
x0=v_d(M32(eax+ecx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362b90;}
L2362ba7:;
edx=M32(ebp-0x24u,0);
eax=(esi*4);
L2362bb1:;
edi=edi+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L2362a30;}
L2362bc0:;
ecx=M32(ebp-0x28u,0);
L2362bc3:;
edx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362960;}
L2362bd2:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362bec;}
L2362be0:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2362bec:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362dea;}
L2362bf9:;

L2362c00:;
edx=M32(ebp-0x10cu,0);
edx=edx*M32(ebp-0x12cu,0);
edx=edx*eax;
edx=edx+M32(ebp-0x134u,0);
M32(ebp-0x18u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x6b4u,0)=0x0u;
ecx=0;
M32(ebp-0x6acu,0)=0x0u;
M32(ebp-0x6a8u,0)=0x0u;
M32(ebp-0x690u,0)=0x0u;
M32(ebp-0x68cu,0)=0x0u;
M32(ebp-0x6b0u,0)=0x0u;
MV(ebp-0x6a0u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362dd7;}
L2362c69:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2362d19;}
L2362c72:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2362c8c;}
L2362c7e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2362d19;}
L2362c8c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2362c9a;}
L2362c95:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2362c9a:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x40u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x14u,0);

L2362cc0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edi=(edi+64);
x1=MV(edi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edi-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(edi-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362cc0;}
L2362d0b:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2362dd7;}
L2362d19:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362db3;}
L2362d2e:;
eax=M32(ebp-0x38u,0);
edi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x48u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);

L2362d60:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(edi-0xcu,0));
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L2362d60;}
L2362da9:;
esi=M32(ebp-0x48u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2362dd7;}
L2362db0:;
edi=M32(ebp-0x38u,0);
L2362db3:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L2362dc0:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2362dc0;}
L2362dd7:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362c00;}
L2362dea:;
esi=0;
goto L2362df3;
L2362dee:;
esi=0xffffff9cu;
L2362df3:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x130u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2362e08:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2362e18:;
ecx=M32(ebp-0x124u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362e41;}
L2362e22:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x134u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2362e2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2362e41:;
ecx=M32(ebp-0x134u,0);
goto L2361b08;
L2362e4c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2362e5f;}
L2362e55:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2362e5d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2362e65;
L2362e5f:;
esp-=4;M32(esp,0)=esi;
CP(0x2362e65)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2362e65:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2362e7c;}
L2362e73:;
edi=M32(edx,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2362e7c:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2362e8a:;
edi=M32(ebp-0x200u,0);
eax=M32(ebp-0x20cu,0);
edx=M32(ebp-0x210u,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=edx;

L2362eb0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x50u),b=0x100000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x48u,0);
M32(ebp-0x6e0u,0)=0x0u;
M32(ebp-0x6d8u,0)=0x0u;
M32(ebp-0x6d4u,0)=0x0u;
MV(ebp-0x6ccu,0)=x0;
M32(ebp-0x6bcu,0)=0x0u;
M32(ebp-0x6b8u,0)=0x0u;
M32(ebp-0x6dcu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2362f6e;}
L2362f22:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x1f0u,0)=0x1u;
eax=M32(edi,16);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x50u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x54u,0);
eax=eax|0x200002u;
esi=M32(ebp-0x48u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x34u,0)=edx;
goto L2362f86;
L2362f6e:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x50u,0);
L2362f86:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2362fe7;}
L2362f8a:;
eax=eax&0xfffffffdu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x15u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362fce;}
L2362f9e:;
ecx=M32(eax,0);
edi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2362fce;}
L2362fb0:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362fc1;}
L2362fb7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2362fbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2362fce;
L2362fc1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2362fce;}
L2362fc5:;
esp-=4;M32(esp,0)=edx;
CP(0x2362fcb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2362fce:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x54u,0)=edx;
MV(ebp-0x1fcu,0)=x0;
M32(ebp-0x2cu,0)=edx;
L2362fe7:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363190;}
L2362ff2:;
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L2363000:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236317e;}
L236300a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23630b9;}
L2363013:;
edx=M32(ebp-0x34u,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236302e;}
L2363020:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23630b9;}
L236302e:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236303c;}
L2363037:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236303c:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edx;
esi=esi-M32(ebp-0x34u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x14u,0);

L2363060:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(edx-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363060;}
L23630ab:;
edi=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363177;}
L23630b9:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363142;}
L23630c6:;
eax=M32(ebp-0x34u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23630f0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23630f0;}
L2363138:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363177;}
L2363142:;
eax=M32(ebp-0x34u,0);
edx=edi;
edx=edx-M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=edx;
edx=esi;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);

L2363160:;
x0=v_d(M32(ecx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363160;}
L2363177:;
eax=(esi*4);
L236317e:;
edi=edi+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L2363000;}
L236318d:;
edx=M32(ebp-0x54u,0);
L2363190:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2362eb0;}
L23631a0:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23631b2:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366f70;}
L23631bc:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23631d8;}
L23631cd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23631d6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23631df;
L23631d8:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23631df)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23631df:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23631f9;}
L23631ed:;
edi=M32(edx,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x2cu,0);
L23631f9:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2363207:;
esi=M32(ebp-0x4cu,0);

L2363210:;
edx=M32(esi,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x18u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x70cu,0)=0x0u;
ecx=0;
M32(ebp-0x704u,0)=0x0u;
M32(ebp-0x700u,0)=0x0u;
M32(ebp-0x6e8u,0)=0x0u;
M32(ebp-0x6e4u,0)=0x0u;
M32(ebp-0x708u,0)=0x0u;
MV(ebp-0x6f8u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23633da;}
L236326f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236331e;}
L2363278:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2363295;}
L2363287:;
eax=(esi-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236331e;}
L2363295:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23632a3;}
L236329e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23632a3:;
esi=edi;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x40u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x14u,0);
L23632c5:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
esi=(esi+64);
x1=MV(esi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23632c5;}
L2363310:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23633d7;}
L236331e:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=edi;
eax=eax-ecx;
M32(ebp-0x38u,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23633b6;}
L2363333:;
eax=M32(ebp-0x38u,0);
esi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
esi=(edx+esi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x2cu,0);
eax=(eax+ecx*4);
edi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);
L2363363:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(esi-0xcu,0));
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L2363363;}
L23633ac:;
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23633d7;}
L23633b3:;
esi=M32(ebp-0x38u,0);
L23633b6:;
eax=(esi+ecx*4);
edx=edx-esi;
esi=edi;
esi=esi-ecx;

L23633c0:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23633c0;}
L23633d7:;
esi=M32(ebp-0x4cu,0);
L23633da:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363210;}
L23633ea:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23633fc:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2366f70;}
L2363405:;
esi=M32(ecx,24);
edx=M32(ecx,28);
ecx=M32(ecx,32);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x3cu,0)=ecx;
ecx=ecx*edx;
M32(ebp-0x30u,0)=esi;
edi=M32(edi,36);
M32(ebp-0x44u,0)=edi;
edi=esi;
M32(ebp-0x48u,0)=edx;
edi=edi*ecx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if((fa==fb)){goto L2364dfb;}
L2363435:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2363edc;}
L236343f:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23637f7;}
L236344a:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2363695;}
L236345f:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2363474;}
L2363467:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2363472)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2363479;
L2363474:;
CP(0x2363479)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2363479:;
eax=M32(esi,12);
ecx=(ebp-0x344u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x344u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x340u,0)=0x0u;
M32(ebp-0x33cu,0)=0x0u;
MV(ebp-0x338u,0)=x0;
M32(ebp-0x328u,0)=0x0u;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x320u,0)=0x0u;
M32(ebp-0x31cu,0)=0x0u;
CP(0x23634de)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x344u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363637;}
L23634ef:;
eax=M32(ebp-0x31cu,0);
eax=eax*M32(ebp-0x320u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363637;}
L2363504:;
x1=v_d(M32(0x398fe6cu,0));
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23635e2;}
L236351a:;

L2363520:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x738u,0)=0x0u;
ecx=0;
M32(ebp-0x730u,0)=0x0u;
M32(ebp-0x72cu,0)=0x0u;
M32(ebp-0x714u,0)=0x0u;
M32(ebp-0x710u,0)=0x0u;
M32(ebp-0x734u,0)=0x0u;
MV(ebp-0x724u,0)=x0;
x0=x1;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23635af;}
L236357f:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L2363590:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363590;}
L23635ac:;
edx=M32(ebp-0x18u,0);
L23635af:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23635bd;}
L23635b3:;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23635b3;}
L23635bd:;
eax=M32(ebp-0x28u,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23635dc;}
L23635ce:;
eax=M32(ebp-0x344u,0);
M32(ebp-0x28u,0)=eax;
goto L2363520;
L23635dc:;
esi=M32(ebp-0x344u,0);
L23635e2:;
edi=M32(ebp-0x44u,0);
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236361c;}
L23635ec:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2363600:;
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x1=S_mulss(x1,v_d(M32(eax-0x14u,0)));
x1=S_mulss(x1,v_d(M32(eax-0x10u,0)));
x1=S_mulss(x1,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363600;}
L236361c:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236362a;}
L2363620:;
x1=S_mulss(x1,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363620;}
L236362a:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L236363c;
L2363637:;
esi=0xffffff9cu;
L236363c:;
M32(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0x340u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2363651:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2363661:;
ecx=M32(ebp-0x334u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236368a;}
L236366b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x344u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2363678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236368a:;
ecx=M32(ebp-0x344u,0);
goto L2361b08;
L2363695:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23636ab;}
L236369e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x23636a9)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23636b0;
L23636ab:;
CP(0x23636b0)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23636b0:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L23636be:;
x1=v_d(M32(0x398fe6cu,0));
L23636c6:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x764u,0)=0x0u;
ecx=0;
M32(ebp-0x75cu,0)=0x0u;
M32(ebp-0x758u,0)=0x0u;
M32(ebp-0x740u,0)=0x0u;
M32(ebp-0x73cu,0)=0x0u;
M32(ebp-0x760u,0)=0x0u;
MV(ebp-0x750u,0)=x0;
x0=x1;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236375f;}
L2363725:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2363740:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363740;}
L236375c:;
edx=M32(ebp-0x18u,0);
L236375f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236376d;}
L2363763:;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363763;}
L236376d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23637ce;}
L2363773:;
esi=M32(ebp-0x10u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ecx,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x790u,0)=0x0u;
M32(ebp-0x788u,0)=0x0u;
M32(ebp-0x784u,0)=0x0u;
MV(ebp-0x77cu,0)=x0;
M32(ebp-0x76cu,0)=0x0u;
M32(ebp-0x768u,0)=0x0u;
M32(ebp-0x78cu,0)=0x0u;
goto L23637d8;
L23637ce:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x0[0];
L23637d8:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23636c6;}
L23637e5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23637f7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2363c9c;}
L2363802:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2363823;}
L2363813:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2363821)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236382b;
L2363823:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x236382b)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236382b:;
eax=M32(edi,12);
ecx=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x160u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x15cu,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x158u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x154u,0)=x0;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x138u,0)=0x0u;
CP(0x2363895)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x160u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363c3e;}
L23638a3:;
ecx=M32(ebp-0x138u,0);
ecx=ecx*M32(ebp-0x13cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363c3e;}
L23638b8:;
if(((i32)fr<=0)){goto L23638c1;}
L23638ba:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23638c1:;
edx=M32(ebp-0x44u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363a29;}
L23638d1:;
x1=v_d(M32(0x398fe6cu,0));
edi=M32(ebp-0x3cu,0);

L23638e0:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x138u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x158u,0);
M32(ebp-0x7bcu,0)=0x0u;
M32(ebp-0x7b4u,0)=0x0u;
M32(ebp-0x7b0u,0)=0x0u;
MV(ebp-0x7a8u,0)=x0;
M32(ebp-0x798u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x794u,0)=0x0u;
M32(ebp-0x7b8u,0)=0x0u;
eax=eax+M32(ebp-0x160u,0);
M32(ebp-0x14u,0)=eax;
esi=M32(ebp-0x30u,0);
eax=0;
M32(ebp-0x7e8u,0)=0x0u;
M32(ebp-0x7e0u,0)=0x0u;
M32(ebp-0x7dcu,0)=0x0u;
M32(ebp-0x7c4u,0)=0x0u;
M32(ebp-0x7c0u,0)=0x0u;
M32(ebp-0x7e4u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
MV(ebp-0x7d4u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363a1a;}
L23639a7:;
edi=M32(ebp-0x48u,0);
edi=edi*esi;
esi=M32(ebp-0x14u,0);
L23639b0:;
ecx=0;
x0=x1;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23639f2;}
L23639ba:;
eax=(edx+8);
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L23639d0:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23639d0;}
L23639ec:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x28u,0);
L23639f2:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363a00;}
L23639f6:;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23639f6;}
L2363a00:;
M32(esi+eax*4,0)=x0[0];
edx=(edx+edi*4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23639b0;}
L2363a14:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x3cu,0);
L2363a1a:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23638e0;}
L2363a29:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363a43;}
L2363a37:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2363a43:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363c3a;}
L2363a50:;
edx=M32(ebp-0x138u,0);
edx=edx*M32(ebp-0x158u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x160u,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x814u,0)=0x0u;
M32(ebp-0x80cu,0)=0x0u;
M32(ebp-0x808u,0)=0x0u;
M32(ebp-0x7f0u,0)=0x0u;
M32(ebp-0x7ecu,0)=0x0u;
M32(ebp-0x810u,0)=0x0u;
MV(ebp-0x800u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2363c27;}
L2363abc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2363b6b;}
L2363ac5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2363add;}
L2363ad5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2363b6b;}
L2363add:;
esi=M32(ebp-0x3cu,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2363aee;}
L2363ae9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2363aee:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x40u,0);

L2363b10:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
esi=(esi+64);
x1=MV(esi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363b10;}
L2363b5a:;
edx=M32(ebp-0x18u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363c27;}
L2363b6b:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363c03;}
L2363b81:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x3cu,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x40u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);


L2363bb0:;
x0=v_d(M32(esi-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
esi=(esi+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363bb0;}
L2363bf8:;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363c27;}
L2363c00:;
edi=M32(ebp-0x1cu,0);
L2363c03:;
esi=M32(ebp-0x3cu,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2363c10:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363c10;}
L2363c27:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363a50;}
L2363c3a:;
esi=0;
goto L2363c43;
L2363c3e:;
esi=0xffffff9cu;
L2363c43:;
M32(ebp-0x4u,0)=0x1fu;
edx=M32(ebp-0x15cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2363c58:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2363c68:;
ecx=M32(ebp-0x150u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363c91;}
L2363c72:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x160u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2363c7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2363c91:;
ecx=M32(ebp-0x160u,0);
goto L2361b08;
L2363c9c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2366f70;}
L2363ca4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2366f70;}
L2363cac:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2363cce;}
L2363cc3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2363ccc)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2363cd3;
L2363cce:;
CP(0x2363cd3)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2363cd3:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2363ce1:;
eax=M32(ebp-0x22cu,0);
edx=M32(ebp-0x23cu,0);
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x238u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=edx;
L2363d04:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x30u,0);
M32(ebp-0x840u,0)=0x0u;
M32(ebp-0x838u,0)=0x0u;
M32(ebp-0x834u,0)=0x0u;
MV(ebp-0x82cu,0)=x0;
M32(ebp-0x81cu,0)=0x0u;
M32(ebp-0x818u,0)=0x0u;
M32(ebp-0x83cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2363daf;}
L2363d6c:;
edx=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x21cu,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*esi;
esi=edx;
ecx=M32(esi,20);
eax=eax+M32(edx,0);
esi=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x20u,0);
eax=eax|0x4u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x18u,0)=edx;
goto L2363dc7;
L2363daf:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x50u,0);
L2363dc7:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2363e30;}
L2363dcb:;
eax=eax&0xfffffffbu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x2bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363e17;}
L2363ddf:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2363e17;}
L2363df1:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363e02;}
L2363df8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2363e00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2363e0f;
L2363e02:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2363e17;}
L2363e06:;
esp-=4;M32(esp,0)=edx;
CP(0x2363e0c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2363e0f:;
x1=v_d(M32(0x398fe6cu,0));
L2363e17:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
MV(ebp-0x228u,0)=x0;
M32(ebp-0x2cu,0)=edx;
L2363e30:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2363eba;}
L2363e3e:;
edx=M32(ebp-0x48u,0);
edx=edx*esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edx;

L2363e50:;
ecx=0;
x0=x1;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363e92;}
L2363e5a:;
edx=edx+0xfffffffcu;
eax=(edi+8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2363e70:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2363e70;}
L2363e8c:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x28u,0);
L2363e92:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2363ea0;}
L2363e96:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363e96;}
L2363ea0:;
M32(esi+eax*4,0)=x0[0];
ecx=(edx*4);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363e50;}
L2363eb7:;
edx=M32(ebp-0x20u,0);
L2363eba:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363d04;}
L2363eca:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2363edc:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2364663;}
L2363ee6:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23643bc;}
L2363efb:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2363f0f;}
L2363f01:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2363f0d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2363f15;
L2363f0f:;
esp-=4;M32(esp,0)=edx;
CP(0x2363f15)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2363f15:;
eax=M32(edi,12);
ecx=(ebp-0x18cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x18cu,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x188u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x184u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x180u,0)=x0;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x164u,0)=0x0u;
CP(0x2363f7f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236435e;}
L2363f8d:;
ecx=M32(ebp-0x164u,0);
ecx=ecx*M32(ebp-0x168u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236435e;}
L2363fa2:;
if(((i32)fr<=0)){goto L2363fab;}
L2363fa4:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2363fab:;
edx=M32(ebp-0x44u,0);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364140;}
L2363fbb:;

L2363fc0:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,40);
edx=edx*edi;
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
M32(ebp-0x18u,0)=edx;
ecx=M32(ebp-0x164u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x184u,0);
M32(ebp-0x86cu,0)=0x0u;
M32(ebp-0x864u,0)=0x0u;
M32(ebp-0x860u,0)=0x0u;
MV(ebp-0x858u,0)=x0;
M32(ebp-0x848u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0x844u,0)=0x0u;
M32(ebp-0x868u,0)=0x0u;
ecx=ecx+M32(ebp-0x18cu,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x898u,0)=0x0u;
M32(ebp-0x890u,0)=0x0u;
M32(ebp-0x88cu,0)=0x0u;
M32(ebp-0x874u,0)=0x0u;
M32(ebp-0x870u,0)=0x0u;
M32(ebp-0x894u,0)=0x0u;
MV(ebp-0x884u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364131;}
L236407f:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x1cu,0)=eax;
L2364085:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364122;}
L236408d:;
M32(ebp-0x28u,0)=edi;
L2364090:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23640e2;}
L2364097:;
x0=v_d(M32(ecx,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);

L23640b0:;
x0=S_mulss(x0,v_d(M32(edx-0x8u,0)));
edx=(edx+16);
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
M32(ecx,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23640b0;}
L23640dc:;
edx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
L23640e2:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23640fe;}
L23640e6:;
x0=v_d(M32(ecx,0));

L23640f0:;
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23640f0;}
L23640fe:;
eax=(esi*4);
ecx=ecx+0x4u;
edx=edx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L2364090;}
L2364119:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x48u,0);
L2364122:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L2364085;}
L236412e:;
edi=M32(ebp-0x38u,0);
L2364131:;
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2363fc0;}
L2364140:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236415a;}
L236414e:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L236415a:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236435a;}
L2364167:;

L2364170:;
edx=M32(ebp-0x164u,0);
edx=edx*M32(ebp-0x184u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x18cu,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x48u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x8c4u,0)=0x0u;
M32(ebp-0x8bcu,0)=0x0u;
M32(ebp-0x8b8u,0)=0x0u;
M32(ebp-0x8a0u,0)=0x0u;
M32(ebp-0x89cu,0)=0x0u;
M32(ebp-0x8c0u,0)=0x0u;
MV(ebp-0x8b0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364347;}
L23641dc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236428e;}
L23641e5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23641fd;}
L23641f5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236428b;}
L23641fd:;
esi=M32(ebp-0x48u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236420e;}
L2364209:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236420e:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x40u,0);

L2364230:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
esi=(esi+64);
x1=MV(esi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364230;}
L236427a:;
edx=M32(ebp-0x18u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2364347;}
L236428b:;
eax=M32(ebp-0x48u,0);
L236428e:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364323;}
L23642a1:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x48u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x40u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);


L23642d0:;
x0=v_d(M32(esi-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
esi=(esi+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edx+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23642d0;}
L2364318:;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2364347;}
L2364320:;
edi=M32(ebp-0x1cu,0);
L2364323:;
esi=M32(ebp-0x48u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2364330:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2364330;}
L2364347:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364170;}
L236435a:;
esi=0;
goto L2364363;
L236435e:;
esi=0xffffff9cu;
L2364363:;
M32(ebp-0x4u,0)=0x24u;
edx=M32(ebp-0x188u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2364378:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2364388:;
ecx=M32(ebp-0x17cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23643b1;}
L2364392:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x18cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236439f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23643b1:;
ecx=M32(ebp-0x18cu,0);
goto L2361b08;
L23643bc:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23643d1;}
L23643c5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x23643cf)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23643d7;
L23643d1:;
esp-=4;M32(esp,0)=edx;
CP(0x23643d7)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23643d7:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L23643e5:;
edi=M32(ebp-0x258u,0);
eax=M32(ebp-0x264u,0);
edx=M32(ebp-0x268u,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=edx;
L2364400:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x30u,0);
M32(ebp-0x8f0u,0)=0x0u;
M32(ebp-0x8e8u,0)=0x0u;
M32(ebp-0x8e4u,0)=0x0u;
MV(ebp-0x8dcu,0)=x0;
M32(ebp-0x8ccu,0)=0x0u;
M32(ebp-0x8c8u,0)=0x0u;
M32(ebp-0x8ecu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L23644b7;}
L236446b:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x248u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x50u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x54u,0);
eax=eax|0x10u;
esi=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x34u,0)=edx;
goto L23644cf;
L23644b7:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x50u,0);
L23644cf:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2364562;}
L23644d7:;
eax=eax&0xffffffefu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236451b;}
L23644eb:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236451b;}
L23644fd:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236450e;}
L2364504:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x236450c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236451b;
L236450e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236451b;}
L2364512:;
esp-=4;M32(esp,0)=edx;
CP(0x2364518)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236451b:;
x0=(V){0,0,0,0};
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x260u,0)=0x0u;
M32(ebp-0x25cu,0)=0x0u;
MV(ebp-0x254u,0)=x0;
M32(ebp-0x244u,0)=0x0u;
M32(ebp-0x240u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L2364562:;
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236457b;}
L236456c:;
eax=0x3f800000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x48u,0);
L236457b:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236463e;}
L2364586:;
M32(ebp-0x28u,0)=eax;

L2364590:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236462f;}
L2364598:;
ecx=edx;
edx=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=edx;
L23645a0:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23645ef;}
L23645a7:;
x0=v_d(M32(ecx,0));
edx=(edi+8);
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);

L23645c0:;
x0=S_mulss(x0,v_d(M32(edx-0x8u,0)));
edx=(edx+16);
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(ecx,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
M32(ecx,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23645c0;}
L23645ec:;
edx=M32(ebp-0x18u,0);
L23645ef:;
edi=M32(ebp-0x20u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236460e;}
L23645f6:;
x0=v_d(M32(ecx,0));

L2364600:;
x0=S_mulss(x0,v_d(M32(edi+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364600;}
L236460e:;
eax=(esi*4);
ecx=ecx+0x4u;
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L23645a0;}
L2364629:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x48u,0);
L236462f:;
edx=M32(ebp-0x34u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L2364590;}
L236463e:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364400;}
L2364651:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2364663:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2364c70;}
L236466d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L236468d;}
L236467e:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x236468b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2364696;
L236468d:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x2364696)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2364696:;
eax=M32(edi,12);
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x84u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x80u,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x7cu,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x78u,0)=x0;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
CP(0x23646ec)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x84u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364c18;}
L23646fa:;
ecx=M32(ebp-0x5cu,0);
ecx=ecx*M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364c18;}
L2364709:;
if(((i32)fr<=0)){goto L2364712;}
L236470b:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2364712:;
eax=M32(ebp-0x7cu,0);
ecx=0;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23648cb;}
L2364726:;
edi=M32(ebp-0x4cu,0);
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x18u,0)=edx;
edi=M32(ebp-0x5cu,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x24u,0);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x91cu,0)=0x0u;
M32(ebp-0x914u,0)=0x0u;
M32(ebp-0x910u,0)=0x0u;
edi=edi*ecx;
ecx=0;
MV(ebp-0x908u,0)=x0;
M32(ebp-0x8f8u,0)=0x0u;
M32(ebp-0x8f4u,0)=0x0u;
M32(ebp-0x918u,0)=0x0u;
edi=edi+M32(ebp-0x84u,0);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2364875;}
L23647af:;

L23647b0:;
eax=eax*M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax+edi;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236485f;}
L23647c3:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=edi;

L23647d0:;
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364822;}
L23647d7:;
x0=v_d(M32(eax,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);

L23647f0:;
x0=S_mulss(x0,v_d(M32(edx-0x8u,0)));
edx=(edx+16);
M32(eax,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
M32(eax,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23647f0;}
L236481c:;
edx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
L2364822:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236483e;}
L2364826:;
x0=v_d(M32(eax,0));

L2364830:;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364830;}
L236483e:;
ecx=(esi*4);
eax=eax+0x4u;
edx=edx+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L23647d0;}
L2364859:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
L236485f:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23647b0;}
L236486f:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x24u,0)=eax;
L2364875:;
ecx=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x420u,0)=0x0u;
M32(ebp-0x418u,0)=0x0u;
M32(ebp-0x414u,0)=0x0u;
MV(ebp-0x40cu,0)=x0;
M32(ebp-0x3fcu,0)=0x0u;
M32(ebp-0x3f8u,0)=0x0u;
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364726;}
L23648cb:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23648e8;}
L23648d9:;
edi=M32(edx,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x24u,0)=eax;
L23648e8:;
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2364c14;}
L23648f6:;
eax=M32(ebp-0x360u,0);
ecx=M32(ebp-0x36cu,0);
edx=M32(ebp-0x370u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x20u,0)=edx;
L2364914:;
esi=M32(ebp-0x5cu,0);
esi=esi*eax;
eax=0;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
esi=esi*edi;
edi=M32(ebp-0x6cu,0);
M32(ebp-0x30u,0)=edi;
esi=esi+M32(ebp-0x84u,0);
M32(ebp-0x4cu,0)=esi;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2364bbb;}
L2364944:;
edi=edi*M32(ebp-0x24u,0);
edi=edi*eax;
edi=edi+esi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=edi;
if((fa==fb)){goto L23649b8;}
L2364959:;
eax=M32(esi,16);
edx=M32(esi,28);
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,8);
esi=M32(esi,24);
ecx=ecx*esi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x35cu,0)=0x2u;
M32(ebp-0x350u,0)=0x1u;
M32(ebp-0x34cu,0)=0x1u;
ecx=ecx*edx;
ecx=ecx*eax;
eax=M32(ebp-0x50u,0);
eax=eax|0x8u;
M32(ebp-0x50u,0)=eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x28u,0);
edx=ecx;
M32(ebp-0x20u,0)=ecx;
esi=edx;
M32(ebp-0x2cu,0)=edx;
ecx=0;
goto L23649cd;
L23649b8:;
esi=M32(esi,24);
esi=esi*eax;
eax=M32(ebp-0x10u,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(ebp-0x50u,0);
M32(ebp-0x2cu,0)=esi;
L23649cd:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2364a24;}
L23649d1:;
eax=eax&0xfffffff7u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4u,0)=0x2fu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364a12;}
L23649e2:;
ecx=M32(ecx,0);
esi=M32(ebp-0x54u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2364a12;}
L23649f4:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364a05;}
L23649fb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2364a03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2364a12;
L2364a05:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364a12;}
L2364a09:;
esp-=4;M32(esp,0)=edx;
CP(0x2364a0f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2364a12:;
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
MV(ebp-0x35cu,0)=x0;
M32(ebp-0x54u,0)=edx;
L2364a24:;
eax=M32(ebp-0x48u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364b9a;}
L2364a31:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2364adf;}
L2364a3a:;
edx=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(esi+edx*4);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2364a50;}
L2364a48:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2364adc;}
L2364a50:;
edx=M32(ebp-0x48u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2364a61;}
L2364a5c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2364a61:;
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x34u,0)=edx;
edx=(edi+48);
M32(ebp-0x14u,0)=edx;
edx=edi;
edx=edx-esi;
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x40u,0);

L2364a80:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(esi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364a80;}
L2364acb:;
esi=M32(ebp-0x2cu,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2364b97;}
L2364adc:;
eax=M32(ebp-0x48u,0);
L2364adf:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364b70;}
L2364aea:;
edx=(ecx+3);
edx=(edi+edx*4);
M32(ebp-0x14u,0)=edx;
eax=(ecx+1);
eax=(esi+eax*4);
edx=edi;
edx=edx-esi;
esi=M32(ebp-0x48u,0);
esi=esi-ecx;
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x14u,0);
esi=esi-0x4u;
edi=M32(ebp-0x40u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2364b20:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2364b20;}
L2364b68:;
edi=M32(ebp-0x28u,0);
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2364b97;}
L2364b70:;
edx=M32(ebp-0x2cu,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x48u,0);
edx=edx-ecx;

L2364b80:;
x0=v_d(M32(edi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2364b80;}
L2364b97:;
edx=M32(ebp-0x20u,0);
L2364b9a:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x4cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364944;}
L2364bb3:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x24u,0)=eax;
goto L2364bbe;
L2364bbb:;
eax=M32(ebp-0x24u,0);
L2364bbe:;
edi=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44cu,0)=0x0u;
M32(ebp-0x444u,0)=0x0u;
M32(ebp-0x440u,0)=0x0u;
MV(ebp-0x438u,0)=x0;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x424u,0)=0x0u;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364914;}
L2364c14:;
esi=0;
goto L2364c1d;
L2364c18:;
esi=0xffffff9cu;
L2364c1d:;
M32(ebp-0x4u,0)=0x31u;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2364c2f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2364c3f:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2364c65;}
L2364c46:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2364c53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2364c65:;
ecx=M32(ebp-0x84u,0);
goto L2361b08;
L2364c70:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L2364c91;}
L2364c88:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2364c8f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2364c96;
L2364c91:;
CP(0x2364c96)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2364c96:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2364ca4:;
x1=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x28u,0);

L2364cb0:;
esi=M32(ebp-0x4cu,0);
edi=M32(esi,40);
edi=edi*edx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
edx=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x10u,0);
M32(ebp-0x948u,0)=0x0u;
M32(ebp-0x940u,0)=0x0u;
edx=M32(edx,8);
edx=edx*M32(ebp-0x1cu,0);
M32(ebp-0x93cu,0)=0x0u;
MV(ebp-0x934u,0)=x0;
M32(ebp-0x924u,0)=0x0u;
M32(ebp-0x920u,0)=0x0u;
edx=edx*M32(esi,40);
M32(ebp-0x944u,0)=0x0u;
edx=edx+M32(esi,0);
M32(ebp-0x14u,0)=edx;
esi=M32(ebp-0x30u,0);
eax=0;
M32(ebp-0x974u,0)=0x0u;
M32(ebp-0x96cu,0)=0x0u;
M32(ebp-0x968u,0)=0x0u;
M32(ebp-0x950u,0)=0x0u;
M32(ebp-0x94cu,0)=0x0u;
M32(ebp-0x970u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x960u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2364dd9;}
L2364d6a:;

L2364d70:;
ecx=0;
x0=x1;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364db2;}
L2364d7a:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2364d90:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2364d90;}
L2364dac:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L2364db2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2364dc0;}
L2364db6:;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364db6;}
L2364dc0:;
ecx=(esi*4);
M32(edx+eax*4,0)=x0[0];
edi=edi+ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364d70;}
L2364dd9:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364cb0;}
L2364de9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2364dfb:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366123;}
L2364e05:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236578d;}
L2364e0f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23653dc;}
L2364e19:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2364e38;}
L2364e2a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2364e36)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2364e3e;
L2364e38:;
esp-=4;M32(esp,0)=esi;
CP(0x2364e3e)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2364e3e:;
eax=M32(edi,12);
ecx=(ebp-0x1b8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x1b8u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1b4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1b0u,0)=0x0u;
MV(ebp-0x1acu,0)=x0;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
M32(ebp-0x190u,0)=0x0u;
CP(0x2364ea6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1b8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236537e;}
L2364eb4:;
ecx=M32(ebp-0x190u,0);
ecx=ecx*M32(ebp-0x194u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236537e;}
L2364ec9:;
if(((i32)fr<=0)){goto L2364ed2;}
L2364ecb:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2364ed2:;
edx=M32(ebp-0x44u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365167;}
L2364ee2:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
M32(ebp-0x20u,0)=edi;
edx=M32(ebp-0x190u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x1b0u,0);
M32(ebp-0x9a0u,0)=0x0u;
M32(ebp-0x998u,0)=0x0u;
M32(ebp-0x994u,0)=0x0u;
MV(ebp-0x98cu,0)=x0;
M32(ebp-0x97cu,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x978u,0)=0x0u;
M32(ebp-0x99cu,0)=0x0u;
edx=edx+M32(ebp-0x1b8u,0);
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x9ccu,0)=0x0u;
M32(ebp-0x9c4u,0)=0x0u;
M32(ebp-0x9c0u,0)=0x0u;
M32(ebp-0x9a8u,0)=0x0u;
M32(ebp-0x9a4u,0)=0x0u;
M32(ebp-0x9c8u,0)=0x0u;
MV(ebp-0x9b8u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365158;}
L2364fa1:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=eax;
L2364fa7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365149;}
L2364faf:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L2364fc0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365134;}
L2364fca:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2365079;}
L2364fd3:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2364feb;}
L2364fdd:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2365079;}
L2364feb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2364ff9;}
L2364ff4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2364ff9:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edx;
esi=esi-M32(ebp-0x34u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);

L2365020:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365020;}
L236506b:;
edi=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236512a;}
L2365079:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365102;}
L2365086:;
eax=M32(ebp-0x34u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23650b0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23650b0;}
L23650f8:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236512a;}
L2365102:;
edx=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2365110:;
x0=v_d(M32(edi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365110;}
L2365127:;
edi=M32(ebp-0x20u,0);
L236512a:;
edx=M32(ebp-0x34u,0);
eax=(esi*4);
L2365134:;
edi=edi+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L2364fc0;}
L2365143:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x48u,0);
L2365149:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L2364fa7;}
L2365155:;
ecx=M32(ebp-0x1cu,0);
L2365158:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2364ee2;}
L2365167:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365181;}
L2365175:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2365181:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236537a;}
L236518e:;

L2365190:;
edx=M32(ebp-0x190u,0);
edx=edx*M32(ebp-0x1b0u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x1b8u,0);
M32(ebp-0x18u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x9f8u,0)=0x0u;
ecx=0;
M32(ebp-0x9f0u,0)=0x0u;
M32(ebp-0x9ecu,0)=0x0u;
M32(ebp-0x9d4u,0)=0x0u;
M32(ebp-0x9d0u,0)=0x0u;
M32(ebp-0x9f4u,0)=0x0u;
MV(ebp-0x9e4u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365367;}
L23651f9:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23652a9;}
L2365202:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236521c;}
L236520e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23652a9;}
L236521c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236522a;}
L2365225:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236522a:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x40u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x14u,0);

L2365250:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edi=(edi+64);
x1=MV(edi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365250;}
L236529b:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365367;}
L23652a9:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365343;}
L23652be:;
eax=M32(ebp-0x38u,0);
edi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x30u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);

L23652f0:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(edi-0xcu,0));
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23652f0;}
L2365339:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365367;}
L2365340:;
edi=M32(ebp-0x38u,0);
L2365343:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L2365350:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365350;}
L2365367:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365190;}
L236537a:;
esi=0;
goto L2365383;
L236537e:;
esi=0xffffff9cu;
L2365383:;
M32(ebp-0x4u,0)=0x29u;
edx=M32(ebp-0x1b4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2365398:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L23653a8:;
ecx=M32(ebp-0x1a8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23653d1;}
L23653b2:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1b8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23653bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23653d1:;
ecx=M32(ebp-0x1b8u,0);
goto L2361b08;
L23653dc:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23653fc;}
L23653f0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x23653fa)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2365402;
L23653fc:;
esp-=4;M32(esp,0)=esi;
CP(0x2365402)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2365402:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2365410:;
edi=M32(ebp-0x284u,0);
eax=M32(ebp-0x290u,0);
edx=M32(ebp-0x294u,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=edx;

L2365430:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x30u,0);
M32(ebp-0xa24u,0)=0x0u;
M32(ebp-0xa1cu,0)=0x0u;
M32(ebp-0xa18u,0)=0x0u;
MV(ebp-0xa10u,0)=x0;
M32(ebp-0xa00u,0)=0x0u;
M32(ebp-0x9fcu,0)=0x0u;
M32(ebp-0xa20u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L23654e7;}
L236549b:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x274u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x20u,0);
eax=eax|0x20u;
esi=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x24u,0)=edx;
goto L23654ff;
L23654e7:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x50u,0);
L23654ff:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2365592;}
L2365507:;
eax=eax&0xffffffdfu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236554b;}
L236551b:;
ecx=M32(eax,0);
edi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236554b;}
L236552d:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236553e;}
L2365534:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x236553c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236554b;
L236553e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236554b;}
L2365542:;
esp-=4;M32(esp,0)=edx;
CP(0x2365548)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236554b:;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x28cu,0)=0x0u;
M32(ebp-0x288u,0)=0x0u;
MV(ebp-0x280u,0)=x0;
M32(ebp-0x270u,0)=0x0u;
M32(ebp-0x26cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L2365592:;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23655a7;}
L2365599:;
ecx=esi;
eax=0x3f800000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x34u,0);
L23655a7:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365768;}
L23655b2:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=eax;
L23655b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365759;}
L23655c0:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L23655d0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365741;}
L23655da:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2365689;}
L23655e3:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23655fb;}
L23655ed:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2365689;}
L23655fb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2365609;}
L2365604:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2365609:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edx;
esi=esi-M32(ebp-0x24u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);

L2365630:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365630;}
L236567b:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236573a;}
L2365689:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236570f;}
L2365696:;
eax=M32(ebp-0x24u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23656c0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23656c0;}
L2365708:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365737;}
L236570f:;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2365720:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365720;}
L2365737:;
edi=M32(ebp-0x34u,0);
L236573a:;
eax=(esi*4);
L2365741:;
edx=M32(ebp-0x24u,0);
edi=edi+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edi;
if((fa!=fb)){goto L23655d0;}
L2365753:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x48u,0);
L2365759:;
edx=M32(ebp-0x24u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L23655b8;}
L2365768:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365430;}
L236577b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236578d:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2365dfe;}
L2365797:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23657b7;}
L23657a8:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x23657b5)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23657c0;
L23657b7:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23657c0)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23657c0:;
eax=M32(edi,12);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xb0u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xacu,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa8u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xa4u,0)=x0;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
CP(0x2365829)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xb0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2365da0;}
L2365837:;
ecx=M32(ebp-0x88u,0);
ecx=ecx*M32(ebp-0x8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2365da0;}
L236584c:;
if(((i32)fr<=0)){goto L2365855;}
L236584e:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2365855:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2365b1c;}
L2365863:;
edi=M32(ebp-0xa8u,0);
M32(ebp-0x24u,0)=edi;
goto L2365873;
L2365870:;
edi=M32(ebp-0x24u,0);
L2365873:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
ecx=ecx*M32(ebp-0x88u,0);
x0=(V){0,0,0,0};
eax=M32(ebp-0x98u,0);
esi=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0xa50u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0xa48u,0)=0x0u;
M32(ebp-0xa44u,0)=0x0u;
MV(ebp-0xa3cu,0)=x0;
M32(ebp-0xa2cu,0)=0x0u;
ecx=ecx+M32(ebp-0xb0u,0);
M32(ebp-0xa28u,0)=0x0u;
M32(ebp-0xa4cu,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2365ac1;}
L2365905:;
edi=eax;
edi=edi*M32(ebp-0x14u,0);
edi=edi*M32(ebp-0x24u,0);
edi=edi+ecx;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L2365aa9;}
L236591e:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L2365930:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365a94;}
L236593a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23659df;}
L2365943:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236595b;}
L236594d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23659df;}
L236595b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2365969;}
L2365964:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2365969:;
M32(ebp-0x1cu,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x40u,0);
L2365983:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(edx-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365983;}
L23659ce:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365a8d;}
L23659df:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365a62;}
L23659ec:;
esi=M32(ebp-0x34u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x30u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x40u,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2365a10:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365a10;}
L2365a58:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365a8a;}
L2365a62:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x20u,0);
edx=edx-ecx;

L2365a70:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365a70;}
L2365a87:;
edi=M32(ebp-0x20u,0);
L2365a8a:;
edx=M32(ebp-0x34u,0);
L2365a8d:;
eax=(esi*4);
L2365a94:;
edx=edx+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L2365930;}
L2365aa3:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
L2365aa9:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365905;}
L2365ab6:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x24u,0)=edx;
goto L2365ac4;
L2365ac1:;
edx=M32(ebp-0x24u,0);
L2365ac4:;
ecx=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x478u,0)=0x0u;
M32(ebp-0x470u,0)=0x0u;
M32(ebp-0x46cu,0)=0x0u;
MV(ebp-0x464u,0)=x0;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x450u,0)=0x0u;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365870;}
L2365b1a:;
goto L2365b25;
L2365b1c:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x24u,0)=edx;
L2365b25:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365b45;}
L2365b33:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x24u,0)=edx;
L2365b45:;
eax=0;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2365d9c;}
L2365b53:;
edi=eax;
M32(ebp-0x4a0u,0)=0x0u;
edi=edi*M32(ebp-0x88u,0);
ecx=0;
eax=M32(ebp-0x98u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
edi=edi*edx;
edi=edi+M32(ebp-0xb0u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2365d46;}
L2365b89:;

L2365b90:;
edx=ecx;
edx=edx*eax;
edx=edx*M32(ebp-0x24u,0);
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x20u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365d2a;}
L2365bbd:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2365c69;}
L2365bc6:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2365bde;}
L2365bd0:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2365c69;}
L2365bde:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2365bec;}
L2365be7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2365bec:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edi;
esi=esi-M32(ebp-0x20u,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x14u,0);

L2365c10:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edi=(edi+64);
x1=MV(edi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edi-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(edi-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365c10;}
L2365c5b:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365d27;}
L2365c69:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365d00;}
L2365c76:;
eax=M32(ebp-0x20u,0);
edi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x30u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);

L2365cb0:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(edi-0xcu,0));
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L2365cb0;}
L2365cf9:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2365d27;}
L2365d00:;
edi=M32(ebp-0x20u,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L2365d10:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2365d10;}
L2365d27:;
eax=M32(ebp-0x38u,0);
L2365d2a:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365b90;}
L2365d3d:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x24u,0)=edx;
L2365d46:;
eax=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4a4u,0)=0x0u;
M32(ebp-0x49cu,0)=0x0u;
M32(ebp-0x498u,0)=0x0u;
MV(ebp-0x490u,0)=x0;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x47cu,0)=0x0u;
M32(ebp-0x4a0u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365b53;}
L2365d9c:;
esi=0;
goto L2365da5;
L2365da0:;
esi=0xffffff9cu;
L2365da5:;
M32(ebp-0x4u,0)=0x3du;
edx=M32(ebp-0xacu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L2365dba:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L2365dca:;
ecx=M32(ebp-0xa0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2365df3;}
L2365dd4:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2365de1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2365df3:;
ecx=M32(ebp-0xb0u,0);
goto L2361b08;
L2365dfe:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2365e1f;}
L2365e15:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2365e1d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2365e25;
L2365e1f:;
esp-=4;M32(esp,0)=esi;
CP(0x2365e25)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2365e25:;
edx=0;
M32(ebp-0x54u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2365e33:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x24u,0)=ecx;
esi=M32(ebp-0x10u,0);
edi=edx;
x0=(V){0,0,0,0};
M32(ebp-0xa7cu,0)=0x0u;
M32(ebp-0xa74u,0)=0x0u;
M32(ebp-0xa70u,0)=0x0u;
ecx=M32(esi,8);
edx=M32(esi,24);
eax=edx;
edi=edi*ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,28);
eax=eax*ecx;
M32(ebp-0x1cu,0)=edx;
edx=0;
edi=edi*M32(esi,40);
MV(ebp-0xa68u,0)=x0;
M32(ebp-0xa58u,0)=0x0u;
M32(ebp-0xa54u,0)=0x0u;
M32(ebp-0xa78u,0)=0x0u;
edi=edi+M32(esi,0);
esi=M32(ebp-0x2cu,0);
eax=eax*esi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x3c4u,0)=0x0u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2365ec8);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x30u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L2365ede;}
L2365ed9:;
eax=edx;
eax=eax*ecx;
L2365ede:;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2365ef2;}
L2365ee9:;
ecx=eax;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2365ef2:;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23660bb;}
L2365f00:;
ecx=M32(ebp-0x28u,0);
L2365f03:;
edi=eax;
edi=edi*edx;
edi=edi*M32(ebp-0x2cu,0);
edi=edi+ecx;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L23660ae;}
L2365f1b:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
eax=(esi*4);

L2365f30:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366096;}
L2365f3a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2365fe0;}
L2365f43:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2365f5b;}
L2365f4d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2365fe0;}
L2365f5b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2365f69;}
L2365f64:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2365f69:;
edx=esi;
esi=M32(ebp-0x24u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x40u,0)=edx;
edx=(esi+48);
esi=esi-edi;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);
L2365f84:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365f84;}
L2365fcf:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236608f;}
L2365fe0:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366065;}
L2365fed:;
eax=(edi+4);
edi=M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x20u,0);
edx=(edx+ecx*4);
M32(ebp-0x14u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L2366013:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366013;}
L236605b:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236608c;}
L2366065:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x20u,0);
edx=edx-ecx;
L2366072:;
x0=v_d(M32(edi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366072;}
L2366089:;
edi=M32(ebp-0x20u,0);
L236608c:;
edx=M32(ebp-0x24u,0);
L236608f:;
eax=(esi*4);
L2366096:;
edx=edx+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L2365f30;}
L23660a5:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x1cu,0);
L23660ae:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365f03;}
L23660bb:;
edx=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3c8u,0)=0x0u;
M32(ebp-0x3c0u,0)=0x0u;
M32(ebp-0x3bcu,0)=0x0u;
MV(ebp-0x3b4u,0)=x0;
M32(ebp-0x3a4u,0)=0x0u;
M32(ebp-0x3a0u,0)=0x0u;
M32(ebp-0x3c4u,0)=0x0u;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2365e33;}
L2366111:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2366123:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366ae0;}
L236612d:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23667be;}
L2366142:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366155;}
L2366148:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2366153)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236615c;
L2366155:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x236615c)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236615c:;
eax=M32(edi,12);
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xdcu,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd8u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xd0u,0)=x0;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
CP(0x23661c5)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xdcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366760;}
L23661d3:;
ecx=M32(ebp-0xb4u,0);
ecx=ecx*M32(ebp-0xb8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366760;}
L23661e8:;
if(((i32)fr<=0)){goto L23661f1;}
L23661ea:;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23661f1:;
edi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23664dd;}
L23661ff:;
ecx=M32(ebp-0xd4u,0);
M32(ebp-0x24u,0)=ecx;
goto L2366213;
L2366210:;
ecx=M32(ebp-0x24u,0);
L2366213:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*edi;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0xb4u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x30u,0);
eax=eax*ecx;
M32(ebp-0xaa8u,0)=0x0u;
M32(ebp-0xaa0u,0)=0x0u;
M32(ebp-0xa9cu,0)=0x0u;
MV(ebp-0xa94u,0)=x0;
M32(ebp-0xa84u,0)=0x0u;
eax=eax*edi;
M32(ebp-0xa80u,0)=0x0u;
M32(ebp-0xaa4u,0)=0x0u;
M32(ebp-0x4ccu,0)=0x0u;
eax=eax+M32(ebp-0xdcu,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0xc4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366485;}
L23662a4:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x38u,0)=eax;

L23662b0:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236646b;}
L23662bd:;
eax=(esi*4);
L23662c4:;
edi=M32(ebp-0x14u,0);
edi=edi*M32(ebp-0x24u,0);
edi=edi*ecx;
ecx=0;
edi=edi+M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366451;}
L23662de:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236638c;}
L23662e7:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23662ff;}
L23662f1:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236638c;}
L23662ff:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236630d;}
L2366308:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236630d:;
M32(ebp-0x1cu,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x20u,0);

L2366330:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366330;}
L236637b:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236644a;}
L236638c:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366412;}
L2366399:;
esi=M32(ebp-0x34u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x30u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x1cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23663c0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23663c0;}
L2366408:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2366447;}
L236640f:;
edi=M32(ebp-0x18u,0);
L2366412:;
edx=M32(ebp-0x34u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x18u,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x18u,0);


L2366430:;
x0=v_d(M32(ecx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366430;}
L2366447:;
edx=M32(ebp-0x34u,0);
L236644a:;
eax=(esi*4);
L2366451:;
ecx=M32(ebp-0x28u,0);
edx=edx+eax;
edi=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23662c4;}
L2366468:;
eax=M32(ebp-0x38u,0);
L236646b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23662b0;}
L2366477:;
edx=M32(ebp-0xd4u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=edx;
goto L2366488;
L2366485:;
edx=M32(ebp-0x24u,0);
L2366488:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4d0u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4c8u,0)=0x0u;
M32(ebp-0x4c4u,0)=0x0u;
MV(ebp-0x4bcu,0)=x0;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x4a8u,0)=0x0u;
M32(ebp-0x4ccu,0)=0x0u;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366210;}
L23664db:;
goto L23664e6;
L23664dd:;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x24u,0)=edx;
L23664e6:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366506;}
L23664f4:;
edi=M32(edi,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x24u,0)=edx;
L2366506:;
eax=0;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236675c;}
L2366514:;
edi=M32(ebp-0xb4u,0);
ecx=0;
edi=edi*edx;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
edi=edi*eax;
eax=M32(ebp-0xc4u,0);
M32(ebp-0x38u,0)=eax;
edi=edi+M32(ebp-0xdcu,0);
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366706;}
L236654a:;

L2366550:;
edx=eax;
edx=edx*M32(ebp-0x24u,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x20u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23666ea;}
L236657d:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2366629;}
L2366586:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236659e;}
L2366590:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2366629;}
L236659e:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23665ac;}
L23665a7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23665ac:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x10u;
M32(ebp-0x40u,0)=edi;
esi=esi-M32(ebp-0x20u,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x14u,0);

L23665d0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edi=(edi+64);
x1=MV(edi-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edx+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23665d0;}
L236661b:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23666e7;}
L2366629:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23666c0;}
L2366636:;
eax=M32(ebp-0x20u,0);
edi=(ecx+3);
M32(ebp-0x1cu,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x30u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x18u,0);

L2366670:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(edi-0xcu,0));
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L2366670;}
L23666b9:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23666e7;}
L23666c0:;
edi=M32(ebp-0x20u,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L23666d0:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23666d0;}
L23666e7:;
eax=M32(ebp-0x38u,0);
L23666ea:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366550;}
L23666fd:;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x24u,0)=edx;
L2366706:;
eax=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4fcu,0)=0x0u;
M32(ebp-0x4f4u,0)=0x0u;
M32(ebp-0x4f0u,0)=0x0u;
MV(ebp-0x4e8u,0)=x0;
M32(ebp-0x4d8u,0)=0x0u;
M32(ebp-0x4d4u,0)=0x0u;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366514;}
L236675c:;
esi=0;
goto L2366765;
L2366760:;
esi=0xffffff9cu;
L2366765:;
M32(ebp-0x4u,0)=0x36u;
edx=M32(ebp-0xd8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2361b15;}
L236677a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2361b15;}
L236678a:;
ecx=M32(ebp-0xccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23667b3;}
L2366794:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23667a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23667b3:;
ecx=M32(ebp-0xdcu,0);
goto L2361b08;
L23667be:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23667d2;}
L23667c7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23667d0)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23667d9;
L23667d2:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23667d9)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23667d9:;
edx=0;
M32(ebp-0x54u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L23667e7:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x24u,0)=ecx;
esi=M32(ebp-0x10u,0);
edi=edx;
x0=(V){0,0,0,0};
M32(ebp-0xad4u,0)=0x0u;
M32(ebp-0xaccu,0)=0x0u;
M32(ebp-0xac8u,0)=0x0u;
ecx=M32(esi,8);
edx=M32(esi,24);
eax=edx;
edi=edi*ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,28);
eax=eax*ecx;
M32(ebp-0x18u,0)=edx;
edx=0;
edi=edi*M32(esi,40);
MV(ebp-0xac0u,0)=x0;
M32(ebp-0xab0u,0)=0x0u;
M32(ebp-0xaacu,0)=0x0u;
M32(ebp-0xad0u,0)=0x0u;
edi=edi+M32(esi,0);
esi=M32(ebp-0x2cu,0);
eax=eax*esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x3f0u,0)=0x0u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236687c);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x30u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2366890;}
L236688a:;
eax=M32(ebp-0x18u,0);
eax=eax*ecx;
L2366890:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23668a1;}
L2366898:;
ecx=eax;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23668a1:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366a78;}
L23668ac:;
edx=M32(ebp-0x48u,0);
M32(ebp-0x20u,0)=eax;
L23668b2:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366a6c;}
L23668bf:;
edx=M32(ebp-0x24u,0);
eax=(esi*4);

L23668d0:;
edi=ecx;
ecx=0;
edi=edi*M32(ebp-0x18u,0);
edi=edi*M32(ebp-0x2cu,0);
edi=edi+M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366a51;}
L23668ea:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236698f;}
L23668f3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236690b;}
L23668fd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236698f;}
L236690b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2366919;}
L2366914:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2366919:;
M32(ebp-0x1cu,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x24u,0);
esi=esi-edi;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x40u,0);
L2366933:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(edx-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366933;}
L236697e:;
edi=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2366a4a;}
L236698f:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366a12;}
L236699c:;
esi=M32(ebp-0x24u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x30u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x40u,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23669c0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23669c0;}
L2366a08:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2366a47;}
L2366a0f:;
edi=M32(ebp-0x28u,0);
L2366a12:;
edx=M32(ebp-0x24u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x40u,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x40u,0);


L2366a30:;
x0=v_d(M32(ecx+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366a30;}
L2366a47:;
edx=M32(ebp-0x24u,0);
L2366a4a:;
eax=(esi*4);
L2366a51:;
ecx=M32(ebp-0x38u,0);
edx=edx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23668d0;}
L2366a66:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x48u,0);
L2366a6c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L23668b2;}
L2366a78:;
edx=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3f4u,0)=0x0u;
M32(ebp-0x3ecu,0)=0x0u;
M32(ebp-0x3e8u,0)=0x0u;
MV(ebp-0x3e0u,0)=x0;
M32(ebp-0x3d0u,0)=0x0u;
M32(ebp-0x3ccu,0)=0x0u;
M32(ebp-0x3f0u,0)=0x0u;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23667e7;}
L2366ace:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2366ae0:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2366f70;}
L2366aea:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2366b09;}
L2366afb:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2366b07)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2366b13;
L2366b09:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2366b13)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2366b13:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366b2a;}
L2366b21:;
edi=M32(edx,0);
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2366b2a:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f70;}
L2366b38:;
eax=M32(ebp-0x398u,0);
edx=M32(ebp-0x38cu,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x39cu,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x2bcu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x2c0u,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=eax;

L2366b70:;
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x20u,0)=ecx;
ecx=0;
M32(ebp-0xb00u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0xaf8u,0)=0x0u;
M32(ebp-0xaf4u,0)=0x0u;
MV(ebp-0xaecu,0)=x0;
M32(ebp-0xadcu,0)=0x0u;
M32(ebp-0xad8u,0)=0x0u;
M32(ebp-0xafcu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2366f63;}
L2366bda:;

L2366be0:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
edx=M32(eax,16);
eax=M32(eax,8);
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto L2366c4f;}
L2366bf2:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=M32(eax,28);
eax=M32(eax,24);
esi=esi*eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x388u,0)=0x2u;
M32(ebp-0x37cu,0)=0x1u;
M32(ebp-0x378u,0)=0x1u;
esi=esi*ecx;
ecx=M32(ebp-0x50u,0);
eax=esi;
M32(ebp-0x54u,0)=esi;
eax=eax*M32(ebp-0x24u,0);
esi=M32(ebp-0x10u,0);
eax=eax+M32(esi,0);
M32(ebp-0x54u,0)=eax;
eax=0;
edi=M32(ebp-0x54u,0);
ecx=ecx|0x40u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=edi;
goto L2366c93;
L2366c4f:;
esi=M32(ebp-0x10u,0);
ecx=ecx*eax;
M32(ebp-0x2b0u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x2a0u,0)=0x1u;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edx,20);
edx=M32(ebp-0x2cu,0);
edi=edx;
M32(ebp-0x1cu,0)=esi;
esi=0;

M32(ebp-0x38u,0)=esi;
ecx=M32(ebp-0x50u,0);
ecx=ecx|0x80u;
M32(ebp-0x34u,0)=edx;
L2366c93:;
esi=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L2366d2e;}
L2366ca1:;
ecx=ecx&0xffffff7fu;
M32(ebp-0x50u,0)=ecx;
eax=M32(ebp-0x38u,0);
M32(ebp-0x4u,0)=0x43u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366cee;}
L2366cb8:;
ecx=M32(eax,0);
edi=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2366ceb;}
L2366cca:;
ecx=M32(ebp-0x2b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366cde;}
L2366cd4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2366cdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2366ceb;
L2366cde:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366ceb;}
L2366ce2:;
esp-=4;M32(esp,0)=edx;
CP(0x2366ce8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2366ceb:;
ecx=M32(ebp-0x50u,0);
L2366cee:;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x2b8u,0)=0x0u;
M32(ebp-0x2b4u,0)=0x0u;
MV(ebp-0x2acu,0)=x0;
M32(ebp-0x29cu,0)=0x0u;
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L2366d2e:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2366db8;}
L2366d37:;
ecx=ecx&0xffffffbfu;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4u,0)=0x44u;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366d7a;}
L2366d4b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2366d7a;}
L2366d57:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366d6a;}
L2366d5e:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2366d68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2366d7a;
L2366d6a:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2366d7a;}
L2366d71:;
esp-=4;M32(esp,0)=eax;
CP(0x2366d77)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2366d7a:;
x0=(V){0,0,0,0};
M32(ebp-0x54u,0)=0x0u;
eax=0;
M32(ebp-0x394u,0)=0x0u;
M32(ebp-0x390u,0)=0x0u;
MV(ebp-0x388u,0)=x0;
M32(ebp-0x378u,0)=0x0u;
M32(ebp-0x374u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
L2366db8:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366f46;}
L2366dc3:;
ecx=M32(ebp-0x24u,0);
ecx=ecx*M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
eax=ecx;
L2366dd2:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2366f2d;}
L2366ddc:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2366e79;}
L2366de5:;
eax=M32(ebp-0x20u,0);
edx=(esi-0x1u);
edx=(edi+edx*4);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2366e01;}
L2366df8:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2366e79;}
L2366e01:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2366e0f;}
L2366e0a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2366e0f:;
edx=esi;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x58u,0)=edx;
edx=(esi+48);
esi=esi-edi;
L2366e21:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
edi=ecx;
x1=MV(edx-0x70u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x1=MV(eax+esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x1=MV(edx-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
x0=MV(eax-0x20u,0);
x1=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366e21;}
L2366e6e:;
esi=M32(ebp-0x30u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2366f27;}
L2366e79:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366eff;}
L2366e86:;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x34u,0);
edx=(edi+12);
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x58u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=(edx+ecx*4);
esi=M32(ebp-0x58u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2366eb0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366eb0;}
L2366ef8:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2366f27;}
L2366eff:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x20u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2366f10:;
x0=v_d(M32(edi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2366f10;}
L2366f27:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x24u,0);
L2366f2d:;
ecx=(esi*4);
edi=edi+eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edi;
if((fa!=fb)){goto L2366dd2;}
L2366f46:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366be0;}
L2366f5d:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0);
L2366f63:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2366b70;}
L2366f70:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2366f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2366f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
eax=M32(edi,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23670b7;}
L2366fbe:;
ecx=M32(edi,24);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367395;}
L2366fcb:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236701d;}
L2366fd0:;
esi=M32(edi,0);
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2366fe0;}
L2366fdc:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236701d;}
L2366fe0:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2366fee;}
L2366fe9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2366fee:;
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);

L2367000:;
x0=MV(esi+edx*4,0);
x0=S_sqrtps(x0,x0);
MV(esi+edx*4,0)=x0;
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367000;}
L2367012:;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L236701d:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367090;}
L2367026:;
esi=(ecx-0x3u);

L2367030:;
eax=M32(edi,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+edx*4,0)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+edx*4,4));
x0=S_sqrtss(x0,x0);
M32(eax+edx*4,4)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+edx*4,8));
x0=S_sqrtss(x0,x0);
M32(eax+edx*4,8)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+edx*4,12));
x0=S_sqrtss(x0,x0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367030;}
L236707f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L2367087:;

L2367090:;
eax=M32(edi,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367090;}
L23670a5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23670b7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23671b7;}
L23670c0:;
edx=M32(edi,28);
ecx=0;
edx=edx*M32(edi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367395;}
L23670d1:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236711d;}
L23670d6:;
esi=M32(edi,0);
eax=(esi-0x4u);
eax=(eax+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23670e6;}
L23670e2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236711d;}
L23670e6:;
eax=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23670f4;}
L23670ef:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23670f4:;
M32(ebp-0x10u,0)=edx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);

L2367100:;
x0=MV(esi+ecx*4,0);
x0=S_sqrtps(x0,x0);
MV(esi+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367100;}
L2367112:;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L236711d:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367190;}
L2367126:;
esi=(edx-0x3u);

L2367130:;
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,4)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,8)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367130;}
L236717f:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L2367187:;

L2367190:;
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367190;}
L23671a5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23671b7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23671c5;}
L23671bc:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367395;}
L23671c5:;
esi=M32(edi,32);
ecx=0;
esi=esi*M32(edi,28);
edx=M32(edi,36);
M32(ebp-0x10u,0)=edx;
esi=esi*M32(edi,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23672c7;}
L23671e1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367395;}
L23671e9:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367232;}
L23671ee:;
edx=M32(edi,0);
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23671fe;}
L23671fa:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2367232;}
L23671fe:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236720c;}
L2367207:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236720c:;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
L2367215:;
x0=MV(edx+ecx*4,0);
x0=S_sqrtps(x0,x0);
MV(edx+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367215;}
L2367227:;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L2367232:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23672a0;}
L236723b:;
edx=(esi-0x3u);

L2367240:;
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,4)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,8)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367240;}
L236728f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367395;}
L2367297:;

L23672a0:;
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23672a0;}
L23672b5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23672c7:;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367395;}
L23672d2:;
eax=edx;
L23672d4:;
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367386;}
L23672ea:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367326;}
L23672ef:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23672fd;}
L23672f8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23672fd:;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);

L2367310:;
x0=MV(edx+ecx*4,0);
x0=S_sqrtps(x0,x0);
MV(edx+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367310;}
L2367322:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367383;}
L2367326:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367370;}
L236732f:;
edi=esi;
eax=(ecx+2);
edi=edi-ecx;
eax=(edx+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);

L2367350:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_sqrtps(x0,x0);
MV(eax-0x18u,0)=x0;
if((fa!=fb)){goto L2367350;}
L2367364:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367383;}
L2367368:;

L2367370:;
x0=v_d(M32(edx+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367370;}
L2367383:;
eax=M32(ebp-0x10u,0);
L2367386:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23672d4;}
L2367395:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23673b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x5=g_x5;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23673b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
ecx=M32(eax,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236746f;}
L23673de:;
esi=M32(eax,24);
edi=0;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367648;}
L23673ee:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367443;}
L23673f3:;
ecx=M32(eax,0);
edx=(esi-0x1u);
M32(ebp-0x1cu,0)=ecx;
edx=(ecx+edx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2367406;}
L2367402:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2367443;}
L2367406:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2367414;}
L236740f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2367414:;
ecx=esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;

L2367420:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2367429)g_esp=esp;eax=f_26d99f0(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367420;}
L2367437:;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367648;}
L2367440:;
eax=M32(ebp-0x10u,0);
L2367443:;
esi=M32(eax,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x236744f)g_esp=esp;eax=f_26e1008(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367443;}
L236745d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236746f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236750f;}
L2367478:;
esi=M32(eax,28);
edi=0;
esi=esi*M32(eax,24);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367648;}
L236748c:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23674e3;}
L2367491:;
ecx=M32(eax,0);
M32(ebp-0x1cu,0)=ecx;
edx=(ecx-0x4u);
edx=(edx+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23674a4;}
L23674a0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23674e3;}
L23674a4:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23674b2;}
L23674ad:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23674b2:;
ecx=esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;

L23674c0:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x23674c9)g_esp=esp;eax=f_26d99f0(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23674c0;}
L23674d7:;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367648;}
L23674e0:;
eax=M32(ebp-0x10u,0);
L23674e3:;
esi=M32(eax,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x23674ef)g_esp=esp;eax=f_26e1008(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23674e3;}
L23674fd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L236750f:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236751d;}
L2367514:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367648;}
L236751d:;
ecx=M32(eax,32);
ecx=ecx*M32(eax,28);
edi=M32(eax,36);
M32(ebp-0x18u,0)=edi;
ecx=ecx*M32(eax,24);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23675bf;}
L236753a:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367648;}
L2367544:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367593;}
L2367549:;
esi=M32(eax,0);
edx=(esi-0x4u);
edx=(edx+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2367559;}
L2367555:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2367593;}
L2367559:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2367567;}
L2367562:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2367567:;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;

L2367570:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2367579)g_esp=esp;eax=f_26d99f0(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367570;}
L2367587:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367648;}
L2367590:;
eax=M32(ebp-0x10u,0);
L2367593:;
esi=M32(eax,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x236759f)g_esp=esp;eax=f_26e1008(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367593;}
L23675ad:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23675bf:;
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367648;}
L23675cc:;
edx=edi;

L23675d0:;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236763d;}
L23675e2:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367620;}
L23675e7:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23675f5;}
L23675f0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23675f5:;
ecx=ecx-eax;
M32(ebp-0x20u,0)=ecx;

L2367600:;
x0=MV(edi+esi*4,0);
g_x0=x0;CP(0x2367609)g_esp=esp;eax=f_26d99f0(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367600;}
L2367615:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367637;}
L236761c:;

L2367620:;
x0=v_d(M32(edi+esi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x236762a)g_esp=esp;eax=f_26e1008(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
M32(edi+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367620;}
L2367637:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x10u,0);
L236763d:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23675d0;}
L2367648:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2367660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2367660:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb28u;
eax=M32(ecx,20);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367718;}
L23676ac:;
eax=M32(ecx,24);
ecx=edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,28);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0x23676c2)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
esi=0;
M32(ebp-0x1cu,0)=x0[0];
eax=M32(ecx,0);
M32(ebp-0x38u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236770a;}
L23676db:;

L23676e0:;
x0=v_d(M32(eax+esi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23676ed)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23676e0;}
L236770a:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax,0)=x0[0];
goto L236c496;
L2367718:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367b8a;}
L2367721:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x50u,0)=ecx;
if((fa==fb)){goto L2367a48;}
L2367737:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L23679ad;}
L2367749:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L236775c;}
L2367753:;
esp-=4;M32(esp,0)=0x1u;
CP(0x236775a)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2367761;
L236775c:;
CP(0x2367761)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2367761:;
eax=M32(ebx,28);
ecx=(ebp-0x2fcu);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2fcu,0)=0x0u;
M32(ebp-0x2f8u,0)=0x0u;
M32(ebp-0x2f4u,0)=0x0u;
MV(ebp-0x2f0u,0)=x0;
M32(ebp-0x2e0u,0)=0x0u;
M32(ebp-0x2dcu,0)=0x0u;
M32(ebp-0x2d8u,0)=0x0u;
M32(ebp-0x2d4u,0)=0x0u;
CP(0x23677c7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2fcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367937;}
L23677d8:;
eax=M32(ebp-0x2d4u,0);
eax=eax*M32(ebp-0x2d8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367937;}
L23677ed:;
edx=M32(ebp-0x50u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
x1=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236792a;}
L2367800:;
MV(ebp-0x370u,0)=x1;

L2367810:;
edi=M32(ebp-0x58u,0);
x0=x1;
M32(ebp-0x1cu,0)=x0[0];
eax=M32(edi,24);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367867;}
L2367830:;
x0=v_d(M32(eax+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236783d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x20u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367830;}
L236785a:;
x1=MV(ebp-0x370u,0);
edx=M32(ebp-0x50u,0);
ecx=M32(ebp-0x28u,0);
L2367867:;
eax=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367882;}
L2367877:;
eax=M32(ebp-0x2fcu,0);
M32(ebp-0x14u,0)=eax;
goto L2367810;
L2367882:;
edi=M32(ebp-0x2fcu,0);
ecx=0;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23678e1;}
L236788f:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236789d;}
L2367898:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236789d:;
esi=edx;
x1=(V){0,0,0,0};
esi=esi-eax;
x2=(V){0,0,0,0};

L23678b0:;
x0=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23678b0;}
L23678c6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236792a;}
L23678e1:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367920;}
L23678ea:;
esi=edx;
eax=(edi+8);
esi=esi-ecx;
eax=(eax+ecx*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2367900:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2367900;}
L236791b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236792a;}
L236791f:;

L2367920:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367920;}
L236792a:;
eax=M32(ebp-0x18u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L236793c;
L2367937:;
esi=0xffffff9cu;
L236793c:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x2f8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236794d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L2367959:;
ecx=M32(ebp-0x2ecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367985;}
L2367963:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2fcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2367970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2367985:;
ecx=M32(ebp-0x2fcu,0);
L236798b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236798f:;
esp-=4;M32(esp,0)=ecx;
CP(0x2367995)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2367998:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L23679ad:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
ecx=edx;
if((fa==fb)){goto L23679bf;}
L23679b6:;
esp-=4;M32(esp,0)=0x1u;
CP(0x23679bd)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23679c4;
L23679bf:;
CP(0x23679c4)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23679c4:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x50u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L23679d2:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,0);
M32(ebp-0x14u,0)=edx;

L23679e0:;
edi=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x0[0];
eax=M32(edi,24);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367a30;}
L2367a00:;
x0=v_d(M32(eax+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2367a0d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x20u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367a00;}
L2367a2a:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x14u,0);
L2367a30:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx,0)=x0[0];
edx=edx+0x4u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23679e0;}
L2367a43:;
goto L236c496;
L2367a48:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c496;}
L2367a52:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2367a6c;}
L2367a62:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2367a6a)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2367a72;
L2367a6c:;
esp-=4;M32(esp,0)=esi;
CP(0x2367a72)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2367a72:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
edx=M32(eax,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367a8b;}
L2367a85:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2367a8b:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x50u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2367a99:;
eax=M32(ebp-0x58u,0);

L2367aa0:;
ecx=M32(eax,24);
ecx=ecx*edi;
edi=0;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367b75;}
L2367ab9:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367b2e;}
L2367abe:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2367ad2;}
L2367ac8:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2367b2e;}
L2367ad2:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2367ae0;}
L2367adb:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2367ae0:;
edx=esi;
esi=M32(ebp-0x2cu,0);
edx=edx-eax;
eax=ecx;
eax=eax-esi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=eax;
L2367af1:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2367afe)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x38u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367af1;}
L2367b21:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367b72;}
L2367b2b:;
ecx=M32(ebp-0x14u,0);
L2367b2e:;
eax=M32(ebp-0x24u,0);
esi=(edx+edi*4);
ecx=ecx-edx;
eax=eax-edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;

L2367b40:;
x0=v_d(M32(esi+ecx,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2367b4d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,0));
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2367b40;}
L2367b6c:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L2367b72:;
eax=M32(ebp-0x58u,0);
L2367b75:;
edi=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367aa0;}
L2367b85:;
goto L236c496;
L2367b8a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2368f57;}
L2367b93:;
eax=M32(ebp-0x58u,0);
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x44u,0)=esi;
edx=M32(eax,36);
eax=ecx;
eax=eax*esi;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x48u,0)=eax;
if((fa==fb)){goto L2368602;}
L2367bba:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2367f8d;}
L2367bc4:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,28);
ecx=M32(ebp-0x18u,0);
eax=M32(esi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2367e58;}
L2367bd9:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2367bec;}
L2367be1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2367bea)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2367bf1;
L2367bec:;
CP(0x2367bf1)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2367bf1:;
eax=M32(esi,12);
ecx=(ebp-0x328u);
esi=M32(ebp-0x34u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x328u,0)=0x0u;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x320u,0)=0x0u;
MV(ebp-0x31cu,0)=x0;
M32(ebp-0x30cu,0)=0x0u;
M32(ebp-0x308u,0)=0x0u;
M32(ebp-0x304u,0)=0x0u;
M32(ebp-0x300u,0)=0x0u;
CP(0x2367c55)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x328u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367e07;}
L2367c66:;
eax=M32(ebp-0x300u,0);
eax=eax*M32(ebp-0x304u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367e07;}
L2367c7b:;
edx=0;
x1=(V){0,0,0,0};
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367dfa;}
L2367c8b:;
esi=M32(ebp-0x48u,0);
MV(ebp-0x370u,0)=x1;
L2367c95:;
edi=M32(ebp-0x58u,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x20u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x554u,0)=0x0u;
MV(ebp-0x540u,0)=x0;
M32(ebp-0x54cu,0)=0x0u;
edi=0;
x0=x1;
M32(ebp-0x548u,0)=0x0u;
M32(ebp-0x530u,0)=0x0u;
M32(ebp-0x52cu,0)=0x0u;
M32(ebp-0x550u,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367d34;}
L2367cfb:;

L2367d00:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2367d0d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x20u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367d00;}
L2367d2a:;
x1=MV(ebp-0x370u,0);
edx=M32(ebp-0x28u,0);
L2367d34:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x34u,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367d55;}
L2367d47:;
eax=M32(ebp-0x328u,0);
M32(ebp-0x14u,0)=eax;
goto L2367c95;
L2367d55:;
esi=M32(ebp-0x328u,0);
ecx=0;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2367db1;}
L2367d62:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2367d70;}
L2367d6b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2367d70:;
edx=edi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2367d80:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367d80;}
L2367d96:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367dfa;}
L2367db1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367df0;}
L2367dba:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2367dd0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2367dd0;}
L2367deb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2367dfa;}
L2367def:;

L2367df0:;
x1=S_addss(x1,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367df0;}
L2367dfa:;
eax=M32(ebp-0x18u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L2367e0c;
L2367e07:;
esi=0xffffff9cu;
L2367e0c:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x324u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L2367e21:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L2367e31:;
ecx=M32(ebp-0x318u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367e4d;}
L2367e3b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x328u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2367e48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L2367e4d:;
ecx=M32(ebp-0x328u,0);
goto L236798b;
L2367e58:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L2367e6a;}
L2367e5f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2367e68)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2367e6f;
L2367e6a:;
CP(0x2367e6f)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2367e6f:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2367e7d:;
esi=M32(ebp-0x48u,0);
L2367e80:;
edi=M32(ebp-0x58u,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x20u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
edi=0;
M32(ebp-0x578u,0)=0x0u;
M32(ebp-0x574u,0)=0x0u;
M32(ebp-0x55cu,0)=0x0u;
M32(ebp-0x558u,0)=0x0u;
M32(ebp-0x57cu,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
MV(ebp-0x56cu,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2367f10;}
L2367ee3:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2367ef0)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x20u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367ee3;}
L2367f0d:;
edx=M32(ebp-0x28u,0);
L2367f10:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2367f71;}
L2367f16:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
M32(ecx,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x5acu,0)=0x0u;
M32(ebp-0x5a4u,0)=0x0u;
M32(ebp-0x5a0u,0)=0x0u;
MV(ebp-0x598u,0)=x0;
M32(ebp-0x588u,0)=0x0u;
M32(ebp-0x584u,0)=0x0u;
M32(ebp-0x5a8u,0)=0x0u;
goto L2367f7b;
L2367f71:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x0[0];
L2367f7b:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2367e80;}
L2367f88:;
goto L236c496;
L2367f8d:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L23683fa;}
L2367f9f:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2367fb4;}
L2367fa5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x2367fb2)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2367fbd;
L2367fb4:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0x2367fbd)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2367fbd:;
eax=M32(ebx,28);
ecx=(ebp-0x110u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
MV(ebp-0x104u,0)=x0;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
CP(0x2368029)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x110u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23683a9;}
L2368037:;
ecx=M32(ebp-0xe8u,0);
ecx=ecx*M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23683a9;}
L236804c:;
if(((i32)fr<=0)){goto L2368057;}
L236804e:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x3cu,0);
L2368057:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236819c;}
L2368065:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0xe8u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x108u,0);
M32(ebp-0x5d8u,0)=0x0u;
M32(ebp-0x5d0u,0)=0x0u;
M32(ebp-0x5ccu,0)=0x0u;
MV(ebp-0x5c4u,0)=x0;
M32(ebp-0x5b4u,0)=0x0u;
eax=eax*edx;
M32(ebp-0x5b0u,0)=0x0u;
M32(ebp-0x5d4u,0)=0x0u;
eax=eax+M32(ebp-0x110u,0);
M32(ebp-0x28u,0)=eax;
esi=M32(ebp-0x44u,0);
eax=0;
M32(ebp-0x604u,0)=0x0u;
M32(ebp-0x5fcu,0)=0x0u;
M32(ebp-0x5f8u,0)=0x0u;
M32(ebp-0x5e0u,0)=0x0u;
M32(ebp-0x5dcu,0)=0x0u;
M32(ebp-0x600u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x5f0u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236818f;}
L2368128:;
edx=M32(ebp-0x28u,0);

L2368130:;
x0=(V){0,0,0,0};
edi=0;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368170;}
L236813e:;

L2368140:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236814d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368140;}
L236816a:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
L2368170:;
edi=(esi*4);
M32(edx+eax*4,0)=x0[0];
ecx=ecx+edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x3cu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368130;}
L236818c:;
edx=M32(ebp-0x2cu,0);
L236818f:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368065;}
L236819c:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23681b0;}
L23681aa:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23681b0:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23683a5;}
L23681be:;
edi=M32(ebp-0x3cu,0);


L23681d0:;
edx=M32(ebp-0xe8u,0);
edx=edx*M32(ebp-0x108u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x110u,0);
M32(ebp-0x1cu,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x630u,0)=0x0u;
ecx=0;
M32(ebp-0x628u,0)=0x0u;
M32(ebp-0x624u,0)=0x0u;
M32(ebp-0x60cu,0)=0x0u;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x62cu,0)=0x0u;
MV(ebp-0x61cu,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368395;}
L2368239:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23682e7;}
L2368242:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,0);
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236825f;}
L2368251:;
eax=(esi-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23682e7;}
L236825f:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236826d;}
L2368268:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236826d:;
edi=edi-eax;
esi=(edx+48);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x18u,0);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x18u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);

L2368290:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368290;}
L23682d6:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2368395;}
L23682e7:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,0);
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368371;}
L23682f9:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x3cu,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x20u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2368320:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368320;}
L2368364:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2368395;}
L236836e:;
edi=M32(ebp-0x4cu,0);
L2368371:;
edx=edx-edi;
eax=(edi+ecx*4);
edi=M32(ebp-0x3cu,0);
esi=edi;
esi=esi-ecx;

L2368380:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368380;}
L2368395:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23681d0;}
L23683a5:;
esi=0;
goto L23683ae;
L23683a9:;
esi=0xffffff9cu;
L23683ae:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x10cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L23683c3:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L23683d3:;
ecx=M32(ebp-0x100u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23683ef;}
L23683dd:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x110u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23683ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L23683ef:;
ecx=M32(ebp-0x110u,0);
goto L236798b;
L23683fa:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
if((fa==fb)){goto L236840e;}
L2368405:;
esp-=4;M32(esp,0)=0x1u;
CP(0x236840c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2368413;
L236840e:;
CP(0x2368413)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2368413:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2368421:;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1f0u,0);
edi=M32(ebp-0x1f4u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=edi;

L2368440:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);
ecx=ecx|0x20000u;
M32(ebp-0x5cu,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
eax=M32(ebp-0x18u,0);
M32(ebp-0x65cu,0)=0x0u;
M32(ebp-0x654u,0)=0x0u;
M32(ebp-0x650u,0)=0x0u;
MV(ebp-0x648u,0)=x0;
M32(ebp-0x638u,0)=0x0u;
M32(ebp-0x634u,0)=0x0u;
M32(ebp-0x658u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L236850a;}
L23684b7:;
eax=M32(eax,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1f0u,0)=0x0u;
M32(ebp-0x1d4u,0)=0x1u;
esi=M32(eax,8);
edi=M32(eax,40);
edi=edi*esi;
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x30u,0)=edi;
edi=eax;
esi=edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=edi;
ecx=M32(esi,20);

ecx=M32(ebp-0x5cu,0);
ecx=ecx|0x40001u;
M32(ebp-0x5cu,0)=ecx;
goto L236851e;
L236850a:;
esi=M32(ebp-0x18u,0);
eax=M32(eax,24);
eax=eax*M32(esi,8);
eax=eax*edx;
edx=esi;
eax=eax+M32(edx,0);
M32(ebp-0x54u,0)=eax;
L236851e:;
esi=M32(ebp-0x44u,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L236857d;}
L2368526:;
ecx=ecx&0xfffffffeu;
M32(ebp-0x5cu,0)=ecx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=0x12u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368564;}
L236853a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2368564;}
L2368546:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368557;}
L236854d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x2368555)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2368564;
L2368557:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368564;}
L236855b:;
esp-=4;M32(esp,0)=edi;
CP(0x2368561)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2368564:;
edi=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=edi;
MV(ebp-0x1e0u,0)=x0;
M32(ebp-0x24u,0)=edi;
L236857d:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23685ed;}
L2368587:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x54u,0);

L2368590:;
x0=(V){0,0,0,0};
edi=0;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23685d0;}
L236859e:;

L23685a0:;
x0=v_d(M32(eax+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23685ad)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x2cu,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23685a0;}
L23685ca:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x54u,0);
L23685d0:;
M32(edx+ecx*4,0)=x0[0];
edi=(esi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368590;}
L23685ea:;
edi=M32(ebp-0x30u,0);
L23685ed:;
edx=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368440;}
L23685fd:;
goto L236c496;
L2368602:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2368dc1;}
L236860c:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
ecx=M32(ebp-0x18u,0);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2368b1d;}
L2368621:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2368633;}
L2368627:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2368631)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2368639;
L2368633:;
esp-=4;M32(esp,0)=esi;
CP(0x2368639)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2368639:;
eax=M32(ebx,28);
ecx=(ebp-0x13cu);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x13cu,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
MV(ebp-0x130u,0)=x0;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
CP(0x23686a2)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x13cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368acc;}
L23686b0:;
ecx=M32(ebp-0x114u,0);
ecx=ecx*M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368acc;}
L23686c5:;
if(((i32)fr<=0)){goto L23686cb;}
L23686c7:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23686cb:;
edx=M32(ebp-0x34u,0);
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23688b1;}
L23686db:;

L23686e0:;
edx=M32(ebp-0x58u,0);
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x114u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x134u,0);
M32(ebp-0x688u,0)=0x0u;
M32(ebp-0x680u,0)=0x0u;
M32(ebp-0x67cu,0)=0x0u;
MV(ebp-0x674u,0)=x0;
M32(ebp-0x664u,0)=0x0u;
edx=edx*edi;
M32(ebp-0x660u,0)=0x0u;
M32(ebp-0x684u,0)=0x0u;
edx=edx+M32(ebp-0x13cu,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x6b4u,0)=0x0u;
M32(ebp-0x6acu,0)=0x0u;
M32(ebp-0x6a8u,0)=0x0u;
M32(ebp-0x690u,0)=0x0u;
M32(ebp-0x68cu,0)=0x0u;
M32(ebp-0x6b0u,0)=0x0u;
MV(ebp-0x6a0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23688a2;}
L236879f:;
edi=(esi*4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4cu,0)=edi;
eax=(esi*4);
L23687b3:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368890;}
L23687c0:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2368840;}
L23687c5:;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23687dc;}
L23687d2:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2368840;}
L23687dc:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23687ea;}
L23687e5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23687ea:;
M32(ebp-0x14u,0)=esi;
esi=edx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x20u,0)=eax;

L2368800:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236880d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x20u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368800;}
L2368830:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L2368889;}
L2368840:;
eax=ecx;
M32(ebp-0x20u,0)=esi;
eax=eax-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=eax;
L2368850:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236885d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368850;}
L236887b:;
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x24u,0);
eax=M32(ebp-0x4cu,0);
goto L2368890;
L2368889:;
eax=(esi*4);
L2368890:;
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
if((fa!=fb)){goto L23687b3;}
L236889f:;
edi=M32(ebp-0x28u,0);
L23688a2:;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23686e0;}
L23688b1:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23688c8;}
L23688bf:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L23688c8:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368ac8;}
L23688d5:;

L23688e0:;
edx=M32(ebp-0x114u,0);
edx=edx*M32(ebp-0x134u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x13cu,0);
M32(ebp-0x1cu,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x6e0u,0)=0x0u;
ecx=0;
M32(ebp-0x6d8u,0)=0x0u;
M32(ebp-0x6d4u,0)=0x0u;
M32(ebp-0x6bcu,0)=0x0u;
M32(ebp-0x6b8u,0)=0x0u;
M32(ebp-0x6dcu,0)=0x0u;
MV(ebp-0x6ccu,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368ab5;}
L2368949:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23689f5;}
L2368952:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236896c;}
L236895e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23689f5;}
L236896c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236897a;}
L2368975:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236897a:;
edi=esi;
esi=M32(ebp-0x18u,0);
edi=edi-eax;
M32(ebp-0x38u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x18u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x44u,0);
edx=M32(ebp-0x20u,0);

L23689a0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23689a0;}
L23689e7:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2368ab5;}
L23689f5:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368a8f;}
L2368a0a:;
eax=M32(ebp-0x24u,0);
edi=(ecx+3);
M32(ebp-0x14u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x14u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x1cu,0);

L2368a40:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368a40;}
L2368a85:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2368ab5;}
L2368a8c:;
edi=M32(ebp-0x24u,0);
L2368a8f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L2368aa0:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368aa0;}
L2368ab5:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23688e0;}
L2368ac8:;
esi=0;
goto L2368ad1;
L2368acc:;
esi=0xffffff9cu;
L2368ad1:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x138u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L2368ae6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L2368af6:;
ecx=M32(ebp-0x12cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368b12;}
L2368b00:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2368b0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L2368b12:;
ecx=M32(ebp-0x13cu,0);
goto L236798b;
L2368b1d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L2368b2e;}
L2368b24:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2368b2c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2368b34;
L2368b2e:;
esp-=4;M32(esp,0)=esi;
CP(0x2368b34)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2368b34:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368b48;}
L2368b42:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2368b48:;
edi=0;
M32(ebp-0x50u,0)=edi;
{u32 a=M32(ebp-0x34u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2368b56:;
ecx=M32(ebp-0x210u,0);
eax=M32(ebp-0x21cu,0);
edx=M32(ebp-0x220u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x48u,0)=edx;
L2368b71:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x5cu,0);
ecx=ecx|0x100000u;
M32(ebp-0x5cu,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x44u,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x70cu,0)=0x0u;
M32(ebp-0x704u,0)=0x0u;
M32(ebp-0x700u,0)=0x0u;
MV(ebp-0x6f8u,0)=x0;
M32(ebp-0x6e8u,0)=0x0u;
M32(ebp-0x6e4u,0)=0x0u;
M32(ebp-0x708u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2368c2d;}
L2368beb:;
eax=M32(edx,16);
ecx=0;
esi=M32(edx,8);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edx,20);
ecx=M32(ebp-0x5cu,0);
eax=eax*edi;
edi=M32(ebp-0x50u,0);
M32(ebp-0x200u,0)=0x1u;
eax=eax+M32(edx,0);
ecx=ecx|0x200002u;
edx=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x54u,0)=edx;
goto L2368c42;
L2368c2d:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,24);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
edx=M32(ebp-0x48u,0);
M32(ebp-0x54u,0)=eax;
L2368c42:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2368ca4;}
L2368c47:;
ecx=ecx&0xfffffffdu;
M32(ebp-0x5cu,0)=ecx;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x15u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368c8b;}
L2368c5b:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2368c8b;}
L2368c6d:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368c7e;}
L2368c74:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2368c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2368c8b;
L2368c7e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2368c8b;}
L2368c82:;
esp-=4;M32(esp,0)=edx;
CP(0x2368c88)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2368c8b:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=edx;
MV(ebp-0x20cu,0)=x0;
M32(ebp-0x2cu,0)=edx;
L2368ca4:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368daf;}
L2368caf:;
ecx=(esi*4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4cu,0)=ecx;
eax=(esi*4);
ecx=M32(ebp-0x30u,0);
L2368cc6:;
edi=0;
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368d9d;}
L2368cd3:;
edx=M32(ebp-0x54u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2368d50;}
L2368cdb:;
eax=(esi-0x1u);
M32(ebp-0x24u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2368cf2;}
L2368ce8:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2368d50;}
L2368cf2:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2368d00;}
L2368cfb:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2368d00:;
M32(ebp-0x24u,0)=esi;
esi=edx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x20u,0)=eax;

L2368d10:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2368d1d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x20u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368d10;}
L2368d40:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L2368d96;}
L2368d4d:;
edx=M32(ebp-0x54u,0);
L2368d50:;
eax=ecx;
M32(ebp-0x20u,0)=esi;
eax=eax-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
L2368d60:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2368d6d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368d60;}
L2368d8b:;
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x4cu,0);
goto L2368d9d;
L2368d96:;
eax=(esi*4);
L2368d9d:;
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L2368cc6;}
L2368dac:;
edi=M32(ebp-0x50u,0);
L2368daf:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x50u,0)=edi;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368b71;}
L2368dbc:;
goto L236c496;
L2368dc1:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c496;}
L2368dcb:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2368de7;}
L2368dd9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
CP(0x2368de5)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2368df1;
L2368de7:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
CP(0x2368df1)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2368df1:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
edx=M32(eax,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368e0a;}
L2368e04:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2368e0a:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x34u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2368e18:;
esi=M32(ebp-0x48u,0);

L2368e20:;
ecx=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
edi=M32(ebp-0x58u,0);
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x14u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x738u,0)=0x0u;
edi=0;
M32(ebp-0x730u,0)=0x0u;
M32(ebp-0x72cu,0)=0x0u;
M32(ebp-0x714u,0)=0x0u;
M32(ebp-0x710u,0)=0x0u;
M32(ebp-0x734u,0)=0x0u;
MV(ebp-0x724u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2368f42;}
L2368e85:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2368efd;}
L2368e8a:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2368e9e;}
L2368e94:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2368efd;}
L2368e9e:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2368eac;}
L2368ea7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2368eac:;
edx=esi;
esi=M32(ebp-0x2cu,0);
edx=edx-eax;
eax=ecx;
eax=eax-esi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=eax;

L2368ec0:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2368ecd)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x38u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368ec0;}
L2368ef0:;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2368f42;}
L2368efa:;
ecx=M32(ebp-0x14u,0);
L2368efd:;
eax=M32(ebp-0x48u,0);
esi=(edx+edi*4);
ecx=ecx-edx;
eax=eax-edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;

L2368f10:;
x0=v_d(M32(esi+ecx,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2368f1d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,0));
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2368f10;}
L2368f3c:;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
L2368f42:;
edi=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2368e20;}
L2368f52:;
goto L236c496;
L2368f57:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c496;}
L2368f60:;
eax=M32(ebp-0x58u,0);
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x34u,0)=esi;
edx=M32(eax,32);
eax=M32(eax,36);
M32(ebp-0x40u,0)=eax;
eax=edx;
eax=eax*ecx;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=eax*esi;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa==fb)){goto L236a7e1;}
L2368f96:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23699ef;}
L2368fa0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,16));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L236936a;}
L2368fab:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
esi=M32(ebx,28);
eax=M32(esi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2369238;}
L2368fbf:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2368fd4;}
L2368fc7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2368fd2)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2368fd9;
L2368fd4:;
CP(0x2368fd9)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2368fd9:;
eax=M32(esi,12);
ecx=(ebp-0x354u);
esi=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x354u,0)=0x0u;
M32(ebp-0x350u,0)=0x0u;
M32(ebp-0x34cu,0)=0x0u;
MV(ebp-0x348u,0)=x0;
M32(ebp-0x338u,0)=0x0u;
M32(ebp-0x334u,0)=0x0u;
M32(ebp-0x330u,0)=0x0u;
M32(ebp-0x32cu,0)=0x0u;
CP(0x236903d)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x354u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23691e7;}
L236904e:;
eax=M32(ebp-0x32cu,0);
eax=eax*M32(ebp-0x330u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23691e7;}
L2369063:;
edx=0;
x1=(V){0,0,0,0};
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23691da;}
L2369073:;
ecx=M32(ebp-0x30u,0);
MV(ebp-0x370u,0)=x1;

L2369080:;
esi=M32(ebp-0x58u,0);
edi=M32(esi,40);
edi=edi*edx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
x0=(V){0,0,0,0};
M32(ebp-0x764u,0)=0x0u;
MV(ebp-0x750u,0)=x0;
M32(ebp-0x75cu,0)=0x0u;
esi=0;
x0=x1;
M32(ebp-0x758u,0)=0x0u;
M32(ebp-0x740u,0)=0x0u;
M32(ebp-0x73cu,0)=0x0u;
M32(ebp-0x760u,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369118;}
L23690e3:;
x0=v_d(M32(edi+esi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23690f0)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23690e3;}
L236910b:;
x1=MV(ebp-0x370u,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
L2369118:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x40u,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2369139;}
L236912b:;
eax=M32(ebp-0x354u,0);
M32(ebp-0x14u,0)=eax;
goto L2369080;
L2369139:;
esi=M32(ebp-0x354u,0);
ecx=0;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2369191;}
L2369146:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2369154;}
L236914f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2369154:;
edx=edi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2369160:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369160;}
L2369176:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23691da;}
L2369191:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23691d0;}
L236919a:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23691b0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23691b0;}
L23691cb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23691da;}
L23691cf:;

L23691d0:;
x1=S_addss(x1,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23691d0;}
L23691da:;
eax=M32(ebp-0x18u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x1[0];
goto L23691ec;
L23691e7:;
esi=0xffffff9cu;
L23691ec:;
M32(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0x350u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L2369201:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L2369211:;
ecx=M32(ebp-0x344u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236922d;}
L236921b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x354u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2369228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L236922d:;
ecx=M32(ebp-0x354u,0);
goto L236798b;
L2369238:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L236924e;}
L2369241:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x236924c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2369253;
L236924e:;
CP(0x2369253)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2369253:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2369261:;
ecx=M32(ebp-0x58u,0);
edi=M32(ecx,40);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x790u,0)=0x0u;
esi=0;
M32(ebp-0x788u,0)=0x0u;
M32(ebp-0x784u,0)=0x0u;
MV(ebp-0x77cu,0)=x0;
M32(ebp-0x76cu,0)=0x0u;
M32(ebp-0x768u,0)=0x0u;
M32(ebp-0x78cu,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=M32(ebp-0x30u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23692ed;}
L23692c2:;
x0=v_d(M32(edi+esi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23692cf)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23692c2;}
L23692ea:;
edx=M32(ebp-0x28u,0);
L23692ed:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236934e;}
L23692f3:;
esi=M32(ebp-0x18u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ecx,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x7bcu,0)=0x0u;
M32(ebp-0x7b4u,0)=0x0u;
M32(ebp-0x7b0u,0)=0x0u;
MV(ebp-0x7a8u,0)=x0;
M32(ebp-0x798u,0)=0x0u;
M32(ebp-0x794u,0)=0x0u;
M32(ebp-0x7b8u,0)=0x0u;
goto L2369358;
L236934e:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x0[0];
L2369358:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369261;}
L2369365:;
goto L236c496;
L236936a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23697cd;}
L2369375:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2369395;}
L2369385:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2369393)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236939d;
L2369395:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x236939d)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236939d:;
eax=M32(ebx,28);
ecx=(ebp-0x168u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x168u,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x164u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x160u,0)=0x0u;
MV(ebp-0x15cu,0)=x0;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
CP(0x2369408)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x168u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236977c;}
L2369416:;
ecx=M32(ebp-0x140u,0);
ecx=ecx*M32(ebp-0x144u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236977c;}
L236942b:;
if(((i32)fr<=0)){goto L2369431;}
L236942d:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2369431:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2369577;}
L236943f:;
edi=M32(ebp-0x58u,0);
L2369442:;
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x140u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x160u,0);
M32(ebp-0x7e8u,0)=0x0u;
M32(ebp-0x7e0u,0)=0x0u;
M32(ebp-0x7dcu,0)=0x0u;
MV(ebp-0x7d4u,0)=x0;
M32(ebp-0x7c4u,0)=0x0u;
eax=eax*edx;
M32(ebp-0x7c0u,0)=0x0u;
M32(ebp-0x7e4u,0)=0x0u;
eax=eax+M32(ebp-0x168u,0);
M32(ebp-0x28u,0)=eax;
ecx=0;
M32(ebp-0x814u,0)=0x0u;
M32(ebp-0x80cu,0)=0x0u;
M32(ebp-0x808u,0)=0x0u;
MV(ebp-0x800u,0)=x0;
M32(ebp-0x7f0u,0)=0x0u;
M32(ebp-0x7ecu,0)=0x0u;
M32(ebp-0x810u,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236956a;}
L23694fd:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp-0x28u,0);
eax=eax*esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=eax;

L2369510:;
x0=(V){0,0,0,0};
edi=0;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369550;}
L236951e:;

L2369520:;
x0=v_d(M32(esi+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236952d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369520;}
L236954a:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
L2369550:;
M32(edx+ecx*4,0)=x0[0];
esi=(esi+eax*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369510;}
L2369561:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x58u,0);
L236956a:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369442;}
L2369577:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236958e;}
L2369585:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L236958e:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2369778;}
L236959c:;

L23695a0:;
edx=M32(ebp-0x140u,0);
edx=edx*M32(ebp-0x160u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x168u,0);
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x840u,0)=0x0u;
M32(ebp-0x838u,0)=0x0u;
M32(ebp-0x834u,0)=0x0u;
M32(ebp-0x81cu,0)=0x0u;
M32(ebp-0x818u,0)=0x0u;
M32(ebp-0x83cu,0)=0x0u;
MV(ebp-0x82cu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369765;}
L236960c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23696b7;}
L2369615:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236962d;}
L2369625:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23696b7;}
L236962d:;
esi=M32(ebp-0x3cu,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236963e;}
L2369639:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236963e:;
edi=M32(ebp-0x18u,0);
esi=esi-eax;
M32(ebp-0x20u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x18u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);

L2369660:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369660;}
L23696a6:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2369765;}
L23696b7:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,0);
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236973f;}
L23696cd:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x3cu,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x20u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23696f0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23696f0;}
L2369734:;
edx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2369765;}
L236973c:;
edi=M32(ebp-0x4cu,0);
L236973f:;
esi=M32(ebp-0x3cu,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2369750:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2369750;}
L2369765:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23695a0;}
L2369778:;
esi=0;
goto L2369781;
L236977c:;
esi=0xffffff9cu;
L2369781:;
M32(ebp-0x4u,0)=0x1fu;
edx=M32(ebp-0x164u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L2369796:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L23697a6:;
ecx=M32(ebp-0x158u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23697c2;}
L23697b0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23697bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L23697c2:;
ecx=M32(ebp-0x168u,0);
goto L236798b;
L23697cd:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L236c496;}
L23697d5:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L236c496;}
L23697dd:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23697fe;}
L23697f3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x23697fc)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2369803;
L23697fe:;
CP(0x2369803)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2369803:;
edi=0;
M32(ebp-0x54u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2369811:;
ecx=M32(ebp-0x23cu,0);
eax=M32(ebp-0x248u,0);
edx=M32(ebp-0x24cu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edx;

L2369830:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x86cu,0)=0x0u;
M32(ebp-0x864u,0)=0x0u;
M32(ebp-0x860u,0)=0x0u;
MV(ebp-0x858u,0)=x0;
M32(ebp-0x848u,0)=0x0u;
M32(ebp-0x844u,0)=0x0u;
M32(ebp-0x868u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L23698e3;}
L236989b:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x22cu,0)=0x1u;
eax=M32(eax,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
edx=M32(eax,40);
edx=edx*esi;
esi=M32(ebp-0x34u,0);
edx=edx*edi;
edi=M32(ebp-0x54u,0);
edx=edx+M32(eax,0);
M32(ebp-0x30u,0)=edx;
edx=0;
M32(ebp-0x2cu,0)=edx;
edx=eax;
eax=M32(ebp-0x5cu,0);
eax=eax|0x4u;
M32(ebp-0x5cu,0)=eax;
ecx=M32(edx,20);
edx=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=edx;
goto L23698f8;
L23698e3:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,24);
eax=eax*edi;
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x5cu,0);
L23698f8:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2369959;}
L23698fc:;
eax=eax&0xfffffffbu;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x2bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369940;}
L2369910:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2369940;}
L2369922:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369933;}
L2369929:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2369931)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2369940;
L2369933:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369940;}
L2369937:;
esp-=4;M32(esp,0)=edx;
CP(0x236993d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2369940:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=edx;
MV(ebp-0x238u,0)=x0;
M32(ebp-0x2cu,0)=edx;
L2369959:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23699dd;}
L2369967:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp-0x24u,0);
eax=eax*esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=eax;
L2369976:;
x0=(V){0,0,0,0};
edi=0;
M32(ebp-0x1cu,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23699c0;}
L2369984:;


L2369990:;
x0=v_d(M32(esi+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236999d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369990;}
L23699ba:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L23699c0:;
M32(edx+ecx*4,0)=x0[0];
edi=(eax*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+edi;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369976;}
L23699d7:;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x54u,0);
L23699dd:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369830;}
L23699ea:;
goto L236c496;
L23699ef:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L236a0a6;}
L2369a01:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2369e7d;}
L2369a0b:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2369a21;}
L2369a11:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edx;
CP(0x2369a1f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2369a29;
L2369a21:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x2369a29)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2369a29:;
eax=M32(ebx,28);
ecx=(ebp-0x194u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x194u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x190u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18cu,0)=0x0u;
MV(ebp-0x188u,0)=x0;
M32(ebp-0x178u,0)=0x0u;
M32(ebp-0x174u,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
CP(0x2369a94)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x194u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369e2c;}
L2369aa2:;
ecx=M32(ebp-0x16cu,0);
ecx=ecx*M32(ebp-0x170u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369e2c;}
L2369ab7:;
if(((i32)fr<=0)){goto L2369abd;}
L2369ab9:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2369abd:;
edx=M32(ebp-0x40u,0);
edi=0;
M32(ebp-0x30u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369c23;}
L2369acd:;

L2369ad0:;
edx=M32(ebp-0x58u,0);
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0x16cu,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x18cu,0);
M32(ebp-0x898u,0)=0x0u;
M32(ebp-0x890u,0)=0x0u;
M32(ebp-0x88cu,0)=0x0u;
MV(ebp-0x884u,0)=x0;
M32(ebp-0x874u,0)=0x0u;
edx=edx*edi;
M32(ebp-0x870u,0)=0x0u;
M32(ebp-0x894u,0)=0x0u;
edx=edx+M32(ebp-0x194u,0);
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x8c4u,0)=0x0u;
M32(ebp-0x8bcu,0)=0x0u;
M32(ebp-0x8b8u,0)=0x0u;
M32(ebp-0x8a0u,0)=0x0u;
M32(ebp-0x89cu,0)=0x0u;
M32(ebp-0x8c0u,0)=0x0u;
MV(ebp-0x8b0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369c14;}
L2369b8f:;
edi=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=eax;
L2369b95:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369c09;}
L2369b99:;
eax=edx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x28u,0)=eax;
edx=edi;
L2369ba3:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369be6;}
L2369ba9:;
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
L2369bb2:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2369bbf)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
M32(eax,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369bb2;}
L2369be3:;
edx=M32(ebp-0x24u,0);
L2369be6:;
edi=(esi*4);
eax=eax+0x4u;
ecx=ecx+edi;
M32(ebp-0x28u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L2369ba3;}
L2369c00:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x44u,0);
L2369c09:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L2369b95;}
L2369c11:;
edi=M32(ebp-0x30u,0);
L2369c14:;
edx=M32(ebp-0x40u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369ad0;}
L2369c23:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369c3a;}
L2369c31:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L2369c3a:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369e28;}
L2369c47:;

L2369c50:;
edx=M32(ebp-0x16cu,0);
edx=edx*M32(ebp-0x18cu,0);
edx=edx*eax;
edx=edx+M32(ebp-0x194u,0);
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x8f0u,0)=0x0u;
M32(ebp-0x8e8u,0)=0x0u;
M32(ebp-0x8e4u,0)=0x0u;
M32(ebp-0x8ccu,0)=0x0u;
M32(ebp-0x8c8u,0)=0x0u;
M32(ebp-0x8ecu,0)=0x0u;
MV(ebp-0x8dcu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369e15;}
L2369cbc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2369d6a;}
L2369cc5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2369cdd;}
L2369cd5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2369d67;}
L2369cdd:;
esi=M32(ebp-0x44u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2369cee;}
L2369ce9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2369cee:;
edi=M32(ebp-0x18u,0);
esi=esi-eax;
M32(ebp-0x20u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x18u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);

L2369d10:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369d10;}
L2369d56:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2369e15;}
L2369d67:;
eax=M32(ebp-0x44u,0);
L2369d6a:;
esi=M32(ebp-0x18u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369def;}
L2369d79:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x20u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2369da0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2369da0;}
L2369de4:;
edx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2369e15;}
L2369dec:;
edi=M32(ebp-0x4cu,0);
L2369def:;
esi=M32(ebp-0x44u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2369e00:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2369e00;}
L2369e15:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369c50;}
L2369e28:;
esi=0;
goto L2369e31;
L2369e2c:;
esi=0xffffff9cu;
L2369e31:;
M32(ebp-0x4u,0)=0x24u;
edx=M32(ebp-0x190u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L2369e46:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L2369e56:;
ecx=M32(ebp-0x184u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369e72;}
L2369e60:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x194u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2369e6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L2369e72:;
ecx=M32(ebp-0x194u,0);
goto L236798b;
L2369e7d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2369e94;}
L2369e86:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edx;
CP(0x2369e92)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2369e9c;
L2369e94:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x2369e9c)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2369e9c:;
edi=0;
M32(ebp-0x54u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L2369eaa:;
ecx=M32(ebp-0x268u,0);
eax=M32(ebp-0x274u,0);
edx=M32(ebp-0x278u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edx;
L2369ec5:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x91cu,0)=0x0u;
M32(ebp-0x914u,0)=0x0u;
M32(ebp-0x910u,0)=0x0u;
MV(ebp-0x908u,0)=x0;
M32(ebp-0x8f8u,0)=0x0u;
M32(ebp-0x8f4u,0)=0x0u;
M32(ebp-0x918u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2369f72;}
L2369f30:;
edx=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x258u,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
ecx=M32(edx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=M32(ebp-0x34u,0);
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x5cu,0);
edx=M32(ebp-0x30u,0);
eax=eax|0x10u;
M32(ebp-0x5cu,0)=eax;
edi=edx;
M32(ebp-0x1cu,0)=edx;
goto L2369f88;
L2369f72:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,24);
edi=edi*M32(ebp-0x54u,0);
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x1cu,0)=edi;
L2369f88:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2369fe9;}
L2369f8c:;
eax=eax&0xffffffefu;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369fd0;}
L2369fa0:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2369fd0;}
L2369fb2:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369fc3;}
L2369fb9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2369fc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2369fd0;
L2369fc3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2369fd0;}
L2369fc7:;
esp-=4;M32(esp,0)=edx;
CP(0x2369fcd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2369fd0:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=edx;
MV(ebp-0x264u,0)=x0;
M32(ebp-0x2cu,0)=edx;
L2369fe9:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2369ff7;}
L2369ff0:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x44u,0);
L2369ff7:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a091;}
L236a002:;
M32(ebp-0x4cu,0)=eax;
L236a005:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a082;}
L236a00d:;
eax=M32(ebp-0x1cu,0);
edx=(esi*4);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x50u,0)=ecx;

L236a020:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a06b;}
L236a026:;
x0=v_d(M32(eax,0));
M32(ebp-0x28u,0)=x0[0];

L236a030:;
eax=M32(ebp-0x24u,0);
x0=v_d(M32(eax+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236a040)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x28u,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x48u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x28u,0)=x0[0];
M32(eax,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a030;}
L236a061:;
ecx=M32(ebp-0x50u,0);
edx=(esi*4);
L236a06b:;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
M32(ebp-0x50u,0)=ecx;
if((fa!=fb)){goto L236a020;}
L236a07c:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x44u,0);
L236a082:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L236a005;}
L236a08e:;
edx=M32(ebp-0x30u,0);
L236a091:;
edi=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2369ec5;}
L236a0a1:;
goto L236c496;
L236a0a6:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236a687;}
L236a0b0:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236a0c7;}
L236a0b6:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edx;
CP(0x236a0c5)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236a0d2;
L236a0c7:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x236a0d2)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236a0d2:;
eax=M32(ebx,28);
ecx=(ebp-0x8cu);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8cu,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x88u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=0x0u;
MV(ebp-0x80u,0)=x0;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
CP(0x236a12f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x8cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a639;}
L236a13d:;
ecx=M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a639;}
L236a14c:;
if(((i32)fr<=0)){goto L236a152;}
L236a14e:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236a152:;
eax=M32(ebp-0x84u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236a2f3;}
L236a169:;

L236a170:;
edi=M32(ebp-0x58u,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x14u,0)=ecx;
edi=M32(ebp-0x64u,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x34u,0);
eax=M32(ebp-0x74u,0);
M32(ebp-0x948u,0)=0x0u;
M32(ebp-0x940u,0)=0x0u;
M32(ebp-0x93cu,0)=0x0u;
edi=edi*edx;
edx=0;
MV(ebp-0x934u,0)=x0;
M32(ebp-0x924u,0)=0x0u;
M32(ebp-0x920u,0)=0x0u;
M32(ebp-0x944u,0)=0x0u;
edi=edi+M32(ebp-0x8cu,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236a29d;}
L236a1f9:;

L236a200:;
eax=eax*M32(ebp-0x34u,0);
eax=eax*edx;
eax=eax+edi;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L236a284;}
L236a212:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x28u,0)=edx;
L236a218:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a264;}
L236a21e:;
x0=v_d(M32(eax,0));
M32(ebp-0x4cu,0)=x0[0];

L236a230:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236a23d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x4cu,0)=x0[0];
M32(eax,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a230;}
L236a261:;
edx=M32(ebp-0x28u,0);
L236a264:;
edi=(esi*4);
eax=eax+0x4u;
ecx=ecx+edi;
M32(ebp-0x1cu,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L236a218;}
L236a27e:;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x20u,0);
L236a284:;
eax=M32(ebp-0x38u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a200;}
L236a294:;
eax=M32(ebp-0x84u,0);
M32(ebp-0x34u,0)=eax;
L236a29d:;
edx=M32(ebp-0x2cu,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44cu,0)=0x0u;
M32(ebp-0x444u,0)=0x0u;
M32(ebp-0x440u,0)=0x0u;
MV(ebp-0x438u,0)=x0;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x424u,0)=0x0u;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a170;}
L236a2f3:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a310;}
L236a301:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x84u,0);
M32(ebp-0x34u,0)=eax;
L236a310:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236a635;}
L236a31e:;
eax=M32(ebp-0x38cu,0);
ecx=M32(ebp-0x398u,0);
edx=M32(ebp-0x39cu,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x48u,0)=edx;

L236a340:;
esi=M32(ebp-0x64u,0);
esi=esi*eax;
eax=0;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
esi=esi*edi;
edi=M32(ebp-0x74u,0);
M32(ebp-0x50u,0)=edi;
esi=esi+M32(ebp-0x8cu,0);
M32(ebp-0x54u,0)=esi;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236a5dc;}
L236a370:;
edi=edi*M32(ebp-0x34u,0);
edi=edi*eax;
edi=edi+esi;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edi;
if((fa==fb)){goto L236a3e4;}
L236a385:;
eax=M32(esi,16);
edx=M32(esi,28);
edi=M32(ebp-0x18u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,8);
esi=M32(esi,24);
ecx=esi;
ecx=ecx*edx;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x388u,0)=0x2u;
M32(ebp-0x37cu,0)=0x1u;
M32(ebp-0x378u,0)=0x1u;
ecx=ecx*eax;
eax=M32(ebp-0x5cu,0);
eax=eax|0x8u;
M32(ebp-0x5cu,0)=eax;
ecx=ecx*M32(ebp-0x14u,0);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x1cu,0);
edx=ecx;
M32(ebp-0x48u,0)=ecx;
esi=edx;
M32(ebp-0x2cu,0)=edx;
ecx=0;
goto L236a3f9;
L236a3e4:;
esi=M32(esi,24);
esi=esi*eax;
eax=M32(ebp-0x18u,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x2cu,0)=esi;
L236a3f9:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L236a450;}
L236a3fd:;
eax=eax&0xfffffff7u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x4u,0)=0x2fu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a43e;}
L236a40e:;
ecx=M32(ecx,0);
esi=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236a43e;}
L236a420:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a431;}
L236a427:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x236a42f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236a43e;
L236a431:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a43e;}
L236a435:;
esp-=4;M32(esp,0)=edx;
CP(0x236a43b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236a43e:;
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=edx;
MV(ebp-0x388u,0)=x0;
M32(ebp-0x30u,0)=edx;
L236a450:;
eax=M32(ebp-0x44u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a5b8;}
L236a45d:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236a50b;}
L236a466:;
edx=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(esi+edx*4);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236a47c;}
L236a474:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236a508;}
L236a47c:;
edx=M32(ebp-0x44u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236a48d;}
L236a488:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236a48d:;
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x24u,0)=edx;
edx=(edi+48);
M32(ebp-0x20u,0)=edx;
edx=edi;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x38u,0);

L236a4b0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(esi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a4b0;}
L236a4f7:;
esi=M32(ebp-0x2cu,0);
eax=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236a5b5;}
L236a508:;
eax=M32(ebp-0x44u,0);
L236a50b:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a58c;}
L236a512:;
edx=(ecx+3);
edx=(edi+edx*4);
M32(ebp-0x20u,0)=edx;
eax=(ecx+1);
eax=(esi+eax*4);
edx=edi;
edx=edx-esi;
esi=M32(ebp-0x44u,0);
esi=esi-ecx;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x20u,0);
esi=esi-0x4u;
edi=M32(ebp-0x38u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L236a540:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236a540;}
L236a584:;
edi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236a5b5;}
L236a58c:;
edx=M32(ebp-0x2cu,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x44u,0);
edx=edx-ecx;

L236a5a0:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L236a5a0;}
L236a5b5:;
edx=M32(ebp-0x48u,0);
L236a5b8:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a370;}
L236a5d1:;
eax=M32(ebp-0x84u,0);
M32(ebp-0x34u,0)=eax;
goto L236a5df;
L236a5dc:;
eax=M32(ebp-0x34u,0);
L236a5df:;
edi=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x478u,0)=0x0u;
M32(ebp-0x470u,0)=0x0u;
M32(ebp-0x46cu,0)=0x0u;
MV(ebp-0x464u,0)=x0;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x450u,0)=0x0u;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a340;}
L236a635:;
esi=0;
goto L236a63e;
L236a639:;
esi=0xffffff9cu;
L236a63e:;
M32(ebp-0x4u,0)=0x31u;
edx=M32(ebp-0x88u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236a653:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L236a663:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236a67c;}
L236a66a:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236a677)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L236a67c:;
ecx=M32(ebp-0x8cu,0);
goto L236798b;
L236a687:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edx;
if((fa==fb)){goto L236a69f;}
L236a696:;
esp-=4;M32(esp,0)=0x1u;
CP(0x236a69d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236a6a4;
L236a69f:;
CP(0x236a6a4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236a6a4:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L236a6b2:;
edi=M32(ebp-0x28u,0);
L236a6b5:;
esi=M32(ebp-0x58u,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x18u,0);
M32(ebp-0x974u,0)=0x0u;
M32(ebp-0x96cu,0)=0x0u;
edx=M32(edx,40);
edx=edx*M32(ebp-0x24u,0);
M32(ebp-0x968u,0)=0x0u;
MV(ebp-0x960u,0)=x0;
M32(ebp-0x950u,0)=0x0u;
M32(ebp-0x94cu,0)=0x0u;
edx=edx*M32(esi,8);
M32(ebp-0x970u,0)=0x0u;
edx=edx+M32(esi,0);
M32(ebp-0x20u,0)=edx;
esi=M32(ebp-0x34u,0);
eax=0;
M32(ebp-0x9a0u,0)=0x0u;
M32(ebp-0x998u,0)=0x0u;
M32(ebp-0x994u,0)=0x0u;
M32(ebp-0x97cu,0)=0x0u;
M32(ebp-0x978u,0)=0x0u;
M32(ebp-0x99cu,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x98cu,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a7cc;}
L236a772:;
x0=(V){0,0,0,0};
edi=0;
M32(ebp-0x4cu,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236a7b0;}
L236a780:;
x0=v_d(M32(ecx+edi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236a78d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x14u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x4cu,0)=x0[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a780;}
L236a7aa:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
L236a7b0:;
edi=(esi*4);
M32(edx+eax*4,0)=x0[0];
ecx=ecx+edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a772;}
L236a7cc:;
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a6b5;}
L236a7dc:;
goto L236c496;
L236a7e1:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236b83d;}
L236a7eb:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L236afe6;}
L236a7ff:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236ad2d;}
L236a809:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236a81d;}
L236a80f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x236a81b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236a823;
L236a81d:;
esp-=4;M32(esp,0)=esi;
CP(0x236a823)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236a823:;
eax=M32(ebx,28);
ecx=(ebp-0x1c0u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1c0u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1bcu,0)=0x0u;
M32(ebp-0x1b8u,0)=0x0u;
MV(ebp-0x1b4u,0)=x0;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
CP(0x236a88c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1c0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236acdc;}
L236a89a:;
ecx=M32(ebp-0x198u,0);
ecx=ecx*M32(ebp-0x19cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236acdc;}
L236a8af:;
if(((i32)fr<=0)){goto L236a8b5;}
L236a8b1:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236a8b5:;
edx=M32(ebp-0x40u,0);
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236aac3;}
L236a8c5:;
ecx=M32(ebp-0x58u,0);
edx=M32(ecx,40);
edx=edx*edi;
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
M32(ebp-0x30u,0)=edx;
ecx=M32(ebp-0x198u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x1b8u,0);
M32(ebp-0x9ccu,0)=0x0u;
M32(ebp-0x9c4u,0)=0x0u;
M32(ebp-0x9c0u,0)=0x0u;
MV(ebp-0x9b8u,0)=x0;
M32(ebp-0x9a8u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0x9a4u,0)=0x0u;
M32(ebp-0x9c8u,0)=0x0u;
ecx=ecx+M32(ebp-0x1c0u,0);
M32(ebp-0x2cu,0)=ecx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x9f8u,0)=0x0u;
M32(ebp-0x9f0u,0)=0x0u;
M32(ebp-0x9ecu,0)=0x0u;
M32(ebp-0x9d4u,0)=0x0u;
M32(ebp-0x9d0u,0)=0x0u;
M32(ebp-0x9f4u,0)=0x0u;
MV(ebp-0x9e4u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236aab4;}
L236a984:;
edi=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;

L236a990:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236aaa5;}
L236a998:;
eax=M32(ebp-0x44u,0);
edi=(esi*4);
M32(ebp-0x4cu,0)=eax;
eax=(esi*4);
M32(ebp-0x24u,0)=edi;

L236a9b0:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236aa90;}
L236a9bd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236aa40;}
L236a9c2:;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=edi;
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236a9d9;}
L236a9cf:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236aa40;}
L236a9d9:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236a9e7;}
L236a9e2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236a9e7:;
ecx=esi;
esi=M32(ebp-0x2cu,0);
ecx=ecx-eax;
eax=edx;
eax=eax-esi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x38u,0)=eax;

L236aa00:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236aa0d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x38u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236aa00;}
L236aa30:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L236aa89;}
L236aa40:;
eax=edx;
M32(ebp-0x20u,0)=esi;
eax=eax-ecx;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=eax;
L236aa50:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236aa5d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236aa50;}
L236aa7b:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x24u,0);
goto L236aa90;
L236aa89:;
eax=(esi*4);
L236aa90:;
edx=edx+eax;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L236a9b0;}
L236aa9f:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x44u,0);
L236aaa5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L236a990;}
L236aab1:;
edi=M32(ebp-0x28u,0);
L236aab4:;
edx=M32(ebp-0x40u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236a8c5;}
L236aac3:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236aada;}
L236aad1:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L236aada:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236acd8;}
L236aae7:;

L236aaf0:;
edx=M32(ebp-0x198u,0);
edx=edx*M32(ebp-0x1b8u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x1c0u,0);
M32(ebp-0x4cu,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0xa24u,0)=0x0u;
ecx=0;
M32(ebp-0xa1cu,0)=0x0u;
M32(ebp-0xa18u,0)=0x0u;
M32(ebp-0xa00u,0)=0x0u;
M32(ebp-0x9fcu,0)=0x0u;
M32(ebp-0xa20u,0)=0x0u;
MV(ebp-0xa10u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236acc5;}
L236ab59:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236ac05;}
L236ab62:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236ab7c;}
L236ab6e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236ac05;}
L236ab7c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236ab8a;}
L236ab85:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236ab8a:;
edi=esi;
esi=M32(ebp-0x18u,0);
edi=edi-eax;
M32(ebp-0x38u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x18u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x20u,0);

L236abb0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236abb0;}
L236abf7:;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236acc5;}
L236ac05:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236ac9f;}
L236ac1a:;
eax=M32(ebp-0x24u,0);
edi=(ecx+3);
M32(ebp-0x14u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x14u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x4cu,0);

L236ac50:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L236ac50;}
L236ac95:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236acc5;}
L236ac9c:;
edi=M32(ebp-0x24u,0);
L236ac9f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L236acb0:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236acb0;}
L236acc5:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236aaf0;}
L236acd8:;
esi=0;
goto L236ace1;
L236acdc:;
esi=0xffffff9cu;
L236ace1:;
M32(ebp-0x4u,0)=0x29u;
edx=M32(ebp-0x1bcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236acf6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L236ad06:;
ecx=M32(ebp-0x1b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ad22;}
L236ad10:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1c0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236ad1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L236ad22:;
ecx=M32(ebp-0x1c0u,0);
goto L236798b;
L236ad2d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L236ad42;}
L236ad36:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x236ad40)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236ad48;
L236ad42:;
esp-=4;M32(esp,0)=esi;
CP(0x236ad48)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236ad48:;
edi=0;
M32(ebp-0x50u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L236ad56:;
ecx=M32(ebp-0x294u,0);
eax=M32(ebp-0x2a0u,0);
edx=M32(ebp-0x2a4u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x48u,0)=edx;
L236ad71:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0xa50u,0)=0x0u;
M32(ebp-0xa48u,0)=0x0u;
M32(ebp-0xa44u,0)=0x0u;
MV(ebp-0xa3cu,0)=x0;
M32(ebp-0xa2cu,0)=0x0u;
M32(ebp-0xa28u,0)=0x0u;
M32(ebp-0xa4cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L236ae1e;}
L236addc:;
edx=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x284u,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
ecx=M32(edx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=M32(ebp-0x34u,0);
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x5cu,0);
edx=M32(ebp-0x48u,0);
eax=eax|0x20u;
M32(ebp-0x5cu,0)=eax;
edi=edx;
M32(ebp-0x30u,0)=edx;
goto L236ae34;
L236ae1e:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,24);
edi=edi*M32(ebp-0x50u,0);
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x30u,0)=edi;
L236ae34:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L236ae95;}
L236ae38:;
eax=eax&0xffffffdfu;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ae7c;}
L236ae4c:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236ae7c;}
L236ae5e:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ae6f;}
L236ae65:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x236ae6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236ae7c;
L236ae6f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ae7c;}
L236ae73:;
esp-=4;M32(esp,0)=edx;
CP(0x236ae79)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236ae7c:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=edx;
MV(ebp-0x290u,0)=x0;
M32(ebp-0x2cu,0)=edx;
L236ae95:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236ae9f;}
L236ae99:;
ecx=esi;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236ae9f:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236afd1;}
L236aeaa:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
L236aeb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236afc2;}
L236aeb8:;
edx=(esi*4);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x28u,0)=edx;
eax=(esi*4);
edx=M32(ebp-0x54u,0);

L236aed0:;
edi=0;
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236afad;}
L236aedd:;
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236af60;}
L236aee9:;
eax=(esi-0x1u);
M32(ebp-0x24u,0)=edi;
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236af00;}
L236aef6:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236af60;}
L236af00:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236af0e;}
L236af09:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236af0e:;
ecx=esi;
esi=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=edx;
eax=eax-esi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x38u,0)=eax;

L236af20:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236af2d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x38u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236af20;}
L236af50:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x54u,0);
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236afa6;}
L236af5d:;
ecx=M32(ebp-0x30u,0);
L236af60:;
eax=edx;
M32(ebp-0x20u,0)=esi;
eax=eax-ecx;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
L236af70:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236af7d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236af70;}
L236af9b:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x28u,0);
goto L236afad;
L236afa6:;
eax=(esi*4);
L236afad:;
edx=edx+eax;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=edx;
if((fa!=fb)){goto L236aed0;}
L236afbc:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x44u,0);
L236afc2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L236aeb0;}
L236afce:;
edx=M32(ebp-0x48u,0);
L236afd1:;
edi=M32(ebp-0x50u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x50u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236ad71;}
L236afe1:;
goto L236c496;
L236afe6:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236b5af;}
L236aff0:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236b005;}
L236aff6:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x236b003)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236b00e;
L236b005:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x236b00e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236b00e:;
eax=M32(ebx,28);
ecx=(ebp-0xb8u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb8u,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xb0u,0)=0x0u;
MV(ebp-0xacu,0)=x0;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
CP(0x236b078)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xb8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236b55e;}
L236b086:;
ecx=M32(ebp-0x90u,0);
ecx=ecx*M32(ebp-0x94u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236b55e;}
L236b09b:;
if(((i32)fr<=0)){goto L236b0a1;}
L236b09d:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236b0a1:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236b2e8;}
L236b0af:;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x50u,0)=eax;

L236b0c0:;
edi=M32(ebp-0x58u,0);
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x90u,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x50u,0);
eax=M32(ebp-0xa0u,0);
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0xa7cu,0)=0x0u;
M32(ebp-0xa74u,0)=0x0u;
edi=edi*ecx;
M32(ebp-0xa70u,0)=0x0u;
MV(ebp-0xa68u,0)=x0;
M32(ebp-0xa58u,0)=0x0u;
M32(ebp-0xa54u,0)=0x0u;
edi=edi+M32(ebp-0xb8u,0);
M32(ebp-0xa78u,0)=0x0u;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x4a0u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236b290;}
L236b14f:;

L236b150:;
ecx=M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x50u,0);
ecx=ecx*eax;
ecx=ecx+edi;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L236b275;}
L236b169:;
eax=M32(ebp-0x44u,0);
edi=(esi*4);
M32(ebp-0x4cu,0)=eax;
eax=(esi*4);
M32(ebp-0x54u,0)=edi;
L236b180:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236b260;}
L236b18d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236b210;}
L236b196:;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=edi;
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236b1b1;}
L236b1a3:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236b210;}
L236b1b1:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236b1bf;}
L236b1ba:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236b1bf:;
edx=esi;
esi=ecx;
edx=edx-eax;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x14u,0)=eax;
L236b1d0:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236b1dd)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x14u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b1d0;}
L236b200:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L236b259;}
L236b210:;
eax=edx;
M32(ebp-0x38u,0)=esi;
eax=eax-ecx;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
L236b220:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236b22d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x2cu,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236b220;}
L236b24b:;
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x54u,0);
goto L236b260;
L236b259:;
eax=(esi*4);
L236b260:;
edx=edx+eax;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L236b180;}
L236b26f:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x48u,0);
L236b275:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b150;}
L236b282:;
edx=M32(ebp-0xb0u,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=edx;
goto L236b293;
L236b290:;
edx=M32(ebp-0x50u,0);
L236b293:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4a4u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x49cu,0)=0x0u;
M32(ebp-0x498u,0)=0x0u;
MV(ebp-0x490u,0)=x0;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x47cu,0)=0x0u;
M32(ebp-0x4a0u,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b0c0;}
L236b2e6:;
goto L236b2f1;
L236b2e8:;
edx=M32(ebp-0xb0u,0);
M32(ebp-0x50u,0)=edx;
L236b2f1:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236b30e;}
L236b2ff:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xb0u,0);
M32(ebp-0x50u,0)=edx;
L236b30e:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236b55a;}
L236b31c:;

L236b320:;
edi=M32(ebp-0x90u,0);
ecx=0;
edi=edi*edx;
M32(ebp-0x4ccu,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
edi=edi*eax;
eax=M32(ebp-0xa0u,0);
M32(ebp-0x24u,0)=eax;
edi=edi+M32(ebp-0xb8u,0);
M32(ebp-0x54u,0)=edi;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236b504;}
L236b356:;
edx=eax;
edx=edx*M32(ebp-0x50u,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x18u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236b4e8;}
L236b383:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236b428;}
L236b38c:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236b3a4;}
L236b396:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236b428;}
L236b3a4:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236b3b2;}
L236b3ad:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236b3b2:;
M32(ebp-0x14u,0)=esi;
esi=edx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-edi;
eax=(edx+48);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=eax;
eax=(edi+16);
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);

L236b3d0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b3d0;}
L236b417:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236b4e5;}
L236b428:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b4bf;}
L236b435:;
eax=M32(ebp-0x2cu,0);
edi=(ecx+3);
M32(ebp-0x14u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x14u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x30u,0);

L236b470:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L236b470;}
L236b4b5:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236b4e5;}
L236b4bc:;
edi=M32(ebp-0x2cu,0);
L236b4bf:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L236b4d0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236b4d0;}
L236b4e5:;
eax=M32(ebp-0x24u,0);
L236b4e8:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b356;}
L236b4fb:;
edx=M32(ebp-0xb0u,0);
M32(ebp-0x50u,0)=edx;
L236b504:;
eax=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4d0u,0)=0x0u;
M32(ebp-0x4c8u,0)=0x0u;
M32(ebp-0x4c4u,0)=0x0u;
MV(ebp-0x4bcu,0)=x0;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x4a8u,0)=0x0u;
M32(ebp-0x4ccu,0)=0x0u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b320;}
L236b55a:;
esi=0;
goto L236b563;
L236b55e:;
esi=0xffffff9cu;
L236b563:;
M32(ebp-0x4u,0)=0x3du;
edx=M32(ebp-0xb4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236b578:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L236b588:;
ecx=M32(ebp-0xa8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236b5a4;}
L236b592:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236b59f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L236b5a4:;
ecx=M32(ebp-0xb8u,0);
goto L236798b;
L236b5af:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L236b5c5;}
L236b5bb:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x236b5c3)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236b5cb;
L236b5c5:;
esp-=4;M32(esp,0)=esi;
CP(0x236b5cb)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236b5cb:;
edx=0;
M32(ebp-0x54u,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L236b5d9:;

L236b5e0:;
esi=M32(ebp-0x58u,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x48u,0)=ecx;
edi=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
M32(ebp-0xaa8u,0)=0x0u;
M32(ebp-0xaa0u,0)=0x0u;
M32(ebp-0xa9cu,0)=0x0u;
esi=M32(edi,8);
edx=edx*esi;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x18u,0);
MV(ebp-0xa94u,0)=x0;
M32(ebp-0xa84u,0)=0x0u;
edx=edx*M32(edi,40);
esi=M32(esi,24);
M32(ebp-0x14u,0)=esi;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x4cu,0);
edx=edx+M32(edi,0);
edi=M32(edi,28);
eax=eax*edi;
M32(ebp-0x30u,0)=edx;
edx=0;
M32(ebp-0xa80u,0)=0x0u;
M32(ebp-0xaa4u,0)=0x0u;
M32(ebp-0x3f0u,0)=0x0u;
eax=eax*esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236b677);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236b68b;}
L236b685:;
eax=M32(ebp-0x14u,0);
eax=eax*edi;
L236b68b:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236b69f;}
L236b693:;
edi=M32(ebp-0x30u,0);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x48u,0);
L236b69f:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236b7e2;}
L236b6ad:;
edi=M32(ebp-0x30u,0);
L236b6b0:;
edx=eax;
edx=edx*M32(ebp-0x14u,0);
edx=edx*M32(ebp-0x4cu,0);
edx=edx+edi;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L236b7d5;}
L236b6c9:;
eax=M32(ebp-0x44u,0);
edi=(esi*4);
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);
M32(ebp-0x50u,0)=edi;
L236b6e0:;
edi=0;
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236b7c0;}
L236b6ed:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236b76d;}
L236b6f6:;
eax=(esi-0x1u);
M32(ebp-0x24u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236b711;}
L236b703:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236b76d;}
L236b711:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236b71f;}
L236b71a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236b71f:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
eax=M32(ebp-0x48u,0);
eax=eax-edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x38u,0)=eax;
L236b730:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236b73d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x38u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b730;}
L236b760:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236b7b6;}
L236b76d:;
eax=M32(ebp-0x48u,0);
edi=(edx+edi*4);
eax=eax-edx;
M32(ebp-0x20u,0)=esi;
esi=esi-M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;

L236b780:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236b78d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x38u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236b780;}
L236b7ab:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x50u,0);
goto L236b7bd;
L236b7b6:;
eax=(esi*4);
L236b7bd:;
ecx=M32(ebp-0x48u,0);
L236b7c0:;
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=ecx;
if((fa!=fb)){goto L236b6e0;}
L236b7cf:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x30u,0);
L236b7d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b6b0;}
L236b7e2:;
edx=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3f4u,0)=0x0u;
M32(ebp-0x3ecu,0)=0x0u;
M32(ebp-0x3e8u,0)=0x0u;
MV(ebp-0x3e0u,0)=x0;
M32(ebp-0x3d0u,0)=0x0u;
M32(ebp-0x3ccu,0)=0x0u;
M32(ebp-0x3f0u,0)=0x0u;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b5e0;}
L236b838:;
goto L236c496;
L236b83d:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c0ac;}
L236b847:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L236be1f;}
L236b859:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236b86e;}
L236b85f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236b86c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236b877;
L236b86e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236b877)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236b877:;
eax=M32(ebx,28);
ecx=(ebp-0xe4u);
x0=(V){0,0,0,0};
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xe4u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xe0u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xdcu,0)=0x0u;
MV(ebp-0xd8u,0)=x0;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
CP(0x236b8e1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236bdce;}
L236b8ef:;
ecx=M32(ebp-0xbcu,0);
ecx=ecx*M32(ebp-0xc0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236bdce;}
L236b904:;
if(((i32)fr<=0)){goto L236b90a;}
L236b906:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236b90a:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236bb59;}
L236b918:;
ecx=M32(ebp-0xdcu,0);
M32(ebp-0x50u,0)=ecx;
goto L236b926;
L236b923:;
ecx=M32(ebp-0x50u,0);
L236b926:;
edx=M32(ebp-0x58u,0);
esi=M32(ebp-0x58u,0);
edx=M32(edx,40);
edx=edx*edi;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
eax=M32(ebp-0xbcu,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
eax=eax*ecx;
M32(ebp-0xad4u,0)=0x0u;
M32(ebp-0xaccu,0)=0x0u;
M32(ebp-0xac8u,0)=0x0u;
MV(ebp-0xac0u,0)=x0;
M32(ebp-0xab0u,0)=0x0u;
eax=eax*edi;
M32(ebp-0xaacu,0)=0x0u;
M32(ebp-0xad0u,0)=0x0u;
M32(ebp-0x4f8u,0)=0x0u;
eax=eax+M32(ebp-0xe4u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0xccu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bb01;}
L236b9b7:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;

L236b9c0:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bae7;}
L236b9cd:;
ecx=(esi*4);
M32(ebp-0x54u,0)=ecx;
eax=(esi*4);

L236b9e0:;
ecx=M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x50u,0);
ecx=ecx*edi;
edi=0;
M32(ebp-0x14u,0)=edi;
ecx=ecx+M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bacd;}
L236b9fd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236ba80;}
L236ba06:;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=edi;
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236ba21;}
L236ba13:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236ba80;}
L236ba21:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236ba2f;}
L236ba2a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236ba2f:;
edx=esi;
esi=ecx;
edx=edx-eax;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x24u,0)=eax;
L236ba40:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236ba4d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x24u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236ba40;}
L236ba70:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236bac6;}
L236ba7d:;
ecx=M32(ebp-0x2cu,0);
L236ba80:;
eax=edx;
M32(ebp-0x24u,0)=esi;
eax=eax-ecx;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
L236ba90:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236ba9d)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x2cu,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236ba90;}
L236babb:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x54u,0);
goto L236bacd;
L236bac6:;
eax=(esi*4);
L236bacd:;
edi=M32(ebp-0x4cu,0);
edx=edx+eax;
ecx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b9e0;}
L236bae4:;
eax=M32(ebp-0x1cu,0);
L236bae7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L236b9c0;}
L236baf3:;
edx=M32(ebp-0xdcu,0);
edi=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=edx;
goto L236bb04;
L236bb01:;
edx=M32(ebp-0x50u,0);
L236bb04:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4fcu,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4f4u,0)=0x0u;
M32(ebp-0x4f0u,0)=0x0u;
MV(ebp-0x4e8u,0)=x0;
M32(ebp-0x4d8u,0)=0x0u;
M32(ebp-0x4d4u,0)=0x0u;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236b923;}
L236bb57:;
goto L236bb62;
L236bb59:;
edx=M32(ebp-0xdcu,0);
M32(ebp-0x50u,0)=edx;
L236bb62:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bb7f;}
L236bb70:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xdcu,0);
M32(ebp-0x50u,0)=edx;
L236bb7f:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236bdca;}
L236bb8d:;

L236bb90:;
edi=M32(ebp-0xbcu,0);
ecx=0;
edi=edi*edx;
M32(ebp-0x524u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
edi=edi*eax;
eax=M32(ebp-0xccu,0);
M32(ebp-0x24u,0)=eax;
edi=edi+M32(ebp-0xe4u,0);
M32(ebp-0x54u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236bd74;}
L236bbc6:;
edx=eax;
edx=edx*M32(ebp-0x50u,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x18u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bd58;}
L236bbf3:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236bc98;}
L236bbfc:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236bc14;}
L236bc06:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236bc98;}
L236bc14:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236bc22;}
L236bc1d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L236bc22:;
M32(ebp-0x14u,0)=esi;
esi=edx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-edi;
eax=(edx+48);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=eax;
eax=(edi+16);
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);

L236bc40:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bc40;}
L236bc87:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236bd55;}
L236bc98:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bd2f;}
L236bca5:;
eax=M32(ebp-0x2cu,0);
edi=(ecx+3);
M32(ebp-0x14u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x14u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x30u,0);

L236bce0:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L236bce0;}
L236bd25:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236bd55;}
L236bd2c:;
edi=M32(ebp-0x2cu,0);
L236bd2f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L236bd40:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236bd40;}
L236bd55:;
eax=M32(ebp-0x24u,0);
L236bd58:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bbc6;}
L236bd6b:;
edx=M32(ebp-0xdcu,0);
M32(ebp-0x50u,0)=edx;
L236bd74:;
eax=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x528u,0)=0x0u;
M32(ebp-0x520u,0)=0x0u;
M32(ebp-0x51cu,0)=0x0u;
MV(ebp-0x514u,0)=x0;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0x524u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bb90;}
L236bdca:;
esi=0;
goto L236bdd3;
L236bdce:;
esi=0xffffff9cu;
L236bdd3:;
M32(ebp-0x4u,0)=0x36u;
edx=M32(ebp-0xe0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2367998;}
L236bde8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2367998;}
L236bdf8:;
ecx=M32(ebp-0xd4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236be14;}
L236be02:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236be0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2367998;
L236be14:;
ecx=M32(ebp-0xe4u,0);
goto L236798b;
L236be1f:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L236be35;}
L236be28:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236be33)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236be3e;
L236be35:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236be3e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236be3e:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L236be4c:;

L236be50:;
edi=M32(ebp-0x58u,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x48u,0)=ecx;
edi=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
M32(ebp-0xb00u,0)=0x0u;
M32(ebp-0xaf8u,0)=0x0u;
M32(ebp-0xaf4u,0)=0x0u;
ecx=M32(edi,8);
edx=edx*ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(edi,28);
MV(ebp-0xaecu,0)=x0;
M32(ebp-0xadcu,0)=0x0u;
edx=edx*M32(edi,40);
M32(ebp-0xad8u,0)=0x0u;
M32(ebp-0xafcu,0)=0x0u;
M32(ebp-0x41cu,0)=0x0u;
edx=edx+M32(edi,0);
edi=M32(edi,24);
eax=edi;
eax=eax*ecx;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=edi;
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236bee3);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x18u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236bef4;}
L236beef:;
eax=edi;
eax=eax*ecx;
L236bef4:;
eax=eax*M32(edx,32);
edx=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236bf07;}
L236beff:;
ecx=eax;
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236bf07:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c051;}
L236bf12:;
edi=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
L236bf18:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c045;}
L236bf25:;
edi=(esi*4);
M32(ebp-0x54u,0)=edi;
eax=(esi*4);
L236bf36:;
ecx=ecx*M32(ebp-0x20u,0);
edi=0;
M32(ebp-0x24u,0)=edi;
ecx=ecx*M32(ebp-0x14u,0);
ecx=ecx+edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c02d;}
L236bf50:;
edx=M32(ebp-0x48u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236bfe0;}
L236bf5c:;
eax=(edx-0x4u);
M32(ebp-0x24u,0)=edi;
eax=(eax+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236bf77;}
L236bf69:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236bfe0;}
L236bf77:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236bf85;}
L236bf80:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236bf85:;
edx=esi;
esi=ecx;
edx=edx-eax;
eax=M32(ebp-0x48u,0);
eax=eax-ecx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x24u,0)=eax;

L236bfa0:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236bfad)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x24u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bfa0;}
L236bfd0:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236c023;}
L236bfda:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x48u,0);
L236bfe0:;
eax=edx;
M32(ebp-0x38u,0)=esi;
eax=eax-ecx;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
L236bff0:;
x0=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236bffd)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x30u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236bff0;}
L236c01b:;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x54u,0);
goto L236c02a;
L236c023:;
eax=(esi*4);
L236c02a:;
edx=M32(ebp-0x2cu,0);
L236c02d:;
ecx=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x44u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236bf36;}
L236c042:;
eax=M32(ebp-0x1cu,0);
L236c045:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L236bf18;}
L236c051:;
edx=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x420u,0)=0x0u;
M32(ebp-0x418u,0)=0x0u;
M32(ebp-0x414u,0)=0x0u;
MV(ebp-0x40cu,0)=x0;
M32(ebp-0x3fcu,0)=0x0u;
M32(ebp-0x3f8u,0)=0x0u;
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236be50;}
L236c0a7:;
goto L236c496;
L236c0ac:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c496;}
L236c0b6:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L236c0d4;}
L236c0c4:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236c0d2)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L236c0e0;
L236c0d4:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x236c0e0)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L236c0e0:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c0f4;}
L236c0ee:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L236c0f4:;
edi=0;
M32(ebp-0x20u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c496;}
L236c102:;
eax=M32(ebp-0x3c4u,0);
edx=M32(ebp-0x3b8u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x3c8u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x2ccu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x2d0u,0);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x58u,0);
M32(ebp-0x2cu,0)=eax;
L236c132:;
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x50u,0)=ecx;
ecx=0;
M32(ebp-0xb2cu,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0xb24u,0)=0x0u;
M32(ebp-0xb20u,0)=0x0u;
MV(ebp-0xb18u,0)=x0;
M32(ebp-0xb08u,0)=0x0u;
M32(ebp-0xb04u,0)=0x0u;
M32(ebp-0xb28u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c489;}
L236c19c:;

L236c1a0:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
edx=M32(eax,16);
eax=M32(eax,8);
M32(ebp-0x54u,0)=eax;
if((fa==fb)){goto L236c213;}
L236c1b6:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=M32(eax,28);
eax=M32(eax,24);
esi=esi*eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x3b4u,0)=0x2u;
M32(ebp-0x3a8u,0)=0x1u;
M32(ebp-0x3a4u,0)=0x1u;
esi=esi*ecx;
ecx=M32(ebp-0x5cu,0);
eax=esi;
M32(ebp-0x48u,0)=esi;
eax=eax*M32(ebp-0x54u,0);
esi=M32(ebp-0x18u,0);
eax=eax+M32(esi,0);
M32(ebp-0x48u,0)=eax;
eax=0;
M32(ebp-0x28u,0)=eax;
ecx=ecx|0x40u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
goto L236c255;
L236c213:;
esi=M32(ebp-0x18u,0);
ecx=ecx*eax;
M32(ebp-0x2c0u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x2b0u,0)=0x1u;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edx,20);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=esi;
esi=0;

M32(ebp-0x14u,0)=esi;
ecx=M32(ebp-0x5cu,0);
ecx=ecx|0x80u;
M32(ebp-0x30u,0)=edx;
L236c255:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x5cu,0)=ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L236c2f3;}
L236c266:;
ecx=ecx&0xffffff7fu;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x4u,0)=0x43u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c2b3;}
L236c27d:;
ecx=M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c2b0;}
L236c28f:;
ecx=M32(ebp-0x2c0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c2a3;}
L236c299:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x236c2a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236c2b0;
L236c2a3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c2b0;}
L236c2a7:;
esp-=4;M32(esp,0)=edx;
CP(0x236c2ad)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236c2b0:;
ecx=M32(ebp-0x5cu,0);
L236c2b3:;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x2c8u,0)=0x0u;
M32(ebp-0x2c4u,0)=0x0u;
MV(ebp-0x2bcu,0)=x0;
M32(ebp-0x2acu,0)=0x0u;
M32(ebp-0x2a8u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L236c2f3:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L236c37d;}
L236c2fc:;
ecx=ecx&0xffffffbfu;
M32(ebp-0x5cu,0)=ecx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x44u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c33f;}
L236c310:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c33f;}
L236c31c:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c32f;}
L236c323:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x236c32d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236c33f;
L236c32f:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c33f;}
L236c336:;
esp-=4;M32(esp,0)=eax;
CP(0x236c33c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236c33f:;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=0x0u;
eax=0;
M32(ebp-0x3c0u,0)=0x0u;
M32(ebp-0x3bcu,0)=0x0u;
MV(ebp-0x3b4u,0)=x0;
M32(ebp-0x3a4u,0)=0x0u;
M32(ebp-0x3a0u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
L236c37d:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c46c;}
L236c388:;
eax=M32(ebp-0x54u,0);
ecx=(esi*4);
eax=eax*edi;
M32(ebp-0x1c8u,0)=ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=eax;
eax=(esi*4);

L236c3b0:;
edi=0;
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c457;}
L236c3bd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236c4ae;}
L236c3c6:;
eax=M32(ebp-0x50u,0);
ecx=(esi-0x1u);
M32(ebp-0x24u,0)=edi;
ecx=(edx+ecx*4);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L236c3e5;}
L236c3dc:;
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L236c4ab;}
L236c3e5:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L236c3f3;}
L236c3ee:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L236c3f3:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
eax=M32(ebp-0x50u,0);
eax=eax-edx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x60u,0)=eax;


L236c410:;
x1=v_q(M64(eax+esi,0));
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x236c41d)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(esi,0));
edi=edi+0x2u;
eax=M32(ebp-0x60u,0);
ecx=edi;
x1=S_cvtps2pd(x1,x2);
x0=S_addpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236c410;}
L236c440:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=edi;
if(((i32)fa<(i32)fb)){goto L236c4ae;}
L236c450:;
eax=(esi*4);
L236c457:;
edx=edx+M32(ebp-0x54u,0);
ecx=ecx+eax;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L236c3b0;}
L236c46c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236c1a0;}
L236c483:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x58u,0);
L236c489:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236c132;}
L236c496:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L236c4ab:;
ecx=M32(ebp-0x50u,0);
L236c4ae:;
eax=ecx;
M32(ebp-0x60u,0)=esi;
eax=eax-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x24u,0);
M32(ebp-0x1c4u,0)=eax;
L236c4c1:;
x0=v_d(M32(eax+edi,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x236c4ce)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,0));
eax=M32(ebp-0x1c4u,0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236c4c1;}
L236c4ef:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x1c8u,0);
goto L236c457;
}

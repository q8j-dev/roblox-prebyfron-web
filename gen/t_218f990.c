#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_71e790(u32,u32);
u32 f_2067360(u32,u32);
u32 f_20f7050(u32,u32);
u32 f_20f7250(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_218f990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L218f990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x214u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L218fc6a;}
L218f9af:;
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L218f9e5;}
L218f9c9:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L218f9ee;}
L218f9cd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L218f9ee;}
L218f9d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L218f9ee;}
L218f9dd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L218f9ee;}
L218f9e5:;
M32(ebp-0x4u,0)=0x0u;
goto L218f9f6;
L218f9ee:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
M32(ebp-0x4u,0)=eax;
L218f9f6:;
edi=0;
M32(ebp-0x8u,0)=edi;

L218fa00:;
eax=M32(ebx,56);
ecx=(eax+eax*2);
eax=M32(ebx,44);
eax=M32(eax+ecx*4,0);
ecx=0x2u;
x0=v_d(M32(eax+edi,0));
edx=(eax+8);
M32(ebp-0x210u,0)=x0[0];
esi=(ecx+5);
x0=v_d(M32(eax+edi,256));
edx=edx+edi;
M32(ebp-0x20cu,0)=x0[0];

L218fa40:;
eax=M32(edx-0x4u,0);
edx=(edx+36);
M32(ebp+ecx*4-0x210u,0)=eax;
ecx=(ecx+18);
eax=M32(edx,220);
M32(ebp+ecx*4-0x254u,0)=eax;
eax=M32(edx-0x24u,0);
M32(ebp+ecx*4-0x250u,0)=eax;
eax=M32(edx,224);
M32(ebp+ecx*4-0x24cu,0)=eax;
eax=M32(edx-0x20u,0);
M32(ebp+ecx*4-0x248u,0)=eax;
eax=M32(edx,228);
M32(ebp+ecx*4-0x244u,0)=eax;
eax=M32(edx-0x1cu,0);
M32(ebp+ecx*4-0x240u,0)=eax;
eax=M32(edx,232);
M32(ebp+ecx*4-0x23cu,0)=eax;
eax=M32(edx-0x18u,0);
M32(ebp+ecx*4-0x238u,0)=eax;
eax=M32(edx,236);
M32(ebp+ecx*4-0x234u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ebp+ecx*4-0x230u,0)=eax;
eax=M32(edx,240);
M32(ebp+ecx*4-0x22cu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ebp+ecx*4-0x228u,0)=eax;
eax=M32(edx,244);
M32(ebp+ecx*4-0x224u,0)=eax;
eax=M32(edx-0xcu,0);
M32(ebp+ecx*4-0x220u,0)=eax;
eax=M32(edx,248);
M32(ebp+ecx*4-0x21cu,0)=eax;
eax=M32(edx-0x8u,0);
M32(ebp+ecx*4-0x218u,0)=eax;
eax=M32(edx,252);
M32(ebp+ecx*4-0x214u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L218fa40;}
L218fb1e:;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+4);
CP(0x218fb2d)g_esp=esp;eax=f_20f7250(ecx,0);esp+=8;edx=RG(edx);
x1=MV(0x3997c80u,0);
eax=(ebp-0x210u);
ecx=0;

L218fb40:;
x0=MV(eax,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x1);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_mulps(x0,x1);
MV(eax,16)=x0;
x0=MV(eax,32);
x0=S_mulps(x0,x1);
MV(eax,32)=x0;
x0=MV(eax,48);
x0=S_mulps(x0,x1);
MV(eax,48)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fb40;}
L218fb75:;
ecx=(ebp-0x110u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L218fba9;}
L218fb7f:;
x1=v_d(M32(0x398f8ccu,0));

L218fb90:;
x0=v_d(M32(eax,0));
ecx=(ebp-0x110u);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fb90;}
L218fba9:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fbc7;}
L218fbaf:;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x218fbc2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L218fbd9;
L218fbc7:;
ecx=0x40u;
edi=(ebp-0x110u);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L218fbd9:;
eax=M32(ebx,56);
ecx=(eax+eax*2);
eax=M32(ebx,44);
esi=M32(eax+ecx*4,0);
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+4);
esi=esi+edi;
CP(0x218fbf6)g_esp=esp;eax=f_20f7050(ecx,0);esp+=8;
x0=v_d(M32(ebp-0x210u,0));
edx=0x2u;
M32(esi,0)=x0[0];
ecx=0x1u;
x0=v_d(M32(ebp-0x20cu,0));
M32(esi,256)=x0[0];
M32(esi,516)=0x0u;
M32(esi,260)=0x0u;
L218fc30:;
eax=M32(ebp+edx*4-0x210u,0);
edx=(edx+2);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp+edx*4-0x214u,0);
M32(esi+ecx*4,260)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L218fc30;}
L218fc51:;
eax=M32(ebp-0xcu,0);
edi=edi+0x208u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L218fa00;}
L218fc6a:;
edx=M32(ebx,56);
eax=M32(ebx,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edx+1);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax&ecx;
esi=M32(esp,0);esp+=4;
M32(ebx,56)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_218fc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L218fc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L218fd97;}
L218fca8:;
ecx=M32(edi,4);
eax=0x7e07e07fu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xfc0fc0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L218fd79;}
L218fcea:;
eax=0xfc0fc0u;
L218fcef:;
eax=eax*0x104u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x218fcfe)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8)*0x104u;
esi=eax;
eax=ebx;
esp=esp+0x4u;
ecx=ecx+esi;
{u32 b=M32(ebp,8),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L218fd25;}
L218fd13:;
eax=eax*0x104u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x218fd22)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L218fd25:;
ecx=M32(edi,0);
eax=M32(edi,4);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x218fd34)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218fd5b;}
L218fd3d:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x218fd5b)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L218fd5b:;
eax=ebx*0x104u;
M32(edi,0)=esi;
eax=eax+esi;
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L218fd79:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218fd87;}
L218fd80:;
eax=ebx;
goto L218fcef;
L218fd87:;
{u32 a=eax,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L218fcef;}
L218fd92:;
CP(0x218fd97)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x218fd97);
L218fd97:;
CP(0x218fd9c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x218fd9c);
}
u32 f_218fda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L218fda0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x330u;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,12);
esi=M32(ecx,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=esi;
CP(0x218fddf)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
edx=M32(ebp-0x10u,0);
edi=esi;
esi=0;
L218fde6:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fdef;}
L218fdeb:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L218fe0b;}
L218fdef:;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edi,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218fe0b;}
L218fdfc:;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218fe04;}
L218fe01:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L218fde6;
L218fe04:;
esi=0;
edi=edi+0x4u;
goto L218fde6;
L218fe0b:;
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=esi;
eax=M32(ecx,0);
ecx=(ebp-0x14u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=0x0u;
CP(0x218fe2b)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fe39;}
L218fe30:;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218fe39;}
L218fe35:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L218fe3b;
L218fe39:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L218fe3b:;
edx=M32(ebp-0xcu,0);
{u32 t=(edx+524);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,524);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2190138;}
L218fe52:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2190138;}
L218fe5a:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(ebp-0x120u);
edx=M32(ebx,20);
ecx=0x41u;
esi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
if((fa<=fb)){goto L218ff20;}
L218fe76:;
eax=M32(ebx,8);
edi=(ebp-0x228u);
ecx=M32(eax,0);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
ecx=0x41u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
esi=eax*0x104u;
esi=esi+edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=(eax+1);
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218ff0d;}
L218fea6:;
esi=edi*0x104u;
esi=esi+edx;
M32(ebp-0x4u,0)=esi;
L218feb1:;
esi=M32(ebx,8);
ecx=edi;
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,0);
esi=M32(ebp-0x4u,0);
{u32 a=M32(ecx+eax*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218fefe;}
L218fecf:;
edx=esi;
ecx=(ebp-0x228u);
esi=0x41u;

L218fee0:;
x0=v_d(M32(edx,0));
eax=ecx;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=edx;}
edx=edx+0x4u;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L218fee0;}
L218fefb:;
esi=M32(ebp-0x4u,0);
L218fefe:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x104u;
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L218feb1;}
L218ff0d:;
ecx=0x41u;
esi=(ebp-0x228u);
edi=(ebp-0x120u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L218ff20:;
edi=M32(ebx,16);
ecx=M32(ebx,12);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L218ff86;}
L218ff2b:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x330u);
esp-=4;M32(esp,0)=eax;
CP(0x218ff3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
esp=esp+0xcu;
edx=edx+0x104u;
{u32 a=edi;u32 r=a-1;edi=r;}

L218ff50:;
ecx=(ebp-0x330u);
esi=0x41u;

L218ff60:;
x0=v_d(M32(edx,0));
eax=ecx;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=edx;}
edx=edx+0x4u;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L218ff60;}
L218ff7b:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L218ff50;}
L218ff80:;
ecx=(ebp-0x330u);
L218ff86:;
eax=M32(ebp-0xcu,0);
edi=(ebp-0x120u);
x3=v_d(M32(0x398f8a4u,0));
edx=(ecx+4);
x2=v_d(M32(0x3990e2cu,0));
eax=eax+0x8u;
x4=v_d(M32(0x398f9f4u,0));
edi=edi-ecx;
esi=0x3fu;
L218ffb4:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L218fff0;}
L218ffbd:;
x1=v_d(M32(edi+edx,0));
x1=S_divss(x1,x0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L218fff0;}
L218ffcf:;
x1=S_subss(x1,x0);
M32(eax,256)=0x3e8u;
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=x3;
x0=S_maxss(x0,x1);
M32(eax,0)=x0[0];
L218fff0:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L218ffb4;}
L218fffb:;
eax=M32(ebp-0xcu,0);
edi=0;
esi=(eax+516);
edx=(eax+264);
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2190059;}
L2190012:;
x1=MV(0x3994ac0u,0);

L2190020:;
x0=MV(eax,0);
edi=edi+0x10u;
x0=S_psubd(x0,x1);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_psubd(x0,x1);
MV(eax,16)=x0;
x0=MV(eax,32);
x0=S_psubd(x0,x1);
MV(eax,32)=x0;
x0=MV(eax,48);
x0=S_psubd(x0,x1);
MV(eax,48)=x0;
eax=eax+0x40u;
{u32 a=edi,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190020;}
L2190059:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190069;}
L219005d:;

L2190060:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190060;}
L2190069:;
edi=M32(ebp-0xcu,0);
x2=v_d(M32(0x3990cf4u,0));
eax=(edi+8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219009f;}
L219007b:;

L2190080:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
if(((i32)fa>(i32)fb)){goto L2190091;}
L2190089:;
x0=S_addss(x0,x0);
x0=S_minss(x0,x2);
L2190091:;
M32(eax,0)=x0[0];
edx=edx+0x4u;
eax=eax+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190080;}
L219009f:;
eax=M32(edi,8);
x0=(V){0,0,0,0};
M32(edi,4)=eax;
x1=(V){0,0,0,0};
eax=M32(edi,256);
M32(edi,260)=eax;
eax=(ecx+260);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190119;}
L21900c1:;
x1=S_addss(x1,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21900c1;}
L21900cc:;
{double a=v_f(x1),b=MF(0x3990e3cu,0);da=a;db=b;}
if((!(da>db))){goto L2190119;}
L21900d5:;
eax=(ebp-0x120u);

L21900e0:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
ecx=(ebp-0x1cu);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21900e0;}
L21900ee:;
x0=S_divss(x0,x1);
x1=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2190119;}
L21900fb:;
x0=S_subss(x0,x1);
M32(edi,520)=0x3e8u;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x3=S_maxss(x3,x0);
M32(esi,0)=x3[0];
L2190119:;
{u32 t=(edi+520);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(edi,520),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,0));
if(((i32)fa>(i32)fb)){goto L2190134;}
L219012c:;
x0=S_addss(x0,x0);
x0=S_minss(x0,x2);
L2190134:;
M32(esi,0)=x0[0];
L2190138:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x7=x7;return eax;
}

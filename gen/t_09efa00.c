#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_81d7c0(u32,u32);
u32 f_9f0104(u32,u32);
u32 f_a52d50(u32,u32);
u32 f_a538e0(u32,u32);
u32 f_a54040(u32,u32);
u32 f_a55290(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269f8a6(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_9efa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9efa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d579u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=M32(g_fs,44);
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
eax=M32(0x42aeba0u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9efd10;}
L9efa37:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x42aebacu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
{u32 t=M32(0x42aeba8u,0);esp-=4;M32(esp,0)=t;}
CP(0x9efa4c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=0;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,48);
ecx=M32(eax,52);
eax=0x66666667u;
ecx=ecx-edi;
M32(ebp-0x20u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L9efce4;}
L9efa7d:;
x3=v_d(M32(0x399a9d0u,0));
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=esi;

L9efa90:;
eax=M32(edi+esi,0)*0x19cu;
ecx=M32(ebp-0x24u,0);
eax=eax+M32(ecx,24);
x6=v_d(M32(eax,128));
eax=(esi+52);
esi=esi+0x40u;
M32(ebp-0x1cu,0)=x6[0];
eax=eax+edi;
esi=esi+edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9efb2d;}
L9efab8:;
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx-eax;
M32(ebp-0x2cu,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x28u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9efafc;}
L9efaf4:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x9efafc)g_esp=esp;eax=f_81d7c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L9efafc:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=M32(esi,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x9efb0a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
x6=v_d(M32(ebp-0x1cu,0));
eax=eax+esi;
esi=M32(ebp-0x10u,0);
x1=(V){0,0,0,0};
x3=v_d(M32(0x399a9d0u,0));
esi=esi+0x40u;
esi=esi+edi;
M32(esi,4)=eax;
L9efb2d:;
x2=v_d(M32(0x398f80cu,0));
x0=x6;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L9efca7;}
L9efb50:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
edi=M32(esi,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L9efca7;}
L9efb74:;
esi=0;
ecx=esi;

L9efb80:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x10u,0);
eax=M32(edx+eax,4);
{u8 a=M8(ecx+eax,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9efc6d;}
L9efb94:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
eax=M32(ebp-0x10u,0);
eax=M32(edx+eax,40);
M32(ebp-0x2cu,0)=eax;
if((!(da>db))){goto L9efbfc;}
L9efba3:;
x5=v_d(M32(eax+esi,0));
x4=v_d(M32(eax+esi,4));
x3=v_d(M32(eax+esi,8));
x1=v_d(M32(edi+esi,0));
x2=v_d(M32(edi+esi,4));
x1=S_subss(x1,x5);
x0=v_d(M32(edi+esi,8));
x2=S_subss(x2,x4);
x0=S_subss(x0,x3);
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x6);
x0=S_mulss(x0,x6);
x5=S_addss(x5,x1);
x4=S_addss(x4,x2);
x3=S_addss(x3,x0);
M32(edi+esi,0)=x5[0];
M32(edi+esi,4)=x4[0];
M32(edi+esi,8)=x3[0];
goto L9efc6d;
L9efbfc:;
eax=M32(ebp,8);
x6=S_xorps(x6,x3);
ecx=M32(ebp-0x2cu,0);
x1=x6;
eax=M32(eax,124);
x7=v_d(M32(ecx+esi,0));
x5=v_d(M32(ecx+esi,4));
x4=v_d(M32(ecx+esi,8));
x2=v_d(M32(eax+esi,0));
x3=v_d(M32(eax+esi,4));
x2=S_subss(x2,x7);
x0=v_d(M32(eax+esi,8));
x3=S_subss(x3,x5);
ecx=M32(ebp-0x14u,0);
x0=S_subss(x0,x4);
x1=S_mulss(x1,x2);
x2=x6;
x2=S_mulss(x2,x3);
x6=S_mulss(x6,x0);
x7=S_addss(x7,x1);
x5=S_addss(x5,x2);
x4=S_addss(x4,x6);
x6=v_d(M32(ebp-0x1cu,0));
M32(edi+esi,0)=x7[0];
M32(edi+esi,4)=x5[0];
M32(edi+esi,8)=x4[0];
L9efc6d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=v_d(M32(0x399a9d0u,0));
M32(ebp-0x14u,0)=ecx;
eax=0x2aaaaaabu;
ecx=M32(ebp-0x10u,0);
esi=esi+0xcu;
x1=(V){0,0,0,0};
edi=M32(edx+ecx,64);
ecx=M32(edx+ecx,68);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9efb80;}
L9efca7:;
eax=M32(ebp,8);
esi=M32(ebp-0x10u,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+0x50u;
x3=v_d(M32(0x399a9d0u,0));
edi=M32(eax,48);
ecx=M32(eax,52);
eax=0x66666667u;
ecx=ecx-edi;
M32(ebp-0x10u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x20u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9efa90;}
L9efce3:;
esi=M32(esp,0);esp+=4;
L9efce4:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9efcfc)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9efd10:;
esp-=4;M32(esp,0)=0x42aeba0u;
CP(0x9efd1a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aeba0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9efa37;}
L9efd2a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3792c74u;
esp-=4;M32(esp,0)=0x3792accu;
M32(ebp-0x4u,0)=0x0u;
CP(0x9efd42)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42aeba0u;
M32(0x42aeba8u,0)=eax;
M32(0x42aebacu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x9efd5e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L9efa37;
}
u32 f_9efd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9efd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d5d2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x42aebb0u,0);
M32(ebp-0x40u,0)=esi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9f0302;}
L9efdae:;
{u32 t=M32(0x42aebbcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa4u);
{u32 t=M32(0x42aebb8u,0);esp-=4;M32(esp,0)=t;}
CP(0x9efdc5)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x3792d9cu;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
eax=M32(esi,48);
edi=M32(ebp,8);
ecx=(eax+72);
eax=eax+0x5cu;
M32(ebp-0x38u,0)=ecx;
ecx=M32(edi,52);
M32(ebp-0x60u,0)=eax;
eax=M32(edi,48);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9efe0d;}
L9efe04:;
M8(ebp,11)=0x0u;
goto L9f02bf;
L9efe0d:;
ecx=ecx-eax;
M8(ebp-0xdu,0)=0x0u;
eax=0x66666667u;
esi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0;
M32(ebp-0x30u,0)=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x2cu,0)=eax;
edx=0;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x28u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9f0264;}
L9efe46:;
edx=(ecx+ecx*4);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;

L9efe50:;
ecx=M32(edi,48);
eax=M32(ebp-0x40u,0);
ecx=ecx+edx;
M32(ebp-0x24u,0)=ecx;
edx=M32(ecx,0)*0x19cu;
edx=edx+M32(eax,24);
{u8 a=M8(0x3cf913cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa!=fb)){goto L9efe9e;}
L9efe70:;
x0=v_d(M32(edx,128));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x1=v_d(M32(0x398f80cu,0));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L9efe9e;}
L9efe94:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9f0249;}
L9efe9e:;
edx=M32(ecx,4);
edi=M32(ecx,8);
edi=edi-edx;
M8(ebp-0xdu,0)=0x1u;
{u8 a=M8(0x3cf9174u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=edi;
if((fa==fb)){goto L9eff72;}
L9efebd:;
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9eff4d;}
L9efec7:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9eff04;}
L9efed9:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9f035d;}
L9efee5:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x9efeeb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx+edi);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x9eff01)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L9eff04:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9eff39;}
L9eff08:;
ecx=M32(ebp-0x28u,0);
eax=esi;
ecx=ecx-esi;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9eff28;}
L9eff17:;
esi=M32(esi-0x4u,0);
eax=eax-esi;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9f0358;}
L9eff28:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x9eff32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L9eff39:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=eax;
goto L9eff72;
L9eff4d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9eff72;}
L9eff51:;
eax=esi;
ecx=edi;
eax=eax-edx;
M32(ebp-0x18u,0)=eax;
eax=edx;
esi=M32(ebp-0x18u,0);

L9eff60:;
{u8 a=M8(eax,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9eff69;}
L9eff65:;
M8(esi+eax,0)=0x2u;
L9eff69:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L9eff60;}
L9eff6f:;
esi=M32(ebp-0x30u,0);
L9eff72:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp,8);
eax=(eax+eax*4);
eax=eax+0xfffffffbu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x40u;
eax=eax+M32(ecx,48);
{u8 a=M8(0x3cf91bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
if((fa==fb)){goto L9f00f2;}
L9eff9a:;
eax=M32(ecx,64);
ecx=M32(ecx,68);
ecx=ecx-eax;
M32(ebp-0x88u,0)=0x3792d88u;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x24u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=M32(eax,52);
edi=edi+edx;
ecx=M32(eax,56);
eax=0x2aaaaaabu;
ecx=ecx-esi;
M32(ebp-0x84u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x78u,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(edx,64);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x70u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d89fb4u;
esp-=4;M32(esp,0)=0x3d8a058u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x9f0016)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=eax;
esp=esp+0x14u;
eax=M32(edx,4);
ecx=M32(edx,8);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=ecx;
eax=M32(edx,12);
ecx=M32(edx,16);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
eax=M32(edx,20);
ecx=M32(edx,24);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x44u,0)=ecx;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
{u32 a=eax,b=0xa538e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9f0057;}
L9f0050:;
CP(0x9f0055)g_esp=esp;eax=f_a538e0(ecx,0);esp+=8;edx=RG(edx);
goto L9f0059;
L9f0057:;
{u32 t=eax;CP(0x9f0059)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9f0059:;
{u8 a=M8(0x3cf9174u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9f0070;}
L9f0062:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
L9f0070:;
ecx=M32(ebp,8);
eax=M32(ebp-0x18u,0);
M32(ebp-0x94u,0)=0x3792d90u;
M8(ebp-0x70u,0)=0x2u;
edi=M32(ecx,88);
esi=M32(eax,0);
edi=edi-M32(ecx,84);
ecx=M32(eax,4);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x8cu,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ecx,84);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x94u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
CP(0x9f00e9)g_esp=esp;eax=f_a52d50(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
goto L9f0243;
L9f00f2:;
{u8 a=M8(0x3cf9174u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_9f0104(ecx,edx);esp+=8;edx=RG(edx);SG(edx);return eax;}
L9f00fb:;
eax=M32(ebp-0x14u,0);
edx=esi;
eax=eax-esi;
goto L9f0106;
L9f0106:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,64);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x24u,0);
esp=esp-0x8u;
esi=esp;
esp=esp-0x8u;
M32(esi,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,68);
ecx=ecx-M32(edx,64);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
M32(esi,4)=eax;
esi=esp;
eax=M32(edx,52);
M32(esi,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(edx,56);
ecx=ecx-M32(edx,52);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,4)=eax;
SG(ebx);CP(0x9f015f)g_esp=esp;eax=f_a54040(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cf9174u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9f0173;}
L9f0168:;
edi=M32(ebp-0x14u,0);
edi=edi-M32(ebp-0x30u,0);
eax=M32(ebp-0x30u,0);
goto L9f0176;
L9f0173:;
eax=M32(ebp-0x1cu,0);
L9f0176:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
esi=esp;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,4)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x9f01aa)g_esp=esp;eax=f_a55290(ecx,0);esp+=28;
esi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9f020b;}
L9f01b0:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9f01e7;}
L9f01b6:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9f01d3)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L9f01e7:;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L9f020b:;
esi=M32(ebp-0x6cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9f0243;}
L9f0212:;
ecx=M32(ebp-0x64u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x9f022e)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
L9f0243:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp,8);
L9f0249:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x50u;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L9efe50;}
L9f0261:;
edx=M32(ebp-0x28u,0);
L9f0264:;
eax=M32(edi,48);
ecx=M32(ebp-0x40u,0);
eax=M32(eax,0)*0x19cu;
eax=eax+M32(ecx,24);
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9f0289;}
L9f0279:;
x0=(V){0,0,0,0};
M8(ebp,11)=0x0u;
{double a=v_f(x0),b=MF(eax,128);da=a;db=b;}
if((!(da>db))){goto L9f028d;}
L9f0289:;
M8(ebp,11)=0x1u;
L9f028d:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9f02bf;}
L9f0295:;
edx=edx-esi;
eax=esi;
{u32 a=edx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9f02b2;}
L9f02a1:;
esi=M32(esi-0x4u,0);
eax=eax-esi;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9f0358;}
L9f02b2:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x9f02bc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9f02bf:;
M32(ebp-0x5cu,0)=0x3792d9cu;
M32(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9f02ea)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9f0302:;
esp-=4;M32(esp,0)=0x42aebb0u;
CP(0x9f030c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aebb0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9efdae;}
L9f031c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3792c68u;
esp-=4;M32(esp,0)=0x3792accu;
M32(ebp-0x4u,0)=0x0u;
CP(0x9f0334)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42aebb0u;
M32(0x42aebb8u,0)=eax;
M32(0x42aebbcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x9f0350)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L9efdae;
L9f0358:;
SG(ebx);SG(edi);CP(0x9f035d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9f035d);
L9f035d:;
CP(0x9f0362)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9f0362);
}

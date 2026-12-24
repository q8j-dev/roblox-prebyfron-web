#include "web.h"
u32 f_6f87c0(u32,u32);
u32 f_6fb550(u32,u32);
u32 f_719a00(u32,u32);
u32 f_9f6540(u32,u32);
u32 f_c96e90(u32,u32);
u32 f_c982c0(u32,u32);
u32 f_c99b10(u32,u32);
u32 f_c9af70(u32,u32);
u32 f_cb4c30(u32,u32);
u32 f_d00030(u32,u32);
u32 f_d0ad70(u32,u32);
u32 f_dec230(u32,u32);
u32 f_df00f0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_d07800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld07800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fd97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x14u,0)=ecx;
eax=(edi+edi*2);
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
esi=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld0785c;}
Ld07838:;
edx=(eax+4);

Ld07840:;
ecx=(esi+esi*2);
{u32 a=esi;u32 r=a+1;esi=r;}
M16(edx-0x4u,0)=(u16)ecx;
eax=(ecx+1);
M16(edx-0x2u,0)=(u16)eax;
eax=(ecx+2);
M16(edx,0)=(u16)eax;
edx=(edx+6);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld07840;}
Ld0785c:;
eax=M32(ebp,12);
edi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
eax=(eax+eax*2);
edi=M32(edi,96);
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd0789b)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld078cd;}
Ld078ac:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld078cd;}
Ld078b6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd078bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld078cd;}
Ld078c6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd078cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld078cd:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07adb;}
Ld078d7:;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(0x3990c84u,0));
x1=x4;
x2=v_d(M32(0x398fc00u,0));
x0=S_maxss(x0,v_d(M32(eax,0)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,x3);
x1=S_addss(x1,x2);
ecx=S_tt(v_f(x1));
x1=x4;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,x3);
x1=S_addss(x1,x2);
edx=S_tt(v_f(x1));
x1=x4;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,12)));
x1=S_mulss(x1,x3);
x4=S_minss(x4,x0);
x1=S_addss(x1,x2);
x4=S_mulss(x4,x3);
eax=S_tt(v_f(x1));
x4=S_addss(x4,x2);
esi=S_tt(v_f(x4));
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07971;}
Ld07963:;
esi=esi|ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
goto Ld0797d;
Ld07971:;
esi=esi|eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
Ld0797d:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp,16)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=esi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,12));
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
M32(ebp-0x20u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto Ld07adb;}
Ld079b1:;
esi=0;
Ld079b3:;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax+esi*2,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=(u16)eax;
eax=M32(edi,16);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld079d4;}
Ld079cb:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld079e1;
Ld079d4:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xd079e1)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld079e1:;
ecx=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld079b3;}
Ld079ea:;
eax=M32(ebp,8);
x6=(V){0,0,0,0};
esi=M32(ebp,16);
eax=eax+0x8u;
M32(ebp,8)=eax;

Ld07a00:;
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(eax-0x4u,0));
x0=S_shufps(x0,x0,0);
M32(ebp-0x24u,0)=x6[0];
x4=MV(ecx,108);
x2=MV(ecx,124);
x3=MV(ecx,140);
ecx=M32(edi,28);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
M32(ebp-0x20u,0)=x6[0];
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(ebp-0x30u,0)=x5[0];
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=x1[0];
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07aad;}
Ld07a8b:;
x0=v_q(M64(ebp-0x30u,0));
eax=M32(ebp-0x28u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
M32(ecx,12)=esi;
M32(ecx,16)=x6[0];
M32(ecx,20)=x6[0];
{u32 t=(edi+28),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld07ac8;
Ld07aad:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+24);
CP(0xd07ac2)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
esi=M32(ebp-0x18u,0);
x6=(V){0,0,0,0};
Ld07ac8:;
eax=M32(ebp,8);
eax=eax+0xcu;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto Ld07a00;}
Ld07adb:;
esp=(ebp-0x38u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_d07af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld07af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f814du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x18u,0)=ecx;
eax=(edi-0x2u);
eax=(eax+eax*2);
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
ecx=0;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=esp;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=esi;
edx=(ecx+1);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld07b51;}
Ld07b32:;
eax=0;
M16(esi+ecx*2,0)=(u16)eax;
eax=(u16)edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M16(esi+ecx*2,2)=(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(esi+ecx*2,4)=(u16)eax;
ecx=ecx+0x3u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld07b32;}
Ld07b4e:;
M32(ebp-0x10u,0)=ecx;
Ld07b51:;
{u8 a=M8(0x3cffb48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07c09;}
Ld07b5e:;
ecx=(ebp-0x20u);
CP(0xd07b66)g_esp=esp;eax=f_d0ad70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
x1=(V){0,0,0,0};
esi=M32(ebp-0x20u,0);
x0=v_d(M32(0x398fe6cu,0));
edi=(esi+60);
x1=S_unpcklps(x1,x0);
M64(edi,0)=v_lo64(x1);
M32(ebp-0x24u,0)=0x0u;
eax=M32(ebp-0x24u,0);
M32(edi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,87));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,85));
edx=(edx&0xffffff00u)|(u8)(M8(esi,84));
x0=v_d(M32(esi,80));
x1=v_d(M32(esi,76));
x2=v_d(M32(esi,72));
esi=esi+0x30u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp=esp-0xcu;
ecx=M32(ecx,96);
M32(esp,8)=x0[0];
M32(esp,4)=x1[0];
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0xd07bd4)g_esp=esp;eax=f_c96e90(ecx,0);esp+=40;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07c03;}
Ld07be2:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07c03;}
Ld07bee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd07bf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld07c03;}
Ld07bfc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd07c03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld07c03:;
esi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
Ld07c09:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x18u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,96);
eax=(esi+108);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0xd07c29)g_esp=esp;eax=f_c99b10(ecx,0);esp+=40;edx=RG(edx);
{u8 a=M8(0x3cffb48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07c64;}
Ld07c32:;
edx=M32(esi,96);
M8(edx,69)=0x0u;
eax=M32(edx,136);
eax=eax-M32(edx,132);
ecx=M32(edx,148);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ecx-0x74u,0);
M32(ecx-0x70u,0)=eax;
{u8 a=M8(0x3cfdb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07c64;}
Ld07c5d:;
M8(edx,224)=0x0u;
Ld07c64:;
esp=(ebp-0x34u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_d07c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fr=0;double da=0,db=0;
Ld07c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x40u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+44);
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0xd07c9b)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
x1=MV(esp,48);
edx=M32(edx,64);
eax=(esp);
x2=MV(esp,40);
esp-=4;M32(esp,0)=eax;
x0=x1;
eax=(esp+20);
x0=S_shufps(x0,x1,249);
ecx=(edx+1456);
esp-=4;M32(esp,0)=eax;
MV(esp,24)=x2;
MV(esp,8)=x0;
CP(0xd07ccd)g_esp=esp;eax=f_df00f0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld07cd7;}
Ld07cd1:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld07cd7:;
ecx=M32(edx,1828);
x4=MV(esp,48);
x2=MV(esp,40);
eax=M32(ecx,12);
x0=v_q(M64(ecx,4));
x1=v_d(M32(0x398fc00u,0));
M64(esp,0)=v_lo64(x0);
x0=x4;
x3=v_d(M32(esp,0));
x0=S_shufps(x0,x4,85);
x0=S_addss(x0,x2);
M32(esp,8)=eax;
x2=S_shufps(x2,x2,85);
x0=S_mulss(x0,x1);
x3=S_subss(x3,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x0=S_addss(x0,x2);
x2=v_d(M32(esp,4));
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,255);
x0=S_addss(x0,x4);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,8));
x2=S_addss(x2,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,20));
x1=S_mulss(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d07d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld07d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2730930u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(edi+100);
M32(edi,0)=0x37d1ce0u;
SG(ebx);CP(0xd07dac)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,1292);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07dc2;}
Ld07dbd:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xd07dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07dc2:;
ecx=(edi+1132);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xd07dd4)g_esp=esp;eax=f_cb4c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+1036);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd07de9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+364);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd07dfe)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x7eaba0u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x4u;
eax=(edi+300);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd07e13)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(edi,296);
esi=esi|0xffffffffu;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07e62;}
Ld07e23:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07e49;}
Ld07e2a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07e49;}
Ld07e33:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07e39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07e49;}
Ld07e42:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07e49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07e49:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd07e58)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07e62:;
ebx=M32(edi,292);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07eae;}
Ld07e6f:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07e95;}
Ld07e76:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07e95;}
Ld07e7f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07e85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07e95;}
Ld07e8e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07e95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07e95:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd07ea4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07eae:;
ebx=M32(edi,288);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07efa;}
Ld07ebb:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07ee1;}
Ld07ec2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07ee1;}
Ld07ecb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07ed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07ee1;}
Ld07eda:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07ee1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07ee1:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd07ef0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07efa:;
ebx=M32(edi,284);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07f46;}
Ld07f07:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07f2d;}
Ld07f0e:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07f2d;}
Ld07f17:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07f1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07f2d;}
Ld07f26:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07f2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07f2d:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xd07f3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07f46:;
ebx=M32(edi,280);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07f92;}
Ld07f53:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07f79;}
Ld07f5a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07f79;}
Ld07f63:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07f69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07f79;}
Ld07f72:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07f79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07f79:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xd07f88)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07f92:;
ebx=M32(edi,276);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07fde;}
Ld07f9f:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld07fc5;}
Ld07fa6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07fc5;}
Ld07faf:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd07fb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld07fc5;}
Ld07fbe:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd07fc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld07fc5:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xd07fd4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld07fde:;
ebx=M32(edi,272);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0802a;}
Ld07feb:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld08011;}
Ld07ff2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld08011;}
Ld07ffb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd08001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld08011;}
Ld0800a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd08011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld08011:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xd08020)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld0802a:;
ebx=M32(edi,268);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld08076;}
Ld08037:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0805d;}
Ld0803e:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0805d;}
Ld08047:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd0804d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0805d;}
Ld08056:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd0805d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld0805d:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xd0806c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld08076:;
ebx=M32(edi,264);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld080c2;}
Ld08083:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld080a9;}
Ld0808a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld080a9;}
Ld08093:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd08099)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld080a9;}
Ld080a2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd080a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld080a9:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xd080b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld080c2:;
ebx=M32(edi,260);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0810e;}
Ld080cf:;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld080f5;}
Ld080d6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld080f5;}
Ld080df:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd080e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld080f5;}
Ld080ee:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd080f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld080f5:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xd08104)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld0810e:;
esp-=4;M32(esp,0)=0xd0aa00u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0xcu;
eax=(edi+176);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd08123)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(edi,160);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0814b;}
Ld0812d:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0814b;}
Ld08136:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd0813c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld0814b;}
Ld08144:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd0814b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld0814b:;
ecx=(edi+100);
CP(0xd08153)g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,92);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld08168;}
Ld0815b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+72);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd08168)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld08168:;
ecx=edi;
M32(edi,88)=0x0u;
M32(edi,92)=0xfu;
M8(edi,72)=0x0u;
SG(ebx);SG(edi);CP(0xd08181)g_esp=esp;eax=f_d00030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

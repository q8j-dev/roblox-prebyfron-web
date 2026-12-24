#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_72c550(u32,u32);
u32 f_72cf00(u32,u32);
u32 f_8d34a0(u32,u32);
u32 f_b3ca70(u32,u32);
u32 f_b3d510(u32,u32);
u32 f_b40560(u32,u32);
u32 f_b40600(u32,u32);
u32 f_b40630(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_e6d180(u32,u32);
u32 f_ed4f30(u32,u32);
u32 f_ee4f10(u32,u32);
u32 f_ee58c0(u32,u32);
u32 f_fad050(u32,u32);
u32 f_10abb10(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_ed7560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Led7560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x1=MV(edi,0);
x0=MV(edi,16);
eax=x1[0];
MV(esp,32)=x1;
MV(esp,48)=x0;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)eax,b=M16(0x3d021a6u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Led75a5;}
Led758f:;
esp-=4;M32(esp,0)=0x3d021a4u;
ecx=(esp+36);
CP(0xed759d)g_esp=esp;eax=f_e6d180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Led76a5;}
Led75a5:;
esi=M32(ebp,20);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xed75b4)g_esp=esp;eax=f_ed4f30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Led76a5;}
Led75bd:;
ecx=eax*0xe50u;
eax=M32(esi,632);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));

{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Led76a5;}
Led75d5:;
edx=M32(esi,632);
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Led76a5;}
Led75e3:;
ecx=M32(ebp,32);
x0=MV(ecx,0);
MV(edx,36)=x0;
x0=v_q(M64(ecx,16));
M64(edx,52)=v_lo64(x0);
eax=M32(ecx,24);
M32(edx,60)=eax;
eax=M16(ecx,30);
M16(edx,66)=(u16)eax;
eax=M16(ecx,28);
ecx=(edx+36);
M16(ecx,28)=(u16)eax;
eax=(edx+392);
M32(esp,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3624));
M8(esp,16)=(u8)eax;

eax=M32(edx,3592);
esp=esp-0x8u;
M32(esp,28)=eax;
edx=esp;
eax=M32(esi,1212);
M32(esp,20)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led7656;}
Led7652:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Led7656:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(esp,24);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=(esi+2064);
edx=M16(ebp,40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=eax-edx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xed769b)g_esp=esp;eax=f_fad050(ecx,edx);esp+=52;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
Led76a5:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
}
u32 f_ed76b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Led76b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89c0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(ebx,1216),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Led7727;}
Led76d7:;

Led76e0:;
eax=M32(ebx,1212);
esi=M32(eax+edi*8,4);
M32(eax+edi*8,0)=0x0u;
M32(eax+edi*8,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led771e;}
Led76fd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Led771e;}
Led7707:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xed770d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Led771e;}
Led7717:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xed771e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Led771e:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,1216);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led76e0;}
Led7727:;
{u32 a=M32(ebx,1220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Led777e;}
Led7730:;
eax=M32(ebx,1212);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led7760;}
Led773a:;
esp-=4;M32(esp,0)=0x6f5260u;
esi=(eax-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xed7753)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xed775d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Led7760:;
M32(ebx,1220)=0x0u;
M32(ebx,1212)=0x0u;
M32(ebx,1216)=0x0u;
Led777e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ed77a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Led77a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274913au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=edi;
eax=M32(edi,2264);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Led77dd;}
Led77cf:;
eax=M32(ebp,8);
M32(edi,2264)=eax;
goto Led7bf6;
Led77dd:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(0x3ceca7cu,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7bf6;}
Led77f6:;
if((fa>fb)){goto Led7800;}
Led77f8:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7bf6;}
Led7800:;
eax=M32(ebp,8);
M32(edi,2264)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x110u);
M32(ebp,12)=0x0u;
SG(ebx);CP(0xed7820)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0xfu;
M8(ebp-0xf0u,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M8(ebp-0xd4u,0)=0x1u;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(0x3ef6548u,0);
CP(0xed7868)g_esp=esp;eax=f_b3ca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Led7ba8;}
Led7870:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef6548u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
SG(ebx);CP(0xed7884)g_esp=esp;eax=f_b3d510(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,436);
{u32 t=eax;CP(0xed7894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=edx;
edx=0x1a9fbe77u;
M32(ebp,12)=ecx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x10u,0)=edi;
M32(ebp-0x48u,0)=eax;
esi=edx;
eax=edi;
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x28u,0)=edx;
eax=ecx;
ecx=0x1a9fbe77u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
M32(ebp-0x34u,0)=edx;
eax=M32(ebp,12);
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x34u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x2cu,0)=eax;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x2cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(ebp-0x44u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(ebp,12);
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 n=1,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=(ebp-0xb0u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 n=9,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37ee488u;
SG(ebx);SG(edi);CP(0xed7926)g_esp=esp;eax=f_b40600(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,0);
eax=M32(eax,440);
{u32 t=eax;CP(0xed7933)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
edi=eax;
edx=0x1a9fbe77u;
M32(ebp-0x34u,0)=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp,12)=ecx;
M32(ebp-0x14u,0)=eax;
esi=edx;
eax=edi;
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x44u,0)=edx;
eax=ecx;
ecx=0x1a9fbe77u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
M32(ebp-0x10u,0)=edx;
eax=M32(ebp,12);
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x10u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x2cu,0)=eax;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x44u,0);
M32(ebp-0x14u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x2cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(ebp-0x28u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(ebp,12);
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 n=1,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=(ebp-0xb0u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 n=9,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37ee0fcu;
SG(ebx);SG(edi);CP(0xed79c5)g_esp=esp;eax=f_b40600(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x30u,0);
ecx=(edi+980);
CP(0xed79d3)g_esp=esp;eax=f_ee4f10(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37ee108u;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0xed79e5)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+896);
CP(0xed79f0)g_esp=esp;eax=f_ee4f10(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37ee0dcu;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0xed7a02)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,2212);
ecx=M32(edi,2208);
CP(0xed7a13)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(edi,2216);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x37ee0e8u;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_divsd(x0,x1);
x2=x0;
SG(ebx);SG(edi);g_x2=x2;CP(0xed7a44)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,2252);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
{u32 t=M32(edi,2248);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ee138u;
SG(ebx);SG(edi);CP(0xed7a60)g_esp=esp;eax=f_b40600(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,2228);
ecx=M32(edi,2224);
CP(0xed7a71)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(edi,2232);
esp-=4;M32(esp,0)=0x37ee14cu;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_divsd(x0,x1);
x2=x0;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);g_x2=x2;CP(0xed7aa2)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,2244);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
{u32 t=M32(edi,2240);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ee114u;
SG(ebx);SG(edi);CP(0xed7abe)g_esp=esp;eax=f_b40600(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,2256);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x37ee128u;
SG(ebx);SG(edi);CP(0xed7ad5)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,2260);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x37ee198u;
SG(ebx);SG(edi);CP(0xed7aec)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0xed7b0c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ee1a8u,0);
edx=eax;
M32(ebp-0x14u,0)=0x17u;
M32(ebp-0x10u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x37ee1b8u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ee1bcu,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ee1beu,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2710u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb0u);
SG(ebx);CP(0xed7b66)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7b9d;}
Led7b72:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7b90;}
Led7b7f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Led7f7b;}
Led7b90:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xed7b9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Led7b9d:;
ecx=(ebp-0xb0u);
SG(ebx);CP(0xed7ba8)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Led7ba8:;
ecx=(ebp-0x110u);
M32(edi,2208)=0x0u;
M32(edi,2212)=0x0u;
M32(edi,2216)=0x0u;
M32(edi,2224)=0x0u;
M32(edi,2228)=0x0u;
M32(edi,2232)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0xed7bf6)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Led7bf6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Led7f69;}
Led7c02:;
esi=0;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x7u;
eax=M32(edi,2256);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led7cc1;}
Led7c29:;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0xd0u,0)=esi;
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=0x37ee160u;
M32(ebp-0xc0u,0)=esi;
M32(ebp-0xbcu,0)=0xfu;
M8(ebp-0xd0u,0)=0x0u;
CP(0xed7c58)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp,12));
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0xb8u,0)=v_lo64(x0);
eax=(ebp-0xd0u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xed7c7d)g_esp=esp;eax=f_8d34a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7cbe;}
Led7c8c:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7cad;}
Led7c9c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Led7f80;}
Led7cad:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xed7cb7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Led7cbe:;
esi=M32(ebp-0x14u,0);
Led7cc1:;
eax=M32(edi,2260);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led7d97;}
Led7cd2:;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x70u,0)=0x0u;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=0x37ee17cu;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
CP(0xed7cfa)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp,12));
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x58u,0)=v_lo64(x1);
M8(ebp-0x4u,0)=0xau;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Led7d4c;}
Led7d11:;
x0=MV(ebp-0x70u,0);
M32(esi,16)=0x0u;
eax=0xfu;
M32(esi,20)=0x0u;
M32(esi,0)=0x0u;
MV(esi,0)=x0;
M8(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x60u,0));
M64(esi,16)=v_lo64(x0);
M64(esi,24)=v_lo64(x1);
esi=esi+0x20u;
M32(ebp-0x14u,0)=esi;
goto Led7d5f;
Led7d4c:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xed7d59)g_esp=esp;eax=f_8d34a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x5cu,0);
Led7d5f:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7d97;}
Led7d68:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7d86;}
Led7d75:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Led7f80;}
Led7d86:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xed7d90)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Led7d97:;
ecx=M32(edi,2248);
eax=ecx;
edx=M32(edi,2252);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Led7e72;}
Led7dad:;
eax=(ebp-0x50u);
M32(ebp-0x48u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf0u);
M32(ebp-0x50u,0)=0x37ee1e8u;
M32(ebp-0x44u,0)=edx;
CP(0xed7dc9)g_esp=esp;eax=f_ee58c0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Led7e1e;}
Led7dd2:;
x0=MV(ebp-0xf0u,0);
M32(esi,16)=0x0u;
eax=0xfu;
M32(esi,20)=0x0u;
M32(esi,0)=0x0u;
MV(esi,0)=x0;
M8(ebp-0xf0u,0)=0x0u;
x0=v_q(M64(ebp-0xe0u,0));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(ebp-0xd8u,0));
M64(esi,24)=v_lo64(x0);
esi=esi+0x20u;
M32(ebp-0x14u,0)=esi;
goto Led7e37;
Led7e1e:;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xed7e2e)g_esp=esp;eax=f_8d34a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0xdcu,0);
Led7e37:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7e72;}
Led7e40:;
ecx=M32(ebp-0xf0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7e61;}
Led7e50:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Led7f80;}
Led7e61:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xed7e6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Led7e72:;
ecx=M32(edi,2240);
eax=ecx;
edx=M32(edi,2244);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Led7f3d;}
Led7e88:;
eax=(ebp-0x40u);
M32(ebp-0x38u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
M32(ebp-0x40u,0)=0x37ee204u;
M32(ebp-0x34u,0)=edx;
CP(0xed7ea4)g_esp=esp;eax=f_ee58c0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Led7ef3;}
Led7ead:;
x0=MV(ebp-0x90u,0);
M32(esi,16)=0x0u;
eax=0xfu;
M32(esi,20)=0x0u;
M32(esi,0)=0x0u;
MV(esi,0)=x0;
M8(ebp-0x90u,0)=0x0u;
x0=v_q(M64(ebp-0x80u,0));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(ebp-0x78u,0));
M64(esi,24)=v_lo64(x0);
esi=esi+0x20u;
M32(ebp-0x14u,0)=esi;
goto Led7f06;
Led7ef3:;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xed7f03)g_esp=esp;eax=f_8d34a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x7cu,0);
Led7f06:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7f3d;}
Led7f0f:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Led7f2c;}
Led7f1f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Led7f80;}
Led7f2c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xed7f36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Led7f3d:;
ecx=(ebp-0x18u);
SG(esi);CP(0xed7f45)g_esp=esp;eax=f_10abb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Led7f69;}
Led7f4c:;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0xed7f57)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xed7f69)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Led7f69:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Led7f7b:;
SG(ebx);SG(edi);CP(0xed7f80)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xed7f80);
Led7f80:;
SG(ebx);SG(edi);CP(0xed7f85)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xed7f85);
}
u32 f_ed7f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Led7f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi+32);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}

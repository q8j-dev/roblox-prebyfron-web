#include "web.h"
u32 f_6df260(u32,u32);
u32 f_6df3b0(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f9f00(u32,u32);
u32 f_6fe170(u32,u32);
u32 f_704710(u32,u32);
u32 f_7047d0(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_791c50(u32,u32);
u32 f_7952e0(u32,u32);
u32 f_79feb0(u32,u32);
u32 f_79ff40(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7c4310(u32,u32);
u32 f_7dfb50(u32,u32);
u32 f_7e0d10(u32,u32);
u32 f_7e0f70(u32,u32);
u32 f_7f89b0(u32,u32);
u32 f_7fe980(u32,u32);
u32 f_802380(u32,u32);
u32 f_802720(u32,u32);
u32 f_802870(u32,u32);
u32 f_802a40(u32,u32);
u32 f_805280(u32,u32);
u32 f_852950(u32,u32);
u32 f_852b00(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852f30(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_853020(u32,u32);
u32 f_853730(u32,u32);
u32 f_864480(u32,u32);
u32 f_865460(u32,u32);
u32 f_865ff0(u32,u32);
u32 f_866470(u32,u32);
u32 f_866620(u32,u32);
u32 f_866900(u32,u32);
u32 f_867170(u32,u32);
u32 f_867860(u32,u32);
u32 f_8684e0(u32,u32);
u32 f_868b50(u32,u32);
u32 f_8690f0(u32,u32);
u32 f_869690(u32,u32);
u32 f_8699f0(u32,u32);
u32 f_869d50(u32,u32);
u32 f_869e50(u32,u32);
u32 f_86a220(u32,u32);
u32 f_86aa30(u32,u32);
u32 f_86ab00(u32,u32);
u32 f_86ab70(u32,u32);
u32 f_86abe0(u32,u32);
u32 f_86b2e0(u32,u32);
u32 f_86b350(u32,u32);
u32 f_86b3c0(u32,u32);
u32 f_86b430(u32,u32);
u32 f_86b4a0(u32,u32);
u32 f_86b510(u32,u32);
u32 f_86b580(u32,u32);
u32 f_86b5f0(u32,u32);
u32 f_86b7c0(u32,u32);
u32 f_86c7a0(u32,u32);
u32 f_86c880(u32,u32);
u32 f_86ca40(u32,u32);
u32 f_86cab0(u32,u32);
u32 f_86cb90(u32,u32);
u32 f_8957b0(u32,u32);
u32 f_b972a0(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1205820(u32,u32);
u32 f_126d2e0(u32,u32);
u32 f_1897370(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_1a5e530(u32,u32);
u32 f_1a5e960(u32,u32);
u32 f_1a60030(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_868480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L868480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f469du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
eax=guest_alloc(M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8684c4;}
L8684b0:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=0x37787e0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8684c4:;
ecx=(ebp-0x18u);
CP(0x8684cc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x8684da)g_esp=esp;eax=f_6fe170(ecx,0);esp=RG(esp);
TRAP(0x8684da);
}
u32 f_8684e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8684e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi|0xffffffffu;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868502;}
L8684f4:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868502;}
L8684fd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L868502:;
ecx=M32(edi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868517;}
L868509:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868517;}
L868512:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868517)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L868517:;
ecx=(edi+48);
SG(ebx);CP(0x86851f)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(edi+24);
SG(ebx);CP(0x868527)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86853a;}
L86852d:;
{u32 b=esi,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L86853a;}
L868535:;
SG(ebx);CP(0x86853a)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L86853a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_868540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L868540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3778814u;
if(((i8)fr==0)){goto L868577;}
L868567:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x868574)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L868577:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_868590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L868590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868601;}
L8685b0:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8685f1;}
L8685b6:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x8685bf)g_esp=esp;eax=f_7047d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8685dd)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L8685f1:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x8685fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L868601:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
static u32 b_868620(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

switch(entry){case 0:break;case 0x8686d0:ebp=RG(ebp);goto L8686d0;}
L868620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f46bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(g_fs,44);
M32(ebp-0x10u,0)=esp;
eax=M32(edi,0);
esi=M32(eax,180);
M32(ebp-0x18u,0)=esi;
M32(eax,180)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=ecx+0x8u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x868676)g_esp=esp;eax=f_868b50(ecx,edx);esp+=8;edx=RG(edx);
goto L8686da;
L8686d0:;
esi=M32(ebp-0x18u,0);
edi=M32(g_fs,44);
L8686da:;
eax=M32(edi,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,180)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
static const u32 e_868620[]={0x8686d0,0};
u32 f_868620(u32 ecx,u32 edx){return eh_run(b_868620,e_868620,0,ecx,edx);}
u32 f_868678(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L868678:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8686ca;}
L868681:;
ecx=M32(ebp-0x20u,0);
M32(ebp,8)=0x38cb3e2u;
esi=M32(ebp,8);
esi=esi-0x152ee2u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868699)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
M32(ebp,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
edx=(ebp+8);
ecx=esp;
M16(ebp-0x14u,0)=(u16)eax;
edi=(esi+1);
M32(ecx,0)=esi;
L8686b3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8686b3;}
L8686ba:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=esi-edi;
M32(ecx,4)=esi;
SG(ebx);CP(0x8686c7)g_esp=esp;eax=f_867860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L8686ca:;
eax=0x8686d0u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_868700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L868700:;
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
esp-=4;M32(esp,0)=0x26f4709u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=0x0u;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
x0=MV(eax,0);
MV(edi,4)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868759;}
L868754:;
eax=M32(ecx,72);
goto L86875b;
L868759:;
eax=0;
L86875b:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,4);
ecx=(edi+24);
M32(edi,20)=eax;
SG(ebx);CP(0x868770)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,24)=0x3774264u;
M32(edi,52)=0x0u;
M32(edi,48)=0x37743d0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
M32(edi,72)=0x0u;
M8(edi,76)=(u8)eax;
M16(edi,77)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M8(ebp-0x4u,0)=0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L868872;}
L8687dc:;
eax=M32(edi,20);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868824;}
L8687e6:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8687f9;}
L8687ed:;
CP(0x8687f2)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868824;}
L8687f9:;
esi=M32(eax,12);
SG(esi);CP(0x868801)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L868824;}
L86881c:;
edx=M32(ebp-0x14u,0);
edx=edx+0xfffffff4u;
goto L868826;
L868824:;
edx=0;
L868826:;
ecx=(ebp-0x20u);
CP(0x86882e)g_esp=esp;eax=f_864480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,88)=ecx;
ecx=M32(edi,92);
M32(edi,92)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86885e;}
L868850:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86885e;}
L868859:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x86885e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86885e:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868872;}
L868865:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L868872;}
L86886d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L868872:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
static u32 b_868890(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

switch(entry){case 0:break;case 0x868940:ebp=RG(ebp);goto L868940;}
L868890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f472du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(g_fs,44);
M32(ebp-0x10u,0)=esp;
eax=M32(edi,0);
esi=M32(eax,180);
M32(ebp-0x18u,0)=esi;
M32(eax,180)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=ecx+0x8u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8688e6)g_esp=esp;eax=f_8690f0(ecx,edx);esp+=8;edx=RG(edx);
goto L86894a;
L868940:;
esi=M32(ebp-0x18u,0);
edi=M32(g_fs,44);
L86894a:;
eax=M32(edi,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,180)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
static const u32 e_868890[]={0x868940,0};
u32 f_868890(u32 ecx,u32 edx){return eh_run(b_868890,e_868890,0,ecx,edx);}
u32 f_8688e8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8688e8:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86893a;}
L8688f1:;
ecx=M32(ebp-0x20u,0);
M32(ebp,8)=0x38cb3e2u;
esi=M32(ebp,8);
esi=esi-0x152ee2u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868909)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
M32(ebp,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
edx=(ebp+8);
ecx=esp;
M16(ebp-0x14u,0)=(u16)eax;
edi=(esi+1);
M32(ecx,0)=esi;
L868923:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L868923;}
L86892a:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=esi-edi;
M32(ecx,4)=esi;
SG(ebx);CP(0x868937)g_esp=esp;eax=f_867860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L86893a:;
eax=0x868940u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_868970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L868970:;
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
esp-=4;M32(esp,0)=0x26f4709u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=0x0u;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
x0=MV(eax,0);
MV(edi,4)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8689c9;}
L8689c4:;
eax=M32(ecx,72);
goto L8689cb;
L8689c9:;
eax=0;
L8689cb:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,4);
ecx=(edi+24);
M32(edi,20)=eax;
SG(ebx);CP(0x8689e0)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,24)=0x3774264u;
M32(edi,52)=0x0u;
M32(edi,48)=0x37743d0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,20));
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
M32(edi,72)=0x0u;
M8(edi,76)=(u8)ecx;
M8(edi,77)=(u8)eax;
M8(edi,78)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M8(ebp-0x4u,0)=0x4u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L868ae6;}
L868a50:;
eax=M32(edi,20);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868a98;}
L868a5a:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868a6d;}
L868a61:;
CP(0x868a66)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868a98;}
L868a6d:;
esi=M32(eax,12);
SG(esi);CP(0x868a75)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L868a98;}
L868a90:;
edx=M32(ebp-0x14u,0);
edx=edx+0xfffffff4u;
goto L868a9a;
L868a98:;
edx=0;
L868a9a:;
ecx=(ebp-0x20u);
CP(0x868aa2)g_esp=esp;eax=f_864480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,88)=ecx;
ecx=M32(edi,92);
M32(edi,92)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868ad2;}
L868ac4:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868ad2;}
L868acd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868ad2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L868ad2:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868ae6;}
L868ad9:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L868ae6;}
L868ae1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868ae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L868ae6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_868b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L868b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37787ecu;
if(((i8)fr==0)){goto L868b37;}
L868b27:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x868b34)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L868b37:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_868b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L868b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f477du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u8 a=M8(edi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868b8c;}
L868b79:;
{u8 a=M8(edi,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8690ab;}
L868b83:;
SG(ebx);SG(edi);CP(0x868b88)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(edi,78)=0x1u;
L868b8c:;
{u8 a=M8(edi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868db0;}
L868b96:;
eax=(ebp-0x24u);
ecx=(edi+88);
esp-=4;M32(esp,0)=eax;
CP(0x868ba2)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869066;}
L868bb4:;
{u8 a=M8(edi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+80);
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L868c4b;}
L868bc4:;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x868bcf)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp-0x28u;
M8(ebp-0x4u,0)=0x1u;
edi=esp;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x44u,0)=ecx;
ecx=edi;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(edi,36)=0x0u;
CP(0x868c2a)g_esp=esp;eax=f_86b2e0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,36)=eax;
SG(ebx);CP(0x868c35)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
SG(ebx);CP(0x868c3e)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
CP(0x868c46)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L869066;
L868c4b:;
eax=M32(ebp,8);
esp=esp-0x28u;
esi=esp;
M32(ebp-0x7cu,0)=0x869950u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
edx=M32(eax,0);
ebx=M32(eax,4);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp,8)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868d60;}
L868c82:;
ecx=ebx;
eax=0x38e38e39u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x38e38e3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8690ea;}
L868ca2:;
edi=(eax+eax*8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L868cd7;}
L868cb0:;
eax=(edi+35);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8690ea;}
L868cbb:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x868cc1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690be;}
L868ccc:;
esi=(eax+35);
esi=esi&0xffffffe0u;
M32(esi-0x4u,0)=eax;
goto L868cf2;
L868cd7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868cf0;}
L868cdb:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x868ce1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690d4;}
L868cee:;
goto L868cf2;
L868cf0:;
esi=0;
L868cf2:;
eax=(edi+esi);
M32(ebp-0x78u,0)=esi;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=eax;
edi=M32(ebp,8);
M8(ebp-0x4u,0)=0x3u;
edi=edi+0x4u;

L868d20:;
eax=M32(edi-0x4u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868d41;}
L868d32:;
ecx=M32(ecx,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x868d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L868d41:;
eax=M32(edi,0);
edi=edi+0x48u;
M32(esi,4)=eax;
esi=esi+0x48u;
M32(ebp-0x2cu,0)=esi;
eax=(edi-0x4u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L868d20;}
L868d56:;
M32(ebp-0x74u,0)=esi;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
L868d60:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868d84;}
L868d78:;
eax=M32(eax,0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L868d84:;
eax=(ebp-0x7cu);
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x868d96)g_esp=esp;eax=f_86b350(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x78u);
M32(esi,36)=eax;
SG(ebx);CP(0x868da1)g_esp=esp;eax=f_866900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x868dab)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
goto L869066;
L868db0:;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868f54;}
L868dbd:;
{u8 a=M8(0x3cf7370u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868f54;}
L868dca:;
ecx=0x3f2d724u;
CP(0x868dd4)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f54;}
L868ddc:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868f54;}
L868de6:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f54;}
L868df1:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868e04;}
L868df8:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868e06;}
L868dff:;
CP(0x868e04)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L868e04:;
ebx=eax;
L868e06:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f54;}
L868e0e:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x868e16)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L868f54;}
L868e35:;
ecx=ebx;
SG(ebx);CP(0x868e3c)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f54;}
L868e46:;
CP(0x868e4b)g_esp=esp;eax=f_126d2e0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L868f54;}
L868e53:;
ecx=0x3f2d724u;
CP(0x868e5d)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(0x3cec1b0u,0);
M32(ebp-0x14u,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(u8)ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L868ead;}
L868e72:;
eax=M32(edi,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L868e7d;}
L868e7b:;
eax=M32(eax,0);
L868e7d:;
ecx=M32(edi,8);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L868e88;}
L868e86:;
ecx=M32(ecx,0);
L868e88:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37737fcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x868e97)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L868ead:;
eax=(ebp-0x24u);
ecx=(edi+80);
esp-=4;M32(esp,0)=eax;
CP(0x868eb9)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
M32(ebp-0x4u,0)=0x6u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x78u,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x70u,0)=ecx;
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
M32(ebp-0x6cu,0)=esi;
M8(ebp-0x68u,0)=(u8)ebx;
M32(ebp-0x40u,0)=0x0u;
CP(0x868f16)g_esp=esp;eax=f_86b3c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x7cu);
M32(ebp-0x40u,0)=eax;
SG(ebx);CP(0x868f21)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
CP(0x868f31)g_esp=esp;eax=f_6f9f00(ecx,edx);esp+=8;
ecx=(ebp-0x64u);
CP(0x868f39)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
CP(0x868f41)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L868f54:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690a1;}
L868f5f:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f72;}
L868f66:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868f74;}
L868f6d:;
CP(0x868f72)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L868f72:;
ebx=eax;
L868f74:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690a1;}
L868f7c:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x868f84)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8690a1;}
L868fa3:;
ecx=ebx;
SG(ebx);CP(0x868faa)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690a1;}
L868fb4:;
{u8 a=M8(0x3d096a4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8690a1;}
L868fc1:;
eax=M32(eax,1120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L868fd2;}
L868fcb:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d096b4u,0));
goto L868fd8;
L868fd2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L868fd8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8690a1;}
L868fe0:;
ebx=M32(edi,20);
eax=(ebp-0x24u);
ecx=(edi+80);
esp-=4;M32(esp,0)=eax;
CP(0x868fef)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x8u;
edi=esp;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x44u,0)=ecx;
ecx=edi;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(edi,36)=0x0u;
CP(0x86904d)g_esp=esp;eax=f_86b430(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,36)=eax;
SG(ebx);CP(0x869058)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=ebx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x869066)g_esp=esp;eax=f_7e0d10(ecx,0);esp+=48;edx=RG(edx);
L869066:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8690ab;}
L86906d:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8690ab;}
L869079:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x86907f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L8690ab;}
L869087:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x86908e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L8690a1:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x8690ab)g_esp=esp;eax=f_869690(ecx,0);esp+=8;edx=RG(edx);
L8690ab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L8690be:;
ecx=(ebp-0x3cu);
CP(0x8690c6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x8690d4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L8690d4:;
ecx=(ebp-0x48u);
CP(0x8690dc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x8690ea)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L8690ea:;
CP(0x8690ef)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x8690ef);
}
u32 f_8690f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8690f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f477du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u8 a=M8(edi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86912c;}
L869119:;
{u8 a=M8(edi,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86964b;}
L869123:;
SG(ebx);SG(edi);CP(0x869128)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(edi,78)=0x1u;
L86912c:;
{u8 a=M8(edi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869350;}
L869136:;
eax=(ebp-0x24u);
ecx=(edi+88);
esp-=4;M32(esp,0)=eax;
CP(0x869142)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869606;}
L869154:;
{u8 a=M8(edi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+80);
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L8691eb;}
L869164:;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x86916f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp-0x28u;
M8(ebp-0x4u,0)=0x1u;
edi=esp;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x44u,0)=ecx;
ecx=edi;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(edi,36)=0x0u;
CP(0x8691ca)g_esp=esp;eax=f_86b4a0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,36)=eax;
SG(ebx);CP(0x8691d5)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
SG(ebx);CP(0x8691de)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
CP(0x8691e6)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L869606;
L8691eb:;
eax=M32(ebp,8);
esp=esp-0x28u;
esi=esp;
M32(ebp-0x7cu,0)=0x869cb0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
edx=M32(eax,0);
ebx=M32(eax,4);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp,8)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869300;}
L869222:;
ecx=ebx;
eax=0x38e38e39u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x38e38e3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86968a;}
L869242:;
edi=(eax+eax*8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869277;}
L869250:;
eax=(edi+35);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L86968a;}
L86925b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x869261)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86965e;}
L86926c:;
esi=(eax+35);
esi=esi&0xffffffe0u;
M32(esi-0x4u,0)=eax;
goto L869292;
L869277:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869290;}
L86927b:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x869281)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869674;}
L86928e:;
goto L869292;
L869290:;
esi=0;
L869292:;
eax=(edi+esi);
M32(ebp-0x78u,0)=esi;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=eax;
edi=M32(ebp,8);
M8(ebp-0x4u,0)=0x3u;
edi=edi+0x4u;

L8692c0:;
eax=M32(edi-0x4u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8692e1;}
L8692d2:;
ecx=M32(ecx,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x8692de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L8692e1:;
eax=M32(edi,0);
edi=edi+0x48u;
M32(esi,4)=eax;
esi=esi+0x48u;
M32(ebp-0x2cu,0)=esi;
eax=(edi-0x4u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8692c0;}
L8692f6:;
M32(ebp-0x74u,0)=esi;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
L869300:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869324;}
L869318:;
eax=M32(eax,0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L869324:;
eax=(ebp-0x7cu);
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x869336)g_esp=esp;eax=f_86b510(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x78u);
M32(esi,36)=eax;
SG(ebx);CP(0x869341)g_esp=esp;eax=f_866900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x86934b)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
goto L869606;
L869350:;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8694f4;}
L86935d:;
{u8 a=M8(0x3cf7370u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8694f4;}
L86936a:;
ecx=0x3f2d724u;
CP(0x869374)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8694f4;}
L86937c:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8694f4;}
L869386:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8694f4;}
L869391:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8693a4;}
L869398:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8693a6;}
L86939f:;
CP(0x8693a4)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L8693a4:;
ebx=eax;
L8693a6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8694f4;}
L8693ae:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x8693b6)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8694f4;}
L8693d5:;
ecx=ebx;
SG(ebx);CP(0x8693dc)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8694f4;}
L8693e6:;
CP(0x8693eb)g_esp=esp;eax=f_126d2e0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8694f4;}
L8693f3:;
ecx=0x3f2d724u;
CP(0x8693fd)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(0x3cec1b0u,0);
M32(ebp-0x14u,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(u8)ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L86944d;}
L869412:;
eax=M32(edi,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86941d;}
L86941b:;
eax=M32(eax,0);
L86941d:;
ecx=M32(edi,8);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869428;}
L869426:;
ecx=M32(ecx,0);
L869428:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37737fcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x869437)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L86944d:;
eax=(ebp-0x24u);
ecx=(edi+80);
esp-=4;M32(esp,0)=eax;
CP(0x869459)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
M32(ebp-0x4u,0)=0x6u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x78u,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x70u,0)=ecx;
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
M32(ebp-0x6cu,0)=esi;
M8(ebp-0x68u,0)=(u8)ebx;
M32(ebp-0x40u,0)=0x0u;
CP(0x8694b6)g_esp=esp;eax=f_86b580(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x7cu);
M32(ebp-0x40u,0)=eax;
SG(ebx);CP(0x8694c1)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
CP(0x8694d1)g_esp=esp;eax=f_6f9f00(ecx,edx);esp+=8;
ecx=(ebp-0x64u);
CP(0x8694d9)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
CP(0x8694e1)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L8694f4:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869641;}
L8694ff:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869512;}
L869506:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869514;}
L86950d:;
CP(0x869512)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L869512:;
ebx=eax;
L869514:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869641;}
L86951c:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x869524)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L869641;}
L869543:;
ecx=ebx;
SG(ebx);CP(0x86954a)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869641;}
L869554:;
{u8 a=M8(0x3d096a4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869641;}
L869561:;
eax=M32(eax,1120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L869572;}
L86956b:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d096b4u,0));
goto L869578;
L869572:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L869578:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L869641;}
L869580:;
ebx=M32(edi,20);
eax=(ebp-0x24u);
ecx=(edi+80);
esp-=4;M32(esp,0)=eax;
CP(0x86958f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x8u;
edi=esp;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x44u,0)=ecx;
ecx=edi;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(edi,36)=0x0u;
CP(0x8695ed)g_esp=esp;eax=f_86b5f0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,36)=eax;
SG(ebx);CP(0x8695f8)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=ebx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x869606)g_esp=esp;eax=f_7e0d10(ecx,0);esp+=48;edx=RG(edx);
L869606:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86964b;}
L86960d:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86964b;}
L869619:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x86961f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L86964b;}
L869627:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x86962e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L869641:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x86964b)g_esp=esp;eax=f_8699f0(ecx,edx);esp+=8;edx=RG(edx);
L86964b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L86965e:;
ecx=(ebp-0x3cu);
CP(0x869666)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x869674)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L869674:;
ecx=(ebp-0x48u);
CP(0x86967c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x86968a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L86968a:;
CP(0x86968f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x86968f);
}
u32 f_869690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L869690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f47adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
edx=ecx;
ecx=M32(edx,72);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+72);
M32(ebp-0x20u,0)=edx;
eax=(ecx+1);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
M32(edi,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L869701;}
L8696d5:;
eax=M32(edx,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8696e0;}
L8696de:;
eax=M32(eax,0);
L8696e0:;
ecx=M32(edx,8);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8696eb;}
L8696e9:;
ecx=M32(ecx,0);
L8696eb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377862cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x8696f9)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L869935;
L869701:;
esi=M32(edx,40);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86970e;}
L86970b:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
L86970e:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869926;}
L86971a:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+4);
M32(ebp-0x18u,0)=eax;
if((fa==fb)){goto L869926;}
L86972a:;
{u8 a=M8(0x3d09504u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86974b;}
L869733:;
edx=M32(ebp,8);
ecx=(ebp-0x1cu);
SG(ebx);CP(0x86973e)g_esp=esp;eax=f_865ff0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86992d;}
L869746:;
goto L869801;
L86974b:;
eax=M32(ebp,8);
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8697fe;}
L86975e:;

L869760:;
ecx=edi;
SG(ebx);CP(0x869767)g_esp=esp;eax=f_869d50(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8697f2;}
L869772:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869780;}
L86977b:;
ecx=M32(ecx,72);
goto L869782;
L869780:;
ecx=0;
L869782:;
x0=MV(ecx,24);
esp=esp-0x18u;
eax=esp;
MV(eax,0)=x0;
x0=v_q(M64(ecx,40));
ecx=(ebp-0x48u);
M64(eax,16)=v_lo64(x0);
CP(0x8697a0)g_esp=esp;eax=f_1a60030(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8697ba;}
L8697ad:;
CP(0x8697b2)g_esp=esp;eax=f_86b7c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L869864;}
L8697ba:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(g_fs,44);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8697da;}
L8697d2:;
CP(0x8697d7)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
L8697da:;
x0=MV(ebp-0x48u,0);
MV(eax,208)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(eax,224)=v_lo64(x0);
L8697f2:;
edi=edi+0x48u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L869760;}
L8697fe:;
edi=M32(ebp-0x10u,0);
L869801:;
{u8 a=M8(0x3cf7364u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869848;}
L86980a:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x28u,0)=0x4275e5eu;
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cf7364u,0));
ecx=ecx-0xafd876u;
edx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x28u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x869836)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x14u;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x10u,0)=eax;
L869848:;
edx=M32(ebp-0x20u,0);
edx=M32(edx,4);
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869856;}
L869854:;
edx=M32(edx,0);
L869856:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869874;}
L86985f:;
eax=M32(eax,72);
goto L869876;
L869864:;
ecx=(ebp-0x48u);
CP(0x86986c)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
goto L86992d;
L869874:;
eax=0;
L869876:;
eax=M32(eax,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=M32(eax,8);
edi=esp;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,92);
M32(ecx,92)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
ecx=M32(edx,20);
eax=M8(edx,12);
ecx=ecx+0x37cu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edi;
M32(ebp-0x28u,0)=eax;
eax=(edx+24);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8698b3)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=ecx;
eax=esp;
M32(edi,0)=0x3774264u;
M32(eax,0)=esi;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x28u,0);
CP(0x8698c9)g_esp=esp;eax=f_8957b0(ecx,0);esp+=36;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x24u,0);
M8(ebp-0x4u,0)=0x0u;
M32(ecx,92)=eax;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86990c;}
L8698e0:;
edi=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(edi,0);
CP(0x8698f1)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8698ff;}
L8698f8:;
ecx=M32(edi,0);
CP(0x8698ff)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8698ff:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x869909)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86990c:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L869926:;
ecx=edx;
SG(ebx);SG(edi);CP(0x86992d)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86992d:;
ecx=(ebp-0x1cu);
SG(ebx);CP(0x869935)g_esp=esp;eax=f_7dfb50(ecx,0);esp+=4;edx=RG(edx);
L869935:;
ecx=M32(ebp-0x14u,0);
M32(edi,0)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_869950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L869950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4535u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+8);
CP(0x86997e)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869994;}
L869989:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x8u;
SG(ebx);CP(0x869994)g_esp=esp;eax=f_869690(ecx,0);esp+=8;edx=RG(edx);
L869994:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8699bf;}
L8699a0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8699bf;}
L8699a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8699af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8699bf;}
L8699b8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8699bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8699bf:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8699d3;}
L8699c6:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8699d3;}
L8699ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x8699d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8699d3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_8699f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8699f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f47e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,72);
esp-=4;M32(esp,0)=edi;
edi=(esi+72);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=edi;
eax=(ecx+1);
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x28u,0)=(((i32)fr>0)?1:0);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
M32(edi,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L869a67;}
L869a3b:;
eax=M32(esi,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869a46;}
L869a44:;
eax=M32(eax,0);
L869a46:;
ecx=M32(esi,8);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869a51;}
L869a4f:;
ecx=M32(ecx,0);
L869a51:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377862cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x869a5f)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L869c8b;
L869a67:;
eax=M32(esi,40);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869a77;}
L869a71:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x10u,0);
L869a77:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869c7c;}
L869a83:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869c7c;}
L869a8d:;
{u8 a=M8(0x3d09504u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869ab1;}
L869a96:;
edx=M32(ebp,8);
ecx=(ebp-0x10u);
SG(ebx);CP(0x869aa1)g_esp=esp;eax=f_865ff0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L869c83;}
L869aa9:;
eax=M32(ebp-0x10u,0);
goto L869b62;
L869ab1:;
ecx=M32(ebp,8);
esi=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869b5f;}
L869ac4:;
ecx=esi;
SG(ebx);CP(0x869acb)g_esp=esp;eax=f_869d50(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869b4d;}
L869ad1:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869ae4;}
L869ad8:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869ae4;}
L869adf:;
ecx=M32(ecx,72);
goto L869ae6;
L869ae4:;
ecx=0;
L869ae6:;
x0=MV(ecx,24);
esp=esp-0x18u;
eax=esp;
MV(eax,0)=x0;
x0=v_q(M64(ecx,40));
ecx=(ebp-0x48u);
M64(eax,16)=v_lo64(x0);
CP(0x869b04)g_esp=esp;eax=f_1a60030(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869b1b;}
L869b0e:;
CP(0x869b13)g_esp=esp;eax=f_86b7c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L869bbb;}
L869b1b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(g_fs,44);
edi=M32(eax,0);
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L869b35;}
L869b30:;
CP(0x869b35)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L869b35:;
x0=MV(ebp-0x48u,0);
MV(edi,208)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(edi,224)=v_lo64(x0);
L869b4d:;
esi=esi+0x48u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L869ac4;}
L869b59:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
L869b5f:;
esi=M32(ebp-0x1cu,0);
L869b62:;
{u8 a=M8(0x3cf7364u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869ba0;}
L869b6b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x20u,0)=0x4275e5eu;
ecx=M32(ebp-0x20u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cf7364u,0));
ecx=ecx-0xafd876u;
edx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x20u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x869b97)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x30u,0);
esp=esp+0x14u;
eax=M32(ebp-0x10u,0);
L869ba0:;
ecx=M32(esi,4);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869bab;}
L869ba9:;
ecx=M32(ecx,0);
L869bab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869bcb;}
L869baf:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869bcb;}
L869bb6:;
eax=M32(eax,72);
goto L869bcd;
L869bbb:;
ecx=(ebp-0x48u);
CP(0x869bc3)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x14u,0);
goto L869c83;
L869bcb:;
eax=0;
L869bcd:;
eax=M32(eax,12);
eax=M32(eax,8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=eax;
edx=M32(eax,92);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=edx;
M32(eax,92)=ecx;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x10u);
{u8 a=M8(0x3cf7390u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L869c1f;}
L869bf5:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
if(((i32)fa<=(i32)fb)){goto L869c08;}
L869bff:;
ecx=esi;
CP(0x869c06)g_esp=esp;eax=f_869e50(ecx,0);esp+=12;edx=RG(edx);
goto L869c2d;
L869c08:;
ecx=M32(esi,20);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x869c1a)g_esp=esp;eax=f_865460(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L869c2d;
L869c1f:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x869c2d)g_esp=esp;eax=f_86a220(ecx,0);esp+=16;edx=RG(edx);
L869c2d:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x0u;
M32(eax,92)=ecx;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869c8b;}
L869c41:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L869c8b;}
L869c4b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869c8b;}
L869c4f:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x869c5e)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869c6d;}
L869c65:;
ecx=M32(esi,4);
CP(0x869c6d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L869c6d:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x869c77)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L869c8b;
L869c7c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x869c83)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L869c83:;
ecx=(ebp-0x10u);
SG(ebx);CP(0x869c8b)g_esp=esp;eax=f_7dfb50(ecx,0);esp+=4;edx=RG(edx);
L869c8b:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_869cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L869cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4535u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+8);
CP(0x869cde)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869cf4;}
L869ce9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x8u;
SG(ebx);CP(0x869cf4)g_esp=esp;eax=f_8699f0(ecx,edx);esp+=8;edx=RG(edx);
L869cf4:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869d1f;}
L869d00:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L869d1f;}
L869d09:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x869d0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L869d1f;}
L869d18:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x869d1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L869d1f:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869d33;}
L869d26:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L869d33;}
L869d2e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x869d33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L869d33:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_869d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L869d50:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x869d5c)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L869da4;}
L869d60:;
ecx=0;
ebx=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if((fa==fb)){eax=ecx;}
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869d96;}
L869d73:;
esi=M32(esi,12);
CP(0x869d7b)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
edx=edx-ecx;
ecx=M16(eax,514);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L869da4;}
L869d96:;
eax=0;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=eax;}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L869da4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_869db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L869db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4800u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
esp-=4;M32(esp,0)=0x14u;
M32(esi,0)=0x0u;
SG(ebx);CP(0x869de7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869e32;}
L869df0:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(edx,12)=eax;
eax=esi;
M32(edx,4)=0x1u;
M32(edx,8)=0x1u;
M32(edx,0)=0x37787c8u;
edi=M32(esp,0);esp+=4;
M32(esi,0)=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L869e32:;
ecx=(ebp-0x20u);
CP(0x869e3a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x869e48)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x869e48);
}
u32 f_869e21(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L869e21:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x869e29)g_esp=esp;eax=f_86aa30(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x869e32)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x20u);
CP(0x869e3a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x869e48)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x869e48);
}
u32 f_869e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L869e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4825u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869e7f;}
L869e7a:;
ecx=M32(eax,4);
goto L869e81;
L869e7f:;
ecx=0;
L869e81:;
edx=0x1u;
CP(0x869e8b)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L869e96;}
L869e91:;
edi=M32(edi,4);
goto L869e98;
L869e96:;
edi=0;
L869e98:;
ecx=M32(edi,20);
ebx=(edi+20);
ecx=ecx^ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L869eb1;}
L869ea8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x869eb1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L869eb1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L869eca;}
L869eb8:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L869eca:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f7cu,0);
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L869eed;}
L869ee4:;
CP(0x869ee9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L869f0d;
L869eed:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x74u;
edx=(eax+312);
CP(0x869efe)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L869f0d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a206;}
L869f15:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0xdu,0);
{u32 t=(ecx+40),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,0);
eax=eax^ebx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x9u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
edx=M32(ebx,0);
M8(ebp-0xdu,0)=(u8)eax;
edx=edx^ebx;
eax=(esi+20);
M32(esi,60)=0x0u;
eax=eax^edx;
M32(esi,20)=eax;
eax=(esi+40);
M32(esi,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(esi,3)=eax;
M32(esi,64)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=eax;
M32(esi,24)=eax;
M32(esi,36)=eax;
M32(esi,68)=eax;
M32(esi,52)=eax;
M32(esi,72)=eax;
eax=M8(edi,4);
M8(esi,4)=(u8)eax;
ecx=M32(ebx,0);
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
ecx=ecx^ebx;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L869fa7;}
L869f9e:;
ecx=edi;
CP(0x869fa5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L869fbb;
L869fa7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x869fb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L869fbb:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a206;}
L869fc5:;
edx=M32(ebp-0x14u,0);
eax=M8(ebp-0xdu,0);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edx+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(esi,36)=ecx;
M32(esi,24)=ecx;
M32(esi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(esi,44)=0x8u;
ecx=M32(ebx,0);
ecx=ecx^ebx;
M8(ebp-0xdu,0)=(u8)eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x86a011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a206;}
L86a01f:;
edx=M32(ebp-0x14u,0);
ecx=M8(ebp-0xdu,0);
{u32 t=(edx+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=eax;
eax=(esi+40);
M32(esi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(esi,40)=eax;
eax=(edx+12);

L86a050:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86a050;}
L86a05e:;
M32(esi,12)=edx;
ecx=(esi+40);
eax=M32(ecx,0);
eax=eax^ecx;
eax=eax-0x5u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,24);
M32(eax,4)=edx;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,24);
ecx=M32(esi,12);
M32(eax,0)=ecx;
ecx=M32(esi,24);
eax=M32(ecx,0);
M32(esi,28)=eax;
eax=M32(esi,12);
eax=eax+0x140u;
M32(ecx,8)=eax;
eax=M32(edi,64);
M32(esi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,6));
M8(esi,6)=(u8)eax;
eax=M32(edi,12);
M32(eax,0)=esi;
M32(eax,12)=0x9u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,0);
eax=eax^ebx;
eax=M32(eax,1628);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a0d3;}
L86a0cc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x86a0d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L86a0d3:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x14u);
SG(ebx);CP(0x86a0dc)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a0f8;}
L86a0ec:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a0f8;}
L86a0f3:;
ecx=M32(ecx,72);
goto L86a0fa;
L86a0f8:;
ecx=0;
L86a0fa:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a10d;}
L86a101:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a10d;}
L86a108:;
eax=M32(eax,72);
goto L86a10f;
L86a10d:;
eax=0;
L86a10f:;
edx=M32(ecx,60);
edi=0;
M32(ebp,8)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a125;}
L86a11b:;
edi=M32(ecx,56);
{u32 a=AADD32((edx+8),1);u32 r=a+1;(void)r;}
M32(ebp,8)=edx;
L86a125:;
ecx=M32(eax,60);
edx=M32(ebp,8);
M32(eax,56)=edi;
edi=edi|0xffffffffu;
M32(eax,60)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a146;}
L86a138:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86a146;}
L86a141:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x86a146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L86a146:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a151;}
L86a14c:;
eax=M32(eax,4);
goto L86a153;
L86a151:;
eax=0;
L86a153:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a160;}
L86a15b:;
ecx=M32(esi,4);
goto L86a162;
L86a160:;
ecx=0;
L86a162:;
ebx=M32(ebp-0x1cu,0);
edx=(ebx+24);
CP(0x86a16d)g_esp=esp;eax=f_853730(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=ebx;
CP(0x86a178)g_esp=esp;eax=f_86abe0(ecx,0);esp+=8;
ecx=(ebp-0x2cu);
CP(0x86a180)g_esp=esp;eax=f_79feb0(ecx,edx);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a18d;}
L86a188:;
edx=M32(esi,4);
goto L86a18f;
L86a18d:;
edx=0;
L86a18f:;
ecx=M32(ebp,12);
CP(0x86a197)g_esp=esp;eax=f_805280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x86a1a8)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x2cu);
CP(0x86a1b0)g_esp=esp;eax=f_79ff40(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a1f3;}
L86a1bb:;
{u32 b=edi,a=AADD32((esi),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L86a1f3;}
L86a1c2:;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x86a1d4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a1e3;}
L86a1db:;
ecx=M32(esi,4);
CP(0x86a1e3)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a1e3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x86a1f0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86a1f3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L86a206:;
edx=0x4u;
ecx=edi;
CP(0x86a212)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86a212);
}
u32 f_86a220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L86a220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f484du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=ecx;
M32(ebp-0x10u,0)=esp;
esi=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=esi;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L86a27a;}
L86a254:;
esi=M32(eax,64);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a277;}
L86a25b:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
ecx=M32(esi,4);
edi=(esi+4);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a27a;}
L86a26b:;
M8(ebp-0x11u,0)=0x0u;
ebx=ebx|0xffffffffu;
goto L86a617;
L86a277:;
M32(ebp-0x1cu,0)=esi;
L86a27a:;
ebx=M32(ebp,8);
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a288;}
L86a283:;
ecx=M32(eax,4);
goto L86a28a;
L86a288:;
ecx=0;
L86a28a:;
edx=0x1u;
CP(0x86a294)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a29f;}
L86a29a:;
ebx=M32(ebx,4);
goto L86a2a1;
L86a29f:;
ebx=0;
L86a2a1:;
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86a2bd;}
L86a2b1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x86a2ba)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L86a2bd:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86a2d6;}
L86a2c4:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L86a2d6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f7cu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86a2f9;}
L86a2f0:;
CP(0x86a2f5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L86a319;
L86a2f9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x74u;
edx=(eax+312);
CP(0x86a30a)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86a319:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a768;}
L86a321:;
ecx=M32(ebp-0x20u,0);
edx=(ebx+20);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x9u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edi,0)=(u8)eax;
ecx=M32(edx,0);
M8(ebp-0x11u,0)=(u8)eax;
ecx=ecx^edx;
eax=(edi+20);
M32(edi,60)=0x0u;
ecx=ecx^eax;
M32(eax,0)=ecx;
eax=(edi+40);
M32(edi,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(edi,3)=eax;
M32(edi,64)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=eax;
M32(edi,24)=eax;
M32(edi,36)=eax;
M32(edi,68)=eax;
M32(edi,52)=eax;
M32(edi,72)=eax;
eax=M8(ebx,4);
M8(edi,4)=(u8)eax;
ecx=M32(edx,0);
ecx=ecx^edx;
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86a3b5;}
L86a3ac:;
ecx=ebx;
CP(0x86a3b3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L86a3c9;
L86a3b5:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86a3c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86a3c9:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a768;}
L86a3d3:;
edx=M32(ebp-0x20u,0);
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edx+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(edi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(edi,36)=ecx;
M32(edi,24)=ecx;
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebx+20);
M32(edi,44)=0x8u;
ecx=M32(eax,0);
ecx=ecx^eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x86a422)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a768;}
L86a430:;
edx=M32(ebp-0x20u,0);
ecx=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=eax;
eax=(edi+40);
M32(edi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(edi,40)=eax;
eax=(edx+12);

L86a460:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86a460;}
L86a46e:;
M32(edi,12)=edx;
ecx=(edi+40);
eax=M32(ecx,0);
eax=eax^ecx;
eax=eax-0x5u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,24);
M32(eax,4)=edx;
eax=M32(edi,12);
M32(eax,12)=0x0u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,24);
ecx=M32(edi,12);
M32(eax,0)=ecx;
ecx=M32(edi,24);
eax=M32(ecx,0);
M32(edi,28)=eax;
eax=M32(edi,12);
eax=eax+0x140u;
M32(ecx,8)=eax;
ecx=(ebx+20);
eax=M32(ebx,64);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
M8(edi,6)=(u8)eax;
eax=M32(ebx,12);
M32(eax,0)=edi;
M32(eax,12)=0x9u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
eax=M32(eax,1628);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a4e6;}
L86a4df:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x86a4e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L86a4e6:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x28u);
SG(ebx);CP(0x86a4ef)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
edi=esi;
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
esi=ecx;
M32(ebp-0x24u,0)=ecx;
M32(eax,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a540;}
L86a508:;
eax=ebx;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86a540;}
L86a511:;
M8(ebp-0x4u,0)=0x5u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x86a520)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a52f;}
L86a527:;
ecx=M32(edi,4);
CP(0x86a52f)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a52f:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x86a539)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L86a540:;
edi=M32(ebp-0x28u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a583;}
L86a547:;
eax=ebx;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86a583;}
L86a550:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a583;}
L86a554:;
M8(ebp-0x4u,0)=0x7u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x86a563)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a572;}
L86a56a:;
ecx=M32(edi,4);
CP(0x86a572)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a572:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x86a57c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L86a583:;
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a598;}
L86a58c:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a598;}
L86a593:;
ecx=M32(ecx,72);
goto L86a59a;
L86a598:;
ecx=0;
L86a59a:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a5ad;}
L86a5a1:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a5ad;}
L86a5a8:;
eax=M32(eax,72);
goto L86a5af;
L86a5ad:;
eax=0;
L86a5af:;
edx=M32(ecx,60);
M32(ebp-0x28u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a5c6;}
L86a5bd:;
ecx=M32(ecx,56);
{u32 a=AADD32((edx+8),1);u32 r=a+1;(void)r;}
goto L86a5cb;
L86a5c6:;
ecx=M32(ebp-0x28u,0);
edx=ecx;
L86a5cb:;
M32(eax,56)=ecx;
ecx=M32(eax,60);
M32(eax,60)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a5e6;}
L86a5d8:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86a5e6;}
L86a5e1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x86a5e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L86a5e6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a79b;}
L86a5ee:;
edi=edi+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86a79b;}
L86a5fa:;
eax=M32(ebp,8);
M8(ebp-0x11u,0)=0x1u;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a60c;}
L86a607:;
eax=M32(eax,4);
goto L86a60e;
L86a60c:;
eax=0;
L86a60e:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,0);
eax=M32(ebp-0x18u,0);
L86a617:;
edx=(eax+24);
M8(ebp-0x4u,0)=0x9u;
CP(0x86a623)g_esp=esp;eax=f_853730(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,0);
ecx=M32(ebp,12);
CP(0x86a62d)g_esp=esp;eax=f_805280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,20);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x86a641)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=edx;
M32(ebp,8)=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L86a65e;}
L86a654:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
if((fa!=fb)){goto L86a676;}
L86a65c:;
goto L86a661;
L86a65e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
L86a661:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86a676;}
L86a665:;
ecx=M32(ebp-0x18u,0);
ecx=(ecx+48);
SG(ebx);CP(0x86a670)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
edx=M32(ebp,8);
L86a676:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86a6d6;}
L86a67f:;
ecx=eax;
SG(ebx);SG(edi);CP(0x86a686)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L86a6c3;}
L86a694:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(esi,8);
ecx=M32(edi,0);
CP(0x86a6a5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a6b3;}
L86a6ac:;
ecx=M32(edi,0);
CP(0x86a6b3)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a6b3:;
M32(ebp-0x4u,0)=0xcu;
L86a6ba:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x86a6c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86a6c3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L86a6d6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86a72f;}
L86a6da:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86a72f;}
L86a6de:;
ecx=M32(edi,0);
eax=M32(ecx,28);
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86a706;}
L86a6e8:;

L86a6f0:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,28);
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86a6f0;}
L86a706:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,12)=eax;
if((fa==fb)){goto L86a72f;}
L86a70f:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
SG(ebx);CP(0x86a71b)g_esp=esp;eax=f_852b00(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+48);
SG(ebx);CP(0x86a727)g_esp=esp;eax=f_852f30(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x40u);
SG(ebx);CP(0x86a72f)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
L86a72f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L86a6c3;}
L86a73d:;
M32(ebp-0x4u,0)=0xdu;
edx=M32(esi,8);
ecx=M32(edi,0);
CP(0x86a74e)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a75c;}
L86a755:;
ecx=M32(edi,0);
CP(0x86a75c)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a75c:;
M32(ebp-0x4u,0)=0xeu;
goto L86a6ba;
L86a768:;
edx=0x4u;
ecx=ebx;
CP(0x86a774)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86a774);
L86a79b:;
esp-=4;M32(esp,0)=0x37781dcu;
SG(ebx);SG(edi);CP(0x86a7a5)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x86a7a5);
}
u32 f_86a774(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L86a774:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto L86a785;}
L86a77d:;
ecx=(esi+48);
SG(ebx);CP(0x86a785)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
L86a785:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86a792;}
L86a78b:;
ecx=esi;
SG(ebx);SG(edi);CP(0x86a792)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86a792:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x86a79b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=0x37781dcu;
SG(ebx);SG(edi);CP(0x86a7a5)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x86a7a5);
}
u32 f_86a7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a7b0:;
eax=(ecx+16);
esp+=4;g_esp=esp;return eax;
}
u32 f_86a7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86a7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d221b4u;
esp-=4;M32(esp,0)=eax;
CP(0x86a7d7)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86a7e6;}
L86a7de:;
eax=(esi+16);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L86a7e6:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a7f0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x86a7fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86a810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L86a810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x86a833)g_esp=esp;eax=f_866900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86a849;}
L86a839:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x86a846)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86a849:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a860:;
eax=0x3d22090u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86a870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86a870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
edx=(ecx+8);
esp-=4;M32(esp,0)=edx;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=M32(edx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86a8a3;}
L86a894:;
eax=M32(edx,12);
M32(ecx,0)=eax;
eax=M32(edx,16);
M32(ecx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L86a8a3:;
{u32 t=esi;CP(0x86a8a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86a8bf)g_esp=esp;eax=f_86ab70(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86a8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ecx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(esi,0)=0x3778784u;
eax=M32(ecx,4);
ecx=(esi+8);
M32(esi,4)=eax;
CP(0x86a8f1)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86a915;}
L86a905:;
ecx=M32(ebx,12);
M32(esi,20)=ecx;
ecx=M32(ebx,16);
M32(esi,24)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L86a915:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L86a920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+4);
SG(ebx);CP(0x86a943)g_esp=esp;eax=f_866620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86a959;}
L86a949:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x86a956)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86a959:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a970:;
eax=0x3d22174u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86a980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a980:;
eax=(ecx+12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x86a98c)g_esp=esp;eax=f_866470(ecx,0);esp+=8;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86a990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86a990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86a99f)g_esp=esp;eax=f_86ab00(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86a9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86a9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=(edi+4);
M32(ebp,8)=edx;
M32(edi,0)=0x3778768u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86a9f3;}
L86a9ef:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86a9f3:;
eax=M32(esi,4);
M32(edx,0)=eax;
ecx=M32(esi,8);
M32(edx,4)=ecx;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x86aa11)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86aa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86aa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x86aa3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_86aa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86aa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37787a0u;
if(((i8)fr==0)){goto L86aa97;}
L86aa87:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86aa94)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86aa97:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86aab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86aab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37787b4u;
if(((i8)fr==0)){goto L86aae7;}
L86aad7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86aae4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86aae7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86ab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778768u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,20)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86ab70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ab70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778784u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
edx=M32(esi,12);
ecx=M32(esi,8);
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=ecx;
M32(edi,16)=edx;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
eax=M32(esi,16);
M32(edi,20)=eax;
eax=M32(esi,20);
M32(edi,24)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86abe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86abe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=0x3d1b7a0u;
eax=eax&0xfffffffbu;
eax=eax|0x2u;
M32(ecx,12)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_86ac10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ac10:;
eax=0x3d22054u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86ac20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ac20:;
eax=(ecx+12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86ac2f)g_esp=esp;eax=f_8699f0(ecx,edx);esp+=8;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86ac30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ac30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86ac3f)g_esp=esp;eax=f_86b5f0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86ac50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86ac50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=(edi+4);
M32(ebp,8)=edx;
M32(edi,0)=0x3778698u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ac93;}
L86ac8f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86ac93:;
eax=M32(esi,4);
M32(edx,0)=eax;
ecx=M32(esi,8);
M32(edx,4)=ecx;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x86acb1)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86acd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86acd0:;
eax=0x3d21eb4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86ace0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ace0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f486du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x3f2d724u;
CP(0x86ad0a)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,12));
M8(ebp-0x10u,0)=(u8)ebx;
esi=(eax+12);
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
M32(ebp-0x14u,0)=esi;
M8(esi,0)=(u8)eax;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+12);
ecx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86ad31)g_esp=esp;eax=f_8699f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M8(esi,0)=(u8)ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86ad50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ad50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86ad5f)g_esp=esp;eax=f_86b580(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86ad70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86ad70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(ebx+4);
M32(ebx,0)=0x377867cu;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,8);
M32(ebp,8)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86adb4;}
L86adb0:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86adb4:;
eax=M32(edi,4);
M32(esi,0)=eax;
eax=M32(edi,8);
M32(esi,4)=eax;
ecx=(edi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+8);
CP(0x86add2)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,24));
eax=ebx;
M8(esi,20)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86adf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86adf0:;
eax=0x3d21ef0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86ae00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ae00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86ae0f)g_esp=esp;eax=f_86b510(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86ae20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86ae20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ecx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(esi,0)=0x3778708u;
eax=M32(ecx,4);
ecx=(esi+8);
M32(esi,4)=eax;
CP(0x86ae41)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86ae65;}
L86ae55:;
ecx=M32(ebx,12);
M32(esi,20)=ecx;
ecx=M32(ebx,16);
M32(esi,24)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L86ae65:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86ae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ae70:;
eax=0x3d21fe4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86ae80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86ae80:;
eax=(ecx+12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86ae8f)g_esp=esp;eax=f_8699f0(ecx,edx);esp+=8;edx=RG(edx);
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86aea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86aea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86aeaf)g_esp=esp;eax=f_86b4a0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86aec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86aec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=(edi+4);
M32(ebp,8)=edx;
M32(edi,0)=0x37786ecu;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86af03;}
L86aeff:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86af03:;
eax=M32(esi,4);
M32(edx,0)=eax;
ecx=M32(esi,8);
M32(edx,4)=ecx;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x86af21)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86af40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86af40:;
eax=0x3d2201cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_86af50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86af50:;
eax=(ecx+12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86af5f)g_esp=esp;eax=f_869690(ecx,0);esp+=8;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86af60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86af60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86af6f)g_esp=esp;eax=f_86b430(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86af80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86af80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=(edi+4);
M32(ebp,8)=edx;
M32(edi,0)=0x37786d0u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86afc3;}
L86afbf:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86afc3:;
eax=M32(esi,4);
M32(edx,0)=eax;
ecx=M32(esi,8);
M32(edx,4)=ecx;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x86afe1)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b000:;
eax=0x3d21d4cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_86b010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f486du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x3f2d724u;
CP(0x86b03a)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,12));
M8(ebp-0x10u,0)=(u8)ebx;
esi=(eax+12);
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
M32(ebp-0x14u,0)=esi;
M8(esi,0)=(u8)eax;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+12);
ecx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86b061)g_esp=esp;eax=f_869690(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M8(esi,0)=(u8)ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86b080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86b08f)g_esp=esp;eax=f_86b3c0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86b0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(ebx+4);
M32(ebx,0)=0x37786b4u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,8);
M32(ebp,8)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b0e4;}
L86b0e0:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86b0e4:;
eax=M32(edi,4);
M32(esi,0)=eax;
eax=M32(edi,8);
M32(esi,4)=eax;
ecx=(edi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+8);
CP(0x86b102)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,24));
eax=ebx;
M8(esi,20)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b120:;
eax=0x3d21d88u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86b130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86b13f)g_esp=esp;eax=f_86b350(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86b150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ecx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(esi,0)=0x3778740u;
eax=M32(ecx,4);
ecx=(esi+8);
M32(esi,4)=eax;
CP(0x86b171)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86b195;}
L86b185:;
ecx=M32(ebx,12);
M32(esi,20)=ecx;
ecx=M32(ebx,16);
M32(esi,24)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L86b195:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b1a0:;
eax=0x3d21e7cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_86b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b1b0:;
eax=(ecx+12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
SG(ebx);CP(0x86b1bf)g_esp=esp;eax=f_869690(ecx,0);esp+=8;edx=RG(edx);
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x86b1df)g_esp=esp;eax=f_86b2e0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L86b1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f440du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=(edi+4);
M32(ebp,8)=edx;
M32(edi,0)=0x3778724u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b233;}
L86b22f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86b233:;
eax=M32(esi,4);
M32(edx,0)=eax;
ecx=M32(esi,8);
M32(edx,4)=ecx;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x86b251)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86b270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x86b293)g_esp=esp;eax=f_867170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ASUB32((0x42a5da8u),1);u32 r=a-1;(void)r;}
M32(esi,0)=0x377882cu;
{u32 a=ASUB32((0x4264a08u),1);u32 r=a-1;(void)r;}
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86b2bd;}
L86b2ad:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86b2ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86b2bd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778724u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,20)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778740u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
edx=M32(esi,12);
ecx=M32(esi,8);
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=ecx;
M32(edi,16)=edx;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
eax=M32(esi,16);
M32(edi,20)=eax;
eax=M32(esi,20);
M32(edi,24)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x37786b4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
M32(edi,16)=ecx;
M32(edi,20)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
M8(edi,24)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x37786d0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,20)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x37786ecu;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,20)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778708u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
edx=M32(esi,12);
ecx=M32(esi,8);
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=ecx;
M32(edi,16)=edx;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
eax=M32(esi,16);
M32(edi,20)=eax;
eax=M32(esi,20);
M32(edi,24)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x377867cu;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
M32(edi,16)=ecx;
M32(edi,20)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
M8(edi,24)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3778698u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,20)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86b660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86b660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
ecx=M32(eax,0);
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86b674;}
L86b66f:;
SG(ebx);SG(edi);CP(0x86b674)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86b674:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_86b680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86b680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x86b6a3)g_esp=esp;eax=f_8684e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ASUB32((0x42a5db0u),1);u32 r=a-1;(void)r;}
M32(esi,0)=0x377882cu;
{u32 a=ASUB32((0x4264a08u),1);u32 r=a-1;(void)r;}
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86b6cd;}
L86b6bd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86b6ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86b6cd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86b6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x86b713)g_esp=esp;eax=f_8684e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ASUB32((0x42a5dacu),1);u32 r=a-1;(void)r;}
M32(esi,0)=0x377882cu;
{u32 a=ASUB32((0x4264a08u),1);u32 r=a-1;(void)r;}
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86b73d;}
L86b72d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86b73a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86b73d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_86b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L86b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x377882cu;
{u32 a=ASUB32((0x4264a08u),1);u32 r=a-1;(void)r;}
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86b79e;}
L86b78e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x86b79b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86b79e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
static u32 b_86b7c0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
switch(entry){case 0:break;case 0x86b839:ebp=RG(ebp);goto L86b839;}
L86b7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4880u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
eax=M32(esi,12);
{u32 a=M32(eax,504),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86b7fc;}
L86b7f6:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86b820;}
L86b7fc:;
eax=M32(g_fs,44);
edi=M32(eax,0);
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86b812;}
L86b80d:;
CP(0x86b812)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86b812:;
eax=(edi+208);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x86b820)g_esp=esp;eax=f_1897370(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L86b820:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L86b839:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
static const u32 e_86b7c0[]={0x86b839,0};
u32 f_86b7c0(u32 ecx,u32 edx){return eh_run(b_86b7c0,e_86b7c0,0,ecx,edx);}
u32 f_86b833(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b833:;
eax=0x86b839u;
esp+=4;g_esp=esp;return eax;
}
u32 f_86b860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L86b860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M8(ecx,16)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_86b890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L86b890:;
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
esp-=4;M32(esp,0)=0x26f48b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=x2;
M32(ebp-0x4u,0)=0x0u;
eax=(ecx+4);
esi=M32(ebx,8);
M64(ebp-0x28u,0)=v_lo64(x0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=esi;
M32(ebx,8)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=0x18u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x86b8fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ba3f;}
L86b905:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x86b910)g_esp=esp;eax=f_852b00(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b91b;}
L86b917:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86b91b:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b944;}
L86b929:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x86b930)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86b944;}
L86b934:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x86b942)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L86b94e;
L86b944:;
CP(0x86b949)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x50u,0)=v_lo64(x0);
L86b94e:;
eax=(ebp-0x30u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M64(ebp-0x48u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x86b966)g_esp=esp;eax=f_802870(ecx,0);esp+=12;
edi=edi|0xffffffffu;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b9ac;}
L86b978:;
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86b9ac;}
L86b981:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x86b990)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b99f;}
L86b997:;
ecx=M32(esi,4);
CP(0x86b99f)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86b99f:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x86b9a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86b9ac:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x5u;
CP(0x86b9bc)g_esp=esp;eax=f_86c7a0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86b9e0;}
L86b9c3:;
ecx=ecx+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86b9e0;}
L86b9cf:;
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L86b9e0;}
L86b9da:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86b9e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86b9e0:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ba2a;}
L86b9ee:;
{u32 b=edi,a=AADD32((esi),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L86ba2a;}
L86b9f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ba2a;}
L86b9f9:;
M32(ebp-0x4u,0)=0x6u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x86ba0b)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ba1a;}
L86ba12:;
ecx=M32(esi,4);
CP(0x86ba1a)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86ba1a:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x86ba27)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L86ba2a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L86ba3f:;
ecx=(ebp-0x3cu);
CP(0x86ba47)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x86ba55)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x86ba55);
}
u32 f_86ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L86ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f48ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
{u8 a=M8(0x3d07a1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x44u,0)=v_lo64(x2);
ebx=ecx;
if((fa==fb)){goto L86babd;}
L86ba8e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x3807712u;
edx=0;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d07a1cu,0));
ecx=ecx-0x8eec2u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x14u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x86baba)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L86babd:;
ecx=M32(ebx,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(0x3ef72b4u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86baf9;}
L86bade:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x86bae5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86baf9;}
L86bae9:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x86baf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L86bb03;
L86baf9:;
CP(0x86bafe)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x2cu,0)=v_lo64(x0);
L86bb03:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86bd17;}
L86bb0b:;

L86bb10:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x20u,0)=esi;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86bd17;}
L86bb20:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(ebp-0x2cu,0);da=a;db=b;}
if((da>db)){goto L86bd17;}
L86bb30:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x2cu);
ecx=(ebp-0x3cu);
CP(0x86bb3f)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
eax=M32(esi,0);
esp=esp+0x4u;
edi=M32(eax,16);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bb51;}
L86bb4e:;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
L86bb51:;
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,16));
esi=M32(ebx,8);
ecx=esi;
edx=M32(ebx,4);
ecx=ecx-edx;
M8(ebp-0x18u,0)=(u8)eax;
eax=0x2aaaaaabu;
M32(ebp-0x1cu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86bbde;}
L86bb81:;
eax=M32(esi-0x18u,0);
edx=(esi-0x18u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(edx,0)=0x0u;
ecx=M32(edx,12);
esi=M32(edx,20);
M32(ebp-0x5cu,0)=eax;
eax=M32(edx,8);
M32(ebp-0x54u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x48u,0)=esi;
CP(0x86bbb8)g_esp=esp;eax=f_86cb90(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bbde;}
L86bbc2:;
ecx=ecx+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86bbde;}
L86bbcf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bbde;}
L86bbd3:;
{u32 b=0xfffffffcu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L86bbde;}
L86bbd8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86bbde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86bbde:;
eax=M32(ebx,8);
ecx=M32(eax-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bc06;}
L86bbe8:;
ecx=ecx+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86bc06;}
L86bbf5:;
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L86bc06;}
L86bc00:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86bc06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86bc06:;
{u32 t=(ebx+8),b=0xffffffe8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bc57;}
L86bc0e:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bc57;}
L86bc15:;
eax=M32(ecx,12);
x0=v_q(M64(ebp-0x3cu,0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x44u,0));
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x2u;
eax=M32(ecx,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=(ebp-0x14u);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
CP(0x86bc57)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L86bc57:;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bc81;}
L86bc61:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x86bc68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86bc81;}
L86bc6c:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x86bc7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x34u,0));
goto L86bc8b;
L86bc81:;
CP(0x86bc86)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x34u,0)=v_lo64(x0);
L86bc8b:;
{double a=v_g(x0),b=MD(ebp,12);da=a;db=b;}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
if((da>db)){goto L86bd09;}
L86bc9e:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bceb;}
L86bca9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86bceb;}
L86bcb3:;
M32(ebp-0x4u,0)=0x2u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x86bcc5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bcd4;}
L86bccc:;
ecx=M32(edi,4);
CP(0x86bcd4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86bcd4:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x86bce1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L86bceb:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L86bb10;}
L86bcf6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L86bd09:;
eax=M32(ebp,8);
ecx=(ebp-0x14u);
M8(eax,0)=0x1u;
SG(ebx);CP(0x86bd17)g_esp=esp;eax=f_7dfb50(ecx,0);esp+=4;edx=RG(edx);
L86bd17:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_86bd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L86bd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,20);
ebx=(edi+20);
ecx=ecx^ebx;
M32(ebp-0x1cu,0)=ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86bd58;}
L86bd4f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x86bd58)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86bd58:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86bd71;}
L86bd5f:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L86bd71:;
eax=M32(edi,12);
esi=0xau;
M32(ebp-0x24u,0)=eax;
edx=esi;

L86bd80:;
ecx=M8(edx+0x3778843u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86bd80;}
L86bd9c:;
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bde2;}
L86bdaf:;
edx=0x69746365u;
L86bdb4:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86bddb;}
L86bdc1:;
eax=0x6e6e6f43u;
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86bddb;}
L86bdcb:;
{u32 a=edx,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86bddb;}
L86bdd0:;
eax=0x6e6fu;
{u16 a=(u16)eax,b=M16(ebx,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86be08;}
L86bddb:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86bdb4;}
L86bde2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
edx=(u32)(i32)(i8)M8(0x3d14f4fu,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86be48;}
L86bdff:;
CP(0x86be04)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L86be68;
L86be08:;
eax=M32(edi,20);
ecx=(edi+20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86be2c;}
L86be26:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L86be2c:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86be48:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x47u;
edx=(eax+312);
CP(0x86be59)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86be68:;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c07f;}
L86be73:;
ecx=M32(ebp-0x14u,0);
edx=(edi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(edi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^esi;
M32(ebx,12)=eax;
eax=0xau;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
x0=v_q(M64(0x3778844u,0));
M64(ebx,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x377884cu,0));
M16(ebx,28)=(u16)eax;
M8(ebx,30)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L86be2c;}
L86bf0b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86be2c;}
L86bf16:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86c08b;}
L86bf23:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0xcu,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86bf5d;}
L86bf42:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86bf5d;}
L86bf4d:;
edx=eax;
ecx=edi;
CP(0x86bf56)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x8u,0)=esi;
goto L86bf72;
L86bf5d:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86bf6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
esi=eax;
L86bf72:;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86bf81;}
L86bf79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c07f;}
L86bf81:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,0);
edi=(esi+esi);
esi=M32(ebp-0x8u,0);
ecx=ecx^edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86bfb2;}
L86bfa4:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0xcu,0);
L86bfb2:;
eax=M32(ecx,0);
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86c00b;}
L86bfbd:;
ebx=M32(ebp-0x8u,0);
L86bfc0:;
eax=M32(ecx,8);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86bff8;}
L86bfca:;
edx=M32(ebp-0x10u,0);
ecx=(edx*2-0x1u);
edi=ecx;
L86bfd6:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&edi;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86bfd6;}
L86bff2:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
L86bff8:;
eax=M32(ecx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86bfc0;}
L86c002:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
L86c00b:;
edi=(eax*4);
eax=M32(ecx,8);
ecx=M32(edx,0);
M32(ebp-0x1cu,0)=eax;
ecx=ecx^edx;
eax=(edi-0x1u);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c049;}
L86c02c:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c049;}
L86c037:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
CP(0x86c044)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86c05d;
L86c049:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86c057)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
esp=esp+0x10u;
L86c05d:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0xcu,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=esi;
goto L86be2c;
L86c07f:;
edx=0x4u;
ecx=edi;
CP(0x86c08b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86c08b);
L86c08b:;
ecx=edi;
SG(ebx);SG(edi);CP(0x86c092)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86c092);
}
u32 f_86c0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L86c0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,20);
ebx=(esi+20);
ecx=ecx^ebx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86c0c8;}
L86c0bf:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x86c0c8)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86c0c8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86c0e1;}
L86c0cf:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L86c0e1:;
eax=M32(esi,12);
edi=0xdu;
M32(ebp-0x20u,0)=eax;
edx=edi;

L86c0f0:;
ecx=M8(edx+0x3778833u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86c0f0;}
L86c10c:;
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c159;}
L86c11f:;

L86c120:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c14f;}
L86c12d:;
edx=(ebx+20);
ecx=0x3778834u;
esi=(eax-0x4u);
L86c138:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c14f;}
L86c13e:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c138;}
L86c149:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86c17f;}
L86c14f:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c120;}
L86c156:;
esi=M32(ebp,8);
L86c159:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
edx=(u32)(i32)(i8)M8(0x3d14f52u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c1c1;}
L86c176:;
CP(0x86c17b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L86c1e1;
L86c17f:;
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86c1a2;}
L86c19c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L86c1a2:;
edi=M32(ebp,8);
L86c1a5:;
eax=M32(ebp-0x20u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86c1c1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x4au;
edx=(eax+312);
CP(0x86c1d2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86c1e1:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c3ef;}
L86c1ec:;
ecx=M32(ebp-0x1cu,0);
edx=(esi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=0xdu;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+20);
x0=v_q(M64(0x3778834u,0));
M64(ebx,20)=v_lo64(x0);
eax=M32(0x377883cu,0);
M32(ebx,28)=eax;
eax=M8(0x3778840u,0);
M8(ebx,32)=(u8)eax;
M8(ebx,33)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L86c1a2;}
L86c289:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86c1a2;}
L86c295:;
ecx=ecx+ecx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86c3fb;}
L86c2a6:;
edx=M32(esi,20);
edi=(esi+20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^edi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c2dc;}
L86c2c1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c2dc;}
L86c2cc:;
edx=eax;
ecx=esi;
CP(0x86c2d5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0xcu,0)=esi;
goto L86c2f1;
L86c2dc:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86c2e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
esi=eax;
L86c2f1:;
eax=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c300;}
L86c2f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c3ec;}
L86c300:;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,0);
edx=edx^edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86c328;}
L86c31a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L86c328:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86c376;}
L86c333:;
ebx=M32(ebp-0xcu,0);
L86c336:;
eax=M32(edx,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c363;}
L86c340:;
{u32 a=edi;u32 r=a-1;edi=r;}
L86c341:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&edi;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c341;}
L86c35d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x1cu,0);
L86c363:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86c336;}
L86c370:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0xcu,0);
L86c376:;
ecx=M32(ebp-0x18u,0);
edi=(eax*4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x10u,0)=edi;
edx=M32(ecx,0);
edx=edx^ecx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c3b9;}
L86c39a:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c3b9;}
L86c3a5:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
edx=eax;
ecx=edi;
CP(0x86c3b4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86c3cd;
L86c3b9:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86c3c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
esp=esp+0x10u;
L86c3cd:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
goto L86c1a5;
L86c3ec:;
esi=M32(ebp,8);
L86c3ef:;
edx=0x4u;
ecx=esi;
CP(0x86c3fb)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86c3fb);
L86c3fb:;
ecx=esi;
SG(ebx);SG(edi);CP(0x86c402)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86c402);
}
u32 f_86c410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L86c410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,20);
ebx=(esi+20);
ecx=ecx^ebx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86c438;}
L86c42f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x86c438)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86c438:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86c451;}
L86c43f:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L86c451:;
eax=M32(esi,12);
edi=0xfu;
M32(ebp-0x20u,0)=eax;
edx=edi;

L86c460:;
ecx=M8(edx+0x37774b3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86c460;}
L86c47c:;
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c4d3;}
L86c48f:;

L86c490:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c4c9;}
L86c49d:;
edx=(ebx+20);
ecx=0x37774b4u;
esi=(eax-0x4u);
L86c4a8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c4c9;}
L86c4ae:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c4a8;}
L86c4b9:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c4c9;}
L86c4c1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86c4f9;}
L86c4c9:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c490;}
L86c4d0:;
esi=M32(ebp,8);
L86c4d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
edx=(u32)(i32)(i8)M8(0x3d14f54u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c53b;}
L86c4f0:;
CP(0x86c4f5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L86c55b;
L86c4f9:;
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86c51c;}
L86c516:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L86c51c:;
edi=M32(ebp,8);
L86c51f:;
eax=M32(ebp-0x20u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86c53b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x4cu;
edx=(eax+312);
CP(0x86c54c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86c55b:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c77e;}
L86c566:;
ecx=M32(ebp-0x1cu,0);
edx=(esi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=0xfu;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+20);
x0=v_q(M64(0x37774b4u,0));
M64(ebx,20)=v_lo64(x0);
eax=M32(0x37774bcu,0);
M32(ebx,28)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37774c0u,0));
M16(ebx,32)=(u16)eax;
eax=M8(0x37774c2u,0);
M8(ebx,34)=(u8)eax;
M8(ebx,35)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L86c51c;}
L86c60d:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86c51c;}
L86c619:;
ecx=ecx+ecx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86c78a;}
L86c62a:;
edx=M32(esi,20);
edi=(esi+20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^edi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c660;}
L86c645:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c660;}
L86c650:;
edx=eax;
ecx=esi;
CP(0x86c659)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0xcu,0)=esi;
goto L86c675;
L86c660:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86c66d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
esi=eax;
L86c675:;
eax=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c684;}
L86c67c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c77b;}
L86c684:;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,0);
edx=edx^edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86c6ac;}
L86c69e:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L86c6ac:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86c705;}
L86c6b7:;
ebx=M32(ebp-0xcu,0);

L86c6c0:;
eax=M32(edx,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c6f2;}
L86c6ca:;
{u32 a=edi;u32 r=a-1;edi=r;}

L86c6d0:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&edi;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86c6d0;}
L86c6ec:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x1cu,0);
L86c6f2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86c6c0;}
L86c6ff:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0xcu,0);
L86c705:;
ecx=M32(ebp-0x18u,0);
edi=(eax*4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x10u,0)=edi;
edx=M32(ecx,0);
edx=edx^ecx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86c748;}
L86c729:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86c748;}
L86c734:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
edx=eax;
ecx=edi;
CP(0x86c743)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86c75c;
L86c748:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86c756)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
esp=esp+0x10u;
L86c75c:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
goto L86c51f;
L86c77b:;
esi=M32(ebp,8);
L86c77e:;
edx=0x4u;
ecx=esi;
CP(0x86c78a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86c78a);
L86c78a:;
ecx=esi;
SG(ebx);SG(edi);CP(0x86c791)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86c791);
}
u32 f_86c7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L86c7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86c7de;}
L86c7b3:;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=0x0u;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(edi,8)=eax;
M32(edi,12)=ecx;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(edi,16)=eax;
M32(edi,20)=ecx;
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L86c7e7;
L86c7de:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x86c7e7)g_esp=esp;eax=f_86c880(ecx,0);esp+=12;
L86c7e7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
edi=M32(esi,4);
ecx=edi;
ebx=M32(esi,0);
ecx=ecx-ebx;
M8(ebp,8)=(u8)eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86c86b;}
L86c80c:;
eax=M32(edi-0x18u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edi-0x18u,0)=0x0u;
ecx=M32(edi-0xcu,0);
edx=M32(edi-0x4u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi-0x10u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edi-0x8u,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=edx;
edx=(esi-0x1u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x86c843)g_esp=esp;eax=f_86cab0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c86b;}
L86c84d:;
ecx=ecx+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86c86b;}
L86c85a:;
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L86c86b;}
L86c865:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86c86b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86c86b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_86c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L86c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86ca2e;}
L86c8c5:;
ecx=M32(ebx,8);
esi=(eax+1);
ecx=ecx-M32(ebx,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
M32(ebp-0x10u,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L86c9a8;}
L86c8f4:;
ecx=0xaaaaaaau;
L86c8f9:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x86c908)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esi=eax;
eax=(edi+edi*2);
M32(ebp-0xcu,0)=esi;
edi=(esi+eax*8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=edi;
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=0x0u;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(edi,12)=ecx;
M32(edi,8)=eax;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(edi,20)=ecx;
ecx=M32(ebp,8);
M32(edi,16)=eax;
eax=M32(ebx,4);
edi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c9bf;}
L86c94d:;
ebx=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86c993;}
L86c953:;
edx=(esi+16);
esi=(edi+16);

L86c960:;
eax=M32(edi,0);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86c96c;}
L86c968:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L86c96c:;
eax=M32(esi-0x8u,0);
edi=edi+0x18u;
ecx=M32(esi-0x4u,0);
ebx=ebx+0x18u;
M32(edx-0x8u,0)=eax;
M32(edx-0x4u,0)=ecx;
eax=M32(esi,0);
ecx=M32(esi,4);
esi=esi+0x18u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x18u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86c960;}
L86c993:;
esp-=4;M32(esp,0)=ecx;
edx=ebx;
ecx=ebx;
CP(0x86c99d)g_esp=esp;eax=f_7f89b0(ecx,edx);esp+=4;ecx=RG(ecx);
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edi=M32(ebp-0x4u,0);
goto L86c9d9;
L86c9a8:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86ca33;}
L86c9ba:;
goto L86c8f9;
L86c9bf:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x86c9c7)g_esp=esp;eax=f_86ca40(ecx,0);esp+=16;ecx=RG(ecx);
edi=M32(ebp-0x4u,0);
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x86c9d9)g_esp=esp;eax=f_86ca40(ecx,0);esp+=16;ecx=RG(ecx);
L86c9d9:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ca0a;}
L86c9df:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
CP(0x86c9e8)g_esp=esp;eax=f_7f89b0(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebx,0);
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x86ca0a)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86ca0a:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
ecx=(ecx+ecx*2);
ecx=(eax+ecx*8);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L86ca2e:;
CP(0x86ca33)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x86ca33);
L86ca33:;
CP(0x86ca38)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x86ca38);
}
u32 f_86ca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L86ca40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86ca8e;}
L86ca53:;
edi=esi;
edi=edi-edx;

L86ca60:;
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx,0)=0x0u;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
esi=esi+0x18u;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(edi+edx,16)=eax;
M32(edi+edx,20)=ecx;
edx=edx+0x18u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86ca60;}
L86ca8e:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x86ca98)g_esp=esp;eax=f_7f89b0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_86cab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L86cab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86cb36;}
L86cabf:;

L86cac0:;
eax=M32(ebp,12);
ebx=(edx-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=(ebx+ebx*2);
x0=v_q(M64(esi+edi*8,16));
{double a=v_g(x0),b=MD(eax,16);da=a;db=b;}
if((!(da>db))){goto L86cb36;}
L86cad8:;
eax=M32(esi+edi*8,0);
edx=(edx+edx*2);
M32(esi+edi*8,0)=0x0u;
ecx=M32(esi+edx*8,0);
M32(ebp-0x4u,0)=edx;
M32(esi+edx*8,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cb10;}
L86caf2:;
ecx=ecx+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86cb10;}
L86caff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cb10;}
L86cb03:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86cb0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
L86cb10:;
eax=M32(esi+edi*8,8);
ecx=M32(esi+edi*8,12);
M32(esi+edx*8,8)=eax;
M32(esi+edx*8,12)=ecx;
eax=M32(esi+edi*8,16);
ecx=M32(esi+edi*8,20);
M32(esi+edx*8,16)=eax;
M32(esi+edx*8,20)=ecx;
edx=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L86cac0;}
L86cb36:;
ebx=M32(ebp,12);
edi=(edx+edx*2);
ecx=M32(ebx,0);
M32(ebx,0)=0x0u;
eax=M32(esi+edi*8,0);
M32(esi+edi*8,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cb69;}
L86cb4e:;
ecx=(eax+4);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86cb69;}
L86cb5b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cb69;}
L86cb5f:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86cb69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86cb69:;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(esi+edi*8,8)=eax;
M32(esi+edi*8,12)=ecx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(esi+edi*8,16)=eax;
M32(esi+edi*8,20)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_86cb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L86cb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=M32(edi,0);
M32(edi,0)=0x0u;
eax=M32(ebx,0);
M32(ebx,0)=esi;
esi=esi|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cbd1;}
L86cbb4:;
ecx=(eax+4);
eax=esi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86cbd1;}
L86cbc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cbd1;}
L86cbc4:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86cbce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
L86cbd1:;
eax=M32(edi,8);
edx=edx-edi;
ecx=M32(edi,12);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
eax=M32(edi,16);
ecx=M32(edi,20);
M32(ebx,16)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebx,20)=ecx;
ebx=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
M32(ebp-0x8u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86cc9c;}
L86cc16:;
edx=edx+edx;
ebx=(ebx+ebx*2);
ecx=0;
eax=(edx+edx*2);
x0=v_q(M64(edi+eax*8,64));
{double a=v_g(x0),b=MD(edi+eax*8,40);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
M32(ebp,8)=edx;
esi=(edx+edx*2);
eax=M32(edi+esi*8,0);
M32(edi+esi*8,0)=0x0u;
ecx=M32(edi+ebx*8,0);
M32(edi+ebx*8,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cc6d;}
L86cc4f:;
ecx=ecx+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L86cc6d;}
L86cc5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86cc6d;}
L86cc60:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86cc6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
L86cc6d:;
eax=M32(edi+esi*8,8);
ecx=M32(edi+esi*8,12);
M32(edi+ebx*8,8)=eax;
M32(edi+ebx*8,12)=ecx;
eax=M32(edi+esi*8,16);
ecx=M32(edi+esi*8,20);
M32(edi+ebx*8,16)=eax;
eax=M32(ebp-0x4u,0);
M32(edi+ebx*8,20)=ecx;
ebx=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86cc16;}
L86cc96:;
ecx=M32(ebp-0x8u,0);
esi=esi|0xffffffffu;
L86cc9c:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86cd02;}
L86cca0:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86cd02;}
L86cca5:;
edx=(ecx+ecx*2);
ecx=M32(edi+edx*8-0x18u,0);
ebx=(ebx+ebx*2);
M32(edi+edx*8-0x18u,0)=0x0u;
eax=M32(edi+ebx*8,0);
M32(ebp,8)=edx;
M32(edi+ebx*8,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ccdf;}
L86ccc4:;
ecx=(eax+4);
{u32 b=esi,a=AADD32((ecx),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L86ccdf;}
L86ccce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ccdf;}
L86ccd2:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x86ccdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
L86ccdf:;
eax=M32(edi+edx*8-0x10u,0);
ecx=M32(edi+edx*8-0xcu,0);
M32(edi+ebx*8,8)=eax;
M32(edi+ebx*8,12)=ecx;
eax=M32(edi+edx*8-0x8u,0);
ecx=M32(edi+edx*8-0x4u,0);
M32(edi+ebx*8,16)=eax;
M32(edi+ebx*8,20)=ecx;
ebx=M32(ebp-0xcu,0);
L86cd02:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x86cd12)g_esp=esp;eax=f_86cab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_86cd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L86cd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e67f;}
L86cd49:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5020u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e67f;}
L86cd5b:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e67f;}
L86cd66:;
SG(ebx);CP(0x86cd6b)g_esp=esp;eax=f_1a5e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,40);
M32(esp,72)=esi;
SG(ebx);CP(0x86cd77)g_esp=esp;eax=f_1a5e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,44);
M32(esp,96)=eax;
SG(ebx);CP(0x86cd83)g_esp=esp;eax=f_1a5e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edi+20);
M32(esp,84)=edx;
ecx=M32(eax,44);
ecx=ecx-M32(eax,40);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,28)=ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86cdaf;}
L86cda3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x86cdac)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L86cdaf:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86cdc8;}
L86cdb6:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L86cdc8:;
eax=M32(edi,12);
ecx=edi;
M32(esp,36)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,23)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(esp,40)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86cdf4;}
L86cdeb:;
CP(0x86cdf0)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L86ce14;
L86cdf4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x86ce05)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86ce14:;
M32(esp,44)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e6a8;}
L86ce20:;
ecx=M32(esp,40);
eax=M8(esp,23);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+20);
M32(esp,40)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(esp,23)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
ecx=(edx+24);
eax=0x29b20c0u;
M32(edx,8)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M32(ecx,0)=eax;
eax=M32(esp,28);
M8(edx,5)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86cf95;}
L86ce9c:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e690;}
L86cea7:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e6b4;}
L86ceb2:;
ecx=M32(edi,20);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edi+20);
ecx=ecx^eax;
M32(esp,48)=edx;
M32(esp,24)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86ceda;}
L86ced1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L86cedd;
L86ceda:;
eax=eax|0xffffffffu;
L86cedd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86cf07;}
L86cee1:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86ceee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,64);
esp=esp+0x10u;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86cf3b;}
L86cefd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6a8;}
L86cf05:;
goto L86cf3b;
L86cf07:;
edx=eax;
ecx=edi;
CP(0x86cf10)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86cf22;}
L86cf18:;
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e6a8;}
L86cf22:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86cf34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,64);
esp=esp+0x10u;
L86cf3b:;
ecx=M32(esp,24);
eax=M8(esp,23);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,40);
eax=M32(esp,56);
edx=M32(esp,44);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=eax+edx;
ecx=M32(esp,28);
M32(esp,40)=eax;
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86cf92;}
L86cf6f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,40);
ecx=ecx-M32(edx,8);

L86cf80:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86cf80;}
L86cf8e:;
ecx=M32(esp,28);
L86cf92:;
M32(edx,8)=ecx;
L86cf95:;
eax=M32(esp,36);
ecx=0x1u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
{u32 a=esi,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e674;}
L86cfba:;

L86cfc0:;
x0=v_d(ecx);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M32(esp,60)=ecx;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x86cfe4)g_esp=esp;eax=f_791c50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,12);
esp=esp+0x8u;
M32(esp,100)=eax;
edi=M32(eax-0x30u,0);
M32(esp,16)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e7c5;}
L86cfff:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,52)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86d3c5;}
L86d012:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86d0c9;}
L86d01b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L86d1b6;}
L86d024:;
eax=M32(edx,0);
edi=edi+0x18u;
ecx=M32(esp,16);
M32(esp,40)=eax;
edx=(eax+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
ecx=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
edx=M32(esp,40);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,12)=ecx;
edi=ecx;

L86d060:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d071;}
L86d06c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86d084;}
L86d071:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d07f;}
L86d078:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L86d060;
L86d07f:;
edi=0x29b20e0u;
L86d084:;
eax=M32(esp,16);
M8(eax,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e623;}
L86d098:;
edi=eax;
L86d09a:;
edx=M32(esp,52);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e7ab;}
L86d0a9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d3ce;}
L86d0b2:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L86e6bb;}
L86d0c4:;
goto L86d3e6;
L86d0c9:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L86d1b6;}
L86d0e3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d0fc;}
L86d0eb:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(eax,0);
ecx=ecx+eax;
edi=edi+0xfffffff0u;
edi=edi+ecx;
goto L86d084;
L86d0fc:;
eax=M32(edi,24);
M32(esp,36)=eax;
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86d07f;}
L86d113:;
M64(esp,128)=v_lo64(x1);
ecx=M32(esp,132);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,128);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,40)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,16);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,36);
edi=edi+0x18u;
L86d185:;
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d1a6;}
L86d193:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L86d084;}
L86d1a6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d07f;}
L86d1b1:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L86d185;
L86d1b6:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86d315;}
L86d1c3:;
switch(eax){case 0:goto L86d2f8;case 1:goto L86d247;case 2:goto L86d1ca;case 3:goto L86d315;case 4:goto L86d2dd;case 5:goto L86d084;case 6:goto L86d39f;case 7:goto L86d391;case 8:goto L86d37d;case 9:goto L86d39f;case 10:goto L86dc1d;case 11:goto L86db56;case 12:goto L86dadd;case 13:goto L86dc44;case 14:goto L86dbec;case 15:goto L86e4b0;case 16:goto L86e412;case 17:goto L86e3b7;case 18:goto L86e4d0;case 19:goto L86e489;default:BADJMP(0x86d1c3,eax);}
L86d1ca:;
x0=v_q(M64(edx,0));
M64(esp,136)=v_lo64(x0);
ecx=M32(esp,140);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,12)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,12);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esp,16);
eax=eax+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L86d35f;
L86d247:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,104)=v_lo64(x0);
ecx=M32(esp,104);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,108);
edi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=edi;}
edi=ecx;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,104)=edi;
eax=edx;
M32(esp,108)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,16);
M32(esp,112)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
M32(esp,12)=eax;
eax=edi*0x466f45du;
edi=M32(esp,12);
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L86d35f;
L86d2dd:;
ecx=M32(esp,16);
eax=0x1u;
edx=M32(edx,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(edx,0);
goto L86d346;
L86d2f8:;
ecx=M32(esp,16);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L86d363;
L86d315:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0xc2b2ae35u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L86d346:;
ecx=M32(esp,12);
eax=eax^edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi+0x18u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,12)=ecx;
edi=ecx;
L86d35f:;
edx=M32(esp,52);
L86d363:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d3b0;}
L86d371:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86d39f;}
L86d376:;
switch(eax){case 0:goto L86d084;case 1:goto L86d39f;case 2:goto L86d391;case 3:goto L86d37d;case 4:goto L86d39f;case 5:goto L86dc1d;case 6:goto L86db56;case 7:goto L86dadd;case 8:goto L86dc44;case 9:goto L86dbec;case 10:goto L86e4b0;case 11:goto L86e412;case 12:goto L86e3b7;case 13:goto L86e4d0;case 14:goto L86e489;default:BADJMP(0x86d376,eax);}
L86d37d:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L86d084;}
L86d38f:;
goto L86d3b0;
L86d391:;
CP(0x86d396)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,52);
ecx=(u8)eax;
goto L86d3a8;
L86d39f:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L86d3a8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d084;}
L86d3b0:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d3c1;}
L86d3ba:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L86d363;
L86d3c1:;
edi=M32(esp,16);
L86d3c5:;
M8(edi,3)=0x0u;
goto L86d09a;
L86d3ce:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d3e6;}
L86d3d3:;
ecx=edx;
CP(0x86d3da)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86e709;}
L86d3e2:;
edx=M32(esp,52);
L86d3e6:;
ecx=M32(edx,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86daca;}
L86d3f2:;
eax=M32(edi,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L86daca;}
L86d410:;
x0=(V){0,0,0,0};
M32(esp,344)=0x0u;
edx=(esp+240);
MV(esp,240)=x0;
ecx=edi;
MV(esp,256)=x0;
MV(esp,272)=x0;
MV(esp,288)=x0;
MV(esp,304)=x0;
MV(esp,320)=x0;
M64(esp,336)=v_lo64(x0);
CP(0x86d465)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,12)=eax;
edx=(esp+240);
M32(esp,76)=eax;
ecx=edi;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
CP(0x86d480)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,52);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86d4a5;}
L86d491:;
x1=v_q(M64(eax,0));
ecx=(esp+240);
g_x1=x1;CP(0x86d4a1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+76),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L86d4a5:;
edx=(esp+76);
ecx=(esp+240);
CP(0x86d4b5)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,12);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=edi;
CP(0x86d4cf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,80);
edx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L86d502;}
L86d4e0:;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,80)=edx;
CP(0x86d4f5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
M32(esp,76)=ecx;
L86d502:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e74d;}
L86d50e:;
eax=M32(esp,12);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e74d;}
L86d51d:;
edx=M32(edi,8);
esi=M32(edi,24);
M32(esp,44)=edx;
edx=M8(edi,6);
M32(esp,68)=edx;
edx=(edi+24);
esi=esi+edx;
M32(esp,36)=esi;
esi=M32(esp,72);
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L86d6f8;}
L86d546:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e72b;}
L86d558:;
eax=M32(esp,44);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,84);
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d598;}
L86d58b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86d5a0;
L86d598:;
M32(esp,24)=0xffffffffu;
L86d5a0:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d5b9;}
L86d5ac:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86d5bc;
L86d5b9:;
eax=eax|0xffffffffu;
L86d5bc:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=eax;
if(((i32)fa>=(i32)fb)){goto L86d612;}
L86d5c7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86d5fe;}
L86d5cf:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86d5dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d695;}
L86d5f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6d5;}
L86d5f9:;
goto L86d695;
L86d5fe:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86d607)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86d624;
L86d612:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86d61e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86d624:;
ecx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d634;}
L86d62c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6d5;}
L86d634:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d662;}
L86d63c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d662;}
L86d640:;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86d65b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
L86d662:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86d67b;}
L86d66a:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86d676)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86d691;
L86d67b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86d68e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86d691:;
ecx=M32(esp,56);
L86d695:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,48);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86d6ee;}
L86d6cb:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L86d6e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86d6e0;}
L86d6ee:;
eax=M32(esp,12);
edx=(edi+24);
M32(edi,8)=ecx;
L86d6f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d70c;}
L86d6fc:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L86d7e8;
L86d70c:;
ecx=(eax-0x1u);
CP(0x86d714)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e733;}
L86d724:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,12)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e72b;}
L86d740:;
ecx=eax;
eax=M32(esp,84);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d776;}
L86d75f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86d776;}
L86d76a:;
ecx=M32(ebp,8);
edx=eax;
CP(0x86d774)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L86d786;
L86d776:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86d783)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86d786:;
ecx=M32(esp,32);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d79a;}
L86d792:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6d5;}
L86d79a:;
edx=M32(esp,40);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,64);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86d7e4;}
L86d7c0:;
edx=0;
esi=eax;
L86d7c4:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L86d7c4;}
L86d7e0:;
esi=M32(esp,72);
L86d7e4:;
ecx=M32(esp,24);
L86d7e8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,12);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,48);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86da02;}
L86d809:;
esi=M32(ebp,8);
ecx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,32)=ecx;
M32(esp,12)=eax;
M32(esp,64)=edx;
L86d822:;
eax=M32(edi,20);
eax=eax+edx;
M32(esp,40)=eax;
{u32 a=M32(edi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86d879;}
L86d832:;
eax=(ecx+1);
M32(esp,204)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+192);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(esp,196)=v_lo64(x0);
SG(edi);CP(0x86d862)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,44);
esp=esp+0x4u;
edx=M32(esp,64);
x0=MV(ecx+edi,20);
ecx=M32(esp,32);
MV(eax,0)=x0;
L86d879:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,32)=ecx;
M32(esp,64)=edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86d822;}
L86d88b:;
{u32 a=M32(esp,48),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(esp,72);
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L86e723;}
L86d8a3:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx+eax;
eax=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=M32(esp,84);
M32(esp,28)=ecx;
ecx=M32(esp,12);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d8e1;}
L86d8d4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86d8e9;
L86d8e1:;
M32(esp,24)=0xffffffffu;
L86d8e9:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86d902;}
L86d8f5:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86d905;
L86d902:;
eax=eax|0xffffffffu;
L86d905:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L86d959;}
L86d910:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86d945;}
L86d918:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86d925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,28);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d9da;}
L86d938:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6e2;}
L86d940:;
goto L86d9da;
L86d945:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86d94e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86d96b;
L86d959:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86d965)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86d96b:;
eax=M32(esp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86d97b;}
L86d973:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6e2;}
L86d97b:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d9a7;}
L86d983:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86d9a7;}
L86d987:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86d9a0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L86d9a7:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86d9c0;}
L86d9af:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86d9bb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86d9d6;
L86d9c0:;
eax=M32(esp,64);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86d9d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86d9d6:;
ecx=M32(esp,12);
L86d9da:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(esp,24);
edx=edx-eax;
M32(eax,0)=edx;
L86da02:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86da94;}
L86da1c:;
esi=M32(esp,36);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L86da30:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86da80;}
L86da36:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,160)=eax;
eax=M32(esi,8);
M32(esp,168)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,164)=ecx;
ecx=M32(ebp,8);
M32(esp,172)=eax;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x86da72)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L86da80:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86da30;}
L86da8c:;
esi=M32(esp,72);
edx=M32(esp,68);
L86da94:;
ecx=M32(esp,36);
L86da98:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86dab5;}
L86daa0:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x86dab2)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L86dab5:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=edi;
SG(edi);CP(0x86dac3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L86e620;
L86daca:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86dc82;}
L86dad6:;
switch(eax){case 0:goto L86dc1d;case 1:goto L86db56;case 2:goto L86dadd;case 3:goto L86dc44;case 4:goto L86dbec;case 5:goto L86e4b0;case 6:goto L86e412;case 7:goto L86e3b7;case 8:goto L86e4d0;case 9:goto L86e489;default:BADJMP(0x86dad6,eax);}
L86dadd:;
x0=v_q(M64(edx,0));
M64(esp,144)=v_lo64(x0);
ecx=M32(esp,148);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,144);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=(edi+24);
M32(esp,12)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edi=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L86dcc2;
L86db56:;
x0=v_q(M64(edx,0));
eax=0;
edi=M32(edx,8);
M64(esp,116)=v_lo64(x0);
ecx=M32(esp,116);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,120);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,116)=edx;
eax=edi;
M32(esp,120)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,16);
edi=edi+0x18u;
M32(esp,124)=eax;
M32(esp,12)=edi;
edi=eax*0x4f9ffb7u;
eax=edx*0x466f45du;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ecx,0);
edi=edi+ecx;
goto L86dcc2;
L86dbec:;
edx=M32(edx,0);
eax=(edi+24);
M32(esp,12)=eax;
edx=edx+0xcu;
eax=M32(esp,16);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
ecx=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L86dcc2;
L86dc1d:;
eax=(edi+24);
edi=0x1u;
M32(esp,12)=eax;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(eax+24);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L86dcc6;
L86dc44:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L86dcbe;
L86dc82:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L86dcbe:;
M32(esp,12)=edx;
L86dcc2:;
eax=M32(esp,16);
L86dcc6:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86dcd8;}
L86dccc:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e5dc;}
L86dcd8:;
ecx=eax;
CP(0x86dcdf)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e37d;}
L86dceb:;
edi=M32(esp,16);
edx=(esp+352);
x0=(V){0,0,0,0};
M32(esp,456)=eax;
ecx=edi;
MV(esp,352)=x0;
MV(esp,368)=x0;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
MV(esp,432)=x0;
M64(esp,448)=v_lo64(x0);
CP(0x86dd40)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,12)=eax;
edx=(esp+352);
M32(esp,80)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
CP(0x86dd5b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,52);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86dd80;}
L86dd6c:;
x1=v_q(M64(eax,0));
ecx=(esp+352);
g_x1=x1;CP(0x86dd7c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+80),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L86dd80:;
edx=(esp+80);
ecx=(esp+352);
CP(0x86dd90)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,12);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=M32(esp,84);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=edi;
CP(0x86ddaa)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,84);
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,56)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86dde3;}
L86ddbd:;
edx=M32(esp,68);
ecx=edi;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
M32(esp,84)=edx;
CP(0x86ddd6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,56)=edx;
M32(esp,80)=edx;
L86dde3:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e791;}
L86ddef:;
eax=M32(esp,12);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e791;}
L86ddfe:;
ecx=M32(edi,8);
esi=M32(edi,24);
M32(esp,44)=ecx;
ecx=M8(edi,6);
M32(esp,88)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,40)=esi;
esi=M32(esp,72);
{u32 a=edx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L86dfd8;}
L86de27:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,23)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e76f;}
L86de39:;
eax=M32(esp,44);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edi+20);
M32(esp,16)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,84);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86de7b;}
L86de6e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86de83;
L86de7b:;
M32(esp,24)=0xffffffffu;
L86de83:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86de9c;}
L86de8f:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86de9f;
L86de9c:;
eax=eax|0xffffffffu;
L86de9f:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L86def5;}
L86deaa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86dee1;}
L86deb2:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86debf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86df78;}
L86ded4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6ef;}
L86dedc:;
goto L86df78;
L86dee1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86deea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86df07;
L86def5:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86df01)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86df07:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86df17;}
L86df0f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6ef;}
L86df17:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86df45;}
L86df1f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86df45;}
L86df23:;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86df3e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
L86df45:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86df5e;}
L86df4d:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86df59)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86df74;
L86df5e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86df71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86df74:;
ecx=M32(esp,48);
L86df78:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(esp,24);
edx=M32(esp,56);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+eax);
eax=M32(edi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86dfce;}
L86dfae:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(edi,8);

L86dfc0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86dfc0;}
L86dfce:;
eax=M32(esp,12);
ecx=(edi+24);
M32(edi,8)=edx;
L86dfd8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86dfec;}
L86dfdc:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L86e0c8;
L86dfec:;
ecx=(eax-0x1u);
CP(0x86dff4)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,64)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L86e777;}
L86e004:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,12)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e76f;}
L86e020:;
ecx=eax;
eax=M32(esp,84);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,68)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86e056;}
L86e03f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86e056;}
L86e04a:;
ecx=M32(ebp,8);
edx=eax;
CP(0x86e054)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L86e066;
L86e056:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86e063)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86e066:;
ecx=M32(esp,36);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e07a;}
L86e072:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6ef;}
L86e07a:;
edx=M32(esp,68);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,32);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86e0c4;}
L86e0a0:;
edx=0;
esi=eax;
L86e0a4:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L86e0a4;}
L86e0c0:;
esi=M32(esp,72);
L86e0c4:;
ecx=M32(esp,64);
L86e0c8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,12);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,56);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86e2e2;}
L86e0e9:;
esi=M32(ebp,8);
ecx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,36)=ecx;
M32(esp,12)=eax;
M32(esp,32)=edx;
L86e102:;
eax=M32(edi,20);
eax=eax+edx;
M32(esp,68)=eax;
{u32 a=M32(eax+edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e159;}
L86e112:;
eax=(ecx+1);
M32(esp,220)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+208);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(esp,212)=v_lo64(x0);
SG(edi);CP(0x86e142)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,32);
x0=MV(ecx+edi,20);
ecx=M32(esp,36);
MV(eax,0)=x0;
L86e159:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,36)=ecx;
M32(esp,32)=edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86e102;}
L86e16b:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(esp,72);
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L86e767;}
L86e183:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx+eax;
eax=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=M32(esp,84);
M32(esp,28)=ecx;
ecx=M32(esp,12);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86e1c1;}
L86e1b4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86e1c9;
L86e1c1:;
M32(esp,24)=0xffffffffu;
L86e1c9:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86e1e2;}
L86e1d5:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86e1e5;
L86e1e2:;
eax=eax|0xffffffffu;
L86e1e5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L86e239;}
L86e1f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86e225;}
L86e1f8:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86e205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,28);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e2ba;}
L86e218:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6fc;}
L86e220:;
goto L86e2ba;
L86e225:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86e22e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86e24b;
L86e239:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86e245)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86e24b:;
eax=M32(esp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e25b;}
L86e253:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86e6fc;}
L86e25b:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e287;}
L86e263:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e287;}
L86e267:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86e280)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L86e287:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86e2a0;}
L86e28f:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86e29b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86e2b6;
L86e2a0:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86e2b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86e2b6:;
ecx=M32(esp,12);
L86e2ba:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(esp,24);
edx=edx-eax;
M32(eax,0)=edx;
L86e2e2:;
ecx=M32(esp,88);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,88)=edx;
ecx=(edx-0x1u);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86e374;}
L86e2fc:;
esi=M32(esp,40);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L86e310:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e360;}
L86e316:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,176)=eax;
eax=M32(esi,8);
M32(esp,184)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,180)=ecx;
ecx=M32(ebp,8);
M32(esp,188)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x86e352)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,40);
esp=esp+0x4u;
MV(eax,0)=x0;
L86e360:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86e310;}
L86e36c:;
esi=M32(esp,72);
edx=M32(esp,88);
L86e374:;
ecx=M32(esp,40);
goto L86da98;
L86e37d:;
eax=M32(edi,24);
edx=M32(edi,16);
ecx=M32(edi,20);
M32(esp,24)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,88)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,40)=ecx;
M32(esp,224)=edx;
M32(esp,228)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86e4d0;}
L86e3b0:;
switch(eax){case 0:goto L86e4b0;case 1:goto L86e412;case 2:goto L86e3b7;case 3:goto L86e4d0;case 4:goto L86e489;default:BADJMP(0x86e3b0,eax);}
L86e3b7:;
x0=v_q(M64(esp,224));
M64(esp,152)=v_lo64(x0);
ecx=M32(esp,156);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,152);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L86e4f1;
L86e412:;
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e420;}
L86e41c:;
edx=0;
goto L86e434;
L86e420:;
M32(esp,92)=0x0u;
M32(esp,40)=ecx;
M32(esp,92)=0x0u;
L86e434:;
ecx=0;
M32(esp,88)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,24);
if((fa!=fb)){ecx=M32(esp,40);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,88);}
M32(esp,24)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x4f9ffb7u;
goto L86e4ef;
L86e489:;
eax=M32(esp,16);
edx=edx+0xcu;
M32(esp,24)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,24)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,24);
goto L86e500;
L86e4b0:;
eax=M32(esp,16);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,88);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L86e50d;
L86e4d0:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L86e4ef:;
edx=edx^eax;
L86e4f1:;
ecx=M32(esp,16);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L86e500:;
edx=edx&eax;
eax=M32(esp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L86e50d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e596;}
L86e515:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e53f;}
L86e526:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e526;}
L86e53f:;
eax=M32(esp,28);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e58d;}
L86e573:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L86e58d:;
M32(edi,12)=0x0u;
goto L86e5dc;
L86e596:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e5c3;}
L86e5a4:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L86e5c3:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L86e5dc:;
edx=M32(esp,52);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edx,12);
eax=eax^M32(edi,28);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86e623;}
L86e603:;
eax=M32(esp,16);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e623;}
L86e60d:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e623;}
L86e615:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=eax;
CP(0x86e620)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86e620:;
esp=esp+0x4u;
L86e623:;
edx=M32(esp,100);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86e657;}
L86e63a:;
edx=M32(edx-0x30u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e657;}
L86e643:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e657;}
L86e64c:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x86e654)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L86e657:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
eax=M32(edi,12);
M32(esp,72)=esi;
{u32 a=esi,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e674;}
L86e66b:;
ecx=M32(esp,60);
goto L86cfc0;
L86e674:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86e67f:;
esp-=4;M32(esp,0)=0x3778888u;
edx=0x1u;
ecx=edi;
CP(0x86e690)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x86e690);
L86e690:;
M32(esp,96)=0x3e1deaeu;
eax=M32(esp,96);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x86e6a8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e6a8);
L86e6a8:;
edx=0x4u;
ecx=edi;
CP(0x86e6b4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86e6b4);
L86e6b4:;
ecx=edi;
SG(ebx);SG(edi);CP(0x86e6bb)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86e6bb);
L86e6bb:;
M32(esp,60)=0x440cf76u;
eax=M32(esp,60);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e6d5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e6d5);
L86e6d5:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x86e6e2)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86e6e2);
L86e6e2:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x86e6ef)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86e6ef);
L86e6ef:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x86e6fc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86e6fc);
L86e6fc:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x86e709)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86e709);
L86e709:;
M32(esp,60)=0x4415236u;
eax=M32(esp,60);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e723)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e723);
L86e723:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x86e72b)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86e72b);
L86e72b:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x86e733)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86e733);
L86e733:;
M32(esp,60)=0x3e73abcu;
eax=M32(esp,60);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e74d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e74d);
L86e74d:;
M32(esp,60)=0x3f0297eu;
eax=M32(esp,60);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e767)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e767);
L86e767:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x86e76f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86e76f);
L86e76f:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x86e777)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x86e777);
L86e777:;
M32(esp,60)=0x3e73abcu;
eax=M32(esp,60);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e791)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e791);
L86e791:;
M32(esp,60)=0x3f0297eu;
eax=M32(esp,60);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e7ab)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e7ab);
L86e7ab:;
M32(esp,60)=0x4404d0au;
eax=M32(esp,60);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x86e7c5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x86e7c5);
L86e7c5:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x86e7cd)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x86e7cd);
}
u32 f_86e820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L86e820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86e89b;}
L86e843:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e862;}
L86e84b:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L86e862:;
ecx=esi;
CP(0x86e869)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ea0d;}
L86e871:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86e88a;}
L86e881:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x86e88a)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86e88a:;
eax=M32(esi,28);
edx=0x29b20e0u;
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L86e89b:;
edi=M32(edx,0);
{u32 b=0x14u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L86ea0d;}
L86e8a6:;
ecx=edi;
SG(ebx);CP(0x86e8ad)g_esp=esp;eax=f_1a5e960(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86e8c7;}
L86e8b1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x86e8b8)g_esp=esp;eax=f_791c50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86e8c7:;
ecx=0x37788c4u;
eax=edi;

L86e8d0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L86e8f0;}
L86e8d6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e8ec;}
L86e8da:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L86e8f0;}
L86e8e2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L86e8d0;}
L86e8ec:;
eax=0;
goto L86e8f5;
L86e8f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L86e8f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ea02;}
L86e8fd:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86e916;}
L86e90d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x86e916)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L86e916:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86e92f;}
L86e91d:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L86e92f:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86e93f;}
L86e937:;
ecx=M32(esi,64);
M32(ebp-0x4u,0)=ecx;
goto L86e94a;
L86e93f:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
M32(ebp-0x4u,0)=eax;
L86e94a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(ebp,11)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86e96d;}
L86e964:;
CP(0x86e969)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L86e98d;
L86e96d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x86e97e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86e98d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ea1b;}
L86e995:;
ecx=M32(ebp-0x8u,0);
edx=(ebx+20);
eax=M8(ebp,11);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edi,0);
eax=eax^edi;
edi=M32(esp,0);esp+=4;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x7u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ebx,12)=eax;
eax=0x86cd20u;
eax=eax-ecx;
M32(ebx,3)=0x140001u;
M32(ecx,0)=eax;
eax=(ebx+0x37788dcu);
M32(ebx,24)=eax;
M32(edx,0)=edx;
eax=M32(esi,12);
M32(eax,0)=ebx;
M32(eax,12)=0x7u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L86ea02:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37788a0u;
SG(ebx);SG(edi);CP(0x86ea0d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x86ea0d);
L86ea0d:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=esi;
CP(0x86ea1b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x86ea1b);
L86ea1b:;
edx=0x4u;
ecx=esi;
CP(0x86ea27)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x86ea27);
}
u32 f_86ea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L86ea30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87038e;}
L86ea59:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5024u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87038e;}
L86ea6b:;
eax=(ecx+16);
M32(esp,96)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87038e;}
L86ea7a:;
eax=M32(eax,0);
ecx=M32(edi,20);
edx=M32(eax,44);
M32(esp,52)=edx;
edx=(edi+20);
ecx=ecx^edx;
M32(esp,84)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L86eaa3;}
L86ea97:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x86eaa0)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L86eaa3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86eabc;}
L86eaaa:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L86eabc:;
eax=M32(edi,12);
ecx=edi;
M32(esp,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,19)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(esp,56)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86eae8;}
L86eadf:;
CP(0x86eae4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L86eb08;
L86eae8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x86eaf9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L86eb08:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8703b7;}
L86eb10:;
ecx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x6u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
M8(esp,19)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,3)=0xffu;
M32(esi,16)=eax;
eax=(esi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,12)=0x0u;
M32(esi,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(esi,8)=0x0u;
M32(ecx,0)=eax;
eax=M32(esp,52);
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86ec71;}
L86eb87:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L87039f;}
L86eb92:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8703c3;}
L86eb9d:;
ecx=M32(edi,20);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edi+20);
ecx=ecx^eax;
M32(esp,28)=edx;
M32(esp,24)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86ebc5;}
L86ebbc:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L86ebc8;
L86ebc5:;
eax=eax|0xffffffffu;
L86ebc8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86ebf2;}
L86ebcc:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86ebd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,44);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ec26;}
L86ebe8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703b7;}
L86ebf0:;
goto L86ec26;
L86ebf2:;
edx=eax;
ecx=edi;
CP(0x86ebfb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ec0d;}
L86ec03:;
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8703b7;}
L86ec0d:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86ec1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,44);
esp=esp+0x10u;
L86ec26:;
ecx=M32(esp,24);
eax=M8(esp,19);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,36);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86ec6e;}
L86ec52:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L86ec60:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86ec60;}
L86ec6e:;
M32(esi,8)=edx;
L86ec71:;
eax=M32(esp,40);
edx=0x1u;
M32(eax,0)=esi;
M32(eax,12)=0x6u;
ecx=M32(edi,12);
eax=M32(esp,96);
ecx=ecx+0x10u;
M32(edi,12)=ecx;
eax=M32(eax,0);
esi=M32(eax,32);
M32(esp,72)=esi;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L870383;}
L86eca2:;
x0=v_d(edx);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M32(esp,60)=edx;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x86ecc6)g_esp=esp;eax=f_7952e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,12);
esp=esp+0x8u;
M32(esp,100)=eax;
edi=M32(eax-0x30u,0);
M32(esp,20)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8704d4;}
L86ece1:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,48)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86f0a5;}
L86ecf4:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86eda9;}
L86ecfd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L86ee96;}
L86ed06:;
eax=M32(edx,0);
edi=edi+0x18u;
ecx=M32(esp,20);
M32(esp,56)=eax;
edx=(eax+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
ecx=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
edx=M32(esp,56);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,12)=ecx;
edi=ecx;

L86ed40:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86ed51;}
L86ed4c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86ed64;}
L86ed51:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ed5f;}
L86ed58:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L86ed40;
L86ed5f:;
edi=0x29b20e0u;
L86ed64:;
eax=M32(esp,20);
M8(eax,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87032d;}
L86ed78:;
edi=eax;
L86ed7a:;
edx=M32(esp,48);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8704ba;}
L86ed89:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f0ae;}
L86ed92:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8703ca;}
L86eda4:;
goto L86f0c6;
L86eda9:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L86ee96;}
L86edc3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86eddc;}
L86edcb:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(eax,0);
ecx=ecx+eax;
edi=edi+0xfffffff0u;
edi=edi+ecx;
goto L86ed64;
L86eddc:;
eax=M32(edi,24);
M32(esp,40)=eax;
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86ed5f;}
L86edf3:;
M64(esp,128)=v_lo64(x1);
ecx=M32(esp,132);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,128);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,56)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,20);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,40);
edi=edi+0x18u;
L86ee65:;
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86ee86;}
L86ee73:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L86ed64;}
L86ee86:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ed5f;}
L86ee91:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L86ee65;
L86ee96:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86eff5;}
L86eea3:;
switch(eax){case 0:goto L86efd8;case 1:goto L86ef27;case 2:goto L86eeaa;case 3:goto L86eff5;case 4:goto L86efbd;case 5:goto L86ed64;case 6:goto L86f07f;case 7:goto L86f071;case 8:goto L86f05d;case 9:goto L86f07f;case 10:goto L86f8fd;case 11:goto L86f836;case 12:goto L86f7bd;case 13:goto L86f924;case 14:goto L86f8cc;case 15:goto L8701b3;case 16:goto L870110;case 17:goto L870099;case 18:goto L8701d3;case 19:goto L87018c;default:BADJMP(0x86eea3,eax);}
L86eeaa:;
x0=v_q(M64(edx,0));
M64(esp,136)=v_lo64(x0);
ecx=M32(esp,140);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
edi=eax*0x5bd1e995u;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,12)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,12);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esp,20);
eax=eax+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L86f03f;
L86ef27:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,104)=v_lo64(x0);
ecx=M32(esp,104);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,108);
edi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=edi;}
edi=ecx;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,104)=edi;
eax=edx;
M32(esp,108)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(esp,20);
M32(esp,112)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
M32(esp,12)=eax;
eax=edi*0x466f45du;
edi=M32(esp,12);
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L86f03f;
L86efbd:;
ecx=M32(esp,20);
eax=0x1u;
edx=M32(edx,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(edx,0);
goto L86f026;
L86efd8:;
ecx=M32(esp,20);
eax=(edi+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L86f043;
L86eff5:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
edx=eax*0xc2b2ae35u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L86f026:;
ecx=M32(esp,12);
eax=eax^edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi+0x18u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,12)=ecx;
edi=ecx;
L86f03f:;
edx=M32(esp,48);
L86f043:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f090;}
L86f051:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86f07f;}
L86f056:;
switch(eax){case 0:goto L86ed64;case 1:goto L86f07f;case 2:goto L86f071;case 3:goto L86f05d;case 4:goto L86f07f;case 5:goto L86f8fd;case 6:goto L86f836;case 7:goto L86f7bd;case 8:goto L86f924;case 9:goto L86f8cc;case 10:goto L8701b3;case 11:goto L870110;case 12:goto L870099;case 13:goto L8701d3;case 14:goto L87018c;default:BADJMP(0x86f056,eax);}
L86f05d:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L86ed64;}
L86f06f:;
goto L86f090;
L86f071:;
CP(0x86f076)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,48);
ecx=(u8)eax;
goto L86f088;
L86f07f:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L86f088:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ed64;}
L86f090:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86f0a1;}
L86f09a:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L86f043;
L86f0a1:;
edi=M32(esp,20);
L86f0a5:;
M8(edi,3)=0x0u;
goto L86ed7a;
L86f0ae:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f0c6;}
L86f0b3:;
ecx=edx;
CP(0x86f0ba)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L870418;}
L86f0c2:;
edx=M32(esp,48);
L86f0c6:;
ecx=M32(edx,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f7aa;}
L86f0d2:;
eax=M32(edi,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L86f7aa;}
L86f0f0:;
x0=(V){0,0,0,0};
M32(esp,344)=0x0u;
edx=(esp+240);
MV(esp,240)=x0;
ecx=edi;
MV(esp,256)=x0;
MV(esp,272)=x0;
MV(esp,288)=x0;
MV(esp,304)=x0;
MV(esp,320)=x0;
M64(esp,336)=v_lo64(x0);
CP(0x86f145)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,12)=eax;
edx=(esp+240);
M32(esp,76)=eax;
ecx=edi;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
CP(0x86f160)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,48);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f185;}
L86f171:;
x1=v_q(M64(eax,0));
ecx=(esp+240);
g_x1=x1;CP(0x86f181)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+76),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L86f185:;
edx=(esp+76);
ecx=(esp+240);
CP(0x86f195)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,12);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=edi;
CP(0x86f1af)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,80);
edx=eax;
esp=esp+0x4u;
M32(esp,36)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L86f1e2;}
L86f1c0:;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,80)=edx;
CP(0x86f1d5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,36)=ecx;
M32(esp,76)=ecx;
L86f1e2:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L87045c;}
L86f1ee:;
eax=M32(esp,12);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L87045c;}
L86f1fd:;
edx=M32(edi,8);
esi=M32(edi,24);
M32(esp,44)=edx;
edx=M8(edi,6);
M32(esp,68)=edx;
edx=(edi+24);
esi=esi+edx;
M32(esp,40)=esi;
esi=M32(esp,72);
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L86f3d8;}
L86f226:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,19)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L87043a;}
L86f238:;
eax=M32(esp,44);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,28)=eax;
eax=M32(esp,84);
M32(esp,52)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86f278;}
L86f26b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86f280;
L86f278:;
M32(esp,24)=0xffffffffu;
L86f280:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86f299;}
L86f28c:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86f29c;
L86f299:;
eax=eax|0xffffffffu;
L86f29c:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=eax;
if(((i32)fa>=(i32)fb)){goto L86f2f2;}
L86f2a7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86f2de;}
L86f2af:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86f2bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,68);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f375;}
L86f2d1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703e4;}
L86f2d9:;
goto L86f375;
L86f2de:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86f2e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86f304;
L86f2f2:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86f2fe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86f304:;
ecx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f314;}
L86f30c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703e4;}
L86f314:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86f342;}
L86f31c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86f342;}
L86f320:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86f33b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L86f342:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86f35b;}
L86f34a:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86f356)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86f371;
L86f35b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86f36e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86f371:;
ecx=M32(esp,52);
L86f375:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,36);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86f3ce;}
L86f3ab:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L86f3c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86f3c0;}
L86f3ce:;
eax=M32(esp,12);
edx=(edi+24);
M32(edi,8)=ecx;
L86f3d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f3ec;}
L86f3dc:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L86f4c8;
L86f3ec:;
ecx=(eax-0x1u);
CP(0x86f3f4)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L870442;}
L86f404:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,12)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L87043a;}
L86f420:;
ecx=eax;
eax=M32(esp,84);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86f456;}
L86f43f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86f456;}
L86f44a:;
ecx=M32(ebp,8);
edx=eax;
CP(0x86f454)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L86f466;
L86f456:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86f463)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86f466:;
ecx=M32(esp,32);
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f47a;}
L86f472:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703e4;}
L86f47a:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,64);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86f4c4;}
L86f4a0:;
edx=0;
esi=eax;
L86f4a4:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L86f4a4;}
L86f4c0:;
esi=M32(esp,72);
L86f4c4:;
ecx=M32(esp,24);
L86f4c8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,12);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,36);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86f6e2;}
L86f4e9:;
esi=M32(ebp,8);
ecx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,32)=ecx;
M32(esp,12)=eax;
M32(esp,64)=edx;
L86f502:;
eax=M32(edi,20);
eax=eax+edx;
M32(esp,56)=eax;
{u32 a=M32(edi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86f559;}
L86f512:;
eax=(ecx+1);
M32(esp,204)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+192);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(esp,196)=v_lo64(x0);
SG(edi);CP(0x86f542)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,60);
esp=esp+0x4u;
edx=M32(esp,64);
x0=MV(ecx+edi,20);
ecx=M32(esp,32);
MV(eax,0)=x0;
L86f559:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,32)=ecx;
M32(esp,64)=edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86f502;}
L86f56b:;
{u32 a=M32(esp,36),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(esp,72);
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L870432;}
L86f583:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx+eax;
eax=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
eax=M32(esp,84);
M32(esp,28)=ecx;
ecx=M32(esp,12);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86f5c1;}
L86f5b4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86f5c9;
L86f5c1:;
M32(esp,24)=0xffffffffu;
L86f5c9:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86f5e2;}
L86f5d5:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86f5e5;
L86f5e2:;
eax=eax|0xffffffffu;
L86f5e5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L86f639;}
L86f5f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86f625;}
L86f5f8:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86f605)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,28);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f6ba;}
L86f618:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703f1;}
L86f620:;
goto L86f6ba;
L86f625:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86f62e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86f64b;
L86f639:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86f645)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86f64b:;
eax=M32(esp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86f65b;}
L86f653:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703f1;}
L86f65b:;
ecx=M32(esp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86f687;}
L86f663:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86f687;}
L86f667:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86f680)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,32);
esp=esp+0xcu;
L86f687:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86f6a0;}
L86f68f:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86f69b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86f6b6;
L86f6a0:;
eax=M32(esp,64);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86f6b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86f6b6:;
ecx=M32(esp,12);
L86f6ba:;
edx=M32(esp,64);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(esp,24);
edx=edx-eax;
M32(eax,0)=edx;
L86f6e2:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86f774;}
L86f6fc:;
esi=M32(esp,40);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L86f710:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86f760;}
L86f716:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,160)=eax;
eax=M32(esi,8);
M32(esp,168)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,164)=ecx;
ecx=M32(ebp,8);
M32(esp,172)=eax;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x86f752)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L86f760:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86f710;}
L86f76c:;
esi=M32(esp,72);
edx=M32(esp,68);
L86f774:;
ecx=M32(esp,40);
L86f778:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86f795;}
L86f780:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x86f792)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L86f795:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=edi;
SG(edi);CP(0x86f7a3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L87032a;
L86f7aa:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L86f962;}
L86f7b6:;
switch(eax){case 0:goto L86f8fd;case 1:goto L86f836;case 2:goto L86f7bd;case 3:goto L86f924;case 4:goto L86f8cc;case 5:goto L8701b3;case 6:goto L870110;case 7:goto L870099;case 8:goto L8701d3;case 9:goto L87018c;default:BADJMP(0x86f7b6,eax);}
L86f7bd:;
x0=v_q(M64(edx,0));
M64(esp,144)=v_lo64(x0);
ecx=M32(esp,148);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,144);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=(edi+24);
M32(esp,12)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
edi=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L86f9a2;
L86f836:;
x0=v_q(M64(edx,0));
eax=0;
edi=M32(edx,8);
M64(esp,116)=v_lo64(x0);
ecx=M32(esp,116);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,120);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,116)=edx;
eax=edi;
M32(esp,120)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,20);
edi=edi+0x18u;
M32(esp,124)=eax;
M32(esp,12)=edi;
edi=eax*0x4f9ffb7u;
eax=edx*0x466f45du;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ecx,0);
edi=edi+ecx;
goto L86f9a2;
L86f8cc:;
edx=M32(edx,0);
eax=(edi+24);
M32(esp,12)=eax;
edx=edx+0xcu;
eax=M32(esp,20);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
ecx=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L86f9a2;
L86f8fd:;
eax=(edi+24);
edi=0x1u;
M32(esp,12)=eax;
eax=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(eax+24);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ecx,0);
edi=edi+ecx;
goto L86f9a6;
L86f924:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L86f99e;
L86f962:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
L86f99e:;
M32(esp,12)=edx;
L86f9a2:;
eax=M32(esp,20);
L86f9a6:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86f9b8;}
L86f9ac:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8702e6;}
L86f9b8:;
ecx=eax;
CP(0x86f9bf)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87005f;}
L86f9cb:;
edi=M32(esp,20);
edx=(esp+352);
x0=(V){0,0,0,0};
M32(esp,456)=eax;
ecx=edi;
MV(esp,352)=x0;
MV(esp,368)=x0;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
MV(esp,432)=x0;
M64(esp,448)=v_lo64(x0);
CP(0x86fa20)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,12)=eax;
edx=(esp+352);
M32(esp,80)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
CP(0x86fa3b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,48);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L86fa60;}
L86fa4c:;
x1=v_q(M64(eax,0));
ecx=(esp+352);
g_x1=x1;CP(0x86fa5c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+80),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L86fa60:;
edx=(esp+80);
ecx=(esp+352);
CP(0x86fa70)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,12);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
edx=M32(esp,84);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=edi;
CP(0x86fa8a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,84);
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,52)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L86fac3;}
L86fa9d:;
edx=M32(esp,68);
ecx=edi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
M32(esp,84)=edx;
CP(0x86fab6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,52)=edx;
M32(esp,80)=edx;
L86fac3:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8704a0;}
L86facf:;
eax=M32(esp,12);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8704a0;}
L86fade:;
ecx=M32(edi,8);
esi=M32(edi,24);
M32(esp,28)=ecx;
ecx=M8(edi,6);
M32(esp,88)=ecx;
ecx=(edi+24);
esi=esi+ecx;
M32(esp,56)=esi;
esi=M32(esp,72);
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L86fcb8;}
L86fb07:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esp,19)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L87047e;}
L86fb19:;
eax=M32(esp,28);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edi+20);
M32(esp,20)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,44)=eax;
eax=M32(esp,84);
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86fb5b;}
L86fb4e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86fb63;
L86fb5b:;
M32(esp,24)=0xffffffffu;
L86fb63:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86fb7c;}
L86fb6f:;
eax=M32(esp,20);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86fb7f;
L86fb7c:;
eax=eax|0xffffffffu;
L86fb7f:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L86fbd5;}
L86fb8a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86fbc1;}
L86fb92:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86fb9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,52);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86fc58;}
L86fbb4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703fe;}
L86fbbc:;
goto L86fc58;
L86fbc1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86fbca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86fbe7;
L86fbd5:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86fbe1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86fbe7:;
ecx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86fbf7;}
L86fbef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703fe;}
L86fbf7:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86fc25;}
L86fbff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86fc25;}
L86fc03:;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,28);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86fc1e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
L86fc25:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86fc3e;}
L86fc2d:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86fc39)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86fc54;
L86fc3e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86fc51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86fc54:;
ecx=M32(esp,36);
L86fc58:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,20);
ecx=ecx-M32(esp,20);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(esp,24);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+eax);
eax=M32(edi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86fcae;}
L86fc8e:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(edi,8);

L86fca0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L86fca0;}
L86fcae:;
eax=M32(esp,12);
ecx=(edi+24);
M32(edi,8)=edx;
L86fcb8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86fccc;}
L86fcbc:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L86fda7;
L86fccc:;
ecx=(eax-0x1u);
CP(0x86fcd4)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,64)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L870486;}
L86fce4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(esp,12)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L87047e;}
L86fd00:;
ecx=eax;
eax=M32(esp,84);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,68)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86fd36;}
L86fd1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86fd36;}
L86fd2a:;
ecx=M32(ebp,8);
edx=eax;
CP(0x86fd34)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L86fd46;
L86fd36:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86fd43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86fd46:;
ecx=M32(esp,40);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86fd5a;}
L86fd52:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8703fe;}
L86fd5a:;
edx=M32(esp,68);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esp,32);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L86fda3;}
L86fd80:;
edx=0;
esi=eax;
L86fd84:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L86fd84;}
L86fd9f:;
esi=M32(esp,72);
L86fda3:;
ecx=M32(esp,64);
L86fda7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,12);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(esp,52);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L86ffc6;}
L86fdc8:;
esi=M32(ebp,8);
ecx=eax;
M32(edi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=ecx;
M32(esp,44)=eax;
M32(esp,24)=eax;

L86fde0:;
edx=(edi+20);
eax=eax+edi;
edx=M32(edx,0);
M32(esp,68)=edx;
{u32 a=M32(eax+edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86fe39;}
L86fdf2:;
eax=(ecx+1);
M32(esp,220)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+208);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(esp,212)=v_lo64(x0);
SG(edi);CP(0x86fe22)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,28);
esp=esp+0x4u;
ecx=ecx+M32(esp,68);
x0=MV(ecx+edi,20);
ecx=M32(esp,40);
MV(eax,0)=x0;
L86fe39:;
eax=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esp,28);
eax=eax+0x10u;
M32(esp,40)=ecx;
M32(esp,24)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L86fde0;}
L86fe51:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(esp,72);
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L870476;}
L86fe69:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx+eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(esp,84);
M32(esp,36)=ecx;
ecx=M32(esp,44);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86fea5;}
L86fe98:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L86fead;
L86fea5:;
M32(esp,24)=0xffffffffu;
L86fead:;
eax=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L86fec6;}
L86feb9:;
eax=M32(esp,12);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L86fec9;
L86fec6:;
eax=eax|0xffffffffu;
L86fec9:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L86ff1d;}
L86fed4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L86ff09;}
L86fedc:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86fee9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,60);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ff9e;}
L86fefc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87040b;}
L86ff04:;
goto L86ff9e;
L86ff09:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x86ff12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L86ff2f;
L86ff1d:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x86ff29)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L86ff2f:;
eax=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L86ff3f;}
L86ff37:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87040b;}
L86ff3f:;
ecx=M32(esp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ff6b;}
L86ff47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86ff6b;}
L86ff4b:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,28);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x86ff64)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,24);
esp=esp+0xcu;
L86ff6b:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L86ff84;}
L86ff73:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x86ff7f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L86ff9a;
L86ff84:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x86ff97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L86ff9a:;
ecx=M32(esp,44);
L86ff9e:;
edx=M32(esp,32);
eax=ecx;
eax=eax-M32(esp,12);
ecx=ecx-M32(esp,12);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(esp,24);
edx=edx-eax;
M32(eax,0)=edx;
L86ffc6:;
ecx=M32(esp,88);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,88)=edx;
ecx=(edx-0x1u);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L870056;}
L86ffe4:;
esi=M32(esp,56);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;
L86fff2:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L870042;}
L86fff8:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(esp,176)=eax;
eax=M32(esi,8);
M32(esp,184)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(esp,180)=ecx;
ecx=M32(ebp,8);
M32(esp,188)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x870034)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(esp,44);
esp=esp+0x4u;
MV(eax,0)=x0;
L870042:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L86fff2;}
L87004e:;
esi=M32(esp,72);
edx=M32(esp,88);
L870056:;
ecx=M32(esp,56);
goto L86f778;
L87005f:;
eax=M32(edi,24);
edx=M32(edi,16);
ecx=M32(edi,20);
M32(esp,24)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,88)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,56)=ecx;
M32(esp,224)=edx;
M32(esp,228)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8701d3;}
L870092:;
switch(eax){case 0:goto L8701b3;case 1:goto L870110;case 2:goto L870099;case 3:goto L8701d3;case 4:goto L87018c;default:BADJMP(0x870092,eax);}
L870099:;
x0=v_q(M64(esp,224));
M64(esp,152)=v_lo64(x0);
ecx=M32(esp,156);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,152);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
L8700ef:;
ecx=M32(esp,20);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L870210;
L870110:;
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87011e;}
L87011a:;
edx=0;
goto L870132;
L87011e:;
M32(esp,92)=0x0u;
M32(esp,56)=ecx;
M32(esp,92)=0x0u;
L870132:;
ecx=0;
M32(esp,88)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,24);
if((fa!=fb)){ecx=M32(esp,56);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,88);}
M32(esp,24)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
goto L8700ef;
L87018c:;
eax=M32(esp,20);
edx=edx+0xcu;
M32(esp,24)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,24)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,24);
goto L870203;
L8701b3:;
eax=M32(esp,20);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(esp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,88);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L870210;
L8701d3:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,20);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L870203:;
edx=edx&eax;
eax=M32(esp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L870210:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8702a0;}
L870218:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L870249;}
L870229:;

L870230:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L870230;}
L870249:;
eax=M32(esp,28);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L870297;}
L87027d:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L870297:;
M32(edi,12)=0x0u;
goto L8702e6;
L8702a0:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8702cd;}
L8702ae:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L8702cd:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L8702e6:;
edx=M32(esp,48);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L87032d;}
L87030d:;
eax=M32(esp,20);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L87032d;}
L870317:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L87032d;}
L87031f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=eax;
CP(0x87032a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L87032a:;
esp=esp+0x4u;
L87032d:;
edx=M32(esp,100);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L870361;}
L870344:;
edx=M32(edx-0x30u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L870361;}
L87034d:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L870361;}
L870356:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x87035e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L870361:;
eax=M32(esp,96);
esi=esi+0x4u;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
M32(esp,72)=esi;
eax=M32(eax,0);
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L870383;}
L87037a:;
edx=M32(esp,60);
goto L86eca2;
L870383:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L87038e:;
esp-=4;M32(esp,0)=0x3778880u;
edx=0x1u;
ecx=edi;
CP(0x87039f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x87039f);
L87039f:;
M32(esp,96)=0x3e1deaeu;
eax=M32(esp,96);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x8703b7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8703b7);
L8703b7:;
edx=0x4u;
ecx=edi;
CP(0x8703c3)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8703c3);
L8703c3:;
ecx=edi;
SG(ebx);SG(edi);CP(0x8703ca)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8703ca);
L8703ca:;
M32(esp,60)=0x440cf76u;
eax=M32(esp,60);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8703e4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8703e4);
L8703e4:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x8703f1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8703f1);
L8703f1:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x8703fe)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8703fe);
L8703fe:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x87040b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x87040b);
L87040b:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x870418)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x870418);
L870418:;
M32(esp,60)=0x4415236u;
eax=M32(esp,60);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x870432)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x870432);
L870432:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x87043a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x87043a);
L87043a:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x870442)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x870442);
L870442:;
M32(esp,60)=0x3e73abcu;
eax=M32(esp,60);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x87045c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x87045c);
L87045c:;
M32(esp,60)=0x3f0297eu;
eax=M32(esp,60);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x870476)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x870476);
L870476:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x87047e)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x87047e);
L87047e:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x870486)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x870486);
L870486:;
M32(esp,60)=0x3e73abcu;
eax=M32(esp,60);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8704a0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8704a0);
L8704a0:;
M32(esp,60)=0x3f0297eu;
eax=M32(esp,60);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8704ba)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8704ba);
L8704ba:;
M32(esp,60)=0x4404d0au;
eax=M32(esp,60);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8704d4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8704d4);
L8704d4:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x8704dc)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8704dc);
}

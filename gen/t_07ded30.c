#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_79feb0(u32,u32);
u32 f_79ff40(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7c6430(u32,u32);
u32 f_7d66a0(u32,u32);
u32 f_7d6a90(u32,u32);
u32 f_7d7560(u32,u32);
u32 f_7d75d0(u32,u32);
u32 f_7df270(u32,u32);
u32 f_7df900(u32,u32);
u32 f_7dfb50(u32,u32);
u32 f_7e0000(u32,u32);
u32 f_7e0f70(u32,u32);
u32 f_7ed220(u32,u32);
u32 f_7f5190(u32,u32);
u32 f_7f71f0(u32,u32);
u32 f_7f7330(u32,u32);
u32 f_7f7480(u32,u32);
u32 f_7f8340(u32,u32);
u32 f_7f8900(u32,u32);
u32 f_7fc4e0(u32,u32);
u32 f_7fc5b0(u32,u32);
u32 f_802380(u32,u32);
u32 f_852b00(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852d90(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_853020(u32,u32);
u32 f_8793f0(u32,u32);
u32 f_895e40(u32,u32);
u32 f_896f30(u32,u32);
u32 f_896ff0(u32,u32);
u32 f_897210(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b40630(u32,u32);
u32 f_b408b0(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968690(u32,u32);
u32 f_1968eb0(u32,u32);
u32 f_1969610(u32,u32);
u32 f_196a100(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_1a60030(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_7ded30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L7ded30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,8);
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ded60;}
L7ded47:;
eax=M32(eax,72);
x0=MV(eax,24);
MV(esp,16)=x0;
x0=v_q(M64(eax,40));
M64(esp,32)=v_lo64(x0);
goto L7ded79;
L7ded60:;
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M64(esp,24)=v_lo64(x0);
M32(esp,32)=0x0u;
L7ded79:;
x0=MV(ecx,0);
esp=esp-0x18u;
eax=esp;
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
ecx=esi;
M64(eax,16)=v_lo64(x0);
CP(0x7ded95)g_esp=esp;eax=f_1a60030(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_7deda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7deda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef8e1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
{u8 a=M8(0x3d07a1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
if((fa==fb)){goto L7dedf8;}
L7dedc9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x8bcceecu;
edx=0;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d07a1cu,0));
ecx=ecx-0x5459870u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x14u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x7dedf5)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L7dedf8:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a50f8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7df20b;}
L7dee11:;
{u32 t=M32(0x42a5104u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42a5100u,0);esp-=4;M32(esp,0)=t;}
CP(0x7dee25)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=0x37736acu;
M32(ebp-0x24u,0)=ebx;
SG(edi);CP(0x7dee3b)g_esp=esp;eax=f_7d7560(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
CP(0x7dee42)g_esp=esp;eax=f_7d75d0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dee6b;}
L7dee50:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x7dee57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dee6b;}
L7dee5b:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x7dee69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L7dee75;
L7dee6b:;
CP(0x7dee70)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x2cu,0)=v_lo64(x0);
L7dee75:;
eax=0;
M32(ebp-0x48u,0)=0x0u;
edi=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=eax;
M8(ebp-0x4u,0)=0x3u;
esi=M32(ebx,856);
{u32 a=esi,b=M32(ebx,860);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7def03;}
L7dee9b:;
esi=0;
L7dee9d:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df1d2;}
L7deea9:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x7deeb3)g_esp=esp;eax=f_7f8900(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7df1c5;}
L7deedf:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7df261;}
L7deef0:;
goto L7df1c5;
L7def00:;
eax=M32(ebp-0x14u,0);
L7def03:;
x0=v_q(M64(esi,40));
{double a=v_g(x0),b=MD(ebp-0x2cu,0);da=a;db=b;}
if((da>db)){goto L7defeb;}
L7def13:;
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7def4b;}
L7def18:;
ecx=edi;
SG(ebx);CP(0x7def1f)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
M8(edi,28)=(u8)eax;
eax=M32(esi,32);
ecx=M32(esi,36);
M32(edi,32)=eax;
M32(edi,36)=ecx;
eax=M32(esi,40);
ecx=M32(esi,44);
M32(edi,40)=eax;
M32(edi,44)=ecx;
edi=edi+0x30u;
M32(ebp-0x44u,0)=edi;
goto L7def5d;
L7def4b:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x48u);
CP(0x7def54)g_esp=esp;eax=f_7f71f0(ecx,0);esp+=12;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
M32(ebp-0x14u,0)=eax;
L7def5d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,868));
edx=M32(ebx,860);
ecx=M32(ebx,856);
M8(ebp-0x10u,0)=(u8)eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x7def7a)g_esp=esp;eax=f_7fc4e0(ecx,edx);esp+=4;
esi=M32(ebx,860);
esp=esp+0x4u;
ecx=(esi-0x30u);
M32(esi-0x30u,0)=0x37743d0u;
SG(ebx);CP(0x7def92)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(esi-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7defd2;}
L7def99:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7defd2;}
L7defa3:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7defb2)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7defc1;}
L7defb9:;
ecx=M32(esi,4);
CP(0x7defc1)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7defc1:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x7defcb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L7defd2:;
{u32 t=(ebx+860),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,856);
{u32 a=esi,b=M32(ebx,860);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7def00;}
L7defeb:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7dee9d;}
L7deff9:;
edx=(esi+28);
M32(ebp-0x10u,0)=edx;

L7df000:;
esi=M32(edx-0xcu,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df00d;}
L7df00a:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
L7df00d:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df1ac;}
L7df019:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7df055;}
L7df020:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7df1ac;}
L7df02e:;
M8(ebp-0x4u,0)=0x8u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7df03d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df04c;}
L7df044:;
ecx=M32(esi,4);
CP(0x7df04c)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df04c:;
M8(ebp-0x4u,0)=0x9u;
goto L7df1a0;
L7df055:;
{u8 a=M8(0x3cf7010u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df067;}
L7df05e:;
{u8 a=M8(0x3cf7028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df081;}
L7df067:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7df081;}
L7df06e:;
eax=M32(eax,72);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x4u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(eax,73)=(u8)ecx;
M8(eax,74)=0x1u;
L7df081:;
ecx=M32(esi,4);
eax=M32(ecx,24);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df0cf;}
L7df08c:;
eax=M32(ecx,28);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df0cf;}
L7df094:;
{u8 a=M8(ecx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df0cf;}
L7df09a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7df1ac;}
L7df0a8:;
M8(ebp-0x4u,0)=0xau;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7df0b7)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df0c6;}
L7df0be:;
ecx=M32(esi,4);
CP(0x7df0c6)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df0c6:;
M8(ebp-0x4u,0)=0xbu;
goto L7df1a0;
L7df0cf:;
eax=M32(ecx,12);
eax=eax-M32(ecx,28);
ecx=M32(edx-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
{u8 a=M8(edx,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(((i8)fr==0)){goto L7df14a;}
L7df0e8:;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df10d;}
L7df0f2:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x7df0f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7df10d;}
L7df0fd:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x7df10b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L7df117;
L7df10d:;
CP(0x7df112)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x34u,0)=v_lo64(x0);
L7df117:;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x34u);
eax=eax+0x4u;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x7df129)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
ecx=M32(esi,4);
esp=esp+0x4u;
x0=v_q(M64(ebp-0x3cu,0));
eax=M32(ecx,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L7df14a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x7df15a)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cf7010u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df16c;}
L7df163:;
{u8 a=M8(0x3cf7028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df174;}
L7df16c:;
ecx=M32(esi,4);
SG(ebx);SG(edi);CP(0x7df174)g_esp=esp;eax=f_7c6430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df174:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7df1a9;}
L7df17e:;
M8(ebp-0x4u,0)=0xcu;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7df18d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df19c;}
L7df194:;
ecx=M32(esi,4);
CP(0x7df19c)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df19c:;
M8(ebp-0x4u,0)=0xdu;
L7df1a0:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x7df1a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7df1a9:;
edx=M32(ebp-0x10u,0);
L7df1ac:;
edx=edx+0x30u;
M32(ebp-0x10u,0)=edx;
eax=(edx-0x1cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df000;}
L7df1bd:;
esi=M32(ebp-0x20u,0);
goto L7dee9d;
L7df1c5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x7df1cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7df1d2:;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
M8(ebp-0x4u,0)=0xfu;
SG(edi);CP(0x7df1df)g_esp=esp;eax=f_7d7560(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7df1f7)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7df20b:;
esp-=4;M32(esp,0)=0x42a50f8u;
CP(0x7df215)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a50f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7dee11;}
L7df225:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37736acu;
esp-=4;M32(esp,0)=0x37719d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x7df23d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a50f8u;
M32(0x42a5100u,0)=eax;
M32(0x42a5104u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7df259)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L7dee11;
L7df261:;
SG(ebx);SG(edi);CP(0x7df266)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7df266);
}
u32 f_7df270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7df270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef934u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=M32(eax,0);
eax=M32(0x42a5108u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7df82b;}
L7df2af:;
{u32 t=M32(0x42a5114u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
{u32 t=M32(0x42a5110u,0);esp-=4;M32(esp,0)=t;}
CP(0x7df2c6)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=0x377370cu;
M32(ebp-0x48u,0)=ebx;
SG(edi);CP(0x7df2dc)g_esp=esp;eax=f_7d7560(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
CP(0x7df2e3)g_esp=esp;eax=f_7d75d0(ecx,edx);esp+=4;edx=RG(edx);
edi=(ebx+816);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x2cu,0)=edi;
L7df2f0:;
eax=M32(edi,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df335;}
L7df2f7:;
{u8 a=M8(0x3d09504u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df7da;}
L7df304:;
eax=(ebx+948);

L7df310:;
ecx=0x1u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7df310;}
L7df320:;
ecx=M32(ebx,944);

M32(eax,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df7da;}
L7df335:;
{u8 a=M8(0x3d09504u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df37d;}
L7df33e:;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+932);
CP(0x7df34d)g_esp=esp;eax=f_897210(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
edi=M32(ebp-0x78u,0);
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df372;}
L7df35b:;

L7df360:;
ecx=M32(esi,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7df36b)g_esp=esp;eax=f_896ff0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df360;}
L7df372:;
ecx=(ebp-0x7cu);
CP(0x7df37a)g_esp=esp;eax=f_8793f0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x2cu,0);
L7df37d:;
ebx=0;
edx=0;
eax=0;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x70u,0)=ebx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x60u,0)=edx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x6u;
esi=(edi+36);
L7df3c0:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7df3c0;}
L7df3d0:;
eax=(ebp-0x70u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df405;}
L7df3d7:;
eax=M32(edi,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x70u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x68u,0)=eax;
M32(edi,8)=0x0u;
L7df405:;
ecx=(edi+12);
eax=(ebp-0x64u);
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df440;}
L7df412:;
eax=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x64u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,8);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x5cu,0)=eax;
M32(ecx,8)=0x0u;
L7df440:;
edi=edi+0x18u;
eax=(ebp-0x58u);
M32(ebp-0x44u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df47b;}
L7df44d:;
eax=M32(edi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x58u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=M32(edi,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(edi,8)=0x0u;
L7df47b:;
edx=M32(ebp-0x10u,0);
eax=M32(edx,816);
M32(edx,820)=eax;
edx=M32(ecx,4);
ebx=M32(ecx,0);
M32(ebp-0x14u,0)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df4e5;}
L7df496:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df4d8;}
L7df49c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7df4d8;}
L7df4a6:;
M8(ebp-0x4u,0)=0x7u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7df4b5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df4c4;}
L7df4bc:;
ecx=M32(edi,4);
CP(0x7df4c4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df4c4:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x7df4ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L7df4d8:;
ebx=ebx+0xcu;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df496;}
L7df4df:;
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
L7df4e5:;
eax=M32(ecx,0);
M32(ecx,4)=eax;
ebx=M32(edi,4);
edi=M32(edi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df515;}
L7df4f3:;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df50e;}
L7df4fa:;
eax=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x7df507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(edi,36)=0x0u;
L7df50e:;
edi=edi+0x28u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df4f3;}
L7df515:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,840);
M32(ecx,844)=eax;

edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
M32(esi,0)=0x0u;
esi=ebx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df62e;}
L7df542:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
ebx=edi;
edx=M32(ebp-0x10u,0);
ecx=esi;
M8(edx,812)=(u8)eax;
edx=M32(ebp-0x14u,0);
{u8 a=M8(edx,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df572;}
L7df55a:;
ecx=M32(ecx,36);
esi=esi+0x28u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df884;}
L7df568:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x7df56d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L7df619;
L7df572:;
ecx=M32(0x3cec1b0u,0);
edi=edi+0xcu;
eax=(u8)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7df597;}
L7df582:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377371cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x7df58f)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L7df619;
L7df597:;
{u8 a=M8(0x3cf7010u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df5a9;}
L7df5a0:;
{u8 a=M8(0x3cf7028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df5c9;}
L7df5a9:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df5c9;}
L7df5af:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df5c1;}
L7df5b5:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df5c1;}
L7df5bc:;
eax=M32(eax,72);
goto L7df5c3;
L7df5c1:;
eax=0;
L7df5c3:;
M16(eax,73)=0x101u;
L7df5c9:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df5d4;}
L7df5cf:;
eax=M32(eax,4);
goto L7df5d6;
L7df5d4:;
eax=0;
L7df5d6:;
ecx=M32(eax,12);
ecx=ecx-M32(eax,28);
eax=M32(ebx,4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x7df5f5)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cf7010u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df607;}
L7df5fe:;
{u8 a=M8(0x3cf7028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df619;}
L7df607:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df612;}
L7df60d:;
ecx=M32(ecx,4);
goto L7df614;
L7df612:;
ecx=0;
L7df614:;
SG(ebx);SG(edi);CP(0x7df619)g_esp=esp;eax=f_7c6430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df619:;
edx=M32(ebp-0x14u,0);
edx=edx+0x2u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df542;}
L7df62b:;
ebx=M32(ebp-0x1cu,0);
L7df62e:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df6bd;}
L7df63a:;
edi=M32(ebp-0x30u,0);
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df665;}
L7df643:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df65e;}
L7df64a:;
eax=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x7df657)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,36)=0x0u;
L7df65e:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df643;}
L7df665:;
ecx=M32(ebp-0x34u,0);
eax=0x66666667u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7df69b;}
L7df68a:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7df826;}
L7df69b:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x7df6a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
L7df6bd:;
ebx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df775;}
L7df6cc:;
ecx=M32(ebp-0x24u,0);
edi=ebx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df71e;}
L7df6d5:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df717;}
L7df6db:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7df717;}
L7df6e5:;
M8(ebp-0x4u,0)=0xdu;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7df6f4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df703;}
L7df6fb:;
ecx=M32(esi,4);
CP(0x7df703)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7df703:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x7df70d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
ecx=M32(ebp-0x24u,0);
L7df717:;
edi=edi+0xcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df6d5;}
L7df71e:;
ecx=M32(ebp-0x38u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7df753;}
L7df742:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7df826;}
L7df753:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x7df75d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
L7df775:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df2f0;}
L7df78a:;
eax=M32(ebp-0x3cu,0);
ecx=edx;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7df7a9;}
L7df79c:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7df826;}
L7df7a9:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x7df7b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x2cu,0);
esp=esp+0x4u;
ebx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
goto L7df2f0;
L7df7da:;
M8(ebx,812)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
M8(ebp-0x4u,0)=0x12u;
SG(edi);CP(0x7df7ee)g_esp=esp;eax=f_7d7560(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x13u;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7df812)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L7df826:;
SG(ebx);SG(edi);CP(0x7df82b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7df82b);
L7df82b:;
esp-=4;M32(esp,0)=0x42a5108u;
CP(0x7df835)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5108u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7df2af;}
L7df845:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x377370cu;
esp-=4;M32(esp,0)=0x37719d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x7df85d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42a5110u,0)=eax;
M32(0x42a5114u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a5108u;
CP(0x7df87c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7df2af;
L7df884:;
CP(0x7df889)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7df889);
}
u32 f_7df890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7df890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef94du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x7df8b3)g_esp=esp;eax=f_7d6a90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x7df8be)g_esp=esp;eax=f_7f5190(ecx,0);esp+=8;
ecx=(ebp-0x20u);
CP(0x7df8c6)g_esp=esp;eax=f_79feb0(ecx,edx);esp+=20;edx=RG(edx);
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x7df8d4)g_esp=esp;eax=f_7df270(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(edi);CP(0x7df8db)g_esp=esp;eax=f_7df900(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x20u);
CP(0x7df8e3)g_esp=esp;eax=f_79ff40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_7df900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7df900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef96du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
esi=(ebx+1028);

L7df930:;
{u32 t=M32(ebx,1020);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+892);
CP(0x7df946)g_esp=esp;eax=f_895e40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
once_begin(M32(esp,0),M32(esp,8));eax=1;esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df9b5;}
L7df959:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7df995;}
L7df95f:;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=0x4u;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x7df978)g_esp=esp;eax=f_7d66a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
once_end(M32(esp,0),!(M32(esp,4)&4));eax=1;esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7df9b5;}
L7df995:;
ecx=(ebx+892);
CP(0x7df9a0)g_esp=esp;eax=f_896f30(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7df930;}
L7df9a4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7df9b5:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x7df9ba)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7df9ba);
}
u32 f_7df9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7df9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,812));
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);}
eax=(u8)edx;
{u32 a=eax,b=M32(0x3cec1b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7dfa03;}
L7df9fb:;
edi=(ebx+2);
goto L7dfae6;
L7dfa03:;
eax=M32(ebp,8);
edi=(ecx+816);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfa19;}
L7dfa16:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L7dfa19:;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(ebp-0x1cu,0)=(u8)eax;
esi=(edi+36);
M32(ebp-0x18u,0)=esi;

L7dfa30:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7dfa30;}
L7dfa40:;
M8(ebp-0x4u,0)=0x2u;
M8(ebp-0xdu,0)=(u8)edx;
edx=M32(ecx,820);
M8(ebp-0xeu,0)=(u8)eax;
{u32 a=edx,b=M32(ecx,824);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7dfa65;}
L7dfa58:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xeu,0));
M16(edx,0)=(u16)eax;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7dfa71;
L7dfa65:;
eax=(ebp-0xeu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x7dfa71)g_esp=esp;eax=f_7f7480(ecx,0);esp+=12;edx=RG(edx);
L7dfa71:;
eax=M32(edi,16);
ecx=(edi+12);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7dfa98;}
L7dfa7c:;
edx=M32(ebp-0x14u,0);
edi=0;
M32(eax,0)=edx;
edx=M32(ebp,12);
M32(eax,4)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
M8(eax,8)=(u8)edx;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x24u,0)=edi;
goto L7dfaa5;
L7dfa98:;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7dfaa2)g_esp=esp;eax=f_7f7330(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x24u,0);
L7dfaa5:;

M32(esi,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfae4;}
L7dfab0:;
eax=ebx;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7dfae4;}
L7dfab9:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7dfac8)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfad7;}
L7dfacf:;
ecx=M32(edi,4);
CP(0x7dfad7)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7dfad7:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x7dfae1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7dfae4:;
edi=0;
L7dfae6:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfb30;}
L7dfaf4:;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L7dfb30;}
L7dfafb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfb30;}
L7dfaff:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7dfb11)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfb20;}
L7dfb18:;
ecx=M32(esi,4);
CP(0x7dfb20)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7dfb20:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x7dfb2d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7dfb30:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_7dfb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7dfb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfbad;}
L7dfb72:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7dfbad;}
L7dfb7c:;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7dfb8e)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfb9d;}
L7dfb95:;
ecx=M32(esi,4);
CP(0x7dfb9d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7dfb9d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7dfbaa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7dfbad:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7dfbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7dfbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef9cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x20u,0)=v_lo64(x3);
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfc26;}
L7dfc06:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x7dfc0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dfc26;}
L7dfc11:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x7dfc1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(ebp-0x18u,0));
goto L7dfc30;
L7dfc26:;
CP(0x7dfc2b)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x18u,0)=v_lo64(x0);
L7dfc30:;
eax=M32(g_fs,44);
x0=S_addsd(x0,v_q(M64(ebp-0x20u,0)));
ecx=M32(eax,0);
eax=M32(0x42a5118u,0);
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7dfddb;}
L7dfc53:;
esp-=4;M32(esp,0)=0x42a511cu;
M32(ebp-0x10u,0)=0x42a511cu;
CP(0x7dfc64)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7dfe20;}
L7dfc6f:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
edi=(ebx+856);
SG(ebx);CP(0x7dfc81)g_esp=esp;eax=f_852b00(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(ebp-0x34u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x50u);
esi=M32(ebx,860);
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=M32(ebx,864);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7dfcec;}
L7dfcbb:;
ecx=esi;
CP(0x7dfcc2)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(esi,28)=(u8)eax;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
M32(esi,32)=eax;
M32(esi,36)=ecx;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(esi,40)=eax;
M32(esi,44)=ecx;
{u32 t=(edi+4),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7dfcf4;
L7dfcec:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x7dfcf4)g_esp=esp;eax=f_7f8340(ecx,0);esp+=12;
L7dfcf4:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
esi=M32(edi,4);
ecx=esi;
ebx=M32(edi,0);
ecx=ecx-ebx;
M8(ebp,16)=(u8)eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7dfd66;}
L7dfd19:;
esi=esi+0xffffffd0u;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=esi;
CP(0x7dfd25)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,24);
edx=(edi-0x1u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,36);
M32(ebp-0x68u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
M8(ebp-0x64u,0)=(u8)eax;
eax=M32(esi,32);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,40);
esi=M32(esi,44);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(ebp-0x54u,0)=esi;
CP(0x7dfd5b)g_esp=esp;eax=f_7fc5b0(ecx,edx);esp+=4;
esp=esp+0xcu;
ecx=(ebp-0x80u);
SG(ebx);CP(0x7dfd66)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
L7dfd66:;
ecx=(ebp-0x50u);
SG(ebx);CP(0x7dfd6e)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x42a511cu;
CP(0x7dfd78)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfdc8;}
L7dfd89:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7dfdc8;}
L7dfd93:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfdc8;}
L7dfd97:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7dfda9)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7dfdb8;}
L7dfdb0:;
ecx=M32(esi,4);
CP(0x7dfdb8)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7dfdb8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x7dfdc5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7dfdc8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L7dfddb:;
esp-=4;M32(esp,0)=0x42a5118u;
CP(0x7dfde5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5118u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7dfc53;}
L7dfdf5:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x42a511cu;
SG(ebx);SG(edi);CP(0x7dfe01)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2843d20u;
CP(0x7dfe0b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x42a5118u;
CP(0x7dfe18)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7dfc53;
L7dfe20:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x7dfe26)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x7dfe26);
}
u32 f_7dfe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7dfe30:;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
CP(0x7dfe42)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dfe61;}
L7dfe4a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L7dfe61:;
ecx=M32(esi,12);
edx=edi;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,0)=esi;
M32(ecx,12)=0x9u;
ecx=esi;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7dfe7c)g_esp=esp;eax=f_1968690(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7dfea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7dfea0:;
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
esp-=4;M32(esp,0)=0x26efa05u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,12);
eax=ecx;
esi=M32(edi,28);
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7e04e9;}
L7dfef2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7dff0c;}
L7dfef6:;
esi=esi+0xfffffff0u;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L7dff29;
L7dff0c:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7dff1d;}
L7dff14:;
esi=edx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
goto L7dff29;
L7dff1d:;
ecx=edi;
CP(0x7dff24)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
esi=eax;
L7dff29:;
{u32 a=M32(esi,12),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7e01f5;}
L7dff33:;
esi=M32(esi,0);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e01f5;}
L7dff40:;
{u8 a=M8(0x3cf6f78u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7e0198;}
L7dff4d:;
edx=esi;
ecx=edi;
CP(0x7dff56)g_esp=esp;eax=f_1968eb0(ecx,edx);esp+=4;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7e0198;}
L7dff62:;
ecx=M32(ebx,8);
edx=0x3772660u;

L7dff70:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L7dff90;}
L7dff76:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dff8c;}
L7dff7a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L7dff90;}
L7dff82:;
ecx=ecx+0x2u;
edx=edx+0x2u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7dff70;}
L7dff8c:;
eax=0;
goto L7dff95;
L7dff90:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L7dff95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7dffa0;}
L7dff99:;
ecx=0x41e5a16u;
goto L7e0012;
L7dffa0:;
eax=M32(ebx,8);
ecx=0x37725f0u;
L7dffa8:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L7dffc8;}
L7dffae:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dffc4;}
L7dffb2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L7dffc8;}
L7dffba:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7dffa8;}
L7dffc4:;
eax=0;
goto L7dffcd;
L7dffc8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L7dffcd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7dffd8;}
L7dffd1:;
ecx=0x41e5a15u;
goto L7e0012;
L7dffd8:;
eax=M32(ebx,8);
ecx=0x37725b4u;
L7dffe0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_7e0000(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L7dffe6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7dfffc;}
L7dffea:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_7e0000(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L7dfff2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7dffe0;}
L7dfffc:;
eax=0;
goto L7e0005;
L7e0005:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7e0198;}
L7e000d:;
ecx=0x41e5a14u;
L7e0012:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7e0198;}
L7e001e:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
SG(ebx);CP(0x7e0032)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x44u,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37729ccu;
ecx=(ebp-0x80u);
M32(ebp-0x4u,0)=0x2u;
CP(0x7e006c)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e00a6;}
L7e0072:;
eax=M32(ebx,8);
edx=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
ecx=edx;
eax=(ecx+1);
M32(ebp-0x20u,0)=eax;
L7e0087:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7e0087;}
L7e008e:;
ecx=ecx-M32(ebp-0x20u,0);
eax=0xf000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x7e00a3)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7e00a6:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3773704u;
SG(ebx);SG(edi);CP(0x7e00b9)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=0x295c708u;
SG(ebx);SG(edi);CP(0x7e00ca)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3cec1acu,0);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x7e00f0)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3773794u,0);
M32(ebp-0x30u,0)=0x1au;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37737a4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37737acu,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
SG(ebx);CP(0x7e013d)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7e0174;}
L7e0149:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7e0167;}
L7e0156:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7e0500;}
L7e0167:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x7e0171)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7e0174:;
ecx=(ebp-0x80u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x7e0195)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
L7e0198:;
{u8 a=M8(0x3cf6f90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7e01bb;}
L7e01a1:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7e01bb;}
L7e01a9:;
edx=esi;
ecx=edi;
CP(0x7e01b2)g_esp=esp;eax=f_1968eb0(ecx,edx);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7e0505;}
L7e01bb:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x28u);
SG(ebx);CP(0x7e01c4)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7e01cd)g_esp=esp;eax=f_7ed220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x28u);
SG(ebx);CP(0x7e01d5)g_esp=esp;eax=f_7dfb50(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7e01e5)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e0512;}
L7e01ed:;
eax=M32(ebp-0x24u,0);
goto L7e04b9;
L7e01f5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7e0211;}
L7e01f9:;
eax=M32(edi,28);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7e052d;}
L7e020f:;
goto L7e022d;
L7e0211:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7e0223;}
L7e0219:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
goto L7e022d;
L7e0223:;
ecx=edi;
CP(0x7e022a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
L7e022d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7e052d;}
L7e0238:;
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7e052d;}
L7e0242:;
ecx=M32(edi,20);
edx=(edi+20);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7e025e;}
L7e0252:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7e025b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L7e025e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7e0277;}
L7e0265:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L7e0277:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f7cu,0);
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7e029a;}
L7e0291:;
CP(0x7e0296)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7e02ba;
L7e029a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x74u;
edx=(eax+312);
CP(0x7e02ab)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7e02ba:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e04dd;}
L7e02c2:;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x9u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(esi+20);
eax=eax^edx;
eax=eax^M32(edx,0);
M32(esi,20)=eax;
eax=(esi+40);
M32(esi,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(esi,3)=eax;
M32(esi,64)=0x0u;
M32(esi,60)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=eax;
M32(esi,24)=eax;
M32(esi,36)=eax;
M32(esi,68)=eax;
M32(esi,52)=eax;
M32(esi,72)=eax;
eax=M8(edi,4);
M8(esi,4)=(u8)eax;
ecx=M32(edx,0);
ecx=ecx^edx;
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7e0355;}
L7e034c:;
ecx=edi;
CP(0x7e0353)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7e0369;
L7e0355:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7e0366)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7e0369:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e04dd;}
L7e0373:;
edx=M32(ebp-0x28u,0);
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edx+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(esi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(esi,36)=ecx;
M32(esi,24)=ecx;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edi+20);
M32(esi,44)=0x8u;
ecx=M32(eax,0);
ecx=ecx^eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7e03c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e04dd;}
L7e03d0:;
edx=M32(ebp-0x28u,0);
ecx=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=eax;
eax=(esi+40);
M32(esi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(esi,40)=eax;
eax=(edx+12);

L7e0400:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7e0400;}
L7e040e:;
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
ecx=(edi+20);
eax=M32(edi,64);
M32(esi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,6));
M8(esi,6)=(u8)eax;
eax=M32(edi,12);
M32(eax,0)=esi;
M32(eax,12)=0x9u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
eax=M32(eax,1628);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e0486;}
L7e047f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x7e0483)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L7e0486:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
SG(ebx);CP(0x7e048f)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7e0498)g_esp=esp;eax=f_7ed220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x20u);
SG(ebx);CP(0x7e04a0)g_esp=esp;eax=f_7dfb50(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0x18u,0);
ecx=esi;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7e04ae)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7e0544;}
L7e04b6:;
eax=M32(ebp-0x18u,0);
L7e04b9:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x7e04c3)g_esp=esp;eax=f_1968690(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L7e04dd:;
edx=0x4u;
ecx=edi;
CP(0x7e04e9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7e04e9);
L7e04e9:;
M32(ebp-0x1cu,0)=0x8eb427cu;
ecx=edi;
eax=M32(ebp-0x1cu,0);
eax=eax-0x5740b94u;
esp-=4;M32(esp,0)=eax;
CP(0x7e0500)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x7e0500);
L7e0500:;
SG(ebx);SG(edi);CP(0x7e0505)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7e0505);
L7e0505:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37737b0u;
SG(ebx);SG(edi);CP(0x7e0512)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7e0512);
L7e0512:;
M32(ebp-0x28u,0)=0x3b29370u;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x3773744u;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7e052d)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x7e052d);
L7e052d:;
M32(ebp-0x28u,0)=0x8f6fff0u;
ecx=edi;
eax=M32(ebp-0x28u,0);
eax=eax-0x57fc908u;
esp-=4;M32(esp,0)=eax;
CP(0x7e0544)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x7e0544);
L7e0544:;
M32(ebp-0x28u,0)=0x3b29370u;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x3773744u;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7e055f)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x7e055f);
}

#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_701070(u32,u32);
u32 f_701cc0(u32,u32);
u32 f_702020(u32,u32);
u32 f_702040(u32,u32);
u32 f_704710(u32,u32);
u32 f_718170(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7359e0(u32,u32);
u32 f_735b80(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fa470(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_9be1b0(u32,u32);
u32 f_9be3e0(u32,u32);
u32 f_9f4740(u32,u32);
u32 f_9f6540(u32,u32);
u32 f_a90580(u32,u32);
u32 f_add8f0(u32,u32);
u32 f_b40630(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bcf590(u32,u32);
u32 f_bf45a0(u32,u32);
u32 f_bf46d0(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c2eb70(u32,u32);
u32 f_c95af0(u32,u32);
u32 f_c95bb0(u32,u32);
u32 f_c95c30(u32,u32);
u32 f_c97430(u32,u32);
u32 f_c982c0(u32,u32);
u32 f_c98a60(u32,u32);
u32 f_c993a0(u32,u32);
u32 f_c99de0(u32,u32);
u32 f_c9a600(u32,u32);
u32 f_c9aad0(u32,u32);
u32 f_c9ab70(u32,u32);
u32 f_c9ac90(u32,u32);
u32 f_c9ae00(u32,u32);
u32 f_c9af70(u32,u32);
u32 f_c9b0d0(u32,u32);
u32 f_c9b140(u32,u32);
u32 f_c9b1b0(u32,u32);
u32 f_c9b270(u32,u32);
u32 f_c9b550(u32,u32);
u32 f_c9b680(u32,u32);
u32 f_c9bba0(u32,u32);
u32 f_c9bc60(u32,u32);
u32 f_c9bd10(u32,u32);
u32 f_c9bdb0(u32,u32);
u32 f_c9be60(u32,u32);
u32 f_c9d1c0(u32,u32);
u32 f_c9d350(u32,u32);
u32 f_c9d3c0(u32,u32);
u32 f_c9d490(u32,u32);
u32 f_c9eca0(u32,u32);
u32 f_c9ed00(u32,u32);
u32 f_c9eec0(u32,u32);
u32 f_c9f920(u32,u32);
u32 f_cab0d0(u32,u32);
u32 f_cd33e0(u32,u32);
u32 f_de9740(u32,u32);
u32 f_deb5b0(u32,u32);
u32 f_deb620(u32,u32);
u32 f_deb780(u32,u32);
u32 f_deb7c0(u32,u32);
u32 f_deb860(u32,u32);
u32 f_deb8d0(u32,u32);
u32 f_deff50(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4ed0(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_c982c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc982c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc984a0;}
Lc982d8:;
edx=M32(esi,28);
eax=0x2aaaaaabu;
edx=edx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esi,16);
edx=edx-M32(esi,12);
M32(esp,28)=eax;
eax=eax+M32(ebp,20);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,24)=edx;
{u32 a=eax,b=M32(esi,228);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc98490;}
Lc9830e:;
eax=M32(ebp,16);
eax=eax+edx;
{u32 a=eax,b=M32(esi,232);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc98490;}
Lc9831f:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+448);
if((fa!=fb)){goto Lc9832e;}
Lc9832b:;
eax=M32(ebp,8);
Lc9832e:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa==fb)){goto Lc98340;}
Lc98338:;
ebx=(esi+132);
goto Lc9834c;
Lc98340:;
eax=M32(ebp,24);
eax=(eax+eax*2);
eax=(eax+18);
ebx=(esi+eax*4);
Lc9834c:;
ecx=(esp+32);
CP(0xc98355)g_esp=esp;eax=f_c95af0(ecx,0);esp+=4;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9837c;}
Lc9835b:;
eax=M32(esi,148);
x0=MV(eax-0x20u,0);
MV(esp,32)=x0;
x0=MV(eax-0x10u,0);
eax=M32(eax-0x74u,0);
M32(esp,20)=eax;
MV(esp,48)=x0;
goto Lc98384;
Lc9837c:;
M32(esp,20)=0x0u;
Lc98384:;
edi=M32(ebx,4);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=edi;
eax=eax-M32(ebx,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc983e1;}
Lc98396:;
ecx=M32(esp,16);
eax=M32(edi-0x40u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983a1:;
eax=M32(edi-0x38u,0);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983a9:;
eax=M32(edi-0x2cu,0);
eax=eax+M32(edi-0x30u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983b3:;
eax=M32(edi-0x28u,0);
{u32 a=eax,b=M32(ebp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983bb:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x24u,0));
{u8 a=(u8)eax,b=M8(ebp,40);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983c3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x23u,0));
{u8 a=(u8)eax,b=M8(ebp,44);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc983df;}
Lc983cb:;
ecx=(edi-0x20u);
edx=(esp+32);
CP(0xc983d7)g_esp=esp;eax=f_c95bb0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc983df;}
Lc983db:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Lc983e1;
Lc983df:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
Lc983e1:;
edx=M32(esp,28);
eax=edx;
eax=eax-M32(esi,236);
eax=eax+M32(ebp,20);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc983ff;}
Lc983f7:;
M32(esi,236)=edx;
goto Lc98403;
Lc983ff:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9847b;}
Lc98403:;
edx=M32(ebx,4);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(ebp+44);
esp-=4;M32(esp,0)=eax;
eax=(ebp+40);
esp-=4;M32(esp,0)=eax;
eax=(ebp+36);
esp-=4;M32(esp,0)=eax;
eax=(ebp+28);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98458;}
Lc98431:;
CP(0xc98436)g_esp=esp;eax=f_c9aad0(0,edx);esp+=4;
{u32 t=(ebx+4),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x24u;
ecx=M32(ebx,4);
eax=M32(esi,236);
M32(ecx-0x34u,0)=eax;
eax=M32(ebx,4);
eax=eax-0x40u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
Lc98458:;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0xc98460)g_esp=esp;eax=f_c9ab70(ecx,0);esp+=44;edx=RG(edx);
ecx=M32(ebx,4);
eax=M32(esi,236);
M32(ecx-0x34u,0)=eax;
eax=M32(ebx,4);
eax=eax-0x40u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
Lc9847b:;
eax=M32(ebp,16);
{u32 t=(edi-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,4);
eax=eax-0x40u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
Lc98490:;
{u8 a=M8(0x3d129dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc984a0;}
Lc98499:;
M8(esi,240)=0x1u;
Lc984a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
}
u32 f_c984b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc984b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
{u8 a=M8(0x3d129dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edi+24);
M32(esp,12)=eax;
if((fa==fb)){goto Lc98512;}
Lc984cd:;
edx=M32(eax,4);
edx=edx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x4u;
eax=eax+edx;
{u32 a=eax,b=M32(edi,228);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc98503;}
Lc984ee:;
eax=M32(edi,16);
esi=(edi+12);
eax=eax-M32(esi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x6u;
{u32 a=eax,b=M32(edi,232);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9854a;}
Lc98503:;
M8(edi,240)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
Lc98512:;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=M32(edi,228);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc98a56;}
Lc98534:;
eax=M32(edi,16);
esi=(edi+12);
eax=eax-M32(esi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(edi,232);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc98a56;}
Lc9854a:;
ecx=M32(edi,148);
eax=0x84210843u;
ecx=ecx-M32(edi,144);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc98619;}
Lc9856f:;
ecx=M32(edi,148);
eax=M32(edi,136);
eax=eax-M32(edi,132);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(ecx-0x23u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto Lc985c1;}
Lc9858e:;
{u8 a=M8(ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc985c1;}
Lc98594:;
x0=MV(0x399d980u,0);
M32(ecx-0x20u,0)=0x0u;
M32(ecx-0x1cu,0)=0x0u;
M32(ecx-0x18u,0)=0x0u;
M32(ecx-0x14u,0)=0x0u;
MV(ecx-0x10u,0)=x0;
M8(ecx-0x21u,0)=0x1u;
goto Lc98619;
Lc985c1:;
{u8 a=M8(ecx-0x21u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98619;}
Lc985c7:;
edx=M32(ecx-0x74u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98619;}
Lc985ce:;
eax=eax-edx;
M32(esp,20)=0x0u;
M32(ecx-0x70u,0)=eax;
eax=(ecx-0x22u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x23u);
M32(esp,12)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=(edi+144);
CP(0xc98619)g_esp=esp;eax=f_c97430(ecx,0);esp+=48;edx=RG(edx);
Lc98619:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,156);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc9863c)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc98a56;}
Lc98648:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x3=v_d(M32(0x3990c84u,0));
x1=x4;
x2=v_d(M32(0x398fc00u,0));
x0=S_maxss(x0,v_d(M32(eax,0)));
x5=S_maxss(x5,v_d(M32(eax,12)));
M32(esp,20)=0x0u;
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
x4=S_minss(x4,x5);
x1=S_minss(x1,x0);
M32(esp,16)=edx;
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x2);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x4));
edx=S_tt(v_f(x1));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc986ee;}
Lc986e0:;
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto Lc986fa;
Lc986ee:;
edx=edx|eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(esp,16);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
Lc986fa:;
ecx=ecx|edx;
eax=0x2aaaaaabu;
M32(esp,8)=ecx;
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,12));
ecx=(u16)eax;
eax=(u16)ecx;
M32(esp,24)=eax;
eax=M32(esi,4);
M32(esp,16)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9873e;}
Lc98735:;
M16(eax,0)=(u16)ecx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9874f;
Lc9873e:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9874b)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,16);
Lc9874f:;
edx=(ecx+1);
eax=(u16)edx;
M32(esp,28)=eax;
eax=(u16)edx;
M32(esp,24)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98771;}
Lc98768:;
M16(eax,0)=(u16)edx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc98782;
Lc98771:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9877e)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,16);
Lc98782:;
edx=(ecx+2);
eax=(u16)edx;
M32(esp,24)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9879d;}
Lc98794:;
M16(eax,0)=(u16)edx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc987ae;
Lc9879d:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc987aa)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,16);
Lc987ae:;
eax=(u16)ecx;
M32(esp,24)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc987c6;}
Lc987bd:;
M16(eax,0)=(u16)ecx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc987d7;
Lc987c6:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc987d3)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,16);
Lc987d7:;
ecx=ecx+0x3u;
eax=(u16)ecx;
M32(esp,24)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc987f2;}
Lc987e9:;
M16(eax,0)=(u16)ecx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc987ff;
Lc987f2:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc987ff)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc987ff:;
ecx=M32(esp,28);
eax=(u16)ecx;
M32(esp,28)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9881b;}
Lc98812:;
M16(eax,0)=(u16)ecx;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc98828;
Lc9881b:;
ecx=(esp+28);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc98828)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc98828:;
{u8 a=M8(0x3cfdb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc989ce;}
Lc98835:;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc989ce;}
Lc98842:;
eax=M32(ebp,24);
ecx=(edi+160);
M32(esp,40)=0x0u;
M32(esp,44)=0x3f800000u;
x0=v_d(M32(eax,0));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xc9887f)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,20);
ecx=(edi+160);
M32(esp,40)=0x0u;
M32(esp,44)=0x3f800000u;
x0=v_d(M32(eax,0));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xc988bc)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,16);
ecx=(edi+160);
M32(esp,40)=0x0u;
M32(esp,44)=0x3f800000u;
x0=v_d(M32(eax,0));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xc988f9)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,28);
ecx=(edi+160);
M32(esp,40)=0x0u;
M32(esp,44)=0x3f800000u;
x0=v_d(M32(eax,0));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xc98936)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,36);
edi=M32(ebp,32);
eax=eax+0x4u;
ecx=M32(esp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0xc9895e)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0xc98982)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=M32(esp,16);
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
CP(0xc989a1)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,36);
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0xc989c6)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
Lc989ce:;
eax=M32(ebp,36);
edi=M32(ebp,32);
eax=eax+0x4u;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0xc989f4)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0xc98a16)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
eax=(esp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0xc98a33)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,36);
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,28);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0xc98a56)g_esp=esp;eax=f_c98a60(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
Lc98a56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
}
u32 f_c98a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc98a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98abd;}
Lc98a6f:;
eax=M32(ebp,28);
x3=v_d(M32(eax,0));
eax=M32(ebp,24);
x2=v_d(M32(eax,0));
eax=M32(ebp,20);
ecx=M32(eax,0);
eax=M32(ebp,16);
x1=v_d(M32(eax,0));
eax=M32(ebp,12);
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi,12)=ecx;
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=x0[0];
M32(esi,8)=x1[0];
M32(esi,16)=x2[0];
ecx=(eax+24);
M32(esi,20)=x3[0];
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
Lc98abd:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xc98ad5)g_esp=esp;eax=f_c9ac90(ecx,0);esp+=32;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_c98ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc98ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_d(M32(0x3991130u,0));
esp=esp-0xa8u;
x1=v_d(M32(ebp,20));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((da>db)){goto Lc9938e;}
Lc98b06:;
{double a=v_f(x1),b=MF(0x3990c50u,0);da=a;db=b;}
if((da>db)){goto Lc9938e;}
Lc98b13:;
esi=M32(ebp,16);
x0=v_q(M64(esi,36));
x4=v_d(M32(esi,4));
x1=v_d(M32(esi,12));
x2=v_d(M32(esi,0));
x3=v_d(M32(esi,24));
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(0x399a9d0u,0));
x4=S_xorps(x4,x0);
eax=M32(esi,44);
M32(esp,152)=x4[0];
x4=v_d(M32(esi,16));
x4=S_xorps(x4,x0);
M32(esp,28)=x1[0];
M32(esp,156)=x4[0];
x4=v_d(M32(esi,28));
x4=S_xorps(x4,x0);
M32(esp,72)=eax;
x0=x1;
M32(esp,24)=x2[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,32)=x3[0];
M32(esp,160)=x4[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc98ba5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,164)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(esp,32)));
M32(esp,168)=x0[0];
x0=v_d(M32(esi,20));
M32(esp,172)=x1[0];
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,32));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc98c14)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
esp=esp-0x8u;
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
M32(esp,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,20)));
x1=S_mulss(x1,v_d(M32(esi,32)));
M32(esp,56)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_andps(x0,MV(0x399a940u,0));
M32(esp,60)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x1=S_divss(x1,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
M32(esp,156)=x1[0];
M64(esp,112)=v_lo64(x0);
fp_push(MD(esp,112));
MD(esp,0)=ST(0);fp_pop();
CP(0xc98c8f)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,112)=ST(0);fp_pop();
x0=v_q(M64(esp,112));
ecx=0x3u;
x0=S_cvtpd2ps(x0,x0);
esp=esp+0x8u;
eax=S_tt(v_f(x0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(u8)eax;
M32(esp,28)=ecx;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xc98cd4)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9938e;}
Lc98ce0:;
eax=M32(edi,4);
x0=(V){0,0,0,0};
M32(esp,88)=x0[0];
M32(esp,36)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
ecx=M32(eax,132);
M32(esp,96)=x0[0];
M32(esp,40)=x0[0];
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xc98d13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
{u8 a=M8(eax,81),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98d42;}
Lc98d24:;
x0=x3;
M32(esp,88)=x0[0];
M32(esp,36)=x0[0];
x0=(V){0,0,0,0};
M32(esp,96)=x0[0];
M32(esp,40)=x0[0];
Lc98d42:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
x2=v_d(M32(0x3990c84u,0));
x1=x3;
x5=v_d(M32(0x398fc00u,0));
x0=S_maxss(x0,v_d(M32(eax,0)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x5);
ecx=S_tt(v_f(x1));
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x5);
edx=S_tt(v_f(x1));
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(eax,12)));
x1=S_mulss(x1,x2);
x3=S_minss(x3,x0);
x1=S_addss(x1,x5);
x3=S_mulss(x3,x2);
eax=S_tt(v_f(x1));
x3=S_addss(x3,x5);
esi=S_tt(v_f(x3));
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc98dd4;}
Lc98dc6:;
esi=esi|ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
goto Lc98de0;
Lc98dd4:;
esi=esi|eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
Lc98de0:;
ecx=M32(edi,28);
eax=(edi+24);
ecx=ecx-M32(eax,0);
x2=v_d(M32(esp,148));
M32(esp,56)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,60);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esp,12)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,12));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(u16)eax;
M32(esp,84)=eax;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc98fef;}
Lc98e26:;
x3=v_d(M32(esp,64));
eax=(esp+84);
x2=v_d(M32(esp,68));
x0=x3;
x0=S_addss(x0,v_d(M32(esp,24)));
x1=v_d(M32(esp,72));
edi=edi+0xcu;
x3=S_addss(x3,v_d(M32(esp,152)));
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esp,128)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esp,32)));
x2=S_addss(x2,v_d(M32(esp,160)));
M32(esp,108)=x3[0];
x3=S_addss(x3,v_d(M32(esp,28)));
M32(esp,132)=x0[0];
x0=x1;
x1=S_addss(x1,v_d(M32(esp,164)));
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esp,112)=x2[0];
x2=S_addss(x2,v_d(M32(esp,32)));
M32(esp,140)=x3[0];
M32(esp,116)=x1[0];
x1=S_addss(x1,v_d(M32(esp,36)));
M32(esp,136)=x0[0];
M32(esp,144)=x2[0];
M32(esp,148)=x1[0];
CP(0xc98ed7)g_esp=esp;eax=f_9f4740(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,84);
ecx=edi;
eax=(esi+1);
eax=(u16)eax;
M32(esp,8)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0xc98ef1)g_esp=esp;eax=f_9f4740(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+2);
ecx=edi;
eax=(u16)eax;
M32(esp,8)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0xc98f07)g_esp=esp;eax=f_9f4740(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+3);
ecx=edi;
eax=(u16)eax;
M32(esp,8)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0xc98f1d)g_esp=esp;eax=f_9f4740(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,56);
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0xc98f4e)g_esp=esp;eax=f_c993a0(ecx,0);esp+=28;
eax=(esp+40);
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
CP(0xc98f7b)g_esp=esp;eax=f_c993a0(ecx,0);esp+=28;
eax=(esp+36);
M32(esp,8)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
CP(0xc98fb1)g_esp=esp;eax=f_c993a0(ecx,0);esp+=28;
eax=(esp+40);
M32(esp,8)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+156);
esp-=4;M32(esp,0)=eax;
eax=(esp+156);
esp-=4;M32(esp,0)=eax;
eax=(esp+156);
esp-=4;M32(esp,0)=eax;
CP(0xc98fe7)g_esp=esp;eax=f_c993a0(ecx,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
Lc98fef:;
{double a=v_f(x4),b=MF(ebp,20);da=a;db=b;}
x0=v_d(M32(esp,20));
x0=S_divss(x0,x2);
M32(esp,20)=x0[0];
x1=x0;
if((!(da>db))){goto Lc99061;}
Lc99008:;
x0=x2;
x0=S_mulss(x0,x5);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xc99017)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x399a9d0u,0));
x1=(V){0,0,0,0};
x5=v_d(M32(0x398fc00u,0));
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,44));
x1=S_mulss(x1,v_d(M32(esp,20)));
x0=S_xorps(x0,x2);
M32(esp,44)=x0[0];
x0=v_d(M32(esp,48));
x0=S_xorps(x0,x2);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,52));
x0=S_xorps(x0,x2);
M32(esp,52)=x0[0];
Lc99061:;
x2=v_d(M32(esp,24));
edx=0;
x0=v_d(M32(esp,44));
x2=S_mulss(x2,x5);
eax=M32(esp,8);
x0=S_mulss(x0,x1);
M32(esp,60)=edx;
x2=S_addss(x2,v_d(M32(esp,64)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x1);
M32(esp,24)=x2[0];
x2=v_d(M32(esp,28));
x2=S_mulss(x2,x5);
x2=S_addss(x2,v_d(M32(esp,68)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x1);
M32(esp,28)=x2[0];
x2=v_d(M32(esp,32));
x2=S_mulss(x2,x5);
x2=S_addss(x2,v_d(M32(esp,72)));
x2=S_addss(x2,x0);
M32(esp,32)=x2[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lc9938e;}
Lc990df:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edi+12);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(esp,104)=x1[0];
Lc990f0:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
eax=M32(esp,84);
eax=(eax+edx*2);
x0=S_divss(x0,x1);
edx=(u16)eax;
M32(esp,16)=eax;
eax=M32(edi,16);
M32(esp,100)=edx;
M32(esp,56)=x0[0];
M32(esp,92)=x0[0];
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9912a;}
Lc99121:;
M16(eax,0)=(u16)edx;
{u32 t=(ecx+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99138;
Lc9912a:;
edx=(esp+100);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc99135)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=(edi+12);
Lc99138:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u16)eax;
eax=M32(edi,16);
M32(esp,16)=edx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99155;}
Lc9914c:;
M16(eax,0)=(u16)edx;
{u32 t=(ecx+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99160;
Lc99155:;
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc99160)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc99160:;
x0=v_d(M32(esp,56));
x0=S_subss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(esp,148)));
x0=S_cvtps2pd(x0,x0);
M64(esp,64)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xc99185)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,20)));
M32(esp,16)=x0[0];
x0=v_q(M64(esp,64));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xc991a0)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,16));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
eax=M32(edi,28);
x3=x2;
x4=x2;
x1=S_mulss(x1,v_d(M32(esp,20)));
x3=S_mulss(x3,v_d(M32(esp,164)));
x0=x1;
x4=S_mulss(x4,v_d(M32(esp,168)));
x3=S_addss(x3,v_d(M32(esp,24)));
x0=S_mulss(x0,v_d(M32(esp,44)));
x2=S_mulss(x2,v_d(M32(esp,172)));
x3=S_subss(x3,x0);
x0=x1;
x4=S_addss(x4,v_d(M32(esp,28)));
x2=S_addss(x2,v_d(M32(esp,32)));
x1=S_mulss(x1,v_d(M32(esp,52)));
x0=S_mulss(x0,v_d(M32(esp,48)));
x2=S_subss(x2,x1);
x1=x3;
x1=S_addss(x1,v_d(M32(esp,152)));
x4=S_subss(x4,x0);
M32(esp,136)=x3[0];
x6=x2;
M32(esp,144)=x2[0];
x6=S_addss(x6,v_d(M32(esp,160)));
x5=x4;
M32(esp,140)=x4[0];
x5=S_addss(x5,v_d(M32(esp,156)));
M32(esp,16)=x1[0];
M32(esp,124)=x1[0];
M32(esp,64)=x6[0];
M32(esp,132)=x6[0];
M32(esp,100)=x5[0];
M32(esp,128)=x5[0];
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc992ab;}
Lc9927b:;
x0=v_d(M32(esp,56));
ecx=(edi+24);
M32(eax,8)=x2[0];
x2=v_d(M32(esp,88));
M32(eax,12)=esi;
{u32 t=(ecx+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=x3[0];
M32(eax,4)=x4[0];
M32(eax,16)=x0[0];
M32(eax,20)=x2[0];
goto Lc99306;
Lc992ab:;
ecx=(esp+36);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+96);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+156);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+156);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+156);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+24);
CP(0xc992db)g_esp=esp;eax=f_c9ac90(ecx,0);esp+=32;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esp,36));
ecx=(edi+24);
esi=M32(esp,12);
x1=v_d(M32(esp,16));
x5=v_d(M32(esp,100));
x6=v_d(M32(esp,64));
M32(esp,88)=x0[0];
x0=v_d(M32(esp,92));
Lc99306:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99335;}
Lc9930e:;
M32(eax,16)=x0[0];
x0=v_d(M32(esp,96));
M32(eax,12)=esi;
{u32 t=(ecx+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=x1[0];
M32(eax,4)=x5[0];
M32(eax,8)=x6[0];
M32(eax,20)=x0[0];
goto Lc99372;
Lc99335:;
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
edx=(esp+96);
esp-=4;M32(esp,0)=edx;
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
edx=(esp+144);
esp-=4;M32(esp,0)=edx;
edx=(esp+144);
esp-=4;M32(esp,0)=edx;
edx=(esp+144);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc99362)g_esp=esp;eax=f_c9ac90(ecx,0);esp+=32;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esp,40));
esi=M32(esp,12);
M32(esp,96)=x0[0];
Lc99372:;
edx=M32(esp,60);
ecx=(edi+12);
x1=v_d(M32(esp,104));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,60)=edx;
{u32 a=edx,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc990f0;}
Lc9938e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_c993a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
Lc993a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99400;}
Lc993af:;
eax=M32(ebp,28);
x3=v_d(M32(eax,0));
eax=M32(ebp,24);
x2=v_d(M32(eax,0));
eax=M32(ebp,20);
x2=S_cvtdq2ps(x2,x2);
ecx=M32(eax,0);
eax=M32(ebp,16);
x1=v_d(M32(eax,0));
eax=M32(ebp,12);
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi,12)=ecx;
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=x0[0];
M32(esi,8)=x1[0];
M32(esi,16)=x2[0];
ecx=(eax+24);
M32(esi,20)=x3[0];
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
Lc99400:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xc99418)g_esp=esp;eax=f_c9ae00(ecx,0);esp+=32;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_c99420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc99420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,64);
esi=esi-M32(eax,60);
ecx=M32(eax,52);
ecx=ecx-M32(eax,48);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax-esi;
esi=(eax+eax*2);
M32(esp,28)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc99b05;}
Lc99462:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+esi;
{u32 a=eax,b=M32(edi,228);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc99af5;}
Lc99487:;
eax=M32(edi,16);
eax=eax-M32(edi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=M32(edi,232);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc99af5;}
Lc9949d:;
esi=M32(ebp,16);
ecx=M32(edi,148);
eax=M32(edi,136);
eax=eax-M32(edi,132);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esi,32))<<8);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(ecx-0x23u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
M8(esp,19)=(u8)(edx>>8);
if((fa!=fb)){goto Lc994d0;}
Lc994c6:;
{u8 a=M8(ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc994d0;}
Lc994cc:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Lc99534;
Lc994d0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M8(esp,18)=(u8)edx;
{u8 a=M8(ecx-0x21u,0),b=(u8)(edx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99534;}
Lc994db:;
{u32 a=M32(ecx-0x74u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99534;}
Lc994e0:;
eax=eax-M32(ecx-0x74u,0);
M32(ecx-0x70u,0)=eax;
eax=(ecx-0x22u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x23u);
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x24u);
M32(esp,40)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
ecx=(edi+144);
CP(0xc9952c)g_esp=esp;eax=f_c97430(ecx,0);esp+=48;edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(esp,18));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,19))<<8);
Lc99534:;
ecx=M32(edi,148);
x4=v_d(M32(0x398fe6cu,0));
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9957e;}
Lc99546:;
{u8 a=M8(ecx-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc99552;}
Lc9954c:;
{u8 a=M8(ecx-0x23u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9955d;}
Lc99552:;
eax=M32(edi,4);
x4=v_d(M32(eax,2112));
Lc9955d:;
x0=MV(esi,16);
x3=MV(esi,0);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x3=S_mulps(x3,x4);
MV(esp,48)=x0;
MV(ecx-0x20u,0)=x3;
x0=MV(esp,48);
goto Lc995a5;
Lc9957e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc995ad;}
Lc99582:;
x0=MV(0x399d980u,0);
M32(ecx-0x20u,0)=0x0u;
M32(ecx-0x1cu,0)=0x0u;
M32(ecx-0x18u,0)=0x0u;
M32(ecx-0x14u,0)=0x0u;
Lc995a5:;
M8(ecx-0x21u,0)=0x1u;
MV(ecx-0x10u,0)=x0;
Lc995ad:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,40);
ecx=edi;
eax=eax-M32(esi,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,156);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc995da)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc99b05;}
Lc995e6:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,40);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,12));
{u8 a=M8(0x3cfdb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)eax;
M32(esp,20)=edx;
if((fa==fb)){goto Lc99813;}
Lc99619:;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99813;}
Lc99626:;
eax=M32(esi,40);
ecx=M32(esi,36);
M32(esp,44)=eax;
M32(esp,40)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc999c0;}
Lc9963c:;
x6=v_d(M32(0x3990c84u,0));
edx=(ecx+16);
x7=v_d(M32(0x398fc00u,0));
x5=v_d(M32(0x398fe6cu,0));
M32(esp,72)=0x0u;
M32(esp,76)=0x3f800000u;
M32(esp,24)=edx;

Lc99670:;
esi=M32(ebp,12);
x0=(V){0,0,0,0};
x1=v_d(M32(edx-0x8u,0));
x2=v_d(M32(edx-0x4u,0));
x4=v_d(M32(edx,4));
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=S_mulss(x2,v_d(M32(esi,4)));
x0=S_maxss(x0,x1);
x3=v_d(M32(esi,8));
x4=S_mulss(x4,v_d(M32(esi,12)));
x1=x5;
x3=S_mulss(x3,v_d(M32(edx,0)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x2);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x7);
esi=S_tt(v_f(x1));
x1=x5;
x1=S_minss(x1,x0);
M32(esp,36)=esi;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x7);
esi=S_tt(v_f(x1));
x1=x5;
x1=S_minss(x1,x0);
M32(esp,32)=esi;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x4);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x7);
esi=S_tt(v_f(x1));
x1=x5;
x1=S_minss(x1,x0);
M32(esp,28)=esi;
x1=S_mulss(x1,x6);
x1=S_addss(x1,x7);
esi=S_tt(v_f(x1));
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9972a;}
Lc99716:;
esi=esi|M32(esp,36);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(esp,32);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(esp,28);
goto Lc9973c;
Lc9972a:;
esi=esi|M32(esp,28);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(esp,32);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(esp,36);
Lc9973c:;
x0=v_d(M32(ecx,0));
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
M32(esp,68)=x0[0];
eax=(esp+84);
x0=v_d(M32(edx-0xcu,0));
ecx=(edi+160);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=esi;
M32(esp,76)=x0[0];
CP(0xc9976a)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x0=v_d(M32(esp,80));
ecx=M32(esp,24);
edx=M32(edi,28);
ecx=ecx+0x8u;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,56)=x0[0];
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc997c2;}
Lc9979d:;
x0=v_q(M64(esp,48));
eax=M32(esp,56);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
M32(edx,12)=esi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,16)=eax;
M32(edx,20)=ecx;
{u32 t=(edi+28),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc997ee;
Lc997c2:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(edi+24);
CP(0xc997d6)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990c84u,0));
x7=v_d(M32(0x398fc00u,0));
Lc997ee:;
ecx=M32(esp,40);
edx=M32(esp,24);
ecx=ecx+0x20u;
edx=edx+0x20u;
M32(esp,40)=ecx;
M32(esp,24)=edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc99670;}
Lc9980e:;
goto Lc999bd;
Lc99813:;
ecx=M32(esi,40);
eax=M32(esi,36);
M32(esp,28)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc999c0;}
Lc99825:;
x5=v_d(M32(0x3990c84u,0));
esi=eax;
x6=v_d(M32(0x398fc00u,0));
x7=v_d(M32(0x398fe6cu,0));
edx=(esi+16);
M32(esp,24)=edx;

Lc99850:;
ecx=M32(ebp,12);
x0=(V){0,0,0,0};
x1=v_d(M32(edx-0x8u,0));
x2=v_d(M32(edx-0x4u,0));
x4=v_d(M32(edx,4));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x2=S_mulss(x2,v_d(M32(ecx,4)));
x0=S_maxss(x0,x1);
x3=v_d(M32(ecx,8));
x4=S_mulss(x4,v_d(M32(ecx,12)));
x1=x7;
x3=S_mulss(x3,v_d(M32(edx,0)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x2);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x6);
ecx=S_tt(v_f(x1));
x1=x7;
x1=S_minss(x1,x0);
M32(esp,32)=ecx;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x6);
ecx=S_tt(v_f(x1));
x1=x7;
x1=S_minss(x1,x0);
M32(esp,36)=ecx;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x4);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x6);
ecx=S_tt(v_f(x1));
x1=x7;
x1=S_minss(x1,x0);
M32(esp,40)=ecx;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x6);
ecx=S_tt(v_f(x1));
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9990a;}
Lc998f6:;
ecx=ecx|M32(esp,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,36);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,40);
goto Lc9991c;
Lc9990a:;
ecx=ecx|M32(esp,40);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,36);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,32);
Lc9991c:;
x0=v_d(M32(esi,0));
eax=M32(esp,24);
M32(esp,48)=x0[0];
eax=eax+0x8u;
x0=v_d(M32(edx-0xcu,0));
edx=M32(edi,28);
M32(esp,40)=ecx;
M32(esp,52)=x0[0];
M32(esp,56)=0x0u;
M32(esp,44)=eax;
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99979;}
Lc99950:;
x0=v_q(M64(esp,48));
eax=M32(esp,56);
M32(edx,12)=ecx;
ecx=M32(esp,44);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,16)=eax;
M32(edx,20)=ecx;
{u32 t=(edi+28),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc999a5;
Lc99979:;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(edi+24);
CP(0xc9998d)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
x5=v_d(M32(0x3990c84u,0));
x6=v_d(M32(0x398fc00u,0));
x7=v_d(M32(0x398fe6cu,0));
Lc999a5:;
edx=M32(esp,24);
esi=esi+0x20u;
edx=edx+0x20u;
M32(esp,24)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc99850;}
Lc999bd:;
esi=M32(ebp,16);
Lc999c0:;
eax=M32(esi,64);
M32(esp,24)=eax;
eax=M32(esi,60);
ecx=M32(esp,24);
M32(esp,40)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99b05;}
Lc999da:;

Lc999e0:;
eax=M32(eax,0);
M32(esp,44)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99ada;}
Lc999ef:;
ecx=M32(esi,48);
eax=(eax+eax*2);
edx=M32(ecx+eax*4,0);
eax=M32(ecx+eax*4,8);
M32(esp,36)=edx;
edx=M32(esp,20);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99ad6;}
Lc99a0d:;

Lc99a10:;
esi=(eax+eax*2);
eax=M32(esp,44);
{u32 a=M32(ecx+esi*4,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99ad3;}
Lc99a21:;
ecx=M32(esp,36);
ecx=ecx+edx;
eax=(u16)ecx;
M32(esp,32)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99a3f;}
Lc99a36:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99a51;
Lc99a3f:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99a4d)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(esp,20);
Lc99a51:;
eax=M32(ebp,16);
eax=M32(eax,48);
eax=(eax&0xffff0000u)|(u16)(M16(eax+esi*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
ecx=(u16)eax;
eax=M32(edi,16);
M32(esp,32)=ecx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99a76;}
Lc99a6d:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99a88;
Lc99a76:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99a84)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(esp,20);
Lc99a88:;
eax=M32(ebp,16);
eax=M32(eax,48);
eax=(eax&0xffff0000u)|(u16)(M16(eax+esi*4,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
ecx=(u16)eax;
eax=M32(edi,16);
M32(esp,32)=ecx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99aae;}
Lc99aa5:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99ac0;
Lc99aae:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99abc)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(esp,20);
Lc99ac0:;
eax=M32(ebp,16);
ecx=M32(eax,48);
eax=M32(ecx+esi*4,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc99a10;}
Lc99ad3:;
esi=M32(ebp,16);
Lc99ad6:;
ecx=M32(esp,24);
Lc99ada:;
eax=M32(esp,40);
eax=eax+0x4u;
M32(esp,40)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc999e0;}
Lc99aed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
Lc99af5:;
{u8 a=M8(0x3d129dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99b05;}
Lc99afe:;
M8(edi,240)=0x1u;
Lc99b05:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_c99b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc99b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc99b3d;}
Lc99b36:;
ecx=0x2u;
goto Lc99b4a;
Lc99b3d:;
ecx=0;
edx=0x4u;
{u8 a=M8(ebp,32),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
Lc99b4a:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
ecx=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc99b88)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x10u,0);
M32(ebp,40)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc99bba;}
Lc99b99:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc99bba;}
Lc99ba3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc99ba9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc99bba;}
Lc99bb3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc99bba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc99bba:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99dc7;}
Lc99bc4:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x6=(V){0,0,0,0};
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
if((fa==fb)){goto Lc99c61;}
Lc99c53:;
esi=esi|ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
goto Lc99c6d;
Lc99c61:;
esi=esi|eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
Lc99c6d:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,40);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp,32)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,36)=esi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,12));
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
M32(ebp,8)=ecx;
if(((i32)fa<=(i32)fb)){goto Lc99cdd;}
Lc99c9d:;
esi=0;

Lc99ca0:;
eax=M32(ebp,24);
eax=(eax&0xffff0000u)|(u16)(M16(eax+esi*2,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=(u16)eax;
eax=M32(edi,16);
M32(ebp,40)=ecx;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99cc1;}
Lc99cb8:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99cce;
Lc99cc1:;
ecx=(ebp+40);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99cce)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc99cce:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc99ca0;}
Lc99cd7:;
esi=M32(ebp,32);
x6=(V){0,0,0,0};
Lc99cdd:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc99dc7;}
Lc99ce7:;
eax=M32(ebp,16);
eax=eax+0x8u;
M32(ebp,40)=eax;
Lc99cf0:;
ecx=M32(ebp,12);
x0=v_d(M32(eax-0x4u,0));
x0=S_shufps(x0,x0,0);
M32(ebp-0x14u,0)=x6[0];
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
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
M32(ebp-0x10u,0)=x6[0];
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(ebp-0x20u,0)=x5[0];
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x18u,0)=x1[0];
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99d99;}
Lc99d77:;
x0=v_q(M64(ebp-0x20u,0));
eax=M32(ebp-0x18u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
M32(ecx,12)=esi;
M32(ecx,16)=x6[0];
M32(ecx,20)=x6[0];
{u32 t=(edi+28),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99db4;
Lc99d99:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+36);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+24);
CP(0xc99dae)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
esi=M32(ebp,36);
x6=(V){0,0,0,0};
Lc99db4:;
eax=M32(ebp,40);
eax=eax+0xcu;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,40)=eax;
if((fa!=fb)){goto Lc99cf0;}
Lc99dc7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_c99de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc99de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99e23;}
Lc99dee:;
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,8)=eax;
eax=M32(ebp,16);
M32(esi,12)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,16)=ecx;
M32(esi,20)=eax;
eax=M32(edx,4);
ecx=(eax+24);
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lc99e23:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xc99e32)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c99e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc99e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fd97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x3[0];
M64(ebp-0x24u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=x2[0];
edi=ecx;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc99ea7)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc99ed9;}
Lc99eb8:;
ebx=ebx|0xffffffffu;
ecx=ebx;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc99ed9;}
Lc99ec4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc99eca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc99ed9;}
Lc99ed2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc99ed9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc99ed9:;
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a06f;}
Lc99ee4:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x3=v_d(M32(0x3990c84u,0));
x1=x4;
x2=v_d(M32(0x398fc00u,0));
x0=S_maxss(x0,v_d(M32(eax,0)));
x5=S_maxss(x5,v_d(M32(eax,12)));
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
x4=S_minss(x4,x5);
x1=S_minss(x1,x0);
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x2);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x4));
esi=S_tt(v_f(x1));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99f7e;}
Lc99f70:;
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
goto Lc99f8a;
Lc99f7e:;
eax=eax|esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
Lc99f8a:;
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
M32(ebp,12)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,12));
ebx=(u16)eax;
eax=ebx;
M32(ebp-0x10u,0)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99fc1;}
Lc99fb8:;
M16(eax,0)=(u16)ebx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99fce;
Lc99fc1:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99fce)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc99fce:;
ecx=(ebx+1);
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc99fe8;}
Lc99fdf:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc99ff5;
Lc99fe8:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc99ff5)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc99ff5:;
x0=v_d(M32(ebp-0x14u,0));
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=0x0u;
CP(0xc9a032)g_esp=esp;eax=f_c99de0(ecx,0);esp+=16;edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp,8));
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=0x0u;
CP(0xc9a06f)g_esp=esp;eax=f_c99de0(ecx,0);esp+=16;edx=RG(edx);
Lc9a06f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c9a090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc9a090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272f505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u8 a=M8(0x3d0bd1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M64(ebp-0x20u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=x3[0];
edi=ecx;
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
if((fa==fb)){goto Lc9a101;}
Lc9a0de:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=M8(ebp,28);
esp-=4;M32(esp,0)=ecx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
goto Lc9a114;
Lc9a101:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
Lc9a114:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc9a125)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(ebp-0x1cu,0);
M32(ebp,28)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a157;}
Lc9a136:;
esi=esi|0xffffffffu;
ecx=esi;
{u32 b=ecx,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9a157;}
Lc9a142:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc9a148)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9a157;}
Lc9a150:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc9a157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9a157:;
ebx=M32(ebp,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a2f3;}
Lc9a162:;
eax=M32(ebp,20);
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x3=v_d(M32(0x3990c84u,0));
x1=x4;
x2=v_d(M32(0x398fc00u,0));
x0=S_maxss(x0,v_d(M32(eax,0)));
x5=S_maxss(x5,v_d(M32(eax,12)));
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
x4=S_minss(x4,x5);
x1=S_minss(x1,x0);
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x2);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x4));
esi=S_tt(v_f(x1));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a1fc;}
Lc9a1ee:;
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
goto Lc9a208;
Lc9a1fc:;
eax=eax|esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
Lc9a208:;
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
M32(ebp,28)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,12));
ebx=(u16)eax;
eax=ebx;
M32(ebp,20)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a23f;}
Lc9a236:;
M16(eax,0)=(u16)ebx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9a24c;
Lc9a23f:;
ecx=(ebp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc9a24c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc9a24c:;
ecx=(ebx+1);
eax=(u16)ecx;
M32(ebp,20)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a266;}
Lc9a25d:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9a273;
Lc9a266:;
ecx=(ebp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
CP(0xc9a273)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Lc9a273:;
x0=v_d(M32(ebp-0x10u,0));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
eax=(ebp+28);
x0=v_d(M32(ebp-0x14u,0));
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=x0[0];
eax=(ebp-0x2cu);
x0=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=x0[0];
CP(0xc9a2b3)g_esp=esp;eax=f_c99de0(ecx,0);esp+=16;edx=RG(edx);
x0=v_d(M32(ebp,8));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
eax=(ebp+28);
x0=v_d(M32(ebp,12));
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=x0[0];
eax=(ebp-0x2cu);
x0=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=x0[0];
CP(0xc9a2f3)g_esp=esp;eax=f_c99de0(ecx,0);esp+=16;edx=RG(edx);
Lc9a2f3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_c9a310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc9a310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9a54d;}
Lc9a33a:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
M64(ebp-0x18u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9a372)g_esp=esp;eax=f_c982c0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a3a4;}
Lc9a383:;
ebx=ebx|0xffffffffu;
ecx=ebx;
{u32 b=ecx,a=AADD32((edi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9a3a4;}
Lc9a38f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc9a395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc9a3a4;}
Lc9a39d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc9a3a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9a3a4:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a54b;}
Lc9a3af:;
ecx=M32(esi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,24);
ebx=0;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c84u,0));
x5=v_d(M32(0x398fc00u,0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,12);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edi,12));
edx=edx+0x8u;
edi=M32(ebp,8);
ecx=(u16)eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp,8)=edx;
Lc9a3f6:;
ecx=ecx+ebx;
eax=(u16)ecx;
M32(ebp,12)=eax;
eax=M32(esi,16);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a40f;}
Lc9a406:;
M16(eax,0)=(u16)ecx;
{u32 t=(esi+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9a437;
Lc9a40f:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
CP(0xc9a41c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c84u,0));
x5=v_d(M32(0x398fc00u,0));
edx=M32(ebp,8);
Lc9a437:;
x0=(V){0,0,0,0};
x1=x3;
x0=S_maxss(x0,v_d(M32(edx-0x8u,0)));
x2=(V){0,0,0,0};
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(edx-0x4u,0)));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x5);
eax=S_tt(v_f(x1));
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(edx,0)));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x5);
ecx=S_tt(v_f(x1));
x1=x3;
x1=S_minss(x1,x0);
M32(ebp-0x10u,0)=ecx;
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x5);
ecx=S_tt(v_f(x1));
x1=x3;
x1=S_minss(x1,x0);
M32(ebp,12)=ecx;
x1=S_mulss(x1,x4);
x1=S_addss(x1,x5);
ecx=S_tt(v_f(x1));
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a4c4;}
Lc9a4b4:;
ecx=ecx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(ebp-0x10u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(ebp,12);
goto Lc9a4d2;
Lc9a4c4:;
ecx=ecx|M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(ebp-0x10u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
Lc9a4d2:;
edx=M32(esi,28);
M32(ebp,12)=ecx;
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x2[0];
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a508;}
Lc9a4e7:;
x0=v_q(M64(edi,0));
M64(edx,0)=v_lo64(x0);
eax=M32(edi,8);
M32(edx,8)=eax;
M32(edx,12)=ecx;
M32(edx,16)=x2[0];
M32(edx,20)=x2[0];
{u32 t=(esi+28),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9a532;
Lc9a508:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=(esi+24);
CP(0xc9a51a)g_esp=esp;eax=f_c9af70(ecx,0);esp+=20;edx=RG(edx);
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c84u,0));
x5=v_d(M32(0x398fc00u,0));
Lc9a532:;
edx=M32(ebp,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x14u,0);
edx=edx+0x10u;
edi=edi+0xcu;
M32(ebp,8)=edx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9a3f6;}
Lc9a54b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lc9a54d:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c9a560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc9a560:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a5b6;}
Lc9a56b:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a581;}
Lc9a572:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0xc9a57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x7cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9a572;}
Lc9a581:;
esi=M32(ebx,0);
eax=0x84210843u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xc9a5a2)g_esp=esp;eax=f_c9a600(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
Lc9a5b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c9a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lc9a5c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9a5fa;}
Lc9a5c9:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xc9a5d2)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9a5e6)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc9a5fa:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9a600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9a600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x7cu;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9a636;}
Lc9a627:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9a656;}
Lc9a634:;
ecx=edx;
Lc9a636:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc9a643)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lc9a656:;
SG(ebx);SG(edi);CP(0xc9a65b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9a65b);
}
u32 f_c9a670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9a670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x84210843u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2108421u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a7c6;}
Lc9a6b9:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2108421u;
M32(ebp-0x8u,0)=ebx;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9a7ab;}
Lc9a6ea:;
esi=0x2108421u;
Lc9a6ef:;
eax=esi*0x7cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9a6f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,52);
esp=esp+0x4u;
ebx=eax;
edx=M32(ebp-0x4u,0)*0x7cu;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,48);
edx=edx+ebx;
M32(ebp-0x4u,0)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,44);
eax=M8(ecx,0);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp=esp-0xcu;
x0=v_d(M32(eax,0));
eax=M32(ebp,32);
x0=S_cvtdq2ps(x0,x0);
M32(esp,8)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,28);
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,20);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xc9a766)g_esp=esp;eax=f_c95c30(ecx,0);esp+=48;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a78b;}
Lc9a774:;
edx=eax;
CP(0xc9a77b)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x7cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Lc9a78b:;
CP(0xc9a790)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xc9a79f)g_esp=esp;eax=f_c9b140(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=52;SG(edx);return eax;
Lc9a7ab:;
eax=(edx+ecx);
esi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x2108421u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9a6ef;}
Lc9a7c1:;
CP(0xc9a7c6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9a7c6);
Lc9a7c6:;
CP(0xc9a7cb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9a7cb);
}
u32 f_c9a7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9a7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x84210843u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2108421u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a929;}
Lc9a819:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2108421u;
M32(ebp-0x8u,0)=ebx;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9a90e;}
Lc9a84a:;
esi=0x2108421u;
Lc9a84f:;
eax=esi*0x7cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9a858)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,52);
esp=esp+0x4u;
ebx=eax;
edx=M32(ebp-0x4u,0)*0x7cu;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,48);
edx=edx+ebx;
M32(ebp-0x4u,0)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,44);
eax=M8(ecx,0);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp=esp-0xcu;
x0=v_d(M32(eax,0));
eax=M32(ebp,32);
x0=S_cvtdq2ps(x0,x0);
M32(esp,8)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,28);
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,20);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xc9a8c9)g_esp=esp;eax=f_c95c30(ecx,0);esp+=48;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9a8ee;}
Lc9a8d7:;
edx=eax;
CP(0xc9a8de)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x7cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Lc9a8ee:;
CP(0xc9a8f3)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xc9a902)g_esp=esp;eax=f_c9b140(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=52;SG(edx);return eax;
Lc9a90e:;
eax=(edx+ecx);
esi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x2108421u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9a84f;}
Lc9a924:;
CP(0xc9a929)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9a929);
Lc9a929:;
CP(0xc9a92e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9a92e);
}
u32 f_c9a930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9a930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
eax=ecx;
MV(ecx,48)=x0;
if((fa!=fb)){goto Lc9a960;}
Lc9a95c:;
M8(ecx,64)=0x1u;
Lc9a960:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c9a970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9a970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x84210843u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2108421u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9aac0;}
Lc9a9b9:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2108421u;
M32(ebp-0x8u,0)=ebx;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9aaa5;}
Lc9a9ea:;
esi=0x2108421u;
Lc9a9ef:;
eax=esi*0x7cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9a9f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,52);
esp=esp+0x4u;
ebx=eax;
edx=M32(ebp-0x4u,0)*0x7cu;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,48);
edx=edx+ebx;
M32(ebp-0x4u,0)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,44);
eax=M8(ecx,0);
ecx=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
esp=esp-0xcu;
x0=v_d(M32(eax,0));
eax=M32(ebp,32);
M32(esp,8)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,28);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,20);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xc9aa60)g_esp=esp;eax=f_c95c30(ecx,0);esp+=48;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9aa85;}
Lc9aa6e:;
edx=eax;
CP(0xc9aa75)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x7cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Lc9aa85:;
CP(0xc9aa8a)g_esp=esp;eax=f_c9b1b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xc9aa99)g_esp=esp;eax=f_c9b140(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=52;SG(edx);return eax;
Lc9aaa5:;
eax=(edx+ecx);
esi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x2108421u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9a9ef;}
Lc9aabb:;
CP(0xc9aac0)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9aac0);
Lc9aac0:;
CP(0xc9aac5)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9aac5);
}
u32 f_c9aad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Lc9aad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
eax=M32(ebp,28);
esi=M32(eax,0);
eax=M32(ebp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp,39)=(u8)eax;
eax=M32(ebp,20);
edi=M32(eax,0);
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ebp,28)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp,32)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ab1d;}
Lc9ab19:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc9ab1d:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ebp,32);
M32(edx,8)=eax;
eax=M32(ebp,28);
M32(edx,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,39));
M8(edx,30)=(u8)eax;
eax=M32(ebp,40);
M32(edx,20)=edi;
M32(edx,24)=esi;
M8(edx,28)=(u8)(ebx>>8);
M8(edx,29)=(u8)ebx;
M32(edx,12)=0x0u;
x0=MV(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(edx,32)=x0;
ebx=M32(esp,0);esp+=4;
x0=MV(eax,16);
MV(edx,48)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c9ab70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9ab70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
eax=eax-edx;
edi=M32(esi,4);
edi=edi-edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=6;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9ac88;}
Lc9ab9c:;
ecx=M32(esi,8);
eax=0x3ffffffu;
ecx=ecx-edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9ac6d;}
Lc9abb8:;
ebx=0x3ffffffu;
Lc9abbd:;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xc9abc6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=eax;
eax=eax+ecx;
edx=eax;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xc9abf9)g_esp=esp;eax=f_c9aad0(0,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x24u;
edx=M32(esi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9ac23;}
Lc9ac0c:;
edx=eax;
CP(0xc9ac13)g_esp=esp;eax=f_c9b270(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(esi,4);
eax=eax+0x40u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Lc9ac23:;
CP(0xc9ac28)g_esp=esp;eax=f_c9b270(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ac4e;}
Lc9ac31:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xc9ac3a)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9ac4e)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lc9ac4e:;
eax=M32(ebp-0x4u,0);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esi,0)=eax;
edi=edi+eax;
M32(esi,4)=edi;
ecx=(ebx+eax);
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
Lc9ac6d:;
eax=(edx+ecx);
ebx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=eax;}
{u32 a=ebx,b=0x3ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9abbd;}
Lc9ac83:;
CP(0xc9ac88)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9ac88);
Lc9ac88:;
CP(0xc9ac8d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9ac8d);
}
u32 f_c9ac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9ac90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9adec;}
Lc9acd7:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9ad79;}
Lc9acff:;
ecx=0xaaaaaaau;
Lc9ad04:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0xc9ad13)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
edx=(edi+eax*8);
eax=M32(ebp,32);
M32(ebp-0x4u,0)=edx;
x3=v_d(M32(eax,0));
eax=M32(ebp,28);
x2=v_d(M32(eax,0));
eax=M32(ebp,24);
ecx=M32(eax,0);
eax=M32(ebp,20);
x1=v_d(M32(eax,0));
eax=M32(ebp,16);
x0=v_d(M32(eax,0));
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(ebp,8);
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,12)=ecx;
M32(edx,16)=x2[0];
M32(edx,20)=x3[0];
edx=M32(esi,4);
ecx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9ad90;}
Lc9ad70:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xc9ad77)g_esp=esp;eax=f_9be1b0(0,0);esp+=16;edx=RG(edx);
goto Lc9ada9;
Lc9ad79:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9adf1;}
Lc9ad8b:;
goto Lc9ad04;
Lc9ad90:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xc9ad97)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc9ada9)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
Lc9ada9:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9adcd;}
Lc9adaf:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc9adcd)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lc9adcd:;
eax=M32(ebp-0x4u,0);
ecx=(ebx+ebx*2);
ecx=(edi+ecx*8);
M32(esi,0)=edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Lc9adec:;
CP(0xc9adf1)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9adf1);
Lc9adf1:;
CP(0xc9adf6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9adf6);
}
u32 f_c9ae00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9ae00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9af5f;}
Lc9ae47:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9aeec;}
Lc9ae6f:;
ecx=0xaaaaaaau;
Lc9ae74:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0xc9ae83)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
edx=(edi+eax*8);
eax=M32(ebp,32);
M32(ebp-0x4u,0)=edx;
x3=v_d(M32(eax,0));
eax=M32(ebp,28);
x2=v_d(M32(eax,0));
eax=M32(ebp,24);
x2=S_cvtdq2ps(x2,x2);
ecx=M32(eax,0);
eax=M32(ebp,20);
x1=v_d(M32(eax,0));
eax=M32(ebp,16);
x0=v_d(M32(eax,0));
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(ebp,8);
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,12)=ecx;
M32(edx,16)=x2[0];
M32(edx,20)=x3[0];
edx=M32(esi,4);
ecx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9af03;}
Lc9aee3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xc9aeea)g_esp=esp;eax=f_9be1b0(0,0);esp+=16;edx=RG(edx);
goto Lc9af1c;
Lc9aeec:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9af64;}
Lc9aefe:;
goto Lc9ae74;
Lc9af03:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xc9af0a)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc9af1c)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
Lc9af1c:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9af40;}
Lc9af22:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc9af40)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lc9af40:;
eax=M32(ebp-0x4u,0);
ecx=(ebx+ebx*2);
ecx=(edi+ecx*8);
M32(esi,0)=edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
Lc9af5f:;
CP(0xc9af64)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9af64);
Lc9af64:;
CP(0xc9af69)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9af69);
}
u32 f_c9af70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9af70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b0b6;}
Lc9afba:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9b044;}
Lc9afe2:;
ecx=0xaaaaaaau;
Lc9afe7:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0xc9aff6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
ebx=(edi+eax*8);
eax=M32(ebp,16);
M32(ebp-0x4u,0)=ebx;
ecx=M32(eax,0);
eax=M32(ebp,12);
x0=v_q(M64(eax,0));
M64(ebx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ebx,8)=eax;
eax=M32(ebp,20);
M32(ebx,12)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebx,20)=eax;
eax=M32(ebp,8);
M32(ebx,16)=ecx;
edx=M32(esi,4);
ecx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b058;}
Lc9b03b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xc9b042)g_esp=esp;eax=f_9be1b0(0,0);esp+=16;edx=RG(edx);
goto Lc9b06e;
Lc9b044:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9b0bb;}
Lc9b056:;
goto Lc9afe7;
Lc9b058:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xc9b05f)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc9b06e)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
Lc9b06e:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9b091;}
Lc9b074:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xc9b091)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lc9b091:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
ecx=(ecx+3);
ecx=(edi+ecx*8);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lc9b0b6:;
CP(0xc9b0bb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9b0bb);
Lc9b0bb:;
CP(0xc9b0c0)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc9b0c0);
}
u32 f_c9b0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc9b0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b123;}
Lc9b0f4:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9b11c;}
Lc9b0fb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9b11c;}
Lc9b105:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9b10b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9b11c;}
Lc9b115:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9b11c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9b11c:;
edi=edi+0x40u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b0f4;}
Lc9b123:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c9b140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc9b140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9b185;}
Lc9b14e:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b164;}
Lc9b155:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0xc9b15d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x7cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b155;}
Lc9b164:;
esi=M32(edi,0);
eax=0x84210843u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xc9b185)g_esp=esp;eax=f_c9a600(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lc9b185:;
eax=M32(ebp,12)*0x7cu;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x7cu;
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c9b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9b1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b261;}
Lc9b1c2:;
edx=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
edx=edx-ecx;

Lc9b1d0:;
M32(esi,0)=0x37ccb78u;
edi=(edi+124);
eax=M32(edi-0x80u,0);
ecx=(edi-0x8u);
M32(esi,4)=eax;
eax=M32(edi-0x7cu,0);
M32(edx+edi-0x7cu,0)=eax;
eax=M32(edi-0x78u,0);
M32(esi,12)=eax;
x0=MV(edi-0x74u,0);
MV(esi,16)=x0;
x0=MV(edi-0x64u,0);
MV(esi,32)=x0;
x0=MV(edi-0x54u,0);
MV(esi,48)=x0;
eax=M32(edi-0x44u,0);
M32(esi,64)=eax;
eax=M32(edi-0x40u,0);
M32(esi,68)=eax;
eax=M32(edi-0x3cu,0);
M32(esi,72)=eax;
x0=v_q(M64(edi-0x38u,0));
M64(esi,76)=v_lo64(x0);
eax=M32(edi-0x30u,0);
M32(esi,84)=eax;
eax=M8(edi-0x2cu,0);
M8(esi,88)=(u8)eax;
eax=M8(edi-0x2bu,0);
M8(esi,89)=(u8)eax;
eax=M8(edi-0x2au,0);
M8(esi,90)=(u8)eax;
eax=M8(edi-0x29u,0);
M8(esi,91)=(u8)eax;
x0=MV(edi-0x28u,0);
MV(esi,92)=x0;
x0=MV(edi-0x18u,0);
MV(esi,108)=x0;
esi=esi+0x7cu;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b1d0;}
Lc9b260:;
edi=M32(esp,0);esp+=4;
Lc9b261:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c9b270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9b270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b2ff;}
Lc9b280:;
edx=esi;
edi=(ecx+4);
edx=edx-ecx;
Lc9b287:;
M32(esi,0)=0x0u;
edi=(edi+64);
M32(edx+edi-0x40u,0)=0x0u;
eax=M32(edi-0x44u,0);
M32(esi,0)=eax;
eax=M32(edi-0x40u,0);
M32(edx+edi-0x40u,0)=eax;
M32(edi-0x44u,0)=0x0u;
M32(edi-0x40u,0)=0x0u;
eax=M32(edi-0x3cu,0);
M32(esi,8)=eax;
eax=M32(edi-0x38u,0);
M32(esi,12)=eax;
eax=M32(edi-0x34u,0);
M32(esi,16)=eax;
eax=M32(edi-0x30u,0);
M32(esi,20)=eax;
eax=M32(edi-0x2cu,0);
M32(esi,24)=eax;
eax=M8(edi-0x28u,0);
M8(esi,28)=(u8)eax;
eax=M8(edi-0x27u,0);
M8(esi,29)=(u8)eax;
eax=M8(edi-0x26u,0);
M8(esi,30)=(u8)eax;
eax=(edi-0x4u);
x0=MV(edi-0x24u,0);
MV(esi,32)=x0;
x0=MV(edi-0x14u,0);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b287;}
Lc9b2ff:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xc9b309)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c9b320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc9b320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(esi,60));
x2=v_d(M32(esi,28));
x1=v_d(M32(esi,32));
x5=v_d(M32(esi,44));
ebx=(edi+176);
x4=v_d(M32(esi,48));
x3=v_d(M32(esi,52));
x7=v_d(M32(esi,64));
x6=v_d(M32(esi,68));
M32(ebp,8)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x10u,0)=x1[0];
x0=MV(ebp-0x14u,0);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x14u,0)=x5[0];
MV(edi,128)=x0;
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0xcu,0)=x3[0];
x0=MV(ebp-0x14u,0);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x10u,0)=x7[0];
MV(edi,144)=x0;
x0=v_d(M32(ebp,8));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0xcu,0)=x6[0];
x0=MV(ebp-0x14u,0);
M32(ebp,8)=ebx;
MV(edi,160)=x0;
SG(ebx);SG(edi);CP(0xc9b3d9)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x18u,0)=0x3f800000u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9b4ef;}
Lc9b3e8:;
ebx=0;

Lc9b3f0:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x9cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9b3ff)g_esp=esp;eax=f_c9bd10(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(edi,0)=x0;
x0=MV(eax,16);
MV(edi,16)=x0;
x0=MV(eax,32);
MV(edi,32)=x0;
x0=MV(eax,48);
MV(edi,48)=x0;
{u8 a=M8(esi,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9b47f;}
Lc9b426:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x9cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9b435)g_esp=esp;eax=f_c9bba0(ecx,0);esp+=12;
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9b443)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3999950u,0);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
MV(ebp-0x4cu,0)=x0;
CP(0xc9b45d)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x0=v_d(M32(eax,0));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x3cu);
M32(ebp-0x34u,0)=x0[0];
goto Lc9b491;
Lc9b47f:;
eax=M32(esi,8);
x0=v_q(M64(esi,0));
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x10u);
M64(ebp-0x10u,0)=v_lo64(x0);
Lc9b491:;
x0=v_q(M64(eax,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(eax,8);
edi=edi+0x40u;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x30u,0));
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x24u,0);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(ebp,8)=eax;
eax=0;
{u8 a=M8(esi,288),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9b3f0;}
Lc9b4e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lc9b4ef:;
x0=MV(esi,224);
MV(edi,0)=x0;
x0=MV(esi,240);
MV(edi,16)=x0;
x0=MV(esi,256);
MV(edi,32)=x0;
x0=MV(esi,272);
MV(edi,48)=x0;
edi=M32(esp,0);esp+=4;
x0=v_d(M32(esi,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x24u,0);
esi=M32(esp,0);esp+=4;
MV(ebx,0)=x0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_c9b550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9b550:;
x0=MV(0x3d1dca8u,0);
MV(ecx,0)=x0;
x0=MV(0x3d1dcb8u,0);
MV(ecx,16)=x0;
x0=MV(0x3d1dcc8u,0);
MV(ecx,32)=x0;
x0=MV(0x3d1dcd8u,0);
MV(ecx,48)=x0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b59e;}
Lc9b580:;
M32(ecx,4)=0x3f800000u;
eax=ecx;
M32(ecx,16)=0xbf800000u;
M32(ecx,20)=0x0u;
M32(ecx,0)=0x0u;
esp+=4;return eax;
Lc9b59e:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b5c1;}
Lc9b5a3:;
M32(ecx,0)=0xbf800000u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xbf800000u;
esp+=4;return eax;
Lc9b5c1:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b5e1;}
Lc9b5c6:;
M32(ecx,4)=0xbf800000u;
M32(ecx,16)=0x3f800000u;
M32(ecx,20)=0x0u;
M32(ecx,0)=0x0u;
Lc9b5e1:;
eax=ecx;
esp+=4;return eax;
}
u32 f_c9b5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9b5f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+28);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
CP(0xc9b62b)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+92);
CP(0xc9b633)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+156);
CP(0xc9b63e)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+224);
M32(esi,220)=0x0u;
CP(0xc9b653)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+296);
M8(esi,288)=0x0u;
CP(0xc9b665)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+360);
CP(0xc9b670)g_esp=esp;eax=f_c9b680(ecx,0);esp+=4;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c9b680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc9b680:;
edx=0x8u;
eax=(ecx+8);

Lc9b690:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9b690;}
Lc9b6b4:;
eax=ecx;
esp+=4;SG(edx);return eax;
}
u32 f_c9b6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lc9b6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x7cu;
x1=v_d(M32(0x399a9d0u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
x0=v_q(M64(ecx,36));
M64(esi,0)=v_lo64(x0);
eax=M32(ecx,44);
M32(esi,8)=eax;
x3=v_d(M32(ecx,8));
x2=v_d(M32(ecx,20));
x3=S_xorps(x3,x1);
x0=v_d(M32(ecx,32));
x2=S_xorps(x2,x1);
x0=S_xorps(x0,x1);
x3=S_unpcklps(x3,x2);
M32(esp,12)=x0[0];
eax=M32(esp,12);
M64(esi,16)=v_lo64(x3);
M32(esi,24)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0xc9b71d)g_esp=esp;eax=f_de9740(ecx,0);esp+=8;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(esp+68);
CP(0xc9b72b)g_esp=esp;eax=f_deb5b0(ecx,0);esp+=8;edx=RG(edx);
x0=MV(esp,64);
ecx=esi;
MV(esi,28)=x0;
x0=MV(esp,80);
MV(esi,44)=x0;
x0=MV(esp,96);
MV(esi,60)=x0;
x0=MV(esp,112);
MV(esi,76)=x0;
CP(0xc9b756)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x5=x5;g_x6=x6;return eax;
}
u32 f_c9b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lc9b760:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9b78b)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x34u,0));
ecx=edi;
x2=v_d(M32(ebp-0x44u,0));
x0=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x48u,0));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
eax=M32(ebp-0x4u,0);
x2=S_unpcklps(x2,x1);
x1=v_d(M32(0x399a9d0u,0));
M64(edi,0)=v_lo64(x2);
x0=S_xorps(x0,x1);
x2=v_d(M32(ebp-0x38u,0));
x3=S_xorps(x3,x1);
M32(edi,8)=eax;
x2=S_xorps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
x3=S_unpcklps(x3,x2);
M64(edi,16)=v_lo64(x3);
M32(edi,24)=eax;
x0=MV(esi,0);
MV(edi,28)=x0;
x0=MV(esi,16);
MV(edi,44)=x0;
x0=MV(esi,32);
MV(edi,60)=x0;
x0=MV(esi,48);
MV(edi,76)=x0;
CP(0xc9b805)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x5=x5;g_x6=x6;return eax;
}
u32 f_c9b810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6=g_x6;V x7={0,0,0,0};
Lc9b810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=edi;
M32(esp,16)=ecx;
ecx=(esp+88);
M32(esp,8)=x3[0];
M32(esp,12)=x2[0];
CP(0xc9b83c)g_esp=esp;eax=f_c9b550(ecx,edx);esp+=4;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=(V){0,0,0,0};
esi=eax;
x0=S_cvtss2sd(x0,x1);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0xc9b852)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
eax=(esp+24);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+156);
ecx=esi;
esp-=4;M32(esp,0)=eax;
x3=S_divss(x3,x0);
x0=v_d(M32(ebp,8));
x1=x0;
M32(esp,28)=x3[0];
x0=S_subss(x0,v_d(M32(esp,16)));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(esp,52)=x3[0];
x1=S_divss(x1,x0);
x0=x3;
x0=S_divss(x0,v_d(M32(esp,20)));
M32(esp,72)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,16)));
M32(esp,32)=x0[0];
x0=(V){0,0,0,0};
MV(esp,36)=x0;
MV(esp,56)=x0;
x0=MV(0x3994980u,0);
M32(esp,76)=x1[0];
MV(esp,80)=x0;
CP(0xc9b8d5)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,16);
ecx=esi;
x0=MV(eax,0);
MV(esi,92)=x0;
x0=MV(eax,16);
MV(esi,108)=x0;
x0=MV(eax,32);
MV(esi,124)=x0;
x0=MV(eax,48);
M32(esi,220)=edi;
MV(esi,140)=x0;
CP(0xc9b908)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
x0=v_d(M32(esp,20));
edi=M32(esp,0);esp+=4;
M32(esi,12)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c9b920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lc9b920:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xccu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x7=x2;
edx=0;
ecx=(ebp-0x88u);
x4=x3;
x2=x1;
CP(0xc9b955)g_esp=esp;eax=f_c9b550(ecx,edx);esp+=4;
x3=v_d(M32(ebx,8));
ecx=(ebp-0x48u);
x5=v_d(M32(0x398fe6cu,0));
x0=x4;
x0=S_addss(x0,x3);
M32(ebp-0x44u,0)=edx;
x1=x5;
M32(ebp-0x3cu,0)=edx;
x3=S_subss(x3,x4);
M32(ebp-0x38u,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc8u);
M32(ebp-0x2cu,0)=edx;
x1=S_divss(x1,x0);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
x0=x2;
x0=S_addss(x0,x7);
x3=S_mulss(x3,x1);
M32(ebp-0x40u,0)=x3[0];
x5=S_divss(x5,x0);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebx,16));
x6=x0;
x0=S_subss(x0,v_d(M32(ebx,12)));
x6=S_xorps(x6,MV(0x399a9d0u,0));
x6=S_divss(x6,x0);
x0=x1;
x0=S_addss(x0,x1);
M32(ebp-0x20u,0)=x6[0];
x6=S_mulss(x6,v_d(M32(ebx,12)));
M32(ebp-0x48u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x5);
M32(ebp-0x1cu,0)=x6[0];
M32(ebp-0x34u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x5);
M32(ebp-0x30u,0)=x0[0];
x0=MV(0x3994980u,0);
MV(ebp-0x18u,0)=x0;
CP(0xc9ba0b)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
x0=MV(eax,0);
MV(esi,92)=x0;
x0=MV(eax,16);
MV(esi,108)=x0;
x0=MV(eax,32);
MV(esi,124)=x0;
x0=MV(eax,48);
MV(esi,140)=x0;
CP(0xc9ba34)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
x0=v_d(M32(0x39905bcu,0));
x0=S_divss(x0,v_d(M32(ebp-0x8u,0)));
M32(esi,12)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_c9ba50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lc9ba50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc4u;
edx=M32(ebx,12);
x5=x2;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x4=x1;
ecx=(ebp-0x80u);
CP(0xc9ba80)g_esp=esp;eax=f_c9b550(ecx,edx);esp+=4;
x0=v_d(M32(ebx,8));
ecx=(ebp-0x40u);
x2=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x3);
x1=v_d(M32(0x39905bcu,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc0u);
x2=S_divss(x2,x0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
x0=x1;
x0=S_divss(x0,x4);
x1=S_divss(x1,x5);
M32(ebp-0x40u,0)=x0[0];
x0=MV(0x3994980u,0);
MV(ebp-0x3cu,0)=x0;
x0=MV(0x3993c40u,0);
x3=S_mulss(x3,x2);
MV(ebp-0x28u,0)=x0;
x0=MV(0x3999950u,0);
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x3[0];
MV(ebp-0x10u,0)=x0;
CP(0xc9bafa)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
x0=MV(eax,0);
MV(esi,92)=x0;
x0=MV(eax,16);
MV(esi,108)=x0;
x0=MV(eax,32);
MV(esi,124)=x0;
x0=MV(eax,48);
MV(esi,140)=x0;
CP(0xc9bb23)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c9bb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lc9bb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x80u;
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esp+8);
CP(0xc9bb4b)g_esp=esp;eax=f_c9b550(ecx,edx);esp+=4;
esi=M32(ebp,8);
ecx=(esp+72);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9bb5b)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
x0=MV(eax,0);
MV(edi,92)=x0;
x0=MV(eax,16);
MV(edi,108)=x0;
x0=MV(eax,32);
MV(edi,124)=x0;
x0=MV(eax,48);
MV(edi,140)=x0;
CP(0xc9bb84)g_esp=esp;eax=f_c9bdb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esi,20);
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c9bba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9bba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
{u8 a=M8(ecx,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=(ecx+28);
if((fa==fb)){goto Lc9bc09;}
Lc9bbb6:;
eax=0;
M32(ebp-0x8u,0)=0x0u;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2-0x1u);
x0=v_d(eax);
eax=(ebp-0xcu);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29a4dd4u;
x0=S_mulss(x0,v_d(M32(ecx,292)));
ecx=(ebp-0x4cu);
M32(ebp-0xcu,0)=x0[0];
CP(0xc9bbf8)g_esp=esp;eax=f_deb620(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0xc9bc05)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto Lc9bc2b;
Lc9bc09:;
x0=MV(esi,0);
ecx=(ebp-0x4cu);
MV(ebp-0x4cu,0)=x0;
x0=MV(esi,16);
MV(ebp-0x3cu,0)=x0;
x0=MV(esi,32);
MV(ebp-0x2cu,0)=x0;
x0=MV(esi,48);
MV(ebp-0x1cu,0)=x0;
Lc9bc2b:;
eax=M32(ebp,8);
x0=MV(ecx,0);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
x0=MV(ecx,48);
MV(eax,48)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_c9bc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
Lc9bc60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
{u8 a=M8(ecx,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9bcb0;}
Lc9bc82:;
eax=M32(ebx,8);
x0=MV(ecx,92);
MV(eax,0)=x0;
x0=MV(ecx,108);
MV(eax,16)=x0;
x0=MV(ecx,124);
MV(eax,32)=x0;
x0=MV(ecx,140);
MV(eax,48)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lc9bcb0:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(ecx,296);
x1=MV(ecx,312);
x2=MV(ecx,328);
x3=MV(ecx,344);
MV(ebp-0x40u,0)=x0;
if((fa==fb)){goto Lc9bceb;}
Lc9bcd6:;
x0=v_d(M32(ebp-0x38u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x38u,0)=x0[0];
x0=MV(ebp-0x40u,0);
Lc9bceb:;
eax=M32(ebx,8);
MV(eax,0)=x0;
MV(eax,16)=x1;
MV(eax,32)=x2;
MV(eax,48)=x3;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_c9bd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc9bd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc4u;
{u8 a=M8(ecx,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto Lc9bd4f;}
Lc9bd23:;
edx=M32(ebp,12);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc9bd30)g_esp=esp;eax=f_c9bc60(ecx,0);esp+=12;
esi=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc9bd3c)g_esp=esp;eax=f_c9bba0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9bd4b)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto Lc9bd7e;
Lc9bd4f:;
x0=MV(ecx,224);
MV(ebp-0x40u,0)=x0;
x0=MV(ecx,240);
MV(ebp-0x30u,0)=x0;
x0=MV(ecx,256);
MV(ebp-0x20u,0)=x0;
x0=MV(ecx,272);
ecx=(ebp-0x40u);
MV(ebp-0x10u,0)=x0;
Lc9bd7e:;
eax=M32(ebp,8);
x0=MV(ecx,0);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
x0=MV(ecx,48);
MV(eax,48)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_c9bdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lc9bdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x80u);
edx=M32(edi,220);
CP(0xc9bdcb)g_esp=esp;eax=f_c9b550(ecx,edx);esp+=4;
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9bdd9)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(edi+92);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9bde8)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
x0=MV(eax,0);
MV(edi,156)=x0;
x0=MV(eax,16);
MV(edi,172)=x0;
x0=MV(eax,32);
MV(edi,188)=x0;
x0=MV(eax,48);
eax=(edi+28);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
MV(edi,204)=x0;
CP(0xc9be22)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+224);
esp-=4;M32(esp,0)=ecx;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
MV(ecx,48)=x0;
ecx=edi;
CP(0xc9be4e)g_esp=esp;eax=f_c9be60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;g_x6=x6;return eax;
}
u32 f_c9be60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
Lc9be60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x258u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(ebp-0xc8u);
M32(ebp-0x38u,0)=edi;
edx=0x6u;

Lc9be90:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9be90;}
Lc9beb4:;
esi=M32(ebx,8);
x1=v_d(M32(esi,36));
x2=v_d(M32(esi,32));
x0=x1;
x3=v_d(M32(esi,40));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0xcu,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9bef7)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9bf52;}
Lc9bf03:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=v_d(M32(esi,32));
x3=v_d(M32(esi,36));
x0=x2;
x4=v_d(M32(esi,40));
x0=S_mulss(x0,x1);
M32(ebp-0x20u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
M32(ebp-0x1cu,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(esi,44)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9bf68;
Lc9bf52:;
x0=MV(0x399a8f0u,0);
x2=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp-0xcu,0));
Lc9bf68:;
x1=v_d(M32(esi,52));
x5=v_d(M32(esi,48));
x1=S_subss(x1,x3);
MV(ebp-0xd0u,0)=x0;
x0=v_d(M32(esi,60));
x5=S_subss(x5,x2);
x0=S_subss(x0,v_d(M32(esi,44)));
x2=v_d(M32(esi,56));
M32(ebp-0x8u,0)=x1[0];
x2=S_subss(x2,x4);
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
M32(ebp-0x4u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9bfca)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9c01c;}
Lc9bfd9:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9c023;
Lc9c01c:;
x0=MV(0x399a8f0u,0);
Lc9c023:;
x1=v_d(M32(esi,4));
x1=S_addss(x1,v_d(M32(esi,52)));
x3=v_d(M32(esi,0));
x3=S_addss(x3,v_d(M32(esi,48)));
x4=v_d(M32(esi,8));
x4=S_addss(x4,v_d(M32(esi,56)));
MV(ebp-0xc0u,0)=x0;
x0=v_d(M32(esi,12));
x0=S_addss(x0,v_d(M32(esi,60)));
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x24u,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9c087)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9c0d9;}
Lc9c096:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9c0e0;
Lc9c0d9:;
x0=MV(0x399a8f0u,0);
Lc9c0e0:;
x1=v_d(M32(esi,48));
x1=S_subss(x1,v_d(M32(esi,0)));
x2=v_d(M32(esi,52));
x2=S_subss(x2,v_d(M32(esi,4)));
x3=v_d(M32(esi,56));
x3=S_subss(x3,v_d(M32(esi,8)));
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(esi,60));
x0=S_subss(x0,v_d(M32(esi,12)));
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9c144)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9c196;}
Lc9c153:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9c19d;
Lc9c196:;
x0=MV(0x399a8f0u,0);
Lc9c19d:;
MV(ebp-0xa0u,0)=x0;
x0=v_d(M32(esi,16));
x2=x0;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(esi,20));
x2=S_addss(x2,v_d(M32(esi,48)));
x1=x0;
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,24));
x1=S_addss(x1,v_d(M32(esi,52)));
x3=x0;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,28));
x3=S_addss(x3,v_d(M32(esi,56)));
M32(ebp-0x34u,0)=x0[0];
x0=S_addss(x0,v_d(M32(esi,60)));
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x24u,0)=x2[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9c21f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9c271;}
Lc9c22e:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9c278;
Lc9c271:;
x0=MV(0x399a8f0u,0);
Lc9c278:;
x1=v_d(M32(esi,52));
x1=S_subss(x1,v_d(M32(ebp-0x2cu,0)));
x2=v_d(M32(esi,48));
x2=S_subss(x2,v_d(M32(ebp-0x28u,0)));
x3=v_d(M32(esi,56));
x3=S_subss(x3,v_d(M32(ebp-0x30u,0)));
MV(ebp-0x90u,0)=x0;
x0=v_d(M32(esi,60));
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x30u,0)=x3[0];
M32(ebp-0x34u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc9c2dd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9c32f;}
Lc9c2ec:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
goto Lc9c336;
Lc9c32f:;
x0=MV(0x399a8f0u,0);
Lc9c336:;
eax=(ebp-0x110u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x80u,0)=x0;
CP(0xc9c348)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(0x3990f4cu,0));
esi=0;
x3=v_d(M32(0x398fe6cu,0));
edi=edi+0x168u;
x0=S_unpcklps(x0,x0);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=x3;
M32(ebp-0x3cu,0)=0x0u;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x14u,0)=0x3f800000u;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x14u,0);
x0=S_unpcklps(x0,x3);
M64(ebp-0x64u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x14u,0)=0x3f800000u;
M32(ebp-0x4cu,0)=0x3f800000u;

Lc9c3a0:;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x2=v_d(M32(ebp+eax*4-0x70u,0));
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto Lc9c3bf;}
Lc9c3ba:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
Lc9c3bf:;
eax=(u32)(i32)(i16)eax;
ecx=(ebp-0x110u);
M32(ebp-0x20u,0)=x2[0];
eax=(eax+eax*2);
x1=v_d(M32(ebp+eax*4-0x6cu,0));
eax=esi;
eax=eax&0x1u;
M32(ebp-0x1cu,0)=x1[0];
eax=(eax+eax*2);
x0=v_d(M32(ebp+eax*4-0x68u,0));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x18u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xc9c3f9)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x2=x3;
x0=v_d(M32(ebp-0x40u,0));
x2=S_divss(x2,v_d(M32(ebp-0x3cu,0)));
{u32 a=esi;u32 r=a+1;esi=r;}
x3=v_d(M32(ebp-0x48u,0));
x1=v_d(M32(ebp-0x44u,0));
x3=S_mulss(x3,x2);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(ebp-0x58u,0)=x3[0];
x3=v_d(M32(0x398fe6cu,0));
M32(ebp-0x54u,0)=x1[0];
M32(ebp-0x50u,0)=x0[0];
x0=MV(ebp-0x58u,0);
MV(edi,0)=x0;
edi=edi+0x10u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9c3a0;}
Lc9c447:;
edi=M32(ebp-0x38u,0);
eax=(edi+360);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x250u);
CP(0xc9c464)g_esp=esp;eax=f_deff50(ecx,0);esp+=16;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=edi+0x1f0u;
ecx=0x50u;
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;g_x6=x6;return eax;
}
u32 f_c9c480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9c480:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cec834u;
esp-=4;M32(esp,0)=0x37cccb8u;
SG(edi);CP(0xc9c498)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9c4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9c4a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef63f8u;
esp-=4;M32(esp,0)=0x37ccc48u;
SG(edi);CP(0xc9c4b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9c4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9c4c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec838u;
esp-=4;M32(esp,0)=0x37ccc70u;
SG(edi);CP(0xc9c4d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9c4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9c4e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdb60u;
esp-=4;M32(esp,0)=0x37ccc14u;
SG(edi);CP(0xc9c4f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9c500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc9c500:;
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
esp-=4;M32(esp,0)=0x27327b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=0x0u;
{u32 t=M32(eax,132);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9c54e)g_esp=esp;eax=f_bf45a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x37ccd04u;
M8(edi,44)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
eax=(edi+64);
M32(edi,64)=0x0u;
M32(ebp-0x44u,0)=eax;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
eax=(edi+88);
M32(edi,88)=0x0u;
M32(ebp-0x8cu,0)=eax;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
eax=M32(ebx,12);
esi=(edi+108);
M8(ebp-0x4u,0)=0x4u;
M32(edi,100)=eax;
eax=M32(ebx,16);
M32(edi,104)=eax;
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0xc9c5ec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d138;}
Lc9c5f7:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x6u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
ecx=M32(esi,16);
esi=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9c681;}
Lc9c63c:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0xc9c643)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d14e;}
Lc9c650:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c662;}
Lc9c654:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x1cu,0);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc9c660)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lc9c665;
Lc9c662:;
esi=M32(ebp-0x1cu,0);
Lc9c665:;
edx=(edi+64);
M32(esi,12)=edi;
eax=(ebp-0x48u);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,20)=edx;
CP(0xc9c67c)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto Lc9c68f;
Lc9c681:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c692;}
Lc9c68b:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
Lc9c68f:;
edi=M32(ebp-0x14u,0);
Lc9c692:;
M32(edi,140)=0x7fff7fffu;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
esi=M32(ebx,20);
eax=0xffffu;
M8(ebp-0x4u,0)=0x8u;
M32(edi,160)=0xffffffffu;
M32(edi,164)=0x0u;
M32(edi,168)=0xffffffffu;
M32(edi,172)=0x0u;
M16(edi,184)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,28));
M8(edi,187)=(u8)eax;
eax=M32(ebx,24);
M32(edi,188)=eax;
eax=M32(ebx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,180)=esi;
M32(edi,156)=eax;
eax=M32(edi,100);
eax=eax*esi;
M8(edi,186)=0x0u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9c72c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d14e;}
Lc9c737:;
M32(edi,52)=eax;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
edi=M32(eax,132);
if((fa==fb)){goto Lc9ceb5;}
Lc9c750:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,68);
{u32 t=eax;CP(0xc9c759)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x14u,0);
{u8 a=M8(eax,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9c76c;}
Lc9c762:;
M32(edi,188)=0x1u;
Lc9c76c:;
eax=(esi-0x1u);
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c793;}
Lc9c773:;
eax=M32(ebx,8);
ecx=M32(eax,132);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xc9c783)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(eax,34),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9c793;}
Lc9c789:;
M32(edi,188)=0x1u;
Lc9c793:;
eax=M32(ebx,8);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
ecx=M32(eax,132);
M8(ebp-0x40u,0)=0x0u;
edx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x9u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,188);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,104);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,100);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xc9c7e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x18u,0)=0x10u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
SG(ebx);CP(0xc9c7fd)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(edi,60);
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
M32(edi,56)=eax;
M32(edi,60)=ecx;
edi=edi|0xffffffffu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c866;}
Lc9c821:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c840;}
Lc9c82a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9c830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c840;}
Lc9c839:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9c840)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9c840:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c866;}
Lc9c847:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c866;}
Lc9c850:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9c856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c866;}
Lc9c85f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9c866)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9c866:;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c88f;}
Lc9c870:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c88f;}
Lc9c879:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9c87f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c88f;}
Lc9c888:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9c88f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc9c88f:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9c8ca;}
Lc9c89b:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9c8b9;}
Lc9c8a8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d164;}
Lc9c8b9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xc9c8c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc9c8ca:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx,188),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9d0a1;}
Lc9c8da:;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d0a1;}
Lc9c8e7:;
edx=0x1u;
M32(ebp-0x1cu,0)=edx;

Lc9c8f0:;
eax=M32(ebx,8);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
esi=M32(eax,132);
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x0u;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x41bd278u;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c94d;}
Lc9c949:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc9c94d:;
eax=M32(ecx,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=edx;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xc9c984)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M8(ebp-0x4u,0)=0xfu;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,80);
{u32 a=ecx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9c9bf;}
Lc9c995:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 t=(esi+80),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9c9c9;
Lc9c9bf:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+76);
CP(0xc9c9c9)g_esp=esp;eax=f_7359e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lc9c9c9:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9c9ef;}
Lc9c9d0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c9ef;}
Lc9c9d9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9c9df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9c9ef;}
Lc9c9e8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9c9ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9c9ef:;
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ca15;}
Lc9c9f6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ca15;}
Lc9c9ff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9ca05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ca15;}
Lc9ca0e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9ca15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9ca15:;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ca3b;}
Lc9ca1c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ca3b;}
Lc9ca25:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9ca2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ca3b;}
Lc9ca34:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9ca3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc9ca3b:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9ca76;}
Lc9ca47:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9ca65;}
Lc9ca54:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d164;}
Lc9ca65:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xc9ca6f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc9ca76:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
eax=M32(ecx,188);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9c8f0;}
Lc9ca8e:;
edx=M32(ecx,100);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebx,20);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc9d0a1;}
Lc9caaf:;

Lc9cab0:;
eax=M32(ebx,8);
edx=M32(ebx,32);
eax=M32(eax,132);
M32(ebp-0x84u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x6cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9cb20;}
Lc9cacc:;
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=(u8)eax;
SG(ebx);CP(0xc9cae3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ccc30u,0);
M32(ebp-0x54u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ccc40u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x64u,0)=eax;
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0x64u);
esi=M32(ebp-0x18u,0);
esi=esi|0x1u;
goto Lc9cba6;
Lc9cb20:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x68u,0)=edx;
if((ca<cb)){goto Lc9cb45;}
Lc9cb40:;
ecx=M32(edx,0);
M32(ebp-0x68u,0)=ecx;
Lc9cb45:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9cb5a;}
Lc9cb4a:;
x0=MV(ecx,0);
M32(ebp-0x2cu,0)=0xfu;
MV(ebp-0x40u,0)=x0;
goto Lc9cb93;
Lc9cb5a:;
esi=eax;
eax=0x7fffffffu;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9cb76)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6cu,0);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xc9cb8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x6cu,0);
esp=esp+0xcu;
M32(ebp-0x2cu,0)=esi;
Lc9cb93:;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x13u;
ecx=(ebp-0x40u);
esi=M32(ebp-0x18u,0);
esi=esi|0x2u;
Lc9cba6:;
edx=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(edx,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,108);CP(0xc9cbcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi|0x20u;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x44u,0);
M32(ebp-0x4u,0)=0x14u;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9cc13;}
Lc9cbe7:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,4)=eax;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
goto Lc9cc48;
Lc9cc13:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc9cc1f)g_esp=esp;eax=f_7359e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9cc45;}
Lc9cc26:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cc45;}
Lc9cc2f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9cc35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cc45;}
Lc9cc3e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9cc45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc9cc45:;
esi=M32(ebp-0x44u,0);
Lc9cc48:;
M32(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9cca9;}
Lc9cc56:;
ecx=M32(ebp-0x2cu,0);
eax=eax&0xfffffffdu;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9cc97;}
Lc9cc64:;
eax=(ecx+1);
ecx=M32(ebp-0x40u,0);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9cc84;}
Lc9cc73:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d164;}
Lc9cc84:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0xc9cc91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
Lc9cc97:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
Lc9cca9:;
M32(ebp-0x4u,0)=0x8u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9cced;}
Lc9ccb4:;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9cced;}
Lc9ccc2:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9cce0;}
Lc9cccf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d164;}
Lc9cce0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xc9ccea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9cced:;
eax=M32(ebx,8);
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
edx=M32(eax,132);
M8(ebp-0xa8u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x0u;
ecx=M32(esi,4);
eax=M32(ecx-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9cd4c;}
Lc9cd48:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc9cd4c:;
eax=M32(ecx-0x8u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x0u;
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xc9cd8b)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M8(ebp-0x4u,0)=0x1au;
esi=M32(ebp-0x8cu,0);
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9cdc9;}
Lc9cd9f:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9cdd2;
Lc9cdc9:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc9cdd2)g_esp=esp;eax=f_7359e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lc9cdd2:;
esi=M32(ebp-0x70u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9cdf8;}
Lc9cdd9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cdf8;}
Lc9cde2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9cde8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cdf8;}
Lc9cdf1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9cdf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9cdf8:;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ce1e;}
Lc9cdff:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ce1e;}
Lc9ce08:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9ce0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ce1e;}
Lc9ce17:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9ce1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9ce1e:;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ce44;}
Lc9ce25:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ce44;}
Lc9ce2e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9ce34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9ce44;}
Lc9ce3d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9ce44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc9ce44:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x94u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9ce85;}
Lc9ce53:;
ecx=M32(ebp-0xa8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9ce74;}
Lc9ce63:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d164;}
Lc9ce74:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0xc9ce7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc9ce85:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x48u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x1cu,0);
eax=M32(ecx,188);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9cab0;}
Lc9ceb0:;
goto Lc9d0a1;
Lc9ceb5:;
eax=M32(ebx,32);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9cf17;}
Lc9cebe:;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0xc9cede)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ccc30u,0);
M32(ebp-0x30u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ccc40u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x40u,0)=eax;
edx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x1du;
esi=0x4u;
goto Lc9cf31;
Lc9cf17:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0xc9cf23)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0x1eu;
esi=0x8u;
Lc9cf31:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,108);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ecx,104);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
{u32 t=M32(ecx,100);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=eax;CP(0xc9cf5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi|0x40u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x90u);
M32(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
SG(ebx);CP(0xc9cf7d)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edx=M32(ebp-0x14u,0);
edi=edi|0xffffffffu;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=0x0u;
esi=M32(edx,60);
M32(ebp-0x20u,0)=0x0u;
M32(edx,56)=eax;
M32(edx,60)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9cfe9;}
Lc9cfa4:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cfc3;}
Lc9cfad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9cfb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cfc3;}
Lc9cfbc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9cfc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9cfc3:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9cfe9;}
Lc9cfca:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cfe9;}
Lc9cfd3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9cfd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9cfe9;}
Lc9cfe2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9cfe9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9cfe9:;
esi=M32(ebp-0x8cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d011;}
Lc9cff3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9d011;}
Lc9cffc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9d002)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9d011;}
Lc9d00a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9d011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9d011:;
eax=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9d05c;}
Lc9d018:;
ecx=M32(ebp-0x94u,0);
eax=eax&0xfffffff7u;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d041;}
Lc9d029:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa8u);
SG(ebx);SG(edi);CP(0xc9d03e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
Lc9d041:;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
Lc9d05c:;
M32(ebp-0x4u,0)=0x8u;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9d09e;}
Lc9d067:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d09e;}
Lc9d06f:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d08d;}
Lc9d07c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d169;}
Lc9d08d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0xc9d097)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc9d09e:;
ecx=M32(ebp-0x14u,0);
Lc9d0a1:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d0bf;}
Lc9d0aa:;
eax=M32(ecx,56);
edx=0x41bd278u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=M32(edx,0);
eax=M32(eax,16);
M32(ecx,16)=eax;
Lc9d0bf:;
x0=v_d(M32(0x3990cd4u,0));
edi=(ecx+108);
x0=S_divss(x0,v_d(M32(edi,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0xc9d0db)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(edi,8);
esi=eax;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(edi,0)));
g_x0=x0;CP(0xc9d101)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xc9d106)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9d118;}
Lc9d110:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc9d118)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
Lc9d118:;
ecx=M32(ebp-0x14u,0);
CP(0xc9d120)g_esp=esp;eax=f_c9d3c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lc9d138:;
ecx=(ebp-0x28u);
CP(0xc9d140)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xc9d14e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc9d14e:;
ecx=(ebp-0x78u);
CP(0xc9d156)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0xc9d164)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc9d164:;
SG(ebx);SG(edi);CP(0xc9d169)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9d169);
Lc9d169:;
SG(ebx);SG(edi);CP(0xc9d16e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9d16e);
}
u32 f_c9d170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc9d170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0xc9d190)g_esp=esp;eax=f_c9d1c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9d1a6;}
Lc9d196:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc9d1a3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9d1a6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c9d1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc9d1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x37ccd04u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9d1f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,144);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d22f;}
Lc9d1ff:;
eax=M32(esi,152);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9d211)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
Lc9d22f:;
ecx=(esi+120);
SG(ebx);SG(edi);CP(0xc9d237)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,112);
SG(ebx);CP(0xc9d23f)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9d24e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,88);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d28b;}
Lc9d258:;
edx=M32(esi,92);
esp-=4;M32(esp,0)=ecx;
CP(0xc9d261)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,88);
esp=esp+0x4u;
eax=M32(esi,96);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9d276)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
Lc9d28b:;
ecx=M32(esi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d2c5;}
Lc9d292:;
edx=M32(esi,80);
esp-=4;M32(esp,0)=ecx;
CP(0xc9d29b)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,76);
esp=esp+0x4u;
eax=M32(esi,84);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9d2b0)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
Lc9d2c5:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d2ff;}
Lc9d2cc:;
edx=M32(esi,68);
esp-=4;M32(esp,0)=ecx;
CP(0xc9d2d5)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,64);
esp=esp+0x4u;
eax=M32(esi,72);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc9d2ea)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
Lc9d2ff:;
edi=M32(esi,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d327;}
Lc9d306:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9d327;}
Lc9d312:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc9d318)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc9d327;}
Lc9d320:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc9d327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9d327:;
ecx=esi;
SG(ebx);CP(0xc9d32e)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c9d350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc9d350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0xc9d362)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0xc9d372)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9d37c;}
Lc9d379:;
ecx=M32(edi,112);
Lc9d37c:;
{u32 a=ecx,b=M32(edi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d3a9;}
Lc9d381:;
eax=M32(ebp,12);
ecx=ecx+0x10u;
edx=M32(edi,176);
edx=edx-M32(ecx,4);
M32(eax,0)=ecx;
eax=M32(edi,104);
eax=eax-M32(edi,180);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9d3a9;}
Lc9d39f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc9d3a9:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c9d3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc9d3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
eax=M32(esi,144);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=(esi+144);
M32(esp,8)=ecx;
M32(edi,4)=eax;
M32(esp,12)=edx;
{u32 a=eax,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d3fb;}
Lc9d3f0:;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9d408;
Lc9d3fb:;
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc9d408)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
Lc9d408:;
ecx=M32(esi,100);
edx=0;
eax=M32(esi,148);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,8)=ecx;
M32(esp,12)=edx;
{u32 a=eax,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d42f;}
Lc9d424:;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9d43c;
Lc9d42f:;
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc9d43c)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
Lc9d43c:;
ecx=(esi+108);
CP(0xc9d444)g_esp=esp;eax=f_c9ed00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,48)=0x0u;
M32(esi,176)=0x0u;
M8(esi,44)=0x1u;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d47c;}
Lc9d462:;
eax=M32(esi,180);
eax=eax*M32(esi,100);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0xc9d479)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lc9d47c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c9d490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9d490:;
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
esp-=4;M32(esp,0)=0x27327f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
M8(ebp-0x11u,0)=(u8)edx;
esi=(esi&0xffff0000u)|(u16)((u16)ecx);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
SG(ebx);CP(0xc9d4da)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x34u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(u16)esi;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37ccbe8u;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xc9d517)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37ccc08u;
ecx=(ebp-0x70u);
SG(ebx);SG(edi);CP(0xc9d52a)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3ef63f8u,0);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0xc9d550)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ccbb8u,0);
M32(ebp-0x20u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ccbc8u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
SG(ebx);CP(0xc9d58e)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d5c5;}
Lc9d59a:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d5b8;}
Lc9d5a7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d646;}
Lc9d5b8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc9d5c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9d5c5:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d5fe;}
Lc9d5d4:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9d5ee;}
Lc9d5e1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d64b;}
Lc9d5ee:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc9d5fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9d5fe:;
ecx=(ebp-0x64u);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);SG(edi);CP(0xc9d618)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x6cu,0);
SG(ebx);CP(0xc9d620)g_esp=esp;eax=f_701cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9d62f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc9d646:;
SG(ebx);SG(edi);CP(0xc9d64b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9d64b);
Lc9d64b:;
SG(ebx);SG(edi);CP(0xc9d650)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9d650);
}
u32 f_c9d660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9d660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732835u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(0x42bc098u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9db2a;}
Lc9d69f:;
{u32 t=M32(0x42bc0a4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bc0a0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc9d6b3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(0x3ef63f8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc9d6dc;}
Lc9d6c3:;
eax=M16(ebx,184);
ecx=0xffffu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9d6dc;}
Lc9d6d4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ebx,184)=(u16)eax;
Lc9d6dc:;
{u8 a=M8(ebx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d767;}
Lc9d6e6:;
{u32 t=M32(ebx,100);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9d6ee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9dbce;}
Lc9d6fb:;
{u32 t=M32(ebx,100);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xc9d706)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,56);
esp=esp+0xcu;
edx=M32(ebx,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x41bd278u;
if(!((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
eax=M32(ecx,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=edx;
esi=M32(eax,8);
eax=M32(ebx,104);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x34u,0)=0x1u;
{u32 t=esi;CP(0xc9d752)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc9d75c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
M8(ebx,44)=0x0u;
Lc9d767:;
eax=M32(ebx,144);
ecx=(ebx+176);
M32(ebp-0x18u,0)=ecx;
edi=edi|0xffffffffu;
M32(ebp-0x2cu,0)=eax;
esi=M32(eax,4);
M32(ecx,0)=esi;
ecx=ecx|0xffffffffu;
edx=M32(ebx,148);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d7e1;}
Lc9d799:;
eax=edx;

Lc9d7a0:;
ebx=M32(ebp-0x18u,0);
edi=(ecx+4);
esi=ebx;
edx=M32(ebx,0);
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((ca<cb)){esi=edi;}
ebx=M32(esi,0);
esi=M32(ebp-0x1cu,0);
M32(edx,0)=ebx;
edx=(ebp-0x14u);
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if((ca<cb)){edx=edi;}
ecx=ecx+0x8u;
edx=M32(edx,0);
edi=edx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d7a0;}
Lc9d7d5:;
eax=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x10u,0);
Lc9d7e1:;
esi=esi-M32(ebx,180);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d813;}
Lc9d7f6:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(eax+4);
ecx=(ebp-0x14u);
if((ca>=cb)){ecx=edx;}
eax=eax+0x8u;
ecx=M32(ecx,0);
M32(edx,0)=ecx;
edx=M32(ebx,148);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d7f6;}
Lc9d813:;
eax=M32(ebx,144);
edx=edx-eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax+edx*8-0x4u,0)=esi;
ecx=M32(ebx,160);
edx=M32(ebx,164);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9da34;}
Lc9d836:;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9d86f;}
Lc9d83f:;
{u32 a=ecx,b=M32(ebx,168);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffff8u;
eax=M32(eax+ebx,168);
M32(ebx,168)=eax;
{u32 a=M32(ebx,172),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffff8u;
eax=M32(eax+ebx,172);
M32(ebx,172)=eax;
Lc9d86f:;
eax=M32(ebx,156);
edi=eax;
esi=M32(ebx,100);
edi=edi&ecx;
ecx=ecx-M32(ebx,48);
eax=eax&edx;
edx=M32(ebx,52);
ecx=ecx*esi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x14u,0)=eax;
edx=edx+ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9d89c;}
Lc9d899:;
eax=M32(ebx,104);
Lc9d89c:;
eax=eax-edi;
ecx=0x41bd278u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebx,100);
if(!((i32)fr==0)){ecx=eax;}
ecx=M32(ecx,0);
eax=M32(ecx,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=0x0u;
edx=M32(eax,8);
eax=esi;
esi=M32(ebp-0x18u,0);
eax=eax*esi;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc9d8ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9d95a;}
Lc9d8f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9d95a;}
Lc9d8fd:;
esi=M32(ebx,100);
ecx=0x41bd278u;
eax=M32(ebx,56);
edi=esi;
edi=edi*M32(ebp-0x18u,0);
edi=edi+M32(ebx,52);
edi=edi+M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
ecx=M32(ecx,0);
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
edx=M32(eax,8);
eax=esi;
eax=eax*M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc9d957)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x10u,0);
Lc9d95a:;
edi=M32(0x3d1bb00u,0);
eax=M32(0x3ef63f8u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d9db;}
Lc9d96d:;
edi=M32(ebp-0x28u,0);
eax=M32(0x4304858u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9db83;}
Lc9d981:;
esp-=4;M32(esp,0)=0x4304828u;
CP(0xc9d98b)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9dbc8;}
Lc9d996:;
eax=M32(0x4304824u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9dbe4;}
Lc9d9a7:;
ecx=0x41ebe88u;
CP(0xc9d9b1)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304828u;
edi=eax;
CP(0xc9d9bd)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0xd1b71759u;
esp=esp+0x4u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x2cu,0);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx*0x2710u;
edi=edi-ecx;
M32(0x3d1bb00u,0)=edi;
Lc9d9db:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc9da34;}
Lc9d9df:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9da25;}
Lc9d9e7:;
{u8 a=M8(ebx,186),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9da34;}
Lc9d9f0:;
eax=M16(ebx,184);
M8(ebx,186)=0x1u;
{u32 a=eax,b=M32(0x3cec838u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc9da1a;}
Lc9da06:;
ecx=M32(ebp-0x28u,0);
eax=M32(0x42bc0a8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9dc20;}
Lc9da1a:;
eax=0;
M16(ebx,184)=(u16)eax;
goto Lc9da34;
Lc9da25:;
{u32 a=eax,b=M32(ebx,180);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9da34;}
Lc9da2d:;
M8(ebx,186)=0x0u;
Lc9da34:;
eax=M32(ebx,48);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9daaf;}
Lc9da3b:;
edx=M32(ebx,100);
ecx=esi;
edi=M32(ebx,52);
ecx=ecx-eax;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,180);
if((fa==fb)){goto Lc9da92;}
Lc9da54:;
esi=(eax+eax);
eax=edx;
edi=esi;
edx=edx*ecx;
edi=edi-ecx;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*edi;
esi=esi-edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,52);
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc9da73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,100);
esp=esp+0xcu;
eax=ecx;
ecx=ecx*edi;
eax=eax*esi;
ecx=ecx+M32(ebx,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xc9da8d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
goto Lc9daa9;
Lc9da92:;
eax=eax+eax;
edx=edx*ecx;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebx,100);
esp-=4;M32(esp,0)=eax;
eax=(edi+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc9daa9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc9daa9:;
esp=esp+0xcu;
M32(ebx,48)=esi;
Lc9daaf:;
M32(ebx,160)=0xffffffffu;
ecx=0x41bd278u;
M32(ebx,164)=0x0u;
M32(ebp-0x28u,0)=0x7fff7fffu;
eax=M32(ebp-0x28u,0);
M32(ebx,140)=eax;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
ecx=M32(ecx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xc9dae7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,180);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=M32(ebx,176),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9dafe;}
Lc9daf7:;
ecx=ebx;
CP(0xc9dafe)g_esp=esp;eax=f_c9d3c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc9dafe:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9db16)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc9db2a:;
esp-=4;M32(esp,0)=0x42bc098u;
CP(0xc9db34)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc098u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d69f;}
Lc9db44:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37ccbd0u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc9db5c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc0a0u,0)=eax;
M32(0x42bc0a4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc098u;
CP(0xc9db7b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9d69f;
Lc9db83:;
esp-=4;M32(esp,0)=0x4304858u;
CP(0xc9db8d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304858u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d981;}
Lc9db9d:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4304828u;
SG(ebx);SG(edi);CP(0xc9dba9)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28ac1d0u;
CP(0xc9dbb3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x4304858u;
CP(0xc9dbc0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9d981;
Lc9dbc8:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xc9dbce)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xc9dbce);
Lc9dbce:;
ecx=(ebp-0x3cu);
CP(0xc9dbd6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xc9dbe4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc9dbe4:;
esp-=4;M32(esp,0)=0x4304824u;
CP(0xc9dbee)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304824u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9d9a7;}
Lc9dbfe:;
CP(0xc9dc03)g_esp=esp;eax=f_1cc4ed0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304824u;
M32(0x41ebe88u,0)=eax;
M32(0x41ebe8cu,0)=edx;
CP(0xc9dc18)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9d9a7;
Lc9dc20:;
esp-=4;M32(esp,0)=0x42bc0a8u;
CP(0xc9dc2a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc0a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9da1a;}
Lc9dc3a:;
M8(ebp-0x4u,0)=0x3u;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,187));
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,184));
SG(edi);CP(0xc9dc50)g_esp=esp;eax=f_c9d490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc0a8u;
M8(ebp-0x4u,0)=0x1u;
CP(0xc9dc5e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9da1a;
}
u32 f_c9dc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc9dc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732899u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x248u;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
if((fa==fb)){goto Lc9e32f;}
Lc9dca3:;
{u32 a=M32(ebx,188),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9e32f;}
Lc9dcb0:;
eax=M32(ebx,172);
{u32 a=eax,b=M32(ebx,168);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9e32f;}
Lc9dcc2:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bc0acu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9e342;}
Lc9dcdb:;
{u32 t=M32(0x42bc0b4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc0u);
{u32 t=M32(0x42bc0b0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc9dcf2)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc0b8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9e39b;}
Lc9dd0a:;
{u32 t=M32(0x42bc0c4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
{u32 t=M32(0x42bc0c0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc9dd21)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
esp=esp-0x8u;
eax=esp;
M8(ebp-0x4u,0)=0x3u;
esp=esp-0x8u;
ecx=M32(esi,1824);
M32(eax,0)=0x37ccba4u;
M32(eax,4)=0x10u;
eax=esp;
M32(eax,0)=0x37cccd4u;
M32(eax,4)=0x15u;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0xc9dd5e)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(esi,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37c5bd0u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37cccecu;
M32(eax,4)=0x13u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0xc9dd98)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x1acu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x16cu,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
CP(0xc9ddc0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,56);
esp=esp+0xcu;
M32(ebp-0x1b0u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ddd8;}
Lc9ddd4:;
eax=M32(ecx,0);
goto Lc9dde2;
Lc9ddd8:;
eax=M32(0x41bd278u,0);
ecx=0x41bd278u;
Lc9dde2:;
edi=M16(eax,56);
eax=M32(ecx,0);
edx=M32(ebx,156);
esi=M32(ebx,168);
esi=esi&edx;
edx=edx&M32(ebx,172);
eax=M16(eax,52);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9de0a;}
Lc9de07:;
edx=(u32)(i32)(i16)(u16)edi;
Lc9de0a:;
edx=edx-esi;
eax=(ebx+180);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=edx;
if((ca<cb)){ecx=eax;}
eax=M32(ebp-0x18u,0);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
edx=M32(ecx,0);
{u32 n=1;u16 a=(u16)edi;u16 r=(u16)((i32)(i16)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=(u16)edi;
eax=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x40u,0)=eax;
eax=(u16)esi;
M32(ebp-0x30u,0)=eax;
eax=(edx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u16)eax;
eax=M32(ebx,64);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(eax,0);
esi=M16(eax,52);
eax=ecx;
M32(ebp-0x38u,0)=eax;
ecx=0;
eax=M32(ebx,188);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x3cu,0)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc9e28d;}
Lc9de75:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1cu,0));
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0x18u,0));
M16(ebp-0xeu,0)=(u16)eax;
M16(ebp-0x1eu,0)=(u16)edx;

Lc9de90:;
eax=M32(ebx,64);
edi=(ecx*8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax+edi,0);
eax=M16(ecx,56);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
esi=(u32)(i32)(i16)M16(ecx,52);
x1=v_d(ebx);
x1=S_cvtdq2ps(x1,x1);
ecx=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)edx;
x1=S_divss(x1,x0);
x0=v_d(eax);
eax=M32(ecx,0);
ecx=(ebp-0x1b0u);
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
edx=M32(eax,20);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,88);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
{u32 t=edx;CP(0xc9df02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xc9df10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,88);
ecx=(ebp-0x160u);
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
CP(0xc9df24)g_esp=esp;eax=f_cd33e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x30u,0);
eax=(u32)(i32)(i16)(u16)ecx;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
M16(ebp-0x27u,0)=0x0u;
M8(ebp-0x25u,0)=0x0u;
M32(ebp-0x48u,0)=0x1000100u;
M32(ebp-0x4cu,0)=0xfu;
x1=v_d(eax);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xeu,0));
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)eax;
M8(ebp-0x44u,0)=0x0u;
M16(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
x2=v_d(eax);
x1=S_divss(x1,x0);
M16(ebp-0x60u,0)=0x0u;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esi=M32(ebp,8);
x2=S_cvtdq2ps(x2,x2);
eax=M32(esi,0);
x3=v_d(M32(ebp-0x18u,0));
x2=S_divss(x2,x0);
x4=v_d(M32(ebp-0x1cu,0));
x0=x3;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x4);
M32(ebp-0x148u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x5cu,0)=x2[0];
M32(ebp-0x150u,0)=x3[0];
M32(ebp-0x14cu,0)=x4[0];
M32(ebp-0x144u,0)=x1[0];
M32(ebp-0x140u,0)=x0[0];
ecx=(ebp-0x27u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,88);CP(0xc9dfe2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x160u);
esp-=4;M32(esp,0)=0xa0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xc9dff7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
ecx=0x41bd278u;
esi=M32(ebp-0x14u,0);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
edx=M32(eax,72);
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M16(ebp-0x6cu,0)=0x0u;
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc9e02c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=M32(ebp-0x34u,0);
edx=(u32)(i32)(i16)(u16)edx;
eax=M32(ecx,0);
ecx=M32(ebp-0x38u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,32);CP(0xc9e049)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,1828);
ecx=M32(eax,1192);
eax=M32(edx,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(eax,96);CP(0xc9e074)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0xc9e07c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,20);
eax=M32(esi,76);
esi=(ebp-0x1b0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0xc9e09b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xc9e0a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x14u,0);
ecx=(ebp-0x250u);
eax=M32(esi,76);
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
CP(0xc9e0bd)g_esp=esp;eax=f_cd33e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
x1=v_d(ebx);
eax=M32(ebp-0x30u,0);
edi=(ebp-0x160u);
ecx=0x28u;
x4=v_d(M32(0x398fe6cu,0));
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=(u32)(i32)(i16)(u16)eax;
ecx=(ebp-0x2au);
eax=esi;
x2=v_d(M32(ebp-0x18u,0));
{u32 a=eax;u32 r=0-a;eax=r;}
x3=v_d(M32(ebp-0x1cu,0));
x1=S_cvtdq2ps(x1,x1);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x58u);
M16(ebp-0x2au,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
x0=v_d(eax);
ecx=(ebp-0x80u);
x0=S_cvtdq2ps(x0,x0);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x54u,0)=0x1000100u;
M32(ebp-0x150u,0)=x2[0];
x0=S_divss(x0,x1);
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M16(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M16(ebp-0x78u,0)=0x0u;
x1=v_d(M32(ebp-0x5cu,0));
x1=S_addss(x1,x1);
M32(ebp-0x14cu,0)=x3[0];
x0=S_addss(x0,x0);
x1=S_addss(x1,x4);
x0=S_subss(x0,x4);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_subss(x1,x4);
x0=S_addss(x0,x4);
M32(ebp-0x148u,0)=x1[0];
M32(ebp-0x144u,0)=x0[0];
{u32 t=M32(eax,88);CP(0xc9e184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x160u);
esp-=4;M32(esp,0)=0xa0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc9e199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
ebx=M32(ebp-0x14u,0);
M16(ebp-0x8cu,0)=0x1u;
M32(ebp-0x88u,0)=0x0u;
edx=M32(eax,72);
eax=M32(ebx,64);
ebx=M32(ebp-0x3cu,0);
M16(ebp-0x84u,0)=0x0u;
ecx=(ebx*8);
eax=eax+ecx;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc9e1db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x38u,0);
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp-0xeu,0));
eax=M32(edi,0);
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(u32)(i32)(i16)(u16)edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(u32)(i32)(i16)(u16)ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,32);CP(0xc9e1f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,1828);
ecx=M32(eax,1192);
eax=M32(edi,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,96);CP(0xc9e221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,24);CP(0xc9e228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0x1eu,0));
eax=(u16)eax;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u16 a=(u16)ebx;u16 r=(u16)((i32)(i16)a>>n);ebx=(ebx&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)esi;
M16(ebp-0xeu,0)=(u16)ebx;
ebx=M32(ebp-0x14u,0);
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
esi=(u16)ecx;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,188);
{u32 n=1;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
{u32 a=eax;u32 r=a-1;eax=r;}
M16(ebp-0x1eu,0)=(u16)edx;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9de90;}
Lc9e28a:;
edx=M32(ebp-0x24u,0);
Lc9e28d:;
{u32 t=(ebx+168),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi|0xffffffffu;
esi=M32(ebp-0x90u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9e2bf;}
Lc9e2a0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9e2bf;}
Lc9e2a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9e2af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9e2bf;}
Lc9e2b8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9e2bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9e2bf:;
esi=M32(ebp-0x98u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9e2e7;}
Lc9e2c9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9e2e7;}
Lc9e2d2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9e2d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9e2e7;}
Lc9e2e0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9e2e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9e2e7:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9e308)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9e32c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
Lc9e32f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc9e342:;
esp-=4;M32(esp,0)=0x42bc0acu;
CP(0xc9e34c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc0acu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9dcdb;}
Lc9e35c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37ccb8cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc9e374)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc0b0u,0)=eax;
M32(0x42bc0b4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc0acu;
CP(0xc9e393)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9dcdb;
Lc9e39b:;
esp-=4;M32(esp,0)=0x42bc0b8u;
CP(0xc9e3a5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc0b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9dd0a;}
Lc9e3b5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37ccb8cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xc9e3ca)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc0c0u,0)=eax;
M32(0x42bc0c4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc0b8u;
CP(0xc9e3e6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9dd0a;
}
u32 f_c9e3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9e3f0:;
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
esp-=4;M32(esp,0)=0x27328bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x90u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
CP(0xc9e434)g_esp=esp;eax=f_c9d350(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc9ec87;}
Lc9e43c:;
{u32 a=M32(esi,188),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebx,12);
if((fa<=fb)){goto Lc9e463;}
Lc9e448:;
ecx=(u32)(i32)(i16)M16(esi,2);
eax=0x2u;
Lc9e451:;
{u32 a=M32(eax*8+0x29a2e6cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9e52d;}
Lc9e45e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto Lc9e451;}
Lc9e463:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lc9e465:;
edx=(u8)eax;
M8(ebp-0x31u,0)=(u8)eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)edx);
eax=M16(esi,2);
ecx=(u16)edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M32(ebp-0x20u,0)=0xffffffffu;
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=M16(esi,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
M32(ebp-0x28u,0)=0x0u;
eax=(u16)eax;
edx=0;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x18u,0);
esi=M32(eax,148);
ecx=(eax+144);
edi=M32(ecx,0);
esi=esi-edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=0x1u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x24u,0)=edx;
Lc9e4c1:;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9e4db;}
Lc9e4c8:;
edx=M32(ebp-0x24u,0);
eax=M32(eax,100);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(edi+edx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((ca<cb)){goto Lc9e566;}
Lc9e4db:;
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9e563;}
Lc9e4e5:;
eax=M32(ebp-0x24u,0);
ecx=0;
eax=M32(edi+eax,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x44u,0)=eax;
Lc9e4f7:;
eax=M32(edi+edx*8,0);
eax=eax-M32(ebp-0x48u,0);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc9e539;}
Lc9e502:;
esi=M32(ebp-0x24u,0);
eax=M32(edi+edx*8,4);
esi=M32(edi+esi,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9e518;}
Lc9e511:;
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lc9e518:;
esi=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9e4f7;}
Lc9e520:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc9e4c1;
Lc9e52d:;
eax=(eax&0xffffff00u)|(u8)(M8(eax*8+0x29a2e70u,0));
goto Lc9e465;
Lc9e539:;
eax=M32(ebp-0x24u,0);
eax=M32(edi+eax,4);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9e520;}
Lc9e547:;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(ecx-0x1u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=edx;
goto Lc9e4c1;
Lc9e563:;
edx=M32(ebp-0x1cu,0);
Lc9e566:;
eax=(edx*8);
ecx=M32(eax+edi,0);
edx=(eax+edi);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=edx;
edx=M32(edx,4);
eax=edx;
eax=eax+M32(ebp-0x28u,0);
edi=eax;
M32(ebp-0x4cu,0)=eax;
eax=M8(ebp-0x31u,0);
edi=edi+eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x48u,0)=edi;
edx=edx+eax;
edi=M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x28u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x44u,0)=ecx;
eax=M32(edi,180);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+M32(edi,176);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9e5cf;}
Lc9e5bd:;
eax=M32(ebx,12);
eax=M32(eax,0);
M32(edi,140)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc9ec89;
Lc9e5cf:;
edx=M32(ebp-0x1cu,0);
ecx=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9e602;}
Lc9e5db:;
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
eax=eax+M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x14u,0);

Lc9e5f0:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9e5fc;}
Lc9e5f4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9e5f0;}
Lc9e5fc:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=ecx;
Lc9e602:;
edx=edx-ecx;
edx=edx+0x2u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lc9e673;}
Lc9e60e:;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+144);
CP(0xc9e61d)g_esp=esp;eax=f_c9eca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,148);
esi=esi-M32(edi,144);
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-edx;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9e671;}
Lc9e639:;
edi=M32(ebp-0x2cu,0);
eax=(esi+edx);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
Lc9e645:;
eax=M32(edi,0);
edi=M32(ebp-0x14u,0);
ecx=M32(eax+esi*8,0);
edx=M32(eax+esi*8,4);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(eax+edi,0)=ecx;
ecx=edi;
edi=M32(ebp-0x2cu,0);
M32(eax+ecx,4)=edx;
ecx=ecx-0x8u;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc9e645;}
Lc9e66b:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
Lc9e671:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
Lc9e673:;
if(!((i32)fr<0)){goto Lc9e6fd;}
Lc9e679:;
eax=(edx+ecx);
ecx=M32(edi,144);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,148);
M32(ebp-0x30u,0)=eax;
eax=eax-ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
esi=(edx+ecx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(edi+144);
if((ca>=cb)){goto Lc9e6e9;}
Lc9e6a8:;
edx=(ecx*8);
M32(ebp-0x2cu,0)=edx;
Lc9e6b2:;
eax=M32(esi,0);
edi=M32(ebp-0x14u,0);
ecx=M32(eax+edx,0);
edx=M32(eax+edx,4);
M32(eax+edi*8,0)=ecx;
ecx=edi;
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi,4);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x30u,0)=eax;
edx=edx+0x8u;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9e6b2;}
Lc9e6e6:;
edx=M32(ebp-0x1cu,0);
Lc9e6e9:;
eax=M32(ebp-0x30u,0);
ecx=esi;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xc9e6fb)g_esp=esp;eax=f_c9eca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto Lc9e703;
Lc9e6fd:;
esi=(edi+144);
Lc9e703:;
eax=M32(esi,0);
eax=eax+M32(ebp-0x20u,0);
edx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x24u,0);
edi=edi+edx;
M32(eax,0)=ecx;
M32(eax,4)=edi;
eax=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
M32(ebp-0x54u,0)=edi;
eax=M32(esi,0);
edi=M32(ebp-0x20u,0);
M32(edi+eax,8)=ecx;
ecx=edi;
edi=M32(ebp-0x18u,0);
M32(ecx+eax,12)=edx;
edx=M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(edx+ecx*8-0x8u,0);
{u32 a=eax,b=M32(edx+ecx*8-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9e752;}
Lc9e747:;
eax=(ecx-0x1u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9e752)g_esp=esp;eax=f_c9eca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lc9e752:;
{u8 a=M8(0x3cfdb60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9eb53;}
Lc9e75f:;
eax=M32(ebp-0x4cu,0);
edx=(ebp-0x2cu);
ecx=eax;
M32(ebp-0x7cu,0)=eax;
ecx=ecx-M32(edi,48);
esi=(ebp-0x30u);
eax=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,180);
edi=M32(edi,100);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
eax=(eax*2-0x1u);
M32(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x38u,0)=0x0u;
if(((i32)fa>=(i32)fb)){esi=edx;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x14u);
edx=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){edx=ecx;}
eax=(ebp-0x28u);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x38u);
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(ebp-0x18u,0);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x40u,0);
eax=M32(eax,0);
eax=eax*edi;
eax=eax+M32(ecx,0);
eax=eax+M32(esi,52);
ecx=(u32)(i32)(i16)(u16)edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9e7e3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
ecx=(ebp-0x38u);
edi=M32(esi,52);
esp=esp+0xcu;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,180);
esi=M32(esi,100);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x14u,0)=0x0u;
eax=(eax*2-0x1u);
M32(ebp-0x28u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(ebp-0x2cu);
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x14u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x28u);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x40u,0);
eax=eax*esi;
eax=eax+M32(ecx,0);
ecx=(u32)(i32)(i16)(u16)edx;
eax=eax+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9e860)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x18u,0);
ecx=(ebp-0x38u);
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
edx=M32(ebp-0x1cu,0);
edx=edx+M32(ebp-0x3cu,0);
edi=M32(esi,52);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,180);
esi=M32(esi,100);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x14u,0)=0x0u;
eax=(eax*2-0x1u);
M32(ebp-0x28u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(ebp-0x2cu);
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x14u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x28u);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x40u,0);
eax=eax*esi;
eax=eax+M32(ecx,0);
ecx=(u32)(i32)(i16)(u16)edx;
eax=eax+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9e8e3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
edi=(ebp-0x30u);
eax=M32(ebp-0x1cu,0);
esi=(ebp-0x38u);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+eax;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
M32(ebp-0x20u,0)=eax;
eax=M32(edx,180);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
eax=(eax*2-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
ecx=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){esi=edi;}
edi=M32(edx,100);
edx=(ebp-0x2cu);
eax=(edi-0x1u);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x14u);
if(((i32)fa>=(i32)fb)){edx=ecx;}
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x28u);
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(ebp-0x18u,0);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
eax=eax*edi;
eax=eax+M32(ecx,0);
ecx=M32(ebp-0x40u,0);
eax=eax+M32(esi,52);
edi=(u32)(i32)(i16)(u16)ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9e967)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc9eb55;}
Lc9e974:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x28u,0)=0x0u;
ecx=(eax-0x1u);
M32(ebp-0x40u,0)=0x0u;
eax=eax+edi;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x70u,0)=eax;
ecx=(eax-0x1u);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;

Lc9e9d0:;
edi=M32(esi,52);
ecx=(ebp-0x38u);
eax=M32(esi,180);
esi=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=edx;
eax=(eax*2-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,100);
M32(ebp-0x20u,0)=eax;
edx=(ebp-0x14u);
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=(esi-0x1u);
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x30u);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x40u);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
eax=eax*esi;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=esi;
eax=eax+M32(ecx,0);
ecx=(ebp-0x38u);
M8(edi+eax,0)=0x0u;
eax=M32(edx,180);
edi=M32(edx,52);
eax=(eax*2-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
esi=M32(edx,100);
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(ebp-0x14u);
eax=(esi-0x1u);
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x5cu);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x60u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x64u);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x18u,0);
eax=eax*esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=esi;
eax=eax+M32(ecx,0);
ecx=(ebp-0x38u);
M8(edi+eax,0)=0x0u;
eax=M32(edx,180);
edi=M32(edx,52);
eax=(eax*2-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
esi=M32(edx,100);
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(ebp-0x14u);
eax=(esi-0x1u);
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x2cu);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x68u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x6cu);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x18u,0);
eax=eax*esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=esi;
eax=eax+M32(ecx,0);
ecx=(ebp-0x38u);
M8(edi+eax,0)=0x0u;
eax=M32(edx,180);
edi=M32(edx,52);
eax=(eax*2-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
esi=M32(edx,100);
eax=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(ebp-0x14u);
eax=(esi-0x1u);
M32(ebp-0x14u,0)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x74u);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x78u);
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(ebp-0x7cu);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=M32(ebp-0x1cu,0);
eax=eax*esi;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edx;
eax=eax+M32(ecx,0);
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(edi+eax,0)=0x0u;
if((fa!=fb)){goto Lc9e9d0;}
Lc9eb51:;
goto Lc9eb55;
Lc9eb53:;
esi=edi;
Lc9eb55:;
edx=M32(ebx,12);
eax=0;
edi=0;
{u16 a=(u16)eax,b=M16(edx,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto Lc9eb9a;}
Lc9eb62:;
ecx=M32(esi,100);
eax=edi;
eax=eax-M32(esi,48);
eax=eax+M32(ebp-0x48u,0);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,52);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=ecx+M32(ebp-0x44u,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0xc9eb85)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,16);
esp=esp+0xcu;
{u32 t=(ebx+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(edx,2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9eb62;}
Lc9eb9a:;
edx=M32(ebp-0x4cu,0);
ecx=(esi+160);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x4cu);
edx=(esi+164);
if((ca>=cb)){eax=ecx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=(ebp-0x54u);
ecx=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x54u,0)=ecx;
if((ca>=cb)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x40bf804u,0);
M32(ebp-0x54u,0)=ecx;
edi=M32(ecx,180);
M32(ecx,180)=eax;
M32(ebp-0x7cu,0)=edi;
ecx=M32(ebx,12);
eax=M32(ebp-0x44u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x9cu,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,0);
M32(ebp-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,2);
ecx=(esi+108);
M32(ebp-0x90u,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,28);
M32(ebp-0x88u,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,30);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x8cu,0)=0x1u;
CP(0xc9ec4d)g_esp=esp;eax=f_c9eec0(ecx,0);esp+=12;edx=RG(edx);
x0=MV(ebp-0xa0u,0);
ecx=(esi+108);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
MV(eax,16)=x0;
x0=MV(ebp-0x90u,0);
MV(eax,32)=x0;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0xc9ec74)g_esp=esp;eax=f_c9eec0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,24);
eax=M32(eax,0);
eax=eax+0x10u;
M32(ecx,0)=eax;
eax=M32(ebp-0x54u,0);
M32(eax,180)=edi;
Lc9ec87:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lc9ec89:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_c9eca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9eca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(edx,4);
edi=M32(edx,0);
esi=esi-edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9ecc6;}
Lc9ecb9:;
eax=(edi+ecx*8);
M32(edx,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lc9ecc6:;
if((fa<=fb)){goto Lc9ecf5;}
Lc9ecc8:;
eax=M32(edx,8);
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9ece4;}
Lc9ecd4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc9ecdd)g_esp=esp;eax=f_add8f0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lc9ece4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
CP(0xc9ecf2)g_esp=esp;eax=f_a90580(0,0);esp+=16;
M32(edx,4)=eax;
Lc9ecf5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_c9ed00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9ed00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ee9c;}
Lc9ed2b:;
eax=M32(ebx,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9ee6a;}
Lc9ed39:;
eax=M32(ebx,4);
M32(ebp-0x10u,0)=eax;
ecx=M32(eax,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9ee9c;}
Lc9ed4c:;
eax=M32(ecx,4);
esi=ecx;
edi=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=edi;
CP(0xc9ed63)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=(edi+ecx*8);
ecx=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=eax;

Lc9ed80:;
edi=esi;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc9ed91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9edce;}
Lc9eda3:;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9ed80;}
Lc9eda8:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9edb5;}
Lc9edb0:;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=esi;
Lc9edb5:;
eax=M32(ebp-0x14u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc9edce:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9ede2;}
Lc9eddc:;
M32(ecx,0)=edi;
eax=edi;
goto Lc9ede5;
Lc9ede2:;
eax=M32(ebp-0x14u,0);
Lc9ede5:;
M32(ecx,4)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9edb5;}
Lc9edec:;

Lc9edf0:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0xc9edf9)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=M32(ebp-0x28u,0);
eax=(eax+ecx*8);
M32(ebp-0x20u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;

Lc9ee10:;
edi=esi;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc9ee21)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9ee56;}
Lc9ee33:;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9ee10;}
Lc9ee38:;
eax=M32(ebp-0x20u,0);
M32(eax,0)=esi;
eax=M32(ebp-0x14u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc9ee56:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x10u,0);
M32(eax,0)=edi;
M32(eax,4)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9edf0;}
Lc9ee65:;
goto Lc9edb5;
Lc9ee6a:;
edx=M32(ebx,4);
SG(ebx);CP(0xc9ee72)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
eax=M32(ebx,4);
M32(eax,0)=eax;
eax=M32(ebx,4);
M32(eax,4)=eax;
M32(ebx,8)=0x0u;
eax=M32(ebx,4);
edx=M32(ebx,16);
ecx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xc9ee99)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lc9ee9c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c9eec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc9eec0:;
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
esp-=4;M32(esp,0)=0x2704a15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0xc9eefc)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xc9ef0c)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9ef21;}
Lc9ef13:;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
goto Lc9f09f;
Lc9ef21:;
{u32 a=M32(edi,8),b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9f0b4;}
Lc9ef2e:;
eax=(edi+4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0xc9ef49)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9f0be;}
Lc9ef59:;
ecx=M32(ebx,12);
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=esi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esi,8)=eax;
M32(esi,12)=ecx;
MV(esi,16)=x0;
MV(esi,32)=x0;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,28);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9f04f;}
Lc9eff9:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xc9f005)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xc9f00a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(edi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f02b;}
Lc9f01b:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f029;}
Lc9f022:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f02b;}
Lc9f029:;
eax=ecx;
Lc9f02b:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc9f033)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xc9f045)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=eax;
goto Lc9f052;
Lc9f04f:;
edx=M32(ebp-0x20u,0);
Lc9f052:;
eax=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,4)=eax;
M32(esi,0)=edx;
M32(eax,0)=esi;
M32(edx,4)=esi;
ecx=M32(edi,12);
esi=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,24);
eax=eax&M32(ebp-0x14u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto Lc9f080;}
Lc9f07b:;
M32(ecx+eax*8,0)=esi;
goto Lc9f092;
Lc9f080:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9f089;}
Lc9f084:;
M32(ecx+eax*8,0)=esi;
goto Lc9f096;
Lc9f089:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9f096;}
Lc9f092:;
M32(ecx+eax*8,4)=esi;
Lc9f096:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x1u;
Lc9f09f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc9f0b4:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xc9f0be)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9f0be);
Lc9f0be:;
ecx=(ebp-0x34u);
CP(0xc9f0c6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xc9f0d4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc9f0d4);
}
u32 f_c9f0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc9f0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273290eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,152);
edx=edx+M32(ebx,128);
edx=edx+M32(ebx,104);
edx=edx+M32(ebx,80);
eax=M32(ebx,32);
edx=edx+M32(ebx,56);
eax=eax+0x10u;
M32(esi,0)=0x0u;
eax=eax+edx;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M32(ebp-0x18u,0)=ebx;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x1u;
CP(0xc9f157)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x37ccd0cu;
ecx=esi;
CP(0xc9f165)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebx,0);
edi=(ebp-0x2bu);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lc9f198;}
Lc9f16e:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
Lc9f170:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f170;}
Lc9f192:;
{u32 a=edi;u32 r=a-1;edi=r;}
M8(edi,0)=0x2du;
goto Lc9f1ba;
Lc9f198:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f198;}
Lc9f1ba:;
ecx=0;
M32(ebp-0x58u,0)=0x0u;
eax=(ebp-0x2bu);
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x58u,0)=(u8)ecx;
edx=0xfu;
M32(ebp-0x44u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9f1ea;}
Lc9f1d8:;
eax=eax-edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc9f1e4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
Lc9f1ea:;
M32(ebp-0x14u,0)=0x7u;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0x58u);
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9f20b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f249;}
Lc9f217:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f235;}
Lc9f224:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f235:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc9f242)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lc9f249:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f270;}
Lc9f256:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f265;}
Lc9f263:;
eax=M32(esi,0);
Lc9f265:;
M16(eax+ebx,0)=0x3bu;
goto Lc9f334;
Lc9f270:;
eax=0x7fffffffu;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f90a;}
Lc9f280:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f295;}
Lc9f28e:;
edi=0x7fffffffu;
goto Lc9f2b3;
Lc9f295:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f2ab;}
Lc9f2a4:;
edi=0x7fffffffu;
goto Lc9f2b3;
Lc9f2ab:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lc9f2b3:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9f2bc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x20u,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lc9f320;}
Lc9f2d8:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f2e1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
M16(eax,0)=0x3bu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f30a;}
Lc9f2f7:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f308:;
edi=ecx;
Lc9f30a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc9f317)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lc9f32f;
Lc9f320:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f327)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(edi,0)=0x3bu;
Lc9f32f:;
eax=M32(ebp-0x20u,0);
M32(esi,0)=eax;
Lc9f334:;
ebx=M32(ebp-0x18u,0);
edi=(ebp-0x2bu);
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lc9f370;}
Lc9f341:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
Lc9f343:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f343;}
Lc9f365:;
{u32 a=edi;u32 r=a-1;edi=r;}
M8(edi,0)=0x2du;
goto Lc9f392;
Lc9f370:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f370;}
Lc9f392:;
ecx=0;
M32(ebp-0x58u,0)=0x0u;
eax=(ebp-0x2bu);
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x58u,0)=(u8)ecx;
edx=0xfu;
M32(ebp-0x44u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9f3c2;}
Lc9f3b0:;
eax=eax-edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc9f3bc)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
Lc9f3c2:;
M32(ebp-0x14u,0)=0x1fu;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x4u;
eax=(ebp-0x58u);
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9f3e3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f421;}
Lc9f3ef:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f40d;}
Lc9f3fc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f40d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc9f41a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lc9f421:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f448;}
Lc9f42e:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f43d;}
Lc9f43b:;
eax=M32(esi,0);
Lc9f43d:;
M16(eax+ebx,0)=0x3bu;
goto Lc9f50c;
Lc9f448:;
eax=0x7fffffffu;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f90a;}
Lc9f458:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f46d;}
Lc9f466:;
edi=0x7fffffffu;
goto Lc9f48b;
Lc9f46d:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f483;}
Lc9f47c:;
edi=0x7fffffffu;
goto Lc9f48b;
Lc9f483:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lc9f48b:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9f494)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x1cu,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lc9f4f8;}
Lc9f4b0:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f4b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
M16(eax,0)=0x3bu;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f4e2;}
Lc9f4cf:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f4e0:;
edi=ecx;
Lc9f4e2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc9f4ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lc9f507;
Lc9f4f8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f4ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(edi,0)=0x3bu;
Lc9f507:;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
Lc9f50c:;
eax=M32(ebp-0x18u,0);
edi=(ebp-0x2bu);
ebx=M32(eax,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lc9f548;}
Lc9f519:;
{u32 a=ebx;u32 r=0-a;ebx=r;}

Lc9f520:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f520;}
Lc9f542:;
{u32 a=edi;u32 r=a-1;edi=r;}
M8(edi,0)=0x2du;
goto Lc9f56a;
Lc9f548:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f548;}
Lc9f56a:;
ecx=0;
M32(ebp-0x58u,0)=0x0u;
eax=(ebp-0x2bu);
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x58u,0)=(u8)ecx;
edx=0xfu;
M32(ebp-0x44u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9f59a;}
Lc9f588:;
eax=eax-edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc9f594)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
Lc9f59a:;
M32(ebp-0x14u,0)=0x7fu;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x7u;
eax=(ebp-0x58u);
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9f5bb)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f5f9;}
Lc9f5c7:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f5e5;}
Lc9f5d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f5e5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xc9f5f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lc9f5f9:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f620;}
Lc9f606:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f615;}
Lc9f613:;
eax=M32(esi,0);
Lc9f615:;
M16(eax+ebx,0)=0x3bu;
goto Lc9f6e4;
Lc9f620:;
eax=0x7fffffffu;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f90a;}
Lc9f630:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f645;}
Lc9f63e:;
edi=0x7fffffffu;
goto Lc9f663;
Lc9f645:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f65b;}
Lc9f654:;
edi=0x7fffffffu;
goto Lc9f663;
Lc9f65b:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lc9f663:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9f66c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x1cu,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lc9f6d0;}
Lc9f688:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f691)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
M16(eax,0)=0x3bu;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f6ba;}
Lc9f6a7:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f6b8:;
edi=ecx;
Lc9f6ba:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xc9f6c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lc9f6df;
Lc9f6d0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f6d7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(edi,0)=0x3bu;
Lc9f6df:;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
Lc9f6e4:;
eax=M32(ebp-0x18u,0);
edi=(ebp-0x2bu);
ebx=M32(eax,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lc9f720;}
Lc9f6f1:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
Lc9f6f3:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f6f3;}
Lc9f715:;
{u32 a=edi;u32 r=a-1;edi=r;}
M8(edi,0)=0x2du;
goto Lc9f742;
Lc9f720:;
eax=0xcccccccdu;
{u32 a=edi;u32 r=a-1;edi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9f720;}
Lc9f742:;
ecx=0;
M32(ebp-0x58u,0)=0x0u;
eax=(ebp-0x2bu);
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x58u,0)=(u8)ecx;
edx=0xfu;
M32(ebp-0x44u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9f772;}
Lc9f760:;
eax=eax-edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc9f76c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
Lc9f772:;
M32(ebp-0x14u,0)=0x1ffu;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xau;
eax=(ebp-0x58u);
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc9f793)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f7d1;}
Lc9f79f:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f7bd;}
Lc9f7ac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f7bd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xc9f7ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lc9f7d1:;
eax=M32(ebp-0x18u,0);
ebx=0;
eax=eax+0x10u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x24u,0)=eax;

Lc9f7e0:;
ecx=M32(esi,20);
edi=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f807;}
Lc9f7ed:;
eax=(edi+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f7fc;}
Lc9f7fa:;
eax=M32(esi,0);
Lc9f7fc:;
M16(eax+edi,0)=0x3bu;
goto Lc9f8ca;
Lc9f807:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f90a;}
Lc9f817:;
ebx=(edi+1);
ebx=ebx|0xfu;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f82c;}
Lc9f825:;
ebx=0x7fffffffu;
goto Lc9f84a;
Lc9f82c:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9f842;}
Lc9f83b:;
ebx=0x7fffffffu;
goto Lc9f84a;
Lc9f842:;
eax=(ecx+edx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
Lc9f84a:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9f853)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=ebx;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+1);
M32(ebp-0x18u,0)=eax;
ebx=(eax+edi);
M32(esi,16)=ecx;
M32(ebp-0x28u,0)=ebx;
esp-=4;M32(esp,0)=edi;
if((ca<cb)){goto Lc9f8b3;}
Lc9f86f:;
ebx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xc9f878)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0xcu;
M16(eax,0)=0x3bu;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f89d;}
Lc9f88e:;
ecx=M32(ebx-0x4u,0);
ebx=ebx-ecx;
eax=(ebx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9f90f;}
Lc9f89b:;
ebx=ecx;
Lc9f89d:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc9f8aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lc9f8c2;
Lc9f8b3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f8ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(ebx,0)=0x3bu;
Lc9f8c2:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
Lc9f8ca:;
edi=M32(ebp-0x24u,0);
eax=edi;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9f8d7;}
Lc9f8d5:;
eax=M32(edi,0);
Lc9f8d7:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9f8e2)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x18u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x24u,0)=edi;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc9f7e0;}
Lc9f8f5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc9f90a:;
CP(0xc9f90f)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9f90f);
Lc9f90f:;
SG(ebx);SG(edi);CP(0xc9f914)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9f914);
}
u32 f_c9f920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9f920:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9f92b;}
Lc9f925:;
eax=0x1u;
esp+=4;return eax;
Lc9f92b:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
CP(0xc9f932)g_esp=esp;eax=f_c9f920(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
}
u32 f_c9f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f940:;
fp_push((double)MF(ecx,168));
esp+=4;g_esp=esp;return eax;
}
u32 f_c9f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f950:;
eax=M32(ecx,188);
esp+=4;g_esp=esp;return eax;
}
u32 f_c9f960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f960:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,409));
esp+=4;g_esp=esp;return eax;
}
u32 f_c9f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f970:;
eax=M32(ecx,284);
esp+=4;g_esp=esp;return eax;
}
u32 f_c9f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f980:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdbe8u;
esp-=4;M32(esp,0)=0x37ccd10u;
SG(edi);CP(0xc9f998)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f9a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdbf8u;
esp-=4;M32(esp,0)=0x37ccd30u;
SG(edi);CP(0xc9f9b8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9f9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f9c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cec83cu;
esp-=4;M32(esp,0)=0x37ccf5cu;
SG(edi);CP(0xc9f9d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9f9e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdc10u;
esp-=4;M32(esp,0)=0x37ccf74u;
SG(edi);CP(0xc9f9f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9fa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc9fa00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfdc20u;
esp-=4;M32(esp,0)=0x37ccf30u;
SG(edi);CP(0xc9fa18)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c9fa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc9fa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732938u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edi=M32(esi,16);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9fb45;}
Lc9fa8c:;
ebx=M32(esi,20);
{u32 a=ebx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9fb45;}
Lc9fa9b:;
edx=0x7fffffffu;
ecx=0x400u;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9fb8b;}
Lc9fab3:;
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9fac4;}
Lc9fabd:;
ecx=0x7fffffffu;
goto Lc9fad0;
Lc9fac4:;
eax=eax+ebx;
ecx=0x40fu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
Lc9fad0:;
eax=(ecx+1);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9fadc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(esi,20)=ecx;
ecx=(edi+1);
M32(ebp-0x18u,0)=eax;
M32(esi,16)=0x400u;
esp-=4;M32(esp,0)=ecx;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9fb33;}
Lc9faf8:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc9fb01)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+1);
esp=esp+0xcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9fb1d;}
Lc9fb0e:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9fb90;}
Lc9fb1b:;
edi=ecx;
Lc9fb1d:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc9fb27)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lc9fb3d;
Lc9fb33:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc9fb3a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lc9fb3d:;
eax=M32(ebp-0x18u,0);
M32(esi,0)=eax;
M32(esi,16)=edi;
Lc9fb45:;
ecx=M32(esi,32);
eax=0x30c30c31u;
ecx=ecx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc9fb6a;}
Lc9fb61:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+24);
SG(ebx);CP(0xc9fb6a)g_esp=esp;eax=f_cab0d0(ecx,0);esp+=8;
Lc9fb6a:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37ccf54u;
ecx=esi;
CP(0xc9fb78)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc9fb8b:;
CP(0xc9fb90)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc9fb90);
Lc9fb90:;
SG(ebx);SG(edi);CP(0xc9fb95)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9fb95);
}

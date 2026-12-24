#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f87c0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_768e60(u32,u32);
u32 f_79f340(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_852120(u32,u32);
u32 f_852300(u32,u32);
u32 f_9df490(u32,u32);
u32 f_a98a60(u32,u32);
u32 f_ad5df0(u32,u32);
u32 f_b3b770(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bfe580(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c12b20(u32,u32);
u32 f_c1dd00(u32,u32);
u32 f_c1f730(u32,u32);
u32 f_c27e20(u32,u32);
u32 f_c2ef90(u32,u32);
u32 f_c2f0b0(u32,u32);
u32 f_c3c7c0(u32,u32);
u32 f_c3d2c0(u32,u32);
u32 f_c3d7c0(u32,u32);
u32 f_c49cc0(u32,u32);
u32 f_c4ceb0(u32,u32);
u32 f_c518d0(u32,u32);
u32 f_c7c400(u32,u32);
u32 f_c8bd10(u32,u32);
u32 f_c8d620(u32,u32);
u32 f_c8e400(u32,u32);
u32 f_c910f0(u32,u32);
u32 f_c91600(u32,u32);
u32 f_c91690(u32,u32);
u32 f_c91c60(u32,u32);
u32 f_c92620(u32,u32);
u32 f_c926e0(u32,u32);
u32 f_c93740(u32,u32);
u32 f_c93830(u32,u32);
u32 f_c942a0(u32,u32);
u32 f_c942f0(u32,u32);
u32 f_c94670(u32,u32);
u32 f_c94850(u32,u32);
u32 f_c94c50(u32,u32);
u32 f_c95630(u32,u32);
u32 f_c95720(u32,u32);
u32 f_c958c0(u32,u32);
u32 f_c95950(u32,u32);
u32 f_c95c30(u32,u32);
u32 f_c96a60(u32,u32);
u32 f_c96b70(u32,u32);
u32 f_c96dd0(u32,u32);
u32 f_c97430(u32,u32);
u32 f_c97d00(u32,u32);
u32 f_c9a560(u32,u32);
u32 f_c9a670(u32,u32);
u32 f_c9a7d0(u32,u32);
u32 f_c9a930(u32,u32);
u32 f_c9a970(u32,u32);
u32 f_c9b0d0(u32,u32);
u32 f_c9b320(u32,u32);
u32 f_c9b5f0(u32,u32);
u32 f_c9b760(u32,u32);
u32 f_c9b810(u32,u32);
u32 f_c9ba50(u32,u32);
u32 f_cd33e0(u32,u32);
u32 f_cd3900(u32,u32);
u32 f_cdf210(u32,u32);
u32 f_cdf2c0(u32,u32);
u32 f_d84230(u32,u32);
u32 f_d84480(u32,u32);
u32 f_de4050(u32,u32);
u32 f_de9480(u32,u32);
u32 f_deb5b0(u32,u32);
u32 f_deb7c0(u32,u32);
u32 f_deb8d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc31e0(u32,u32);
u32 f_1cc5ef0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_c91066(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc91066:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9109f;}
Lc9106f:;
ecx=M32(ebp-0x218u,0);
M32(ebp-0x20u,0)=0x3d82438u;
esi=M32(ebp-0x20u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xc91086)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M16(0x3cfc590u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=(esi+0xffa4a1bcu);
CP(0xc9109c)g_esp=esp;eax=f_1cc31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lc9109f:;
eax=0xc91055u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c910f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lc910f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=MV(0x3d1dca8u,0);
eax=ecx;
x7=v_d(M32(ebp,12));
MV(ecx,0)=x0;
x0=MV(0x3d1dcb8u,0);
x1=v_d(M32(ebp,16));
x5=v_d(M32(ebp,8));
MV(ecx,16)=x0;
x0=MV(0x3d1dcc8u,0);
x6=v_d(M32(ebp,24));
x4=v_d(M32(ebp,28));
MV(ecx,32)=x0;
x0=MV(0x3d1dcd8u,0);
x2=v_d(M32(ebp,20));
MV(ecx,48)=x0;
M32(ecx,12)=0x0u;
x7=S_mulss(x7,x3);
x1=S_mulss(x1,x3);
x5=S_mulss(x5,x3);
x0=x7;
x0=S_mulss(x0,x4);
x3=x1;
x3=S_mulss(x3,x6);
x1=S_mulss(x1,x2);
x3=S_subss(x3,x0);
x7=S_mulss(x7,x2);
x0=x5;
x5=S_mulss(x5,x6);
x0=S_mulss(x0,x4);
M32(ecx,0)=x3[0];
x7=S_subss(x7,x5);
x0=S_subss(x0,x1);
M32(ecx,8)=x7[0];
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp,8));
M32(ecx,16)=x2[0];
M32(ecx,20)=x6[0];
M32(ecx,24)=x4[0];
M32(ecx,28)=0x0u;
M32(ecx,32)=x0[0];
x0=v_d(M32(ebp,12));
M32(ecx,36)=x0[0];
x0=v_d(M32(ebp,16));
M32(ecx,40)=x0[0];
M32(ecx,44)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c911d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lc911d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,224);
eax=M32(esi,208);
x7=v_d(M32(esi,492));
M32(esi,512)=eax;
eax=M32(esi,212);
MV(esi,528)=x0;
M32(esi,516)=eax;
x0=v_d(M32(0x398f80cu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
eax=M32(esi,216);
M32(esi,520)=eax;
M32(ebp-0xcu,0)=x7[0];
if((!(da>db))){goto Lc91247;}
Lc91229:;
esp-=4;M32(esp,0)=0xc0u;
eax=(esi+544);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc9123c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc91247:;
eax=M32(edi,48);
ecx=M32(eax,1828);
eax=M32(ecx,124);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc9126e;}
Lc91258:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc91261;}
Lc9125d:;
eax=0;
goto Lc91277;
Lc91261:;
eax=M32(ecx,1204);
eax=eax+0x3f8u;
goto Lc91277;
Lc9126e:;
eax=M32(ecx,1200);
eax=eax+0x74u;
Lc91277:;
x1=x7;
x4=x7;
x1=S_mulss(x1,v_d(M32(esi,480)));
x2=x7;
x4=S_mulss(x4,v_d(M32(esi,496)));
x3=x7;
x2=S_mulss(x2,v_d(M32(esi,484)));
x5=x7;
x5=S_mulss(x5,v_d(M32(esi,500)));
x0=x1;
x0=S_addss(x0,x4);
x3=S_mulss(x3,v_d(M32(esi,488)));
x6=x7;
x6=S_mulss(x6,v_d(M32(esi,504)));
M32(ebp,8)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x7=v_d(M32(ebp,8));
x7=S_mulss(x7,x0);
M32(ebp,8)=x7[0];
x7=x2;
x7=S_addss(x7,x5);
x7=S_mulss(x7,x0);
M32(ebp-0x8u,0)=x7[0];
x7=x6;
x7=S_addss(x7,x3);
x7=S_mulss(x7,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(ebp-0x4u,0)=x7[0];
x7=v_d(M32(ebp-0x8u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,12));
x0=S_mulss(x0,v_d(M32(0x3934bb8u,0)));
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x1cu,0);
MV(esi,544)=x0;
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(eax,16)));
M32(ebp-0x1cu,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,20)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,24)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,28));
x0=S_mulss(x0,v_d(M32(0x3934bb8u,0)));
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x1cu,0);
MV(esi,560)=x0;
x1=S_mulss(x1,v_d(M32(eax,32)));
x0=v_d(M32(eax,44));
x2=S_mulss(x2,v_d(M32(eax,36)));
x3=S_mulss(x3,v_d(M32(eax,40)));
M32(ebp-0x1cu,0)=x1[0];
x1=(V){0,0,0,0};
x0=S_mulss(x0,x1);
M32(ebp-0x18u,0)=x2[0];
x2=v_d(M32(ebp,8));
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x14u,0)=x3[0];
x0=MV(ebp-0x1cu,0);
MV(esi,576)=x0;
x0=v_d(M32(eax,60));
x4=S_mulss(x4,v_d(M32(eax,48)));
x5=S_mulss(x5,v_d(M32(eax,52)));
x6=S_mulss(x6,v_d(M32(eax,56)));
x0=S_mulss(x0,x1);
M32(ebp-0x1cu,0)=x4[0];
M32(ebp-0x18u,0)=x5[0];
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x14u,0)=x6[0];
x0=MV(ebp-0x1cu,0);
MV(esi,592)=x0;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,64)));
ecx=(edi+1264);
edx=0x6u;
M32(ebp-0x1cu,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,68)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,72)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,76));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x1cu,0);
MV(esi,608)=x0;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,80)));
M32(ebp-0x1cu,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,84)));
x7=v_d(M32(ebp-0xcu,0));
x7=S_shufps(x7,x7,0);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,88)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,92));
eax=(esi+548);
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x1cu,0);
MV(esi,624)=x0;
Lc914a3:;
x0=MV(ecx-0x8u,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x7);
MV(ebp-0x1cu,0)=x0;
x0=MV(ebp-0x1cu,0);
MV(eax,92)=x0;
x0=v_d(M32(eax-0x4u,0));
x0=S_subss(x0,v_d(M32(eax,92)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(eax,96)));
M32(eax,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(eax,100)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(eax,104)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc914a3;}
Lc914fb:;
ecx=M32(edi,48);
eax=(ebp-0x18u);
x4=v_d(M32(edi,1352));
x5=v_d(M32(edi,1356));
x6=v_d(M32(edi,1360));
ecx=M32(ecx,1828);
esp-=4;M32(esp,0)=eax;
x4=S_mulss(x4,x7);
x5=S_mulss(x5,x7);
x6=S_mulss(x6,x7);
CP(0xc91531)g_esp=esp;eax=f_c27e20(ecx,0);esp+=8;
x1=v_d(M32(ebp-0x18u,0));
x0=x4;
x0=S_addss(x0,v_d(M32(esi,208)));
x3=v_d(M32(ebp-0x10u,0));
x7=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
edi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x2);
M32(esi,208)=x0[0];
x0=x5;
x2=v_d(M32(ebp-0x14u,0));
x3=S_subss(x3,x6);
x0=S_addss(x0,v_d(M32(esi,212)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x1=S_subss(x1,x4);
M32(esi,212)=x0[0];
x2=S_subss(x2,x5);
x0=x6;
x0=S_addss(x0,v_d(M32(esi,216)));
M32(esi,216)=x0[0];
x0=v_d(M32(esi,220));
x0=S_addss(x0,x7);
M32(esi,220)=x0[0];
x1=S_addss(x1,v_d(M32(esi,224)));
M32(esi,224)=x1[0];
x2=S_addss(x2,v_d(M32(esi,228)));
M32(esi,228)=x2[0];
x3=S_addss(x3,v_d(M32(esi,232)));
M32(esi,232)=x3[0];
x0=v_d(M32(esi,236));
x0=S_addss(x0,x7);
M32(esi,236)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c91600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc91600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=0;

Lc91610:;
ecx=M32(ebp,12);
edi=esi;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx,0);
eax=eax*esi;
eax=eax+M32(edx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,4);
eax=eax*esi;
eax=eax+M32(edx,4);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,8);
eax=eax*esi;
eax=eax+M32(edx,8);
edx=(ebp-0x10u);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,48);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1904);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xc91651)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9167b;}
Lc91657:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9167b;}
Lc9165d:;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9167b;}
Lc91663:;
eax=M32(ebx,48);
ecx=M32(eax,1904);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
edx=M32(edx,36);
{u32 t=edx;CP(0xc91677)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc91610;}
Lc9167b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_c91690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc91690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x510u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,48);
ecx=M32(ebx,268);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,1816);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edi=M32(eax,64);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,20);CP(0xc916c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M16(ebp-0x14u,0)=0x101u;
M32(ebp-0x10u,0)=0x0u;
M16(ebp-0xcu,0)=0x0u;
{u32 t=M32(eax,72);CP(0xc916e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb4u);
CP(0xc916f7)g_esp=esp;eax=f_cd33e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x440u;
eax=(ebp-0x4fcu);
M32(ebp-0x50cu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x508u,0)=0x0u;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
CP(0xc91746)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,48);
eax=(ebp+8);
esp=esp+0xcu;
M16(ebp,8)=0x0u;
M8(ebp,10)=0x0u;
M32(ebp-0x10u,0)=0x1000100u;
M32(ebp-0x14u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M8(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x50cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37c5bd0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=esi;
CP(0xc91794)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x24u;
ecx=esi;
{u32 t=M32(eax,24);CP(0xc9179e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=0;
Lc917a0:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,340);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc917b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,644);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc917c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,652);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc917d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,1368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc917ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc917a0;}
Lc917f2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,340);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xc917ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,644);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xc9180c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,652);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xc91819)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,1368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xc91826)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,1517)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c91840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc91840:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27323b5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,1392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91b91;}
Lc91880:;
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(0x42bbd20u,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc91ba6;}
Lc9189c:;
{u32 t=M32(0x42bbd2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bbd28u,0);esp-=4;M32(esp,0)=t;}
CP(0xc918b0)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bbd30u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc91bff;}
Lc918c8:;
{u32 t=M32(0x42bbd3cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x42bbd38u,0);esp-=4;M32(esp,0)=t;}
CP(0xc918dc)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,180);
eax=M32(0x40bf7e4u,0);
M32(ebp-0x30u,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0x34u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(esi,1252);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc91997;}
Lc91908:;
eax=(edx+100);
edi=0;
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+52);
M32(ebp-0x1cu,0)=eax;

Lc91920:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9194e;}
Lc91926:;
{u32 a=M32(ecx,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9194e;}
Lc9192c:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x8u;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc91920;}
Lc91935:;
ecx=M32(ebp-0x1cu,0);
eax=(edx+4);
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0xc91944)g_esp=esp;eax=f_b3b770(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
M8(eax,100)=0x1u;
Lc9194e:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc91997;}
Lc91954:;
ecx=M32(esi,1252);
{u8 a=M8(ecx,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91997;}
Lc91960:;
eax=(esi+1352);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
edx=(esi+1256);
CP(0xc91975)g_esp=esp;eax=f_c4ceb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+44);
SG(ebx);CP(0xc91980)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
{u8 a=M8(esi,1516),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91997;}
Lc91989:;
eax=(esi+1544);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc91997)g_esp=esp;eax=f_c942a0(ecx,0);esp+=8;edx=RG(edx);
Lc91997:;
CP(0xc9199c)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,48);
MD(ebp-0x28u,0)=ST(0);fp_pop();
eax=M32(eax,1872);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc919b7;}
Lc919ae:;
M8(esi,1592)=0x1u;
goto Lc91a22;
Lc919b7:;
{u8 a=M8(esi,1516),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc91a22;}
Lc919c0:;
x0=v_q(M64(esi,1472));
x3=v_q(M64(ebx,24));
x1=v_q(M64(0x399a950u,0));
x0=S_subsd(x0,x3);
x2=v_q(M64(ebp-0x28u,0));
x0=S_andps(x0,x1);
{double a=v_g(x0),b=MD(0x3990858u,0);da=a;db=b;}
if((da>db)){goto Lc91a04;}
Lc919eb:;
x0=v_q(M64(esi,1480));
x0=S_subsd(x0,x2);
x0=S_andps(x0,x1);
{double a=v_g(x0),b=MD(0x39907a0u,0);da=a;db=b;}
if((!(da>db))){goto Lc91a22;}
Lc91a04:;
eax=(esi+1520);
M64(esi,1472)=v_lo64(x3);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M64(esi,1480)=v_lo64(x2);
CP(0xc91a22)g_esp=esp;eax=f_c942a0(ecx,0);esp+=8;edx=RG(edx);
Lc91a22:;
{u8 a=M8(esi,1517),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,8);
if((fa!=fb)){goto Lc91a3f;}
Lc91a2e:;
{u8 a=M8(esi,1516),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91a3f;}
Lc91a37:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xc91a3f)g_esp=esp;eax=f_c91690(ecx,edx);esp+=8;
Lc91a3f:;
{u8 a=M8(esi,1592),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,1568);
if((fa==fb)){goto Lc91adc;}
Lc91a52:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc91ad3;}
Lc91a56:;

Lc91a60:;
ecx=M32(esi,1580);
eax=M32(edx,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx*4,0);
ecx=esi;
{u32 t=eax;CP(0xc91a73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,1568);
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(esi,1580),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc91acf;}
Lc91a8f:;
edx=M32(esi,1572);
eax=M32(esi,1576);
M32(esi,1568)=edx;
M32(esi,1572)=eax;
M32(esi,1576)=0x0u;
M32(esi,1580)=0x0u;
M32(esi,1588)=0x1u;
M32(esi,1584)=0x0u;
Lc91acf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc91a60;}
Lc91ad3:;
M8(esi,1592)=0x0u;
goto Lc91b16;
Lc91adc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc91b16;}
Lc91ae0:;
ecx=M32(esi,1580);
eax=M32(edx,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx*4,0);
ecx=esi;
{u32 t=eax;CP(0xc91af3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,1568);
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(esi,1580),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc91b16;}
Lc91b0f:;
ecx=esi;
CP(0xc91b16)g_esp=esp;eax=f_c942f0(ecx,0);esp+=4;
Lc91b16:;
ecx=M32(ebx,12);
x0=v_d(M32(ecx,508));
x0=S_addss(x0,v_d(M32(ecx,492)));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc91b55;}
Lc91b37:;
{u8 a=M8(esi,1516),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91b55;}
Lc91b40:;
{u32 a=M32(esi,1252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc91b55;}
Lc91b49:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0xc91b55)g_esp=esp;eax=f_c91c60(ecx,edx);esp+=16;edx=RG(edx);
Lc91b55:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
M32(eax,180)=ecx;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc91b76)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc91b8e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
Lc91b91:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
Lc91ba6:;
esp-=4;M32(esp,0)=0x42bbd20u;
CP(0xc91bb0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbd20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9189c;}
Lc91bc0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cc5c4u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc91bd8)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbd28u,0)=eax;
M32(0x42bbd2cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bbd20u;
CP(0xc91bf7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc9189c;
Lc91bff:;
esp-=4;M32(esp,0)=0x42bbd30u;
CP(0xc91c09)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbd30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc918c8;}
Lc91c19:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cc5d4u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xc91c2e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbd38u,0)=eax;
M32(0x42bbd3cu,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bbd30u;
CP(0xc91c4a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc918c8;
}
u32 f_c91c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc91c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
SG(ebx);SG(edi);CP(0xc91c73)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc91ce7;}
Lc91c7a:;
eax=M32(ebp,16);
x0=v_q(M64(eax,0));
ebx=M32(eax,8);
M64(ebp-0x5cu,0)=v_lo64(x0);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0x64u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=ebx;
x0=v_d(M32(ebp-0x1cu,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x10u,0)=eax;
x0=v_d(M32(ebp-0x10u,0));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp,16)=x0[0];
goto Lc91d6d;
Lc91ce7:;
x0=v_d(M32(edi,176));
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(edi,180));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(edi,184));
M32(ebp-0x1cu,0)=x0[0];
ebx=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edi,160));
M32(ebp,16)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,164));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,168));
M32(ebp-0x10u,0)=x0[0];
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_q(M64(ebp-0x24u,0));
M64(ebp-0x5cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M64(ebp-0x64u,0)=v_lo64(x0);
Lc91d6d:;
x0=v_d(M32(esi,1492));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x40u,0)=ebx;
g_x0=x0;CP(0xc91d83)g_esp=esp;eax=f_768e60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc91d9a;}
Lc91d87:;
x0=v_q(M64(ebp-0x5cu,0));
M64(esi,1492)=v_lo64(x0);
M32(esi,1500)=ebx;
Lc91d9a:;
x0=v_d(M32(esi,1504));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0xc91daa)g_esp=esp;eax=f_768e60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc91dc4;}
Lc91dae:;
x0=v_q(M64(ebp-0x64u,0));
eax=M32(ebp-0x38u,0);
M64(esi,1504)=v_lo64(x0);
M32(esi,1512)=eax;
Lc91dc4:;
{u8 a=M8(esi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc92084;}
Lc91dce:;
ebx=M32(esi,48);
eax=M32(ebx,1872);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc91de9;}
Lc91ddd:;
M32(esi,80)=0x3f800000u;
goto Lc91ef7;
Lc91de9:;
x0=v_d(M32(ebp-0x30u,0));
x0=S_subss(x0,v_d(M32(esi,1492)));
x1=v_d(M32(ebp,16));
x1=S_mulss(x1,v_d(M32(esi,1504)));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,v_d(M32(esi,1496)));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(esi,1500)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,v_d(M32(esi,1508)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,v_d(M32(esi,1512)));
x0=S_addss(x0,x1);
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xc91e5b)g_esp=esp;eax=f_c7c400(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398f97cu,0)));
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x1);
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc91e90)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398f97cu,0)));
x2=v_d(M32(ebp-0x34u,0));
x1=v_q(M64(ebx,32));
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(0x3cec830u,0));
x2=S_minss(x2,v_d(M32(0x398fab0u,0)));
x1=S_cvtpd2ps(x1,x1);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(0x398fe6cu,0));
x2=S_addss(x2,v_d(M32(esi,80)));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lc91ee5;}
Lc91edf:;
x0=v_ss(x0,x2);
goto Lc91ee9;
Lc91ee5:;
x0=v_ss(x0,x1);
Lc91ee9:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,80)=x0[0];
if((!(da>=db))){goto Lc9207c;}
Lc91ef7:;
ecx=M32(esi,652);
edx=(esi+652);
eax=M32(esi,644);
ebx=(esi+644);
M32(edx,0)=eax;
eax=M32(ebx,4);
M32(ebx,0)=ecx;
ecx=M32(edx,4);
M32(edx,4)=eax;
M32(ebx,4)=ecx;
{u32 a=M32(esi,264),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esi,76)=0x0u;
if((fa<=fb)){goto Lc92031;}
Lc91f30:;
edx=(esi+680);
edi=0;

Lc91f40:;
ecx=M32(edx-0x4u,0);
edx=(edx+48);
eax=M32(edx,236);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx-0x34u,0)=eax;
M32(edx,236)=ecx;
ecx=M32(edx-0x30u,0);
eax=M32(edx,240);
M32(edx-0x30u,0)=eax;
M32(edx,240)=ecx;
ecx=M32(edx-0x2cu,0);
eax=M32(edx,244);
M32(edx-0x2cu,0)=eax;
M32(edx,244)=ecx;
ecx=M32(edx-0x28u,0);
eax=M32(edx,248);
M32(edx-0x28u,0)=eax;
M32(edx,248)=ecx;
ecx=M32(edx-0x24u,0);
eax=M32(edx,252);
M32(edx-0x24u,0)=eax;
M32(edx,252)=ecx;
ecx=M32(edx-0x20u,0);
eax=M32(edx,256);
M32(edx-0x20u,0)=eax;
M32(edx,256)=ecx;
ecx=M32(edx-0x1cu,0);
eax=M32(edx,260);
M32(edx-0x1cu,0)=eax;
M32(edx,260)=ecx;
ecx=M32(edx-0x18u,0);
eax=M32(edx,264);
M32(edx-0x18u,0)=eax;
M32(edx,264)=ecx;
ecx=M32(edx-0x14u,0);
eax=M32(edx,268);
M32(edx-0x14u,0)=eax;
M32(edx,268)=ecx;
ecx=M32(edx-0x10u,0);
eax=M32(edx,272);
M32(edx-0x10u,0)=eax;
M32(edx,272)=ecx;
ecx=M32(edx-0xcu,0);
eax=M32(edx,276);
M32(edx-0xcu,0)=eax;
M32(edx,276)=ecx;
ecx=M32(edx-0x8u,0);
eax=M32(edx,280);
M32(edx-0x8u,0)=eax;
M32(edx,280)=ecx;
{u32 a=edi,b=M32(esi,264);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc91f40;}
Lc92028:;
edi=M32(ebp,12);
edx=(esi+652);
Lc92031:;
esp-=4;M32(esp,0)=edx;
ecx=(esi+668);
CP(0xc9203d)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cfdac8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+660);
if((fa!=fb)){goto Lc9206a;}
Lc9204c:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9206a;}
Lc92052:;
{u32 a=M32(eax,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9206a;}
Lc92058:;
esp-=4;M32(esp,0)=ebx;
CP(0xc9205e)g_esp=esp;eax=f_c2f0b0(ecx,0);esp+=8;edx=RG(edx);
M32(edi,524)=0x0u;
goto Lc92084;
Lc9206a:;
esp-=4;M32(esp,0)=ebx;
CP(0xc92070)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,524)=0x0u;
goto Lc92084;
Lc9207c:;
M32(edi,524)=x0[0];
Lc92084:;
edx=M32(esi,48);
eax=M32(edx,2184);
ebx=M32(edx,1832);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc920a2;}
Lc92098:;
edi=0x1u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc920a7;}
Lc920a2:;
edi=0x2u;
Lc920a7:;
eax=M32(ebx,24);
x4=(V){0,0,0,0};
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
ecx=(eax+eax*4);
eax=M32(ebx,520);
ecx=ecx+ecx;
x0=S_mulss(x0,v_d(M32(eax+ecx*8,16)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc9260c;}
Lc920d2:;
eax=M32(edx,1828);
x3=v_d(M32(0x398fae0u,0));
x0=v_q(M64(eax,4));
ebx=M32(eax,12);
M64(ebp-0x24u,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x24u,0));
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x1cu,0)=ebx;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
x0=S_mulss(x0,x3);
x3=v_d(M32(0x398fe44u,0));
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp,12)=x1[0];
if((!(da>db))){goto Lc92130;}
Lc9212c:;
x1=S_subss(x1,x3);
Lc92130:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
edi=S_tt(v_f(x1));
if((!(da>db))){goto Lc9213d;}
Lc92139:;
x0=S_subss(x0,x3);
Lc9213d:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
ecx=S_tt(v_f(x0));
if((!(da>db))){goto Lc9214a;}
Lc92146:;
x2=S_subss(x2,x3);
Lc9214a:;
eax=S_tt(v_f(x2));
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x70u,0)=eax;
ecx=M32(edx,1904);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,36);
{u32 t=eax;CP(0xc92168)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9260c;}
Lc92170:;
x0=v_d(M32(0x3990e68u,0));
x2=(V){0,0,0,0};
x1=v_d(M32(ebp,16));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(0x3990998u,0));
x1=S_mulss(x1,x0);
M32(ebp,16)=x1[0];
x1=v_d(M32(ebp-0x28u,0));
x1=S_mulss(x1,x0);
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp,12));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto Lc921d7;}
Lc921d3:;
x0=S_subss(x0,x1);
Lc921d7:;
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x34u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc921e9;}
Lc921e5:;
x0=S_subss(x0,x1);
Lc921e9:;
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc921fb;}
Lc921f7:;
x0=S_subss(x0,x1);
Lc921fb:;
eax=S_tt(v_f(x0));
M32(ebp-0x74u,0)=edx;
edx=(ebp-0x7cu);
M32(ebp-0x78u,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x7cu,0)=eax;
eax=M32(esi,48);
ecx=M32(eax,1904);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xc9221e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebp,14),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9224c;}
Lc92224:;
{u8 a=M8(ebp,13),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9224c;}
Lc9222a:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9224c;}
Lc92230:;
x0=v_q(M64(ebp-0x4cu,0));
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=x0[0];
goto Lc9245a;
Lc9224c:;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x88u);
x0=S_subss(x0,v_d(M32(ebp,16)));
x1=v_d(M32(ebp-0x20u,0));
ecx=esi;
x1=S_subss(x1,v_d(M32(ebp-0x28u,0)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x84u,0)=x1[0];
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x80u,0)=x0[0];
CP(0xc9229c)g_esp=esp;eax=f_c92620(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc922c3;}
Lc922a0:;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
goto Lc92455;
Lc922c3:;
x1=v_d(M32(ebp,16));
eax=(ebp-0x94u);
x0=v_d(M32(ebp-0x24u,0));
x1=S_addss(x1,x1);
x2=v_d(M32(ebp-0x28u,0));
ecx=esi;
x3=v_d(M32(ebp-0x2cu,0));
x2=S_addss(x2,x2);
x3=S_addss(x3,x3);
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,x1);
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_subss(x0,x2);
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,x3);
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x8cu,0)=x0[0];
CP(0xc9233d)g_esp=esp;eax=f_c92620(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc92364;}
Lc92341:;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
goto Lc92455;
Lc92364:;
x0=v_d(M32(ebp,16));
eax=(ebp-0xa0u);
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp,16)=x0[0];
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x98u,0)=x0[0];
CP(0xc923b7)g_esp=esp;eax=f_c92620(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc923e0;}
Lc923bb:;
x0=v_d(M32(ebp,16));
x1=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x10u,0)=x1[0];
goto Lc9245a;
Lc923e0:;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0xacu);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp,16)=x0[0];
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0xa4u,0)=x0[0];
CP(0xc92433)g_esp=esp;eax=f_c92620(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9245a;}
Lc92437:;
x0=v_d(M32(ebp,16));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
Lc92455:;
M32(ebp-0x10u,0)=x0[0];
Lc9245a:;
ecx=(ebp-0x18u);
CP(0xc92462)g_esp=esp;eax=f_c8d620(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9260c;}
Lc9246a:;
x6=v_d(M32(0x398fae0u,0));
x7=(V){0,0,0,0};
x5=v_d(M32(ebp-0x10u,0));
x3=v_d(M32(ebp-0x8u,0));
x0=x5;
x4=v_d(M32(ebp-0x14u,0));
x2=x3;
x0=S_mulss(x0,x6);
x1=x4;
x2=S_mulss(x2,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
x1=S_mulss(x1,x6);
x6=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto Lc924aa;}
Lc924a6:;
x0=S_subss(x0,x6);
Lc924aa:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
edi=S_tt(v_f(x0));
if((!(da>db))){goto Lc924b7;}
Lc924b3:;
x1=S_subss(x1,x6);
Lc924b7:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
edx=S_tt(v_f(x1));
if((!(da>db))){goto Lc924c4;}
Lc924c0:;
x2=S_subss(x2,x6);
Lc924c4:;
eax=M32(esi,84);
ecx=S_tt(v_f(x2));
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=edi;
eax=eax-ecx;
M32(ebp-0x24u,0)=ecx;
x2=v_d(eax);
eax=M32(esi,88);
eax=eax-edx;
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M32(esi,92);
x1=S_cvtdq2ps(x1,x1);
eax=eax-edi;
x2=S_mulss(x2,x2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x2);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(0x3990a20u,0);da=a;db=b;}
if((!(da>db))){goto Lc92595;}
Lc92516:;
{double a=v_f(x3),b=MF(esi,52);da=a;db=b;}
if((!(da>=db))){goto Lc92546;}
Lc9251c:;
{double a=v_f(x4),b=MF(esi,56);da=a;db=b;}
if((!(da>=db))){goto Lc92546;}
Lc92522:;
{double a=v_f(x5),b=MF(esi,60);da=a;db=b;}
if((!(da>=db))){goto Lc92546;}
Lc92528:;
x0=v_d(M32(esi,64));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Lc92546;}
Lc92532:;
x0=v_d(M32(esi,68));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Lc92546;}
Lc9253c:;
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto Lc92595;}
Lc92546:;
{u8 a=M8(esi,79),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
if((fa==fb)){goto Lc92597;}
Lc9254e:;
eax=(esi+1556);
{u32 a=M32(esi,1568),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc92597;}
Lc9255c:;
ecx=esi;
CP(0xc92563)g_esp=esp;eax=f_c942f0(ecx,0);esp+=4;
M32(esi,80)=0x3f800000u;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc92597;}
Lc92573:;
M32(ebp,12)=0x424f5f6u;
eax=M32(ebp,12);
eax=eax-0xa83062u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc92590)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto Lc92597;
Lc92595:;
ebx=(ebx&0xffffff00u)|(u8)(0);
Lc92597:;
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lc925e0;}
Lc925a5:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc925bc;}
Lc925a9:;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc925b4)g_esp=esp;eax=f_c926e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc925bc;}
Lc925b8:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc925c8;
Lc925bc:;
{u8 a=M8(esi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc925e0;}
Lc925c2:;
M8(esi,77)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lc925c8:;
M8(esi,79)=(u8)eax;
ecx=esi;
eax=(esi+1556);
M32(esi,80)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc925e0)g_esp=esp;eax=f_c942a0(ecx,0);esp+=8;edx=RG(edx);
Lc925e0:;
x0=v_q(M64(ebp-0x5cu,0));
eax=M32(ebp-0x40u,0);
M64(esi,1492)=v_lo64(x0);
x0=v_q(M64(ebp-0x64u,0));
M32(esi,1500)=eax;
eax=M32(ebp-0x38u,0);
M64(esi,1504)=v_lo64(x0);
M32(esi,1512)=eax;
Lc9260c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c92620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Lc92620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
x0=v_d(M32(0x398fae0u,0));
x4=(V){0,0,0,0};
x3=v_d(M32(eax,8));
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x3=S_mulss(x3,x0);
esp-=4;M32(esp,0)=esi;
x2=S_mulss(x2,x0);
esi=ecx;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x1=S_mulss(x1,x0);
x0=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto Lc92662;}
Lc9265e:;
x3=S_subss(x3,x0);
Lc92662:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
edx=S_tt(v_f(x3));
if((!(da>db))){goto Lc9266f;}
Lc9266b:;
x1=S_subss(x1,x0);
Lc9266f:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
ecx=S_tt(v_f(x1));
if((!(da>db))){goto Lc9267c;}
Lc92678:;
x2=S_subss(x2,x0);
Lc9267c:;
eax=S_tt(v_f(x2));
M32(ebp-0x4u,0)=edx;
edx=(ebp-0xcu);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
M32(ebp-0xcu,0)=eax;
eax=M32(esi,48);
ecx=M32(eax,1904);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xc9269f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebp,10),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc926d2;}
Lc926a5:;
{u8 a=M8(ebp,9),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc926d2;}
Lc926ab:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc926d2;}
Lc926b1:;
eax=M32(esi,48);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1904);
eax=M32(ecx,0);
eax=M32(eax,36);
{u32 t=eax;CP(0xc926c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc926d2;}
Lc926c9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc926d2:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c926e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc926e0:;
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
esp-=4;M32(esp,0)=0x27323ecu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x42bbd40u,0);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc9302c;}
Lc92732:;
{u32 t=M32(0x42bbd4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe0u);
{u32 t=M32(0x42bbd48u,0);esp-=4;M32(esp,0)=t;}
CP(0xc92749)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,8);
ecx=(esi+104);
M32(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
eax=0x37cc938u;
M64(ebp-0x50u,0)=v_lo64(x0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
Lc92774:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xc9277d)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x1cu,0);
esi=M32(ecx,8);
edx=M32(ecx,4);
ecx=M32(ecx,0);
esi=esi*eax;
ecx=ecx*eax;
edx=edx*eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=esi;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=edx;
M32(eax-0x8u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ecx-0x4u,0)=edx;
M32(ecx,0)=esi;
ecx=ecx+0xcu;
esi=M32(ebp-0x2cu,0);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ecx;
eax=M32(ebp+eax*4-0x48u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
M32(ebp+esi*4-0x60u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x1cu,0);
eax=eax+0xcu;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x37cc980u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc92774;}
Lc927d9:;
eax=esi;
ecx=0x37cc988u;
esi=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x34u,0)=esi;
edx=(eax+176);
M32(ebp-0x68u,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x50u,0);
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x54u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x5cu,0);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x60u,0);
M32(ebp-0x3cu,0)=edx;
goto Lc92815;
Lc92812:;
eax=M32(ebp-0x14u,0);
Lc92815:;
ecx=ecx+0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc92824)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x64u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,0);
esi=M32(eax,0);
eax=M32(eax-0x4u,0);
eax=eax*edx;
ecx=ecx*edx;
esi=esi*edx;
edx=M32(ebp-0x68u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x48u,0)=ecx;
M32(edx-0x8u,0)=ecx;
M32(edx-0x4u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(edx,0)=esi;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc928c4;}
Lc9285e:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,96);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=ecx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc928ac;}
Lc92870:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0x94u,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc938u;
eax=(ebp-0x94u);
M32(ebp-0x90u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8cu,0)=edx;
CP(0xc928a6)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x20u,0);
edx=(ecx+eax);
Lc928ac:;
eax=edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x3cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ebp-0x64u,0);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
Lc928c4:;
if(((i32)fa>=(i32)fb)){goto Lc92923;}
Lc928c6:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,108);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc92911;}
Lc928d6:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0xa0u,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc944u;
eax=(ebp-0xa0u);
M32(ebp-0x9cu,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x98u,0)=edx;
CP(0xc9290c)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x20u,0);
ecx=ecx-eax;
Lc92911:;
eax=ecx;
ecx=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x2cu,0)=ecx;
Lc92923:;
ecx=M32(ebp-0x18u,0);
{u32 a=M32(ecx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc929a1;}
Lc9292c:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x48u,0));
M64(ebp-0xecu,0)=v_lo64(x0);
eax=M32(eax,124);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc92987;}
Lc92949:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0xacu,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc950u;
eax=(ebp-0xacu);
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa4u,0)=edx;
CP(0xc9297f)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
eax=eax+M32(ebp-0x28u,0);
ecx=M32(ebp-0x18u,0);
goto Lc9298d;
Lc92987:;
eax=M32(ebp-0xe8u,0);
Lc9298d:;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x34u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=M32(ecx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
Lc929a1:;
if(((i32)fa>=(i32)fb)){goto Lc92a16;}
Lc929a3:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x48u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
M32(ebp-0x70u,0)=esi;
eax=M32(eax,136);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc92a03;}
Lc929c3:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0xb8u,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc95cu;
eax=(ebp-0xb8u);
M32(ebp-0xb4u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xb0u,0)=edx;
CP(0xc929f9)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+M32(ebp-0x28u,0);
goto Lc92a06;
Lc92a03:;
eax=M32(ebp-0x74u,0);
Lc92a06:;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x38u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
M32(ebp-0x38u,0)=edx;
Lc92a16:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc92a8a;}
Lc92a1b:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x48u,0));
M64(ebp-0x54u,0)=v_lo64(x0);
eax=M32(eax,152);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc92a75;}
Lc92a38:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0xc4u,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc968u;
eax=(ebp-0xc4u);
M32(ebp-0xc0u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xbcu,0)=edx;
CP(0xc92a6e)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x18u,0);
eax=eax+esi;
goto Lc92a77;
Lc92a75:;
eax=esi;
Lc92a77:;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x6cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=edx;
Lc92a8a:;
if(((i32)fa>=(i32)fb)){goto Lc92af8;}
Lc92a8c:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x48u,0));
M64(ebp-0x54u,0)=v_lo64(x0);
eax=M32(eax,164);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc92ae6;}
Lc92aa9:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(edi,4);
ecx=ecx+M32(ebp-0x28u,0);
edx=M32(edi,8);
M32(ebp-0xd0u,0)=eax;
edx=edx+esi;
esp-=4;M32(esp,0)=0x37cc974u;
eax=(ebp-0xd0u);
M32(ebp-0xccu,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xc8u,0)=edx;
CP(0xc92adf)g_esp=esp;eax=f_c91600(ecx,0);esp+=12;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=esi+eax;
Lc92ae6:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x30u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
M32(ebp-0x30u,0)=edx;
Lc92af8:;
{u32 t=(ebp-0x68u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xcu;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x37cc9e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc92812;}
Lc92b0e:;
x0=v_q(M64(edi,0));
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x6cu,0);
esi=M32(ebx,8);
x2=v_d(M32(0x39908ecu,0));
M64(ecx,84)=v_lo64(x0);
eax=M32(edi,8);
M32(ecx,92)=eax;
eax=M32(edi,8);
edx=edx+eax;
eax=eax-M32(ebp-0x30u,0);
edi=M32(edi,4);
ecx=M32(ebp-0x34u,0);
esi=M32(esi,0);
ecx=ecx+edi;
edi=edi-M32(ebp-0x38u,0);
x0=v_d(M32(0x39905bcu,0));
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x3cu,0);
x1=v_d(M32(ebp-0x30u,0));
eax=eax+esi;
esi=esi-M32(ebp-0x2cu,0);
x3=v_d(edi);
edi=M32(ebp-0x14u,0);
x7=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(edi,48);
x4=v_d(esi);
esi=M32(eax,1828);
eax=(ebp-0x58u);
esi=esi+0x4u;
x6=v_d(ecx);
x3=S_cvtdq2ps(x3,x3);
ecx=(esi+4);
x5=v_d(edx);
edx=(esi+8);
x1=S_mulss(x1,x2);
x7=S_cvtdq2ps(x7,x7);
x6=S_cvtdq2ps(x6,x6);
x5=S_cvtdq2ps(x5,x5);
x4=S_cvtdq2ps(x4,x4);
x1=S_addss(x1,x0);
x3=S_mulss(x3,x2);
x7=S_mulss(x7,x2);
x6=S_mulss(x6,x2);
x3=S_addss(x3,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x0);
x4=S_mulss(x4,x2);
x6=S_addss(x6,x0);
x2=v_d(M32(edx,0));
x5=S_addss(x5,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ebp-0x58u,0)=x1[0];
x4=S_addss(x4,x0);
x1=v_d(M32(ecx,0));
if((!(da>db))){eax=edx;}
M32(ebp-0x5cu,0)=x3[0];
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(ebp-0x60u,0)=x4[0];
M32(ebp-0x54u,0)=x7[0];
M32(ebp-0x50u,0)=x6[0];
M32(ebp-0x4cu,0)=x5[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x5cu);
if((!(da>db))){eax=ecx;}
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x60u);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){eax=esi;}
x3=v_d(M32(eax,0));
eax=(ebp-0x4cu);
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x60u,0)=x3[0];
x3=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x5cu,0)=x3[0];
x3=v_d(M32(ebp-0x18u,0));
M32(ebp-0x58u,0)=x3[0];
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(ebp-0x18u,0));
if((!(da>db))){eax=edx;}
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x50u);
x1=MV(edi,52);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x58u);
x6=v_d(M32(ebp-0x20u,0));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x54u);
x0=v_d(M32(0x39908ecu,0));
x7=v_d(M32(ebp-0x1cu,0));
x5=S_subss(x5,x0);
if((!(da>db))){eax=esi;}
x6=S_subss(x6,x0);
x7=S_subss(x7,x0);
x2=S_addss(x2,x0);
x4=S_addss(x4,x0);
x3=v_d(M32(eax,0));
eax=(ebp-0x7cu);
x3=S_addss(x3,x0);
M32(ebp-0x60u,0)=x6[0];
x0=v_q(M64(edi,68));
M64(ebp-0x74u,0)=v_lo64(x0);
x0=x1;
x0=S_shufps(x0,x1,170);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
x0=x1;
M32(ebp-0x5cu,0)=x7[0];
x0=S_shufps(x0,x1,85);
if((!(da>db))){eax=ecx;}
M32(ebp-0x58u,0)=x5[0];
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
ecx=(ebp-0x5cu);
x0=v_d(M32(ebp-0x70u,0));
MV(ebp-0x84u,0)=x1;
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x50u,0)=x2[0];
M32(ebp-0x4cu,0)=x4[0];
M32(ebp-0x18u,0)=x5[0];
x5=v_d(M32(eax,0));
eax=(ebp-0x80u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x1cu,0)=x7[0];
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0x60u);
M32(ebp-0x3cu,0)=x5[0];
x7=v_d(M32(eax,0));
eax=(ebp-0x84u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x20u,0)=x6[0];
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
ecx=(ebp-0x4cu);
x0=v_d(M32(ebp-0x74u,0));
x1=v_d(M32(eax,0));
eax=(ebp-0x70u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x84u,0)=x1[0];
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=(ebp-0x50u);
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x80u,0)=x7[0];
M32(ebp-0x7cu,0)=x5[0];
x5=v_d(M32(eax,0));
eax=(ebp-0x74u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x38u,0)=x3[0];
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
ecx=(ebp-0x54u);
M32(ebp-0x30u,0)=x2[0];
x6=v_d(M32(eax,0));
eax=(ebp-0x78u);
M32(ebp-0x34u,0)=x4[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x14u,0)=x7[0];
M32(ebp-0x64u,0)=x1[0];
M32(ebp-0x88u,0)=x5[0];
M32(ebp-0x28u,0)=x6[0];
x0=v_d(M32(eax,0));
x4=v_d(M32(edi,68));
x2=v_d(M32(ebp-0x38u,0));
x2=S_subss(x2,v_d(M32(ebp-0x20u,0)));
x4=S_subss(x4,v_d(M32(edi,56)));
x3=v_d(M32(edi,72));
x3=S_subss(x3,v_d(M32(edi,60)));
M32(ebp-0x68u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x30u,0));
x1=S_subss(x1,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x74u,0)=x6[0];
x6=S_subss(x6,x7);
x7=v_d(M32(edi,64));
x7=S_subss(x7,v_d(M32(edi,52)));
M32(ebp-0x70u,0)=x5[0];
x5=S_subss(x5,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x2=S_mulss(x2,x1);
M32(ebp-0x6cu,0)=x5[0];
x5=v_d(M32(ebp-0x2cu,0));
x7=S_mulss(x7,x4);
x4=v_d(M32(0x398fc00u,0));
x5=S_mulss(x5,x6);
x7=S_mulss(x7,x3);
x3=v_d(M32(0x398fe44u,0));
x6=x5;
x6=S_mulss(x6,v_d(M32(ebp-0x6cu,0)));
x5=v_d(M32(0x398fae0u,0));
x2=S_mulss(x2,x0);
x2=S_addss(x2,x7);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc92f28;}
Lc92e46:;
x2=v_d(M32(ebp-0x88u,0));
x2=S_addss(x2,v_d(M32(ebp-0x3cu,0)));
x1=v_d(M32(ebp-0x68u,0));
x0=v_d(M32(ebp-0x28u,0));
x1=S_addss(x1,v_d(M32(ebp-0x64u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
x4=(V){0,0,0,0};
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x5);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x5);
if((!(da>db))){goto Lc92e8b;}
Lc92e87:;
x2=S_subss(x2,x3);
Lc92e8b:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
edx=S_tt(v_f(x2));
if((!(da>db))){goto Lc92e98;}
Lc92e94:;
x0=S_subss(x0,x3);
Lc92e98:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
ecx=S_tt(v_f(x0));
if((!(da>db))){goto Lc92ea5;}
Lc92ea1:;
x1=S_subss(x1,x3);
Lc92ea5:;
eax=S_tt(v_f(x1));
M32(ebp-0x44u,0)=ecx;
ecx=M32(edi,48);
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x48u,0)=eax;
ecx=M32(ecx,1904);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xc92ec8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92ef2;}
Lc92ece:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92ef2;}
Lc92ed4:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92ef2;}
Lc92eda:;
eax=M32(edi,48);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1904);
eax=M32(ecx,0);
eax=M32(eax,36);
{u32 t=eax;CP(0xc92eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc92f10;}
Lc92ef2:;
x0=MV(ebp-0x84u,0);
M8(ebp-0x21u,0)=0x1u;
MV(edi,52)=x0;
x0=v_q(M64(ebp-0x74u,0));
M64(edi,68)=v_lo64(x0);
goto Lc92fed;
Lc92f10:;
x3=v_d(M32(0x398fe44u,0));
x4=v_d(M32(0x398fc00u,0));
x5=v_d(M32(0x398fae0u,0));
Lc92f28:;
x2=v_d(M32(ebp-0x34u,0));
x2=S_addss(x2,v_d(M32(ebp-0x18u,0)));
x1=v_d(M32(ebp-0x38u,0));
x0=v_d(M32(ebp-0x30u,0));
x1=S_addss(x1,v_d(M32(ebp-0x20u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
x4=(V){0,0,0,0};
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x5);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x5);
if((!(da>db))){goto Lc92f6a;}
Lc92f66:;
x2=S_subss(x2,x3);
Lc92f6a:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
edx=S_tt(v_f(x2));
if((!(da>db))){goto Lc92f77;}
Lc92f73:;
x0=S_subss(x0,x3);
Lc92f77:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
ecx=S_tt(v_f(x0));
if((!(da>db))){goto Lc92f84;}
Lc92f80:;
x1=S_subss(x1,x3);
Lc92f84:;
eax=S_tt(v_f(x1));
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x48u);
M32(ebp-0x44u,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x48u,0)=eax;
eax=M32(edi,48);
ecx=M32(eax,1904);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xc92fa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92fe9;}
Lc92fad:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92fe9;}
Lc92fb3:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92fe9;}
Lc92fb9:;
eax=M32(edi,48);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1904);
eax=M32(ecx,0);
eax=M32(eax,36);
{u32 t=eax;CP(0xc92fcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc92fe9;}
Lc92fd1:;
x0=MV(ebp-0x60u,0);
M8(ebp-0x21u,0)=0x1u;
MV(edi,52)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(edi,68)=v_lo64(x0);
goto Lc92fed;
Lc92fe9:;
M8(ebp-0x21u,0)=0x0u;
Lc92fed:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc93011)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc9302c:;
esp-=4;M32(esp,0)=0x42bbd40u;
CP(0xc93036)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbd40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc92732;}
Lc93046:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cc568u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc9305e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbd48u,0)=eax;
M32(0x42bbd4cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bbd40u;
CP(0xc9307d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc92732;
}
u32 f_c93090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc93090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,48);
ecx=M32(eax,2068);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9372f;}
Lc930b1:;
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xc930b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,205),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9372f;}
Lc930c5:;
x0=MV(0x3998ab0u,0);
eax=(edi+104);
x1=v_d(M32(0x39908ecu,0));
x2=v_d(M32(0x39905bcu,0));
MV(esp,128)=x0;
M32(esp,16)=eax;
M32(esp,44)=0xeu;
Lc930f3:;
ecx=M32(edi,84);
edx=M32(edi,88);
esi=M32(edi,92);
eax=M32(eax-0x8u,0);
x0=v_d(ecx);
eax=eax+ecx;
x0=S_cvtdq2ps(x0,x0);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,92)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,96)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,100)=x0[0];
x0=v_d(eax);
eax=M32(ecx-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+edx;
edx=(esp+140);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,80)=x0[0];
x0=v_d(eax);
eax=M32(ecx,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+esi;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,84)=x0[0];
x0=v_d(eax);
eax=M32(edi,48);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,88)=x0[0];
ecx=M32(eax,1776);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x40400000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(esp+88);
esp-=4;M32(esp,0)=edx;
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,84);CP(0xc931ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1776);
eax=M32(ecx,0);
MV(esp,440)=x0;
M32(esp,472)=0x3f800000u;
x0=MV(0x3993a10u,0);
edx=M32(eax,104);
eax=M32(esp,84);
M32(esp,484)=eax;
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
MV(esp,464)=x0;
eax=(esp+448);
M32(esp,0)=0x3f000000u;
x0=v_q(M64(esp,84));
esp-=4;M32(esp,0)=eax;
M64(esp,488)=v_lo64(x0);
{u32 t=edx;CP(0xc93229)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esp,16);
eax=eax+0xcu;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
x1=v_d(M32(0x39908ecu,0));
x2=v_d(M32(0x39905bcu,0));
if((fa!=fb)){goto Lc930f3;}
Lc9324f:;
x0=v_q(M64(edi,68));
ecx=M32(edi,48);
x3=MV(edi,52);
M64(esp,96)=v_lo64(x0);
x0=MV(0x3999e90u,0);
x4=v_d(M32(esp,100));
x5=v_d(M32(esp,96));
MV(esp,52)=x0;
eax=M32(ecx,1828);
MV(esp,80)=x3;
x6=v_d(M32(esp,92));
x7=v_d(M32(esp,84));
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc9329a:;
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc932a4:;
x1=v_d(M32(eax,12));
{double a=v_f(x1),b=MF(esp,88);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc932b0:;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc932b5:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc932ba:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lc932cf;}
Lc932bf:;
M32(esp,56)=0x3f800000u;
M32(esp,60)=0x0u;
Lc932cf:;
x0=v_d(M32(0x398fc00u,0));
x2=x6;
x6=x5;
M32(esp,224)=0x3f800000u;
x5=S_addss(x5,v_d(M32(esp,84)));
x6=S_subss(x6,x7);
M32(esp,176)=0x3f800000u;
x2=S_subss(x2,x3);
M32(esp,320)=0x3f800000u;
x7=x4;
M32(esp,272)=0x3f800000u;
x7=S_subss(x7,v_d(M32(esp,88)));
x4=S_addss(x4,v_d(M32(esp,88)));
x6=S_mulss(x6,x0);
M32(esp,416)=0x3f800000u;
x2=S_mulss(x2,x0);
x7=S_mulss(x7,x0);
x0=v_d(M32(esp,92));
x0=S_addss(x0,x3);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x3=(V){0,0,0,0};
M32(esp,44)=x4[0];
x1=x4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_subss(x1,x3);
M32(esp,16)=x5[0];
x5=S_subss(x5,x3);
x4=v_d(M32(esp,16));
M32(esp,48)=x0[0];
x4=S_addss(x4,x3);
x0=MV(0x3993a10u,0);
x3=v_d(M32(esp,44));
MV(esp,192)=x0;
x0=MV(0x3993a10u,0);
MV(esp,208)=x0;
x0=v_d(M32(esp,48));
x0=S_subss(x0,x2);
M32(esp,236)=x1[0];
x2=S_addss(x2,v_d(M32(esp,48)));
M32(esp,332)=x1[0];
x1=v_d(M32(esp,48));
M32(esp,232)=x5[0];
M32(esp,228)=x0[0];
x0=(V){0,0,0,0};
x3=S_addss(x3,x0);
M32(esp,180)=x2[0];
x0=MV(0x3993a10u,0);
x2=v_d(M32(esp,48));
MV(esp,144)=x0;
x0=MV(0x3993a10u,0);
MV(esp,160)=x0;
x0=(V){0,0,0,0};
M32(esp,184)=x4[0];
x2=S_subss(x2,x0);
M32(esp,188)=x3[0];
x0=MV(0x3993a10u,0);
MV(esp,288)=x0;
x0=MV(0x3993a10u,0);
MV(esp,304)=x0;
x0=v_d(M32(esp,16));
x0=S_subss(x0,x6);
M32(esp,324)=x2[0];
x6=S_addss(x6,v_d(M32(esp,16)));
M32(esp,284)=x3[0];
M32(esp,420)=x2[0];
M32(esp,424)=x5[0];
M32(esp,328)=x0[0];
x0=(V){0,0,0,0};
x1=S_addss(x1,x0);
M32(esp,280)=x6[0];
x0=MV(0x3993a10u,0);
MV(esp,240)=x0;
x0=MV(0x3993a10u,0);
MV(esp,256)=x0;
x0=MV(0x3993a10u,0);
MV(esp,384)=x0;
x0=MV(0x3993a10u,0);
MV(esp,400)=x0;
x0=v_d(M32(esp,44));
M32(esp,276)=x1[0];
x0=S_subss(x0,x7);
M32(esp,368)=0x3f800000u;
x7=S_addss(x7,v_d(M32(esp,44)));
esp-=4;M32(esp,0)=0x1u;
M32(esp,376)=x1[0];
edx=(esp+56);
M32(esp,380)=x4[0];
M32(esp,432)=x0[0];
x0=MV(0x3993a10u,0);
MV(esp,340)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(0x3993a10u,0);
MV(esp,360)=x0;
esp-=4;M32(esp,0)=edx;
M32(esp,392)=x7[0];
edx=(esp+204);
ecx=M32(ecx,1776);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc93565)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1776);
edx=(esp+156);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc9358c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1776);
edx=(esp+300);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc935b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1776);
edx=(esp+252);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc935da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1776);
edx=(esp+396);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc93601)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,1776);
edx=(esp+348);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,104);CP(0xc93628)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1776);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x40400000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(esp+200);
esp-=4;M32(esp,0)=edx;
edx=(esp+252);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,84);CP(0xc93659)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1776);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x40400000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(esp+296);
esp-=4;M32(esp,0)=edx;
edx=(esp+348);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,84);CP(0xc9368a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1776);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x40400000u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(esp+392);
esp-=4;M32(esp,0)=edx;
edx=(esp+444);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,84);CP(0xc936bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,48);
edx=(esp+80);
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1776);
esp-=4;M32(esp,0)=0x3d1dce8u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f000000u;
eax=M32(ecx,0);
MV(esp,96)=x0;
esp-=4;M32(esp,0)=edx;
x0=MV(0x3993a10u,0);
MV(esp,116)=x0;
M32(esp,132)=0x3f800000u;
x0=v_d(M32(esp,68));
M32(esp,136)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,140)=x0[0];
x0=v_d(M32(esp,64));
M32(esp,144)=x0[0];
{u32 t=M32(eax,104);CP(0xc9372f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9372f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c93740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc93740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc937e9;}
Lc93752:;
switch(edx){case 0:goto Lc93759;case 1:goto Lc93785;case 2:goto Lc937b1;case 3:goto Lc937c1;case 4:goto Lc937e9;case 5:goto Lc937d1;default:BADJMP(0xc93752,edx);}
Lc93759:;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x3f800000u;
Lc93767:;
x2=v_d(M32(0x3990184u,0));
Lc9376f:;
edx=(ebp-0xcu);
M32(ebp-0x4u,0)=0x0u;
g_x2=x2;CP(0xc9377e)g_esp=esp;eax=f_852120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc93785:;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x3f800000u;
Lc93793:;
x2=v_d(M32(0x3990f7cu,0));
edx=(ebp-0xcu);
M32(ebp-0x4u,0)=0x0u;
g_x2=x2;CP(0xc937aa)g_esp=esp;eax=f_852120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc937b1:;
M32(ebp-0xcu,0)=0x3f800000u;
M32(ebp-0x8u,0)=0x0u;
goto Lc93793;
Lc937c1:;
M32(ebp-0xcu,0)=0x3f800000u;
M32(ebp-0x8u,0)=0x0u;
goto Lc93767;
Lc937d1:;
x2=v_d(M32(0x39907e8u,0));
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x3f800000u;
goto Lc9376f;
Lc937e9:;
x0=MV(0x29a4dd4u,0);
MV(esi,0)=x0;
x0=MV(0x29a4de4u,0);
MV(esi,16)=x0;
eax=M32(0x29a4df4u,0);
M32(esi,32)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c93830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc93830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732421u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(g_fs,44);
edx=M32(eax,0);
eax=M32(0x42bbd50u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc93b2c;}
Lc93876:;
{u32 t=M32(0x42bbd5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bbd58u,0);esp-=4;M32(esp,0)=t;}
CP(0xc9388a)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp-0x8u;
eax=M32(ebx,48);
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37cc548u;
M32(eax,4)=0xeu;
eax=esp;
M32(eax,0)=0x37cc558u;
M32(eax,4)=0xeu;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0xc938c7)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(ebp-0xacu,0);
ebx=ebx|0xffffffffu;
edi=M32(eax,0);
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc938f8;}
Lc938d9:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc938f8;}
Lc938e2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc938e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc938f8;}
Lc938f1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc938f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc938f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc93919;}
Lc938fc:;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc93911)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
goto Lc93af4;
Lc93919:;
ebx=M32(ebp,12);
ecx=(ebp-0x64u);
edx=ebx;
CP(0xc93926)g_esp=esp;eax=f_c93740(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,16);
x0=v_d(M32(ebp-0x64u,0));
esi=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xa8u,0)=x0[0];
x1=S_divss(x1,v_d(M32(0x3990948u,0)));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x9cu,0)=0x3f800000u;
M32(ebp-0x8cu,0)=0x3f800000u;
M32(ebp-0x7cu,0)=0x3f800000u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
x0=v_d(M32(ebp-0x60u,0));
{u32 t=M32(ecx+edi*8,268);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa4u,0)=x0[0];
ecx=esi;
x0=v_d(M32(ebp-0x5cu,0));
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(ebp-0x58u,0));
M32(ebp-0x98u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
M32(ebp-0x84u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
M32(ebp-0x80u,0)=x0[0];
M32(ebp-0x78u,0)=x1[0];
{u32 t=M32(eax,20);CP(0xc939fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp+13);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
M16(ebp,13)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
M8(ebp,15)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x28u,0)=0x1000100u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
M16(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M16(ebp-0x18u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xc93a3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xc93a49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xc93a5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M16(ebp-0x20u,0)=0x1u;
ecx=esi;
M32(ebp-0x1cu,0)=0x0u;
M16(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,72);CP(0xc93a7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,48);
eax=M32(eax,1828);
ecx=M32(eax,1192);
eax=M32(esi,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,96);CP(0xc93aa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3u;
ecx=(ecx+16);
esp-=4;M32(esp,0)=0x1u;
CP(0xc93abc)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,24);CP(0xc93ac3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edi*8,268);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,8);CP(0xc93ad9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc93aee)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
ebx=ebx|0xffffffffu;
Lc93af4:;
esi=M32(ebp,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc93b19;}
Lc93afb:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc93b19;}
Lc93b04:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc93b0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc93b19;}
Lc93b12:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc93b19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc93b19:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Lc93b2c:;
esp-=4;M32(esp,0)=0x42bbd50u;
CP(0xc93b36)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbd50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93876;}
Lc93b46:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cc580u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x1u;
CP(0xc93b5b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbd58u,0)=eax;
M32(0x42bbd5cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42bbd50u;
CP(0xc93b77)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc93876;
}
u32 f_c93b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc93b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x708u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,76)=esi;
edi=M32(esi,1584);
M32(esp,40)=edi;
eax=(edi+1);
M32(esi,1584)=eax;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc93bd9;}
Lc93bb0:;
M32(esp,44)=0x46ae37au;
eax=M32(esp,44);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0xee1e6eu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc93bd6)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lc93bd9:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bbd60u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc93e2a;}
Lc93bf2:;
eax=M32(esi,48);
ecx=M32(eax,132);
esi=M32(eax,1828);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xc93c08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(esp+80);
eax=(eax&0xffffff00u)|(u8)(M8(eax,81));
M8(esp,15)=(u8)eax;
CP(0xc93c18)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esp,15);
ecx=(esp+80);
eax=(eax+eax*2);
eax=(edi+eax*2);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x42bbd68u;
esp-=4;M32(esp,0)=eax;
CP(0xc93c35)g_esp=esp;eax=f_c9b760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x6=g_x6;
x3=v_d(M32(0x3990d2cu,0));
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(0x3990184u,0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+88);
M32(esp,0)=0x3f000000u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;CP(0xc93c60)g_esp=esp;eax=f_c9b810(ecx,0);esp+=12;edx=RG(edx);
esi=esi+0xa0u;
edi=(esp+896);
ecx=0xe4u;
eax=(esp+80);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esp-=4;M32(esp,0)=eax;
ecx=(esp+900);
CP(0xc93c85)g_esp=esp;eax=f_c9b320(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,76);
{u8 a=M8(esi,1516),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc93d3f;}
Lc93c96:;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xc93cb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+896);
esp-=4;M32(esp,0)=0x390u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc93cc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,48);
ecx=M32(eax,1828);
eax=M32(ecx,124);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc93cf3;}
Lc93cd7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93d08;}
Lc93cdc:;
ecx=M32(ecx,1204);
eax=(esp+80);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc93cf1)g_esp=esp;eax=f_c518d0(ecx,edx);esp+=20;edx=RG(edx);
goto Lc93d08;
Lc93cf3:;
ecx=M32(ecx,1200);
eax=(esp+80);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc93d08)g_esp=esp;eax=f_c49cc0(ecx,edx);esp+=20;edx=RG(edx);
Lc93d08:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,24);CP(0xc93d0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,340);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc93d28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,1368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,268);esp-=4;M32(esp,0)=t;}
goto Lc93df0;
Lc93d3f:;
ecx=M32(esi,1416);
M32(esp,44)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc93d64;}
Lc93d4d:;
eax=M32(esp,40);
ecx=M32(esi+eax*8,1424);
M32(esp,44)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc93e22;}
Lc93d64:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,20);CP(0xc93d79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+896);
esp-=4;M32(esp,0)=0x390u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc93d8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,48);
ecx=M32(eax,1828);
eax=M32(ecx,124);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc93dbb;}
Lc93da0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93dd0;}
Lc93da5:;
ecx=M32(ecx,1204);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc93db9)g_esp=esp;eax=f_c518d0(ecx,edx);esp+=20;edx=RG(edx);
goto Lc93dd0;
Lc93dbb:;
ecx=M32(ecx,1200);
eax=(esp+80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xc93dd0)g_esp=esp;eax=f_c49cc0(ecx,edx);esp+=20;edx=RG(edx);
Lc93dd0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,24);CP(0xc93dd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,44);
{u32 a=ecx,b=M32(esi,1416);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93df7;}
Lc93de3:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,1392);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
Lc93df0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0xc93df7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc93df7:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93e0f;}
Lc93dfe:;
x0=v_d(M32(esp,1216));
M32(esi,1488)=x0[0];
Lc93e0f:;
{u32 a=M32(esi,1584),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93e22;}
Lc93e18:;
M32(esi,1584)=0x0u;
Lc93e22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Lc93e2a:;
esp-=4;M32(esp,0)=0x42bbd60u;
CP(0xc93e34)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbd60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc93bf2;}
Lc93e44:;
x1=v_d(M32(0x398fe6cu,0));
esp=esp-0xcu;
x3=v_d(M32(0x3990f4cu,0));
ecx=esp;
x0=(V){0,0,0,0};
M32(esp,36)=0x0u;
eax=M32(esp,36);
esp=esp-0xcu;
x0=S_unpcklps(x0,x1);
x2=(V){0,0,0,0};
M64(ecx,0)=v_lo64(x0);
x0=v_d(M32(0x3990f4cu,0));
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x2);
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbd68u;
MV(esp,72)=x2;
g_x3=x3;CP(0xc93ea7)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
x2=v_d(M32(0x398fe6cu,0));
ecx=esp;
x3=v_d(M32(0x3990f4cu,0));
x0=x1;
x0=S_unpcklps(x0,x2);
esp=esp-0xcu;
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
x0=x2;
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x1);
M32(esp,48)=0x0u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbda8u;
g_x3=x3;CP(0xc93f02)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
ecx=esp;
M32(esp,48)=0xbf800000u;
eax=M32(esp,48);
x0=x1;
x0=S_unpcklps(x0,x1);
esp=esp-0xcu;
M32(esp,48)=0x0u;
M64(ecx,0)=v_lo64(x0);
x0=x1;
x1=v_d(M32(0x3990f4cu,0));
M32(ecx,8)=eax;
x3=x1;
eax=M32(esp,48);
ecx=esp;
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbde8u;
g_x3=x3;CP(0xc93f58)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
ecx=esp;
M32(esp,48)=0x3f800000u;
eax=M32(esp,48);
x0=x1;
x0=S_unpcklps(x0,x1);
esp=esp-0xcu;
M32(esp,48)=0x0u;
M64(ecx,0)=v_lo64(x0);
x0=x1;
x1=v_d(M32(0x398fe6cu,0));
M32(ecx,8)=eax;
ecx=esp;
eax=M32(esp,48);
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
x3=v_d(M32(0x3990f4cu,0));
M32(ecx,8)=eax;
ecx=0x42bbe28u;
g_x3=x3;CP(0xc93fb3)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
x2=v_d(M32(0x398fe6cu,0));
ecx=esp;
x3=v_d(M32(0x3990f4cu,0));
x0=x1;
x0=S_unpcklps(x0,x2);
esp=esp-0xcu;
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
x0=x1;
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x1);
M32(esp,48)=0xbf800000u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbe68u;
g_x3=x3;CP(0xc9400e)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
x2=v_d(M32(0x398fe6cu,0));
ecx=esp;
x3=v_d(M32(0x3990f4cu,0));
x0=x1;
x0=S_unpcklps(x0,x2);
esp=esp-0xcu;
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
x0=x1;
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x1);
M32(esp,48)=0x3f800000u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbea8u;
g_x3=x3;CP(0xc94069)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x2=MV(esp,72);
esp=esp+0xcu;
x1=v_d(M32(0x3990f4cu,0));
ecx=esp;
x3=v_d(M32(0x398fe6cu,0));
x0=x2;
x0=S_unpcklps(x0,x1);
esp=esp-0xcu;
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
x0=x1;
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x2);
M32(esp,48)=0x0u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbee8u;
g_x3=x3;CP(0xc940c4)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x2=MV(esp,72);
esp=esp+0xcu;
x1=v_d(M32(0x3990f4cu,0));
ecx=esp;
x0=x2;
M32(esp,48)=0x0u;
eax=M32(esp,48);
esp=esp-0xcu;
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
x0=v_d(M32(0x398fe6cu,0));
M32(ecx,8)=eax;
ecx=esp;
M32(esp,48)=0x0u;
eax=M32(esp,48);
x3=v_d(M32(0x398fe6cu,0));
x0=S_unpcklps(x0,x2);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbf28u;
g_x3=x3;CP(0xc94124)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
x3=v_d(M32(0x398fe6cu,0));
ecx=esp;
x0=x1;
M32(esp,48)=0x3f800000u;
eax=M32(esp,48);
esp=esp-0xcu;
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
x0=x1;
x1=v_d(M32(0x3990f4cu,0));
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x1);
M32(esp,48)=0x0u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbf68u;
g_x3=x3;CP(0xc9417f)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x1=MV(esp,72);
esp=esp+0xcu;
ecx=esp;
M32(esp,48)=0xbf800000u;
eax=M32(esp,48);
x0=x1;
x0=S_unpcklps(x0,x1);
esp=esp-0xcu;
M32(esp,48)=0x0u;
M64(ecx,0)=v_lo64(x0);
x0=x1;
x1=v_d(M32(0x398fe6cu,0));
M32(ecx,8)=eax;
x3=x1;
eax=M32(esp,48);
ecx=esp;
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbfa8u;
g_x3=x3;CP(0xc941d5)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x2=MV(esp,72);
esp=esp+0xcu;
x1=v_d(M32(0x3990f4cu,0));
ecx=esp;
x3=v_d(M32(0x398fe6cu,0));
x0=x2;
x0=S_unpcklps(x0,x1);
esp=esp-0xcu;
M32(esp,60)=0x0u;
eax=M32(esp,60);
M64(ecx,0)=v_lo64(x0);
x0=x2;
M32(ecx,8)=eax;
ecx=esp;
x0=S_unpcklps(x0,x2);
M32(esp,48)=0xbf800000u;
eax=M32(esp,48);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=0x42bbfe8u;
g_x3=x3;CP(0xc94230)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
x2=MV(esp,72);
esp=esp+0xcu;
x1=v_d(M32(0x3990f4cu,0));
ecx=esp;
x0=x2;
M32(esp,48)=0x0u;
eax=M32(esp,48);
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
M32(esp,36)=0x3f800000u;
M32(ecx,8)=eax;
eax=M32(esp,36);
esp=esp-0xcu;
x3=v_d(M32(0x398fe6cu,0));
ecx=esp;
x2=S_unpcklps(x2,x2);
M64(ecx,0)=v_lo64(x2);
M32(ecx,8)=eax;
ecx=0x42bc028u;
g_x3=x3;CP(0xc94288)g_esp=esp;eax=f_c910f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x42bbd60u;
CP(0xc94292)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x1cu;
goto Lc93bf2;
}
u32 f_c942a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc942a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0;

Lc942b0:;
edx=M32(ecx+eax*4,1568);
esi=(ecx+eax*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc942da;}
Lc942be:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc942ce;}
Lc942c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc942e0;}
Lc942c6:;
{u32 a=M32(ecx,1580),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc942e0;}
Lc942ce:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc942b0;}
Lc942d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc942da:;
M32(esi,1568)=edi;
Lc942e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c942f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc942f0:;
eax=M32(ecx,1572);
M32(ecx,1568)=eax;
eax=M32(ecx,1576);
M32(ecx,1572)=eax;
M32(ecx,1576)=0x0u;
M32(ecx,1580)=0x0u;
M32(ecx,1588)=0x1u;
M32(ecx,1584)=0x0u;
esp+=4;return eax;
}
u32 f_c94340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc94340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x46cu;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,1584);
M32(esp,16)=esi;
if((fa==fb)){goto Lc9438d;}
Lc94364:;
M32(esp,12)=0x48c14bau;
eax=M32(esp,12);
{u32 t=M32(ebx,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x10f4c1au;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc9438a)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lc9438d:;
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc943c7;}
Lc94394:;
{u8 a=M8(ebx,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc943c7;}
Lc9439a:;
esp-=4;M32(esp,0)=0x458u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc943ab)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esp+32);
CP(0xc943b7)g_esp=esp;eax=f_c1dd00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x116u;
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,16);
edi=M32(ebp,12);
Lc943c7:;
x0=v_d(M32(ebx,64));
x0=S_addss(x0,v_d(M32(ebx,52)));
eax=M32(ebx,48);
x1=v_d(M32(0x398fc00u,0));
ecx=M32(eax,1828);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,78));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,268);esp-=4;M32(esp,0)=t;}
eax=(esp+28);
M32(esp,28)=x0[0];
x0=v_d(M32(ebx,56));
x0=S_addss(x0,v_d(M32(ebx,68)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=edi;
M32(esp,48)=x0[0];
x0=v_d(M32(ebx,60));
x0=S_addss(x0,v_d(M32(ebx,72)));
x0=S_mulss(x0,x1);
M32(esp,52)=x0[0];
CP(0xc9442e)g_esp=esp;eax=f_c1f730(ecx,edx);esp+=28;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc94484;}
Lc94432:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,1368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc94448)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,652);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc9445e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(ebx+1584);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebx,1584),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx,78)=0x1u;
if((fa!=fb)){goto Lc9448e;}
Lc94471:;
M32(ebx,1584)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Lc94484:;
{u32 t=(ebx+1580);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M8(ebx,78)=0x0u;
Lc9448e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c944a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc944a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,1584);
M32(ebp-0x8u,0)=esi;
eax=(esi+1);
M32(ebx,1584)=eax;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc944ec;}
Lc944c5:;
M32(ebp-0x4u,0)=0x49234cau;
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebx,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x1156c2au;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc944e9)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lc944ec:;
ecx=M32(ebx,1252);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=(ebx+268);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0xc94507)g_esp=esp;eax=f_c8e400(ecx,edx);esp+=20;edx=RG(edx);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,644);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xc9451b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebx,1584),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa!=fb)){goto Lc94545;}
Lc94525:;
{u32 a=M32(ebx,1252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebx+1252);
M32(ebx,1584)=0x0u;
if((fa==fb)){goto Lc94545;}
Lc9453e:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0xc94545)g_esp=esp;eax=f_c95630(ecx,edx);esp+=8;edx=RG(edx);
Lc94545:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc94550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,1392);
M32(ecx,1584)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc94576;}
Lc94567:;
{u32 a=M32(edx,64),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc94576;}
Lc9456d:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0xc94576)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc94576:;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc94580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc945b0;}
Lc94590:;
M32(ebp-0x4u,0)=0x498d75au;
eax=M32(ebp-0x4u,0);
eax=eax-0x11c0ee6u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc945ad)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lc945b0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+652);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+644);
esp-=4;M32(esp,0)=eax;
eax=(esi+660);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xc945d2)g_esp=esp;eax=f_c94670(ecx,0);esp+=24;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c945e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc945e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc94627;}
Lc94607:;
M32(ebp-0x10u,0)=0x49a5f32u;
eax=M32(ebp-0x10u,0);
eax=eax-0x11d96eau;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc94624)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lc94627:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+340);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+348);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xc9465b)g_esp=esp;eax=f_c94670(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc94670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,1584);
eax=(ebx+1);
M32(esi,1584)=eax;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc946c3;}
Lc94694:;
M32(esp,12)=0x49caaf0u;
eax=M32(esp,12);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x11fe2f0u;
{u32 t=M32(esi,1588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc946c0)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc946c3:;
edi=M32(ebp,16);
esp=esp-0x8u;
edx=M32(esi,1588);
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc946e9;}
Lc946e5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc946e9:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
M32(ecx,0)=eax;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ecx,4)=eax;
ecx=esi;
CP(0xc94702)g_esp=esp;eax=f_c93830(ecx,0);esp+=28;edx=RG(edx);
eax=M32(ebp,20);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9472a;}
Lc9470f:;
eax=M32(esi,1588);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(esi+eax*8,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0xc9472a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9472a:;
{u32 a=M32(esi,1584),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94779;}
Lc94733:;
{u32 t=(esi+1588);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,1588),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,1584)=0x0u;
if((fa!=fb)){goto Lc94779;}
Lc9474c:;
{u8 a=M8(0x3cfdac8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa==fb)){goto Lc94767;}
Lc94758:;
esp-=4;M32(esp,0)=edi;
CP(0xc9475e)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
Lc94767:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc94779;}
Lc9476d:;
{u32 a=M32(eax,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94779;}
Lc94773:;
esp-=4;M32(esp,0)=edi;
CP(0xc94779)g_esp=esp;eax=f_c2f0b0(ecx,0);esp+=8;edx=RG(edx);
Lc94779:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_c94790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc94790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc947d2;}
Lc947a0:;
M32(ebp-0x4u,0)=0x4a3d000u;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x1270858u;
{u32 t=M32(esi,1584);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc947cf)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc947d2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+652);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc947e6)g_esp=esp;eax=f_c94850(ecx,0);esp+=16;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c947f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc947f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc94832;}
Lc94800:;
M32(ebp-0x4u,0)=0x4a5da58u;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x1291308u;
{u32 t=M32(esi,1584);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc9482f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc94832:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+340);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc94846)g_esp=esp;eax=f_c94850(ecx,0);esp+=16;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc94850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
esi=ecx;
M32(esp,44)=0x37c5ca8u;
eax=(esp+60);
M32(esp,48)=0xdu;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,56)=0x37cc6e4u;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
M32(esp,64)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,1824);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,76)=0x37c5ca8u;
M32(esp,80)=0xdu;
M32(esp,84)=0x37cc6e4u;
M32(esp,88)=0x14u;
CP(0xc948d2)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc948fb;}
Lc948da:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc948fb;}
Lc948e6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc948ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc948fb;}
Lc948f4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc948fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc948fb:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc94b39;}
Lc94906:;
eax=M32(esi,1368);
ecx=M32(esi,1588);
M32(esp,20)=eax;
edi=M32(ebp,12);
edx=M32(eax,52);
eax=(ecx-0x1u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0x1u;
M32(esp,24)=eax;
if(!((i32)fr==0)){eax=edx;}
x0=S_cvtpd2ps(x0,x0);
M32(esp,72)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,1584);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
M32(esp,76)=x1[0];
M32(esp,80)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(esp,84)=x0[0];
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc949ac;}
Lc949a6:;
eax=M32(edi,0);
M32(esp,20)=eax;
Lc949ac:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi+ecx*8,268);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(eax,20);CP(0xc949c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=(esp+17);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+44);
M16(esp,21)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+64);
M8(esp,27)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(esp,56)=0x1000100u;
M32(esp,52)=0xfu;
M8(esp,60)=0x0u;
M16(esp,68)=0x0u;
M32(esp,72)=0x0u;
M16(esp,76)=0x0u;
{u32 t=M32(eax,88);CP(0xc94a14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xc94a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=(esp+72);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3u;
ecx=ebx;
{u32 t=M32(eax,68);CP(0xc94a2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=(esp+56);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M16(esp,64)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,72)=0x0u;
M16(esp,76)=0x0u;
{u32 t=M32(eax,72);CP(0xc94a57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,48);
ecx=ebx;
edx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,1828);
eax=M32(eax,1192);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xc94a7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x10u;
CP(0xc94a92)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,24);CP(0xc94a99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(esi,1584);esp-=4;M32(esp,0)=t;}
eax=M32(esi,1588);
ecx=ebx;
edx=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,1368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax*8,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0xc94aba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,1584);
edx=M32(esi,1588);
eax=(ecx+1);
M32(esi,1584)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94af2;}
Lc94ad4:;
eax=(edx+1);
M32(esi,1584)=0x0u;
{u32 a=eax,b=M32(esi,264);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,24);}
M32(esi,1588)=eax;
Lc94af2:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc94b22;}
Lc94af7:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lc94b22;}
Lc94afc:;
if((fa<=fb)){goto Lc94b39;}
Lc94afe:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94b39;}
Lc94b0e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xc94b20)g_esp=esp;eax=f_c94850(ecx,0);esp+=16;edx=RG(edx);
goto Lc94b27;
Lc94b22:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc94b39;}
Lc94b27:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xc94b39)g_esp=esp;eax=f_c94850(ecx,0);esp+=16;edx=RG(edx);
Lc94b39:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c94b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc94b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc94b92;}
Lc94b60:;
M32(ebp-0x4u,0)=0x4b6b234u;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x139eb34u;
{u32 t=M32(esi,1584);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc94b8f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc94b92:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+52);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+676);
esp-=4;M32(esp,0)=eax;
eax=(esi+652);
esp-=4;M32(esp,0)=eax;
eax=(esi+668);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,1560);
eax=eax-M32(esi,1556);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc94bc8)g_esp=esp;eax=f_c94c50(ecx,0);esp+=32;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc94bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfdab4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc94c12;}
Lc94be0:;
M32(ebp-0x4u,0)=0x4b87b26u;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi,1580);esp-=4;M32(esp,0)=t;}
eax=eax-0x13bb48eu;
{u32 t=M32(esi,1584);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdab4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc94c0f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc94c12:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+356);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+340);
esp-=4;M32(esp,0)=eax;
eax=(esi+348);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,1536);
eax=eax-M32(esi,1532);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc94c46)g_esp=esp;eax=f_c94c50(ecx,0);esp+=32;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c94c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc94c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
esi=ecx;
M32(esp,56)=0x37cc558u;
eax=(esp+28);
M32(esp,60)=0xeu;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,68)=0x37cc900u;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
M32(esp,76)=0x11u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,1824);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
M32(esp,60)=0x0u;
M32(esp,64)=0x0u;
M32(esp,44)=0x37cc558u;
M32(esp,48)=0xeu;
M32(esp,52)=0x37cc900u;
M32(esp,56)=0x11u;
CP(0xc94cd5)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc94cfe;}
Lc94cdd:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc94cfe;}
Lc94ce9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc94cef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc94cfe;}
Lc94cf7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc94cfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc94cfe:;
ebx=M32(esp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9500e;}
Lc94d0a:;
edx=M32(esi,1584);
ecx=(esp+68);
CP(0xc94d19)g_esp=esp;eax=f_c93740(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(esp,68));
ecx=M32(esi,1588);
M32(esp,104)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,76));
eax=(ecx-0x1u);
M32(esp,112)=x0[0];
ecx=(ecx+ecx*2);
x0=v_d(M32(esp,80));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,128)=x0[0];
x0=v_d(M32(esp,92));
edi=M32(ebp,8);
M32(esp,136)=x0[0];
x0=v_d(M32(esp,96));
M32(esp,140)=x0[0];
x0=v_d(M32(esp,100));
edx=M32(edi,0);
M32(esp,144)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,1584);
M32(esp,136)=0x3f800000u;
M32(esp,152)=0x3f800000u;
M32(esp,168)=0x3f800000u;
x0=S_cvtpd2ps(x0,x0);
eax=(eax+ecx*2);
M32(esp,176)=0x0u;
ecx=M32(ebp,24);
M32(esp,180)=0x0u;
M32(esp,184)=0x0u;
M32(esp,172)=x0[0];
{u32 t=M32(ecx+eax*8,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(edx,20);CP(0xc94e23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+44);
M16(esp,20)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+32);
M8(esp,26)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esp,56)=0x1000100u;
M32(esp,52)=0xfu;
M8(esp,60)=0x0u;
M16(esp,36)=0x0u;
M32(esp,40)=0x0u;
M16(esp,44)=0x0u;
{u32 t=M32(eax,88);CP(0xc94e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,36);CP(0xc94e78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+104);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc94e88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,1376);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc94e9e;}
Lc94e92:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
{u32 t=M32(eax,40);CP(0xc94e9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lc94eb9;
Lc94e9e:;
eax=M32(esi,1384);
edx=M32(edi,0);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
{u32 t=M32(edx,68);CP(0xc94eb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc94eb9:;
eax=M32(edi,0);
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,1368);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(esp,32)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,40)=0x0u;
M16(esp,44)=0x0u;
{u32 t=M32(eax,72);CP(0xc94ee3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,48);
ecx=edi;
edx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,1828);
eax=M32(eax,1192);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xc94f0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x10u;
CP(0xc94f1e)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,24);CP(0xc94f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,1584);
ecx=M32(esi,1588);
M32(esp,40)=edx;
M32(esp,16)=ecx;
eax=(edx+1);
M32(esi,1584)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94f5a;}
Lc94f47:;
eax=(ecx+1);
M32(esi,1584)=0x0u;
M32(esi,1588)=eax;
Lc94f5a:;
ebx=M32(ebp,16);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if((fa==fb)){goto Lc94fac;}
Lc94f65:;
{u32 a=M32(esp,16),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lc94fac;}
Lc94f6c:;
if((fa<=fb)){goto Lc94fd0;}
Lc94f6e:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
edx=M32(esp,40);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc94fd0;}
Lc94f82:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0xc94f9e)g_esp=esp;eax=f_c94c50(ecx,0);esp+=32;edx=RG(edx);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
goto Lc94fbb;
Lc94fac:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc94fd0;}
Lc94fb1:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
Lc94fbb:;
{u32 t=(esi+1580);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xc94fcd)g_esp=esp;eax=f_c94c50(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebp,20);
Lc94fd0:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(esi,1580),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9500e;}
Lc94fdc:;
{u8 a=M8(0x3cfdac8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc94fef;}
Lc94fe5:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0xc94fed)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto Lc95003;
Lc94fef:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc95003;}
Lc94ff5:;
{u32 a=M32(eax,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc95003;}
Lc94ffb:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0xc95003)g_esp=esp;eax=f_c2f0b0(ecx,0);esp+=8;edx=RG(edx);
Lc95003:;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9500e;}
Lc9500a:;
M8(eax,24)=0x1u;
Lc9500e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_c95020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc95020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273244cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3f0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x14u,0)=esi;
edi=(esi+1384);
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0xc95055)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9559d;}
Lc95063:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
x0=MV(0x399aba0u,0);
MV(ebp-0x3fcu,0)=x0;
x0=MV(0x3997cf0u,0);
MV(ebp-0x3ecu,0)=x0;
x0=MV(0x399ab40u,0);
MV(ebp-0x3dcu,0)=x0;
x0=MV(0x3997d40u,0);
MV(ebp-0x3ccu,0)=x0;
x0=MV(0x399ab50u,0);
MV(ebp-0x3bcu,0)=x0;
x0=MV(0x3997c10u,0);
MV(ebp-0x3acu,0)=x0;
x0=MV(0x3997cc0u,0);
MV(ebp-0x39cu,0)=x0;
x0=MV(0x3997c70u,0);
MV(ebp-0x38cu,0)=x0;
x0=MV(0x399aa80u,0);
MV(ebp-0x37cu,0)=x0;
x0=MV(0x3997ce0u,0);
MV(ebp-0x36cu,0)=x0;
x0=MV(0x399aa90u,0);
MV(ebp-0x35cu,0)=x0;
x0=MV(0x3997d60u,0);
MV(ebp-0x34cu,0)=x0;
x0=MV(0x39997c0u,0);
MV(ebp-0x33cu,0)=x0;
x0=MV(0x3999930u,0);
MV(ebp-0x32cu,0)=x0;
x0=MV(0x3999800u,0);
MV(ebp-0x31cu,0)=x0;
x0=MV(0x3999900u,0);
MV(ebp-0x30cu,0)=x0;
x0=MV(0x39997e0u,0);
MV(ebp-0x2fcu,0)=x0;
x0=MV(0x3999940u,0);
MV(ebp-0x2ecu,0)=x0;
x0=MV(0x399a260u,0);
MV(ebp-0x2dcu,0)=x0;
x0=MV(0x399a210u,0);
MV(ebp-0x2ccu,0)=x0;
x0=MV(0x399a280u,0);
MV(ebp-0x2bcu,0)=x0;
x0=MV(0x399a1c0u,0);
MV(ebp-0x2acu,0)=x0;
x0=MV(0x399a2d0u,0);
MV(ebp-0x29cu,0)=x0;
x0=MV(0x399a190u,0);
MV(ebp-0x28cu,0)=x0;
x0=MV(0x39994c0u,0);
MV(ebp-0x27cu,0)=x0;
x0=MV(0x399a030u,0);
MV(ebp-0x26cu,0)=x0;
x0=MV(0x3999820u,0);
MV(ebp-0x25cu,0)=x0;
x0=MV(0x399a040u,0);
MV(ebp-0x24cu,0)=x0;
x0=MV(0x3999380u,0);
MV(ebp-0x23cu,0)=x0;
x0=MV(0x3999fe0u,0);
MV(ebp-0x22cu,0)=x0;
x0=MV(0x399adb0u,0);
MV(ebp-0x21cu,0)=x0;
x0=MV(0x399abe0u,0);
MV(ebp-0x20cu,0)=x0;
x0=MV(0x399adc0u,0);
MV(ebp-0x1fcu,0)=x0;
x0=MV(0x399abd0u,0);
MV(ebp-0x1ecu,0)=x0;
x0=MV(0x399ada0u,0);
MV(ebp-0x1dcu,0)=x0;
x0=MV(0x399ac10u,0);
MV(ebp-0x1ccu,0)=x0;
x0=MV(0x399aa50u,0);
MV(ebp-0x1bcu,0)=x0;
x0=MV(0x399ab80u,0);
MV(ebp-0x1acu,0)=x0;
x0=MV(0x399ab00u,0);
MV(ebp-0x19cu,0)=x0;
x0=MV(0x399ab60u,0);
ecx=(ebp-0x3cu);
MV(ebp-0x18cu,0)=x0;
x0=MV(0x399aaa0u,0);
MV(ebp-0x17cu,0)=x0;
x0=MV(0x399ab90u,0);
MV(ebp-0x16cu,0)=x0;
x0=MV(0x3999550u,0);
MV(ebp-0x15cu,0)=x0;
x0=MV(0x3999720u,0);
MV(ebp-0x14cu,0)=x0;
x0=MV(0x39994b0u,0);
MV(ebp-0x13cu,0)=x0;
x0=MV(0x3999770u,0);
MV(ebp-0x12cu,0)=x0;
x0=MV(0x39995e0u,0);
MV(ebp-0x11cu,0)=x0;
x0=MV(0x39996f0u,0);
MV(ebp-0x10cu,0)=x0;
x0=MV(0x399a370u,0);
MV(ebp-0xfcu,0)=x0;
x0=MV(0x399a320u,0);
MV(ebp-0xecu,0)=x0;
x0=MV(0x399a360u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0xdcu,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x399a330u,0);
ecx=(ebp-0x3fcu);
MV(ebp-0xccu,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x399a3a0u,0);
ecx=eax;
MV(ebp-0xbcu,0)=x0;
x0=MV(0x399a310u,0);
MV(ebp-0xacu,0)=x0;
x0=MV(0x39991c0u,0);
MV(ebp-0x9cu,0)=x0;
x0=MV(0x39992f0u,0);
MV(ebp-0x8cu,0)=x0;
x0=MV(0x39992d0u,0);
MV(ebp-0x7cu,0)=x0;
x0=MV(0x3999fa0u,0);
MV(ebp-0x6cu,0)=x0;
x0=MV(0x39993c0u,0);
MV(ebp-0x5cu,0)=x0;
x0=MV(0x3998c70u,0);
MV(ebp-0x4cu,0)=x0;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
CP(0xc953d2)g_esp=esp;eax=f_9df490(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0xc953e3)g_esp=esp;eax=f_c95720(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,4);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xc953ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9558d;}
Lc953f7:;
edi=M32(esi,4);
esp-=4;M32(esp,0)=0x20u;
eax=M32(edi,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
esi=M32(eax,64);
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);CP(0xc9541f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37cc8e4u,0);
M32(ebp-0x2cu,0)=0x1au;
esp=esp+0x4u;
M32(ebp-0x28u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37cc8f4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37cc8fcu,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x2u;
eax=M32(eax,0);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx&0xfffffffcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0xc95480)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=edi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(ebp-0x14u,0);
esi=M32(eax,1380);
M32(eax,1376)=ecx;
M32(eax,1380)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc954cd;}
Lc954ae:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc954cd;}
Lc954b7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc954bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc954cd;}
Lc954c6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc954cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc954cd:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc954f3;}
Lc954d4:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc954f3;}
Lc954dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc954e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc954f3;}
Lc954ec:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc954f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc954f3:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc95537;}
Lc95502:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc95520;}
Lc9550f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc955b3;}
Lc95520:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc9552d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc95537:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=M32(ecx,1376);
edx=M32(eax,0);
eax=M32(eax,4);
esi=M32(ecx,0);
eax=eax-edx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);CP(0xc95558)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esi=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9558d;}
Lc9556f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9558d;}
Lc95578:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9557e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9558d;}
Lc95586:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9558d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9558d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc9559d:;
ecx=(ebp-0x24u);
CP(0xc955a5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xc955b3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc955b3:;
SG(ebx);SG(edi);CP(0xc955b8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc955b8);
}
u32 f_c955c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc955c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edi=edx;
ebx=M32(esi,0);
edi=edi-ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc955e8;}
Lc955db:;
eax=(ebx+ecx*4);
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc955e8:;
if((fa<=fb)){goto Lc9561f;}
Lc955ea:;
eax=M32(esi,8);
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc95608;}
Lc955f6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc95601)g_esp=esp;eax=f_c95950(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc95608:;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lc9561c;}
Lc9560c:;
edi=M32(ebp,12);

Lc95610:;
eax=M32(edi,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc95610;}
Lc9561c:;
M32(esi,4)=edx;
Lc9561f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c95630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc95630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9568f;}
Lc95654:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+52);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc9566d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc9567f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc9568c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9568f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c95720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc95720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273246du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc95753)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc957b0;}
Lc9575a:;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37cc918u;
M32(eax,12)=esi;
M32(edi,0)=esi;
esi=M32(edi,4);
M32(edi,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9579e;}
Lc9577d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9579e;}
Lc95789:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc9578f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9579e;}
Lc95797:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9579e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9579e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc957b0:;
ecx=(ebp-0x18u);
CP(0xc957b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc957c6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc957c6);
}
u32 f_c957d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc957d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc958a8;}
Lc957f8:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc9585a;}
Lc95815:;
edi=0x3fffffffu;
Lc9581a:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc95827)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edx=eax;
eax=(edx+ebx*4);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=eax;
esp=esp+0x4u;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(esi,4);
eax=M32(ebp,8);
ebx=M32(esi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9586c;}
Lc95848:;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0xc95852)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0);
esp=esp+0xcu;
goto Lc9588f;
Lc9585a:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc958ad;}
Lc9586a:;
goto Lc9581a;
Lc9586c:;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0xc95876)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
ecx=M32(ebp,8);
eax=eax-ecx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0xc9588c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
Lc9588f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc9589d)g_esp=esp;eax=f_c958c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc958a8:;
CP(0xc958ad)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc958ad);
Lc958ad:;
CP(0xc958b2)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc958b2);
}
u32 f_c958c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc958c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9590f;}
Lc958e1:;
eax=M32(esi,8);
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc958ff;}
Lc958f0:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc95937;}
Lc958fd:;
edx=ecx;
Lc958ff:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc9590c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9590f:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(esi,0)=ecx;
eax=(ecx+eax*4);
M32(esi,4)=eax;
eax=M32(ebp,16);
eax=(ecx+eax*4);
ecx=M32(ebp-0xcu,0);
M32(esi,8)=eax;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lc95937:;
SG(ebx);SG(edi);CP(0xc9593c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc9593c);
}
u32 f_c95950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc95950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc95a06;}
Lc9596a:;
ecx=M32(ebx,4);
eax=0x3fffffffu;
ecx=ecx-M32(ebx,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc959ee;}
Lc9598c:;
esi=0x3fffffffu;
Lc95991:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc9599e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
edx=edi;
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=ecx;
ecx=(ecx+eax*4);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto Lc959c5;}
Lc959b2:;
edi=M32(ebp,12);
Lc959b5:;
eax=M32(edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc959b5;}
Lc959c2:;
edi=M32(ebp,8);
Lc959c5:;
ecx=M32(ebx,0);
eax=M32(ebx,4);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xc959d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc959e5)g_esp=esp;eax=f_c958c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc959ee:;
esi=(edx+ecx);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc959f9;}
Lc959f5:;
esi=edi;
goto Lc95991;
Lc959f9:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc95991;}
Lc95a01:;
CP(0xc95a06)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc95a06);
Lc95a06:;
CP(0xc95a0b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc95a0b);
}
u32 f_c95a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc95a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc95a69;}
Lc95a30:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc95a59;}
Lc95a36:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc95a45)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc95a59:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc95a66)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc95a69:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c95af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc95af0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x3f800000u;
M32(ecx,28)=0xc61c4000u;
esp+=4;return eax;
}
u32 f_c95b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
Lc95b30:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b3d:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b4c:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b5b:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b6a:;
x0=v_d(M32(ecx,16));
{double a=v_f(x0),b=MF(edx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b79:;
x0=v_d(M32(ecx,20));
{double a=v_f(x0),b=MF(edx,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b88:;
x0=v_d(M32(ecx,24));
{double a=v_f(x0),b=MF(edx,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95b97:;
x0=v_d(M32(ecx,28));
{double a=v_f(x0),b=MF(edx,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95ba9;}
Lc95ba6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
Lc95ba9:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_c95bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
Lc95bb0:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95bbd:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95bcc:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95bdb:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95bea:;
x0=v_d(M32(edx,16));
{double a=v_f(x0),b=MF(ecx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95bf9:;
x0=v_d(M32(edx,20));
{double a=v_f(x0),b=MF(ecx,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95c08:;
x0=v_d(M32(edx,24));
{double a=v_f(x0),b=MF(ecx,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95c17:;
x0=v_d(M32(edx,28));
{double a=v_f(x0),b=MF(ecx,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc95c29;}
Lc95c26:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
Lc95c29:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_c95c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lc95c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,4)=eax;
eax=M32(ebp,12);
M32(ecx,8)=eax;
eax=M32(ebp,16);
M32(ecx,12)=eax;
eax=M32(ebp,20);
M32(ecx,0)=0x37ccb78u;
x0=MV(eax,0);
MV(ecx,16)=x0;
x0=MV(eax,16);
MV(ecx,32)=x0;
x0=MV(eax,32);
eax=M32(ebp,36);
MV(ecx,48)=x0;
x0=v_d(M32(ebp,24));
M32(ecx,64)=x0[0];
x0=v_d(M32(ebp,28));
M32(ecx,68)=x0[0];
x0=v_d(M32(ebp,32));
M32(ecx,72)=x0[0];
x0=v_q(M64(eax,0));
M64(ecx,76)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,84)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
M8(ecx,88)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,44));
M8(ecx,89)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,48));
M8(ecx,90)=(u8)eax;
eax=ecx;
M8(ecx,91)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x3f800000u;
M32(ecx,120)=0xc61c4000u;
ebp=M32(esp,0);esp+=4;
esp+=48;return eax;
}
u32 f_c95cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc95cf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdb20u;
esp-=4;M32(esp,0)=0x37cca6cu;
SG(edi);CP(0xc95d08)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c95d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc95d10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfdb30u;
esp-=4;M32(esp,0)=0x37cca30u;
SG(edi);CP(0xc95d28)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c95d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc95d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27325e3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x14u,0)=0x0u;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
CP(0xc95d63)g_esp=esp;eax=f_d84230(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc9a5c0u;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0xcu;
eax=(edi+72);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x37ccb68u;
M8(edi,69)=0x0u;
SG(ebp);CP(0xc95d8b)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(edi,132)=0x0u;
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x71e770u;
M8(ebp-0x4u,0)=0x3u;
eax=(edi+244);
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0xcu;
M32(edi,156)=0x1u;
M8(edi,224)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edi,228)=0x80000u;
M32(edi,232)=0x80000u;
M32(edi,236)=0x0u;
M8(edi,240)=0x0u;
SG(ebp);CP(0xc95e1b)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(edi,376)=0x0u;
M32(edi,380)=0x0u;
M32(edi,384)=0x0u;
M32(edi,388)=0x0u;
M32(edi,392)=0x0u;
M32(edi,396)=0x0u;
M32(edi,400)=0x0u;
M32(edi,404)=0x0u;
M32(edi,408)=0x0u;
M32(edi,412)=0x0u;
M32(edi,416)=0x0u;
M32(edi,420)=0x0u;
M32(edi,424)=0x0u;
M32(edi,428)=0x0u;
M32(edi,432)=0x0u;
M32(edi,436)=0x0u;
M32(edi,440)=0x0u;
M32(edi,444)=0x0u;
M32(edi,448)=0x0u;
M32(edi,452)=0x0u;
M32(edi,456)=0x0u;
M8(edi,68)=0x1u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x14u;
ecx=M32(ebx,1824);
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37cca44u;
esp=esp-0x8u;
M32(eax,4)=0xfu;
eax=esp;
M32(eax,0)=0x37cca10u;
M32(eax,4)=0x15u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc95f80)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x3cu,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc95fc6;}
Lc95fa8:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc95fc6;}
Lc95fb1:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc95fb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc95fc6;}
Lc95fc1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc95fc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc95fc6:;
ecx=M32(ebx,1824);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37cca28u;
esp=esp-0x8u;
M32(eax,4)=0x4u;
eax=esp;
M32(eax,0)=0x37cc9f8u;
M32(eax,4)=0xfu;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc95ffd)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x44u,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96040;}
Lc96022:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96040;}
Lc9602b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc9602f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96040;}
Lc9603b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc96040)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc96040:;
ecx=M32(ebx,1824);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37cca28u;
esp=esp-0x8u;
M32(eax,4)=0x4u;
eax=esp;
M32(eax,0)=0x37cca08u;
M32(eax,4)=0x4u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc96077)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x4cu,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc960ba;}
Lc9609c:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc960ba;}
Lc960a5:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc960a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc960ba;}
Lc960b5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc960ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc960ba:;
ecx=M32(ebx,1824);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37ccb44u;
esp=esp-0x8u;
M32(eax,4)=0xcu;
eax=esp;
M32(eax,0)=0x37cca08u;
M32(eax,4)=0x4u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc960f1)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x54u,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96134;}
Lc96116:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96134;}
Lc9611f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc96123)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96134;}
Lc9612f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc96134)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc96134:;
ecx=M32(ebx,1824);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37ccb54u;
esp=esp-0x8u;
M32(eax,4)=0xcu;
eax=esp;
M32(eax,0)=0x37cc9f8u;
M32(eax,4)=0xfu;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc9616b)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x64u,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc961ae;}
Lc96190:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc961ae;}
Lc96199:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc9619d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc961ae;}
Lc961a9:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc961ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc961ae:;
ecx=M32(ebx,1824);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37ccb54u;
esp=esp-0x8u;
M32(eax,4)=0xcu;
eax=esp;
M32(eax,0)=0x37cca08u;
M32(eax,4)=0x4u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xc961e5)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x5cu,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96228;}
Lc9620a:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96228;}
Lc96213:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc96217)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96228;}
Lc96223:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc96228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96228:;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x7cu,0)=0x60403u;
M32(ebp-0x80u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
SG(ebx);CP(0xc96241)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc9624c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9625b)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+376);
SG(ebx);CP(0xc96267)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,376);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,376);
M16(ebp-0x13u,0)=0x4u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,376);
ecx=M32(ebp-0x78u,0);
M16(ebp-0x74u,0)=0x101u;
M32(ebp-0x70u,0)=0x0u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
ecx=(ebp-0x74u);
eax=M32(ebx,1828);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,376);
eax=eax+0x500u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
M16(ebp-0x6cu,0)=0x0u;
CP(0xc962f4)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,1828);
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,376);
M16(ebp-0x74u,0)=0x101u;
eax=M32(eax,1240);
eax=eax+0x15cu;
M32(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
M16(ebp-0x6cu,0)=0x0u;
CP(0xc9632a)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0xc96331)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc9633c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9634b)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+400);
SG(ebx);CP(0xc96357)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,400);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,400);
M16(ebp-0x13u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,400);
ecx=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x50u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
SG(ebx);CP(0xc963bb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc963c6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc963d5)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+408);
SG(ebx);CP(0xc963e1)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,408);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,408);
M16(ebp-0x13u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,408);
ecx=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x50u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
SG(ebx);CP(0xc96445)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc96450:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc9645f)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+424);
SG(ebx);CP(0xc9646b)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,424);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,424);
M16(ebp-0x13u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,424);
ecx=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x50u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
SG(ebx);CP(0xc964cf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc964da:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc964e9)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+416);
SG(ebx);CP(0xc964f5)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,416);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,416);
M16(ebp-0x13u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,416);
ecx=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x50u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
SG(ebx);CP(0xc96559)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc96564:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc96573)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+392);
SG(ebx);CP(0xc9657f)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,392);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,392);
M16(ebp-0x13u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,392);
ecx=M32(ebp-0x78u,0);
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
ecx=ebx;
CP(0xc965e3)g_esp=esp;eax=f_c3d2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc96757;}
Lc965eb:;
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0xc965f2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc96600:;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebx,1824);
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37ccb0cu;
esp=esp-0x8u;
M32(eax,4)=0x17u;
eax=esp;
M32(eax,0)=0x37ccb24u;
M32(eax,4)=0x1du;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0xc9663e)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x1u;
CP(0xc96652)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+432);
M32(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0xc96665)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x14u;
ecx=M32(ebp-0x6cu,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96694;}
Lc96676:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96694;}
Lc9667f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc96683)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96694;}
Lc9668f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc96694)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc96694:;
ecx=M32(edi,432);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,432);
M16(ebp-0x13u,0)=0x4u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,432);
ecx=M32(ebp-0x78u,0);
M16(ebp-0x74u,0)=0x101u;
M32(ebp-0x70u,0)=0x0u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
ecx=(ebp-0x74u);
eax=M32(ebx,1828);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,432);
eax=eax+0x508u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
M16(ebp-0x6cu,0)=0x0u;
CP(0xc96721)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,1828);
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,432);
M16(ebp-0x74u,0)=0x101u;
eax=M32(eax,1240);
eax=eax+0x15cu;
M32(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
M16(ebp-0x6cu,0)=0x0u;
CP(0xc96757)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lc96757:;
ecx=ebx;
CP(0xc9675e)g_esp=esp;eax=f_c3d7c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc968b2;}
Lc96766:;
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0xc9676d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969f6;}
Lc9677b:;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x18u;
ecx=M32(ebx,1824);
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x37ccaccu;
esp=esp-0x8u;
M32(eax,4)=0x1au;
eax=esp;
M32(eax,0)=0x37ccae8u;
M32(eax,4)=0x20u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0xc967b9)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x2u;
CP(0xc967cd)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+440);
M32(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xc967e0)g_esp=esp;eax=f_c8bd10(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x70u);
M32(ebp-0x4u,0)=0x14u;
CP(0xc967ef)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,440);
M16(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x74u,0));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M16(ebp-0x6cu,0)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ecx,16)=eax;
ecx=M32(edi,440);
M16(ebp-0x13u,0)=0x4u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x13u,0));
M8(ebp,11)=0x0u;
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,22)=(u8)eax;
eax=M32(edi,440);
ecx=M32(ebp-0x78u,0);
M16(ebp-0x80u,0)=0x101u;
M32(ebp-0x7cu,0)=0x0u;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
eax=(ebp-0x80u);
ecx=M32(edi,440);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,1828);
eax=eax+0x508u;
M16(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0xc9687c)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,440);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,1828);
M16(ebp-0x80u,0)=0x101u;
M32(ebp-0x7cu,0)=0x0u;
M16(ebp-0x78u,0)=0x0u;
eax=M32(eax,1240);
eax=eax+0x15cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
CP(0xc968b2)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lc968b2:;
eax=M32(ebx,1816);
ecx=M32(eax,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc968c3;}
Lc968bf:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lc968c3:;
ecx=M32(eax,52);
ebx=M32(edi,452);
eax=M32(eax,48);
M32(edi,448)=eax;
M32(edi,452)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc968fe;}
Lc968df:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc968fe;}
Lc968e8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc968ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc968fe;}
Lc968f7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc968fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc968fe:;
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96924;}
Lc96905:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96924;}
Lc9690e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96914)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96924;}
Lc9691d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96924)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96924:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9694a;}
Lc9692b:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9694a;}
Lc96934:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc9693a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9694a;}
Lc96943:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc9694a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9694a:;
ebx=M32(ebp-0x20u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96970;}
Lc96951:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96970;}
Lc9695a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96960)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96970;}
Lc96969:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96970:;
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96996;}
Lc96977:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96996;}
Lc96980:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96986)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96996;}
Lc9698f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96996)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96996:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969bc;}
Lc9699d:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc969bc;}
Lc969a6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc969ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc969bc;}
Lc969b5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc969bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc969bc:;
ebx=M32(ebp-0x2cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc969e1;}
Lc969c3:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc969e1;}
Lc969cc:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc969d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc969e1;}
Lc969da:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc969e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc969e1:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc969f6:;
ecx=(ebp-0x80u);
CP(0xc969fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0xc96a0c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc96a0c);
}
u32 f_c96a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc96a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0xc96a30)g_esp=esp;eax=f_c96b70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc96a46;}
Lc96a36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc96a43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc96a46:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c96a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc96a60:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi|0xffffffffu;
ebx=M32(edi,64);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96a8e;}
Lc96a6f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96a8e;}
Lc96a78:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96a7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96a8e;}
Lc96a87:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96a8e:;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96ab4;}
Lc96a95:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96ab4;}
Lc96a9e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96ab4;}
Lc96aad:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96ab4:;
ebx=M32(edi,48);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96ada;}
Lc96abb:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96ada;}
Lc96ac4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96ada;}
Lc96ad3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96ada)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96ada:;
ebx=M32(edi,40);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96aff;}
Lc96ae1:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96aff;}
Lc96aea:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc96aff;}
Lc96af8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96aff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96aff:;
esi=M32(edi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96b38;}
Lc96b06:;
ecx=M32(edi,32);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xc96b23)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
Lc96b38:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96b65;}
Lc96b3f:;
eax=M32(edi,20);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
SG(ebx);SG(edi);CP(0xc96b50)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
Lc96b65:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c96b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc96b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi|0xffffffffu;
M32(edi,0)=0x37ccb68u;
ebx=M32(edi,452);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96bbf;}
Lc96ba0:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96bbf;}
Lc96ba9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96baf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96bbf;}
Lc96bb8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96bbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96bbf:;
ebx=M32(edi,444);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96be8;}
Lc96bc9:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96be8;}
Lc96bd2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96bd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96be8;}
Lc96be1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96be8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96be8:;
ebx=M32(edi,436);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96c11;}
Lc96bf2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c11;}
Lc96bfb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96c01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c11;}
Lc96c0a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96c11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96c11:;
ebx=M32(edi,428);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96c3a;}
Lc96c1b:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c3a;}
Lc96c24:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96c2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c3a;}
Lc96c33:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96c3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96c3a:;
ebx=M32(edi,420);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96c63;}
Lc96c44:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c63;}
Lc96c4d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96c53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c63;}
Lc96c5c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96c63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96c63:;
ebx=M32(edi,412);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96c8c;}
Lc96c6d:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c8c;}
Lc96c76:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96c8c;}
Lc96c85:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96c8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96c8c:;
ebx=M32(edi,404);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96cb5;}
Lc96c96:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96cb5;}
Lc96c9f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96ca5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96cb5;}
Lc96cae:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96cb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96cb5:;
ebx=M32(edi,396);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96cde;}
Lc96cbf:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96cde;}
Lc96cc8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96cce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96cde;}
Lc96cd7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96cde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96cde:;
ebx=M32(edi,388);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96d07;}
Lc96ce8:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96d07;}
Lc96cf1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96cf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96d07;}
Lc96d00:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96d07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96d07:;
ebx=M32(edi,380);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96d2f;}
Lc96d11:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc96d2f;}
Lc96d1a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc96d20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc96d2f;}
Lc96d28:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc96d2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc96d2f:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0xcu;
eax=(edi+244);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc96d44)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+144);
CP(0xc96d4f)g_esp=esp;eax=f_c9a560(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc96d9e;}
Lc96d59:;
edx=M32(edi,136);
esp-=4;M32(esp,0)=ecx;
CP(0xc96d65)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,132);
esp=esp+0x4u;
eax=M32(edi,140);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc96d80)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,132)=0x0u;
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
Lc96d9e:;
esp-=4;M32(esp,0)=0xc9a5c0u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0xcu;
eax=(edi+72);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc96db0)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
CP(0xc96db7)g_esp=esp;eax=f_c96a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c96dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc96dd0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0x5u;
esi=(edi+72);

Lc96de0:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0xc96deb)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esi=(esi+12);
esp=esp+0x4u;
M32(esi-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc96de0;}
Lc96dfb:;
eax=(edi+244);
edx=(edi+376);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc96e1c;}
Lc96e0b:;

Lc96e10:;
ecx=M32(eax,0);
M32(eax,4)=ecx;
eax=eax+0xcu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc96e10;}
Lc96e1c:;
edx=M32(edi,136);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,132);
CP(0xc96e2e)g_esp=esp;eax=f_c9b0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,132);
esp=esp+0x4u;
M32(edi,136)=eax;
ebx=M32(edi,148);
esi=M32(edi,144);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc96e5f;}
Lc96e4d:;

Lc96e50:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0xc96e58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x7cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc96e50;}
Lc96e5f:;
eax=M32(edi,144);
M32(edi,148)=eax;
eax=M32(edi,24);
M32(edi,28)=eax;
eax=M32(edi,12);
M32(edi,16)=eax;
M32(edi,236)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c96e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc96e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M8(esi,69)=0x1u;
{u8 a=M8(0x3d129dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc96eb4;}
Lc96ead:;
M8(esi,240)=0x0u;
Lc96eb4:;
eax=M32(esi,136);
x1=(V){0,0,0,0};
eax=eax-M32(esi,132);
x2=(V){0,0,0,0};
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cfdb20u,0));
x5=(V){0,0,0,0};
edi=M32(ebp,16);
x6=v_d(M32(ebp,24));
x7=v_d(M32(ebp,20));
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,52)=eax;
M32(esp,32)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
M8(esp,10)=(u8)eax;
M32(esp,20)=x2[0];
M32(esp,28)=x1[0];
M32(esp,16)=x1[0];
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9705b;}
Lc96f07:;
{u8 a=M8(ebp,40),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc96fc2;}
Lc96f10:;
ecx=M32(ebp,12);
eax=M32(esi,4);
eax=eax+0x90u;
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,0)));
x1=S_subss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
x1=S_subss(x1,x7);
M32(esp,16)=x1[0];
fp_push((double)MF(esp,16));
MF(esp,16)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,16));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
M32(esp,28)=x1[0];
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc96f7f;}
Lc96f76:;
x1=(V){0,0,0,0};
M32(esp,28)=x1[0];
Lc96f7f:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x1[0];
if((fa!=fb)){goto Lc96fc2;}
Lc96f8b:;
x0=S_cvtps2pd(x0,x6);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lc96f9d;}
Lc96f97:;
x0=S_sqrtsd(x0,x0);
goto Lc96fa2;
Lc96f9d:;
g_x0=x0;CP(0xc96fa2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc96fa2:;
x1=v_d(M32(esp,28));
x2=(V){0,0,0,0};
x6=v_d(M32(ebp,24));
x5=(V){0,0,0,0};
x7=v_d(M32(ebp,20));
x2=S_cvtsd2ss(x2,x0);
M32(esp,20)=x2[0];
Lc96fc2:;
ecx=M32(esi,148);
eax=0x84210843u;
ecx=ecx-M32(esi,144);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc97051;}
Lc96fe3:;
edi=M32(esi,148);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
{u8 a=M8(edi-0x24u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9704a;}
Lc96ff1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
{u8 a=M8(edi-0x23u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9704a;}
Lc96ff9:;
x0=v_d(M32(edi-0x38u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc9704a;}
Lc97007:;
x0=v_d(M32(edi-0x34u,0));
{double a=v_f(x0),b=MF(ebp,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc9704a;}
Lc97016:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(edi-0x30u);
CP(0xc97021)g_esp=esp;eax=f_79f340(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9704a;}
Lc97025:;
eax=M32(ebp,36);
{u8 a=M8(edi-0x22u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9704a;}
Lc9702d:;
x2=v_d(M32(0x398f76cu,0));
x0=v_d(M32(edi-0x3cu,0));
g_x0=x0;g_x1=x1;g_x2=x2;CP(0xc9703f)g_esp=esp;eax=f_a98a60(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9704a;}
Lc97043:;
edi=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lc97055;
Lc9704a:;
edi=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc97055;
Lc97051:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,10));
Lc97055:;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cfdb20u,0));
Lc9705b:;
{u8 a=M8(ebp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9721b;}
Lc97065:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc97155;}
Lc9706d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc97423;}
Lc97075:;
ecx=(esp+120);
M8(esp,10)=0x1u;
M8(esp,11)=0x1u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,20)=0x0u;
M32(esp,36)=0x0u;
CP(0xc970b0)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(esi,148);
M32(esp,24)=0x0u;
M32(esp,12)=esi;
{u32 a=ecx,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9710f;}
Lc970ca:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=(esp+44);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp=esp-0xcu;
M32(esp,8)=x0[0];
M32(esp,4)=x0[0];
x0=v_d(M32(esp,56));
Lc970ee:;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xc97100)g_esp=esp;eax=f_c95c30(ecx,0);esp+=48;
{u32 t=(esi+148),b=0x7cu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc9710f:;
edx=(ebp+36);
esp-=4;M32(esp,0)=edx;
edx=(esp+14);
esp-=4;M32(esp,0)=edx;
edx=(esp+19);
esp-=4;M32(esp,0)=edx;
edx=(esp+52);
esp-=4;M32(esp,0)=edx;
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
edx=(esp+56);
esp-=4;M32(esp,0)=edx;
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+144);
CP(0xc9714d)g_esp=esp;eax=f_c9a670(ecx,0);esp+=52;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc97155:;
ecx=(esp+120);
M8(esp,11)=0x1u;
M8(esp,10)=0x1u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,12)=0x0u;
M32(esp,24)=0x0u;
M32(esp,36)=0x0u;
CP(0xc97198)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(esi,148);
M32(esp,20)=0x0u;
M32(esp,28)=esi;
{u32 a=ecx,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc971d5;}
Lc971b2:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=(esp+44);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp=esp-0xcu;
M32(esp,8)=x0[0];
M32(esp,4)=x0[0];
goto Lc970ee;
Lc971d5:;
edx=(ebp+36);
esp-=4;M32(esp,0)=edx;
edx=(esp+15);
esp-=4;M32(esp,0)=edx;
edx=(esp+18);
esp-=4;M32(esp,0)=edx;
edx=(esp+52);
esp-=4;M32(esp,0)=edx;
edx=(esp+28);
esp-=4;M32(esp,0)=edx;
edx=(esp+44);
esp-=4;M32(esp,0)=edx;
edx=(esp+60);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+144);
CP(0xc97213)g_esp=esp;eax=f_c9a7d0(ecx,0);esp+=52;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc9721b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc9730b;}
Lc97223:;
ecx=M32(ebp,12);
eax=M32(esi,4);
eax=eax+0x90u;
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,0)));
x1=S_subss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
x1=S_subss(x1,x7);
M32(esp,12)=x1[0];
fp_push((double)MF(esp,12));
MF(esp,12)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,12));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97286;}
Lc97283:;
x5=x1;
Lc97286:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x5[0];
if((fa!=fb)){goto Lc972b3;}
Lc97292:;
x0=S_cvtps2pd(x0,x6);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lc972a4;}
Lc9729e:;
x0=S_sqrtsd(x0,x0);
goto Lc972a9;
Lc972a4:;
g_x0=x0;CP(0xc972a9)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc972a9:;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
Lc972b3:;
eax=(esp+11);
M8(esp,11)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+14);
M8(esp,14)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+28);
M32(esp,40)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
ecx=(esi+144);
esp-=4;M32(esp,0)=eax;
CP(0xc97303)g_esp=esp;eax=f_c97430(ecx,0);esp+=48;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc9730b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9739c;}
Lc97313:;
ecx=M32(esi,148);
edi=(esi+160);
ecx=ecx+0xffffff94u;
CP(0xc97327)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc97358;}
Lc9732b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
CP(0xc97338)g_esp=esp;eax=f_de9480(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
ecx=(esp+60);
CP(0xc97346)g_esp=esp;eax=f_deb5b0(ecx,0);esp+=8;edx=RG(edx);
eax=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc97350)g_esp=esp;eax=f_c9a930(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc97358:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+60);
CP(0xc97362)g_esp=esp;eax=f_deb5b0(ecx,0);esp+=8;edx=RG(edx);
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
CP(0xc9736c)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esp+60);
esi=eax;
CP(0xc9737a)g_esp=esp;eax=f_deb5b0(ecx,0);esp+=8;edx=RG(edx);
eax=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
CP(0xc9738c)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc97394)g_esp=esp;eax=f_c9a930(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
Lc9739c:;
eax=(esp+11);
M8(esp,11)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+14);
M8(esp,14)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+28);
M32(esp,40)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
ecx=(esi+144);
esp-=4;M32(esp,0)=eax;
CP(0xc973ec)g_esp=esp;eax=f_c97430(ecx,0);esp+=48;edx=RG(edx);
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97423;}
Lc973f2:;
eax=M32(esi,148);
x0=MV(0x399d980u,0);
M32(eax-0x20u,0)=0x0u;
M32(eax-0x1cu,0)=0x0u;
M32(eax-0x18u,0)=0x0u;
M32(eax-0x14u,0)=0x0u;
MV(eax-0x10u,0)=x0;
M8(eax-0x21u,0)=0x1u;
Lc97423:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_c97430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lc97430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edx,4);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc974a4;}
Lc9743e:;
eax=M32(ebp,48);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,32);
esp=esp-0xcu;
x0=v_d(M32(eax,0));
eax=M32(ebp,28);
M32(esp,8)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,24);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp,16);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xc97496)g_esp=esp;eax=f_c95c30(ecx,0);esp+=48;
eax=M32(edx,4);
ecx=(eax+124);
M32(edx,4)=ecx;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
Lc974a4:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc974cd)g_esp=esp;eax=f_c9a970(ecx,0);esp+=52;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
}
u32 f_c974e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc974e0:;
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
esp-=4;M32(esp,0)=0x2732611u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(eax,0);
eax=M32(0x42bc068u,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc97822;}
Lc97532:;
{u32 t=M32(0x42bc074u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bc070u,0);esp-=4;M32(esp,0)=t;}
CP(0xc97546)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,180);
eax=M32(0x40bf7f4u,0);
M32(ebp-0x28u,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=esi;
M8(esi,68)=0x0u;
CP(0xc97573)g_esp=esp;eax=f_d84480(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,100);
eax=ecx;
edi=M32(esi,96);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc975c1;}
Lc97587:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc975c1;}
Lc9758b:;

Lc97590:;
eax=M32(edi,24);
M32(ebp-0x18u,0)=edi;
eax=(eax+eax*2);
eax=(eax+61);
ecx=(esi+eax*4);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc975af;}
Lc975a7:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc975b9;
Lc975af:;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc975b9)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc975b9:;
edi=edi+0x40u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97590;}
Lc975c1:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc977b7;}
Lc975cb:;
eax=M32(esi,148);
ecx=eax;
edi=M32(esi,144);
ecx=ecx-edi;
M32(ebp-0x14u,0)=eax;
eax=0x84210843u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc977b7;}
Lc975f7:;
eax=M32(ebp-0x14u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc977b7;}
Lc97602:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc977ac;}
Lc9760c:;
{u8 a=M8(edi,89),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9765d;}
Lc97612:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,90));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc9762e;}
Lc97619:;
eax=M32(esi,4);
eax=M32(eax,1828);
{u8 a=M8(eax,1320),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9762e;}
Lc9762a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lc97630;
Lc9762e:;
eax=(eax&0xffffff00u)|(u8)(0);
Lc97630:;
{u8 a=M8(edi,91),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9763e;}
Lc97636:;
ecx=M32(esi,416);
goto Lc97644;
Lc9763e:;
ecx=M32(esi,408);
Lc97644:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9764e;}
Lc97648:;
ecx=M32(esi,424);
Lc9764e:;
eax=0;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=eax+0xeu;
goto Lc97748;
Lc9765d:;
eax=M32(esi,4);
edx=M32(eax,2184);
ecx=M32(eax,1832);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97680;}
Lc97674:;
M32(ebp-0x18u,0)=0x1u;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97687;}
Lc97680:;
M32(ebp-0x18u,0)=0x2u;
Lc97687:;
eax=M32(ecx,24);
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(edi,64));
x0=S_cvtdq2ps(x0,x0);
ecx=(eax+eax*4);
eax=M32(ebp-0x1cu,0);
ecx=ecx+ecx;
x1=S_mulss(x1,x1);
eax=M32(eax,520);
x2=v_d(M32(eax+ecx*8,16));
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lc976ea;}
Lc976bc:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc976ea;}
Lc976c1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lc976c3:;
ecx=0x2u;
Lc976c8:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lc976fd;}
Lc976dc:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc976e6;}
Lc976e1:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc976fd;}
Lc976e6:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lc976ff;
Lc976ea:;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc976c3;}
Lc976f1:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc976c3;}
Lc976f6:;
ecx=0x1u;
goto Lc976c8;
Lc976fd:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lc976ff:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,88));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9771c;}
Lc97706:;
{u8 a=M8(edi,91),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97714;}
Lc9770c:;
ecx=M32(esi,392);
goto Lc9773a;
Lc97714:;
ecx=M32(esi,400);
goto Lc9773a;
Lc9771c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc97734;}
Lc97720:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc9772c;}
Lc97724:;
ecx=M32(esi,440);
goto Lc9773a;
Lc9772c:;
ecx=M32(esi,432);
goto Lc9773a;
Lc97734:;
ecx=M32(esi,376);
Lc9773a:;
eax=0;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(eax*4+9);
Lc97748:;
esi=M32(ebx,8);
eax=(eax+eax*2);
x0=v_d(M32(edi,64));
x1=(V){0,0,0,0};
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=x0[0];
edx=(ecx+eax*4);
M64(ebp-0x4cu,0)=v_lo64(x1);
ecx=M32(ecx+eax*4,44);
{u32 a=ecx,b=M32(esi+eax*4,48);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
M8(ebp-0x44u,0)=0x0u;
if((fa==fb)){goto Lc9779c;}
Lc97784:;
x0=MV(ebp-0x5cu,0);
eax=M32(ebp-0x44u,0);
MV(ecx,0)=x0;
M64(ecx,16)=v_lo64(x1);
M32(ecx,24)=eax;
{u32 t=(edx+44),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc977a9;
Lc9779c:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+40);
CP(0xc977a9)g_esp=esp;eax=f_ad5df0(ecx,0);esp+=12;edx=RG(edx);
Lc977a9:;
eax=M32(ebp-0x14u,0);
Lc977ac:;
edi=edi+0x7cu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97602;}
Lc977b7:;
eax=M32(esi,4);
x0=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x28u,0);
x0=S_subss(x0,v_d(M32(eax,276)));
x1=v_d(M32(eax,280));
eax=M32(ebp-0x24u,0);
x1=S_divss(x1,x0);
M32(eax,180)=ecx;
x1=S_mulss(x1,v_d(M32(0x3990eb4u,0)));
M32(esi,456)=x1[0];
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc9780a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
Lc97822:;
esp-=4;M32(esp,0)=0x42bc068u;
CP(0xc9782c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc068u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97532;}
Lc9783c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37ccaacu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc97854)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc070u,0)=eax;
M32(0x42bc074u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc068u;
CP(0xc97873)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc97532;
}
u32 f_c97880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc97880:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732639u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x34cu;
edx=M32(eax,0);
eax=M32(0x42bc088u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc979b7;}
Lc978ce:;
{u32 t=M32(0x42bc094u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
{u32 t=M32(0x42bc090u,0);esp-=4;M32(esp,0)=t;}
CP(0xc978e2)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x350u);
M32(ebp-0x4u,0)=0x1u;
CP(0xc978f4)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3d1dca8u;
ecx=(ebp-0x350u);
CP(0xc97904)g_esp=esp;eax=f_c9b760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x6=g_x6;
eax=M32(esi,4);
ecx=M32(eax,132);
eax=M32(ecx,0);
eax=M32(eax,32);
{u32 t=eax;CP(0xc97914)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
ecx=(ebp-0x350u);
x3=v_d(M32(0x3990f4cu,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,12);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xc97966)g_esp=esp;eax=f_c9ba50(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x350u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,24);
eax=(eax*2+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xc97988)g_esp=esp;eax=f_c97d00(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc979a0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
Lc979b7:;
esp-=4;M32(esp,0)=0x42bc088u;
CP(0xc979c1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc088u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc978ce;}
Lc979d1:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37ccaa0u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc979e9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc090u,0)=eax;
M32(0x42bc094u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc088u;
CP(0xc97a08)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc978ce;
}
u32 f_c97a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc97a10:;
esp-=4;M32(esp,0)=ecx;
M8(ecx,68)=0x1u;
CP(0xc97a1a)g_esp=esp;eax=f_c96dd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c97a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc97a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
eax=ecx;
M32(esp,16)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
eax=eax+0x1c0u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=eax;
if((fa<=fb)){goto Lc97cf4;}
Lc97a4a:;
edi=M32(ebp,24);
esi=M32(ebp,8);
eax=M32(ebp,16);


Lc97a60:;
eax=M32(eax,0);
M32(esp,28)=eax;
M32(esp,36)=0x0u;
M8(esp,22)=0x0u;
x0=v_d(M32(eax,76));
M32(esp,64)=x0[0];
x0=v_d(M32(eax,80));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,84));
M32(esp,72)=x0[0];
M32(esp,76)=0x0u;
{u8 a=M8(eax,89),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,23)=0x3u;
if((fa==fb)){goto Lc97aec;}
Lc97aa7:;
x0=MV(0x3d1dca8u,0);
ecx=(esp+144);
MV(esp,144)=x0;
x0=MV(0x3d1dcb8u,0);
MV(esp,160)=x0;
x0=MV(0x3d1dcc8u,0);
MV(esp,176)=x0;
x0=MV(0x3d1dcd8u,0);
MV(esp,192)=x0;
goto Lc97b00;
Lc97aec:;
eax=eax+0x10u;
ecx=(esp+208);
esp-=4;M32(esp,0)=eax;
CP(0xc97afc)g_esp=esp;eax=f_deb5b0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esp,28);
Lc97b00:;
x0=MV(ecx,0);
esp-=4;M32(esp,0)=0x50u;
MV(esp,84)=x0;
x0=MV(ecx,16);
MV(esp,100)=x0;
x0=MV(ecx,32);
MV(esp,116)=x0;
x0=MV(ecx,48);
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
MV(esp,136)=x0;
ecx=esi;
x1=v_d(M32(eax,68));
x2=v_d(M32(eax,72));
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,4);
x0=v_d(M32(eax,456));
eax=M32(esi,0);
M32(esp,60)=x0[0];
M32(esp,64)=0x0u;
M32(esp,68)=x1[0];
M32(esp,72)=x2[0];
{u32 t=M32(eax,68);CP(0xc97b69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esp,28);
edx=0;
{u32 t=(edi),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,40)=edx;
{u32 a=M32(eax,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc97ce1;}
Lc97b7f:;

Lc97b80:;
esi=M32(eax,8);
eax=M32(esp,24);
esi=esi+edx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax,4);
esi=esi+M32(eax,132);
ecx=M32(esi,0);
M32(esp,32)=ecx;
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97bb2;}
Lc97ba1:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,22));
{u8 a=(u8)eax,b=M8(esi,29);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97bb2;}
Lc97baa:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc97c36;}
Lc97bb2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,29));
M8(esp,22)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,30));
M32(esp,36)=ecx;
{u8 a=M8(esp,23),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97c07;}
Lc97bc6:;
M32(esp,52)=0x3f800000u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97bda;}
Lc97bd2:;
M32(esp,52)=0x0u;
Lc97bda:;
{u8 a=M8(esi,30),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97be8;}
Lc97be0:;
M32(esp,52)=0x40000000u;
Lc97be8:;
ecx=M32(ebp,8);
edx=(esp+48);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xc97bf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(edi),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(M8(esi,30));
ecx=M32(esp,32);
M8(esp,23)=(u8)eax;
Lc97c07:;
edx=M32(ebp,8);
eax=M32(edx,0);
eax=M32(eax,72);
M32(esp,32)=eax;
eax=M8(esp,22);
eax=(eax+eax*2);
eax=(eax*4+0x3cfdad8u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc97c2c;}
Lc97c26:;
ecx=M32(esp,44);
ecx=M32(ecx,0);
Lc97c2c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edx;
{u32 t=M32(esp,44);CP(0xc97c36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc97c36:;
ecx=M32(ebp,8);
eax=(esi+32);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
edx=M32(ecx,0);
{u32 t=M32(edx,68);CP(0xc97c46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(edi),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,24);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xc97c6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(esi,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc97c86;}
Lc97c7f:;
ecx=0xfu;
goto Lc97ca9;
Lc97c86:;
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc97c94;}
Lc97c8d:;
eax=0x20u;
goto Lc97c9a;
Lc97c94:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
eax=eax^0x1fu;
Lc97c9a:;
ecx=0x1fu;
ecx=ecx-eax;
eax=0;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lc97ca9:;
edx=M32(esp,40);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+ecx;
M32(esp,40)=edx;
{u32 t=(edi+eax*4+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+eax*4+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+eax*4+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esp,28);
{u32 t=(edi+1104);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+1108),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc97b80;}
Lc97cde:;
esi=M32(ebp,8);
Lc97ce1:;
eax=M32(ebp,16);
eax=eax+0x1cu;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto Lc97a60;}
Lc97cf4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_c97d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc97d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2732670u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x414u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+esi*2);
eax=M32(ebx+ecx*4,76);
eax=eax-M32(ebx+ecx*4,72);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9828b;}
Lc97d3a:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97d60;}
Lc97d3f:;
eax=M32(ebp,24);
ecx=(eax+eax*2);
eax=M32(ebx+ecx*4,248);
eax=eax-M32(ebx+ecx*4,244);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9828b;}
Lc97d5c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc97d6f;
Lc97d60:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc97d6d;}
Lc97d64:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97d6d;}
Lc97d69:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc97d6f;
Lc97d6d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lc97d6f:;
ecx=0x37cca08u;
M32(ebp-0x8cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x11u,0)=(u8)eax;
edx=0x37cca7cu;
M32(ebp-0x7cu,0)=0x0u;
if(((i8)fr==0)){edx=ecx;}
M32(ebp-0x78u,0)=0xfu;
ecx=edx;
M8(ebp-0x8cu,0)=0x0u;
edi=(ecx+1);
Lc97da5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc97da5;}
Lc97dac:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x8cu);
CP(0xc97dbb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x37cca84u;
eax=0x37cca28u;
M32(ebp-0x4u,0)=0x0u;
if((fa==fb)){edx=eax;}
M32(ebp-0x38u,0)=0x0u;
ecx=edx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
edi=(ecx+1);
Lc97df1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc97df1;}
Lc97df8:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x38u);
CP(0xc97e04)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,4);
eax=M32(eax,1828);
{u8 a=M8(eax,1320),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc97eea;}
Lc97e1e:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc97eea;}
Lc97e27:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc97e59;}
Lc97e2f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=0xcu;
esp-=4;M32(esp,0)=0xcu;
esi=(ebp-0x38u);
if((ca>=cb)){esi=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x37ccb44u;
esp-=4;M32(esp,0)=esi;
CP(0xc97e4d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,12)=0x0u;
goto Lc97eea;
Lc97e59:;
ecx=edi;
eax=0x7fffffffu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc97e6f;}
Lc97e68:;
esi=0x7fffffffu;
goto Lc97e7c;
Lc97e6f:;
eax=(edi+ecx);
esi=0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
Lc97e7c:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc97e85)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(0x37ccb44u,0));
esp=esp+0x4u;
M32(ebp-0x28u,0)=0xcu;
M32(ebp-0x24u,0)=esi;
M64(eax,0)=v_lo64(x0);
ecx=M32(0x37ccb4cu,0);
M32(eax,8)=ecx;
M32(ebp-0x1cu,0)=eax;
M8(eax,12)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc97ee7;}
Lc97eb3:;
ecx=M32(ebp-0x38u,0);
eax=(edi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc97ed3;}
Lc97ec2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9829e;}
Lc97ed3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc97edd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lc97ee7:;
M32(ebp-0x38u,0)=eax;
Lc97eea:;
eax=M32(ebx,4);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(eax,1824);
edx=esp;
eax=(ebp-0x38u);
if((ca>=cb)){eax=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x0u;
M32(edx,0)=eax;
esp=esp-0x8u;
M32(edx,4)=ecx;
eax=(ebp-0x8cu);
{u32 a=M32(ebp-0x78u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=esp;
edx=M32(ebp-0x7cu,0);
ecx=edi;
if((ca>=cb)){eax=M32(ebp-0x8cu,0);}
M32(esi,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M32(esi,4)=edx;
CP(0xc97f38)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x58u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc981e2;}
Lc97f46:;
eax=M32(ebx,4);
edi=(ebp-0x41cu);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=0xe4u;
esi=M32(eax,1828);
esi=esi+0xa0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=(ebp-0x41cu);
CP(0xc97f70)g_esp=esp;eax=f_c9b320(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
ecx=(ebp-0x41cu);
esp-=4;M32(esp,0)=0x390u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0xc97f88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xc97f92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ebp-0x50u);
{u32 a=M32(ebp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x18u,0)=(u8)eax;
ecx=(ebp-0x64u);
eax=M32(edi,0);
M8(ebp-0x17u,0)=((fa==fb)?1:0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x4cu,0)=0x60403u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M8(ebp-0x16u,0)=0x0u;
M16(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M16(ebp-0x5cu,0)=0x0u;
{u32 t=M32(eax,88);CP(0xc97fdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
ecx=0x41bd278u;
esp-=4;M32(esp,0)=0x3cfdad8u;
edx=M32(eax,72);
eax=M32(ebx,4);
eax=M32(eax,1828);
eax=M32(eax,1240);
eax=M32(eax,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0xfu;
{u32 t=edx;CP(0xc98010)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,20);
edi=M32(ebp,12);
M32(ebp-0x3cu,0)=0x0u;
M8(ebp,19)=0x0u;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi),b=0x390u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(ebx,456));
M8(ebp-0x11u,0)=0x3u;
M32(ebp-0x74u,0)=x0[0];
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc9806e;}
Lc98055:;
eax=M32(ebp,24);
eax=(eax+eax*2);
edx=M32(ebx+eax*4,248);
edx=edx-M32(ebx+eax*4,244);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto Lc9807c;
Lc9806e:;
eax=(edi+edi*2);
edx=M32(ebx+eax*4,76);
edx=edx-M32(ebx+eax*4,72);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
Lc9807c:;
ecx=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x40u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lc981e2;}
Lc9808c:;
eax=(esi+16);
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x44u,0)=eax;
Lc98097:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc980ae;}
Lc9809c:;
eax=M32(ebp,24);
eax=(eax+eax*2);
eax=M32(ebx+eax*4,244);
esi=M32(eax+ecx*4,0);
goto Lc980b7;
Lc980ae:;
edx=(edi+edi*2);
esi=M32(ebx+edx*4,72);
esi=esi+eax;
Lc980b7:;
edi=M32(esi,0);
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc980ce;}
Lc980be:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,19));
{u8 a=(u8)eax,b=M8(esi,29);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc980ce;}
Lc980c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc98147;}
Lc980ce:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,29));
M8(ebp,19)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,30));
M32(ebp-0x3cu,0)=edi;
{u8 a=M8(ebp-0x11u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc9811a;}
Lc980df:;
M32(ebp-0x70u,0)=0x3f800000u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc980f1;}
Lc980ea:;
M32(ebp-0x70u,0)=0x0u;
Lc980f1:;
{u8 a=M8(esi,30),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc980fe;}
Lc980f7:;
M32(ebp-0x70u,0)=0x40000000u;
Lc980fe:;
ecx=M32(ebp,8);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xc9810e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,20);
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(M8(esi,30));
M8(ebp-0x11u,0)=(u8)eax;
Lc9811a:;
eax=M32(ebp,8);
eax=M32(eax,0);
edx=M32(eax,72);
eax=M8(ebp,19);
eax=(eax+eax*2);
eax=(eax*4+0x3cfdad8u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc9813a;}
Lc98134:;
edi=M32(ebx,448);
Lc9813a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc98145)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lc9814a;
Lc98147:;
edi=M32(ebp,8);
Lc9814a:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x20u;
edx=M32(eax,68);
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
{u32 t=edx;CP(0xc9815b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(eax),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,96);CP(0xc9817b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(0x3cfdb30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,20);
if((fa==fb)){goto Lc981b7;}
Lc98187:;
eax=M32(esi,8);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc981b2;}
Lc9818f:;
switch(eax){case 0:goto Lc98196;case 1:goto Lc9819f;case 2:goto Lc981b4;case 3:goto Lc981a3;default:BADJMP(0xc9818f,eax);}
Lc98196:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
Lc9819f:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto Lc981b4;
Lc981a3:;
edx=0;
eax=(ecx-0x2u);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
ecx=eax;
goto Lc981b4;
Lc981b2:;
ecx=0;
Lc981b4:;
ecx=(ecx+ecx*2);
Lc981b7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x1u;
CP(0xc981c6)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp,12);
eax=eax+0x40u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc98097;}
Lc981e2:;
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc9820a;}
Lc981e9:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc9820a;}
Lc981f5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc981fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc9820a;}
Lc98203:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc9820a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc9820a:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9823d;}
Lc98216:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc98230;}
Lc98223:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9829e;}
Lc98230:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc9823a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9823d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x78u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9828b;}
Lc9825e:;
ecx=M32(ebp-0x8cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc9827b;}
Lc9826e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc9829e;}
Lc9827b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xc98288)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc9828b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
Lc9829e:;
SG(ebx);SG(edi);CP(0xc982a3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc982a3);
}

#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_710b80(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7755c0(u32,u32);
u32 f_775670(u32,u32);
u32 f_777670(u32,u32);
u32 f_777aa0(u32,u32);
u32 f_778560(u32,u32);
u32 f_79a3a0(u32,u32);
u32 f_79a430(u32,u32);
u32 f_79a490(u32,u32);
u32 f_79a520(u32,u32);
u32 f_79a670(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7ea020(u32,u32);
u32 f_7edba0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_805b80(u32,u32);
u32 f_80ac60(u32,u32);
u32 f_8105a0(u32,u32);
u32 f_810e70(u32,u32);
u32 f_81ce20(u32,u32);
u32 f_828fa0(u32,u32);
u32 f_829180(u32,u32);
u32 f_8291f0(u32,u32);
u32 f_8292b0(u32,u32);
u32 f_82df60(u32,u32);
u32 f_8362a0(u32,u32);
u32 f_836900(u32,u32);
u32 f_836ab0(u32,u32);
u32 f_836c60(u32,u32);
u32 f_836d70(u32,u32);
u32 f_837030(u32,u32);
u32 f_837670(u32,u32);
u32 f_837970(u32,u32);
u32 f_8384d0(u32,u32);
u32 f_84af70(u32,u32);
u32 f_84b1c0(u32,u32);
u32 f_850f00(u32,u32);
u32 f_851130(u32,u32);
u32 f_852300(u32,u32);
u32 f_853730(u32,u32);
u32 f_853fc0(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_de2550(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de2b40(u32,u32);
u32 f_de2e40(u32,u32);
u32 f_de2f70(u32,u32);
u32 f_de30a0(u32,u32);
u32 f_de31d0(u32,u32);
u32 f_de3300(u32,u32);
u32 f_de3430(u32,u32);
u32 f_de3570(u32,u32);
u32 f_de3720(u32,u32);
u32 f_de38d0(u32,u32);
u32 f_de3a30(u32,u32);
u32 f_de3b90(u32,u32);
u32 f_de3cf0(u32,u32);
u32 f_de7bb0(u32,u32);
u32 f_de8b50(u32,u32);
u32 f_de8f00(u32,u32);
u32 f_de9350(u32,u32);
u32 f_de9480(u32,u32);
u32 f_de9740(u32,u32);
u32 f_10efa50(u32,u32);
u32 f_10efac0(u32,u32);
u32 f_10efbc0(u32,u32);
u32 f_10efe10(u32,u32);
u32 f_10f0010(u32,u32);
u32 f_10f02c0(u32,u32);
u32 f_10f0320(u32,u32);
u32 f_10f31b0(u32,u32);
u32 f_114ca40(u32,u32);
u32 f_114d730(u32,u32);
u32 f_114d8f0(u32,u32);
u32 f_114d9d0(u32,u32);
u32 f_114dad0(u32,u32);
u32 f_114dd20(u32,u32);
u32 f_114de20(u32,u32);
u32 f_114e050(u32,u32);
u32 f_114e0b0(u32,u32);
u32 f_114e530(u32,u32);
u32 f_1154c80(u32,u32);
u32 f_1167810(u32,u32);
u32 f_1167a00(u32,u32);
u32 f_1167c30(u32,u32);
u32 f_1167d30(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_19688e0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1968b20(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d430(u32,u32);
u32 f_196e760(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b428b(u32,u32);
u32 f_8300f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8300f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,8);
esp=esp-0xcu;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5058u,0);
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830197;}
L83011b:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830197;}
L830125:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830197;}
L83012a:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8301a6;}
L830139:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8301a6;}
L830143:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8301a6;}
L830148:;
x0=v_d(M32(ebx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,24)=x0[0];
x0=v_d(M32(edx,4));
edx=0x37757c8u;
x0=S_addss(x0,v_d(M32(ebx,4)));
M32(esp,28)=x0[0];
CP(0x830173)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,24));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,20));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830197:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
CP(0x8301a6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8301a6);
L8301a6:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x2u;
CP(0x8301b5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8301b5);
}
u32 f_8301c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8301c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,8);
esp=esp-0xcu;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5058u,0);
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830267;}
L8301eb:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830267;}
L8301f5:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830267;}
L8301fa:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830276;}
L830209:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830276;}
L830213:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830276;}
L830218:;
x0=v_d(M32(ebx,0));
x0=S_subss(x0,v_d(M32(edx,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,24)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_subss(x0,v_d(M32(edx,4)));
edx=0x37757c8u;
M32(esp,28)=x0[0];
CP(0x830243)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,24));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,20));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830267:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
CP(0x830276)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830276);
L830276:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x2u;
CP(0x830285)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830285);
}
u32 f_830290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
eax=esi;
edx=M32(edi,28);
ebx=M32(edi,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8303d5;}
L8302bb:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8303d5;}
L8302cd:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8303d5;}
L8302d8:;
x0=v_d(M32(eax,0));
edx=edx+0x10u;
x1=v_d(M32(eax,4));
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
M32(esp,12)=x0[0];
if((ca<cb)){eax=edx;}
M32(esp,16)=x1[0];
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830362;}
L8302fd:;
eax=M32(eax,0);
ecx=M32(0x42a5058u,0);
M32(esp,20)=eax;
eax=M8(eax,3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830362;}
L830311:;
eax=M32(esp,20);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830362;}
L83031a:;
x0=S_mulss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,v_d(M32(eax,4)));
M32(esp,16)=x0[0];
L83032a:;
esp-=4;M32(esp,0)=0x8u;
edx=0x37757c8u;
M32(esp,24)=x1[0];
ecx=edi;
CP(0x83033e)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,20));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
M32(eax,4)=x0[0];
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830362:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){ecx=edx;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L830380;}
L83036f:;
edx=(esp+24);
SG(ebx);CP(0x830378)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83049c;}
L830380:;
eax=M32(edi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8303a8;}
L830392:;
edx=(esp+24);
ecx=esi;
SG(ebx);CP(0x83039d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8303a8;}
L8303a3:;
x0=(V){0,0,0,0};
goto L8303ac;
L8303a8:;
x0=v_q(M64(esi,0));
L8303ac:;
x1=v_d(M32(esp,12));
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtpd2ps(x0,x0);
x1=S_mulss(x1,x0);
M32(esp,16)=x1[0];
x1=v_d(M32(esp,20));
x1=S_mulss(x1,x0);
goto L83032a;
L8303d5:;
edx=0x1u;
ecx=edi;
SG(ebx);CP(0x8303e1)g_esp=esp;eax=f_19688e0(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83049c;}
L8303e9:;
eax=M32(edi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83048b;}
L8303ff:;
ecx=M32(esi,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83048b;}
L83040d:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83048b;}
L830412:;
x0=v_d(M32(ecx,0));
edx=0x1u;
M32(esp,16)=x0[0];
x0=v_d(M32(ecx,4));
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esp,24)=x0[0];
SG(ebx);CP(0x830434)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(esp,20));
esp=esp+0x4u;
x1=S_mulss(x1,x0);
edx=0x37757c8u;
ecx=edi;
x0=S_mulss(x0,v_d(M32(esp,20)));
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
M32(esp,20)=x1[0];
esp-=4;M32(esp,0)=0x8u;
M32(esp,28)=x0[0];
CP(0x830467)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,24));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,20));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83048b:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x2u;
ecx=edi;
CP(0x83049c)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83049c);
L83049c:;
esp-=4;M32(esp,0)=0x3775780u;
SG(ebx);SG(edi);CP(0x8304a6)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8304a6);
}
u32 f_8304b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8304b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
eax=esi;
edx=M32(edi,28);
ebx=M32(edi,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8305ee;}
L8304db:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8305ee;}
L8304ed:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8305ee;}
L8304f8:;
x0=v_d(M32(eax,0));
edx=edx+0x10u;
x1=v_d(M32(eax,4));
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
M32(esp,12)=x0[0];
if((ca<cb)){eax=edx;}
M32(esp,16)=x1[0];
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830569;}
L83051d:;
eax=M32(eax,0);
ecx=M32(0x42a5058u,0);
M32(esp,20)=eax;
eax=M8(eax,3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830569;}
L830531:;
eax=M32(esp,20);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830569;}
L83053a:;
x0=S_divss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=ecx;
x1=S_divss(x1,v_d(M32(eax,4)));
M32(esp,16)=x0[0];
M32(esp,20)=x1[0];
L830550:;
esp-=4;M32(esp,0)=0x8u;
edx=0x37757c8u;
ecx=edi;
CP(0x83055e)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,20));
goto L830685;
L830569:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){ecx=edx;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L830587;}
L830576:;
edx=(esp+24);
SG(ebx);CP(0x83057f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8306b4;}
L830587:;
eax=M32(edi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8305af;}
L830599:;
edx=(esp+24);
ecx=esi;
SG(ebx);CP(0x8305a4)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8305af;}
L8305aa:;
x0=(V){0,0,0,0};
goto L8305b3;
L8305af:;
x0=v_q(M64(esi,0));
L8305b3:;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtpd2ps(x0,x0);
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
goto L830550;
L8305ee:;
edx=0x1u;
ecx=edi;
SG(ebx);CP(0x8305fa)g_esp=esp;eax=f_19688e0(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8306b4;}
L830602:;
eax=M32(edi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8306a3;}
L830618:;
ecx=M32(esi,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8306a3;}
L830626:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8306a3;}
L83062b:;
x0=v_d(M32(ecx,0));
edx=0x1u;
M32(esp,20)=x0[0];
x0=v_d(M32(ecx,4));
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esp,20)=x0[0];
SG(ebx);CP(0x83064d)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=x0;
esp=esp+0x4u;
x0=S_divss(x0,v_d(M32(esp,20)));
edx=0x37757c8u;
ecx=edi;
x1=S_divss(x1,v_d(M32(esp,16)));
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
M32(esp,24)=x0[0];
esp-=4;M32(esp,0)=0x8u;
M32(esp,24)=x1[0];
CP(0x83067f)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,28));
L830685:;
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
M32(eax,4)=x0[0];
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8306a3:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x2u;
ecx=edi;
CP(0x8306b4)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8306b4);
L8306b4:;
esp-=4;M32(esp,0)=0x3775738u;
SG(ebx);SG(edi);CP(0x8306be)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8306be);
}
u32 f_8306c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8306c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(0x42a5058u,0);
esp=esp-0xcu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83074a;}
L8306e7:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83074a;}
L8306f1:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83074a;}
L8306f6:;
x1=v_d(M32(ecx,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(esp,8)=x1[0];
x1=v_d(M32(ecx,4));
ecx=esi;
x1=S_xorps(x1,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
edx=0x37757c8u;
M32(esp,20)=x1[0];
CP(0x830728)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,16));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,12));
M32(eax,4)=x0[0];
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83074a:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=esi;
CP(0x83075b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83075b);
}
u32 f_830760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L830760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x2u;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L83080f;}
L830789:;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
edi=0;
M32(ebp,8)=eax;
esi=0x1u;

L8307a0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8307b6;}
L8307a4:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L8307d3;
L8307b6:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8307c8;}
L8307be:;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
ecx=ecx+edi;
goto L8307d3;
L8307c8:;
edx=esi;
ecx=ebx;
CP(0x8307d1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L8307d3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8307ec;}
L8307d9:;
edx=(ebp-0x20u);
SG(ebx);CP(0x8307e1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8307ec;}
L8307e7:;
x0=(V){0,0,0,0};
goto L8307f0;
L8307ec:;
x0=v_q(M64(ecx,0));
L8307f0:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtpd2ps(x0,x0);
edi=edi+0x10u;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L8307a0;}
L83080b:;
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
L83080f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L83082e;}
L830814:;
edx=(ecx*4);
eax=0;
ecx=0x8u;
edi=(ebp-0x10u);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L83082e:;
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757c8u;
ecx=ebx;
esp-=4;M32(esp,0)=0x8u;
CP(0x830842)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x10u,0));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L830870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
ebx=M32(esi,12);
ebx=ebx-ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ebx;
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8309d9;}
L8308a3:;
edx=M32(edx,0);
ecx=M32(0x42a5058u,0);
eax=M8(edx,3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8309d9;}
L8308b7:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8309d9;}
L8308c2:;
x1=v_d(M32(eax,0));
edi=0x2u;
x2=v_d(M32(eax,4));
M32(esp,12)=x1[0];
M32(esp,24)=x1[0];
M32(esp,16)=x2[0];
M32(esp,28)=x2[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8309a6;}
L8308f0:;
ebx=(edi+30);
L8308f3:;
edx=ecx;
M32(esp,16)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L830912;}
L8308fd:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L830930;
L830912:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L830921;}
L83091a:;
ecx=M32(esi,12);
ecx=ecx+ebx;
goto L830930;
L830921:;
edx=edi;
ecx=esi;
CP(0x83092a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=eax;
L830930:;
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8309ea;}
L83093a:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8309ea;}
L830948:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8309ea;}
L830953:;
x0=v_d(M32(edx,0));
ecx=(edx+4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(esp+24);
x0=v_d(M32(ecx,0));
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+28);
M32(esp,12)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=M32(0x42a5058u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
x2=v_d(M32(eax,0));
M32(esp,16)=x2[0];
M32(esp,24)=x1[0];
M32(esp,28)=x2[0];
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8308f3;}
L8309a6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8u;
edx=0x37757c8u;
ecx=esi;
CP(0x8309b5)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,20));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8309d9:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=esi;
CP(0x8309ea)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8309ea);
L8309ea:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=edi;
ecx=esi;
CP(0x8309f8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8309f8);
}
u32 f_830a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L830a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
ebx=M32(esi,12);
ebx=ebx-ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ebx;
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830b61;}
L830a33:;
edx=M32(edx,0);
ecx=M32(0x42a5058u,0);
eax=M8(edx,3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830b61;}
L830a47:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L830b61;}
L830a52:;
x0=v_d(M32(eax,0));
edi=0x2u;
x1=v_d(M32(eax,4));
M32(esp,12)=x0[0];
M32(esp,24)=x0[0];
M32(esp,16)=x1[0];
M32(esp,28)=x1[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L830b2e;}
L830a80:;
ebx=(edi+30);
L830a83:;
edx=ecx;
M32(esp,16)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L830aa2;}
L830a8d:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L830ac0;
L830aa2:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L830ab1;}
L830aaa:;
ecx=M32(esi,12);
ecx=ecx+ebx;
goto L830ac0;
L830ab1:;
edx=edi;
ecx=esi;
CP(0x830aba)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=eax;
L830ac0:;
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830b72;}
L830aca:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830b72;}
L830ad8:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L830b72;}
L830ae3:;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
ecx=(edx+4);
eax=(esp+24);
if((!(da>db))){eax=edx;}
{double a=v_f(x1),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+28);
M32(esp,12)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=M32(0x42a5058u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
x1=v_d(M32(eax,0));
M32(esp,16)=x1[0];
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L830a83;}
L830b2e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8u;
edx=0x37757c8u;
ecx=esi;
CP(0x830b3d)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,20));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830b61:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=esi;
CP(0x830b72)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830b72);
L830b72:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=edi;
ecx=esi;
CP(0x830b80)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830b80);
}
u32 f_830b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830be5;}
L830bb0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830be5;}
L830bbe:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L830be5;}
L830bc5:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830be5:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
CP(0x830bf4)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830bf4);
}
u32 f_830c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830c56;}
L830c20:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830c56;}
L830c2e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L830c56;}
L830c35:;
x0=v_d(M32(eax,4));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830c56:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
CP(0x830c65)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830c65);
}
u32 f_830c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830d3e;}
L830c95:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830d3e;}
L830ca7:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830d3e;}
L830cb0:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,8)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,12)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x830cdc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
edx=0x37757c8u;
x1=S_divss(x1,x0);
ecx=esi;
x0=v_d(M32(esp,8));
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x8u;
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
CP(0x830d1c)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,16));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,12));
M32(eax,4)=x0[0];
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830d3e:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=esi;
CP(0x830d4f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830d4f);
}
u32 f_830d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830dbb;}
L830d70:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830dbb;}
L830d7e:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L830dbb;}
L830d83:;
x1=v_d(M32(ecx,4));
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x830d9d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtss2sd(x0,x0);
M32(edi,12)=0x3u;
eax=0x1u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L830dbb:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=esi;
CP(0x830dcc)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x830dcc);
}
u32 f_830dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L830dd0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963f00u;
edx=0x37757f4u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x830de2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_830e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830e18)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x15u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830e48)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x1u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830e78)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0xc2u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830ea8)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0xc7u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830ed8)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x1au;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830f08)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x18u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830f38)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x1cu;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L830f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37757f4u;
esp-=4;M32(esp,0)=0x4u;
CP(0x830f68)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x17u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_830f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L830f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x3u;
eax=M32(edi,12);
edx=M32(edi,28);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L830fd4;}
L830fab:;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757f4u;
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
CP(0x830fbf)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(0x3999950u,0);
esp=esp+0x8u;
M32(eax,0)=0xc2u;
goto L8311ab;
L830fd4:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83116a;}
L830fdd:;
{u32 a=edx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x29b20e0u;
ecx=esi;
if((ca<cb)){ecx=edx;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L831116;}
L830ff4:;
edx=(esp+32);
SG(ebx);CP(0x830ffd)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L831116;}
L831005:;
edx=M32(edi,28);
{u32 a=edx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L83109e;}
L831011:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83109e;}
L831019:;
eax=M32(edx,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L831079;}
L831021:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83109e;}
L831026:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L831079;}
L83102b:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L831046;}
L831031:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
{u32 t=(edi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L831046:;
ecx=edi;
CP(0x83104d)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L831055;}
L831051:;
edx=0;
goto L83107e;
L831055:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83106e;}
L831065:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x83106e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L83106e:;
eax=M32(edi,28);
edx=esi;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L831079:;
edx=M32(edx,0);
edx=edx+0x14u;
L83107e:;
ecx=(esp+16);
SG(edi);CP(0x831087)g_esp=esp;eax=f_1167a00(ecx,edx);esp+=4;edx=RG(edx);
ecx=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x831090)g_esp=esp;eax=f_81ce20(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83109e:;
edx=0x1u;
ecx=edi;
CP(0x8310aa)g_esp=esp;eax=f_79a670(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x10u;
M32(esp,60)=0x3f800000u;
ecx=esp;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,36)=v_lo64(x0);
x0=v_d(M32(esp,36));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,40));
M32(esp,52)=x0[0];
M32(esp,44)=eax;
x0=v_d(M32(esp,44));
M32(esp,56)=x0[0];
x0=MV(esp,48);
MV(ecx,0)=x0;
ecx=(esp+28);
SG(edi);CP(0x8310fd)g_esp=esp;eax=f_1167c30(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x831108)g_esp=esp;eax=f_81ce20(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831116:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L831136;}
L831125:;
edx=(esp+32);
ecx=esi;
SG(ebx);CP(0x831130)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83113a;}
L831136:;
eax=S_tt(MD(esi,0));
L83113a:;
esp-=4;M32(esp,0)=eax;
ecx=(esp+20);
SG(edi);CP(0x831144)g_esp=esp;eax=f_1167d30(ecx,edx);esp+=8;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757f4u;
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,0);
CP(0x83115a)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=esi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83116a:;
x0=MV(0x3999950u,0);
eax=0;
MV(esp,32)=x0;
M32(esp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8311ab;}
L831180:;
esi=(eax+1);
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
SG(ebx);CP(0x83118d)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,16);
esp=esp+0x4u;
M32(esp+eax*4,32)=x0[0];
eax=esi;
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L831180;}
L8311a6:;
x0=MV(esp,32);
L8311ab:;
esp=esp-0x10u;
ecx=(esp+32);
eax=esp;
MV(eax,0)=x0;
SG(edi);CP(0x8311bc)g_esp=esp;eax=f_1167c30(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757f4u;
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,0);
CP(0x8311d2)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
M32(eax,0)=esi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_8311f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8311f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831240;}
L83120c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831240;}
L83121a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831240;}
L831221:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831240:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
CP(0x83124f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83124f);
}
u32 f_831250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8312f7;}
L831276:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8312f7;}
L831284:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8312f7;}
L83128b:;
SG(edi);CP(0x831290)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
edx=0x3775324u;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,36);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=0xcu;
x1=MV(eax+ecx*8,8);
ecx=esi;
x0=x1;
MV(esp,56)=x1;
x0=S_shufps(x0,x1,85);
MV(esp,40)=x0;
x0=x1;
x0=S_shufps(x0,x1,170);
M32(esp,36)=x0[0];
CP(0x8312d1)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
x1=MV(esp,48);
ecx=M32(esp,28);
x1=S_unpcklps(x1,x0);
M64(eax,0)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
M32(eax,8)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8312f7:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x831308)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831308);
}
u32 f_831310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831379;}
L83132f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831379;}
L83133d:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831379;}
L831344:;
SG(edi);CP(0x831349)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
edx=M32(esi,12);
edi=M32(esp,0);esp+=4;
eax=M32(eax,36);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x0=v_d(M32(eax+ecx*8,8));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(edx,12)=0x3u;
M64(edx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831379:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x83138a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83138a);
}
u32 f_831390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8313fd;}
L8313af:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8313fd;}
L8313bd:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8313fd;}
L8313c4:;
SG(edi);CP(0x8313c9)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,36);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x0=MV(eax+ecx*8,8);
eax=M32(esi,12);
x0=S_shufps(x0,x0,85);
x0=S_cvtss2sd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8313fd:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x83140e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83140e);
}
u32 f_831410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83147d;}
L83142f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83147d;}
L83143d:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83147d;}
L831444:;
SG(edi);CP(0x831449)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,36);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x0=MV(eax+ecx*8,8);
eax=M32(esi,12);
x0=S_shufps(x0,x0,170);
x0=S_cvtss2sd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83147d:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x83148e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83148e);
}
u32 f_831490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8314e6;}
L8314ac:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8314e6;}
L8314ba:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8314e6;}
L8314c1:;
SG(edi);CP(0x8314c6)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,0);
ecx=esi;
eax=M32(eax,36);
edx=(edx+edx*2);
eax=eax+0x18u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
CP(0x8314dd)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8314e6:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x8314f7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8314f7);
}
u32 f_831500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L831500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2b8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x7977d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
M32(ebp-0x34u,0)=0x845d40u;
M32(ebp-0x30u,0)=0x798250u;
M32(ebp-0x28u,0)=0x8319b0u;
M32(ebp-0x24u,0)=0x831ab0u;
M32(ebp-0x20u,0)=0x831bb0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x2cu,0)=0x84eef0u;
M32(ebp-0x3cu,0)=0x84ef10u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x831584)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
esi=M32(eax,0);
eax=M32(0x42a5b9cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8315b8;}
L83159c:;
eax=M32(0x42a5b5cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8315fa;}
L8315a9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L8315b8:;
esp-=4;M32(esp,0)=0x42a5b9cu;
CP(0x8315c2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b9cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83159c;}
L8315ce:;
edx=0x3d1cc68u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3777260u;
CP(0x8315e4)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b9cu;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x8315f5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L83159c;
L8315fa:;
esp-=4;M32(esp,0)=0x42a5b5cu;
CP(0x831604)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b5cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8315a9;}
L831610:;
edx=0x42a5ba0u;
M32(ebp-0x4u,0)=0x1u;
ecx=0x2963dc0u;
CP(0x831626)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b5cu;
CP(0x831630)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8315a9;
}
u32 f_831640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
ecx=(esp+88);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x831657)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
edi=M32(ebp,8);
ecx=M32(edi,12);
ecx=ecx-M32(edi,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L83196e;}
L83166c:;
eax=M8(ecx+0x831998u,0);
switch(eax){case 0:goto L831932;case 1:goto L83167a;case 2:goto L8316a6;case 3:goto L8316ec;case 4:goto L83171f;case 5:goto L831858;case 6:goto L83196e;default:BADJMP(0x831673,eax);}
L83167a:;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=(esp+28);
CP(0x831687)g_esp=esp;eax=f_82df60(ecx,edx);esp+=4;
esp=esp+0x4u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,132)=v_lo64(x0);
M32(esp,140)=eax;
goto L831932;
L8316a6:;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=(esp+28);
CP(0x8316b3)g_esp=esp;eax=f_82df60(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=(esp+24);
edx=edi;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
esp-=4;M32(esp,0)=0x2u;
M64(esp,136)=v_lo64(x0);
M32(esp,144)=eax;
CP(0x8316da)g_esp=esp;eax=f_82df60(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=(esp+96);
esp-=4;M32(esp,0)=eax;
CP(0x8316e7)g_esp=esp;eax=f_de8b50(ecx,0);esp+=8;edx=RG(edx);
goto L831932;
L8316ec:;
eax=0;
M32(esp,12)=eax;
L8316f2:;
esi=(eax+1);
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
SG(ebx);CP(0x8316ff)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,16);
esp=esp+0x4u;
M32(esp,12)=esi;
M32(esp+eax*4,132)=x0[0];
eax=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8316f2;}
L83171a:;
goto L831932;
L83171f:;
eax=0;
M32(esp,12)=eax;
L831725:;
esi=(eax+1);
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
SG(ebx);CP(0x831732)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,16);
esp=esp+0x4u;
M32(esp,12)=esi;
M32(esp+eax*4,132)=x0[0];
eax=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L831725;}
L83174d:;
eax=M32(edi,28);
esi=0x29b20e0u;
eax=eax+0x30u;
ecx=esi;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83177a;}
L831766:;
edx=(esp+24);
SG(ebx);CP(0x83176f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83177a;}
L831775:;
x0=(V){0,0,0,0};
goto L83177e;
L83177a:;
x0=v_q(M64(ecx,0));
L83177e:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x40u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=x0[0];
if((fa==fb)){goto L8317b0;}
L83179c:;
edx=(esp+40);
SG(ebx);CP(0x8317a5)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8317b0;}
L8317ab:;
x0=(V){0,0,0,0};
goto L8317b4;
L8317b0:;
x0=v_q(M64(ecx,0));
L8317b4:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x50u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=x0[0];
if((fa==fb)){goto L8317e6;}
L8317d2:;
edx=(esp+40);
SG(ebx);CP(0x8317db)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8317e6;}
L8317e1:;
x0=(V){0,0,0,0};
goto L8317ea;
L8317e6:;
x0=v_q(M64(ecx,0));
L8317ea:;
eax=M32(edi,28);
eax=eax+0x60u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=x0[0];
if((fa==fb)){goto L83181c;}
L831806:;
edx=(esp+40);
ecx=esi;
SG(ebx);CP(0x831811)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83181c;}
L831817:;
x0=(V){0,0,0,0};
goto L831820;
L83181c:;
x0=v_q(M64(esi,0));
L831820:;
x0=S_cvtpd2ps(x0,x0);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=(esp+64);
M32(esp,40)=x0[0];
CP(0x831838)g_esp=esp;eax=f_de2550(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x7=g_x7;
x0=MV(eax,0);
MV(esp,96)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
M32(esp,128)=eax;
MV(esp,112)=x0;
goto L831932;
L831858:;
eax=0;
M32(esp,12)=eax;

L831860:;
esi=(eax+1);
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
SG(ebx);CP(0x83186d)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,16);
esp=esp+0x4u;
M32(esp,12)=esi;
M32(esp+eax*4,132)=x0[0];
eax=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L831860;}
L831888:;
ecx=0x30u;
eax=(esp+96);
edx=0x29b20e0u;
esi=(ecx-0x2cu);

L8318a0:;
M32(esp,16)=eax;
M32(esp,12)=ecx;
M32(esp,20)=0x3u;
L8318b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8318c3;}
L8318b4:;
eax=M32(edi,28);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L8318e0;
L8318c3:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8318d5;}
L8318cb:;
eax=M32(edi,12);
eax=eax+0x10u;
ecx=ecx+eax;
goto L8318e0;
L8318d5:;
edx=esi;
ecx=edi;
CP(0x8318de)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L8318e0:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8318fa;}
L8318e6:;
edx=(esp+40);
SG(ebx);CP(0x8318ef)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8318fa;}
L8318f5:;
x0=(V){0,0,0,0};
goto L8318fe;
L8318fa:;
x0=v_q(M64(ecx,0));
L8318fe:;
eax=M32(esp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(esp,12);
edx=0x29b20e0u;
x0=S_cvtpd2ps(x0,x0);
ecx=ecx+0x10u;
M32(esp,12)=ecx;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L8318b0;}
L831929:;
{u32 a=esi,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8318a0;}
L831932:;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=edi;
esp-=4;M32(esp,0)=0x30u;
CP(0x831946)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,104);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,112);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
x0=MV(esp,120);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83196e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37755f8u;
SG(ebx);SG(edi);CP(0x831979)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x831979);
}
u32 f_8319b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8319b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
ecx=M32(ebp,8);
esp=esp-0x58u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831a8e;}
L8319d8:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831a8e;}
L8319ea:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L831a8e;}
L8319f3:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
esi=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831a9d;}
L831a0d:;
x0=MV(edi,0);
eax=M32(edi,32);
edx=0x37754c4u;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
MV(esp,20)=x0;
x0=MV(edi,16);
esp-=4;M32(esp,0)=0x30u;
M32(esp,88)=eax;
MV(esp,40)=x0;
x0=v_d(M32(esi,0));
x0=S_addss(x0,v_d(M32(edi,36)));
M32(esp,92)=x0[0];
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(edi,40)));
M32(esp,96)=x0[0];
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(edi,44)));
M32(esp,100)=x0[0];
CP(0x831a66)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
x0=MV(esp,28);
MV(eax,16)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(esp,72);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831a8e:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x831a9d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831a9d);
L831a9d:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
CP(0x831aac)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831aac);
}
u32 f_831ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
ecx=M32(ebp,8);
esp=esp-0x58u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831b8e;}
L831ad8:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831b8e;}
L831aea:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L831b8e;}
L831af3:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
esi=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831b9d;}
L831b0d:;
x0=MV(edi,0);
eax=M32(edi,32);
edx=0x37754c4u;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
MV(esp,20)=x0;
x0=MV(edi,16);
esp-=4;M32(esp,0)=0x30u;
M32(esp,88)=eax;
MV(esp,40)=x0;
x0=v_d(M32(edi,36));
x0=S_subss(x0,v_d(M32(esi,0)));
M32(esp,92)=x0[0];
x0=v_d(M32(edi,40));
x0=S_subss(x0,v_d(M32(esi,4)));
M32(esp,96)=x0[0];
x0=v_d(M32(edi,44));
x0=S_subss(x0,v_d(M32(esi,8)));
M32(esp,100)=x0[0];
CP(0x831b66)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
x0=MV(esp,28);
MV(eax,16)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(esp,72);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831b8e:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x831b9d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831b9d);
L831b9d:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
CP(0x831bac)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831bac);
}
u32 f_831bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x29b20e0u;
ecx=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831d41;}
L831bd8:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831d41;}
L831bea:;
eax=(ecx+16);
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831d41;}
L831bf9:;
ecx=(esp+16);
CP(0x831c02)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(esi,28);
eax=edi;
edx=M32(esi,12);
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ca0;}
L831c1c:;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M8(eax,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ca0;}
L831c2e:;
eax=M32(esp,12);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L831ca0;}
L831c37:;
x0=MV(eax,0);
ecx=M32(esp,8);
MV(esp,16)=x0;
x0=MV(eax,16);
MV(esp,32)=x0;
x0=MV(eax,32);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
MV(esp,56)=x0;
CP(0x831c64)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x831c78)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,72);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,80);
MV(eax,16)=x0;
x0=MV(esp,96);
MV(eax,32)=x0;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831ca0:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
eax=0;
{u32 a=M32(edi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831d52;}
L831cb6:;
ecx=M32(esp,8);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
edi=M32(esp,0);esp+=4;
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=0x1u;
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
M32(edx,12)=0x2u;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(edx,0)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831d41:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x831d52)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831d52);
L831d52:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=esi;
CP(0x831d63)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831d63);
}
u32 f_831d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ec5;}
L831d98:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ec5;}
L831daa:;
eax=(edi+16);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831ec5;}
L831db9:;
edx=edx-ecx;
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(esp,20)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L831ddb;}
L831dcb:;
edx=eax;
CP(0x831dd2)g_esp=esp;eax=f_828fa0(ecx,edx);esp+=4;edx=RG(edx);
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831ddb:;
CP(0x831de0)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L831ed6;}
L831de8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L831ebd;}
L831df0:;
ecx=0x20u;
edi=0x2u;
M32(esp,16)=ecx;

L831e00:;
edx=M32(0x42a5068u,0);
M32(esp,24)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L831e23;}
L831e0e:;
eax=M32(esi,28);
eax=eax+0xfffffff0u;
ecx=ecx+eax;
eax=0x29b20e0u;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
goto L831e3f;
L831e23:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L831e32;}
L831e2b:;
eax=M32(esi,12);
eax=eax+ecx;
goto L831e3f;
L831e32:;
edx=edi;
ecx=esi;
CP(0x831e3b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
L831e3f:;
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ee1;}
L831e49:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L831ee1;}
L831e57:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L831ee1;}
L831e60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x831e6f)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x831e83)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
ecx=M32(esp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
esp=esp+0x8u;
MV(eax,0)=x0;
M32(esp,16)=ecx;
x0=MV(esp,48);
MV(eax,16)=x0;
x0=MV(esp,64);
MV(eax,32)=x0;
eax=(edi-0x2u);
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L831e00;}
L831eb9:;
edi=M32(esp,20);
L831ebd:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831ec5:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x831ed6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831ed6);
L831ed6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x831ee1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x831ee1);
L831ee1:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=edi;
ecx=esi;
CP(0x831eef)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x831eef);
}
u32 f_831ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L831ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832079;}
L831f18:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832079;}
L831f2a:;
eax=(edi+16);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832079;}
L831f39:;
edx=edx-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(esp,20)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L831f8f;}
L831f49:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x831f55)g_esp=esp;eax=f_de9740(ecx,0);esp+=8;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x831f69)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,48);
MV(eax,16)=x0;
x0=MV(esp,64);
MV(eax,32)=x0;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L831f8f:;
ecx=esi;
CP(0x831f96)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83208a;}
L831f9e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L832071;}
L831fa6:;
ecx=0x20u;
edi=0x2u;
M32(esp,16)=ecx;
L831fb4:;
edx=M32(0x42a5068u,0);
M32(esp,24)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L831fd7;}
L831fc2:;
eax=M32(esi,28);
eax=eax+0xfffffff0u;
ecx=ecx+eax;
eax=0x29b20e0u;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
goto L831ff3;
L831fd7:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L831fe6;}
L831fdf:;
eax=M32(esi,12);
eax=eax+ecx;
goto L831ff3;
L831fe6:;
edx=edi;
ecx=esi;
CP(0x831fef)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
L831ff3:;
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832095;}
L831ffd:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832095;}
L83200b:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L832095;}
L832014:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x832023)g_esp=esp;eax=f_de9480(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x832037)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
ecx=M32(esp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
esp=esp+0x8u;
MV(eax,0)=x0;
M32(esp,16)=ecx;
x0=MV(esp,48);
MV(eax,16)=x0;
x0=MV(esp,64);
MV(eax,32)=x0;
eax=(edi-0x2u);
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L831fb4;}
L83206d:;
edi=M32(esp,20);
L832071:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832079:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x83208a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83208a);
L83208a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x832095)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x832095);
L832095:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=edi;
ecx=esi;
CP(0x8320a3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8320a3);
}
u32 f_8320b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8320b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83224c;}
L8320d6:;
edx=M32(eax,0);
M32(ebp,8)=edx;
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83224c;}
L8320eb:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83224c;}
L8320f6:;
eax=M32(ebp-0x4u,0);
edx=eax;
edx=edx-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83217c;}
L83210a:;
ecx=M32(ebp,8);
x1=(V){0,0,0,0};
x4=MV(ecx,16);
x2=MV(ecx,32);
x3=MV(ecx,48);
M32(eax,12)=0x2u;
x5=x4;
x0=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x1);
x0=S_shufps(x0,x2,172);
x0=S_mulps(x0,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x1);
x5=S_addps(x5,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(eax,0)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi+1);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83217c:;
ecx=esi;
CP(0x832183)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83225d;}
L83218b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L832244;}
L832193:;
edi=0x2u;

L8321a0:;
edx=edi;
ecx=esi;
CP(0x8321a9)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832268;}
L8321b1:;
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x4=MV(edx,16);
x2=MV(edx,32);
x3=MV(edx,48);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(esi,12);
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
M32(eax,12)=0x2u;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(eax,0)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi-0x2u);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8321a0;}
L832241:;
edi=M32(ebp-0x4u,0);
L832244:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83224c:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x83225d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83225d);
L83225d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x832268)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x832268);
L832268:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x832276)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832276);
}
u32 f_832280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83244e;}
L8322a8:;
edx=M32(eax,0);
M32(ebp,8)=edx;
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83244e;}
L8322bd:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83244e;}
L8322c8:;
eax=M32(ebp-0x4u,0);
edx=eax;
edx=edx-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83236f;}
L8322e0:;
ecx=M32(ebp,8);
x0=(V){0,0,0,0};
x2=x0;
M32(ebp-0x10u,0)=edi;
x2=S_movlhps(x2,x2);
M32(ebp-0xcu,0)=edi;
x4=MV(ecx,48);
M32(ebp-0x8u,0)=edi;
x3=MV(ecx,16);
x5=MV(ecx,32);
M32(eax,12)=0x2u;
x2=v_setlo(x2,M64(ebp-0x10u,0));
x0=x4;
x0=S_shufps(x0,x4,57);
x1=x3;
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x6=S_shufps(x6,x2,85);
x0=S_shufps(x0,x2,0);
x6=S_mulps(x6,x1);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x1=x6;
M32(eax,0)=x6[0];
x0=x6;
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi+1);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83236f:;
ecx=esi;
CP(0x832376)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83245f;}
L83237e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L832446;}
L832386:;
edi=0x2u;

L832390:;
edx=edi;
ecx=esi;
CP(0x832399)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83246a;}
L8323a1:;
x0=v_d(M32(eax,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,8));
x4=MV(ecx,48);
eax=M32(esi,12);
x3=MV(ecx,16);
x5=MV(ecx,32);
M32(eax,12)=0x2u;
x2=x0;
x1=x3;
x2=S_movlhps(x2,x2);
x0=x4;
x2=v_setlo(x2,M64(ebp-0x10u,0));
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x6=S_shufps(x6,x2,85);
x0=S_shufps(x0,x2,0);
x6=S_mulps(x6,x1);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x1=x6;
M32(eax,0)=x6[0];
x0=x6;
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi-0x2u);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L832390;}
L832443:;
edi=M32(ebp-0x4u,0);
L832446:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83244e:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x83245f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83245f);
L83245f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x83246a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x83246a);
L83246a:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x832478)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832478);
}
u32 f_832480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83260a;}
L8324a8:;
edi=M32(eax,0);
M32(ebp-0x8u,0)=edi;
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83260a;}
L8324bd:;
eax=(edi+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83260a;}
L8324c8:;
edx=edx-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(ebp,8)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L832545;}
L8324d7:;
x5=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x5;
x2=S_unpcklps(x2,x3);
x4=(V){0,0,0,0};
x6=x2;
x5=S_unpckhps(x5,x3);
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp-0x4u,0);
x2=S_shufps(x2,x3,244);
x6=S_mulps(x6,x4);
x2=S_mulps(x2,x4);
M32(eax,12)=0x2u;
x5=S_shufps(x5,x1,68);
x5=S_mulps(x5,x4);
x6=S_addps(x6,x2);
x6=S_addps(x6,x5);
x1=x6;
M32(eax,0)=x6[0];
x0=x6;
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi+1);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832545:;
ecx=esi;
CP(0x83254c)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83261b;}
L832554:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L832602;}
L83255c:;
edi=0x2u;
L832561:;
edx=edi;
ecx=esi;
CP(0x83256a)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832626;}
L832572:;
edx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x4=MV(edx,16);
x3=MV(edx,28);
x1=v_d(M32(edx,44));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(edx,48));
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
eax=M32(esi,12);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
M32(eax,12)=0x2u;
x5=S_addps(x5,x4);
x1=x5;
M32(eax,0)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi-0x2u);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L832561;}
L8325ff:;
edi=M32(ebp,8);
L832602:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83260a:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x83261b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83261b);
L83261b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x832626)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x832626);
L832626:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x832634)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832634);
}
u32 f_832640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8327c1;}
L832664:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8327c1;}
L832676:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8327c1;}
L83267f:;
x0=v_d(M32(edx,36));
M32(esi,12)=0x3u;
x0=S_cvtps2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,40));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
esi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,44));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,0));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,4));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,8));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(ecx,12);
eax=eax+0x10u;
M32(ecx,12)=eax;
x0=v_d(M32(edx,12));
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,16));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,20));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(ecx,12);
eax=eax+0x10u;
M32(ecx,12)=eax;
x0=v_d(M32(edx,24));
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,28));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edx,32));
eax=M32(ecx,12);
x0=S_cvtps2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0xcu;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8327c1:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x8327d0)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8327d0);
}
u32 f_8327e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8327e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832872;}
L832801:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832872;}
L83280f:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L832872;}
L832814:;
x0=MV(ecx,0);
MV(esp,16)=x0;
x0=MV(ecx,16);
MV(esp,32)=x0;
x0=MV(ecx,32);
ecx=(esp+16);
MV(esp,48)=x0;
CP(0x832837)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x83284b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,32);
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
x0=MV(esp,44);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832872:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x832883)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832883);
}
u32 f_832890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832937;}
L8328b7:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832937;}
L8328c5:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L832937;}
L8328ca:;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x8328de)g_esp=esp;eax=f_de2e40(ecx,0);esp+=16;edx=RG(edx);
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(edi,12)=0x3u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esp,16));
eax=M32(esi,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832937:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x832948)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832948);
}
u32 f_832950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8329f7;}
L832977:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8329f7;}
L832985:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8329f7;}
L83298a:;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x83299e)g_esp=esp;eax=f_de30a0(ecx,0);esp+=16;edx=RG(edx);
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(edi,12)=0x3u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esp,16));
eax=M32(esi,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8329f7:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x832a08)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832a08);
}
u32 f_832a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
ecx=M32(edi,28);
edx=M32(edi,12);
edx=edx-ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832b68;}
L832a3e:;
esi=M32(esi,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832b68;}
L832a50:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L832b68;}
L832a59:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L832af6;}
L832a62:;
edx=0x2u;
ecx=edi;
SG(ebx);CP(0x832a6e)g_esp=esp;eax=f_84af70(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L832b0c;}
L832a77:;
switch(eax){case 0:goto L832af6;case 1:goto L832a7e;case 2:goto L832aae;case 3:goto L832a96;case 4:goto L832ac6;case 5:goto L832ade;default:BADJMP(0x832a77,eax);}
L832a7e:;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832a94)g_esp=esp;eax=f_de2f70(ecx,0);esp+=16;edx=RG(edx);
goto L832b0c;
L832a96:;
eax=(esp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832aac)g_esp=esp;eax=f_de30a0(ecx,0);esp+=16;edx=RG(edx);
goto L832b0c;
L832aae:;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832ac4)g_esp=esp;eax=f_de31d0(ecx,0);esp+=16;edx=RG(edx);
goto L832b0c;
L832ac6:;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832adc)g_esp=esp;eax=f_de3300(ecx,0);esp+=16;edx=RG(edx);
goto L832b0c;
L832ade:;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832af4)g_esp=esp;eax=f_de3430(ecx,0);esp+=16;edx=RG(edx);
goto L832b0c;
L832af6:;
eax=(esp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x832b0c)g_esp=esp;eax=f_de2e40(ecx,0);esp+=16;edx=RG(edx);
L832b0c:;
eax=M32(edi,12);
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esp,20));
eax=M32(edi,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832b68:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=edi;
CP(0x832b79)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832b79);
}
u32 f_832ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L832ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
ecx=M32(esi,12);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832cf9;}
L832bc3:;
edx=M32(eax,0);
M32(ebp-0x4u,0)=edx;
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L832cf9;}
L832bd8:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832cf9;}
L832be3:;
edx=ecx;
edx=edx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(edx-0x1u);
M32(ebp,8)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L832c4b;}
L832bf4:;
x2=MV(eax,12);
x4=MV(eax,0);
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x4=S_mulps(x4,x1);
x3=x2;
x3=v_setlo(x3,M64(eax,28));
eax=(edi+1);
x0=S_mulps(x0,x2);
M32(ecx,12)=0x2u;
x3=S_shufps(x3,x3,19);
x3=S_mulps(x3,x1);
edi=M32(esp,0);esp+=4;
x4=S_addps(x4,x0);
x4=S_addps(x4,x3);
x1=x4;
M32(ecx,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ecx,4)=x0[0];
M32(ecx,8)=x1[0];
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832c4b:;
ecx=esi;
CP(0x832c52)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832d0a;}
L832c5a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L832cf1;}
L832c62:;
edi=0x2u;
L832c67:;
edx=edi;
ecx=esi;
CP(0x832c70)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L832d15;}
L832c78:;
edx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x3=MV(edx,16);
x1=MV(edx,28);
x3=S_mulps(x3,x0);
x0=v_d(M32(eax,4));
x2=x1;
x2=v_setlo(x2,M64(edx,44));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,19);
x3=S_addps(x3,x0);
x0=v_d(M32(eax,8));
eax=M32(esi,12);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
M32(eax,12)=0x2u;
x3=S_addps(x3,x2);
x1=x3;
M32(eax,0)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
eax=(edi-0x2u);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L832c67;}
L832cee:;
edi=M32(ebp,8);
L832cf1:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L832cf9:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x832d0a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832d0a);
L832d0a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3775b48u;
SG(ebx);SG(edi);CP(0x832d15)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x832d15);
L832d15:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x832d23)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x832d23);
}
u32 f_832d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L832d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
ecx=(esp+88);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,12);
esi=esi-M32(edi,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
CP(0x832d53)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L832f48;}
L832d5c:;
edx=0x4u;
ecx=edi;
SG(ebx);CP(0x832d68)g_esp=esp;eax=f_84af70(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L832f32;}
L832d71:;
switch(eax){case 0:goto L832f48;case 1:goto L832d78;case 2:goto L832e2a;case 3:goto L832dd1;case 4:goto L832e83;case 5:goto L832edc;default:BADJMP(0x832d71,eax);}
L832d78:;
edx=0x2u;
ecx=edi;
CP(0x832d84)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x3u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832d9a)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x1u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832db0)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,8));
ecx=(esp+60);
x2=v_d(M32(esp,12));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832dcc)g_esp=esp;eax=f_de3720(ecx,0);esp+=4;edx=RG(edx);
goto L832f9c;
L832dd1:;
edx=0x3u;
ecx=edi;
CP(0x832ddd)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x1u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832df3)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x2u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832e09)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=(esp+60);
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832e25)g_esp=esp;eax=f_de38d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L832f9c;
L832e2a:;
edx=0x1u;
ecx=edi;
CP(0x832e36)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x3u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832e4c)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x2u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832e62)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=(esp+60);
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832e7e)g_esp=esp;eax=f_de3a30(ecx,0);esp+=4;edx=RG(edx);
goto L832f9c;
L832e83:;
edx=0x2u;
ecx=edi;
CP(0x832e8f)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x1u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832ea5)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x3u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832ebb)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=(esp+60);
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832ed7)g_esp=esp;eax=f_de3b90(ecx,0);esp+=4;edx=RG(edx);
goto L832f9c;
L832edc:;
edx=0x1u;
ecx=edi;
CP(0x832ee8)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x2u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832efe)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x3u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832f14)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=(esp+60);
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832f30)g_esp=esp;eax=f_de3cf0(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
goto L832f9c;
L832f32:;
x0=MV(esp,112);
MV(esp,32)=x0;
x0=MV(esp,96);
MV(esp,16)=x0;
goto L832fb7;
L832f48:;
edx=0x3u;
ecx=edi;
CP(0x832f54)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x2u;
ecx=edi;
M32(esp,12)=x0[0];
CP(0x832f6a)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0x1u;
ecx=edi;
M32(esp,8)=x0[0];
CP(0x832f80)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=(esp+60);
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x832f9c)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
L832f9c:;
x0=MV(eax,0);
MV(esp,16)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
M32(esp,128)=eax;
MV(esp,32)=x0;
L832fb7:;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=edi;
esp-=4;M32(esp,0)=0x30u;
CP(0x832fcb)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
x0=MV(esp,28);
MV(eax,16)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(esp,120);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_833010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
ecx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833181;}
L83303f:;
x1=v_d(M32(ecx,0));
eax=(edi+16);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=v_d(M32(ecx,4));
x3=v_d(M32(ecx,8));
ecx=edx;
if((ca<cb)){ecx=eax;}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8331a3;}
L833069:;
x0=v_d(M32(eax,0));
ecx=M32(esi,12);
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,28)=x0[0];
x0=v_d(M32(eax,8));
eax=ecx;
eax=eax-edi;
M32(esp,32)=x0[0];
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8330d3;}
L833098:;
eax=(edi+32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833192;}
L8330b1:;
x0=v_d(M32(eax,0));
M32(esp,12)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,20)=x0[0];
goto L8330eb;
L8330d3:;
M32(esp,12)=0x0u;
M32(esp,16)=0x3f800000u;
M32(esp,20)=0x0u;
L8330eb:;
eax=(esp+12);
M32(esp,80)=0x3f800000u;
x0=v_q(M64(eax,0));
ecx=(esp+48);
eax=M32(eax,8);
M32(esp,44)=eax;
eax=(esp+36);
M64(esp,36)=v_lo64(x0);
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=eax;
MV(esp,52)=x0;
eax=(esp+28);
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=eax;
MV(esp,72)=x0;
M32(esp,92)=x1[0];
M32(esp,96)=x2[0];
M32(esp,100)=x3[0];
CP(0x833145)g_esp=esp;eax=f_de8f00(ecx,0);esp+=12;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754c4u;
ecx=esi;
esp-=4;M32(esp,0)=0x30u;
CP(0x833159)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,56);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,64);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
x0=MV(esp,72);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833181:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x833192)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833192);
L833192:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x3u;
ecx=esi;
CP(0x8331a3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8331a3);
L8331a3:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=esi;
CP(0x8331b4)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8331b4);
}
u32 f_8331c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L8331c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
edi=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833471;}
L8331f2:;
eax=(ecx+16);
ecx=edx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8334a4;}
L833212:;
x6=v_d(M32(eax,0));
ecx=edx;
x7=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=M32(esi,28);
eax=eax+0x20u;
M32(esp,56)=x6[0];
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=x7[0];
if((ca<cb)){ecx=eax;}
M32(esp,64)=x2[0];
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833493;}
L833251:;
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x5=v_d(M32(eax,8));
eax=M32(esi,12);
ecx=M32(esi,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
M32(esp,44)=x4[0];
M32(esp,48)=x3[0];
M32(esp,52)=x5[0];
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8332c0;}
L833281:;
eax=(ecx+48);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833482;}
L83329b:;
x0=v_d(M32(eax,0));
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,28)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,32)=x0[0];
goto L8333a1;
L8332c0:;
eax=M32(esp,20);
x0=x3;
x0=S_mulss(x0,x2);
x1=x5;
x1=S_mulss(x1,x7);
x2=x4;
x2=S_mulss(x2,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
x3=S_mulss(x3,x6);
x0=x5;
x0=S_mulss(x0,x6);
M32(esp,36)=x1[0];
M32(esp,24)=x1[0];
x2=S_subss(x2,x0);
x0=x4;
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
M32(esp,20)=x2[0];
x0=x1;
M32(esp,28)=x2[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,40)=x3[0];
M32(esp,32)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x83333e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L83337d;}
L833347:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,36)));
M32(esp,24)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,40)));
M32(esp,28)=x0[0];
M32(esp,32)=x1[0];
L83337d:;
x4=v_d(M32(esp,44));
x3=v_d(M32(esp,48));
x5=v_d(M32(esp,52));
x6=v_d(M32(esp,56));
x7=v_d(M32(esp,60));
x2=v_d(M32(esp,64));
L8333a1:;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
eax=(esp+28);
M32(esp,84)=x6[0];
x0=v_q(M64(eax,0));
edx=0x37754c4u;
eax=M32(eax,8);
ecx=esi;
M64(esp,72)=v_lo64(x0);
x0=v_d(M32(esp,72));
M32(esp,92)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,104)=x0[0];
M32(esp,80)=eax;
x0=v_d(M32(esp,80));
M32(esp,116)=x0[0];
x0=v_d(M32(edi,0));
eax=M32(esp,116);
M32(esp,168)=x0[0];
x0=v_d(M32(edi,4));
M32(esp,172)=x0[0];
x0=v_d(M32(edi,8));
esp-=4;M32(esp,0)=0x30u;
M32(esp,92)=x4[0];
M32(esp,100)=x7[0];
M32(esp,104)=x3[0];
M32(esp,112)=x2[0];
M32(esp,116)=x5[0];
M32(esp,168)=eax;
M32(esp,180)=x0[0];
CP(0x833446)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,88);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(esp,96);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
x0=MV(esp,152);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833471:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x833482)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833482);
L833482:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x4u;
ecx=esi;
CP(0x833493)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833493);
L833493:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x3u;
ecx=esi;
CP(0x8334a4)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8334a4);
L8334a4:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=esi;
CP(0x8334b5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8334b5);
}
u32 f_8334c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8334c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833572;}
L8334e7:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833572;}
L8334f5:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L833572;}
L8334fa:;
eax=(esp+8);
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,28)=0x0u;
g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x833521)g_esp=esp;eax=f_de2b40(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=v_d(M32(esp,12));
M32(edi,0)=x0[0];
x0=v_d(M32(esp,16));
M32(edi,4)=x0[0];
x0=v_d(M32(esp,20));
M32(edi,8)=x0[0];
x0=v_d(M32(esp,8));
M32(edi,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=S_cvtps2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833572:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x833583)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833583);
}
u32 f_833590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8335e6;}
L8335b0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8335e6;}
L8335be:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8335e6;}
L8335c5:;
x0=v_d(M32(eax,36));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8335e6:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x8335f5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8335f5);
}
u32 f_833600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833656;}
L833620:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833656;}
L83362e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833656;}
L833635:;
x0=v_d(M32(eax,40));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833656:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x833665)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833665);
}
u32 f_833670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8336c6;}
L833690:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8336c6;}
L83369e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8336c6;}
L8336a5:;
x0=v_d(M32(eax,44));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8336c6:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
CP(0x8336d5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8336d5);
}
u32 f_8336e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8336e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83373d;}
L8336fc:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83373d;}
L83370a:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83373d;}
L833711:;
x0=v_d(M32(eax,40));
x1=v_d(M32(eax,44));
eax=M32(eax,36);
M32(edx,0)=eax;
eax=0x1u;
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83373d:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x83374e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83374e);
}
u32 f_833750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(0x42a5068u,0);
esp=esp-0x5cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8337ee;}
L833777:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8337ee;}
L833781:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8337ee;}
L833786:;
x0=MV(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x30u;
MV(esp,24)=x0;
edx=0x37754c4u;
x0=MV(ecx,16);
MV(esp,40)=x0;
x0=MV(ecx,32);
ecx=esi;
MV(esp,88)=x0;
M32(esp,92)=0x0u;
M32(esp,96)=0x0u;
M32(esp,100)=0x0u;
CP(0x8337c7)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(esp,28);
MV(eax,16)=x0;
x0=MV(esp,76);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8337ee:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x8337ff)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8337ff);
}
u32 f_833800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833872;}
L83381c:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833872;}
L83382a:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833872;}
L833831:;
x3=v_d(M32(ecx,24));
eax=0x1u;
x2=v_d(M32(ecx,36));
x1=v_d(M32(ecx,48));
x0=v_d(M32(0x399a9d0u,0));
x3=S_xorps(x3,x0);
M32(edx,12)=0x2u;
x2=S_xorps(x2,x0);
M32(edx,0)=x3[0];
x1=S_xorps(x1,x0);
M32(edx,4)=x2[0];
M32(edx,8)=x1[0];
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833872:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x833883)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833883);
}
u32 f_833890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8338f0;}
L8338ac:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8338f0;}
L8338ba:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8338f0;}
L8338c1:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,12));
x2=v_d(M32(eax,24));
eax=0x1u;
M32(edx,0)=x0[0];
M32(edx,4)=x1[0];
M32(edx,8)=x2[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8338f0:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x833901)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833901);
}
u32 f_833910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833971;}
L83392c:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833971;}
L83393a:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833971;}
L833941:;
x0=v_d(M32(ecx,20));
eax=0x1u;
x1=v_d(M32(ecx,32));
x2=v_d(M32(ecx,44));
M32(edx,0)=x0[0];
M32(edx,4)=x1[0];
M32(edx,8)=x2[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833971:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x833982)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833982);
}
u32 f_833990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8339f1;}
L8339ac:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8339f1;}
L8339ba:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8339f1;}
L8339c1:;
x0=v_d(M32(ecx,24));
eax=0x1u;
x1=v_d(M32(ecx,36));
x2=v_d(M32(ecx,48));
M32(edx,0)=x0[0];
M32(edx,4)=x1[0];
M32(edx,8)=x2[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8339f1:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x833a02)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x833a02);
}
u32 f_833a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L833a10:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963d20u;
edx=0x3775b3cu;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x833a22)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_833a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L833a40:;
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
esp-=4;M32(esp,0)=0x26f2bb1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x833a78)g_esp=esp;eax=f_79a430(0,0);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x40u);
x0=MV(eax,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x40u,0)=0x84ef90u;
x0=MV(eax,16);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x30u,0)=0x84ef70u;
x0=MV(eax,32);
MV(ebp-0x20u,0)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x833aa8)g_esp=esp;eax=f_79a3a0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a5b60u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L833ace;}
L833abd:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L833ace:;
esp-=4;M32(esp,0)=0x42a5b60u;
CP(0x833ad8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L833abd;}
L833ae4:;
edx=0x42a5bb8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x2963cf0u;
CP(0x833afa)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b60u;
CP(0x833b04)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L833abd;
}
u32 f_833b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L833b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esp+16);
CP(0x833b25)g_esp=esp;eax=f_10efa50(ecx,0);esp+=4;
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x3775b3cu;
esp-=4;M32(esp,0)=0x10u;
esi=M32(eax,0);
edi=M32(eax,4);
ebx=M32(eax,8);
eax=M32(eax,12);
M32(esp,20)=eax;
CP(0x833b49)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0x8u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,8)=ebx;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_833b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(esp,16)=v_lo64(x0);
edx=M32(ebx,12);
eax=edx;
ecx=M32(ebx,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L833bc4;}
L833b9a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833bb9;}
L833baa:;
edx=(esp+16);
ecx=eax;
SG(ebx);CP(0x833bb5)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833c19;}
L833bb9:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x833bc2)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L833bcc;
L833bc4:;
edx=M32(esp,20);
eax=M32(esp,16);
L833bcc:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+40);
SG(edi);CP(0x833bd7)g_esp=esp;eax=f_10efac0(ecx,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x3775b3cu;
esp-=4;M32(esp,0)=0x10u;
esi=M32(eax,0);
edi=M32(eax,4);
ebx=M32(eax,8);
eax=M32(eax,12);
M32(esp,32)=eax;
CP(0x833bfb)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,32);
esp=esp+0x10u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,8)=ebx;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833c19:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x833c27)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833c27);
}
u32 f_833c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L833c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(esp,16)=v_lo64(x0);
edx=M32(ebx,12);
eax=edx;
ecx=M32(ebx,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L833c84;}
L833c5a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833c79;}
L833c6a:;
edx=(esp+16);
ecx=eax;
SG(ebx);CP(0x833c75)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L833cd9;}
L833c79:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x833c82)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L833c8c;
L833c84:;
edx=M32(esp,20);
eax=M32(esp,16);
L833c8c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+40);
SG(ebx);SG(edi);CP(0x833c97)g_esp=esp;eax=f_10efbc0(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x3775b3cu;
esp-=4;M32(esp,0)=0x10u;
esi=M32(eax,0);
edi=M32(eax,4);
ebx=M32(eax,8);
eax=M32(eax,12);
M32(esp,32)=eax;
CP(0x833cbb)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,32);
esp=esp+0x10u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,8)=ebx;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833cd9:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x833ce7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ce7);
}
u32 f_833cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L833cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x8u;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
edx=0x7b2u;
eax=eax-M32(ebx,28);
edi=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=0x0u;
M32(esp,16)=0x0u;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,12)=0x0u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L833e93;}
L833d47:;
switch(ecx){case 0:goto L833e3d;case 1:goto L833e1c;case 2:goto L833dfb;case 3:goto L833dda;case 4:goto L833db7;case 5:goto L833d94;case 6:goto L833d71;case 7:case 8:goto L833d4e;default:BADJMP(0x833d47,ecx);}
L833d4e:;
eax=(esp+24);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833d5f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,12)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833e9f;}
L833d71:;
eax=(esp+24);
edx=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833d82)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ead;}
L833d94:;
eax=(esp+24);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833da5)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,20)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ebb;}
L833db7:;
eax=(esp+28);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833dc8)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,24)=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ec9;}
L833dda:;
eax=(esp+28);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833deb)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ed7;}
L833dfb:;
eax=(esp+28);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833e0c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ee5;}
L833e1c:;
eax=(esp+28);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833e2d)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L833ef3;}
L833e3d:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=(esp+40);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x833e5a)g_esp=esp;eax=f_10efe10(ecx,edx);esp+=4;
ecx=M32(ebp,8);
esp=esp+0x1cu;
edx=0x3775b3cu;
esi=M32(eax,0);
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
edi=M32(eax,4);
ebx=M32(eax,8);
eax=M32(eax,12);
esp-=4;M32(esp,0)=0x10u;
M32(esp,36)=eax;
CP(0x833e81)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,36);
esp=esp+0x8u;
M32(eax,0)=esi;
M32(eax,4)=edi;
M32(eax,8)=ebx;
M32(eax,12)=ecx;
L833e93:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L833e9f:;
esp-=4;M32(esp,0)=0x3u;
edx=0x7u;
ecx=ebx;
CP(0x833ead)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ead);
L833ead:;
esp-=4;M32(esp,0)=0x3u;
edx=0x6u;
ecx=ebx;
CP(0x833ebb)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ebb);
L833ebb:;
esp-=4;M32(esp,0)=0x3u;
edx=0x5u;
ecx=ebx;
CP(0x833ec9)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ec9);
L833ec9:;
esp-=4;M32(esp,0)=0x3u;
edx=0x4u;
ecx=ebx;
CP(0x833ed7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ed7);
L833ed7:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=ebx;
CP(0x833ee5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ee5);
L833ee5:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x833ef3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833ef3);
L833ef3:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x833f01)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x833f01);
}
u32 f_833f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L833f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x8u;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
edx=0x7b2u;
eax=eax-M32(ebx,28);
edi=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=0x0u;
M32(esp,16)=0x0u;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,12)=0x0u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8340d3;}
L833f87:;
switch(ecx){case 0:goto L83407d;case 1:goto L83405c;case 2:goto L83403b;case 3:goto L83401a;case 4:goto L833ff7;case 5:goto L833fd4;case 6:goto L833fb1;case 7:case 8:goto L833f8e;default:BADJMP(0x833f87,ecx);}
L833f8e:;
eax=(esp+24);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833f9f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,12)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8340df;}
L833fb1:;
eax=(esp+24);
edx=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833fc2)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8340ed;}
L833fd4:;
eax=(esp+24);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x833fe5)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,20)=eax;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8340fb;}
L833ff7:;
eax=(esp+28);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x834008)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,24)=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834109;}
L83401a:;
eax=(esp+28);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x83402b)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834117;}
L83403b:;
eax=(esp+28);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x83404c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834125;}
L83405c:;
eax=(esp+28);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x83406d)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=eax;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834133;}
L83407d:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=(esp+40);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x83409a)g_esp=esp;eax=f_10efe10(ecx,edx);esp+=4;
ecx=M32(ebp,8);
esp=esp+0x1cu;
edx=0x3775b3cu;
esi=M32(eax,0);
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
edi=M32(eax,4);
ebx=M32(eax,8);
eax=M32(eax,12);
esp-=4;M32(esp,0)=0x10u;
M32(esp,36)=eax;
CP(0x8340c1)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,36);
esp=esp+0x8u;
M32(eax,0)=esi;
M32(eax,4)=edi;
M32(eax,8)=ebx;
M32(eax,12)=ecx;
L8340d3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8340df:;
esp-=4;M32(esp,0)=0x3u;
edx=0x7u;
ecx=ebx;
CP(0x8340ed)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x8340ed);
L8340ed:;
esp-=4;M32(esp,0)=0x3u;
edx=0x6u;
ecx=ebx;
CP(0x8340fb)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x8340fb);
L8340fb:;
esp-=4;M32(esp,0)=0x3u;
edx=0x5u;
ecx=ebx;
CP(0x834109)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834109);
L834109:;
esp-=4;M32(esp,0)=0x3u;
edx=0x4u;
ecx=ebx;
CP(0x834117)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834117);
L834117:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=ebx;
CP(0x834125)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834125);
L834125:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x834133)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834133);
L834133:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x834141)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834141);
}
static u32 b_834170(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0x83429b:ebp=RG(ebp);goto L83429b;}
L834170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2bcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,12);
eax=edi;
ecx=M32(esi,28);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L834253;}
L8341ca:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x29b20e0u;
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83422f;}
L8341da:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8341f9;}
L8341e2:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8341f9:;
ecx=esi;
CP(0x834200)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834303;}
L834208:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834221;}
L834218:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x834221)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L834221:;
eax=M32(esi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L83422f:;
edx=M32(edx,0);
{u32 b=0x14u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L834303;}
L83423a:;
ecx=edx;
edi=(ecx+1);

L834240:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L834240;}
L834247:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x834253)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L834253:;
edx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
SG(ebx);CP(0x834262)g_esp=esp;eax=f_10f0010(ecx,edx);esp+=4;
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775b3cu;
esp-=4;M32(esp,0)=0x10u;
ecx=M32(eax,8);
edi=M32(eax,0);
ebx=M32(eax,4);
eax=M32(eax,12);
M32(ebp-0x14u,0)=ecx;
ecx=esi;
M32(ebp-0x18u,0)=eax;
CP(0x834287)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
M32(eax,8)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=edi;
M32(eax,4)=ebx;
M32(eax,12)=ecx;
L83429b:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8342ed;}
L8342aa:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8342dd;}
L8342b7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L834311;}
L8342c4:;
goto L8342dd;
L8342dd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x8342ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8342ed:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834303:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x834311)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x834311);
L834311:;
SG(ebx);SG(edi);CP(0x834316)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x834316);
}
static const u32 e_834170[]={0x83429b,0};
u32 f_834170(u32 ecx,u32 edx){return eh_run(b_834170,e_834170,0,ecx,edx);}
u32 f_8342c6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8342c6:;
ecx=M32(ebp,8);
eax=M32(ecx,12);
M32(eax,12)=0x0u;
eax=0x83429bu;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;g_esp=esp;return eax;
}
u32 f_834320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83437a;}
L83433f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83437a;}
L83434d:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83437a;}
L834352:;
SG(ebx);SG(edi);CP(0x834357)g_esp=esp;eax=f_10f02c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x83435e)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(esi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83437a:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x83438b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83438b);
}
u32 f_834390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8343ea;}
L8343af:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8343ea;}
L8343bd:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8343ea;}
L8343c2:;
SG(ebx);SG(edi);CP(0x8343c7)g_esp=esp;eax=f_10f0320(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8343ce)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(esi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8343ea:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x8343fb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8343fb);
}
u32 f_834400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2bfdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x29b20e0u;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83468f;}
L83443b:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83468f;}
L83444d:;
eax=(edx+16);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83468f;}
L83445b:;
eax=(ecx+16);
edx=0x29b20e0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8344c8;}
L83446e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L83448d;}
L834476:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L83448d:;
ecx=esi;
CP(0x834494)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8346a0;}
L83449c:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8344b5;}
L8344ac:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x8344b5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8344b5:;
ecx=M32(esi,28);
edx=0x29b20e0u;
edi=M32(esi,12);
eax=(ecx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L8344c8:;
ebx=M32(edx,0);
{u32 b=0x14u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=ebx;
if(((i32)fr==0)){goto L8346a0;}
L8344d6:;
eax=(ecx+32);
edx=0x29b20e0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834544;}
L8344e9:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L834508;}
L8344f1:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L834508:;
ecx=esi;
CP(0x83450f)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8346ae;}
L834517:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834530;}
L834527:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x834530)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L834530:;
eax=M32(esi,28);
edx=0x29b20e0u;
ebx=M32(ebp,8);
eax=eax+0x20u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L834544:;
edx=M32(edx,0);
{u32 b=0x14u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8346ae;}
L83454f:;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
edi=(ecx+1);

L834570:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L834570;}
L834577:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x834583)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
edx=(ecx+1);
L8345a8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8345a8;}
L8345af:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x28u);
CP(0x8345bb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8345d5)g_esp=esp;eax=f_10f31b0(ecx,0);esp+=20;
edx=eax;
M8(ebp-0x4u,0)=0x2u;
ecx=esi;
CP(0x8345e2)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x44u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8345fa;}
L8345ed:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8345fa)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8345fa:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834643;}
L834618:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834636;}
L834625:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8346bc;}
L834636:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x834640)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L834643:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83467c;}
L834652:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83466c;}
L83465f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8346bc;}
L83466c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x834679)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L83467c:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83468f:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x8346a0)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8346a0);
L8346a0:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=esi;
CP(0x8346ae)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x8346ae);
L8346ae:;
esp-=4;M32(esp,0)=0x5u;
edx=0x3u;
ecx=esi;
CP(0x8346bc)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x8346bc);
L8346bc:;
SG(ebx);SG(edi);CP(0x8346c1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8346c1);
}
u32 f_8346d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8346d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2bfdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x29b20e0u;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83495f;}
L83470b:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83495f;}
L83471d:;
eax=(edx+16);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83495f;}
L83472b:;
eax=(ecx+16);
edx=0x29b20e0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834798;}
L83473e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L83475d;}
L834746:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L83475d:;
ecx=esi;
CP(0x834764)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834970;}
L83476c:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834785;}
L83477c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x834785)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L834785:;
ecx=M32(esi,28);
edx=0x29b20e0u;
edi=M32(esi,12);
eax=(ecx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L834798:;
ebx=M32(edx,0);
{u32 b=0x14u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=ebx;
if(((i32)fr==0)){goto L834970;}
L8347a6:;
eax=(ecx+32);
edx=0x29b20e0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834814;}
L8347b9:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8347d8;}
L8347c1:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8347d8:;
ecx=esi;
CP(0x8347df)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83497e;}
L8347e7:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834800;}
L8347f7:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x834800)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L834800:;
eax=M32(esi,28);
edx=0x29b20e0u;
ebx=M32(ebp,8);
eax=eax+0x20u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L834814:;
edx=M32(edx,0);
{u32 b=0x14u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83497e;}
L83481f:;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
edi=(ecx+1);

L834840:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L834840;}
L834847:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x834853)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
edx=(ecx+1);
L834878:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L834878;}
L83487f:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x28u);
CP(0x83488b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8348a5)g_esp=esp;eax=f_10f31b0(ecx,0);esp+=20;
edx=eax;
M8(ebp-0x4u,0)=0x2u;
ecx=esi;
CP(0x8348b2)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x44u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8348ca;}
L8348bd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8348ca)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8348ca:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834913;}
L8348e8:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L834906;}
L8348f5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L83498c;}
L834906:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x834910)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L834913:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83494c;}
L834922:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83493c;}
L83492f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L83498c;}
L83493c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x834949)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L83494c:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83495f:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x834970)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834970);
L834970:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=esi;
CP(0x83497e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x83497e);
L83497e:;
esp-=4;M32(esp,0)=0x5u;
edx=0x3u;
ecx=esi;
CP(0x83498c)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x83498c);
L83498c:;
SG(ebx);SG(edi);CP(0x834991)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x834991);
}
u32 f_8349a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L8349a0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963ce0u;
edx=0x3775c68u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x8349b2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_8349d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L8349d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2c21u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x798910u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c68u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x845980u;
M32(ebp-0x30u,0)=0x798980u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x28u,0)=0x834bf0u;
M32(ebp-0x24u,0)=0x834cb0u;
M32(ebp-0x18u,0)=0x834d60u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x834a53)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5b50u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L834a79;}
L834a6b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L834a79:;
esp-=4;M32(esp,0)=0x42a5b50u;
CP(0x834a83)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834a6b;}
L834a8f:;
edx=0x3d1cce0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3777248u;
CP(0x834aa5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b50u;
CP(0x834aaf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L834a6b;
}
u32 f_834ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
edx=0x3u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L834b39;}
L834ae5:;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
M32(esp,12)=edx;
ecx=esi;
esp-=4;M32(esp,0)=0x8u;
edx=0x3775c68u;
CP(0x834afd)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
esp=esp+0x8u;
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ecx=M32(esi,28);
edi=M32(esi,12);
L834b13:;
eax=(ecx+16);
ecx=0x29b20e0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834ba5;}
L834b26:;
edx=(esp+16);
SG(ebx);CP(0x834b2f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L834ba5;}
L834b35:;
edi=0;
goto L834ba9;
L834b39:;
ecx=M32(esi,28);
edi=M32(esi,12);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834b13;}
L834b44:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L834b68;}
L834b54:;
edx=(esp+16);
ecx=eax;
SG(ebx);CP(0x834b5f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L834b68;}
L834b63:;
x0=(V){0,0,0,0};
goto L834b6c;
L834b68:;
x0=v_q(M64(eax,0));
L834b6c:;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=0x8u;
edx=0x3775c68u;
ecx=esi;
M32(esp,16)=x0[0];
CP(0x834b8a)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
esp=esp+0x8u;
M32(eax,4)=0x0u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834ba5:;
edi=S_tt(MD(ecx,0));
L834ba9:;
esp-=4;M32(esp,0)=ecx;
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x834bb6)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
M32(esp,8)=x0[0];
edx=0x3775c68u;
ecx=esi;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
CP(0x834bd3)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
esp=esp+0x8u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_834bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,8);
esp=esp-0xcu;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a507cu,0);
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834c83;}
L834c1b:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834c83;}
L834c25:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L834c83;}
L834c2a:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834c92;}
L834c39:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834c92;}
L834c43:;
esi=(edx+16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834c92;}
L834c4a:;
x0=v_d(M32(ebx,0));
edx=0x3775c68u;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=M32(esi,4);
esi=esi+M32(ebx,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,24)=x0[0];
CP(0x834c6b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,24);
esp=esp+0x8u;
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834c83:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
CP(0x834c92)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834c92);
L834c92:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x2u;
CP(0x834ca1)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834ca1);
}
u32 f_834cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,8);
esp=esp-0xcu;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a507cu,0);
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834d41;}
L834cdb:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834d41;}
L834ce5:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L834d41;}
L834cea:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834d50;}
L834cf9:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834d50;}
L834d03:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L834d50;}
L834d08:;
x0=v_d(M32(ebx,0));
x0=S_subss(x0,v_d(M32(edx,0)));
esi=M32(ebx,4);
esi=esi-M32(edx,4);
edx=0x3775c68u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,24)=x0[0];
CP(0x834d29)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,24);
esp=esp+0x8u;
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834d41:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
CP(0x834d50)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834d50);
L834d50:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x2u;
CP(0x834d5f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834d5f);
}
u32 f_834d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(0x42a507cu,0);
esp=esp-0x8u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834dd5;}
L834d88:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834dd5;}
L834d92:;
esi=(ecx+16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834dd5;}
L834d99:;
x0=v_d(M32(esi,0));
ecx=edi;
x0=S_xorps(x0,MV(0x399a9d0u,0));
esi=M32(esi,4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
edx=0x3775c68u;
M32(esp,16)=x0[0];
{u32 a=esi;u32 r=0-a;esi=r;}
CP(0x834dbe)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,16);
esp=esp+0x8u;
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834dd5:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
ecx=edi;
CP(0x834de6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834de6);
}
u32 f_834df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834e45;}
L834e10:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a507cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834e45;}
L834e1e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834e45;}
L834e25:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834e45:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
CP(0x834e54)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834e54);
}
u32 f_834e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L834e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834eb7;}
L834e80:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a507cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834eb7;}
L834e8e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L834eb7;}
L834e95:;
x0=v_d(M32(eax,4));
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L834eb7:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
CP(0x834ec6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x834ec6);
}
u32 f_834ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L834ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2c4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x7977d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c50u;
M32(ebp-0x34u,0)=0x8458b0u;
M32(ebp-0x30u,0)=0x798a20u;
M32(ebp-0x28u,0)=0x835440u;
M32(ebp-0x24u,0)=0x835530u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x835620u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x2cu,0)=0x84f1f0u;
M32(ebp-0x3cu,0)=0x84f210u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x834f54)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
esi=M32(eax,0);
eax=M32(0x42a5b90u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L834f88;}
L834f6c:;
eax=M32(0x42a5b74u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L834fca;}
L834f79:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L834f88:;
esp-=4;M32(esp,0)=0x42a5b90u;
CP(0x834f92)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b90u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834f6c;}
L834f9e:;
edx=0x3d1ccf8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3777220u;
CP(0x834fb4)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b90u;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x834fc5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L834f6c;
L834fca:;
esp-=4;M32(esp,0)=0x42a5b74u;
CP(0x834fd4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b74u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L834f79;}
L834fe0:;
edx=0x42a5c30u;
M32(ebp-0x4u,0)=0x1u;
ecx=0x2963ca8u;
CP(0x834ff6)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b74u;
CP(0x835000)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L834f79;
}
u32 f_835010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
eax=esi;
ecx=M32(edi,28);
edx=M32(edi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8350d7;}
L83503a:;
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M8(eax,3);
{u32 a=eax,b=M32(0x42a507cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8350d7;}
L835050:;
eax=M32(esp,24);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8350d7;}
L835059:;
x1=v_d(M32(eax,0));
x0=(V){0,0,0,0};
eax=M32(eax,4);
M32(esp,24)=eax;
eax=(ecx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835093;}
L835075:;
ecx=M32(esi,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a507cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835093;}
L835083:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835093;}
L83508a:;
x0=v_d(M32(eax,0));
eax=M32(eax,4);
goto L835095;
L835093:;
eax=0;
L835095:;
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
edx=0x3775c50u;
M32(esp,40)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
M32(esp,40)=x1[0];
M32(esp,48)=x0[0];
M32(esp,52)=eax;
CP(0x8350c1)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
MV(eax,0)=x0;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8350d7:;
eax=edx;
M32(esp,12)=0x0u;
eax=eax-ecx;
M32(esp,16)=0x0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=0x5u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M32(esp,20)=x0[0];
if(((i32)fa<(i32)fb)){edi=eax;}
M32(esp,24)=x0[0];
eax=edi;
edi=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L83521d;}
L835115:;
switch(eax){case 0:goto L8351e3;case 1:goto L8351b0;case 2:goto L83517f;case 3:goto L835149;case 4:case 5:goto L83511c;default:BADJMP(0x835115,eax);}
L83511c:;
eax=(ecx+48);
ecx=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L835141;}
L83512c:;
edx=(esp+32);
SG(ebx);CP(0x835135)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L835141;}
L83513b:;
M32(esp,16)=eax;
goto L835149;
L835141:;
eax=S_tt(MD(ecx,0));
M32(esp,16)=eax;
L835149:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L835171;}
L83515d:;
edx=(esp+32);
SG(ebx);CP(0x835166)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L835171;}
L83516c:;
x0=(V){0,0,0,0};
goto L835175;
L835171:;
x0=v_q(M64(ecx,0));
L835175:;
x0=S_cvtpd2ps(x0,x0);
M32(esp,24)=x0[0];
L83517f:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8351a8;}
L835193:;
edx=(esp+32);
SG(ebx);CP(0x83519c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8351a8;}
L8351a2:;
M32(esp,12)=eax;
goto L8351b0;
L8351a8:;
eax=S_tt(MD(ecx,0));
M32(esp,12)=eax;
L8351b0:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8351d5;}
L8351bf:;
edx=(esp+32);
ecx=esi;
SG(ebx);CP(0x8351ca)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8351d5;}
L8351d0:;
x0=(V){0,0,0,0};
goto L8351d9;
L8351d5:;
x0=v_q(M64(esi,0));
L8351d9:;
x0=S_cvtpd2ps(x0,x0);
M32(esp,20)=x0[0];
L8351e3:;
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c50u;
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
CP(0x8351f7)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,28));
esp=esp+0x8u;
ecx=M32(esp,12);
M32(eax,0)=x0[0];
x0=v_d(M32(esp,24));
M32(eax,4)=ecx;
ecx=M32(esp,16);
M32(eax,8)=x0[0];
M32(eax,12)=ecx;
L83521d:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_835240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
edx=M32(ebx,12);
eax=edx;
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=edi;
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L835305;}
L835273:;
esi=0x29b20e0u;
switch(ecx){case 0:goto L8352d7;case 1:goto L8352af;case 2:case 3:goto L83527f;default:BADJMP(0x835278,ecx);}
L83527f:;
eax=M32(ebx,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8352a7;}
L835292:;
edx=(esp+16);
SG(ebx);CP(0x83529b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8352a7;}
L8352a1:;
M32(esp,12)=edi;
goto L8352af;
L8352a7:;
eax=S_tt(MD(ecx,0));
M32(esp,12)=eax;
L8352af:;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8352d3;}
L8352be:;
edx=(esp+16);
ecx=esi;
SG(ebx);CP(0x8352c9)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8352d3;}
L8352cf:;
edi=0;
goto L8352d7;
L8352d3:;
edi=S_tt(MD(esi,0));
L8352d7:;
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c50u;
ecx=ebx;
esp-=4;M32(esp,0)=0x10u;
CP(0x8352eb)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0x8u;
M32(eax,0)=0x0u;
M32(eax,4)=edi;
M32(eax,8)=0x0u;
M32(eax,12)=ecx;
L835305:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_835330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x3u;
x0=(V){0,0,0,0};
M32(esp,16)=x0[0];
M32(esp,20)=x0[0];
edx=M32(edi,12);
eax=edx;
ebx=M32(edi,28);
eax=eax-ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L835419;}
L83536e:;
esi=0x29b20e0u;
switch(ecx){case 0:goto L8353df;case 1:goto L8353ac;case 2:case 3:goto L83537a;default:BADJMP(0x835373,ecx);}
L83537a:;
eax=(ebx+16);
ecx=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83539e;}
L83538a:;
edx=(esp+24);
SG(ebx);CP(0x835393)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83539e;}
L835399:;
x0=(V){0,0,0,0};
goto L8353a2;
L83539e:;
x0=v_q(M64(ecx,0));
L8353a2:;
x0=S_cvtpd2ps(x0,x0);
M32(esp,20)=x0[0];
L8353ac:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8353d1;}
L8353bb:;
edx=(esp+24);
ecx=esi;
SG(ebx);CP(0x8353c6)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8353d1;}
L8353cc:;
x0=(V){0,0,0,0};
goto L8353d5;
L8353d1:;
x0=v_q(M64(esi,0));
L8353d5:;
x0=S_cvtpd2ps(x0,x0);
M32(esp,16)=x0[0];
L8353df:;
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c50u;
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
CP(0x8353f3)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,24));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,20));
M32(eax,4)=0x0u;
M32(eax,8)=x0[0];
M32(eax,12)=0x0u;
L835419:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_835440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5080u,0);
edx=M32(esi,28);
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835508;}
L83546e:;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835508;}
L835480:;
eax=M32(esp,12);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,12)=eax;
if(((i32)fr==0)){goto L835508;}
L83548d:;
eax=(edx+16);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835519;}
L83549c:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835519;}
L8354a6:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835519;}
L8354ad:;
ecx=M32(esp,12);
x1=v_d(M32(eax,8));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
x0=v_d(M32(ecx,0));
edx=M32(ecx,12);
edx=edx+M32(eax,12);
x0=S_addss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(ecx,8)));
eax=M32(eax,4);
eax=eax+M32(ecx,4);
ecx=esi;
M32(esp,36)=edx;
edx=0x3775c50u;
M32(esp,24)=x0[0];
M32(esp,28)=eax;
M32(esp,32)=x1[0];
CP(0x8354f2)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835508:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=esi;
CP(0x835519)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835519);
L835519:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x2u;
ecx=esi;
CP(0x83552a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83552a);
}
u32 f_835530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5080u,0);
edx=M32(esi,28);
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8355f6;}
L83555e:;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8355f6;}
L835570:;
eax=M32(esp,12);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,12)=eax;
if(((i32)fr==0)){goto L8355f6;}
L83557d:;
eax=(edx+16);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835607;}
L83558c:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835607;}
L835596:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L835607;}
L83559b:;
eax=M32(esp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
x1=v_d(M32(eax,8));
x0=v_d(M32(eax,0));
edx=M32(eax,12);
x1=S_subss(x1,v_d(M32(ecx,8)));
x0=S_subss(x0,v_d(M32(ecx,0)));
edx=edx-M32(ecx,12);
eax=M32(eax,4);
eax=eax-M32(ecx,4);
ecx=esi;
M32(esp,36)=edx;
edx=0x3775c50u;
M32(esp,24)=x0[0];
M32(esp,28)=eax;
M32(esp,32)=x1[0];
CP(0x8355e0)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8355f6:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=esi;
CP(0x835607)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835607);
L835607:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x2u;
ecx=esi;
CP(0x835618)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835618);
}
u32 f_835620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8356b4;}
L835641:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5080u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8356b4;}
L83564f:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8356b4;}
L835656:;
edx=M32(eax,12);
ecx=esi;
x2=v_d(M32(eax,8));
{u32 a=edx;u32 r=0-a;edx=r;}
x1=v_d(M32(eax,0));
eax=M32(eax,4);
{u32 t=M32(0x42a5080u,0);esp-=4;M32(esp,0)=t;}
x2=S_xorps(x2,MV(0x399a9d0u,0));
{u32 a=eax;u32 r=0-a;eax=r;}
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(esp,32)=edx;
edx=0x3775c50u;
esp-=4;M32(esp,0)=0x10u;
M32(esp,24)=x1[0];
M32(esp,28)=eax;
M32(esp,32)=x2[0];
CP(0x83569f)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,24);
esp=esp+0x8u;
MV(eax,0)=x0;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8356b4:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=esi;
CP(0x8356c5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8356c5);
}
u32 f_8356d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8356d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835733;}
L8356f1:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5080u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835733;}
L8356ff:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835733;}
L835706:;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,0);
edx=0x3775c68u;
edi=M32(edi,4);
ecx=ebx;
esp-=4;M32(esp,0)=0x8u;
CP(0x83571f)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835733:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=ebx;
CP(0x835744)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835744);
}
u32 f_835750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8357b4;}
L835771:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5080u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8357b4;}
L83577f:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8357b4;}
L835786:;
{u32 t=M32(0x42a507cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,8);
edx=0x3775c68u;
edi=M32(edi,12);
ecx=ebx;
esp-=4;M32(esp,0)=0x8u;
CP(0x8357a0)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8357b4:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=ebx;
CP(0x8357c5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8357c5);
}
u32 f_8357d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L8357d0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963c98u;
edx=0x3775c74u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x8357e2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_835800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x6u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
ebx=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=ebx;
edi=(ebx+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8358bd;}
L835832:;
ebx=(edi+15);
L835835:;
edx=M32(0x4264a0cu,0);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L835857;}
L835842:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L835874;
L835857:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L835866;}
L83585f:;
ecx=M32(esi,12);
ecx=ecx+ebx;
goto L835874;
L835866:;
edx=edi;
ecx=esi;
CP(0x83586f)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
ecx=eax;
L835874:;
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8358ad;}
L83587a:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8358ad;}
L835884:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8358ad;}
L83588b:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
esi=M32(eax,20);
SG(ebx);CP(0x835898)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8358e2;}
L83589c:;
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx,24);
CP(0x8358a7)g_esp=esp;eax=f_de7bb0(ecx,0);esp+=4;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(ebp,8);
L8358ad:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L835835;}
L8358ba:;
ebx=M32(ebp-0x4u,0);
L8358bd:;
{u32 t=M32(0x42a506cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c74u;
ecx=esi;
esp-=4;M32(esp,0)=0x4u;
CP(0x8358d1)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=ebx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8358e2:;
esp-=4;M32(esp,0)=0x3775cf0u;
SG(ebx);SG(edi);CP(0x8358ec)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8358ec);
}
u32 f_8358f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8358f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83593d;}
L83590c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83593d;}
L83591a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83593d;}
L835921:;
eax=M32(eax,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83593d:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x83594c)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83594c);
}
u32 f_835950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83599e;}
L83596c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83599e;}
L83597a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83599e;}
L835981:;
eax=M32(eax,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83599e:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x8359ad)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8359ad);
}
u32 f_8359b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8359b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8359fe;}
L8359cc:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8359fe;}
L8359da:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8359fe;}
L8359e1:;
eax=M32(eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8359fe:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x835a0d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835a0d);
}
u32 f_835a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835a5e;}
L835a2c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835a5e;}
L835a3a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835a5e;}
L835a41:;
eax=M32(eax,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835a5e:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x835a6d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835a6d);
}
u32 f_835a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835abb;}
L835a8c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835abb;}
L835a9a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835abb;}
L835aa1:;
eax=M32(eax,0);
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835abb:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x835aca)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835aca);
}
u32 f_835ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835b1e;}
L835aec:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835b1e;}
L835afa:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835b1e;}
L835b01:;
eax=M32(eax,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835b1e:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
CP(0x835b2d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835b2d);
}
u32 f_835b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L835b30:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963c88u;
edx=0x3775ce8u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x835b42)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_835b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ebp,8);
edx=0x6u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,12);
eax=eax-M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
ebx=0;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=ebx;
edi=(ebx+1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L835cdb;}
L835b91:;
edx=0x10u;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;

L835ba0:;
esi=M32(0x4264a0cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L835bc5;}
L835baa:;
eax=M32(ecx,28);
ecx=0x29b20e0u;
ebx=M32(ebp,8);
eax=eax+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((ca<cb)){ecx=eax;}
goto L835be0;
L835bc5:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L835bd4;}
L835bcd:;
ecx=M32(ecx,12);
ecx=ecx+edx;
goto L835be0;
L835bd4:;
edx=edi;
CP(0x835bdb)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
ecx=eax;
L835be0:;
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835cc7;}
L835bea:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835cc7;}
L835bf8:;
ebx=(ecx+16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835cc4;}
L835c03:;
ebx=M32(ebx,0);
esi=M32(ebx,20);
SG(ebx);CP(0x835c0d)g_esp=esp;eax=f_851130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L835c21;}
L835c11:;
esi=M32(ebx,20);
SG(ebx);CP(0x835c19)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835cfd;}
L835c21:;
esi=M32(ebx,20);
SG(ebx);CP(0x835c29)g_esp=esp;eax=f_851130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,24);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835c64;}
L835c30:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L835c50;}
L835c37:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L835c50;}
L835c3c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L835c50;}
L835c41:;
ebx=M32(ebp-0x4u,0);
eax=0;
edx=M32(ebp-0x8u,0);
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835c50:;
ebx=M32(ebp-0x4u,0);
eax=0x1u;
edx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835c64:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L835cb5;}
L835c69:;
switch(ecx){case 0:goto L835c70;case 1:goto L835c86;case 2:goto L835c9c;case 3:goto L835c70;case 4:goto L835c86;case 5:goto L835c9c;default:BADJMP(0x835c69,ecx);}
L835c70:;
ebx=M32(ebp-0x4u,0);
ecx=0;
edx=M32(ebp-0x8u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835c86:;
ebx=M32(ebp-0x4u,0);
ecx=0x1u;
edx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835c9c:;
ebx=M32(ebp-0x4u,0);
ecx=0x2u;
edx=M32(ebp-0x8u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835cb5:;
ebx=M32(ebp-0x4u,0);
eax=0;
edx=M32(ebp-0x8u,0);
ebx=ebx|eax;
M32(ebp-0x4u,0)=ebx;
goto L835cc7;
L835cc4:;
ebx=M32(ebp-0x4u,0);
L835cc7:;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L835ba0;}
L835cda:;
esi=M32(esp,0);esp+=4;
L835cdb:;
{u32 t=M32(0x42a5070u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775ce8u;
esp-=4;M32(esp,0)=0x4u;
CP(0x835ced)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=ebx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835cfd:;
esp-=4;M32(esp,0)=0x3775cb4u;
SG(ebx);SG(edi);CP(0x835d07)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x835d07);
}
u32 f_835d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835d6b;}
L835d3c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835d6b;}
L835d4a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835d6b;}
L835d51:;
eax=M32(eax,0);
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835d6b:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x1u;
CP(0x835d7a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835d7a);
}
u32 f_835d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835dcd;}
L835d9c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835dcd;}
L835daa:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835dcd;}
L835db1:;
eax=M32(eax,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835dcd:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x1u;
CP(0x835ddc)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835ddc);
}
u32 f_835de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L835de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835e2e;}
L835dfc:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835e2e;}
L835e0a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835e2e;}
L835e11:;
eax=M32(eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,12)=0x1u;
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L835e2e:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x1u;
CP(0x835e3d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x835e3d);
}
u32 f_835e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L835e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x835e53)g_esp=esp;eax=f_79a520(0,0);esp+=4;
esp=esp+0x4u;
edx=(esp);
x0=MV(eax,0);
MV(esp,0)=x0;
x0=MV(eax,16);
MV(esp,16)=x0;
x0=MV(eax,32);
MV(esp,32)=x0;
M32(esp,44)=0x8361f0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x835e7f)g_esp=esp;eax=f_79a490(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_835e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L835e90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963c78u;
edx=0x3775d40u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x835ea2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_835ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L835ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=M32(ebp,8);
ecx=0x4u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edx,12);
eax=esi;
eax=eax-M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L836030;}
L835f16:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L835f2b;}
L835f1d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L835f27;}
L835f22:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L835f2b;}
L835f27:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L835f2d;
L835f2b:;
eax=(eax&0xffffff00u)|(u8)(0);
L835f2d:;
esi=0x1u;
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L835f8b;}
L835f39:;
ebx=(esi+15);
M8(ebp-0xdu,0)=(u8)eax;
edi=(ebp-0x28u);
L835f42:;
eax=M32(edx,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L835f6e;}
L835f5b:;
edx=(ebp-0x38u);
SG(ebx);CP(0x835f63)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L835f6e;}
L835f69:;
x0=(V){0,0,0,0};
goto L835f72;
L835f6e:;
x0=v_q(M64(ecx,0));
L835f72:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp,8);
ebx=ebx+0x10u;
x0=S_cvtpd2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L835f42;}
L835f8b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L835f8e:;
edx=(ecx+1);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L835fad;}
L835f96:;
ecx=0x3u;
edi=(ebp-0x28u);
ecx=ecx-edx;
edi=(edi+edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L835fad:;
x0=v_q(M64(ebp-0x28u,0));
esp=esp-0x18u;
eax=M32(ebp-0x20u,0);
ecx=esp;
M32(ecx,20)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M64(ecx,4)=v_lo64(x0);
M8(ecx,0)=(u8)ebx;
M32(ecx,12)=eax;
esi=M32(ecx,20);
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83600f;}
L835fee:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83600f;}
L835ffa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x836000)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L83600f;}
L836008:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x83600f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L83600f:;
ecx=M32(ebp,8);
CP(0x836017)g_esp=esp;eax=f_8105a0(ecx,0);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x18u;
eax=0x1u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L836030:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L835f8e;
}
u32 f_836040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83608b;}
L83605c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83608b;}
L83606a:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83608b;}
L83606f:;
eax=0;
{u8 a=M8(edx,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,12)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esi,0)=eax;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83608b:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x1u;
CP(0x83609a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83609a);
}
u32 f_8360a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8360a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0xcu;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836116;}
L8360bf:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836116;}
L8360cd:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836116;}
L8360d4:;
x0=v_q(M64(eax,4));
eax=M32(eax,12);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xcu,0));
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi,4)=x0[0];
M32(ebp-0x4u,0)=eax;
eax=0x1u;
x0=v_d(M32(ebp-0x4u,0));
M32(esi,8)=x0[0];
M32(esi,12)=0x2u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L836116:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x1u;
CP(0x836125)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x836125);
}
u32 f_836130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8361cf;}
L836163:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8361cf;}
L836171:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8361cf;}
L836176:;
eax=M32(ecx,20);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83618f;}
L83618b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L83618f:;
eax=M32(ecx,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x8361ac)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8361bc;}
L8361b7:;
CP(0x8361bc)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L8361bc:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8361cf:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x1u;
ecx=esi;
CP(0x8361e0)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8361e0);
}
u32 f_8361f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8361f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2c6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836219;}
L836214:;
ecx=M32(esi,72);
goto L83621b;
L836219:;
ecx=0;
L83621b:;
CP(0x836220)g_esp=esp;eax=f_775670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L836267;}
L836227:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836230;}
L83622b:;
ecx=M32(esi,72);
goto L836232;
L836230:;
ecx=0;
L836232:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83623d;}
L836239:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L83623d:;
edx=M32(edi,16);
esi=M32(edi,20);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=esp;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(eax,0)=edx;
M32(eax,4)=esi;
CP(0x836267)g_esp=esp;eax=f_7755c0(ecx,0);esp+=12;edx=RG(edx);
L836267:;
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83628f;}
L83626e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83628f;}
L83627a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x836280)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L83628f;}
L836288:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x83628f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L83628f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_8362a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L8362a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2c9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8362f4;}
L8362da:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L836312;
L8362f4:;
edx=edi;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L836306;}
L8362fe:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esi,12);
goto L836312;
L836306:;
ecx=esi;
CP(0x83630d)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
edx=eax;
L836312:;
ecx=M32(edx,12);
ecx=ecx+0xfffffffcu;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L836355;}
L83631d:;
switch(ecx){case 0:case 1:case 2:case 3:goto L83632b;case 4:goto L836324;case 5:goto L83632b;case 6:goto L8365c6;case 7:goto L83650a;case 8:goto L836499;case 9:goto L8365ec;case 10:goto L836597;case 11:goto L8366a1;case 12:goto L836705;case 13:goto L8366cd;case 14:goto L836691;case 15:goto L836705;default:BADJMP(0x83631d,ecx);}
L836324:;
eax=M32(edx,0);
eax=eax+0x10u;
goto L83632d;
L83632b:;
eax=M32(edx,0);
L83632d:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83635d;}
L836337:;
ecx=M32(ebp,12);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x836343)g_esp=esp;eax=f_7ea020(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
M8(eax,0)=0x1u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L83689d;}
L836350:;
esi=M32(ebp-0x18u,0);
goto L83635d;
L836355:;
eax=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=eax;
L83635d:;
edx=0x3u;
ecx=esi;
CP(0x836369)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8368a7;}
L836371:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,12);
ecx=ecx-M32(eax,28);
ecx=ecx&0xfffffff0u;
{u32 a=ecx,b=0x12c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8368b1;}
L836389:;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x836393)g_esp=esp;eax=f_114d730(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+9999);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=0x1u;
{u32 a=eax,b=0x270fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8363c0;}
L8363b1:;
eax=M32(ecx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
M32(ebp,8)=edi;
L8363c0:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}

L8363d0:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=esi;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8363f5;}
L8363de:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8363f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L836413;}
L8363f9:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L836430;
L836413:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L836425;}
L83641b:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
goto L836430;
L836425:;
edx=edi;
ecx=esi;
CP(0x83642e)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L836430:;
esi=M32(esi,12);
edi=M32(ecx,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x10u,0)=edi;
edx=M32(esi-0x4u,0);
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L836450;}
L836445:;
eax=M32(ebp-0x10u,0);
edi=edi|0xffffffffu;
goto L8366b1;
L836450:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836486;}
L836455:;
ecx=S_tt(MD(esi-0x10u,0));
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836481;}
L83646d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L836486;}
L836471:;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L836486;}
L836476:;
eax=M32(ebp-0x10u,0);
edi=(ecx-0x1u);
goto L8366b1;
L836481:;
eax=(edx-0x1u);
goto L836492;
L836486:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L836631;}
L836492:;
switch(eax){case 0:goto L8365c6;case 1:goto L83650a;case 2:goto L836499;case 3:goto L8365ec;case 4:goto L836597;case 5:goto L8366a1;case 6:goto L836705;case 7:goto L8366cd;case 8:goto L836691;case 9:goto L836705;default:BADJMP(0x836492,eax);}
L836499:;
x0=v_q(M64(esi-0x10u,0));
edi=edi+0x18u;
M64(ebp-0x3cu,0)=v_lo64(x0);
ecx=M32(ebp-0x38u,0);
ecx=ecx&0x7fffffffu;
M32(ebp-0x14u,0)=edi;
eax=ecx;
edi=0x1u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L836677;
L83650a:;
x0=v_q(M64(esi-0x10u,0));
eax=0;
esi=M32(esi-0x8u,0);
M64(ebp-0x48u,0)=v_lo64(x0);
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x44u,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x48u,0)=edx;
eax=esi;
M32(ebp-0x44u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
edi=eax*0x4f9ffb7u;
M32(ebp-0x40u,0)=eax;
eax=edx*0x466f45du;
edx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=esi;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
esi=M32(ebp-0x20u,0);
goto L836677;
L836597:;
eax=M32(ebp-0x10u,0);
edi=edi+0x18u;
edx=M32(esi-0x10u,0);
M32(ebp-0x14u,0)=edi;
edx=edx+0xcu;
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L836674;
L8365c6:;
eax=(edi+24);
edi=0x1u;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(esi-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L836677;
L8365ec:;
ecx=M32(esi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=(edi+24);
M32(ebp-0x14u,0)=eax;
edi=0x1u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L836674;
L836631:;
ecx=M32(esi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=(edi+24);
M32(ebp-0x14u,0)=eax;
edi=0x1u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L836674:;
edx=M32(esi-0x4u,0);
L836677:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836714;}
L836685:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L836705;}
L83668a:;
switch(eax){case 0:goto L8366a1;case 1:goto L836705;case 2:goto L8366cd;case 3:goto L836691;case 4:goto L836705;default:BADJMP(0x83668a,eax);}
L836691:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836714;}
L8366a1:;
eax=M32(ebp-0x14u,0);
edi=edi-eax;
edi=edi-M32(eax,0);
eax=M32(ebp-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+M32(eax,8);
L8366b1:;
eax=M32(eax,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L83676a;}
L8366bd:;
eax=M32(ebp-0x10u,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,20);
M32(ebp-0x30u,0)=eax;
goto L836749;
L8366cd:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836701;}
L8366dc:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(esi-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836701;}
L8366eb:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(esi-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836701;}
L8366fa:;
ecx=0x1u;
goto L836710;
L836701:;
ecx=0;
goto L836710;
L836705:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(esi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L836710:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8366a1;}
L836714:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836731;}
L836720:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L836731;}
L836725:;
eax=M32(edi,16);
{u32 a=eax,b=M32(esi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8366a1;}
L836731:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836884;}
L83673c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L836677;
L836746:;
eax=M32(ebp-0x30u,0);
L836749:;
esi=M32(ebp-0x10u,0);
edx=(edi+1);
eax=eax+ecx;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L8367b0;}
L83675b:;
edi=edx;
ecx=ecx+0x10u;
edx=M32(ebp-0x10u,0);
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L836746;}
L83676a:;
edi=edi-eax;
edx=0x1u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L836855;}
L836781:;
eax=M32(eax,24);
ecx=edi;
M32(ebp-0x30u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L836790:;
esi=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L8367d4;}
L83679f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x20u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L836855;}
L8367ab:;
eax=M32(ebp-0x30u,0);
goto L836790;
L8367b0:;
ecx=M32(ebp-0x10u,0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(esi-0x4u,0)=0x3u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M64(esi-0x10u,0)=v_lo64(x0);
edi=edi+M32(ecx,20);
x0=MV(edi+ecx,20);
goto L83680c;
L8367d4:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+edi;
eax=M32(edx+ecx,40);
ecx=M32(edx+ecx,44);
M32(esi-0xcu,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(esi-0x10u,0)=eax;
eax=M32(edx+ecx,48);
M32(esi-0x8u,0)=eax;
eax=M32(edx+ecx,52);
ecx=ecx+0x18u;
eax=eax&0xfu;
M32(esi-0x4u,0)=eax;
eax=M32(ecx,0);
eax=eax+ecx;
x0=MV(eax+edi,0);
L83680c:;
ecx=M32(ebp-0x24u,0);
esp=esp-0xcu;
MV(esi,0)=x0;
eax=M32(ecx,12);
eax=eax+0x10u;
M32(ecx,12)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp,12);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x50u,0)=eax;
eax=esp;
x0=v_q(M64(ebp-0x54u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x836843)g_esp=esp;eax=f_836900(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
edi=M32(ebp,8);
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L8363d0;
L836855:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L836871;}
L836862:;
ecx=M32(ebp,12);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x83686e)g_esp=esp;eax=f_7ea020(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
M8(eax,0)=0x0u;
L836871:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L836884:;
ecx=M32(ebp-0x24u,0);
M32(ebp,8)=0x3c0b126u;
eax=M32(ebp,8);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x83689d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x83689d);
L83689d:;
esp-=4;M32(esp,0)=0x3775dd0u;
SG(ebx);SG(edi);CP(0x8368a7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8368a7);
L8368a7:;
esp-=4;M32(esp,0)=0x37746c8u;
SG(ebx);SG(edi);CP(0x8368b1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8368b1);
L8368b1:;
esp-=4;M32(esp,0)=0x37747bcu;
SG(ebx);SG(edi);CP(0x8368bb)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8368bb);
}
u32 f_836900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L836900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e6dddu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,12);
eax=(ecx-0x20u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L836a7e;}
L836930:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8369c5;}
L83693a:;
x0=v_q(M64(eax,0));
esp=esp-0x8u;
M64(ebp-0x20u,0)=v_lo64(x0);
M64(esp,0)=v_lo64(x0);
CP(0x836950)g_esp=esp;eax=f_26b428b(ecx,0);esp+=4;
x2=v_q(M64(ebp-0x20u,0));
esp=esp+0x8u;
MD(ebp-0x18u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836a94;}
L83696e:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L836a94;}
L83697b:;
{double a=v_g(x2),b=MD(0x3990b00u,0);da=a;db=b;}
if((da>db)){goto L836a94;}
L836989:;
edi=M32(ebp,8);
x0=x2;
g_x0=x0;CP(0x836994)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
esp=esp-0x48u;
ecx=esp;
esi=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x8369aa)g_esp=esp;eax=f_836ab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x8369b5)g_esp=esp;eax=f_114d8f0(ecx,edx);esp+=80;edx=RG(edx);
L8369b5:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L8369c5:;
{u32 a=M32(ecx-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836a7e;}
L8369cf:;
edx=M32(eax,0);
esi=M32(ebp,8);
edx=edx+0x14u;
ecx=edx;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
edi=(ecx+1);
L8369f5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8369f5;}
L8369fc:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x38u);
CP(0x836a08)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp=esp-0x48u;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp,12);
ecx=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x836a23)g_esp=esp;eax=f_836ab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x836a31)g_esp=esp;eax=f_114d9d0(ecx,edx);esp+=80;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8369b5;}
L836a44:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L836a5e;}
L836a51:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L836aaa;}
L836a5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x836a6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L836a7e:;
M32(ebp-0x14u,0)=0x6ba2fdau;
eax=M32(ebp-0x14u,0);
eax=eax-0x342d1dau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x836a94)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x836a94);
L836a94:;
M32(ebp-0x14u,0)=0x6b76160u;
eax=M32(ebp-0x14u,0);
eax=eax-0x3400328u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x836aaa)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x836aaa);
L836aaa:;
SG(ebx);SG(edi);CP(0x836aaf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x836aaf);
}
u32 f_836ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2cd0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L836b25;}
L836add:;
eax=M32(edx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L836b44;}
L836aef:;
SG(ebx);CP(0x836af4)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x10u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x836b15)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L836c48;}
L836b20:;
goto L836bb6;
L836b25:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L836b37;}
L836b2d:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,12);
goto L836b44;
L836b37:;
ecx=M32(ebp-0x10u,0);
edx=edi;
CP(0x836b41)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
L836b44:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L836aef;}
L836b4b:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836aef;}
L836b51:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x836b5d)g_esp=esp;eax=f_8362a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x836b6f)g_esp=esp;eax=f_84b1c0(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836c35;}
L836b7a:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L836c35;}
L836b8a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x836b90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L836c35;}
L836b9c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x836ba3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L836bb6:;
eax=M32(ebp-0x60u,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebx,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836bdc;}
L836bc9:;
ecx=M32(eax,4);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x836bd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x5cu,0);
esp=esp+0x8u;
L836bdc:;
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836bf6;}
L836be3:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x836bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
L836bf6:;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x836bff)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836c1e;}
L836c09:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x836c12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
eax=0;
L836c1e:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836c35;}
L836c29:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x836c32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L836c35:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L836c48:;
esp-=4;M32(esp,0)=0x3775d9cu;
SG(ebx);SG(edi);CP(0x836c52)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x836c52);
}
u32 f_836c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2cedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x14u);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
esi=edx;
CP(0x836c99)g_esp=esp;eax=f_7edba0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
CP(0x836cb0)g_esp=esp;eax=f_836ab0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836cef;}
L836cc1:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L836cdf;}
L836cd2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L836d01;}
L836cdf:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x836cec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L836cef:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L836d01:;
SG(ebx);SG(edi);CP(0x836d06)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x836d06);
}
u32 f_836d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836d56;}
L836d2f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836d56;}
L836d3d:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L836d56;}
L836d42:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x836d4e)g_esp=esp;eax=f_836d70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L836d56:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x1u;
ecx=esi;
CP(0x836d67)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x836d67);
}
u32 f_836d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L836d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2d47u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
esi=M32(edi,28);
eax=M32(edi,12);
esi=esi+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L836fa2;}
L836da7:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L836ec2;}
L836db3:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836ec2;}
L836dbd:;
x0=v_q(M64(esi,0));
esp=esp-0x8u;
M64(ebp-0x28u,0)=v_lo64(x0);
M64(esp,0)=v_lo64(x0);
CP(0x836dd3)g_esp=esp;eax=f_26b428b(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x28u,0));
esp=esp+0x8u;
MD(ebp-0x20u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L836fb8;}
L836df1:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L836fb8;}
L836dfe:;
{double a=v_g(x1),b=MD(0x3990b00u,0);da=a;db=b;}
if((da>db)){goto L836fb8;}
L836e0c:;
x0=x1;
g_x0=x0;CP(0x836e14)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esi=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
edi=M32(ecx,0);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x836e2b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x7cu,0)=0x0u;
esi=M32(esi,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x80u);
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L836e5b;}
L836e51:;
ecx=(ebp-0x28u);
CP(0x836e59)g_esp=esp;eax=f_114e050(ecx,0);esp+=8;edx=RG(edx);
goto L836e98;
L836e5b:;
ecx=(ebp-0x18u);
CP(0x836e63)g_esp=esp;eax=f_114ca40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
ecx=0x1u;
M32(ebp-0x1cu,0)=eax;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}

ecx=M32(ebp-0x18u,0);
M32(ecx,0)=0x0u;
eax=eax+0x4u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x836e8c)g_esp=esp;eax=f_114e050(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x0u;
CP(0x836e98)g_esp=esp;eax=f_114e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L836e98:;
edx=edi;
ecx=(ebp-0x80u);
SG(ebx);CP(0x836ea2)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836f8d;}
L836eb4:;
eax=M32(eax,8);
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x836ebd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L836f8a;
L836ec2:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L836fa2;}
L836eca:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L836fa2;}
L836ed6:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L836fa2;}
L836ee0:;
ecx=M32(esi,0);
eax=M32(ebp,12);
ecx=ecx+0x14u;
esi=M32(ebp,8);
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,0);
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x836efc)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x7cu,0)=0x0u;
esi=M32(esi,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x80u);
M32(ebp-0x10u,0)=0x2u;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L836f2c;}
L836f22:;
ecx=(ebp-0x28u);
CP(0x836f2a)g_esp=esp;eax=f_114e0b0(ecx,0);esp+=8;edx=RG(edx);
goto L836f69;
L836f2c:;
ecx=(ebp-0x1cu);
CP(0x836f34)g_esp=esp;eax=f_114ca40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
ecx=0x1u;
M32(ebp-0x14u,0)=eax;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}

ecx=M32(ebp-0x1cu,0);
M32(ecx,0)=0x0u;
eax=eax+0x4u;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x836f5d)g_esp=esp;eax=f_114e0b0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x836f69)g_esp=esp;eax=f_114e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L836f69:;
edx=edi;
ecx=(ebp-0x80u);
SG(ebx);CP(0x836f73)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L836f8d;}
L836f81:;
ecx=M32(ecx,8);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x836f8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L836f8a:;
esp=esp+0x4u;
L836f8d:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L836fa2:;
M32(ebp-0x1cu,0)=0x6ba2fdau;
eax=M32(ebp-0x1cu,0);
eax=eax-0x342d1dau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x836fb8)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x836fb8);
L836fb8:;
M32(ebp-0x1cu,0)=0x6b76160u;
eax=M32(ebp-0x1cu,0);
eax=eax-0x3400328u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x836fce)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x836fce);
}
u32 f_836fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L836fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837016;}
L836fef:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837016;}
L836ffd:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L837016;}
L837002:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x83700e)g_esp=esp;eax=f_837030(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L837016:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x1u;
ecx=esi;
CP(0x837027)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x837027);
}
u32 f_837030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L837030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2d6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,28);
eax=M32(edi,12);
esi=esi+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8371cc;}
L837060:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L837100;}
L83706c:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837100;}
L837076:;
x0=v_q(M64(esi,0));
esp=esp-0x8u;
M64(ebp-0x18u,0)=v_lo64(x0);
M64(esp,0)=v_lo64(x0);
CP(0x83708c)g_esp=esp;eax=f_26b428b(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x18u,0));
esp=esp+0x8u;
MD(ebp-0x20u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8371e2;}
L8370aa:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L8371e2;}
L8370b7:;
{double a=v_g(x1),b=MD(0x3990b00u,0);da=a;db=b;}
if((da>db)){goto L8371e2;}
L8370c5:;
edi=M32(ebp,8);
x0=x1;
g_x0=x0;CP(0x8370d0)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
esp=esp-0x48u;
ecx=esp;
esi=eax;
edx=M32(edx,0);
esp-=4;M32(esp,0)=0x3u;
SG(ebx);CP(0x8370e3)g_esp=esp;eax=f_836c60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x8370ee)g_esp=esp;eax=f_114d8f0(ecx,edx);esp+=80;edx=RG(edx);
L8370ee:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L837100:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8371cc;}
L837108:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8371cc;}
L837114:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8371cc;}
L83711e:;
edx=M32(esi,0);
esi=M32(ebp,8);
edx=edx+0x14u;
ecx=edx;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
edi=(ecx+1);
L837144:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L837144;}
L83714b:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0x837157)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x48u;
edx=M32(ebp,12);
ecx=esp;
esp-=4;M32(esp,0)=0x3u;
edx=M32(edx,0);
SG(ebx);CP(0x83716f)g_esp=esp;eax=f_836c60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x48u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x83717d)g_esp=esp;eax=f_114d9d0(ecx,edx);esp+=80;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8370ee;}
L837190:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8371aa;}
L83719d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8371f8;}
L8371aa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x8371b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8371cc:;
M32(ebp-0x14u,0)=0x6ba2fdau;
eax=M32(ebp-0x14u,0);
eax=eax-0x342d1dau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x8371e2)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x8371e2);
L8371e2:;
M32(ebp-0x14u,0)=0x6b76160u;
eax=M32(ebp-0x14u,0);
eax=eax-0x3400328u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x8371f8)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x8371f8);
L8371f8:;
SG(ebx);SG(edi);CP(0x8371fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8371fd);
}
u32 f_837200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L837200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837275;}
L837221:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837275;}
L83722f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L837275;}
L837234:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837286;}
L837242:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837286;}
L837250:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L837286;}
L837255:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L837275:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x1u;
ecx=esi;
CP(0x837286)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x837286);
L837286:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x2u;
ecx=esi;
CP(0x837297)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x837297);
}
u32 f_8372a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8372a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8372e6;}
L8372c5:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8372e6;}
L8372d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8372d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8372e6;}
L8372df:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8372e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8372e6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_837300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L837300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2d91u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a508cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775d6cu;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x3cu,0)=0x836d10u;
M32(ebp-0x38u,0)=0x836fd0u;
M32(ebp-0x34u,0)=0x837200u;
M32(ebp-0x10u,0)=0x8372a0u;
M32(ebp-0x14u,0)=0x838f20u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x837383)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5b4cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8373a9;}
L83739b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L8373a9:;
esp-=4;M32(esp,0)=0x42a5b4cu;
CP(0x8373b3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b4cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83739b;}
L8373bf:;
edx=0x3d1cef0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x8373d5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b4cu;
CP(0x8373df)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L83739b;
}
u32 f_8373f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L8373f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963c30u;
edx=0x3775d6cu;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x837402)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_837415(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L837415:;
{u32 a=esi,b=eax;esi=b;eax=a;}
esp-=4;M32(esp,0)=edi;
TRAP(0x837417);
}
u32 f_837420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L837420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2dceu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,12);
eax=edx;
ecx=M32(edi,28);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8374e7;}
L83745b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x14u);
SG(ebx);CP(0x837466)g_esp=esp;eax=f_114d730(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x0u;
edx=0x3775d6cu;
{u32 t=M32(0x42a508cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
CP(0x837483)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(esi,0);
M32(eax,0)=ecx;
ecx=M32(esi,4);
M32(eax,4)=ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8374d2;}
L8374b1:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8374d2;}
L8374bd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8374c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8374d2;}
L8374cb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8374d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8374d2:;
esi=M32(esp,0);esp+=4;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8374e7:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8375eb;}
L8374ef:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8375eb;}
L8374fb:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8375eb;}
L837505:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
M32(ebp,8)=0x0u;
CP(0x837521)g_esp=esp;eax=f_7edba0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=(ebp-0x1cu);
SG(ebx);CP(0x837535)g_esp=esp;eax=f_8362a0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837592;}
L83754a:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83756c;}
L83755b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8375fc;}
L83756c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x837576)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L837592:;
{u32 t=M32(0x42a508cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775d6cu;
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
CP(0x8375a6)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,4)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x8375d7)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8375eb:;
esp-=4;M32(esp,0)=0x3775ed8u;
edx=0x1u;
ecx=edi;
CP(0x8375fc)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x8375fc);
L8375fc:;
SG(ebx);SG(edi);CP(0x837601)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x837601);
}
u32 f_837610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L837610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837656;}
L83762f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837656;}
L83763d:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L837656;}
L837642:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x83764e)g_esp=esp;eax=f_837670(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L837656:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x1u;
ecx=esi;
CP(0x837667)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x837667);
}
u32 f_837670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L837670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2e19u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x160u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,28);
eax=M32(edi,12);
esi=esi+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8378cf;}
L8376a4:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L837793;}
L8376b0:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837793;}
L8376ba:;
x0=v_q(M64(esi,0));
esp=esp-0x8u;
M64(ebp-0x18u,0)=v_lo64(x0);
M64(esp,0)=v_lo64(x0);
CP(0x8376d0)g_esp=esp;eax=f_26b428b(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x18u,0));
esp=esp+0x8u;
MD(ebp-0x38u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x38u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8378e5;}
L8376ee:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L8378e5;}
L8376fb:;
{double a=v_g(x1),b=MD(0x3990b00u,0);da=a;db=b;}
if((da>db)){goto L8378e5;}
L837709:;
x0=x1;
g_x0=x0;CP(0x837711)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
ecx=(ebp-0x120u);
edi=M32(ebp,8);
esi=eax;
esp-=4;M32(esp,0)=0x3u;
edx=M32(edx,0);
SG(ebx);CP(0x837728)g_esp=esp;eax=f_836c60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x90u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x837742)g_esp=esp;eax=f_114dad0(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x11cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83775f;}
L837750:;
eax=M32(eax,8);
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x83775c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L83775f:;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x90u);
eax=M32(ebp,12);
edx=M32(eax,0);
SG(ebx);CP(0x837773)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8378b9;}
L837788:;
ecx=(ebp-0x88u);
goto L8378b0;
L837793:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8378cf;}
L83779b:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8378cf;}
L8377a7:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8378cf;}
L8377b1:;
edx=M32(ebp,12);
ecx=(ebp-0x168u);
esi=M32(esi,0);
edi=M32(ebp,8);
esi=esi+0x14u;
esp-=4;M32(esp,0)=0x3u;
edx=M32(edx,0);
SG(ebx);CP(0x8377cb)g_esp=esp;eax=f_836c60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x5u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
edx=(ecx+1);
L8377f5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8377f5;}
L8377fc:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x30u);
CP(0x837808)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x83781f)g_esp=esp;eax=f_114dd20(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L837856;}
L83782b:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L837849;}
L837838:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8378fb;}
L837849:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x837853)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L837856:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x164u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837885;}
L837876:;
eax=M32(eax,8);
ecx=(ebp-0x160u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x837882)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L837885:;
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0xd8u);
eax=M32(ebp,12);
edx=M32(eax,0);
SG(ebx);CP(0x837899)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8378b9;}
L8378aa:;
ecx=(ebp-0xd0u);
L8378b0:;
eax=M32(eax,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x8378b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L8378b9:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8378cf:;
M32(ebp-0x14u,0)=0x6ba2fdau;
eax=M32(ebp-0x14u,0);
eax=eax-0x342d1dau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x8378e5)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x8378e5);
L8378e5:;
M32(ebp-0x14u,0)=0x6b76160u;
eax=M32(ebp-0x14u,0);
eax=eax-0x3400328u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x8378fb)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x8378fb);
L8378fb:;
SG(ebx);SG(edi);CP(0x837900)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x837900);
}
u32 f_837910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L837910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837956;}
L83792f:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a508cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837956;}
L83793d:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L837956;}
L837942:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x83794e)g_esp=esp;eax=f_837970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L837956:;
esp-=4;M32(esp,0)=0x3775d6cu;
edx=0x1u;
ecx=esi;
CP(0x837967)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x837967);
}
u32 f_837970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L837970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2e48u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,28);
eax=M32(edi,12);
esi=esi+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837b6d;}
L8379a3:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L837b37;}
L8379af:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837b37;}
L8379b9:;
x0=v_q(M64(esi,0));
esp=esp-0x8u;
M64(ebp-0x20u,0)=v_lo64(x0);
M64(esp,0)=v_lo64(x0);
CP(0x8379cf)g_esp=esp;eax=f_26b428b(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x20u,0));
esp=esp+0x8u;
MD(ebp-0x18u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L837b9e;}
L8379ed:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L837b9e;}
L8379fa:;
{double a=v_g(x1),b=MD(0x3990b00u,0);da=a;db=b;}
if((da>db)){goto L837b9e;}
L837a08:;
x0=x1;
g_x0=x0;CP(0x837a10)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
SG(ebx);CP(0x837a17)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0xa0u);
ecx=M32(ebp,8);
edx=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(ebx);CP(0x837a46)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L837b8a;}
L837a51:;
esi=M32(ebp-0xa0u,0);
SG(ebx);CP(0x837a5c)g_esp=esp;eax=f_853fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837b83;}
L837a64:;
ecx=0;
eax=(ebp-0x98u);
{u32 a=M32(ebp-0x9cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837b8a;}
L837a80:;
eax=M32(ebp,8);
ecx=(ebp-0x24u);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x58u,0)=0x3777044u;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x28u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=(ebp-0x28u);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ecx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837acc;}
L837ab7:;
{u8 a=M8(ecx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837b94;}
L837ac1:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x837aca)g_esp=esp;eax=f_114de20(ecx,0);esp+=8;edx=RG(edx);
goto L837ae7;
L837acc:;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x837adf)g_esp=esp;eax=f_1154c80(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
CP(0x837ae7)g_esp=esp;eax=f_114e530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L837ae7:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837b05;}
L837aee:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x58u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x837afe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x34u,0)=0x0u;
L837b05:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837b25;}
L837b16:;
eax=M32(eax,8);
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x837b22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L837b25:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L837b37:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837b6d;}
L837b3b:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L837b6d;}
L837b43:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837b6d;}
L837b49:;
eax=M32(esi,0);
ecx=(ebp+8);
eax=eax+0x14u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x837b5d)g_esp=esp;eax=f_8384d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L837b6d:;
M32(ebp-0x14u,0)=0x6ba2fdau;
eax=M32(ebp-0x14u,0);
eax=eax-0x342d1dau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x837b83)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x837b83);
L837b83:;
M32(ebp-0x24u,0)=0x0u;
L837b8a:;
esp-=4;M32(esp,0)=0x3775e9cu;
SG(ebx);SG(edi);CP(0x837b94)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x837b94);
L837b94:;
esp-=4;M32(esp,0)=0x381e0e0u;
SG(ebx);SG(edi);CP(0x837b9e)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x837b9e);
L837b9e:;
M32(ebp-0x14u,0)=0x6b76160u;
eax=M32(ebp-0x14u,0);
eax=eax-0x3400328u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x837bb4)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x837bb4);
}
u32 f_837bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L837bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,68)=ebx;
edx=M32(ebx,4);
ecx=M32(ebx,0);
edx=M32(edx,0);
ecx=M32(ecx,0);
CP(0x837be0)g_esp=esp;eax=f_853730(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,0);
edx=0x4u;
esi=M32(eax,0);
ecx=esi;
CP(0x837bf0)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83846c;}
L837bf8:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x837c01)g_esp=esp;eax=f_810e70(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebx,0);
edx=0xc8u;
esp=esp+0x4u;
esi=M32(esi,0);
M32(esp,64)=esi;
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
ebx=M32(esi,12);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ebx=ebx-0x20u;
ecx=(u16)eax;
M16(esi,48)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L837c40;}
L837c29:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L838476;}
L837c32:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L83848e;}
L837c40:;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L837c4f;}
L837c46:;
edx=ebx;
ecx=esi;
CP(0x837c4f)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L837c4f:;
edx=M32(esi,24);
eax=M32(ebx,0);
M32(esp,56)=eax;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L837ea4;}
L837c61:;
edx=M32(esi,44);
M32(esp,60)=edx;
{u32 a=edx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L83848e;}
L837c74:;
ecx=(edx+edx);
{u32 a=edx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L837ce2;}
L837c7f:;
eax=(esi+36);
M32(esp,28)=0x57e4u;
M32(esp,44)=eax;
edi=(edx+edx*2);
eax=M32(eax,0);
ecx=0x83d60u;
M32(esp,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edx=M32(esp,32);
M8(esp,19)=(u8)eax;
eax=(esi+20);
M32(esp,24)=edx;
edx=M32(eax,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx^eax;
M32(esp,20)=ecx;
M32(esp,48)=ecx;
M32(esp,40)=edx;
L837cc0:;
M32(esp,36)=0xffffffffu;
L837cc8:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837d6a;}
L837cd6:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L837d6d;
L837ce2:;
eax=0x4e20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(esi+36);
M32(esp,44)=ecx;
ecx=M32(ecx,0);
M32(esp,32)=ecx;
M32(esp,24)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,28)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8384be;}
L837d12:;
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edi=(edx+edx*2);
M32(esp,20)=ecx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx-0x1u);
M32(esp,48)=ecx;
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837cc0;}
L837d3b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
eax=M32(esp,28);
M32(esp,28)=eax;
eax=(esi+36);
M32(esp,44)=eax;
eax=M32(esp,32);
M32(esp,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,19)=(u8)eax;
goto L837cc8;
L837d6a:;
eax=eax|0xffffffffu;
L837d6d:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L837dbe;}
L837d78:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L837daa;}
L837d80:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x837d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,36);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L837e3a;}
L837d9d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837e3a;}
L837da5:;
goto L8384b2;
L837daa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x837db3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,36)=ecx;
goto L837dcf;
L837dbe:;
edx=M32(esp,36);
ecx=esi;
CP(0x837dc9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,36)=eax;
L837dcf:;
eax=M32(esp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L837ddf;}
L837dd7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8384b2;}
L837ddf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837e08;}
L837de3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L837e08;}
L837de7:;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
if((ca<cb)){eax=M32(esp,60);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x837e05)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L837e08:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L837e20;}
L837e10:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x837e1b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L837e36;
L837e20:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x837e33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L837e36:;
edx=M32(esp,20);
L837e3a:;
ecx=M32(esp,40);
eax=edx;
eax=eax-edi;
edx=edx-edi;
edi=M32(esp,28);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+eax*4);
ecx=M32(esp,44);
eax=M32(esp,36);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,36);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=M32(esp,20);
eax=eax+0xffffffe8u;
M32(esi,24)=edx;
eax=eax+ecx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L83849a;}
L837ea4:;
edi=(edx+24);
M32(esi,24)=edi;
ecx=(ebx+16);
M32(edi,4)=ebx;
ebx=M32(esp,56);
M32(edi,0)=ecx;
M32(esp,32)=edi;
eax=M8(ebx,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(edi,8)=eax;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=0x1u;
M32(esi,28)=ecx;
edx=M8(ebx,5);
ecx=M32(esi,8);
eax=edx;
ecx=ecx-M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L838326;}
L837ef6:;
eax=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=eax^ecx;
edi=M32(esi,16);
M8(esp,19)=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L838116;}
L837f0f:;
eax=eax+eax;
M32(esp,60)=eax;
eax=eax+0x5u;
M32(esp,36)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8384be;}
L837f27:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,20);
edx=eax;
M32(esp,20)=eax;
eax=(esi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(esp,40)=edx;
M32(esp,48)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837f60;}
L837f53:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L837f68;
L837f60:;
M32(esp,44)=0xffffffffu;
L837f68:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L837f7b;}
L837f72:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L837f7e;
L837f7b:;
eax=eax|0xffffffffu;
L837f7e:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L837fc8;}
L837f89:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L837fb4;}
L837f91:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x837f98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L838036;}
L837fa7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L838036;}
L837faf:;
goto L8384b2;
L837fb4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x837fbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,44)=edx;
goto L837fd9;
L837fc8:;
edx=M32(esp,44);
ecx=esi;
CP(0x837fd3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=eax;
L837fd9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L837fe5;}
L837fdd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8384b2;}
L837fe5:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83800e;}
L837fed:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83800e;}
L837ff1:;
eax=M32(esp,36);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,20);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x838007)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L83800e:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L838023;}
L838016:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x83801e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L838036;
L838023:;
eax=M32(esp,48);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x838033)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L838036:;
ecx=M32(esp,48);
eax=ebx;
eax=eax-M32(esp,40);
ebx=ebx-M32(esp,40);
edx=M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L838091;}
L838067:;
ecx=M32(esp,36);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L838080:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L838080;}
L83808e:;
ecx=(esi+40);
L838091:;
eax=ecx;
eax=eax^M32(esp,36);
M32(ecx,0)=eax;
eax=M32(esp,60);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8380d5;}
L8380ba:;

L8380c0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8380c0;}
L8380d5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L838310;}
L8380e1:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8380e1;}
L838111:;
goto L838310;
L838116:;
eax=eax+edx;
M32(esp,60)=eax;
eax=eax+0x5u;
M32(esp,36)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8384be;}
L83812e:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,20);
edx=eax;
M32(esp,20)=eax;
eax=(esi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(esp,40)=edx;
M32(esp,48)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L838167;}
L83815a:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,44)=eax;
goto L83816f;
L838167:;
M32(esp,44)=0xffffffffu;
L83816f:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L838182;}
L838179:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L838185;
L838182:;
eax=eax|0xffffffffu;
L838185:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L8381cf;}
L838190:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L8381bb;}
L838198:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x83819f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83823d;}
L8381ae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83823d;}
L8381b6:;
goto L8384b2;
L8381bb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8381c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,44)=edx;
goto L8381e0;
L8381cf:;
edx=M32(esp,44);
ecx=esi;
CP(0x8381da)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=eax;
L8381e0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8381ec;}
L8381e4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8384b2;}
L8381ec:;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L838215;}
L8381f4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L838215;}
L8381f8:;
eax=M32(esp,36);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,20);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x83820e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
esp=esp+0xcu;
L838215:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L83822a;}
L83821d:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x838225)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L83823d;
L83822a:;
eax=M32(esp,48);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x83823a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L83823d:;
ecx=M32(esp,48);
eax=ebx;
eax=eax-M32(esp,40);
ebx=ebx-M32(esp,40);
edx=M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L838291;}
L83826e:;
ecx=M32(esp,36);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L838280:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L838280;}
L83828e:;
ecx=(esi+40);
L838291:;
eax=ecx;
eax=eax^M32(esp,36);
M32(ecx,0)=eax;
eax=M32(esp,60);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8382d5;}
L8382ba:;

L8382c0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8382c0;}
L8382d5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L838310;}
L8382dd:;

L8382e0:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8382e0;}
L838310:;
eax=M32(esi,28);
ebx=M32(esp,56);
eax=eax-edi;
edi=M32(esp,32);
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L838326:;
{u8 a=M8(ebx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+16);
eax=M32(edx,0);
if((fa!=fb)){goto L8383b9;}
L838335:;
eax=M8(edx+eax,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L83835e;}
L838347:;

L838350:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L838350;}
L83835e:;
eax=M32(edx,0);
{u8 a=M8(edx+eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83836a;}
L838367:;
ecx=M32(edi,8);
L83836a:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edx,0);
ecx=ecx+0x20u;
ecx=ecx+edx;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8383a9;}
L838392:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8383a9:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x8383b0)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L838422;}
L8383b4:;
M8(esi,5)=(u8)ebx;
goto L838422;
L8383b9:;
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x8383be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L838422;}
L8383c5:;
ecx=M32(esi,24);
edi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(esp,56)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
L8383e3:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8383fc;}
L8383e7:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8383e3;}
L8383fc:;
esi=M32(esp,64);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L838413;}
L838404:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L838404;}
L838413:;
eax=M32(esp,56);
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L838422:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L838443;}
L83843a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x838443)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L838443:;
edi=M32(esp,68);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
edx=M32(edi,0);
edx=M32(edx,0);
SG(ebx);CP(0x838455)g_esp=esp;eax=f_836c60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
eax=M32(ebp,8);
ecx=M32(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L83846c:;
esp-=4;M32(esp,0)=0x377470cu;
SG(ebx);SG(edi);CP(0x838476)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x838476);
L838476:;
M32(esp,56)=0x3afa0aau;
eax=M32(esp,56);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x83848e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x83848e);
L83848e:;
edx=0x5u;
ecx=esi;
CP(0x83849a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x83849a);
L83849a:;
M32(esp,60)=0x3c5048cu;
eax=M32(esp,60);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x8384b2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8384b2);
L8384b2:;
edx=0x4u;
ecx=esi;
CP(0x8384be)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8384be);
L8384be:;
ecx=esi;
SG(ebx);SG(edi);CP(0x8384c5)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8384c5);
}

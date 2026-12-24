#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_738160(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_828820(u32,u32);
u32 f_852120(u32,u32);
u32 f_852300(u32,u32);
u32 f_8ae940(u32,u32);
u32 f_98bba0(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9c67e0(u32,u32);
u32 f_9c6a50(u32,u32);
u32 f_9c6ce0(u32,u32);
u32 f_9c6d80(u32,u32);
u32 f_9c9e40(u32,u32);
u32 f_a16750(u32,u32);
u32 f_a16a70(u32,u32);
u32 f_a17550(u32,u32);
u32 f_a19d70(u32,u32);
u32 f_a1acc0(u32,u32);
u32 f_a1af10(u32,u32);
u32 f_a1b100(u32,u32);
u32 f_a1b290(u32,u32);
u32 f_a1b340(u32,u32);
u32 f_a1b3d0(u32,u32);
u32 f_a1b490(u32,u32);
u32 f_a1b910(u32,u32);
u32 f_a1bc80(u32,u32);
u32 f_a1da00(u32,u32);
u32 f_a1e3f0(u32,u32);
u32 f_a7ede0(u32,u32);
u32 f_a7f0b0(u32,u32);
u32 f_a84f10(u32,u32);
u32 f_a850b0(u32,u32);
u32 f_a85130(u32,u32);
u32 f_a85190(u32,u32);
u32 f_a99220(u32,u32);
u32 f_aa98f0(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de4440(u32,u32);
u32 f_deacd0(u32,u32);
u32 f_df73c0(u32,u32);
u32 f_1167810(u32,u32);
u32 f_17f8e50(u32,u32);
u32 f_17f8f50(u32,u32);
u32 f_184f4b0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1a22ff0(u32,u32);
u32 f_1a5c7b0(u32,u32);
u32 f_1a5d710(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1d3dc40(u32,u32);
u32 f_1d409f0(u32,u32);
u32 f_1d40b70(u32,u32);
u32 f_1d40e20(u32,u32);
u32 f_1d41030(u32,u32);
u32 f_1d41680(u32,u32);
u32 f_1d41700(u32,u32);
u32 f_1d42590(u32,u32);
u32 f_1d42840(u32,u32);
u32 f_1d44ec0(u32,u32);
u32 f_1d45050(u32,u32);
u32 f_1d45300(u32,u32);
u32 f_1d459d0(u32,u32);
u32 f_1d48290(u32,u32);
u32 f_1d489c0(u32,u32);
u32 f_1d48c50(u32,u32);
u32 f_1d492f0(u32,u32);
u32 f_1d49470(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_1d40590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d40590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
eax=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,24)=eax;
CP(0x1d405b4)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d405e4;}
L1d405c5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d405e4;}
L1d405ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d405d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d405e4;}
L1d405dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d405e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d405e4:;
ecx=M32(esp,20);
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d405f8)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,76);
eax=M32(eax,0);
M32(esp,28)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40624;}
L1d40606:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d40624;}
L1d4060f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d40615)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d40624;}
L1d4061d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d40624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d40624:;
esi=M32(esp,24);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d40634)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+112);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
esi=M32(esp,32);
ecx=esi;
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,36)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,100)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,84)=x0;
CP(0x1d406c0)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(esp,20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,32);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
M32(esp,32)=x2[0];
x2=MV(esp,80);
x5=S_addps(x5,x4);
M32(esp,36)=x2[0];
x2=MV(esp,96);
M32(esp,40)=x2[0];
x5=S_addps(x5,x3);
x0=x5;
M32(esp,44)=x5[0];
x0=S_shufps(x0,x5,85);
x1=x5;
M32(esp,48)=x0[0];
x0=v_d(M32(eax,188));
eax=(esp+32);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_shufps(x1,x5,170);
M32(esp,52)=x1[0];
M32(esp,56)=x0[0];
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1d40787)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,28)=x0[0];
fp_push((double)MF(esp,28));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d407a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d407a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+140);
CP(0x1d407bd)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d407ec;}
L1d407cb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d407ec;}
L1d407d5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d407db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d407ec;}
L1d407e5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d407ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d407ec:;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
ecx=(esi+152);
CP(0x1d407fc)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,44);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4082b;}
L1d4080a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d4082b;}
L1d40814:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d4081a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d4082b;}
L1d40824:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d4082b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d4082b:;
eax=M32(esp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d409e0;}
L1d40837:;
edi=M32(esp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d409e0;}
L1d40843:;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d4084f)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=edi;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(esp,8);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+80);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,20)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
CP(0x1d408db)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,48);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x3=MV(esp,16);
x0=x5;
x3=S_subss(x3,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x0=MV(esp,64);
x3=S_mulss(x3,x3);
x0=S_subss(x0,x1);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d4097c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fab0u,0));
x1=S_maxss(x1,x0);
{double a=v_f(x1),b=MF(esi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d409b4;}
L1d40995:;
eax=M32(esi,204);
ecx=esi;
M32(esi,184)=x1[0];
esp-=4;M32(esp,0)=0x415e370u;
M32(eax,72)=x1[0];
SG(esi);CP(0x1d409b4)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d409b4:;
{u8 a=M8(esi,181),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d409e0;}
L1d409bd:;
esp-=4;M32(esp,0)=0x3f34c6cu;
ecx=esi;
M8(esi,181)=0x1u;
SG(esi);CP(0x1d409d0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(esi,120);
esi=esi+0x68u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d409e0;}
L1d409da:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1d409e0)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L1d409e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d409f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d409f0:;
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
esp-=4;M32(esp,0)=0x27f7945u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x426444cu,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d40a4c;}
L1d40a28:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4328c40u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d40a5d;}
L1d40a3d:;
M32(0x426444cu,0)=0x4328c48u;
eax=0x4328c48u;
L1d40a4c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d40a5d:;
esp-=4;M32(esp,0)=0x4328c40u;
CP(0x1d40a67)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4328c40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d40a3d;}
L1d40a73:;
M32(ebp-0x4u,0)=0x0u;
CP(0x1d40a7f)g_esp=esp;eax=f_9c9e40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x10u;
M8(ebp-0x28u,0)=0x0u;
ecx=esp;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1bu;
x0=MV(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x39286f8u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x4328c48u;
SG(ebx);CP(0x1d40aba)g_esp=esp;eax=f_1a5c7b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(0x4328e78u,0)=0x392888cu;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d40acd)g_esp=esp;eax=f_1a5d710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40aed;}
L1d40ad1:;
ecx=M32(0x4328c4cu,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1d40ae5)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x4328e78u;
goto L1d40aed;
L1d40aed:;
esp-=4;M32(esp,0)=0x28afb70u;
CP(0x1d40af7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4328c40u;
CP(0x1d40b04)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1d40a3d;
}
u32 f_1d40b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d40b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d40b7b)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1d40b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d40b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d40b8b)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d40ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d40ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d40bab)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d40bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d40bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d40bd6)g_esp=esp;eax=f_1d40e20(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,20);
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40c1c;}
L1d40bfb:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d40c1c;}
L1d40c07:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d40c0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1d40c1c;}
L1d40c15:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1d40c1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d40c1c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d40c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d40c30:;
eax=M32(0x4264450u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d40c46;}
L1d40c39:;
CP(0x1d40c3e)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264450u,0)=eax;
L1d40c46:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d40cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d40cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x39288a0u;
M32(edi,100)=0x39289d0u;
M32(edi,104)=0x39289acu;
if((fa==fb)){goto L1d40d34;}
L1d40d10:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d40d34;}
L1d40d19:;
CP(0x1d40d1e)g_esp=esp;eax=f_1d40b70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d40d25)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d40d2d)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d40d34)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d40d34:;
ecx=edi;
SG(ebx);CP(0x1d40d3b)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d40d58;}
L1d40d48:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d40d55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d40d58:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d40d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d40d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x1d40d97)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(esp,44)=ebx;
SG(ebx);CP(0x1d40db7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40e02;}
L1d40dc0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x3928ab4u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x1d40df1)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x3928a34u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L1d40e02:;
ecx=(esp+44);
CP(0x1d40e0b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d40e1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d40e1a);
}
u32 f_1d40e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d40e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f4820u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
CP(0x1d40e51)g_esp=esp;eax=f_1d40b70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40e5f;}
L1d40e5b:;
ecx=M32(eax,0);
goto L1d40e65;
L1d40e5f:;
ecx=M32(0x40f64bcu,0);
L1d40e65:;
eax=M32(g_fs,44);
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d40e93)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40fcf;}
L1d40e9e:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d40eac)g_esp=esp;eax=f_1d3dc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d40edc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40fcf;}
L1d40ee7:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x39289d8u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40f70;}
L1d40f0a:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40f17;}
L1d40f11:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d40f70;}
L1d40f17:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40f2d;}
L1d40f25:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L1d40f2d:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40f4b;}
L1d40f3d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d40f4b;}
L1d40f46:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d40f4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d40f4b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d40f6d;}
L1d40f4f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d40f6d;}
L1d40f58:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d40f5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d40f6d;}
L1d40f66:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d40f6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d40f6d:;
esi=M32(ebp-0x14u,0);
L1d40f70:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d40fb3;}
L1d40f84:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d40fb3;}
L1d40f93:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
L1d40fb3:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d40fcf:;
ecx=(ebp-0x3cu);
CP(0x1d40fd7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1d40fe5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d40fe5);
}
u32 f_1d41000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d41000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d56e7cu;
esp-=4;M32(esp,0)=eax;
CP(0x1d41017)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d41026;}
L1d4101e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d41026:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d41030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f79a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x3928c54u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1d4105c)g_esp=esp;eax=f_9c67e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x392946cu;
M32(edi,100)=0x3929578u;
M32(edi,104)=0x3929580u;
CP(0x1d4107c)g_esp=esp;eax=f_1d45050(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,12)=eax;
if((fa==fb)){goto L1d410b1;}
L1d41088:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d410b1;}
L1d41091:;
CP(0x1d41096)g_esp=esp;eax=f_1d45050(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d4109d)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d410a5)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+4);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1d410b1:;
M32(ebp-0x4u,0)=0x1u;
esi=(edi+232);
ecx=(ebp-0x14u);
M32(edi,0)=0x3929340u;
M32(edi,100)=0x3929314u;
M32(edi,104)=0x392931cu;
M32(edi,184)=0x7f800000u;
M32(edi,188)=0x3f800000u;
M32(edi,192)=0x0u;
M32(edi,196)=0x0u;
M8(edi,200)=0x0u;
M32(edi,204)=0x40a00000u;
M32(edi,208)=0x0u;
M32(edi,212)=0x3ecccccdu;
M32(edi,216)=0x3dcccccdu;
M32(edi,220)=0x40400000u;
M32(edi,224)=0x0u;
M32(edi,228)=0x0u;
M32(ebp-0x14u,0)=esi;
SG(ebx);SG(edi);CP(0x1d41152)g_esp=esp;eax=f_a84f10(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3d140b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d411b0;}
L1d41169:;
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41174;}
L1d4116f:;
esi=M32(eax,52);
goto L1d41176;
L1d41174:;
esi=0;
L1d41176:;
eax=M32(0x4264458u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d4118c;}
L1d4117f:;
CP(0x1d41184)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264458u,0)=eax;
L1d4118c:;
edx=M32(eax,16);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3799910u;
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1d411a3;}
L1d411a1:;
eax=M32(eax,0);
L1d411a3:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(edi);CP(0x1d411b0)g_esp=esp;eax=f_184f4b0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
L1d411b0:;
esp-=4;M32(esp,0)=0x70u;
M32(edi,176)=0xc8u;
SG(ebx);CP(0x1d411c1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41334;}
L1d411ce:;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
ecx=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d411e6)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x392944cu;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x7f800000u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x7f800000u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(edi,188);
M32(edi,224)=esi;
M32(esi,76)=eax;
eax=M32(edi,224);
x1=v_d(M32(edi,196));
x0=v_d(M32(edi,192));
M32(eax,80)=x0[0];
M32(eax,84)=x1[0];
ecx=M32(edi,224);
eax=M32(edi,184);
M32(ecx,72)=eax;
{u8 a=M8(edi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,224);
if((fa==fb)){goto L1d412c0;}
L1d412a6:;
eax=M32(edi,204);
M32(ecx,88)=eax;
ecx=M32(edi,224);
eax=M32(edi,208);
M32(ecx,92)=eax;
goto L1d412d4;
L1d412c0:;
M32(ecx,88)=0x7f800000u;
eax=M32(edi,224);
M32(eax,92)=0x0u;
L1d412d4:;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,172);
CP(0x1d412e5)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x1d412ec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41334;}
L1d412f3:;
M32(ebp-0x18u,0)=eax;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=eax;
SG(ebx);CP(0x1d41304)g_esp=esp;eax=f_a99220(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(edi,204);
M32(edi,228)=eax;
M32(eax,72)=ecx;
ecx=M32(edi,228);
eax=M32(edi,208);
M32(ecx,76)=eax;
eax=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d41334:;
ecx=(ebp-0x24u);
CP(0x1d4133c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1d4134a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d4134a);
}
u32 f_1d41350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d41350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,224);
M32(edi,0)=0x3929340u;
M32(edi,100)=0x3929314u;
M32(edi,104)=0x392931cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41390;}
L1d4138a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d41390)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d41390:;
ecx=M32(edi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d413a0;}
L1d4139a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d413a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d413a0:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,232);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d413b6;}
L1d413b1:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d413b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d413b6:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x392946cu;
M32(edi,100)=0x3929578u;
M32(edi,104)=0x3929580u;
if((fa==fb)){goto L1d413fe;}
L1d413da:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d413fe;}
L1d413e3:;
CP(0x1d413e8)g_esp=esp;eax=f_1d45050(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d413ef)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d413f7)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d413fe)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d413fe:;
ecx=edi;
SG(ebx);CP(0x1d41405)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d41422;}
L1d41412:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d4141f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d41422:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d41440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,200),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d4150d;}
L1d41457:;
M8(edi,200)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d414b0;}
L1d41461:;
ecx=M32(edi,224);
eax=M32(edi,204);
M32(ecx,88)=eax;
ecx=M32(edi,224);
eax=M32(edi,208);
M32(ecx,92)=eax;
ecx=M32(edi,228);
eax=M32(edi,204);
M32(ecx,72)=eax;
ecx=M32(edi,228);
eax=M32(edi,208);
M32(ecx,76)=eax;
{u32 t=M32(edi,228);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,172);
CP(0x1d414ae)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
goto L1d414db;
L1d414b0:;
{u32 t=M32(edi,228);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,172);
CP(0x1d414c1)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,224);
M32(eax,88)=0x7f800000u;
eax=M32(edi,224);
M32(eax,92)=0x0u;
L1d414db:;
eax=(ebp+8);
M32(ebp,8)=0x415e5e0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+92);
SG(ebx);CP(0x1d414ee)g_esp=esp;eax=f_738160(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
eax=(ebp+8);
M32(ebp,8)=0x415e5acu;
esp-=4;M32(esp,0)=eax;
ecx=(edi+92);
SG(ebx);CP(0x1d41501)g_esp=esp;eax=f_738160(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x415e578u;
ecx=edi;
SG(esi);CP(0x1d4150d)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d4150d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d41520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x0),b=MF(ecx,204);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d4157b;}
L1d4153e:;
{u8 a=M8(ecx,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,204)=x0[0];
if((fa==fb)){goto L1d41571;}
L1d4154f:;
eax=M32(ecx,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4155e;}
L1d41559:;
M32(eax,88)=x0[0];
L1d4155e:;
edx=M32(ecx,228);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41571;}
L1d41568:;
eax=M32(ecx,204);
M32(edx,72)=eax;
L1d41571:;
esp-=4;M32(esp,0)=0x415e5acu;
SG(esi);CP(0x1d4157b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d4157b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d41580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,208);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d415db;}
L1d4159e:;
{u8 a=M8(ecx,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,208)=x0[0];
if((fa==fb)){goto L1d415d1;}
L1d415af:;
eax=M32(ecx,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d415be;}
L1d415b9:;
M32(eax,92)=x0[0];
L1d415be:;
edx=M32(ecx,228);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d415d1;}
L1d415c8:;
eax=M32(ecx,208);
M32(edx,76)=eax;
L1d415d1:;
esp-=4;M32(esp,0)=0x415e5e0u;
SG(esi);CP(0x1d415db)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d415db:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d415e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d415e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d4161f;}
L1d415fe:;
eax=M32(ecx,224);
M32(ecx,184)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41615;}
L1d41610:;
M32(eax,72)=x0[0];
L1d41615:;
esp-=4;M32(esp,0)=0x415e4a8u;
SG(esi);CP(0x1d4161f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d4161f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d41630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x0),b=MF(ecx,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d4166f;}
L1d4164e:;
eax=M32(ecx,224);
M32(ecx,188)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41665;}
L1d41660:;
M32(eax,76)=x0[0];
L1d41665:;
esp-=4;M32(esp,0)=0x415e4dcu;
SG(esi);CP(0x1d4166f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d4166f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d41680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,8));
x1=S_maxss(x1,v_d(M32(0x3934bb8u,0)));
esp-=4;M32(esp,0)=esi;
esi=ecx;
{double a=v_f(x1),b=MF(esi,192);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d416f2;}
L1d416a0:;
eax=M32(esi,224);
M32(esi,192)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d416e6;}
L1d416b2:;
x0=v_d(M32(esi,196));
M32(eax,80)=x1[0];
M32(eax,84)=x0[0];
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d416d5)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d416e6)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
L1d416e6:;
esp-=4;M32(esp,0)=0x415e510u;
ecx=esi;
SG(esi);CP(0x1d416f2)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d416f2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1d41700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d41700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
esp-=4;M32(esp,0)=esi;
esi=ecx;
{double a=v_f(x0),b=MF(esi,196);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d4176e;}
L1d41720:;
ecx=M32(esi,224);
M32(esi,196)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41762;}
L1d41732:;
eax=M32(esi,192);
M32(ecx,80)=eax;
M32(ecx,84)=x0[0];
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41751)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41762)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
L1d41762:;
esp-=4;M32(esp,0)=0x415e544u;
ecx=esi;
SG(esi);CP(0x1d4176e)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d4176e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d41780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,212);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d417b0;}
L1d4179e:;
esp-=4;M32(esp,0)=0x415e614u;
M32(ecx,212)=x0[0];
SG(esi);CP(0x1d417b0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d417b0:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d417c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d417c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,216);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d417f0;}
L1d417de:;
esp-=4;M32(esp,0)=0x415e648u;
M32(ecx,216)=x0[0];
SG(esi);CP(0x1d417f0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d417f0:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d41800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
eax=(ebp+8);
x1=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=(ebp-0x4u);
x0=v_d(M32(0x3990a00u,0));
if((!(da>db))){eax=edx;}
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1d41836;}
L1d41830:;
x0=v_ss(x0,x1);
goto L1d4183a;
L1d41836:;
x0=v_ss(x0,x0);
L1d4183a:;
{double a=v_f(x0),b=MF(ecx,220);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41859;}
L1d41847:;
esp-=4;M32(esp,0)=0x415e67cu;
M32(ecx,220)=x0[0];
SG(esi);CP(0x1d41859)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41859:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d41860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=eax;
{u8 a=M8(eax,183),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d41882;}
L1d4187a:;
fp_push(0.0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d41882:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
CP(0x1d41892)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,28);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d418c2;}
L1d418a3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d418c2;}
L1d418ac:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d418b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d418c2;}
L1d418bb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d418c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d418c2:;
ecx=M32(esp,16);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d418d6)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
eax=M32(eax,0);
M32(esp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41902;}
L1d418e4:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d41902;}
L1d418ed:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d418f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d41902;}
L1d418fb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d41902)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d41902:;
esi=M32(esp,16);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d41912)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+80);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
esi=M32(esp,24);
ecx=esi;
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,36)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
CP(0x1d4199e)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,48);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x3=MV(esp,32);
x0=x5;
x3=S_subss(x3,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x0=MV(esp,64);
x3=S_mulss(x3,x3);
x0=S_subss(x0,x1);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d41a3f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,20)=x0[0];
fp_push((double)MF(esp,20));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d41a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
x0=v_d(M32(edi,212));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41a86;}
L1d41a78:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41a86)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41a86:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,216));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41abc;}
L1d41aae:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41abc)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41abc:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,204));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41af2;}
L1d41ae4:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41af2)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41af2:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,208));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41b28;}
L1d41b1a:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41b28)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41b28:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,196));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41b5e;}
L1d41b50:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41b5e)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41b5e:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,188));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41b94;}
L1d41b86:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41b94)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41b94:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,184));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41bca;}
L1d41bbc:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41bca)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41bca:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,192));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41c00;}
L1d41bf2:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41c00)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41c00:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d41c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x1=(V){0,0,0,0};
esi=ecx;
edx=M32(edi,4);
eax=(edx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,212);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41c65;}
L1d41c50:;
esp-=4;M32(esp,0)=0x415e614u;
M32(esi,212)=x0[0];
SG(esi);CP(0x1d41c62)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d41c65:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,216);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41c9c;}
L1d41c88:;
esp-=4;M32(esp,0)=0x415e648u;
ecx=esi;
M32(esi,216)=x0[0];
SG(esi);CP(0x1d41c9c)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41c9c:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x0),b=MF(esi,204);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41d02;}
L1d41cc3:;
{u8 a=M8(esi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,204)=x0[0];
if((fa==fb)){goto L1d41cf6;}
L1d41cd4:;
eax=M32(esi,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41ce3;}
L1d41cde:;
M32(eax,88)=x0[0];
L1d41ce3:;
ecx=M32(esi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41cf6;}
L1d41ced:;
eax=M32(esi,204);
M32(ecx,72)=eax;
L1d41cf6:;
esp-=4;M32(esp,0)=0x415e5acu;
ecx=esi;
SG(esi);CP(0x1d41d02)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41d02:;
ecx=M32(edi,4);
x1=(V){0,0,0,0};
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,208);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41d6a;}
L1d41d28:;
{u8 a=M8(esi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,208)=x0[0];
if((fa==fb)){goto L1d41d5b;}
L1d41d39:;
eax=M32(esi,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41d48;}
L1d41d43:;
M32(eax,92)=x0[0];
L1d41d48:;
ecx=M32(esi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41d5b;}
L1d41d52:;
eax=M32(esi,208);
M32(ecx,76)=eax;
L1d41d5b:;
esp-=4;M32(esp,0)=0x415e5e0u;
ecx=esi;
SG(esi);CP(0x1d41d67)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d41d6a:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,196);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41ddb;}
L1d41d8d:;
ecx=M32(esi,224);
M32(esi,196)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41dcf;}
L1d41d9f:;
eax=M32(esi,192);
M32(ecx,80)=eax;
M32(ecx,84)=x0[0];
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41dbe)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41dcf)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
L1d41dcf:;
esp-=4;M32(esp,0)=0x415e544u;
ecx=esi;
SG(esi);CP(0x1d41ddb)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41ddb:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x0),b=MF(esi,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41e25;}
L1d41e02:;
eax=M32(esi,224);
M32(esi,188)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41e19;}
L1d41e14:;
M32(eax,76)=x0[0];
L1d41e19:;
esp-=4;M32(esp,0)=0x415e4dcu;
ecx=esi;
SG(esi);CP(0x1d41e25)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41e25:;
ecx=M32(edi,4);
x1=(V){0,0,0,0};
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41e6e;}
L1d41e4b:;
eax=M32(esi,224);
M32(esi,184)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41e62;}
L1d41e5d:;
M32(eax,72)=x0[0];
L1d41e62:;
esp-=4;M32(esp,0)=0x415e4a8u;
ecx=esi;
SG(esi);CP(0x1d41e6e)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41e6e:;
ecx=M32(edi,4);
x0=(V){0,0,0,0};
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x1=v_d(M32(eax+ecx*4,0));
x1=S_maxss(x1,x0);
{double a=v_f(x1),b=MF(esi,192);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d41ee6;}
L1d41e94:;
eax=M32(esi,224);
M32(esi,192)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d41eda;}
L1d41ea6:;
x0=v_d(M32(esi,196));
M32(eax,80)=x1[0];
M32(eax,84)=x0[0];
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41ec9)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,172);
CP(0x1d41eda)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
L1d41eda:;
esp-=4;M32(esp,0)=0x415e510u;
ecx=esi;
SG(esi);CP(0x1d41ee6)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d41ee6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d41ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d41ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41f36;}
L1d41f28:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41f36)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41f36:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
x0=v_d(M32(ebp,16));
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41f7b;}
L1d41f6d:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41f7b)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41f7b:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
x0=v_d(M32(ebp,16));
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d41fc0;}
L1d41fb2:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d41fc0)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d41fc0:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
x0=v_d(M32(ebp,16));
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d42005;}
L1d41ff7:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d42005)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d42005:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
x0=v_d(M32(ebp,16));
x1=v_q(M64(0x3990600u,0));
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(edi,4);
x0=S_cvtps2pd(x0,x0);
eax=(esi+1);
M32(edi,4)=eax;
ebx=M32(ebx,0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1d42034)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
x0=S_cvtsd2ss(x0,x0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+esi*4,0)));
eax=M32(ebx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d4205e;}
L1d42050:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebx+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1d4205e)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d4205e:;
edx=M32(ebx,4);
ecx=M32(ebx,0);
eax=M32(esp,12);
x1=v_d(M32(ebp,16));
x0=x1;
M32(ecx+edx*4,0)=eax;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
ebx=M32(ebp,12);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d420ae;}
L1d4209b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d420a9)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d420ae:;
edx=M32(esi,4);
x0=x1;
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x1);
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d420fe;}
L1d420eb:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d420f9)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d420fe:;
edx=M32(esi,4);
x0=x1;
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x1);
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d42145;}
L1d42137:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d42145)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d42145:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d42160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d42160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d421d0;}
L1d42174:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d4221c;}
L1d4217d:;
CP(0x1d42182)g_esp=esp;eax=f_9c6d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d42191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d421ad;}
L1d4219b:;
x0=v_q(M64(esp,44));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,68)=eax;
L1d421ad:;
ecx=M32(esi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4221c;}
L1d421b7:;
x0=v_q(M64(esp,44));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,68)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d421d0:;
CP(0x1d421d5)g_esp=esp;eax=f_9c6ce0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d421e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d42200;}
L1d421ee:;
x0=v_q(M64(esp,44));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,56)=eax;
L1d42200:;
ecx=M32(esi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4221c;}
L1d4220a:;
x0=v_q(M64(esp,44));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,56)=eax;
L1d4221c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d42230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d42230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
eax=ecx;
ecx=(esp+48);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,32)=eax;
CP(0x1d42254)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d42284;}
L1d42265:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d42284;}
L1d4226e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d42274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d42284;}
L1d4227d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d42284)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d42284:;
ecx=M32(esp,28);
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d42298)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d422c4;}
L1d422a6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d422c4;}
L1d422af:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d422b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d422c4;}
L1d422bd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d422c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d422c4:;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4257c;}
L1d422d0:;
esi=M32(esp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4257c;}
L1d422dc:;
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d422eb)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+160);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,100)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,84)=x0;
CP(0x1d42376)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,112)=x5;
x1=S_shufps(x1,x5,85);
x0=x5;
x0=S_shufps(x0,x5,170);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
x3=x0;
x3=S_subss(x3,v_d(M32(esp,96)));
MV(esp,128)=x1;
x1=S_subss(x1,v_d(M32(esp,80)));
MV(esp,144)=x0;
M32(esp,24)=x2[0];
M32(esp,32)=x2[0];
x0=x1;
M32(esp,20)=x1[0];
M32(esp,36)=x1[0];
M32(esp,44)=x3[0];
M32(esp,40)=x3[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d42456)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
M32(esp,56)=x0[0];
if((!(da>db))){goto L1d4257c;}
L1d42469:;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1d424a8;}
L1d4247a:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(esp,32)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,44)));
M32(esp,36)=x0[0];
M32(esp,40)=x1[0];
L1d424a8:;
eax=(esp+32);
M32(esp,44)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
edx=(esp+48);
M32(esp,52)=0x0u;
ecx=(esp+164);
M32(esp,56)=0x0u;
CP(0x1d424d5)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x4u;
x2=MV(esp,80);
x0=MV(eax,0);
x1=MV(esp,64);
x1=S_addss(x1,v_d(M32(esp,112)));
x3=MV(esp,144);
x2=S_addss(x2,v_d(M32(esp,128)));
x3=S_addss(x3,v_d(M32(esp,96)));
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
eax=M32(eax,32);
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(ecx,32)=eax;
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_unpcklps(x1,x2);
M64(ecx,36)=v_lo64(x1);
M32(esp,40)=x3[0];
eax=M32(esp,40);
M32(ecx,44)=eax;
eax=M32(esp,28);
x1=v_d(M32(eax,212));
x0=v_d(M32(eax,216));
x1=S_addss(x1,x1);
eax=M32(ebp,12);
x1=S_addss(x1,x0);
x0=S_addss(x0,v_d(M32(esp,56)));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
M32(eax,8)=x1[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d4257c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d42590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d42590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(esp+24);
M32(esp,20)=ecx;
esi=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d425b0)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x7=x2;
x4=S_unpckhps(x4,x3);
x7=S_shufps(x7,x1,78);
x1=v_d(M32(eax,32));
x7=S_mulps(x7,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
edi=M32(ebp,12);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x2);
x4=S_mulps(x4,x0);
x1=v_d(M32(edi,8));
x6=v_d(M32(edi,0));
x2=x1;
x3=v_d(M32(edi,4));
x0=x6;
x7=S_addps(x7,x4);
x5=x7;
x2=S_mulss(x2,x7);
x5=S_shufps(x5,x7,170);
x4=x7;
x0=S_mulss(x0,x5);
x4=S_shufps(x4,x7,85);
x1=S_mulss(x1,x4);
x2=S_subss(x2,x0);
x6=S_mulss(x6,x4);
x0=x3;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x7);
x3=S_subss(x3,x1);
x6=S_subss(x6,x0);
M32(esi,0)=x3[0];
M32(esi,4)=x2[0];
M32(esi,8)=x6[0];
x7=v_d(M32(esi,4));
x1=v_d(M32(esi,0));
x0=x7;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x6);
x1=S_addss(x1,x0);
M32(esp,8)=x7[0];
x0=v_d(M32(0x398f7b0u,0));
x1=S_addss(x1,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d42766;}
L1d4269d:;
ecx=M32(ebp,8);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x1d426aa)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,8);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,144));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x6=x2;
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(ecx,140));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,148));
x4=S_unpckhps(x4,x3);
x3=v_d(M32(edi,0));
x4=S_shufps(x4,x1,68);
x6=S_addps(x6,x2);
x1=v_d(M32(edi,8));
x2=v_d(M32(edi,4));
x7=x1;
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=x3;
x6=S_addps(x6,x4);
x5=x6;
x7=S_mulss(x7,x6);
x5=S_shufps(x5,x6,170);
x4=x6;
x0=S_mulss(x0,x5);
x4=S_shufps(x4,x6,85);
x1=S_mulss(x1,x4);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x2;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x6);
x2=S_subss(x2,x1);
M32(esp,8)=x7[0];
x3=S_subss(x3,x0);
M32(esi,0)=x2[0];
M32(esi,4)=x7[0];
M32(esi,8)=x3[0];
L1d42766:;
x2=v_d(M32(esi,0));
x1=x7;
x0=x2;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x2);
M32(esp,16)=x2[0];
x2=v_d(M32(esi,8));
x1=S_addss(x1,x0);
M32(esp,12)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d4279d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(esp,16));
x1=x0;
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
x5=v_d(M32(esp,8));
x6=v_d(M32(esp,12));
if((!(da>db))){goto L1d427e1;}
L1d427bb:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x7=S_mulss(x7,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
M32(esi,0)=x7[0];
M32(esi,4)=x5[0];
M32(esi,8)=x6[0];
L1d427e1:;
x4=v_d(M32(edi,8));
x1=v_d(M32(edi,0));
x0=x4;
x3=v_d(M32(edi,4));
x2=x1;
eax=M32(esp,20);
x0=S_mulss(x0,x7);
edi=M32(esp,0);esp+=4;
x2=S_mulss(x2,x6);
esi=M32(esp,0);esp+=4;
x4=S_mulss(x4,x5);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x5);
x0=x3;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x7);
x4=S_subss(x4,x3);
x0=S_subss(x0,x1);
M32(eax,0)=x4[0];
M32(eax,4)=x2[0];
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d42840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d42840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb8u;
x0=v_d(M32(ebp,20));
x0=S_cvtps2pd(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(esp,56)=edx;
esi=ecx;
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1d42871)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MD(esp,64)=ST(0);fp_pop();
x0=v_q(M64(esp,64));
edi=0x1u;
x0=S_cvtpd2ps(x0,x0);
esp=esp+0x8u;
x1=v_d(M32(0x398fe6cu,0));
eax=S_tt(v_f(x0));
x2=v_d(M32(ebp,20));
x2=S_mulss(x2,v_d(M32(0x3990980u,0)));
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
eax=M32(ebp,8);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x2=S_divss(x2,x0);
M32(esp,76)=x1[0];
x1=v_d(M32(esi,24));
x4=x1;
x3=x1;
x4=S_mulss(x4,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,8)));
x0=x4;
eax=M32(ebp,12);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(esp,36)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(eax,4)));
M32(esp,40)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=0;
M32(esp,44)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d42d3f;}
L1d42912:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x1,0);
M32(ebp,20)=x2[0];
MV(esp,144)=x3;
MV(esp,160)=x4;
MV(esp,176)=x1;
L1d42942:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
x1=v_d(eax);
eax=M32(esp,48);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(M32(eax,4));
x2=S_mulss(x2,x1);
x1=v_d(M32(eax,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
M32(esp,20)=x2[0];
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d42983)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(esp,48);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
M32(esp,28)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d429ca)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=v_d(M32(esp,20));
M32(esp,32)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d429de)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(esp,16));
x4=x0;
x6=v_d(M32(0x398fe6cu,0));
x5=x3;
x6=S_subss(x6,v_d(M32(esp,32)));
x3=S_mulss(x3,v_d(M32(esp,28)));
x7=x4;
x1=v_d(M32(esp,24));
x2=v_d(M32(esp,28));
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x1);
M32(esp,20)=x3[0];
x3=v_d(M32(esp,24));
x3=S_mulss(x3,x3);
x5=S_mulss(x5,x1);
x7=S_mulss(x7,x1);
x1=x4;
x4=S_mulss(x4,v_d(M32(esp,16)));
x1=S_mulss(x1,v_d(M32(esp,28)));
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
x3=S_addss(x3,v_d(M32(esp,32)));
x5=S_mulss(x5,x6);
x0=x3;
M32(esp,24)=x3[0];
M32(esp,96)=x0[0];
x0=x2;
x0=S_subss(x0,x4);
x4=S_addss(x4,x2);
M32(esp,100)=x0[0];
x0=x1;
x0=S_addss(x0,x5);
M32(esp,108)=x4[0];
x4=v_d(M32(esp,16));
x5=S_subss(x5,x1);
x4=S_mulss(x4,x4);
M32(esp,104)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x0);
M32(esp,120)=x5[0];
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,20));
x0=S_subss(x0,x7);
x7=S_addss(x7,v_d(M32(esp,20)));
M32(esp,116)=x0[0];
x3=MV(esp,96);
eax=M32(ebp,12);
x2=MV(esp,108);
x0=(V){0,0,0,0};
x4=S_mulss(x4,x6);
x0=v_ss(x0,x7);
x6=v_d(M32(esp,52));
x1=x3;
x3=S_unpckhps(x3,x2);
x4=S_addss(x4,v_d(M32(esp,32)));
x1=S_unpcklps(x1,x2);
x5=x1;
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,160));
x5=S_shufps(x5,x0,78);
x0=x4;
x5=S_mulps(x5,MV(esp,144));
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,176));
x0=v_d(M32(eax,0));
x5=S_addps(x5,x1);
x1=v_d(M32(eax,4));
x6=S_cvtdq2ps(x6,x6);
x5=S_addps(x5,x3);
x3=v_d(M32(eax,8));
eax=M32(ebp,16);
x6=S_mulss(x6,v_d(M32(esp,76)));
x7=v_d(M32(eax,0));
x4=x5;
x7=S_subss(x7,x0);
x4=S_shufps(x4,x5,170);
x0=S_addss(x0,x5);
x2=x5;
x2=S_shufps(x2,x5,85);
x5=v_d(M32(eax,4));
x5=S_subss(x5,x1);
x7=S_mulss(x7,x6);
x1=S_addss(x1,x2);
x7=S_addss(x7,x0);
x5=S_mulss(x5,x6);
x0=v_d(M32(eax,8));
x0=S_subss(x0,x3);
eax=M32(0x3d1dc8cu,0);
x3=S_addss(x3,x4);
M32(esp,140)=eax;
x5=S_addss(x5,x1);
M32(esp,32)=x7[0];
x2=x7;
x2=S_subss(x2,v_d(M32(esp,36)));
x0=S_mulss(x0,x6);
x1=x5;
M32(esp,20)=x5[0];
x1=S_subss(x1,v_d(M32(esp,40)));
x0=S_addss(x0,x3);
M32(esp,28)=x2[0];
M32(esp,64)=x2[0];
M32(esp,24)=x1[0];
M32(esp,16)=x0[0];
x0=v_q(M64(0x3d1dc84u,0));
x3=v_d(M32(esp,16));
x3=S_subss(x3,v_d(M32(esp,44)));
M64(esp,132)=v_lo64(x0);
x0=v_d(M32(esi,24));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,68)=x1[0];
M32(esp,80)=x3[0];
x0=S_mulss(x0,v_d(M32(ebp,24)));
M32(esp,72)=x3[0];
M32(esp,56)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d42c33)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d42d0a;}
L1d42c42:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(esp+132);
x1=S_divss(x1,x3);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+68);
esp=esp-0x8u;
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,92));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x398fc00u,0));
M32(esp,84)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(esp,48)));
x0=S_mulss(x0,x1);
M32(esp,96)=x0[0];
x0=v_d(M32(esp,32));
x0=S_addss(x0,v_d(M32(esp,52)));
x0=S_mulss(x0,x1);
M32(esp,100)=x0[0];
x0=v_d(M32(esp,28));
x0=S_addss(x0,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
M32(esp,104)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,68)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+100);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0x1d42d0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d42d0a:;
x0=v_d(M32(esp,32));
eax=M32(esp,52);
x2=v_d(M32(ebp,20));
M32(esp,36)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,16));
M32(esp,44)=x0[0];
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d42942;}
L1d42d3f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d42d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d42d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
M8(esp,59)=(u8)eax;
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
CP(0x1d42d87)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+112);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,164)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,196)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,180)=x0;
CP(0x1d42e1c)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=MV(eax,16);
x4=MV(eax,0);
x3=MV(eax,32);
eax=M32(ebp,16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,240)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,160)));
MV(esp,224)=x0;
MV(esp,208)=x1;
M32(esp,100)=x5[0];
M32(esp,104)=x1[0];
M32(esp,108)=x0[0];
x1=S_subss(x1,v_d(M32(esp,176)));
x3=x0;
MV(esp,32)=x2;
x3=S_subss(x3,v_d(M32(esp,192)));
M32(esp,20)=x2[0];
x0=x1;
M32(esp,24)=x1[0];
x0=S_mulss(x0,x1);
MV(esp,80)=x1;
x1=x2;
M32(esp,28)=x3[0];
x1=S_mulss(x1,x2);
MV(esp,64)=x3;
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d42f1a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(0x398f7b0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
if((!(da>db))){goto L1d42fd1;}
L1d42f34:;
ecx=M32(ebp,12);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
CP(0x1d42f41)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,144));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,140));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,148));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x2=x5;
MV(esp,32)=x5;
x3=x5;
x2=S_shufps(x2,x5,170);
x3=S_shufps(x3,x5,85);
MV(esp,64)=x2;
MV(esp,80)=x3;
M32(esp,20)=x5[0];
M32(esp,24)=x3[0];
M32(esp,28)=x2[0];
goto L1d42fe0;
L1d42fd1:;
x5=MV(esp,32);
x2=MV(esp,64);
x3=MV(esp,80);
L1d42fe0:;
x1=x3;
x0=x5;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d43002)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d43044;}
L1d4300b:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=MV(esp,80);
x2=MV(esp,32);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
M32(esp,24)=x0[0];
x0=MV(esp,64);
M32(esp,20)=x2[0];
x0=S_mulss(x0,x1);
M32(esp,28)=x0[0];
L1d43044:;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d431d7;}
L1d4304e:;
x1=MV(esp,160);
ecx=(esp+100);
x2=MV(esp,240);
edx=(esi+40);
x4=v_d(M32(edi,216));
x0=x1;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=0x3ef6430u;
x6=MV(esp,196);
esp-=4;M32(esp,0)=0x3ef5e47u;
x4=S_addss(x4,v_d(M32(edi,212)));
x7=MV(esp,184);
M32(esp,72)=0x0u;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
x4=S_mulss(x4,v_d(M32(esi,24)));
M32(esp,140)=x6[0];
eax=M32(esp,140);
M32(esp,128)=eax;
x5=x4;
eax=(esp+132);
x0=S_unpcklps(x0,x7);
if((!(da>db))){eax=ecx;}
M64(esp,132)=v_lo64(x0);
{double a=v_f(x7),b=MF(esp,216);da=a;db=b;}
ecx=(esp+112);
M64(esp,120)=v_lo64(x0);
x3=x4;
x5=S_addss(x5,v_d(M32(eax,0)));
eax=(esp+136);
x0=x4;
if((!(da>db))){eax=ecx;}
ecx=(esp+116);
{double a=v_f(x6),b=MF(esp,232);da=a;db=b;}
x3=S_addss(x3,v_d(M32(eax,0)));
eax=(esp+140);
if((!(da>db))){eax=ecx;}
ecx=(esp+108);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_addss(x0,v_d(M32(eax,0)));
eax=(esp+120);
x5=S_unpcklps(x5,x3);
if((!(da>db))){eax=ecx;}
ecx=(esp+112);
M32(esp,96)=x0[0];
x2=v_d(M32(eax,0));
eax=(esp+124);
x0=MV(esp,216);
x2=S_subss(x2,x4);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x0=MV(esp,232);
if((!(da>db))){eax=ecx;}
ecx=(esp+116);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+128);
x1=S_subss(x1,x4);
if((!(da>db))){eax=ecx;}
ecx=(esi+28);
x0=v_d(M32(eax,0));
x0=S_subss(x0,x4);
x2=S_unpcklps(x2,x1);
M64(esp,120)=v_lo64(x2);
M64(esp,132)=v_lo64(x5);
M32(esp,48)=x0[0];
eax=M32(esp,48);
M32(esp,128)=eax;
eax=M32(esp,96);
M32(esp,140)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
CP(0x1d431cc)g_esp=esp;eax=f_df73c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d433e7;}
L1d431d7:;
eax=(esp+20);
M32(esp,112)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esp+72);
M32(esp,124)=0x0u;
ecx=(esp+120);
M32(esp,128)=0x0u;
M32(esp,72)=0x0u;
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
CP(0x1d4321f)g_esp=esp;eax=f_1d42590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=esi;
esp-=4;M32(esp,0)=0x3928c68u;
SG(ebx);SG(edi);CP(0x1d4322e)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x0=v_d(M32(edi,216));
eax=(esp+256);
ecx=M32(ebp,16);
M32(esp,16)=x0[0];
x0=v_d(M32(edi,220));
esp-=4;M32(esp,0)=eax;
M32(esp,16)=x0[0];
CP(0x1d4325a)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+256);
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,68)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,72)=x0[0];
M32(esp,76)=x1[0];
CP(0x1d432ec)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x3=S_shufps(x3,x3,57);
eax=(esp+64);
x5=S_addps(x5,x3);
esp=esp-0x8u;
edx=(esp+28);
ecx=esi;
x1=x5;
M32(esp,88)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,120));
M32(esp,96)=x1[0];
x1=v_d(M32(edi,212));
x0=S_mulss(x0,x1);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,124));
x0=S_mulss(x0,x1);
M32(esp,44)=x0[0];
x0=v_d(M32(esp,128));
x0=S_mulss(x0,x1);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,24));
M32(esp,4)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d433dd)g_esp=esp;eax=f_1d42840(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x14u;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d433e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d433e7:;
{u8 a=M8(esp,59),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d43a4b;}
L1d433f2:;
esp-=4;M32(esp,0)=0x392913cu;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d433fe)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,192));
if((fa!=fb)){goto L1d43454;}
L1d4340c:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,12)=ecx;
M32(esp,16)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d43430;}
L1d43424:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d4343f;
L1d43430:;
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d4343b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,12);
L1d4343f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378fe00u;
esp-=4;M32(esp,0)=0x3795d98u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d43454)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d43454:;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,196));
if((fa!=fb)){goto L1d434aa;}
L1d43462:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,12)=ecx;
M32(esp,16)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d43486;}
L1d4347a:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d43495;
L1d43486:;
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d43491)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,12);
L1d43495:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378fe00u;
esp-=4;M32(esp,0)=0x3928ea0u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d434aa)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d434aa:;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,188));
if((fa!=fb)){goto L1d43500;}
L1d434b8:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,12)=ecx;
M32(esp,16)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d434dc;}
L1d434d0:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d434eb;
L1d434dc:;
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d434e7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,12);
L1d434eb:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378fe00u;
esp-=4;M32(esp,0)=0x3929154u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d43500)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d43500:;
x0=v_d(M32(edi,188));
ecx=0x3929160u;
{double a=v_f(x0),b=MF(esp,60);da=a;db=b;}
eax=0x39291c0u;
if((da>db)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d43522)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x0=v_d(M32(edi,188));
eax=(esp+64);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
ecx=esi;
esp-=4;M32(esp,0)=eax;
x1=v_d(M32(esp,24));
eax=(esp+116);
x2=v_d(M32(esp,28));
x3=v_d(M32(esp,32));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x0=v_d(M32(esp,168));
x0=S_addss(x0,x1);
M32(esp,120)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,124)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(esp,200)));
M32(esp,128)=x0[0];
x0=MV(esp,248);
x0=S_subss(x0,x1);
M32(esp,72)=x0[0];
x0=MV(esp,216);
x0=S_subss(x0,x2);
M32(esp,76)=x0[0];
x0=MV(esp,232);
x0=S_subss(x0,x3);
M32(esp,80)=x0[0];
CP(0x1d435d1)g_esp=esp;eax=f_a1b100(ecx,0);esp+=12;
eax=(esp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0x1d435e2)g_esp=esp;eax=f_a1af10(ecx,0);esp+=12;edx=RG(edx);
x1=v_d(M32(0x399a9d0u,0));
eax=(esp+32);
x0=v_d(M32(esp,20));
ecx=esi;
x0=S_xorps(x0,x1);
M32(esp,32)=x0[0];
x0=v_d(M32(esp,24));
x0=S_xorps(x0,x1);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,28));
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=x0[0];
CP(0x1d43628)g_esp=esp;eax=f_a1af10(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d4362f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(edi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d43a4b;}
L1d4363c:;
x1=v_d(M32(edi,204));
ecx=(edi+204);
x0=v_d(M32(edi,208));
eax=(edi+208);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(edi+208);
x0=v_d(M32(0x3990e68u,0));
if((da>db)){eax=ecx;}
M32(esp,16)=x2[0];
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,12)=x1[0];
if((!(da>db))){goto L1d438bb;}
L1d4368f:;
esp-=4;M32(esp,0)=0x39290c4u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d4369b)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(edi,208));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x39290d4u;
g_x3=x3;CP(0x1d436b4)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(edi,204));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x39290e0u;
g_x3=x3;CP(0x1d436cd)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x39290f0u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d436d9)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3d1dc90u,0));
ecx=esi;
x3=v_d(M32(esp,20));
x4=v_d(M32(esp,12));
x5=MV(esp,160);
x2=v_d(M32(esp,24));
x6=MV(esp,176);
eax=M32(0x3d1dc98u,0);
M64(esp,64)=v_lo64(x0);
x0=x3;
x1=v_d(M32(esp,28));
x0=S_mulss(x0,x4);
M32(esp,72)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
x0=S_addss(x0,x5);
esp-=4;M32(esp,0)=eax;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x6);
M32(esp,48)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x4=MV(esp,204);
x0=S_addss(x0,x4);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,28));
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x3=S_addss(x3,x5);
x1=S_mulss(x1,x0);
x2=S_addss(x2,x6);
x1=S_addss(x1,x4);
M32(esp,92)=x3[0];
x3=v_d(M32(esi,24));
x3=S_mulss(x3,v_d(M32(0x398f8c4u,0)));
M32(esp,96)=x2[0];
M32(esp,100)=x1[0];
g_x3=x3;CP(0x1d437a6)g_esp=esp;eax=f_a16a70(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x3928fd8u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d437b2)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,16));
eax=(esp+20);
x0=v_d(M32(esp,20));
ecx=esi;
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(esp,168)));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,200)));
M32(esp,48)=x0[0];
CP(0x1d43814)g_esp=esp;eax=f_a1b910(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x3928fecu;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d43820)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,20));
eax=(esp+32);
x4=v_d(M32(0x399a9d0u,0));
x0=x1;
x2=v_d(M32(esp,24));
x0=S_xorps(x0,x4);
x3=v_d(M32(esp,28));
ecx=esi;
M32(esp,32)=x0[0];
x0=x2;
x0=S_xorps(x0,x4);
M32(esp,36)=x0[0];
x0=x3;
x0=S_xorps(x0,x4);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x0);
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,v_d(M32(esp,168)));
x3=S_mulss(x3,x0);
x2=S_addss(x2,v_d(M32(esp,184)));
x3=S_addss(x3,v_d(M32(esp,200)));
M32(esp,88)=x1[0];
M32(esp,92)=x2[0];
M32(esp,96)=x3[0];
CP(0x1d438ae)g_esp=esp;eax=f_a1b910(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d438b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(esp,12));
L1d438bb:;
x0=v_d(M32(esp,60));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d43982;}
L1d438ca:;
esp-=4;M32(esp,0)=0x3929000u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d438d6)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3929018u;
esp-=4;M32(esp,0)=0x3928eb0u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d438e7)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,60));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x3928ee4u;
g_x3=x3;CP(0x1d438fe)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,12));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x39290e0u;
g_x3=x3;CP(0x1d43915)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,12));
eax=(esp+32);
x0=v_d(M32(esp,20));
ecx=esi;
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(esp,172)));
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,192)));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,208)));
M32(esp,56)=x0[0];
CP(0x1d4397b)g_esp=esp;eax=f_a1acc0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d43982)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43982:;
x0=v_d(M32(esp,16));
{double a=v_f(x0),b=MF(esp,60);da=a;db=b;}
if((!(da>db))){goto L1d43a4b;}
L1d43993:;
esp-=4;M32(esp,0)=0x3929000u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d4399f)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3928ef8u;
esp-=4;M32(esp,0)=0x3928fa4u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d439b0)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,60));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x3928ee4u;
g_x3=x3;CP(0x1d439c7)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,16));
ecx=esi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x39290d4u;
g_x3=x3;CP(0x1d439de)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,16));
eax=(esp+32);
x0=v_d(M32(esp,20));
ecx=esi;
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(esp,172)));
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,192)));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,208)));
M32(esp,56)=x0[0];
CP(0x1d43a44)g_esp=esp;eax=f_a1acc0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d43a4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43a4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d43a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d43a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf8u;
eax=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,36)=eax;
CP(0x1d43a84)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,52);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d43ab4;}
L1d43a95:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d43ab4;}
L1d43a9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d43aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d43ab4;}
L1d43aad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d43ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43ab4:;
esi=M32(esp,20);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d43ac4)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,32);
x4=MV(eax,0);
ecx=ecx+0x98u;
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+48);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,180)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,212)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,196)=x0;
CP(0x1d43b5d)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,52);
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d43b89;}
L1d43b6b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d43b89;}
L1d43b74:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d43b7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d43b89;}
L1d43b82:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d43b89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43b89:;
esi=M32(esp,20);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d43b99)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,224)=x5;
x0=S_shufps(x0,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,176)));
x1=x0;
x3=x5;
x1=S_subss(x1,v_d(M32(esp,192)));
MV(esp,240)=x0;
x3=S_shufps(x3,x5,170);
MV(esp,160)=x3;
x3=S_subss(x3,v_d(M32(esp,208)));
x0=x1;
M32(esp,28)=x1[0];
x0=S_mulss(x0,x1);
M32(esp,60)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,24)=x2[0];
M32(esp,56)=x2[0];
x0=S_addss(x0,x1);
M32(esp,20)=x3[0];
x1=x3;
M32(esp,64)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d43c85)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
M32(esp,48)=x0[0];
if((!(da>db))){goto L1d43ef0;}
L1d43c98:;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1d43ced;}
L1d43ca9:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(esp,24)=x0[0];
M32(esp,56)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,28)));
M32(esp,28)=x0[0];
M32(esp,60)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
M32(esp,64)=x0[0];
L1d43ced:;
eax=(esp+56);
M32(esp,68)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esp+44);
M32(esp,80)=0x0u;
ecx=(esp+76);
M32(esp,84)=0x0u;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,52)=0x0u;
CP(0x1d43d32)g_esp=esp;eax=f_1d42590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(esp+80);
CP(0x1d43d3e)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=v_d(M32(esp,20));
x1=MV(esp,208);
ecx=M32(esp,32);
x5=MV(esp,240);
edi=M32(ebp,8);
x1=S_addss(x1,v_d(M32(esp,160)));
x4=v_d(M32(0x398fc00u,0));
M32(esp,104)=x0[0];
x0=v_d(M32(esp,68));
x5=S_addss(x5,v_d(M32(esp,192)));
M32(esp,84)=x0[0];
x0=v_d(M32(esp,72));
x3=v_d(M32(ecx,216));
x2=v_d(M32(esp,24));
M32(esp,96)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,88)=x0[0];
x0=v_d(M32(esp,40));
M32(esp,100)=x0[0];
x0=v_d(M32(esp,44));
M32(esp,112)=x0[0];
x0=MV(esp,224);
x0=S_addss(x0,v_d(M32(esp,176)));
x1=S_mulss(x1,x4);
x5=S_mulss(x5,x4);
x0=S_mulss(x0,x4);
M32(esp,124)=x1[0];
x1=x3;
eax=M32(esp,124);
x0=S_unpcklps(x0,x5);
x5=v_d(M32(esp,48));
M32(esp,80)=x2[0];
x2=v_d(M32(esp,28));
x1=S_mulss(x1,x4);
M32(esp,152)=eax;
eax=M32(edi,0);
M64(esp,116)=v_lo64(x0);
M64(esp,144)=v_lo64(x0);
x0=x5;
M32(esp,92)=x2[0];
x2=v_d(M32(ecx,212));
esi=M32(eax,164);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x4);
M32(esp,128)=x5[0];
M32(esp,132)=x2[0];
x1=S_maxss(x1,x0);
M32(esp,136)=x3[0];
x0=v_d(M32(ecx,220));
M32(esp,140)=x0[0];
M32(esp,156)=x1[0];
SG(edi);CP(0x1d43e89)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,36);
ecx=M32(ecx,176);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x0=MV(eax+ecx*8,8);
M32(esp,44)=0x3f800000u;
M32(esp,48)=0x3f800000u;
MV(esp,168)=x0;
M32(esp,52)=0x3f800000u;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x3u;
eax=(esp+148);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+184);
esp-=4;M32(esp,0)=eax;
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1d43ef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43ef0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d43f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d43f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1a8u;
eax=ecx;
ecx=(esp+20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,8)=eax;
eax=eax+0x8cu;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(esp,20)=eax;
CP(0x1d43f29)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,32);
esi=esi|0xffffffffu;
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d43f59;}
L1d43f3a:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d43f59;}
L1d43f43:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d43f49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d43f59;}
L1d43f52:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d43f59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d43f59:;
edi=M32(esp,12);
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d43f6c)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
ecx=(esp+28);
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=ecx;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(esp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
eax=eax+0x98u;
x5=S_shufps(x5,x5,248);
ecx=eax;
x5=S_mulps(x5,x0);
M32(esp,48)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,324)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,228)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,260)=x0;
CP(0x1d4400a)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,32);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44037;}
L1d44018:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44037;}
L1d44021:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d44027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44037;}
L1d44030:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d44037)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d44037:;
edi=M32(esp,12);
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d4404a)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
ecx=(esp+28);
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x7=x4;
x1=x4;
x7=S_shufps(x7,x2,197);
x7=S_shufps(x7,x7,248);
x7=S_mulps(x7,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,320);
x4=S_shufps(x4,x3,8);
x7=S_addps(x7,x1);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=MV(esp,224);
x3=S_shufps(x3,x3,57);
M32(esp,148)=x0[0];
x7=S_addps(x7,x4);
eax=M32(esp,148);
x0=x2;
M32(esp,136)=eax;
eax=M32(esp,8);
x7=S_addps(x7,x3);
x3=MV(esp,256);
x4=v_d(M32(eax,216));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x1=x7;
x0=S_unpcklps(x0,x3);
x4=S_addss(x4,v_d(M32(eax,212)));
x1=S_shufps(x1,x7,85);
eax=(esp+140);
if((!(da>db))){eax=ecx;}
M64(esp,140)=v_lo64(x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
ecx=(esp+32);
M64(esp,128)=v_lo64(x0);
x6=x7;
x0=MV(esp,224);
M32(esp,32)=x1[0];
x5=x4;
M32(esp,28)=x7[0];
x3=x4;
x6=S_shufps(x6,x7,170);
M32(esp,36)=x6[0];
x5=S_addss(x5,v_d(M32(eax,0)));
eax=(esp+144);
if((!(da>db))){eax=ecx;}
ecx=(esp+36);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x3=S_addss(x3,v_d(M32(eax,0)));
eax=(esp+148);
x0=x4;
if((!(da>db))){eax=ecx;}
ecx=(esp+28);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
x0=S_addss(x0,v_d(M32(eax,0)));
eax=(esp+128);
if((!(da>db))){eax=ecx;}
ecx=(esp+32);
{double a=v_f(x1),b=MF(esp,256);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+132);
M32(esp,56)=x0[0];
x2=S_subss(x2,x4);
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
x1=S_subss(x1,x4);
{double a=v_f(x6),b=MF(esp,224);da=a;db=b;}
ecx=(esp+36);
M32(esp,48)=0x0u;
eax=(esp+136);
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=0x3ef6430u;
esp-=4;M32(esp,0)=0x3ef5e47u;
x2=S_unpcklps(x2,x1);
x5=S_unpcklps(x5,x3);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
x0=S_subss(x0,x4);
M64(esp,136)=v_lo64(x2);
M64(esp,148)=v_lo64(x5);
M32(esp,176)=x0[0];
eax=M32(esp,176);
M32(esp,144)=eax;
eax=M32(esp,64);
M32(esp,156)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
M32(esp,68)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
ecx=eax;
edx=(eax+12);
CP(0x1d4424d)g_esp=esp;eax=f_df73c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d44c3b;}
L1d44258:;
ecx=M32(esp,16);
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x1d44266)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,32);
eax=M32(eax,0);
M32(esp,16)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44293;}
L1d44274:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44293;}
L1d4427d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d44283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44293;}
L1d4428c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d44293)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d44293:;
ecx=M32(esp,44);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
CP(0x1d442a1)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,108);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d442cd;}
L1d442af:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d442cd;}
L1d442b8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d442be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1d442cd;}
L1d442c6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d442cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d442cd:;
edi=M32(esp,12);
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d442e0)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
esi=M32(esp,16);
ecx=esi;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+272);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,212)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,196)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,180)=x0;
CP(0x1d44378)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,208);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=MV(esp,176);
x5=S_addps(x5,x3);
x3=MV(esp,192);
x0=x5;
x2=S_subss(x2,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x4=S_subss(x4,x0);
x1=S_shufps(x1,x5,170);
x3=S_subss(x3,x1);
MV(esp,208)=x2;
M32(esp,112)=x2[0];
x0=x4;
M32(esp,116)=x4[0];
MV(esp,176)=x4;
MV(esp,192)=x3;
M32(esp,120)=x3[0];
x0=S_mulss(x0,x4);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d44455)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
{double a=v_f(x1),b=MF(0x398f8a4u,0);da=a;db=b;}
if((!(da>db))){goto L1d44c3b;}
L1d44465:;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d444c8;}
L1d4446e:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x3=MV(esp,176);
x2=MV(esp,192);
x1=MV(esp,208);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
M32(esp,112)=x1[0];
M32(esp,116)=x3[0];
M32(esp,120)=x2[0];
MV(esp,192)=x2;
MV(esp,176)=x3;
MV(esp,208)=x1;
L1d444c8:;
eax=(esp+112);
M32(esp,48)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=(esp+168);
M32(esp,60)=0x0u;
ecx=(esp+56);
M32(esp,64)=0x0u;
M32(esp,168)=0x0u;
M32(esp,172)=0x0u;
M32(esp,176)=0x0u;
CP(0x1d44517)g_esp=esp;eax=f_1d42590(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,16);
esp=esp+0x8u;
ecx=esi;
x0=v_d(M32(eax,220));
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=x0[0];
CP(0x1d4453b)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+272);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,404)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,228)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,116)=x0;
CP(0x1d445cc)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,416)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,320)=x0;
esi=M32(esp,8);
x0=x5;
x1=MV(esp,176);
edi=0;
x2=MV(esp,208);
x0=S_shufps(x0,x5,85);
MV(esp,256)=x0;
x0=v_d(M32(esi,212));
MV(esp,160)=x0;
x0=v_d(M32(esp,40));
x0=S_addss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,40)=x0[0];
x0=v_d(M32(0x3990e68u,0));
M32(esp,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x2=MV(esp,192);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d446c7)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=x1;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,208)));
x2=S_mulss(x2,v_d(M32(esp,176)));
x1=S_mulss(x1,v_d(M32(esp,192)));
x3=x2;
M32(esp,88)=x0[0];
x3=S_mulss(x3,x0);
M32(esp,96)=x1[0];
M32(esp,92)=x2[0];
M32(esp,76)=x3[0];
x3=x1;
x3=S_mulss(x3,x0);
M32(esp,80)=x3[0];
x3=x1;
x3=S_mulss(x3,x2);
M32(esp,84)=x3[0];
x3=x0;
x3=S_mulss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
M32(esp,44)=x3[0];
M32(esp,16)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,100)=x0[0];
x0=MV(esp,160);
x1=x0;
x1=S_mulss(x1,v_d(M32(esp,52)));
x1=S_shufps(x1,x1,0);
MV(esp,192)=x1;
x1=x0;
x0=S_mulss(x0,v_d(M32(esp,56)));
x1=S_mulss(x1,v_d(M32(esp,48)));
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
x0=MV(esp,400);
x0=S_subss(x0,v_d(M32(esp,416)));
x1=S_shufps(x1,x1,0);
MV(esp,176)=x1;
MV(esp,400)=x0;
x0=MV(esp,112);
x0=S_subss(x0,v_d(M32(esp,256)));
MV(esp,112)=x0;
x0=MV(esp,224);
x0=S_subss(x0,v_d(M32(esp,320)));
MV(esp,224)=x0;
x0=v_d(M32(esi,216));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esi=M32(ebp,8);
M32(esp,28)=x0[0];

L1d44800:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
M32(esp,252)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,40)));
M32(esp,20)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d44829)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,8)=x0[0];
x0=v_d(M32(esp,20));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d4483a)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x6=x0;
x5=S_subss(x5,v_d(M32(esp,8)));
x1=x6;
x2=v_d(M32(esp,92));
x1=S_mulss(x1,v_d(M32(esp,88)));
{u32 a=edi;u32 r=a+1;edi=r;}
x2=S_mulss(x2,x6);
x4=x5;
x6=S_mulss(x6,v_d(M32(esp,96)));
x4=S_mulss(x4,v_d(M32(esp,84)));
x0=x1;
x3=x5;
x7=x5;
x3=S_mulss(x3,v_d(M32(esp,76)));
x0=S_addss(x0,x4);
x7=S_mulss(x7,v_d(M32(esp,80)));
x4=S_subss(x4,x1);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,100));
x0=S_mulss(x0,x5);
M32(esp,356)=x4[0];
x4=v_d(M32(esp,20));
x0=S_addss(x0,v_d(M32(esp,8)));
M32(esp,24)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(esp,8)));
M32(esp,336)=x0[0];
x0=x3;
x0=S_subss(x0,x6);
x6=S_addss(x6,x3);
M32(esp,340)=x0[0];
x0=x2;
x0=S_addss(x0,x7);
M32(esp,348)=x6[0];
x7=S_subss(x7,x2);
M32(esp,344)=x0[0];
x0=v_d(M32(esp,16));
x3=MV(esp,336);
x0=S_mulss(x0,x5);
x5=v_d(M32(esp,24));
x1=x3;
M32(esp,360)=x7[0];
x0=S_addss(x0,v_d(M32(esp,8)));
M32(esp,352)=x0[0];
x0=x4;
x2=MV(esp,348);
x1=S_unpcklps(x1,x2);
x6=x1;
x3=S_unpckhps(x3,x2);
x6=S_shufps(x6,x0,78);
x0=x5;
x6=S_mulps(x6,MV(esp,192));
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,160));
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,176));
x6=S_addps(x6,x1);
x6=S_addps(x6,x3);
x0=x6;
MV(esp,208)=x6;
x0=S_shufps(x0,x6,170);
MV(esp,128)=x0;
x0=x6;
x0=S_shufps(x0,x6,85);
MV(esp,48)=x0;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
M32(esp,104)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,40)));
M32(esp,24)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d449bd)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,8)=x0[0];
x0=v_d(M32(esp,24));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d449ce)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x5=x0;
x6=S_subss(x6,v_d(M32(esp,8)));
x1=x5;
x2=x5;
x1=S_mulss(x1,v_d(M32(esp,88)));
x5=S_mulss(x5,v_d(M32(esp,96)));
x4=x6;
x2=S_mulss(x2,v_d(M32(esp,92)));
x4=S_mulss(x4,v_d(M32(esp,84)));
x0=x1;
x3=x6;
x7=x6;
x3=S_mulss(x3,v_d(M32(esp,76)));
x0=S_addss(x0,x4);
x7=S_mulss(x7,v_d(M32(esp,80)));
x4=S_subss(x4,x1);
M32(esp,24)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,100)));
M32(esp,292)=x4[0];
x4=v_d(M32(esp,24));
x0=S_addss(x0,v_d(M32(esp,8)));
M32(esp,20)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,44)));
x6=S_mulss(x6,v_d(M32(esp,16)));
x0=S_addss(x0,v_d(M32(esp,8)));
x6=S_addss(x6,v_d(M32(esp,8)));
M32(esp,272)=x0[0];
x0=x3;
x0=S_subss(x0,x5);
x5=S_addss(x5,x3);
M32(esp,288)=x6[0];
x6=v_d(M32(esp,20));
M32(esp,276)=x0[0];
x0=x2;
x0=S_addss(x0,x7);
M32(esp,284)=x5[0];
x7=S_subss(x7,x2);
M32(esp,280)=x0[0];
x0=x4;
x3=MV(esp,272);
x4=v_d(M32(esp,252));
x1=x3;
M32(esp,296)=x7[0];
x2=MV(esp,284);
x7=MV(esp,416);
x1=S_unpcklps(x1,x2);
x5=x1;
x3=S_unpckhps(x3,x2);
x5=S_shufps(x5,x0,78);
x0=x6;
x5=S_mulps(x5,MV(esp,192));
x6=MV(esp,400);
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,176));
x3=S_shufps(x3,x0,68);
x0=x6;
x3=S_mulps(x3,MV(esp,160));
x5=S_addps(x5,x1);
x0=S_mulss(x0,x4);
x5=S_addps(x5,x3);
x3=MV(esp,208);
x3=S_addss(x3,x7);
x2=x5;
x1=x5;
x3=S_addss(x3,x0);
x2=S_shufps(x2,x5,170);
x0=v_d(M32(esp,112));
x1=S_shufps(x1,x5,85);
x0=S_mulss(x0,x4);
M32(esp,372)=x3[0];
x3=MV(esp,48);
x3=S_addss(x3,v_d(M32(esp,256)));
x3=S_addss(x3,x0);
ecx=esi;
x0=v_d(M32(esp,224));
x5=S_addss(x5,x7);
x0=S_mulss(x0,x4);
eax=(esp+372);
esp-=4;M32(esp,0)=eax;
x4=MV(esp,324);
M32(esp,380)=x3[0];
x3=MV(esp,132);
x1=S_addss(x1,v_d(M32(esp,260)));
x3=S_addss(x3,x4);
x2=S_addss(x2,x4);
x0=S_addss(x0,x3);
x3=v_d(M32(esp,108));
M32(esp,384)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x0=S_addss(x0,x5);
M32(esp,388)=x0[0];
x0=v_d(M32(esp,116));
x0=S_mulss(x0,x3);
x0=S_addss(x0,x1);
M32(esp,392)=x0[0];
x0=v_d(M32(esp,228));
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(esp,32));
M32(esp,400)=x0[0];
M32(esp,396)=x2[0];
CP(0x1d44c14)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=S_minss(x0,v_d(M32(esp,12)));
M32(esp,12)=x0[0];
M32(esp,104)=x0[0];
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d44800;}
L1d44c2f:;
fp_push((double)MF(esp,104));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d44c3b:;
fp_push((double)MF(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d44c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d44c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+140);
CP(0x1d44c6d)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44c9c;}
L1d44c7b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44c9c;}
L1d44c85:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d44c8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44c9c;}
L1d44c95:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d44c9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d44c9c:;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
ecx=(esi+152);
CP(0x1d44cac)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,44);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44cdb;}
L1d44cba:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44cdb;}
L1d44cc4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d44cca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d44cdb;}
L1d44cd4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d44cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d44cdb:;
eax=M32(esp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44eae;}
L1d44ce7:;
edi=M32(esp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44eae;}
L1d44cf3:;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d44cff)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=edi;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(esp,8);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+80);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,20)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
CP(0x1d44d8b)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,48);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x3=MV(esp,16);
x0=x5;
x3=S_subss(x3,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x0=MV(esp,64);
x3=S_mulss(x3,x3);
x0=S_subss(x0,x1);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d44e2c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_maxss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x0),b=MF(esi,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d44e64;}
L1d44e41:;
eax=M32(esi,224);
M32(esi,188)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44e58;}
L1d44e53:;
M32(eax,76)=x0[0];
L1d44e58:;
esp-=4;M32(esp,0)=0x415e4dcu;
ecx=esi;
SG(esi);CP(0x1d44e64)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d44e64:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=0x447a0000u;
CP(0x1d44e73)g_esp=esp;eax=f_1d41680(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=0x40000000u;
CP(0x1d44e82)g_esp=esp;eax=f_1d41700(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(esi,181),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d44eae;}
L1d44e8b:;
esp-=4;M32(esp,0)=0x3f34c6cu;
ecx=esi;
M8(esi,181)=0x1u;
SG(esi);CP(0x1d44e9e)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(esi,120);
esi=esi+0x68u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44eae;}
L1d44ea8:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1d44eae)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L1d44eae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d44ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d44ec0:;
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
esp-=4;M32(esp,0)=0x27f79d5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x4264454u,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d44f1c;}
L1d44ef8:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4328e80u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d44f2d;}
L1d44f0d:;
M32(0x4264454u,0)=0x4328e88u;
eax=0x4328e88u;
L1d44f1c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d44f2d:;
esp-=4;M32(esp,0)=0x4328e80u;
CP(0x1d44f37)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4328e80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d44f0d;}
L1d44f43:;
M32(ebp-0x4u,0)=0x0u;
CP(0x1d44f4f)g_esp=esp;eax=f_9c9e40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x10u;
M8(ebp-0x28u,0)=0x0u;
ecx=esp;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1bu;
x0=MV(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3928c54u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x4328e88u;
SG(ebx);CP(0x1d44f8a)g_esp=esp;eax=f_1a5c7b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(0x43290b8u,0)=0x39295a4u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d44f9d)g_esp=esp;eax=f_1a5d710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d44fbd;}
L1d44fa1:;
ecx=M32(0x4328e8cu,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1d44fb5)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x43290b8u;
goto L1d44fbd;
L1d44fbd:;
esp-=4;M32(esp,0)=0x28afd50u;
CP(0x1d44fc7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4328e80u;
CP(0x1d44fd4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1d44f0d;
}
u32 f_1d45050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d45050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d4505b)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1d45060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d45060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d4506b)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d45080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d4508b)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d450a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d450a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d450b6)g_esp=esp;eax=f_1d45300(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,20);
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d450fc;}
L1d450db:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d450fc;}
L1d450e7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d450ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1d450fc;}
L1d450f5:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1d450fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d450fc:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d45110:;
eax=M32(0x4264458u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d45126;}
L1d45119:;
CP(0x1d4511e)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264458u,0)=eax;
L1d45126:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d451b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d451b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x392946cu;
M32(edi,100)=0x3929578u;
M32(edi,104)=0x3929580u;
if((fa==fb)){goto L1d45214;}
L1d451f0:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d45214;}
L1d451f9:;
CP(0x1d451fe)g_esp=esp;eax=f_1d45050(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d45205)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d4520d)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d45214)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d45214:;
ecx=edi;
SG(ebx);CP(0x1d4521b)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d45238;}
L1d45228:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d45235)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d45238:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d45260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x1d45277)g_esp=esp;eax=f_1d44ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(esp,44)=ebx;
SG(ebx);CP(0x1d45297)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d452e2;}
L1d452a0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x39292c8u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x1d452d1)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x3929264u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L1d452e2:;
ecx=(esp+44);
CP(0x1d452eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d452fa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d452fa);
}
u32 f_1d45300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d45300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27740b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
CP(0x1d45331)g_esp=esp;eax=f_1d45050(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4533f;}
L1d4533b:;
ecx=M32(eax,0);
goto L1d45345;
L1d4533f:;
ecx=M32(0x40f64bcu,0);
L1d45345:;
eax=M32(g_fs,44);
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xecu;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d45373)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d454af;}
L1d4537e:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d4538c)g_esp=esp;eax=f_1d41030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d453bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d454af;}
L1d453c7:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x3929300u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d45450;}
L1d453ea:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d453f7;}
L1d453f1:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d45450;}
L1d453f7:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4540d;}
L1d45405:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L1d4540d:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4542b;}
L1d4541d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d4542b;}
L1d45426:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d4542b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d4542b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4544d;}
L1d4542f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d4544d;}
L1d45438:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d4543e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d4544d;}
L1d45446:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d4544d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d4544d:;
esi=M32(ebp-0x14u,0);
L1d45450:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d45493;}
L1d45464:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d45493;}
L1d45473:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
L1d45493:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d454af:;
ecx=(ebp-0x3cu);
CP(0x1d454b7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1d454c5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d454c5);
}
u32 f_1d454d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d454d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d56edcu;
esp-=4;M32(esp,0)=eax;
CP(0x1d454e7)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d454f6;}
L1d454ee:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d454f6:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d45500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,20);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1d45517;}
L1d45515:;
ecx=M32(ecx,0);
L1d45517:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3799a24u;
CP(0x1d45523)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d4553a;}
L1d4552a:;
{u8 a=M8(esi,196),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d4553a;}
L1d45533:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d4553a:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d45550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f7a31u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x39298d4u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1d4557c)g_esp=esp;eax=f_9c67e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x3929950u;
M32(edi,100)=0x3929a5cu;
M32(edi,104)=0x3929a64u;
CP(0x1d4559c)g_esp=esp;eax=f_1d49470(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,12)=eax;
if((fa==fb)){goto L1d455d1;}
L1d455a8:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d455d1;}
L1d455b1:;
CP(0x1d455b6)g_esp=esp;eax=f_1d49470(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d455bd)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d455c5)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+4);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1d455d1:;
M32(ebp-0x4u,0)=0x1u;
esi=(edi+228);
ecx=(ebp-0x14u);
M32(edi,0)=0x3929b94u;
M32(edi,100)=0x3929ca0u;
M32(edi,104)=0x3929ca8u;
M32(edi,184)=0x7f800000u;
M32(edi,188)=0x42c80000u;
M32(edi,192)=0x3c23d70au;
M8(edi,196)=0x0u;
M32(edi,200)=0x0u;
M32(edi,204)=0x42340000u;
M32(edi,208)=0x3ecccccdu;
M32(edi,212)=0x3e4ccccdu;
M32(edi,216)=0x41000000u;
M32(edi,220)=0x0u;
M32(edi,224)=0x0u;
M32(ebp-0x14u,0)=esi;
SG(ebx);SG(edi);CP(0x1d45668)g_esp=esp;eax=f_a84f10(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3d140b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d456c6;}
L1d4567f:;
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d4568a;}
L1d45685:;
esi=M32(eax,52);
goto L1d4568c;
L1d4568a:;
esi=0;
L1d4568c:;
eax=M32(0x4264460u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d456a2;}
L1d45695:;
CP(0x1d4569a)g_esp=esp;eax=f_1d492f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264460u,0)=eax;
L1d456a2:;
edx=M32(eax,16);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3799910u;
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1d456b9;}
L1d456b7:;
eax=M32(eax,0);
L1d456b9:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(edi);CP(0x1d456c6)g_esp=esp;eax=f_184f4b0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
L1d456c6:;
esp-=4;M32(esp,0)=0x68u;
M32(edi,176)=0xc8u;
SG(ebx);CP(0x1d456d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d457f1;}
L1d456e4:;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x11u;
ecx=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d456fc)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x3929cccu;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x7f800000u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x7f800000u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M8(ebp-0x4u,0)=0x2u;
x0=v_d(M32(edi,192));
eax=M32(edi,188);
M32(edi,220)=esi;
M32(esi,76)=eax;
M32(esi,80)=x0[0];
ecx=M32(edi,220);
eax=M32(edi,184);
M32(ecx,72)=eax;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,172);
CP(0x1d4579d)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0x1d457a4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d457f1;}
L1d457ab:;
M32(ebp-0x18u,0)=eax;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=eax;
SG(ebx);CP(0x1d457bc)g_esp=esp;eax=f_a7f0b0(ecx,0);esp+=12;edx=RG(edx);
x0=v_d(M32(edi,204));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
ecx=M32(ebp-0xcu,0);
M32(edi,224)=eax;
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(eax,72)=x0[0];
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d457f1:;
ecx=(ebp-0x24u);
CP(0x1d457f9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1d45807)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d45807);
}
u32 f_1d45810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d45810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,220);
M32(edi,0)=0x3929b94u;
M32(edi,100)=0x3929ca0u;
M32(edi,104)=0x3929ca8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d45850;}
L1d4584a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d45850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d45850:;
ecx=M32(edi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d45860;}
L1d4585a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d45860)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d45860:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d45876;}
L1d45871:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d45876)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d45876:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3929950u;
M32(edi,100)=0x3929a5cu;
M32(edi,104)=0x3929a64u;
if((fa==fb)){goto L1d458be;}
L1d4589a:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d458be;}
L1d458a3:;
CP(0x1d458a8)g_esp=esp;eax=f_1d49470(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d458af)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d458b7)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d458be)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d458be:;
ecx=edi;
SG(ebx);CP(0x1d458c5)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d458e2;}
L1d458d2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d458df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d458e2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d45900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
L1d45900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d45973;}
L1d45914:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d459c2;}
L1d4591d:;
CP(0x1d45922)g_esp=esp;eax=f_9c6d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d45931)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,220);
x2=v_d(M32(esp,20));
x1=v_d(M32(esp,32));
x0=v_d(M32(esp,44));
x2=S_unpcklps(x2,x1);
M64(eax,60)=v_lo64(x2);
M32(esp,12)=x0[0];
ecx=M32(esp,12);
M32(eax,68)=ecx;
eax=M32(esi,224);
M64(eax,60)=v_lo64(x2);
M32(eax,68)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d45973:;
CP(0x1d45978)g_esp=esp;eax=f_9c6ce0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d45987)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,220);
x2=v_d(M32(esp,20));
x1=v_d(M32(esp,32));
x0=v_d(M32(esp,44));
x2=S_unpcklps(x2,x1);
M64(eax,48)=v_lo64(x2);
M32(esp,12)=x0[0];
ecx=M32(esp,12);
M32(eax,56)=ecx;
eax=M32(esi,224);
M64(eax,48)=v_lo64(x2);
M32(eax,56)=ecx;
L1d459c2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d459d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d459d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1e8u;
x0=v_d(M32(ebp,28));
x0=S_cvtps2pd(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(esp,48)=edx;
edi=ecx;
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0x1d45a01)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
ecx=0x1u;
x0=S_cvtpd2ps(x0,x0);
esp=esp+0x8u;
esi=M32(ebp,24);
x2=v_d(M32(esi,0));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(ebp,20);
M32(esp,64)=ecx;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,v_d(M32(eax,8)));
x0=S_divss(x0,x1);
x1=v_d(M32(esi,8));
M32(ebp,28)=x0[0];
x3=x1;
x0=v_d(M32(edi,24));
MV(esp,80)=x0;
x0=S_mulss(x0,v_d(M32(ebp,40)));
M32(esp,108)=x0[0];
x0=v_d(M32(eax,4));
x3=S_mulss(x3,x0);
M32(esp,8)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_subss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
x2=S_subss(x2,x0);
x3=S_mulss(x3,x3);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,x2);
x1=S_subss(x1,x0);
x2=S_addss(x2,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x1);
x0=x2;
g_x0=x0;CP(0x1d45ace)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
x0=S_cvtss2sd(x0,x0);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=v_d(M32(eax,8));
x2=S_mulss(x2,v_d(M32(esi,8)));
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(esp,8)));
fp_push(MD(esp,32));
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
x0=S_cvtps2pd(x0,x1);
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
SG(eax);SG(ebx);SG(ebp);CP(0x1d45b16)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,80);
eax=M32(ebp,8);
MF(esp,44)=(float)ST(0);fp_pop();
x1=x0;
x1=S_mulss(x1,v_d(M32(eax,0)));
MV(esp,128)=x1;
esi=M32(ebp,20);
x1=x0;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,8)));
MV(esp,144)=x1;
x1=v_d(M32(esi,4));
MV(esp,80)=x0;
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d45b75)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=v_d(M32(esi,0));
x4=v_d(M32(esi,4));
x3=v_d(M32(esi,8));
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x0=x4;
x1=x2;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
M32(esp,28)=x2[0];
M32(esp,8)=x4[0];
x0=S_addss(x0,x1);
M32(esp,24)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d45bcf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(0x3990184u,0));
M32(esp,12)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d45bee)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,16)=x0[0];
x0=v_d(M32(0x3990184u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d45c01)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x4=v_d(M32(esp,12));
x1=v_d(M32(0x398fe6cu,0));
x3=x4;
x3=S_mulss(x3,v_d(M32(esp,28)));
x7=x4;
x4=S_mulss(x4,v_d(M32(esp,24)));
x7=S_mulss(x7,v_d(M32(esp,8)));
x1=S_subss(x1,v_d(M32(esp,16)));
M32(esp,12)=x4[0];
x6=x4;
x6=S_mulss(x6,x3);
x5=x4;
x4=x0;
x5=S_mulss(x5,x7);
x4=S_mulss(x4,x3);
x2=x7;
x2=S_mulss(x2,x3);
x3=S_mulss(x3,x3);
M32(esp,20)=x1[0];
x2=S_mulss(x2,x1);
x3=S_mulss(x3,v_d(M32(esp,20)));
x6=S_mulss(x6,x1);
x5=S_mulss(x5,x1);
x1=x0;
x0=S_mulss(x0,v_d(M32(esp,12)));
x3=S_addss(x3,v_d(M32(esp,16)));
x1=S_mulss(x1,x7);
M32(esp,28)=x0[0];
x0=x2;
M32(esp,252)=x3[0];
x3=v_d(M32(esp,28));
x0=S_subss(x0,x3);
x3=S_addss(x3,x2);
M32(esp,256)=x0[0];
x0=x1;
x0=S_addss(x0,x6);
M32(esp,264)=x3[0];
M32(esp,260)=x0[0];
eax=M32(ebp,16);
x6=S_subss(x6,x1);
edx=M32(ebp,12);
x0=x5;
x0=S_subss(x0,x4);
ecx=M32(esp,40);
x4=S_addss(x4,x5);
x7=S_mulss(x7,x7);
esi=0;
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(edx,4)));
M32(esp,272)=x0[0];
x0=v_d(M32(esp,12));
x3=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x0=S_mulss(x0,x0);
x7=S_mulss(x7,v_d(M32(esp,20)));
x0=S_mulss(x0,v_d(M32(esp,20)));
x7=S_addss(x7,v_d(M32(esp,16)));
x1=S_mulss(x1,x3);
x0=S_addss(x0,v_d(M32(esp,16)));
M32(esp,280)=x4[0];
x4=v_d(M32(ecx,8));
M32(esp,268)=x7[0];
M32(esp,276)=x6[0];
M32(esp,284)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(edx,0)));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(edx,8)));
eax=M32(esp,64);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d46534;}
L1d45d84:;
x1=v_d(M32(esp,44));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x0=v_d(M32(ebp,28));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,28)=x0[0];
x0=v_d(M32(esp,144));
x0=S_shufps(x0,x0,0);
MV(esp,400)=x0;
x0=v_d(M32(esp,128));
x0=S_shufps(x0,x0,0);
MV(esp,416)=x0;
x0=v_d(M32(esp,80));
x0=S_shufps(x0,x0,0);
M32(esp,32)=x1[0];
M32(esp,44)=x2[0];
M32(esp,112)=x3[0];
M32(esp,116)=x4[0];
MV(esp,432)=x0;

L1d45e10:;
eax=(esi+1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,28)=eax;
x0=S_mulss(x0,x1);
x1=v_d(M32(ecx,4));
x1=S_mulss(x1,x1);
M32(esp,8)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ecx,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d45e4f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edx=M32(esp,40);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x1);
M32(esp,12)=x0[0];
x0=v_d(M32(edx,4));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,8));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d45e96)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,20)=x0[0];
x0=v_d(M32(esp,8));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d45ea7)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(esp,12));
x6=x0;
x0=v_d(M32(esp,24));
x3=x6;
x0=S_mulss(x0,x1);
x7=v_d(M32(0x398fe6cu,0));
x7=S_subss(x7,v_d(M32(esp,20)));
x2=x0;
M32(esp,124)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x1=x6;
x5=x0;
M32(esp,8)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(esp,24)));
x6=S_mulss(x6,v_d(M32(esp,16)));
x4=x0;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,v_d(M32(esp,24)));
M32(esp,52)=x0[0];
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x7);
x0=S_addss(x0,v_d(M32(esp,20)));
x5=S_mulss(x5,x7);
x4=S_mulss(x4,x7);
M32(esp,288)=x0[0];
x0=x2;
x0=S_subss(x0,x6);
x6=S_addss(x6,x2);
M32(esp,292)=x0[0];
x0=x1;
x0=S_addss(x0,x5);
M32(esp,300)=x6[0];
x5=S_subss(x5,x1);
M32(esp,296)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x0);
M32(esp,312)=x5[0];
M32(esp,56)=x0[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(esp,20)));
M32(esp,304)=x0[0];
x0=x4;
x0=S_subss(x0,x3);
M32(esp,308)=x0[0];
x0=v_d(M32(esp,16));
x3=S_addss(x3,x4);
x0=S_mulss(x0,x0);
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
edx=(esp+256);
ecx=(esp+292);
M32(esp,64)=x0[0];
x0=S_mulss(x0,x7);
M32(esp,320)=x3[0];
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,324)=x0[0];
CP(0x1d45ff6)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x3=MV(esp,352);
esp=esp+0x4u;
eax=M32(ebp,20);
x5=MV(esp,336);
x1=v_d(M32(esp,364));
x2=x5;
x2=S_unpcklps(x2,x3);
x0=v_d(M32(eax,4));
x4=x2;
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(esp,368));
x4=S_mulps(x4,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
eax=M32(esp,368);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
M32(esp,480)=eax;
eax=M32(ebp,12);
x2=x5;
x2=S_unpckhps(x2,x3);
x3=v_d(M32(esp,108));
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(eax,0)));
MV(esp,192)=x5;
x4=S_addps(x4,x2);
x2=x4;
x1=x4;
x1=S_shufps(x1,x4,85);
x2=S_shufps(x2,x4,170);
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x4);
x2=S_mulss(x2,x3);
M32(esp,484)=x0[0];
x0=v_d(M32(esp,112));
x0=S_addss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,28));
x1=S_cvtdq2ps(x1,x1);
M32(esp,488)=x0[0];
x0=v_d(M32(esp,116));
x0=S_addss(x0,v_d(M32(eax,8)));
x0=S_addss(x0,x2);
M32(esp,492)=x0[0];
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d460ff)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,120)=x0[0];
x0=v_d(M32(esp,20));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d46110)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x2=x0;
x5=v_d(M32(esp,120));
x0=v_d(M32(esp,8));
x3=S_subss(x3,x5);
x6=v_d(M32(esp,124));
x7=v_d(M32(esp,48));
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x3);
M32(esp,8)=x0[0];
x0=v_d(M32(esp,52));
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,24)));
x4=x2;
x2=S_mulss(x2,v_d(M32(esp,16)));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,v_d(M32(esp,12)));
x7=S_mulss(x7,x3);
x0=S_addss(x0,x5);
M32(esp,216)=x0[0];
x0=x6;
x0=S_subss(x0,x2);
x2=S_addss(x2,x6);
x6=v_d(M32(esp,60));
x6=S_mulss(x6,x3);
M32(esp,220)=x0[0];
x0=x1;
M32(esp,228)=x2[0];
x6=S_addss(x6,x5);
x0=S_addss(x0,v_d(M32(esp,8)));
M32(esp,224)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x3);
x3=MV(esp,216);
x0=S_addss(x0,x5);
x5=MV(esp,352);
M32(esp,232)=x0[0];
x0=x7;
x0=S_subss(x0,x4);
x4=S_addss(x4,x7);
M32(esp,236)=x0[0];
x0=v_d(M32(esp,8));
x0=S_subss(x0,x1);
x1=x3;
M32(esp,240)=x0[0];
x0=(V){0,0,0,0};
x0=v_ss(x0,x4);
x2=MV(esp,228);
x4=MV(esp,480);
x1=S_unpcklps(x1,x2);
x3=S_unpckhps(x3,x2);
x7=x1;
x7=S_shufps(x7,x0,78);
x0=x6;
x7=S_mulps(x7,MV(esp,400));
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,416));
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,432));
x7=S_addps(x7,x1);
x7=S_addps(x7,x3);
x0=x7;
x6=x7;
x0=S_shufps(x0,x7,85);
x6=S_shufps(x6,x7,170);
MV(esp,176)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d462fd;}
L1d46271:;
x2=MV(esp,192);
x0=MV(esp,144);
x3=MV(esp,128);
x0=S_shufps(x0,x0,0);
x1=x2;
x1=S_shufps(x1,x5,197);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x0);
x0=x2;
x0=S_shufps(x0,x5,172);
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,x3);
x3=MV(esp,80);
x1=S_addps(x1,x0);
x3=S_shufps(x3,x3,0);
x0=x2;
x0=S_shufps(x0,x5,90);
x0=S_shufps(x0,x4,8);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=x4;
x0=S_shufps(x0,x4,57);
x1=S_addps(x1,x0);
x0=x1;
MV(esp,128)=x1;
x0=S_shufps(x0,x1,170);
MV(esp,80)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(esp,144)=x0;
x0=MV(esp,176);
goto L1d46305;
L1d462fd:;
x2=MV(esp,336);
L1d46305:;
x0=S_shufps(x0,x0,0);
x1=x2;
x1=S_shufps(x1,x5,197);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x0);
x0=x2;
eax=M32(0x3d1dc8cu,0);
x0=S_shufps(x0,x5,172);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x7);
M32(esp,332)=eax;
x2=S_shufps(x2,x5,90);
x2=S_shufps(x2,x4,8);
x6=S_shufps(x6,x6,0);
x1=S_addps(x1,x0);
x2=S_mulps(x2,x6);
x0=v_q(M64(0x3d1dc84u,0));
x4=S_shufps(x4,x4,57);
M64(esp,324)=v_lo64(x0);
x0=v_d(M32(edi,24));
x1=S_addps(x1,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(ebp,32)));
x1=S_addps(x1,x4);
M32(esp,48)=x0[0];
x4=x1;
MV(esp,384)=x1;
x3=x1;
x4=S_shufps(x4,x1,85);
x3=S_shufps(x3,x1,170);
x2=x1;
x2=S_subss(x2,v_d(M32(esp,128)));
x1=x4;
x1=S_subss(x1,v_d(M32(esp,144)));
MV(esp,192)=x3;
x3=S_subss(x3,v_d(M32(esp,80)));
MV(esp,176)=x4;
x0=x1;
M32(esp,56)=x1[0];
x0=S_mulss(x0,x1);
M32(esp,72)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,60)=x2[0];
M32(esp,68)=x2[0];
x0=S_addss(x0,x1);
M32(esp,52)=x3[0];
x1=x3;
M32(esp,76)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d46400)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d464ec;}
L1d4640f:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+324);
x2=S_divss(x2,x3);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+80);
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,68)));
x1=S_mulss(x1,v_d(M32(esp,72)));
M32(esp,84)=x0[0];
x0=v_d(M32(esp,396));
x0=S_addss(x0,v_d(M32(esp,140)));
M32(esp,80)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,64)));
x0=S_mulss(x0,x1);
M32(esp,88)=x2[0];
M32(esp,176)=x0[0];
x0=v_d(M32(esp,188));
x0=S_addss(x0,v_d(M32(esp,156)));
x0=S_mulss(x0,x1);
M32(esp,180)=x0[0];
x0=v_d(M32(esp,204));
x0=S_addss(x0,v_d(M32(esp,92)));
x0=S_mulss(x0,x1);
M32(esp,184)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,60)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+180);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0x1d464ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d464ec:;
x0=v_d(M32(esp,384));
esi=M32(esp,28);
x1=v_d(M32(esp,32));
ecx=M32(esp,40);
MV(esp,128)=x0;
x0=MV(esp,176);
M32(esp,144)=x0[0];
x0=MV(esp,192);
M32(esp,80)=x0[0];
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d45e10;}
L1d46534:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d46540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d46540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=v_d(M32(eax,208));
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(esp,32)=eax;
eax=(esp+288);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,14));
M8(esp,87)=(u8)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(esp,40)=x0[0];
CP(0x1d46586)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+288);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
esi=M32(ebp,16);
ecx=esi;
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,20)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,116)=x0;
MV(esp,68)=x1;
M32(esp,212)=x5[0];
M32(esp,216)=x1[0];
M32(esp,220)=x0[0];
CP(0x1d4662f)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,144)=x5;
x0=S_shufps(x0,x5,170);
x1=x5;
MV(esp,192)=x0;
ecx=M32(esp,32);
eax=(esp+88);
x1=S_shufps(x1,x5,85);
esp-=4;M32(esp,0)=eax;
MV(esp,180)=x1;
M32(esp,136)=x5[0];
M32(esp,140)=x1[0];
M32(esp,144)=x0[0];
CP(0x1d466dd)g_esp=esp;eax=f_1d48c50(ecx,0);esp+=8;
x6=MV(esp,112);
ecx=M32(esp,32);
x1=v_d(M32(esp,192));
x0=v_d(M32(esp,144));
x1=S_subss(x1,x6);
x5=MV(esp,16);
x7=MV(esp,64);
x3=v_d(M32(esp,176));
x0=S_subss(x0,x5);
x2=v_d(M32(esp,92));
x3=S_subss(x3,x7);
M32(esp,164)=x1[0];
x1=v_d(M32(esp,88));
x4=x1;
x4=S_mulss(x4,x0);
M32(esp,220)=x0[0];
x0=x2;
x0=S_mulss(x0,x3);
M32(esp,168)=x3[0];
x3=v_d(M32(esp,96));
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,164)));
x4=S_addss(x4,x0);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x4);
x3=S_mulss(x3,x4);
x1=S_addss(x1,x5);
x2=S_addss(x2,x7);
x3=S_addss(x3,x6);
M32(esp,40)=x1[0];
M32(esp,44)=x2[0];
M32(esp,48)=x3[0];
SG(ebx);CP(0x1d4679d)g_esp=esp;eax=f_1d489c0(ecx,0);esp+=4;edx=RG(edx);
x1=v_d(M32(esp,88));
x0=v_d(M32(esp,92));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
MF(esp,160)=(float)ST(0);fp_pop();
x0=S_addss(x0,x1);
x1=v_d(M32(esp,96));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d467cf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d4680e;}
L1d467d8:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,88)));
M32(esp,88)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,92)));
x1=S_mulss(x1,v_d(M32(esp,96)));
M32(esp,92)=x0[0];
M32(esp,96)=x1[0];
L1d4680e:;
{u32 a=M32(edi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d46ae1;}
L1d46818:;
ecx=M32(ebp,12);
eax=(esp+288);
esp-=4;M32(esp,0)=eax;
CP(0x1d46828)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x0=S_addss(x0,v_d(M32(esp,112)));
x1=S_shufps(x1,x5,85);
x5=S_addss(x5,v_d(M32(esp,16)));
x1=S_addss(x1,v_d(M32(esp,64)));
M32(esp,308)=x0[0];
eax=M32(esp,308);
MV(esp,112)=x0;
M32(esp,296)=eax;
eax=(esp+240);
x0=x5;
MV(esp,224)=x5;
x0=S_unpcklps(x0,x1);
esp-=4;M32(esp,0)=eax;
MV(esp,20)=x1;
M64(esp,304)=v_lo64(x0);
M64(esp,292)=v_lo64(x0);
CP(0x1d468f7)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x7=x2;
x4=S_unpckhps(x4,x3);
x7=S_shufps(x7,x1,78);
x1=v_d(M32(eax,32));
x7=S_mulps(x7,x0);
eax=M32(esp,32);
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x2);
x4=S_mulps(x4,x0);
x7=S_addps(x7,x4);
x6=x7;
x1=x7;
x6=S_shufps(x6,x7,170);
x6=S_addss(x6,v_d(M32(esp,192)));
x1=S_shufps(x1,x7,85);
x7=S_addss(x7,v_d(M32(esp,144)));
x1=S_addss(x1,v_d(M32(esp,176)));
M32(esp,60)=x6[0];
M32(esp,52)=x7[0];
M32(esp,56)=x1[0];
x4=v_d(M32(eax,212));
ecx=(esp+52);
x2=MV(esp,224);
edx=(edi+40);
x0=v_d(M32(esp,36));
x0=S_addss(x0,v_d(M32(eax,208)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
eax=(esp+300);
esp-=4;M32(esp,0)=0x3ef6430u;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
esp-=4;M32(esp,0)=0x3ef5e47u;
x4=S_addss(x4,x0);
x0=MV(esp,24);
if((!(da>db))){eax=ecx;}
ecx=(esp+64);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x4=S_mulss(x4,v_d(M32(edi,24)));
x0=MV(esp,120);
x5=x4;
x3=x4;
x5=S_addss(x5,v_d(M32(eax,0)));
eax=(esp+312);
if((!(da>db))){eax=ecx;}
ecx=(esp+68);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x3=S_addss(x3,v_d(M32(eax,0)));
eax=(esp+316);
x0=x4;
if((!(da>db))){eax=ecx;}
ecx=(esp+60);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
x0=S_addss(x0,v_d(M32(eax,0)));
eax=(esp+296);
x5=S_unpcklps(x5,x3);
if((!(da>db))){eax=ecx;}
ecx=(esp+64);
{double a=v_f(x1),b=MF(esp,24);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+300);
M32(esp,80)=x0[0];
x2=S_subss(x2,x4);
if((!(da>db))){eax=ecx;}
ecx=(esp+68);
{double a=v_f(x6),b=MF(esp,120);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+304);
x1=S_subss(x1,x4);
if((!(da>db))){eax=ecx;}
ecx=(edi+28);
x0=v_d(M32(eax,0));
x0=S_subss(x0,x4);
x2=S_unpcklps(x2,x1);
M64(esp,296)=v_lo64(x2);
M64(esp,308)=v_lo64(x5);
M32(esp,60)=0x0u;
M32(esp,64)=0x0u;
M32(esp,32)=x0[0];
eax=M32(esp,32);
M32(esp,304)=eax;
eax=M32(esp,80);
M32(esp,316)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+300);
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d46ad6)g_esp=esp;eax=f_df73c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d4751a;}
L1d46ae1:;
eax=(esp+88);
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+184);
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,192)=0x0u;
M32(esp,196)=0x0u;
M32(esp,200)=0x0u;
CP(0x1d46b34)g_esp=esp;eax=f_1d48290(0,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x3929738u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d46b40)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=M32(esp,32);
ecx=esi;
x0=v_d(M32(eax,208));
M32(esp,100)=x0[0];
x0=v_d(M32(eax,212));
M32(esp,104)=x0[0];
x0=v_d(M32(eax,216));
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
M32(esp,112)=x0[0];
CP(0x1d46b7d)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+240);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,180)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,184)=x0[0];
M32(esp,188)=x1[0];
CP(0x1d46c12)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
eax=(esp+240);
x4=S_mulps(x4,x0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
x5=S_addps(x5,x4);
x1=x5;
M32(esp,148)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,152)=x0[0];
M32(esp,156)=x1[0];
CP(0x1d46ca9)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(ebp,12);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+240);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,116)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,120)=x0[0];
M32(esp,124)=x1[0];
CP(0x1d46d38)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=M32(esp,32);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,64)=x5[0];
x1=S_shufps(x1,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
M32(esp,72)=x1[0];
x1=v_d(M32(eax,208));
M32(esp,68)=x0[0];
x0=x1;
eax=(esp+176);
x0=S_mulss(x0,v_d(M32(esp,52)));
edx=(esp+88);
esp=esp-0x10u;
ecx=edi;
M32(esp,32)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,72)));
x1=S_mulss(x1,v_d(M32(esp,76)));
M32(esp,36)=x0[0];
x0=v_d(M32(esp,52));
M32(esp,12)=x0[0];
x0=v_d(M32(esp,116));
M32(esp,8)=x0[0];
x0=v_d(M32(esp,120));
M32(esp,4)=x0[0];
x0=v_d(M32(esp,124));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+164);
M32(esp,44)=x1[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d46e4f)g_esp=esp;eax=f_1d459d0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3d1dc84u,0));
esp=esp+0x24u;
eax=M32(0x3d1dc8cu,0);
ecx=M32(ebp,12);
M64(esp,112)=v_lo64(x0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,120)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,84)=x0[0];
CP(0x1d46e94)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,152));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(esp,36));
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,24));
x5=S_addps(x5,x4);
x2=x5;
x3=x5;
x3=S_shufps(x3,x5,85);
x2=S_shufps(x2,x5,170);
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x0);
x3=S_mulss(x3,x0);
x5=S_addss(x5,v_d(M32(esp,40)));
x4=x5;
MV(esp,224)=x5;
x4=S_subss(x4,v_d(M32(esp,40)));
M32(esp,108)=x4[0];
x3=S_addss(x3,v_d(M32(esp,44)));
x2=S_mulss(x2,x1);
x1=x4;
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x0);
MV(esp,192)=x3;
x3=S_subss(x3,v_d(M32(esp,44)));
x2=S_addss(x2,v_d(M32(esp,48)));
x0=x3;
M32(esp,104)=x3[0];
MV(esp,144)=x2;
x2=S_subss(x2,v_d(M32(esp,48)));
x0=S_mulss(x0,x3);
x0=S_addss(x0,x1);
M32(esp,100)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d46f97)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d4706b;}
L1d46fa6:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(esp+112);
x1=S_divss(x1,x3);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+28);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,120)));
M32(esp,28)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,116)));
x1=S_mulss(x1,v_d(M32(esp,112)));
M32(esp,32)=x0[0];
x0=MV(esp,236);
x0=S_addss(x0,v_d(M32(esp,52)));
M32(esp,36)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x1);
M32(esp,76)=x0[0];
x0=MV(esp,204);
x0=S_addss(x0,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
M32(esp,80)=x0[0];
x0=MV(esp,156);
x0=S_addss(x0,v_d(M32(esp,60)));
x0=S_mulss(x0,x1);
M32(esp,84)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,92)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0x1d4706b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d4706b:;
x0=v_q(M64(0x3d1dc84u,0));
ecx=esi;
eax=M32(0x3d1dc8cu,0);
M64(esp,112)=v_lo64(x0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,120)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,104)=x0[0];
CP(0x1d470ac)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,152));
x2=S_shufps(x2,x3,244);
x3=v_d(M32(esp,36));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,24));
x5=S_addps(x5,x4);
x1=x5;
x2=x5;
x1=S_shufps(x1,x5,170);
x2=S_shufps(x2,x5,85);
x5=S_mulss(x5,x3);
x2=S_mulss(x2,x3);
x5=S_mulss(x5,x0);
x1=S_mulss(x1,x3);
x5=S_addss(x5,v_d(M32(esp,40)));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x2=S_addss(x2,v_d(M32(esp,44)));
x4=x5;
MV(esp,224)=x5;
x1=S_addss(x1,v_d(M32(esp,48)));
x4=S_subss(x4,v_d(M32(esp,40)));
MV(esp,192)=x2;
x2=S_subss(x2,v_d(M32(esp,44)));
x3=x1;
M32(esp,80)=x4[0];
x3=S_subss(x3,v_d(M32(esp,48)));
MV(esp,144)=x1;
x1=x4;
M32(esp,108)=x2[0];
x0=x2;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x2);
M32(esp,104)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d471af)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d47283;}
L1d471be:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+112);
x2=S_divss(x2,x4);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+28);
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,120)));
x1=S_mulss(x1,v_d(M32(esp,92)));
M32(esp,32)=x0[0];
x0=MV(esp,236);
x0=S_addss(x0,v_d(M32(esp,52)));
M32(esp,28)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,116)));
x0=S_mulss(x0,x1);
M32(esp,36)=x2[0];
M32(esp,76)=x0[0];
x0=MV(esp,204);
x0=S_addss(x0,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
M32(esp,80)=x0[0];
x0=MV(esp,156);
x0=S_addss(x0,v_d(M32(esp,60)));
x0=S_mulss(x0,x1);
M32(esp,84)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,112)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0x1d47283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d47283:;
x1=v_d(M32(edi,20));
ecx=(esp+16);
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
eax=M32(0x3d1dc8cu,0);
x0=v_q(M64(0x3d1dc84u,0));
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi,24));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M32(esp,32)=eax;
ecx=(esp+48);
eax=M32(edi,0);
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x1d472d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(0x3d1dc84u,0));
eax=M32(0x3d1dc8cu,0);
ecx=M32(ebp,12);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
M32(esp,72)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x0[0];
CP(0x1d47311)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
eax=M32(edi,0);
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
ecx=(esp+64);
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x3=v_d(M32(esp,36));
x5=S_addps(x5,x2);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(edi,24));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
x5=S_addps(x5,x4);
x2=x5;
x1=x5;
x2=S_shufps(x2,x5,170);
x1=S_shufps(x1,x5,85);
x5=S_mulss(x5,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x5=S_mulss(x5,x0);
x1=S_mulss(x1,x0);
x5=S_addss(x5,v_d(M32(esp,48)));
x2=S_mulss(x2,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x1=S_addss(x1,v_d(M32(esp,52)));
x2=S_addss(x2,v_d(M32(esp,56)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,24)=x5[0];
M32(esp,28)=x1[0];
M32(esp,32)=x2[0];
x0=S_mulss(x0,v_d(M32(esp,88)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x1d473f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(0x3d1dc84u,0));
ecx=esi;
eax=M32(0x3d1dc8cu,0);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
M32(esp,72)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x0[0];
CP(0x1d47430)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=(esp+64);
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=ecx;
x4=MV(eax,0);
esp-=4;M32(esp,0)=ecx;
x3=MV(eax,12);
ecx=(esp+24);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
eax=M32(edi,0);
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x3=v_d(M32(esp,44));
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,24));
x5=S_addps(x5,x4);
x2=x5;
x1=x5;
x2=S_shufps(x2,x5,170);
x1=S_shufps(x1,x5,85);
x5=S_mulss(x5,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x5=S_mulss(x5,x0);
x1=S_mulss(x1,x0);
x5=S_addss(x5,v_d(M32(esp,48)));
x2=S_mulss(x2,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x1=S_addss(x1,v_d(M32(esp,52)));
x2=S_addss(x2,v_d(M32(esp,56)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,24)=x5[0];
M32(esp,28)=x1[0];
M32(esp,32)=x2[0];
x0=S_mulss(x0,v_d(M32(esp,88)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x1d47513)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d4751a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d4751a:;
{u8 a=M8(esp,87),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d48286;}
L1d47525:;
esp-=4;M32(esp,0)=0x3929918u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d47531)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
ecx=edi;
esp-=4;M32(esp,0)=0x378fe00u;
esp-=4;M32(esp,0)=0x3795d98u;
x3=v_d(M32(eax,188));
g_x3=x3;CP(0x1d4754e)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
ecx=edi;
esp-=4;M32(esp,0)=0x378fe00u;
esp-=4;M32(esp,0)=0x3928ea0u;
x3=v_d(M32(eax,192));
g_x3=x3;CP(0x1d4756b)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d4759a;}
L1d47571:;
x0=v_q(M64(esp,88));
esp=esp-0xcu;
eax=M32(esp,108);
ecx=esp;
esp-=4;M32(esp,0)=0x3793b0cu;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387d0a0u;
M32(ecx,8)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+64);
CP(0x1d4759a)g_esp=esp;eax=f_a1da00(ecx,0);esp+=28;edx=RG(edx);
L1d4759a:;
x3=v_d(M32(edi,24));
eax=(esp+88);
x1=v_d(M32(esp,88));
ecx=edi;
x0=v_d(M32(esp,40));
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,x1);
x1=v_d(M32(esp,100));
x1=S_mulss(x1,x3);
M32(esp,24)=x0[0];
x0=v_d(M32(esp,52));
x0=S_subss(x0,x1);
x1=v_d(M32(esp,104));
x1=S_mulss(x1,x3);
x3=S_addss(x3,x3);
M32(esp,28)=x0[0];
x0=v_d(M32(esp,56));
x0=S_subss(x0,x1);
M32(esp,32)=x0[0];
g_x3=x3;CP(0x1d47602)g_esp=esp;eax=f_a1b290(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
CP(0x1d47612)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+20);
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(esp,20)=x5[0];
x0=S_shufps(x0,x5,85);
x1=x5;
M32(esp,24)=x0[0];
x0=v_d(M32(esp,164));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_shufps(x1,x5,170);
M32(esp,28)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1d476ce)g_esp=esp;eax=f_a19d70(ecx,0);esp+=20;edx=RG(edx);
eax=(esp+240);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d476dd)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+16);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(esi,152));
ecx=edi;
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x0=x5;
M32(esp,20)=x5[0];
x0=S_shufps(x0,x5,85);
x1=x5;
M32(esp,24)=x0[0];
x0=v_d(M32(esp,164));
x0=S_mulss(x0,v_d(M32(0x3990f10u,0)));
x1=S_shufps(x1,x5,170);
M32(esp,28)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1d47796)g_esp=esp;eax=f_a19d70(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp,12);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
CP(0x1d477a6)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+240);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,20)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
CP(0x1d47832)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x1=x4;
x0=S_shufps(x0,x0,0);
ecx=edi;
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+16);
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,72)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,76)=x0[0];
M32(esp,80)=x1[0];
CP(0x1d478c5)g_esp=esp;eax=f_a1b340(ecx,0);esp+=12;edx=RG(edx);
eax=(esp+240);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d478d4)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+240);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,20)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
CP(0x1d4795f)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x5=S_addps(x5,x1);
x4=S_shufps(x4,x2,90);
eax=(esp+16);
x0=S_shufps(x0,x0,0);
ecx=edi;
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,72)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,76)=x0[0];
M32(esp,80)=x1[0];
CP(0x1d479ef)g_esp=esp;eax=f_a1b340(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esp,32);
SG(ebx);CP(0x1d479f8)g_esp=esp;eax=f_1d489c0(ecx,0);esp+=4;edx=RG(edx);
MF(esp,80)=(float)ST(0);fp_pop();
x2=v_d(M32(esp,80));
edx=(esp+88);
x2=S_mulss(x2,v_d(M32(0x39907e8u,0)));
ecx=(esp+288);
x2=S_divss(x2,v_d(M32(0x3990c50u,0)));
g_x2=x2;CP(0x1d47a22)g_esp=esp;eax=f_852120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esi=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
CP(0x1d47a34)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,152));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
x4=S_unpckhps(x4,x3);
x3=MV(esi,12);
x5=S_addps(x5,x2);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(esi,28));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x7=x5;
MV(esp,224)=x5;
x0=MV(esp,224);
x4=x5;
x4=S_shufps(x4,x5,85);
x7=S_shufps(x7,x5,170);
x5=MV(esi,0);
x4=S_shufps(x4,x4,0);
x2=x5;
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x6=x2;
x5=S_unpckhps(x5,x3);
x6=S_shufps(x6,x1,78);
x1=v_d(M32(esi,32));
x2=S_shufps(x2,x3,244);
x6=S_mulps(x6,x4);
x2=S_mulps(x2,x0);
x5=S_shufps(x5,x1,68);
x6=S_addps(x6,x2);
eax=M32(edi,0);
ecx=edi;
x7=S_shufps(x7,x7,0);
x5=S_mulps(x5,x7);
x6=S_addps(x6,x5);
x1=x6;
M32(esp,112)=x6[0];
x0=x6;
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
M32(esp,116)=x0[0];
M32(esp,120)=x1[0];
{u32 t=M32(eax,12);CP(0x1d47b1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(esp,168));
x0=v_d(M32(esp,220));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp,164));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d47b50)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,24));
x1=S_mulss(x1,v_d(M32(0x398f858u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d47efc;}
L1d47b66:;
esp-=4;M32(esp,0)=0x39298ecu;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d47b72)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esi=M32(ebp,12);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d47b84)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+16);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
eax=(esp+44);
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,24)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,28)=x0[0];
M32(esp,32)=x1[0];
CP(0x1d47c11)g_esp=esp;eax=f_a1b3d0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0x1d47c1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d47c21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3d1dc8cu,0);
ecx=esi;
x0=v_q(M64(0x3d1dc84u,0));
M32(esp,152)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
M64(esp,148)=v_lo64(x0);
CP(0x1d47c4d)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
eax=(esp+240);
x0=S_shufps(x0,x5,85);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,20)=x5[0];
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
CP(0x1d47cd8)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+144);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
eax=(esp+20);
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,160));
eax=(esp+72);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+224);
x5=S_addps(x5,x4);
esp-=4;M32(esp,0)=eax;
x1=x5;
M32(esp,84)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,88)=x0[0];
M32(esp,92)=x1[0];
CP(0x1d47d7a)g_esp=esp;eax=f_a1bc80(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x392960cu;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d47d86)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esi=M32(ebp,16);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d47d98)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
eax=(esp+16);
M32(esp,16)=x5[0];
esp-=4;M32(esp,0)=eax;
x1=x5;
eax=(esp+44);
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,28)=x0[0];
M32(esp,32)=x1[0];
CP(0x1d47e25)g_esp=esp;eax=f_a1b3d0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0x1d47e2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d47e35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3d1dc8cu,0);
ecx=esi;
x0=v_q(M64(0x3d1dc84u,0));
M32(esp,72)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
M64(esp,68)=v_lo64(x0);
CP(0x1d47e5b)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+64);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
eax=(esp+20);
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,160));
eax=(esp+120);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+148);
x5=S_addps(x5,x4);
esp-=4;M32(esp,0)=eax;
x1=x5;
M32(esp,36)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,40)=x0[0];
M32(esp,44)=x1[0];
CP(0x1d47efa)g_esp=esp;eax=f_a1bc80(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
goto L1d47eff;
L1d47efc:;
esi=M32(ebp,16);
L1d47eff:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d47f06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,32);
{u8 a=M8(eax,196),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d48286;}
L1d47f17:;
ecx=M32(ebp,12);
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
CP(0x1d47f27)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+240);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ecx,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,160));
ecx=esi;
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
MV(esp,196)=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
MV(esp,68)=x1;
MV(esp,20)=x0;
M32(esp,136)=x5[0];
M32(esp,140)=x0[0];
M32(esp,144)=x1[0];
CP(0x1d47fd0)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=edi;
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=0x39295e4u;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,56)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,60)=x0[0];
M32(esp,64)=x1[0];
SG(ebx);SG(edi);CP(0x1d48058)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x1d48060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+212);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d48074)g_esp=esp;eax=f_a1b340(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0x1d4807d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x379ab40u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d48089)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
ecx=edi;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x3799e7cu;
x3=v_d(M32(esi,204));
g_x3=x3;CP(0x1d480a6)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x39296e0u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d480b2)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x3=v_d(M32(esi,204));
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
eax=(esp+212);
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d480d1)g_esp=esp;eax=f_a1b490(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d480d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x6=MV(esp,64);
x5=MV(esp,16);
x3=v_d(M32(esp,56));
x0=v_d(M32(esp,60));
x1=v_d(M32(esp,52));
x2=v_d(M32(esp,60));
x7=MV(esp,192);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x7);
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x5);
x2=S_subss(x2,x0);
M32(esp,132)=x3[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x3);
M32(esp,136)=x2[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
M32(esp,140)=x1[0];
x1=S_mulss(x1,x1);
x2=S_addss(x2,x1);
x0=x2;
g_x0=x0;CP(0x1d48166)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,56));
x1=S_mulss(x1,v_d(M32(esp,16)));
x0=S_cvtss2sd(x0,x0);
M64(esp,168)=v_lo64(x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(esp,192)));
fp_push(MD(esp,168));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,60));
x1=S_mulss(x1,v_d(M32(esp,64)));
x0=S_addss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(esp,168)=v_lo64(x0);
fp_push(MD(esp,168));
SG(eax);SG(ebx);SG(ebp);CP(0x1d481c1)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,204));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
MF(esp,36)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,36));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d48286;}
L1d481ec:;
esp-=4;M32(esp,0)=0x3799f38u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d481f8)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3929638u;
esp-=4;M32(esp,0)=0x39295b4u;
ecx=edi;
SG(ebx);SG(edi);CP(0x1d48209)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,36));
ecx=edi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x379af18u;
g_x3=x3;CP(0x1d48220)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esi,204));
ecx=edi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x39290e0u;
g_x3=x3;CP(0x1d48239)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,204));
eax=(esp+52);
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
esp-=4;M32(esp,0)=0x1u;
x1=v_d(M32(esp,40));
esp-=4;M32(esp,0)=ecx;
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
ecx=edi;
x1=S_subss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
eax=(esp+224);
esp-=4;M32(esp,0)=eax;
CP(0x1d4827f)g_esp=esp;eax=f_a17550(ecx,0);esp+=24;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,12);CP(0x1d48286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d48286:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_704b60(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f6e0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_908880(u32,u32);
u32 f_915ad0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_a7aab0(u32,u32);
u32 f_a7ede0(u32,u32);
u32 f_b3a730(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55780(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b80690(u32,u32);
u32 f_de3f40(u32,u32);
u32 f_1055d30(u32,u32);
u32 f_1055db0(u32,u32);
u32 f_105fa40(u32,u32);
u32 f_105faa0(u32,u32);
u32 f_105fee0(u32,u32);
u32 f_10629b0(u32,u32);
u32 f_10632b0(u32,u32);
u32 f_1063750(u32,u32);
u32 f_1064c50(u32,u32);
u32 f_1066620(u32,u32);
u32 f_1066880(u32,u32);
u32 f_1067220(u32,u32);
u32 f_10678a0(u32,u32);
u32 f_1067ba0(u32,u32);
u32 f_1068080(u32,u32);
u32 f_1068120(u32,u32);
u32 f_10684c0(u32,u32);
u32 f_1068600(u32,u32);
u32 f_1068b90(u32,u32);
u32 f_1069700(u32,u32);
u32 f_1069930(u32,u32);
u32 f_1069cc0(u32,u32);
u32 f_106a030(u32,u32);
u32 f_106a100(u32,u32);
u32 f_106a200(u32,u32);
u32 f_106a2b0(u32,u32);
u32 f_106a3a0(u32,u32);
u32 f_106a610(u32,u32);
u32 f_106b2d0(u32,u32);
u32 f_106b5d0(u32,u32);
u32 f_106b650(u32,u32);
u32 f_106b800(u32,u32);
u32 f_106bd80(u32,u32);
u32 f_106bee0(u32,u32);
u32 f_106bfb0(u32,u32);
u32 f_106c2c0(u32,u32);
u32 f_106cd90(u32,u32);
u32 f_107a960(u32,u32);
u32 f_107cb10(u32,u32);
u32 f_107f320(u32,u32);
u32 f_107f3b0(u32,u32);
u32 f_1081c10(u32,u32);
u32 f_1082670(u32,u32);
u32 f_1082730(u32,u32);
u32 f_1082950(u32,u32);
u32 f_1082ae0(u32,u32);
u32 f_1082cb0(u32,u32);
u32 f_1083050(u32,u32);
u32 f_1083730(u32,u32);
u32 f_1087460(u32,u32);
u32 f_1087760(u32,u32);
u32 f_108a850(u32,u32);
u32 f_108adc0(u32,u32);
u32 f_108dab0(u32,u32);
u32 f_108dbd0(u32,u32);
u32 f_108f7b0(u32,u32);
u32 f_108ff40(u32,u32);
u32 f_1093180(u32,u32);
u32 f_1093730(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_268862d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1068080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1068080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=ecx;
M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=ebx;
edi=M32(eax,0);
eax=M32(eax,4);
esi=(eax*8);
esi=esi-eax;
eax=(edi+esi*4);
M32(esp,20)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068117;}
L10680b3:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,0);
esi=M32(edi,16);
CP(0x10680c0)g_esp=esp;eax=f_108adc0(ecx,0);esp+=8;ecx=RG(ecx);x0=g_x0;
edx=0;
{u32 a=M32(edi,24),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106810e;}
L10680c7:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L10680d0:;
eax=M32(esp,12);
eax=M32(eax,16);
ecx=M32(eax,0);
eax=M32(ecx+esi,0);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10680f2;}
L10680e1:;
eax=M32(ebx,0);
ebx=M32(ecx+esi,0);
eax=M32(eax+ebx*4,0);
ebx=M32(esp,16);
M32(eax,52)=x0[0];
L10680f2:;
ecx=M32(ecx+esi,4);
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1068105;}
L10680fb:;
eax=M32(ebx,0);
eax=M32(eax+ecx*4,0);
M32(eax,52)=x0[0];
L1068105:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x8u;
{u32 a=edx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10680d0;}
L106810e:;
edi=edi+0x1cu;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10680b3;}
L1068117:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1068120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1068120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=M32(ebp,12);
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(esi,240);
eax=M32(ecx,4);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,204);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x1068157)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,80);
esp=esp+0xcu;
eax=M32(ecx,4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,56);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x1068170)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,76);
esp=esp+0xcu;
eax=M32(ecx,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,64);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x1068189)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,4);
esp=esp+0xcu;
edx=M32(esi,240);
ecx=M32(edi,80);
M32(esp,44)=eax;
eax=M32(edi,8);
M32(esp,48)=eax;
eax=M32(edi,28);
eax=M32(eax,0);
M32(esp,52)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x10681c2)g_esp=esp;eax=f_1082ae0(ecx,edx);esp+=4;
eax=M32(edi,8);
esp=esp+0x14u;
edx=M32(esi,240);
ecx=M32(edi,80);
M32(esp,44)=eax;
eax=M32(edi,12);
M32(esp,48)=eax;
eax=M32(edi,28);
eax=M32(eax,0);
M32(esp,52)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x10681fb)g_esp=esp;eax=f_1087460(ecx,edx);esp+=4;
eax=M32(edi,12);
esp=esp+0x14u;
M32(esp,44)=eax;
eax=M32(edi,16);
M32(esp,48)=eax;
eax=M32(edi,28);
eax=M32(eax,0);
M32(esp,52)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
edx=M32(esi,240);
ecx=M32(edi,80);
CP(0x1068234)g_esp=esp;eax=f_1087760(ecx,edx);esp+=4;
edx=M32(edi,28);
esp=esp+0x14u;
{u8 a=M8(0x3d05314u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,16);
ecx=M32(edi,20);
M32(esp,44)=eax;
M32(esp,48)=ecx;
eax=M32(edx,0);
edx=M32(esi,240);
M32(esp,52)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L106827b;}
L106826b:;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,80);
CP(0x1068276)g_esp=esp;eax=f_1083730(ecx,edx);esp+=4;
esp=esp+0x14u;
goto L1068286;
L106827b:;
ecx=M32(edi,56);
CP(0x1068283)g_esp=esp;eax=f_1083050(ecx,edx);esp+=4;
esp=esp+0x10u;
L1068286:;
eax=M32(edi,20);
edx=M32(esi,240);
ecx=M32(edi,80);
M32(esp,44)=eax;
eax=M32(edi,24);
M32(esp,48)=eax;
eax=M32(edi,28);
eax=M32(eax,0);
M32(esp,52)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
CP(0x10682b9)g_esp=esp;eax=f_1082cb0(ecx,edx);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(esi,240);
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,76);
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
CP(0x10682d6)g_esp=esp;eax=f_1082950(ecx,edx);esp+=4;
edx=M32(ebp,16);
ecx=0;
esp=esp+0x24u;
M32(esp,16)=ecx;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10684a8;}
L10682eb:;
x2=v_d(M32(ebp,20));
x3=v_q(M64(0x3990480u,0));

L1068300:;
eax=M32(edx,0);
esi=M32(esp,28);
ebx=M32(eax+ecx*4,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
M32(esp,24)=ebx;
eax=eax*0x1000193u;
M32(esp,20)=ebx;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x106835e)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10684af;}
L106836a:;
ecx=M32(ecx,12);
x0=(V){0,0,0,0};
eax=M32(esi,32);
x1=x3;
edx=M32(esp,16);
x0=S_cvtss2sd(x0,x2);
ecx=M32(eax+ecx*4,0);
eax=M32(esi,44);
x1=S_divsd(x1,x0);
esi=(eax+ecx*8);
eax=M32(edi,44);
eax=M32(eax,0);
ecx=M32(eax+edx*4,0);
eax=M32(ebp,12);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,24);
eax=M32(eax,0);
edx=M32(eax+edx*4,0);
eax=M32(edi,80);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(eax,0);
eax=M32(ebp,12);
edi=edi+ecx;
M32(esp,36)=edi;
eax=M32(eax,76);
eax=M32(eax,0);
eax=eax+edx;
M32(esp,32)=eax;
eax=M32(ebp,8);
eax=M32(eax,56);
eax=M32(eax,0);
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(esp,40)=eax;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0)<<8);
eax=M32(ebp,12);
eax=M32(eax,64);
eax=M32(eax,0);
eax=eax+edx;
M32(esp,20)=eax;
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
M8(esp,15)=(u8)(eax>>8);
{u8 a=M8(ebx,24),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1068490;}
L10683ec:;

L10683f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,26));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(u8)ecx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L106843c;}
L10683fc:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106843c;}
L1068402:;
edi=M32(esp,32);
ebx=M32(esp,20);
eax=(u8)(ecx>>8);
eax=eax+eax;
{u8 a=(u8)(ecx>>8);u8 r=a+1;ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
x0=v_q(M64(edi+eax*8,0));
x0=S_subsd(x0,v_q(M64(ebx+eax*8,0)));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esi+edx*8,0)=x0[0];
x0=v_q(M64(edi+eax*8,8));
edi=ebx;
x0=S_subsd(x0,v_q(M64(edi+eax*8,8)));
edi=M32(esp,36);
goto L106846f;
L106843c:;
ebx=M32(esp,40);
eax=(u8)(eax>>8);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esp+15);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
x0=v_q(M64(eax+edi,48));
x0=S_subsd(x0,v_q(M64(eax+ebx,48)));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esi+edx*8,0)=x0[0];
x0=v_q(M64(eax+edi,56));
x0=S_subsd(x0,v_q(M64(eax+ebx,56)));
L106846f:;
ebx=M32(esp,24);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esp,15))<<8);
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esi+edx*8,4)=x0[0];
{u8 a=(u8)ecx,b=M8(ebx,24);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10683f0;}
L1068490:;
ecx=M32(esp,16);
edx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp,8);
M32(esp,16)=ecx;
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1068300;}
L10684a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L10684af:;
esp-=4;M32(esp,0)=0x376919cu;
CP(0x10684b9)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x10684b9);
}
u32 f_10684c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L10684c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,12)=edx;
esi=ecx;
M32(esp,20)=esi;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10685df;}
L10684e4:;
eax=M32(eax,0);
ebx=M32(eax+edi*4,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
M32(esp,16)=ebx;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x106853a)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10685e6;}
L1068545:;
ecx=M32(esp,12);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,20));
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,44);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
edx=M32(eax+edi*4,0);
eax=M32(ebp,8);
eax=M32(eax,24);
eax=M32(eax,0);
esi=M32(eax+edi*4,0);
eax=M32(ecx,40);
ecx=M32(ecx,64);
eax=M32(eax,0);
eax=(eax+edx*8);
esp-=4;M32(esp,0)=eax;
eax=(edx+edx*2);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
eax=M32(eax,56);
edx=edx+M32(eax,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,8);
eax=M32(edx,20);
ecx=M32(edx,28);
eax=M32(eax,0);
eax=(eax+esi*8);
esp-=4;M32(esp,0)=eax;
eax=(esi+esi*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,64);
esi=esi+M32(eax,0);
eax=M32(esp,60);
esp-=4;M32(esp,0)=esi;
esi=M32(esp,56);
edx=M32(eax,12);
eax=M32(esi,32);
eax=M32(eax+edx*4,0);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,44);
esp-=4;M32(esp,0)=eax;
CP(0x10685d2)g_esp=esp;eax=f_106c2c0(ecx,0);esp+=44;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10684e4;}
L10685df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L10685e6:;
esp-=4;M32(esp,0)=0x376919cu;
CP(0x10685f0)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x10685f0);
}
u32 f_1068600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1068600:;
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
esp-=4;M32(esp,0)=0x275bfecu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x80u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=edx;
esi=M32(eax,0);
eax=M32(0x42c4418u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1068b31;}
L1068655:;
{u32 t=M32(0x42c4424u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
{u32 t=M32(0x42c4420u,0);esp-=4;M32(esp,0)=t;}
CP(0x106866c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(edi+84);
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,8);
ecx=M32(esi,72);
M32(ebp-0x20u,0)=esi;
CP(0x1068684)g_esp=esp;eax=f_108dab0(ecx,edx);esp+=4;
edx=M32(esi,72);
ecx=M32(esi,64);
CP(0x106868f)g_esp=esp;eax=f_1081c10(ecx,edx);esp+=4;
eax=M32(esi,20);
esi=M32(esi,72);
edx=M32(edi,136);
ecx=M32(edi,204);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x10686af)g_esp=esp;eax=f_1082670(ecx,edx);esp+=4;
ecx=M32(ebx,44);
esi=(edi+84);
esp=esp+0xcu;
eax=M32(ecx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1068830;}
L10686c7:;
edx=M32(edi,28);
eax=M32(edi,4);
ecx=M32(edi,8);
M32(ebp-0x38u,0)=eax;
eax=M32(edx,0);
edx=M32(edi,204);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=ecx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,56);
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x10686f9)g_esp=esp;eax=f_1082ae0(ecx,edx);esp+=4;
edx=M32(edi,28);
esp=esp+0x14u;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=ecx;
eax=M32(edx,0);
edx=M32(edi,204);
ecx=M32(edi,56);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x106872e)g_esp=esp;eax=f_1087460(ecx,edx);esp+=4;
edx=M32(edi,28);
esp=esp+0x14u;
eax=M32(edi,12);
ecx=M32(edi,16);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
eax=M32(edx,0);
edx=M32(edi,204);
ecx=M32(edi,56);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x1068763)g_esp=esp;eax=f_1087760(ecx,edx);esp+=4;
eax=M32(edi,16);
esp=esp+0x14u;
{u8 a=M8(0x3d05314u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,20);
edx=M32(edi,28);
if((fa==fb)){goto L10687a6;}
L1068778:;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=ecx;
eax=M32(edx,0);
edx=M32(edi,204);
ecx=M32(edi,56);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0x10687a1)g_esp=esp;eax=f_1083730(ecx,edx);esp+=4;
esp=esp+0x14u;
goto L10687cf;
L10687a6:;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=ecx;
eax=M32(edx,0);
edx=M32(edi,204);
ecx=M32(edi,56);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
CP(0x10687cc)g_esp=esp;eax=f_1083050(ecx,edx);esp+=4;
esp=esp+0x10u;
L10687cf:;
edx=M32(edi,28);
eax=M32(edi,20);
ecx=M32(edi,24);
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=ecx;
eax=M32(edx,0);
edx=M32(edi,204);
ecx=M32(edi,56);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
CP(0x10687fe)g_esp=esp;eax=f_1082cb0(ecx,edx);esp+=4;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
edx=M32(edi,204);
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,64);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x106881b)g_esp=esp;eax=f_1082950(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
esp=esp+0x24u;
ecx=M32(ebx,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10686c7;}
L1068830:;
{u8 a=M8(0x3d0533cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068842;}
L1068839:;
{u8 a=M8(0x3d05344u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068885;}
L1068842:;
{u32 a=M32(ecx,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068885;}
L106884b:;
eax=M32(ebx,36);
edx=edi;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
M8(ebp-0x1cu,0)=((fa==fb)?1:0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,340);
x0=S_mulss(x0,v_d(M32(ebx,32)));
M32(esp,0)=x0[0];
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1068882)g_esp=esp;eax=f_10684c0(ecx,edx);esp+=4;
esp=esp+0x14u;
L1068885:;
{u8 a=M8(0x3d0534cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10688d2;}
L106888e:;
ecx=M32(ebx,44);
{u32 a=M32(ecx,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10688d2;}
L106889a:;
eax=M32(ebx,36);
edx=edi;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
M8(ebp-0x1cu,0)=((fa==fb)?1:0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,344);
x0=S_mulss(x0,v_d(M32(ebx,32)));
M32(esp,0)=x0[0];
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x10688cf)g_esp=esp;eax=f_1068120(ecx,edx);esp+=4;
esp=esp+0x14u;
L10688d2:;
eax=M32(ebx,28);
ecx=M32(ebx,24);
eax=M32(eax,4);
eax=eax+M32(ecx,4);
ecx=M32(edi,208);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10688ea)g_esp=esp;eax=f_106a200(ecx,0);esp+=8;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,208);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068916;}
L1068901:;
x0=(V){0,0,0,0};
L1068904:;
MV(ecx,0)=x0;
MV(ecx,32)=x0;
MV(ecx,16)=x0;
ecx=ecx+0x30u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068904;}
L1068916:;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
edx=M32(edi,72);
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,208);
CP(0x106892a)g_esp=esp;eax=f_1082730(ecx,edx);esp+=4;
edx=M32(esi,64);
eax=M32(esi,20);
esi=M32(esi,32);
ecx=M32(edi,208);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=M32(esi,0);
CP(0x1068947)g_esp=esp;eax=f_1082670(ecx,edx);esp+=4;
edx=M32(ebx,24);
esi=(edi+84);
esp=esp+0x14u;
ecx=esi;
CP(0x1068957)g_esp=esp;eax=f_1068080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,44);
{u8 a=M8(eax,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068a85;}
L1068967:;
{u8 a=M8(0x3d05304u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10689e3;}
L1068970:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
ecx=(ebp-0x7cu);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(edi+228);
esp-=4;M32(esp,0)=eax;
eax=(edi+224);
esp-=4;M32(esp,0)=eax;
eax=(edi+220);
esp-=4;M32(esp,0)=eax;
eax=(edi+216);
esp-=4;M32(esp,0)=eax;
eax=(edi+212);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10689a4)g_esp=esp;eax=f_108dbd0(ecx,0);esp+=32;ecx=RG(ecx);
x0=v_d(M32(ebx,32));
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
ecx=eax;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
edx=M32(eax,4);
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x10689db)g_esp=esp;eax=f_106cd90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
goto L1068a85;
L10689e3:;
eax=M32(ebx,12);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1068a85;}
L10689f4:;
eax=M32(ebx,36);
eax=(u8)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebx,32)));
M32(ebp-0x28u,0)=x0[0];

L1068a10:;
eax=M32(edi,44);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
edx=M32(eax+ecx*4,0);
eax=M32(esi,24);
M32(ebp-0x14u,0)=edx;
{u32 t=(ebp-0x14u);u32 n=6;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=M32(eax,0);
edi=M32(eax+ecx*4,0);
eax=M32(ebx,12);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(eax,0);
ecx=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=ecx;
eax=M32(ecx,0);
ecx=M32(ebp-0x18u,0);
esi=M32(eax,4);
eax=M32(ecx,60);
eax=M32(eax,0);
edx=(eax+edx*8);
eax=M32(ecx,56);
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(eax,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,64);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x1068a6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x18u,0);
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x1cu,0)=ecx;
esi=(edi+84);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1068a10;}
L1068a85:;
esi=M32(ebx,44);
{u8 a=M8(esi,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068af7;}
L1068a91:;
{u8 a=M8(esi,305),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068ad5;}
L1068a9a:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebx,32));
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(edi,208);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,204);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(edi,184);esp-=4;M32(esp,0)=t;}
CP(0x1068ad0)g_esp=esp;eax=f_108f7b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
goto L1068af7;
L1068ad5:;
eax=M32(edi,204);
ecx=M32(eax,0);
eax=M32(edi,184);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,24);
edx=M32(eax,0);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
CP(0x1068af4)g_esp=esp;eax=f_108ff40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1068af7:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1068b1b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1068b31:;
esp-=4;M32(esp,0)=0x42c4418u;
CP(0x1068b3b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4418u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068655;}
L1068b4b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f01cu;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1068b63)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4420u,0)=eax;
M32(0x42c4424u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42c4418u;
CP(0x1068b82)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1068655;
}
u32 f_1068b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1068b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=M32(ecx,180);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
CP(0x1068bb7)g_esp=esp;eax=f_106a3a0(ecx,edx);esp+=4;
esp=esp+0x8u;
esi=0;
x0=MV(eax,0);
MV(esp,16)=x0;
x0=v_q(M64(eax,16));
M64(esp,32)=v_lo64(x0);

L1068bd0:;
ecx=M32(esp+esi*4,20);
eax=0x2aaaaaabu;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
edi=edi-M32(esp+esi*4,20);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=ecx;
ecx=M32(esp+esi*4,20);
esp-=4;M32(esp,0)=eax;
CP(0x1068bfb)g_esp=esp;eax=f_106b2d0(ecx,edx);esp+=4;
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x8u;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1068bd0;}
L1068c04:;
esi=M32(esp,16);
eax=0x2aaaaaabu;
ecx=M32(esp,20);
edi=M32(ebp,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-esi;
eax=edx;
M32(edi,0)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(edi,4)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,28);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,32);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(edi,12)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(edi,16)=ecx;
ecx=M32(esp,36);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(edi,20)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1068cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1068cb0:;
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
esp-=4;M32(esp,0)=0x275c0a8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x200u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(0x40c69e0u,0);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x34u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x58u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x94u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x42c4428u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L10694cb;}
L1068d26:;
{u32 t=M32(0x42c4434u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
{u32 t=M32(0x42c4430u,0);esp-=4;M32(esp,0)=t;}
CP(0x1068d3d)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=esi;
CP(0x1068d4a)g_esp=esp;eax=f_105fa40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1068d77;}
L1068d4e:;
esp-=4;M32(esp,0)=0x630u;
SG(ebx);CP(0x1068d58)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069571;}
L1068d63:;
M32(ebp-0x30u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0x1068d71)g_esp=esp;eax=f_1066880(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x2u;
M32(esi,0)=eax;
L1068d77:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=(eax+1340);
CP(0x1068d85)g_esp=esp;eax=f_1069cc0(ecx,0);esp+=8;
M32(esi,4)=eax;
edi=(ebp-0x210u);
esi=M32(esi,56);
ecx=0x58u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u8 a=M8(ebp-0xebu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L1068dbf;}
L1068da4:;
eax=M8(edi,52);
ecx=(ebp-0x210u);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(edi,48)));
g_x1=x1;CP(0x1068dbf)g_esp=esp;eax=f_107a960(ecx,0);esp+=4;edx=RG(edx);
L1068dbf:;
ecx=M8(edi,52);
edx=0;
eax=M8(edi,53);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1068dc9);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x34u,0);
eax=M32(0x42c4438u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L106951e;}
L1068de2:;
{u32 t=M32(0x42c4444u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(0x42c4440u,0);esp-=4;M32(esp,0)=t;}
CP(0x1068df6)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
M8(ebp-0x4u,0)=0x5u;
CP(0x1068e01)g_esp=esp;eax=f_1066620(ecx,0);esp+=4;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,36);
esi=M32(edi,40);
edx=M32(edi,44);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L1068edf;}
L1068e1a:;
eax=(edx+edx*4);
edx=(esi+eax*4);
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068f9e;}
L1068e2b:;

L1068e30:;
esi=M32(esi,0);
{u32 a=esi,b=M32(ecx,640);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1068ec9;}
L1068e3e:;
eax=M32(ecx,636);
esi=M32(eax+esi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068ec9;}
L1068e50:;
eax=M32(ecx,352);
ecx=M32(edi,4);
eax=M32(eax+esi*4,0);
edx=M32(ecx,164);
M32(ebp-0x18u,0)=edx;
eax=M32(eax,44);
ecx=M32(edx,8);
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068ea1;}
L1068e73:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
ecx=0x2u;
if((fa!=fb)){ecx=eax;}
eax=M32(edx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1068e96;}
L1068e8a:;

L1068e90:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1068e90;}
L1068e96:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
SG(ebx);CP(0x1068e9e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x18u,0);
L1068ea1:;
ecx=M32(edx,4);
eax=M32(edx,0);
edi=M32(ebp-0x38u,0);
M32(eax+ecx*4,0)=edi;
eax=(esi+esi*2);
ecx=M32(ebp-0x2cu,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x1cu,0);
esi=M32(ecx,656);
esi=M32(esi+eax*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068e50;}
L1068ec6:;
edx=M32(ebp-0x28u,0);
L1068ec9:;
esi=M32(ebp-0x24u,0);
esi=esi+0x14u;
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068e30;}
L1068eda:;
goto L1068f9e;
L1068edf:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=esi;
M32(eax,4)=edx;
CP(0x1068eef)g_esp=esp;eax=f_106a610(ecx,0);esp+=16;
ecx=M32(edi,4);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x1068efb)g_esp=esp;eax=f_1068b90(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
MV(ebp-0xacu,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(edi,4);
M64(ebp-0x9cu,0)=v_lo64(x0);
eax=M32(eax,180);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=ecx;
eax=(eax+eax*2);
eax=(ecx+eax*8);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1068f9e;}
L1068f33:;
eax=M32(edi,4);
esi=M32(eax,172);
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068f6e;}
L1068f44:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1068f66;}
L1068f59:;

L1068f60:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1068f60;}
L1068f66:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1068f6e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1068f6e:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,4);
esi=M32(ebp-0x14u,0);
ecx=M32(eax,176);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1068f93)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x18u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068f33;}
L1068f9e:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1068fb3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(ebp-0x34u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(0x42c4448u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1069587;}
L1068fce:;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f008u;
{u32 t=M32(0x42c4454u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c4450u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1068fe7)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42c4458u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L10695d2;}
L1068ffb:;
eax=M32(edi,4);
eax=M32(eax,172);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f0d8u;
{u32 t=M32(0x42c4464u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c4460u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x106901d)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42c4468u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L106961d;}
L1069031:;
eax=M32(edi,4);
eax=M32(eax,164);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f0f0u;
{u32 t=M32(0x42c4474u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c4470u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1069053)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42c4478u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1069668;}
L1069067:;
eax=M32(edi,4);
eax=M32(eax,168);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f0acu;
{u32 t=M32(0x42c4484u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c4480u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1069089)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(edi,52);
esp=esp+0x10u;
ecx=M32(edi,4);
edx=M32(edi,0);
x0=v_d(eax);
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xacu);
x0=S_mulss(x0,v_d(M32(edi,48)));
M32(esp,0)=x0[0];
{u32 t=M32(ecx,168);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,172);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
CP(0x10690db)g_esp=esp;eax=f_10678a0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,4);
ecx=(edi+8);
eax=eax+0xc8u;
esi=0;
M32(ebp-0x18u,0)=eax;
esp=esp+0x28u;
eax=M32(edi,56);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=esi;
eax=M32(eax,20);
M32(ebp-0x54u,0)=eax;
eax=0x7fffffffu;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
eax=M32(edi,4);
ecx=M32(ebp-0x34u,0);
eax=eax+0x5cu;
M32(ebp-0x24u,0)=eax;
eax=M32(0x42c4488u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L10696b3;}
L1069121:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f0c4u;
{u32 t=M32(0x42c4494u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c4490u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x106913f)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
edx=0;
esp=esp+0x10u;
M32(ebp-0x28u,0)=edx;
ecx=M32(eax,0);
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10693de;}
L1069155:;
M32(ebp-0x2cu,0)=edx;
L1069158:;
edi=M32(ebp-0x2cu,0);
eax=M32(ecx,0);
eax=M32(edi+eax,0);
edi=M32(ebp-0x1cu,0);
esi=esi+M32(eax,112);
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1069177;}
L106916b:;
eax=(edx+1);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10693c7;}
L1069177:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069302;}
L1069183:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x106918a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069571;}
L1069198:;
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x80u);
M32(ebp-0x80u,0)=0x380f124u;
M32(ebp-0x7cu,0)=0x1069930u;
M32(ebp-0x78u,0)=edi;
M32(ebp-0x5cu,0)=ecx;
M32(eax,0)=0x0u;
esi=(eax+24);
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M8(eax,20)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069218;}
L10691f0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x10691f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,36)=eax;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069218;}
L1069201:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1069211)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x5cu,0)=0x0u;
L1069218:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(edi,76);
{u32 a=edx,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10692f0;}
L1069228:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
esi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1069246;}
L106923c:;

L1069240:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1069240;}
L1069246:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10692f0;}
L106924e:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0xfu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1069261;}
L106925d:;
eax=0;
goto L1069269;
L1069261:;
edx=M32(edi,84);
SG(ebx);CP(0x1069269)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1069269:;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10692f0;}
L1069274:;
{u8 a=M8(edi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,68);
edx=M32(edi,72);
M32(ebp-0x3cu,0)=ecx;
if((fa==fb)){goto L1069292;}
L1069283:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=eax;
CP(0x106928d)g_esp=esp;eax=f_915ad0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;
esp=esp+0x4u;
goto L10692d1;
L1069292:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10692ad;}
L1069297:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x10692a8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L10692d1;
L10692ad:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10692d1;}
L10692b1:;
edi=M32(ebp-0x3cu,0);
ecx=eax;
edi=edi-eax;

L10692c0:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10692c0;}
L10692ce:;
edi=M32(ebp-0x1cu,0);
L10692d1:;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10692e7;}
L10692d7:;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(edi,68);
SG(ebx);CP(0x10692e3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L10692e7:;
eax=M32(ebp-0x14u,0);
M32(edi,68)=eax;
M32(edi,76)=esi;
L10692f0:;
ecx=M32(edi,72);
eax=M32(edi,68);
edx=M32(ebp-0x30u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x20u,0);
L1069302:;
eax=M32(edi,68);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,4);
edi=M32(ebp-0x38u,0);
eax=M32(ecx,192);
ecx=ecx+0x54u;
esi=M32(eax,4);
edx=M32(eax,0);
eax=M32(ebp-0x14u,0);
M32(eax,0)=edi;
eax=M32(ebp-0x28u,0);
eax=eax-edi;
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,4)=eax;
eax=edi;
M32(eax,8)=ecx;
ecx=(eax+20);
eax=(eax&0xffffff00u)|(u8)(0);
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
eax=edi;
edi=M32(ebp-0x1cu,0);
M32(eax,12)=edx;
M32(eax,16)=esi;
{u8 a=M8(edi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10693b7;}
L1069351:;
{u8 a=M8(0x41e8b00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10693b7;}
L106935a:;
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x80u);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x80u,0)=0x380f108u;
M32(ebp-0x7cu,0)=0x1069700u;
esi=M32(eax,0);
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069387;}
L106937e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1069387)g_esp=esp;eax=f_10632b0(ecx,0);esp+=8;edx=RG(edx);
L1069387:;
eax=M32(esi,4);
ecx=(eax+eax*4);
eax=M32(esi,0);
ecx=(eax+ecx*8);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x106939b)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10693be;}
L10693a5:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x10693b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L10693be;
L10693b7:;
ecx=eax;
SG(edi);CP(0x10693be)g_esp=esp;eax=f_1069700(ecx,edx);esp+=4;edx=RG(edx);
L10693be:;
eax=M32(ebp-0x28u,0);
esi=0;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
L10693c7:;
{u32 t=(ebp-0x2cu),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
edx=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=edx;
ecx=M32(eax,0);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1069158;}
L10693de:;
eax=M32(ebp-0x20u,0);
ecx=(edi+8);
eax=eax+0x80000002u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(ebp-0x18u,0);
edx=M32(esi,0);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069459;}
L10693f9:;
edx=M32(edx,0);
eax=(eax+eax*4);
ecx=M32(edi,24);
eax=(edx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x106940b)g_esp=esp;eax=f_b3a730(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
M32(ebp-0x30u,0)=ecx;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069452;}
L1069416:;
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069452;}
L1069422:;
esi=esi+0x24u;
L1069425:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069444;}
L106942b:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(esi-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x106943b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
M32(esi,0)=0x0u;
L1069444:;
esi=esi+0x28u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L1069425;}
L106944f:;
ecx=M32(ebp-0x30u,0);
L1069452:;
M32(ecx,4)=0x0u;
L1069459:;
ecx=M32(edi,4);
edx=(ebp-0x210u);
CP(0x1069467)g_esp=esp;eax=f_1067ba0(ecx,edx);esp+=4;edx=RG(edx);
esi=0;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1069481;}
L106946e:;

L1069470:;
ecx=M32(edi,68);
ecx=M32(ecx+esi*4,0);
SG(edi);CP(0x106947b)g_esp=esp;eax=f_1069700(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1069470;}
L1069481:;
ecx=edi;
CP(0x1069488)g_esp=esp;eax=f_1069930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10694a9)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x58u,0);
M32(eax,180)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L10694cb:;
esp-=4;M32(esp,0)=0x42c4428u;
CP(0x10694d5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4428u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068d26;}
L10694e5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f028u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x1u;
CP(0x10694fa)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4430u,0)=eax;
M32(0x42c4434u,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42c4428u;
CP(0x1069516)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1068d26;
L106951e:;
esp-=4;M32(esp,0)=0x42c4438u;
CP(0x1069528)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4438u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068de2;}
L1069538:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380eff8u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x4u;
CP(0x106954d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4440u,0)=eax;
M32(0x42c4444u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x42c4438u;
CP(0x1069569)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1068de2;
L1069571:;
ecx=(ebp-0x4cu);
CP(0x1069579)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x1069587)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1069587:;
esp-=4;M32(esp,0)=0x42c4448u;
CP(0x1069591)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4448u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068fce;}
L10695a1:;
edx=0;
M8(ebp-0x4u,0)=0x7u;
ecx=0x3774b38u;
SG(ebx);CP(0x10695b1)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c4448u;
M32(0x42c4450u,0)=eax;
M32(0x42c4454u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x10695ca)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1068fce;
L10695d2:;
esp-=4;M32(esp,0)=0x42c4458u;
CP(0x10695dc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4458u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1068ffb;}
L10695ec:;
edx=0;
M8(ebp-0x4u,0)=0x8u;
ecx=0x3774b38u;
SG(ebx);CP(0x10695fc)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c4458u;
M32(0x42c4460u,0)=eax;
M32(0x42c4464u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x1069615)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1068ffb;
L106961d:;
esp-=4;M32(esp,0)=0x42c4468u;
CP(0x1069627)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4468u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069031;}
L1069637:;
edx=0;
M8(ebp-0x4u,0)=0x9u;
ecx=0x3774b38u;
SG(ebx);CP(0x1069647)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c4468u;
M32(0x42c4470u,0)=eax;
M32(0x42c4474u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x1069660)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1069031;
L1069668:;
esp-=4;M32(esp,0)=0x42c4478u;
CP(0x1069672)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4478u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069067;}
L1069682:;
edx=0;
M8(ebp-0x4u,0)=0xau;
ecx=0x3774b38u;
SG(ebx);CP(0x1069692)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c4478u;
M32(0x42c4480u,0)=eax;
M32(0x42c4484u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x10696ab)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1069067;
L10696b3:;
esp-=4;M32(esp,0)=0x42c4488u;
CP(0x10696bd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4488u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069121;}
L10696cd:;
edx=0;
M8(ebp-0x4u,0)=0xbu;
ecx=0x3774b38u;
SG(ebx);CP(0x10696dd)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c4488u;
M32(0x42c4490u,0)=eax;
M32(0x42c4494u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x10696f6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1069121;
}
u32 f_1069700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1069700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c0edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
eax=(ebx+20);
{u32 t=(u8)edx;t=AXCHG8((eax),t);edx=(edx&0xffffff00u)|(u8)(t);}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L106987a;}
L1069732:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x40c69e0u,0);
M32(ebp-0x20u,0)=esi;
ecx=M32(esi,180);
M32(ebp-0x24u,0)=ecx;
M32(esi,180)=eax;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x42c4498u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L106988b;}
L106976c:;
{u32 t=M32(0x42c44a4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42c44a0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1069780)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
eax=M32(0x42c44a8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L10698de;}
L1069795:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f09cu;
{u32 t=M32(0x42c44b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c44b0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x10697ae)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,0);
esp=esp+0x10u;
eax=M32(ebx,4);
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1069842;}
L10697c3:;
edx=(ecx*8);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
L10697d2:;
ebx=M32(ebx,8);
eax=M32(ebx,8);
eax=M32(eax,0);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
edx=M32(eax,12);
ecx=M32(eax,16);
eax=M32(ebx,16);
eax=M32(eax,0);
edi=(eax+ecx*8);
eax=M32(ebx,40);
ecx=(edx+edx*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,0);
esi=(eax+edx*8);
eax=M32(ebx,32);
edx=M32(eax,0);
eax=M32(ebx,28);
edx=edx+ecx;
ebx=M32(ebp-0x1cu,0);
eax=M32(eax,0);
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
CP(0x1069826)g_esp=esp;eax=f_108a850(ecx,edx);esp+=40;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,4);
edx=edx+0x1cu;
eax=eax+M32(ebx,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10697d2;}
L106983f:;
esi=M32(ebp-0x20u,0);
L1069842:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1069857)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebx,60);
M32(esi,180)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069927;}
L1069875:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x106987a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L106987a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L106988b:;
esp-=4;M32(esp,0)=0x42c4498u;
CP(0x1069895)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4498u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106976c;}
L10698a5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f090u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x1u;
CP(0x10698ba)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c44a0u,0)=eax;
M32(0x42c44a4u,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42c4498u;
CP(0x10698d6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L106976c;
L10698de:;
esp-=4;M32(esp,0)=0x42c44a8u;
CP(0x10698e8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069795;}
L10698f8:;
ecx=0x3774b38u;
M8(ebp-0x4u,0)=0x3u;
CP(0x1069906)g_esp=esp;eax=f_b55780(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c44a8u;
M32(0x42c44b0u,0)=eax;
M32(0x42c44b4u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0x106991f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1069795;
L1069927:;
CP(0x106992c)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x106992c);
}
u32 f_1069930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1069930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=edx|0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c10du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edi+8);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069ca2;}
L1069963:;

eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x40c69e0u,0);
M32(ebp-0x28u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x2cu,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,53));
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,52));
x0=v_d(M32(edi,48));
edx=M32(edi,32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=esi;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,184);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,172);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x10699d4)g_esp=esp;eax=f_1068600(ecx,edx);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(edi,53));
esp=esp+0x2cu;
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(edi,60);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,56);
{u8 a=M8(eax,328),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1069b00;}
L10699f3:;
ecx=M32(edi,4);
edx=0;
M32(ebp-0x1cu,0)=edx;
eax=M32(ecx,164);
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1069b00;}
L1069a0a:;
esi=0;
M32(ebp-0x14u,0)=esi;

L1069a10:;
eax=M32(ecx,164);
eax=M32(eax,0);
ebx=M32(eax+edx*4,0);
eax=M32(ecx,204);
M32(ebp-0x24u,0)=ebx;
edx=M32(eax,0);
eax=M32(ebp-0x18u,0);
edx=edx+esi;
M32(ebp-0x20u,0)=eax;
ecx=M32(eax,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069cb3;}
L1069a3c:;
eax=M32(ecx,0);
esi=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1069a4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
ecx=ebx;
eax=eax+0x64u;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0x1069a5a)g_esp=esp;eax=f_1055db0(ecx,0);esp+=4;ecx=RG(ecx);
esi=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)((u8)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,43));
M8(ebp-0xeu,0)=(u8)edx;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1069a73;}
L1069a69:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069a73;}
L1069a6f:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1069a75;
L1069a73:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1069a75:;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1069a96;}
L1069a79:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1069ada;}
L1069a7d:;
ecx=M8(ebp-0xdu,0);
eax=(u8)eax;
eax=eax+ecx;
ecx=(u8)edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1069a8b);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1069ada;}
L1069a91:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
goto L1069a9a;
L1069a96:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1069ada;}
L1069a9a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1069ada;}
L1069a9e:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069ada;}
L1069aa4:;
eax=M32(ebx,8);
M32(ebp-0x3cu,0)=eax;
eax=0x1u;
M8(ebp-0x34u,0)=(u8)edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=0x2u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(edx,4);
esi=(eax+eax*2);
x0=v_q(M64(ebp-0x3cu,0));
eax=M32(ebp-0x34u,0);
M64(edx+esi*4,0)=v_lo64(x0);
M32(edx+esi*4,8)=eax;
esi=M32(ebp-0x14u,0);
L1069ada:;
ecx=ebx;
CP(0x1069ae1)g_esp=esp;eax=f_1055d30(ecx,0);esp+=4;
ecx=M32(edi,4);
esi=esi+0x30u;
edx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=edx;
eax=M32(ecx,164);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1069a10;}
L1069b00:;
esi=M32(edi,4);
eax=M32(esi,240);
M32(eax,4)=0x0u;
eax=M32(esi,236);
M32(eax,4)=0x0u;
eax=M32(esi,232);
M32(eax,4)=0x0u;
eax=M32(esi,228);
M32(eax,4)=0x0u;
eax=M32(esi,224);
M32(eax,4)=0x0u;
eax=M32(esi,220);
M32(eax,4)=0x0u;
eax=M32(esi,216);
M32(eax,4)=0x0u;
eax=M32(esi,212);
M32(eax,4)=0x0u;
eax=M32(esi,208);
M32(eax,4)=0x0u;
eax=M32(esi,204);
M32(eax,4)=0x0u;
ebx=M32(esi,200);
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1069b9b;}
L1069b91:;
edx=M32(ebx,4);
ecx=M32(ebx,0);
CP(0x1069b9b)g_esp=esp;eax=f_1063750(ecx,edx);esp+=4;edx=RG(edx);
L1069b9b:;
M32(ebx,4)=0x0u;
ecx=(esi+84);
eax=M32(esi,196);
M32(eax,4)=0x0u;
eax=M32(esi,192);
M32(eax,4)=0x0u;
eax=M32(esi,188);
M32(eax,4)=0x0u;
eax=M32(esi,184);
M32(eax,4)=0x0u;
eax=M32(esi,180);
M32(eax,4)=0x0u;
eax=M32(esi,176);
M32(eax,4)=0x0u;
eax=M32(esi,172);
M32(eax,4)=0x0u;
eax=M32(esi,168);
M32(eax,4)=0x0u;
eax=M32(esi,164);
M32(eax,4)=0x0u;
CP(0x1069c1f)g_esp=esp;eax=f_107f3b0(ecx,0);esp+=4;
ecx=esi;
CP(0x1069c26)g_esp=esp;eax=f_107f320(ecx,0);esp+=4;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=edi;
M32(edi,4)=0x0u;
CP(0x1069c36)g_esp=esp;eax=f_105faa0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1069c54;}
L1069c3a:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069c54;}
L1069c40:;
ecx=esi;
SG(ebx);CP(0x1069c47)g_esp=esp;eax=f_1067220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1069c51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1069c54:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,48)=0x0u;
M32(edi,56)=0x0u;
M8(edi,64)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(eax,180)=ecx;
L1069ca2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1069cb3:;
CP(0x1069cb8)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1069cb8);
}
u32 f_1069cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1069cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(esi+760);
eax=(edx+240);
M32(edi,28)=eax;
ecx=(esi+380);
eax=(edx+160);
M32(edi,48)=edx;
M32(edi,32)=eax;
eax=(edx+180);
M32(edi,36)=eax;
eax=(edx+200);
M32(edi,40)=eax;
eax=(edx+220);
M32(edi,44)=eax;
eax=(edx+20);
M32(edi,52)=eax;
eax=(edx+40);
M32(edi,56)=eax;
eax=(edx+60);
M32(edi,60)=eax;
eax=(edx+80);
M32(edi,64)=eax;
eax=(edx+100);
M32(edi,68)=eax;
eax=(edx+120);
M32(edi,72)=eax;
eax=(edx+140);
M32(edi,76)=eax;
eax=(edx+260);
M32(edi,80)=eax;
eax=(ecx+160);
M32(edi,88)=eax;
eax=(ecx+180);
M32(edi,92)=eax;
eax=(ecx+200);
M32(edi,96)=eax;
eax=(ecx+220);
M32(edi,100)=eax;
eax=(ecx+300);
M32(edi,104)=eax;
eax=(ecx+340);
M32(edi,108)=eax;
eax=(ecx+20);
M32(edi,112)=eax;
eax=(ecx+60);
M32(edi,116)=eax;
eax=(ecx+240);
M32(edi,120)=eax;
eax=(ecx+260);
M32(edi,124)=eax;
eax=(ecx+40);
M32(edi,132)=eax;
eax=(ecx+80);
M32(edi,136)=eax;
eax=(ecx+100);
M32(edi,140)=eax;
eax=(ecx+120);
M32(edi,144)=eax;
eax=(ecx+140);
M32(edi,148)=eax;
eax=(ecx+280);
M32(edi,152)=eax;
eax=(ecx+320);
M32(edi,156)=eax;
eax=(ecx+360);
M32(edi,160)=eax;
eax=(esi+280);
M32(edi,164)=eax;
eax=(esi+300);
M32(edi,168)=eax;
eax=(esi+320);
M32(edi,172)=eax;
eax=(esi+340);
M32(edi,176)=eax;
eax=(esi+360);
M32(edi,180)=eax;
eax=(esi+1040);
M32(edi,128)=ecx;
M32(edi,184)=eax;
ecx=(esi+1260);
eax=(esi+1060);
M32(edi,228)=ecx;
M32(edi,188)=eax;
eax=(esi+1080);
M32(edi,192)=eax;
eax=(esi+1100);
M32(edi,196)=eax;
eax=(esi+1140);
M32(edi,200)=eax;
eax=(esi+1120);
M32(edi,204)=eax;
eax=(esi+1160);
M32(edi,208)=eax;
eax=(esi+1180);
M32(edi,212)=eax;
eax=(esi+1200);
M32(edi,216)=eax;
eax=(esi+1220);
M32(edi,220)=eax;
eax=(esi+1240);
M32(edi,224)=eax;
eax=(ecx+20);
M32(edi,232)=eax;
eax=(ecx+40);
M32(edi,236)=eax;
eax=(esi+1320);
M32(edi,240)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1069ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1069ee0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a007;}
L1069f22:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1069fe2;}
L1069f2b:;
ecx=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1069f3f;}
L1069f3b:;
eax=0;
goto L1069f47;
L1069f3f:;
edx=M32(esi,16);
SG(ebx);CP(0x1069f47)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1069f47:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069fdd;}
L1069f59:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
edx=M32(esi,4);
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto L1069f77;}
L1069f67:;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1069f72)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1069fc1;
L1069f77:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1069fc1;}
L1069f7b:;
esi=M32(ebp-0x18u,0);
ecx=(eax+48);
edi=M32(ebp-0x14u,0);
edi=edi-esi;
M32(ebp-0x18u,0)=edi;
edi=M32(ebx,8);
eax=(esi+16);
esi=M32(ebp-0x18u,0);
L1069f92:;
x0=MV(eax-0x10u,0);
eax=(eax+64);
MV(ecx-0x30u,0)=x0;
ecx=(ecx+64);
x0=MV(eax-0x40u,0);
MV(esi+eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
MV(ecx-0x50u,0)=x0;
x0=MV(eax-0x20u,0);
MV(ecx-0x40u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1069f92;}
L1069fbe:;
esi=M32(ebp-0x1cu,0);
L1069fc1:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1069fd5;}
L1069fc7:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1069fd5)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1069fd5:;
eax=M32(ebp-0x14u,0);
M32(esi,0)=eax;
M32(esi,8)=edi;
L1069fdd:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a00a;}
L1069fe2:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a007;}
L1069fe8:;
ecx=M32(esi,4);
eax=edi;
eax=eax-ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a007;}
L1069ff8:;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x106a004)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L106a007:;
M32(esi,4)=edi;
L106a00a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_106a030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a0e4;}
L106a05a:;
ecx=(eax*8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106a071;}
L106a06c:;
M32(ebp-0x10u,0)=ecx;
goto L106a07e;
L106a071:;
edx=M32(esi,16);
SG(ebx);CP(0x106a079)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x10u,0)=eax;
L106a07e:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a0e4;}
L106a089:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,0);
ebx=M32(esi,4);
if((fa==fb)){goto L106a0a8;}
L106a094:;
eax=(ebx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x106a0a3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106a0c5;
L106a0a8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a0c5;}
L106a0ac:;
edx=ecx;
edi=edi-ecx;
L106a0b0:;
eax=M32(edi+edx,0);
edx=(edx+8);
ecx=M32(edi+edx-0x4u,0);
M32(edx-0x8u,0)=eax;
M32(edx-0x4u,0)=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106a0b0;}
L106a0c5:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a0d9;}
L106a0cb:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x106a0d9)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106a0d9:;
eax=M32(ebp-0x10u,0);
M32(esi,0)=eax;
eax=M32(ebp,8);
M32(esi,8)=eax;
L106a0e4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_106a100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a132;}
L106a110:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(esi+esi);
eax=0x2u;
ecx=(esi+1);
if(!((i32)fr==0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a12a;}
L106a124:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a124;}
L106a12a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x106a132)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L106a132:;
eax=M32(ebp,8);
ecx=M32(edi,0);
esi=M32(eax,4);
edx=M32(eax,0);
eax=M32(edi,4);
M32(ecx+eax*8,4)=esi;
M32(ecx+eax*8,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_106a150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a1d9;}
L106a176:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a1d9;}
L106a17b:;
ecx=(edi+edi*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106a190;}
L106a18c:;
ebx=0;
goto L106a19a;
L106a190:;
edx=M32(esi,16);
SG(ebx);CP(0x106a198)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
L106a19a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a1d4;}
L106a1a5:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x106a1b8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a1cf;}
L106a1c1:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x106a1cf)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106a1cf:;
M32(esi,0)=ebx;
M32(esi,8)=edi;
L106a1d4:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a1dc;}
L106a1d9:;
M32(esi,4)=edi;
L106a1dc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_106a200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a289;}
L106a226:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a289;}
L106a22b:;
ecx=(edi+edi*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106a240;}
L106a23c:;
ebx=0;
goto L106a24a;
L106a240:;
edx=M32(esi,16);
SG(ebx);CP(0x106a248)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
L106a24a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a284;}
L106a255:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x106a268)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a27f;}
L106a271:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x106a27f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106a27f:;
M32(esi,0)=ebx;
M32(esi,8)=edi;
L106a284:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a28c;}
L106a289:;
M32(esi,4)=edi;
L106a28c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_106a2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a2b0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a378;}
L106a2ec:;
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106a301;}
L106a2fd:;
edi=0;
goto L106a30b;
L106a301:;
edx=M32(esi,16);
SG(ebx);CP(0x106a309)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L106a30b:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a378;}
L106a316:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
edx=M32(esi,4);
if((fa==fb)){goto L106a334;}
L106a321:;
eax=(edx+edx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x106a32f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106a35c;
L106a334:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a35c;}
L106a338:;
eax=edi;
eax=eax-ecx;

L106a340:;
ecx=(ecx+24);
x0=MV(ecx-0x18u,0);
MV(eax+ecx-0x18u,0)=x0;
x0=v_q(M64(ecx-0x8u,0));
M64(eax+ecx-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106a340;}
L106a35c:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a370;}
L106a362:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x106a370)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106a370:;
eax=M32(ebx,8);
M32(esi,0)=edi;
M32(esi,8)=eax;
L106a378:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_106a3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L106a3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=ecx;
M32(ebx,20)=edx;
L106a3b4:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a441;}
L106a3bc:;
{u8 a=M8(edi,4),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a3c7;}
L106a3c2:;
edi=edi+0x18u;
goto L106a3b4;
L106a3c7:;
edx=edx-0x18u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a441;}
L106a3ce:;
{u8 a=M8(edx,4),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a3c7;}
L106a3d4:;
x1=MV(edi,0);
eax=M32(edx,0);
x0=v_q(M64(edi,16));
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(edi,4)=(u8)eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(edi,8)=eax;
M32(edi,12)=ecx;
eax=M32(edx,16);
M32(edi,16)=eax;
eax=M32(edx,20);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x1;
M32(edi,20)=eax;
edi=edi+0x18u;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edx,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x10u,0);
x1=S_psrldq(x1,12);
M32(edx,16)=eax;
eax=M32(ebp-0xcu,0);
M32(edx,8)=x0[0];
M32(edx,12)=x1[0];
M32(edx,20)=eax;
goto L106a3b4;
L106a441:;
esi=M32(ebp-0x4u,0);
M32(ebx,16)=edi;
L106a447:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a4da;}
L106a44f:;
{u8 a=M8(esi,4),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a460;}
L106a455:;
esi=esi+0x18u;
goto L106a447;
L106a460:;
edi=edi-0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a4da;}
L106a467:;
{u8 a=M8(edi,4),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a460;}
L106a46d:;
x1=MV(esi,0);
eax=M32(edi,0);
x0=v_q(M64(esi,16));
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,4)=(u8)eax;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x1;
M32(esi,20)=eax;
esi=esi+0x18u;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edi,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edi,4)=(u8)eax;
eax=M32(ebp-0x10u,0);
x1=S_psrldq(x1,12);
M32(edi,16)=eax;
eax=M32(ebp-0xcu,0);
M32(edi,8)=x0[0];
M32(edi,12)=x1[0];
M32(edi,20)=eax;
goto L106a447;
L106a4da:;
edi=M32(ebp-0x4u,0);
eax=edi;
M32(ebx,12)=esi;
L106a4e2:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a56f;}
L106a4ea:;
{u8 a=M8(eax,4),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a4f5;}
L106a4f0:;
eax=eax+0x18u;
goto L106a4e2;
L106a4f5:;
esi=esi-0x18u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a56f;}
L106a4fc:;
{u8 a=M8(esi,4),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a4f5;}
L106a502:;
x1=MV(eax,0);
ecx=M32(esi,0);
x0=v_q(M64(eax,16));
M32(eax,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
M8(eax,4)=(u8)ecx;
ecx=M32(esi,8);
edx=M32(esi,12);
M32(eax,8)=ecx;
M32(eax,12)=edx;
ecx=M32(esi,16);
M32(eax,16)=ecx;
ecx=M32(esi,20);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x1;
M32(eax,20)=ecx;
eax=eax+0x18u;
x0=S_psrldq(x0,4);
ecx=x0[0];
x0=x1;
M32(esi,0)=x1[0];
x0=S_psrldq(x0,8);
M8(esi,4)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
x1=S_psrldq(x1,12);
M32(esi,16)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi,8)=x0[0];
M32(esi,12)=x1[0];
M32(esi,20)=ecx;
goto L106a4e2;
L106a56f:;
M32(ebx,8)=eax;
esi=edi;
L106a574:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a601;}
L106a57c:;
{u8 a=M8(esi,4),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a587;}
L106a582:;
esi=esi+0x18u;
goto L106a574;
L106a587:;
eax=eax-0x18u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a601;}
L106a58e:;
{u8 a=M8(eax,4),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a587;}
L106a594:;
x1=MV(esi,0);
ecx=M32(eax,0);
x0=v_q(M64(esi,16));
M32(esi,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,4)=(u8)ecx;
ecx=M32(eax,8);
edx=M32(eax,12);
M32(esi,8)=ecx;
M32(esi,12)=edx;
ecx=M32(eax,16);
M32(esi,16)=ecx;
ecx=M32(eax,20);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x1;
M32(esi,20)=ecx;
esi=esi+0x18u;
x0=S_psrldq(x0,4);
ecx=x0[0];
x0=x1;
M32(eax,0)=x1[0];
x0=S_psrldq(x0,8);
M8(eax,4)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
x1=S_psrldq(x1,12);
M32(eax,16)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,8)=x0[0];
M32(eax,12)=x1[0];
M32(eax,20)=ecx;
goto L106a574;
L106a601:;
M32(ebx,0)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,4)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106a610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106a610:;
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
esp-=4;M32(esp,0)=0x275c120u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x58u,0)=0x0u;
eax=(ebp-0x3cu);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
M32(ebp-0x54u,0)=0x0u;
{u32 t=M32(edi,444);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x10u;
M32(ebp-0x3cu,0)=0xffffffffu;
CP(0x106a67f)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,12);
esi=0;
ecx=M32(ebx,16);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x34u,0)=edx;
eax=(ecx+ecx*4);
eax=(edx+eax*4);
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a8d7;}
L106a69e:;

L106a6a0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,640);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a8bc;}
L106a6ae:;
esi=M32(edi,636);
esi=M32(esi+eax*4,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a8bc;}
L106a6c3:;
edi=M32(ebp-0x54u,0);
L106a6c6:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a82b;}
L106a6ce:;
eax=M32(ebp-0x50u,0);
ecx=(esi+1);
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a7c9;}
L106a6df:;
ecx=ecx+ecx;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a7c9;}
L106a6ec:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a707;}
L106a6fa:;
edx=M32(ebp-0x48u,0);
SG(ebx);CP(0x106a702)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
eax=M32(ebp-0x50u,0);
L106a707:;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a7c9;}
L106a719:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a760;}
L106a71f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a73a;}
L106a724:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x106a735)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106a7a1;
L106a73a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a7a1;}
L106a73e:;
eax=M32(ebp-0x58u,0);
edx=edi;
eax=eax-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=eax;
edi=eax;

L106a750:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106a750;}
L106a75e:;
goto L106a79e;
L106a760:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a77b;}
L106a765:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x106a776)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106a7a1;
L106a77b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a7a1;}
L106a77f:;
eax=M32(ebp-0x58u,0);
edx=ecx;
eax=eax-ecx;
ecx=edi;
M32(ebp-0x3cu,0)=eax;
edi=eax;

L106a790:;
eax=M32(edx+edi,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106a790;}
L106a79e:;
edi=M32(ebp-0x54u,0);
L106a7a1:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a7bd;}
L106a7a7:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106a7b6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L106a7bd:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
L106a7c9:;
edx=M32(ebp-0x30u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a82b;}
L106a7d0:;
esi=M32(ebp-0x58u,0);
ecx=edi;
edx=edx-ecx;
M32(ebp-0x30u,0)=edx;

L106a7e0:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a813;}
L106a7e4:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106a7f2;}
L106a7eb:;
eax=0x2u;
goto L106a7f4;
L106a7f2:;
eax=eax+eax;
L106a7f4:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a7fe;}
L106a7f8:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a7f8;}
L106a7fe:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0x106a807)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x58u,0);
L106a813:;
M32(esi+edi*4,0)=0x0u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=edi;
ecx=edi;
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L106a7e0;}
L106a828:;
esi=M32(ebp-0x2cu,0);
L106a82b:;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x24u,0);
M32(eax+esi*4,0)=ecx;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
eax=M32(eax,352);
ecx=M32(ecx,4);
eax=M32(eax+esi*4,0);
edx=M32(ecx,164);
M32(ebp-0x38u,0)=edx;
eax=M32(eax,44);
M32(ebp-0x30u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a887;}
L106a860:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a87b;}
L106a875:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106a875;}
L106a87b:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x38u,0);
SG(ebx);CP(0x106a884)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x38u,0);
L106a887:;
ecx=M32(edx,4);
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax+ecx*4,0)=edi;
eax=(esi+esi*2);
esi=M32(ebp-0x18u,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x54u,0);
esi=M32(esi,656);
esi=M32(esi+eax*4,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a6c6;}
L106a8b6:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x34u,0);
L106a8bc:;
edx=edx+0x14u;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a6a0;}
L106a8cb:;
edx=M32(ebx,12);
ecx=M32(ebx,16);
esi=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edx;
L106a8d7:;
eax=(ecx+ecx*4);
M32(ebp-0x28u,0)=esi;
eax=(edx+eax*4);
M8(ebp-0x11u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b1cc;}
L106a8f6:;

L106a900:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,700);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b1bd;}
L106a90e:;
ecx=M32(edi,696);
eax=M32(ecx+eax*4,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b1bd;}
L106a923:;
edx=M32(edi,556);
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a93e;}
L106a92f:;
esi=M32(edi,552);
ecx=(eax+eax*2);
esi=M32(esi+ecx*4,8);
goto L106a941;
L106a93e:;
esi=esi|0xffffffffu;
L106a941:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106a955;}
L106a946:;
edi=M32(edi,552);
eax=(eax+eax*2);
edi=M32(edi+eax*4,8);
goto L106a958;
L106a955:;
edi=edi|0xffffffffu;
L106a958:;
edx=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106aaae;}
L106a966:;
eax=(esi+1);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106aa57;}
L106a97a:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106aa54;}
L106a984:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106a9a2;}
L106a992:;
edx=M32(ebp-0x48u,0);
SG(ebx);CP(0x106a99a)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x54u,0);
ecx=eax;
eax=M32(ebp-0x50u,0);
L106a9a2:;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106aa54;}
L106a9b4:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106a9f0;}
L106a9ba:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106a9d5;}
L106a9bf:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x106a9d0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106aa26;
L106a9d5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106aa26;}
L106a9d9:;
edi=M32(ebp-0x58u,0);
edi=edi-M32(ebp-0x30u,0);

L106a9e0:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106a9e0;}
L106a9ee:;
goto L106aa23;
L106a9f0:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106aa0b;}
L106a9f5:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x106aa06)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106aa26;
L106aa0b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106aa26;}
L106aa0f:;
edi=M32(ebp-0x58u,0);
edi=edi-M32(ebp-0x30u,0);
L106aa15:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106aa15;}
L106aa23:;
edi=M32(ebp-0x1cu,0);
L106aa26:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106aa42;}
L106aa2c:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106aa3b)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L106aa42:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x30u,0);
M32(ebp-0x58u,0)=eax;
eax=(edx+edx);
edx=M32(ebp-0x54u,0);
M32(ebp-0x50u,0)=eax;
L106aa54:;
ecx=M32(ebp-0x20u,0);
L106aa57:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106aaae;}
L106aa5b:;
edi=M32(ebp-0x58u,0);
ecx=edx;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
L106aa63:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106aa98;}
L106aa67:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106aa75;}
L106aa6e:;
eax=0x2u;
goto L106aa77;
L106aa75:;
eax=eax+eax;
L106aa77:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106aa86;}
L106aa7b:;

L106aa80:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106aa80;}
L106aa86:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0x106aa8f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x58u,0);
L106aa98:;
M32(edi+edx*4,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=edx;
M32(ebp-0x54u,0)=edx;
if((fa!=fb)){goto L106aa63;}
L106aaab:;
edi=M32(ebp-0x1cu,0);
L106aaae:;
eax=M32(ebp-0x58u,0);
ecx=(esi*4);
M32(ebp-0x40u,0)=ecx;
eax=M32(eax+ecx,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,424);
eax=M32(ebp-0x2cu,0);
{u8 a=M8(eax+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106aaed;}
L106aad3:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b19c;}
L106aadf:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106aced;}
L106aae8:;
goto L106b19c;
L106aaed:;
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106aced;}
L106aaf7:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ac4a;}
L106ab09:;
eax=(esi+1);
esi=M32(ebp-0x50u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106abec;}
L106ab1a:;
eax=eax+eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106abec;}
L106ab24:;
ecx=(eax*4);
M32(ebp-0x4u,0)=0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106ab3a;}
L106ab36:;
eax=0;
goto L106ab45;
L106ab3a:;
edx=M32(ebp-0x48u,0);
SG(ebx);CP(0x106ab42)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x54u,0);
L106ab45:;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106abec;}
L106ab57:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106ab80;}
L106ab5d:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106ab85;}
L106ab62:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106abc1;}
L106ab66:;
edi=M32(ebp-0x58u,0);
ecx=eax;
edi=edi-eax;

L106ab70:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106ab70;}
L106ab7e:;
goto L106abbe;
L106ab80:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106ab9d;}
L106ab85:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x106ab98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106abc1;
L106ab9d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106abc1;}
L106aba1:;
edi=M32(ebp-0x58u,0);
ecx=eax;
edi=edi-eax;

L106abb0:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106abb0;}
L106abbe:;
edi=M32(ebp-0x1cu,0);
L106abc1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106abdb;}
L106abc5:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106abd4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L106abdb:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=eax;
esi=(edx+edx);
M32(ebp-0x50u,0)=esi;
goto L106abef;
L106abec:;
edx=M32(ebp-0x20u,0);
L106abef:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ac4a;}
L106abf6:;
edi=M32(ebp-0x58u,0);
ecx=eax;
edx=edx-ecx;
M32(ebp-0x20u,0)=edx;
L106ac00:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106ac32;}
L106ac04:;
ecx=(esi+1);
eax=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106ac13;}
L106ac10:;
eax=(esi+esi);
L106ac13:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ac1d;}
L106ac17:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ac17;}
L106ac1d:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0x106ac26)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x50u,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x20u,0);
L106ac32:;
M32(edi+eax*4,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
ecx=eax;
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L106ac00;}
L106ac47:;
edi=M32(ebp-0x1cu,0);
L106ac4a:;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x58u,0);
edx=M32(ebp-0x30u,0);
M32(eax+ecx,0)=edx;
eax=M32(ebp-0x18u,0);
eax=M32(eax,352);
eax=M32(ecx+eax,0);
ecx=M32(ebx,8);
esi=M32(ecx,4);
esi=M32(esi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106acb0;}
L106ac72:;
eax=M32(eax,44);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106aca3;}
L106ac80:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ac9b;}
L106ac95:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ac95;}
L106ac9b:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x106aca3)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L106aca3:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp-0x40u,0);
M32(eax+ecx*4,0)=edx;
goto L106acea;
L106acb0:;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106acde;}
L106acb8:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106acd6;}
L106accd:;

L106acd0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106acd0;}
L106acd6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x106acde)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L106acde:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x0u;
L106acea:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L106aced:;
esi=M32(ebp-0x54u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ae4b;}
L106acf8:;
eax=M32(ebp-0x50u,0);
edx=(edi+1);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106adf1;}
L106ad09:;
ecx=(edx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106adf1;}
L106ad14:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x6u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106ad26;}
L106ad22:;
edx=0;
goto L106ad33;
L106ad26:;
edx=M32(ebp-0x48u,0);
SG(ebx);CP(0x106ad2e)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
eax=M32(ebp-0x50u,0);
L106ad33:;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106adee;}
L106ad45:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106ad83;}
L106ad4b:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106ad66;}
L106ad50:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x106ad61)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106adc1;
L106ad66:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106adc1;}
L106ad6a:;
edi=M32(ebp-0x58u,0);
ecx=edx;
edi=edi-edx;
edx=esi;
L106ad73:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106ad73;}
L106ad81:;
goto L106adbe;
L106ad83:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106ad9e;}
L106ad88:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x106ad99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106adc1;
L106ad9e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106adc1;}
L106ada2:;
edi=M32(ebp-0x58u,0);
ecx=edx;
edi=edi-edx;
edx=esi;

L106adb0:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106adb0;}
L106adbe:;
edi=M32(ebp-0x1cu,0);
L106adc1:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106addd;}
L106adc7:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106add6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L106addd:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=eax;
eax=(edx+edx);
M32(ebp-0x50u,0)=eax;
goto L106adf1;
L106adee:;
edx=M32(ebp-0x20u,0);
L106adf1:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ae4b;}
L106adf5:;
edi=M32(ebp-0x58u,0);
ecx=esi;
edx=edx-ecx;
M32(ebp-0x20u,0)=edx;

L106ae00:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106ae33;}
L106ae04:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106ae12;}
L106ae0b:;
eax=0x2u;
goto L106ae14;
L106ae12:;
eax=eax+eax;
L106ae14:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ae1e;}
L106ae18:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ae18;}
L106ae1e:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0x106ae27)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=M32(ebp-0x54u,0);
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x20u,0);
L106ae33:;
M32(edi+esi*4,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=esi;
ecx=esi;
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L106ae00;}
L106ae48:;
edi=M32(ebp-0x1cu,0);
L106ae4b:;
eax=M32(ebp-0x58u,0);
ecx=(edi*4);
M32(ebp-0x40u,0)=ecx;
edx=M32(ecx+eax,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b076;}
L106ae64:;
ecx=M32(ebp-0x28u,0);
edx=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106afcd;}
L106ae78:;
edx=(edi+1);
edi=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106af6f;}
L106ae89:;
ecx=(edx+edx);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106af6f;}
L106ae94:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106aea6;}
L106aea2:;
edx=0;
goto L106aeb3;
L106aea6:;
edx=M32(ebp-0x48u,0);
SG(ebx);CP(0x106aeae)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
eax=M32(ebp-0x58u,0);
L106aeb3:;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106af6c;}
L106aec5:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106af02;}
L106aecb:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106aee6;}
L106aed0:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x106aee1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106af41;
L106aee6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106af41;}
L106aeea:;
edi=eax;
ecx=edx;
edi=edi-edx;
edx=esi;
L106aef2:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106aef2;}
L106af00:;
goto L106af3e;
L106af02:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106af1d;}
L106af07:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x106af18)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106af41;
L106af1d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106af41;}
L106af21:;
edi=eax;
ecx=edx;
edi=edi-edx;
edx=esi;

L106af30:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106af30;}
L106af3e:;
edi=M32(ebp-0x50u,0);
L106af41:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106af5b;}
L106af45:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106af54)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L106af5b:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=eax;
edi=(edx+edx);
M32(ebp-0x50u,0)=edi;
goto L106af6f;
L106af6c:;
edx=M32(ebp-0x1cu,0);
L106af6f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106afca;}
L106af73:;
eax=esi;
edx=edx-eax;
M32(ebp-0x1cu,0)=edx;

L106af80:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106afaf;}
L106af84:;
ecx=(edi+1);
eax=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106af93;}
L106af90:;
eax=(edi+edi);
L106af93:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106af9d;}
L106af97:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106af97;}
L106af9d:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0x106afa6)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x50u,0);
edx=M32(ebp-0x1cu,0);
L106afaf:;
eax=M32(ebp-0x58u,0);
M32(eax+esi*4,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=esi;
eax=esi;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L106af80;}
L106afc7:;
eax=M32(ebp-0x58u,0);
L106afca:;
edx=M32(ebp-0x20u,0);
L106afcd:;
ecx=M32(ebp-0x40u,0);
M32(ecx+eax,0)=edx;
eax=M32(ebp-0x18u,0);
eax=M32(eax,352);
eax=M32(ecx+eax,0);
ecx=M32(ebx,8);
esi=M32(ecx,4);
esi=M32(esi,168);
edi=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106b038;}
L106aff2:;
eax=M32(eax,44);
M32(ebp-0x40u,0)=eax;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b01f;}
L106affd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b017;}
L106b011:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b011;}
L106b017:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x106b01f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L106b01f:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp-0x40u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x20u,0);
goto L106b0f4;
L106b038:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b062;}
L106b03d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b057;}
L106b051:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b051;}
L106b057:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x106b05f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x20u,0);
L106b062:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x0u;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x2cu,0);
goto L106b0f4;
L106b076:;
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
eax=M32(ecx,424);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b0f7;}
L106b088:;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b0f7;}
L106b08d:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b098;}
L106b093:;
edx=M32(ebp-0x3cu,0);
goto L106b0f7;
L106b098:;
eax=M32(ebp-0x28u,0);
edx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x11u,0)=0x1u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x3cu,0)=edx;
eax=M32(eax,4);
edi=M32(eax,168);
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b0e5;}
L106b0bf:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b0da;}
L106b0d4:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b0d4;}
L106b0da:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x106b0e2)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x20u,0);
L106b0e5:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=0x0u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L106b0f4:;
ecx=M32(ebp-0x18u,0);
L106b0f7:;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b19c;}
L106b102:;
eax=M32(ecx,404);
ecx=M32(eax+esi*4,0);
eax=M32(ebx,8);
M32(ebp-0x70u,0)=ecx;
esi=M32(eax,4);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,28));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L106b11f;}
L106b11b:;
eax=(eax&0xffffff00u)|(u8)(0x4u);
goto L106b134;
L106b11f:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b127;}
L106b123:;
eax=(eax&0xffffff00u)|(u8)(0x3u);
goto L106b134;
L106b127:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b12f;}
L106b12b:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
goto L106b134;
L106b12f:;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L106b134:;
esi=M32(esi,180);
M8(ebp-0x6cu,0)=(u8)eax;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(ebp-0x60u,0)=edi;
edi=M32(esi,8);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x5cu,0)=edx;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b17e;}
L106b157:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b176;}
L106b16b:;

L106b170:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b170;}
L106b176:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x106b17e)g_esp=esp;eax=f_106a2b0(ecx,0);esp+=8;
L106b17e:;
eax=M32(esi,4);
x0=MV(ebp-0x70u,0);
ecx=(eax+eax*2);
eax=M32(esi,0);
MV(eax+ecx*8,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(eax+ecx*8,16)=v_lo64(x0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L106b19c:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
eax=M32(edi,716);
ecx=(esi+esi*2);
eax=M32(eax+ecx*4,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a923;}
L106b1ba:;
edx=M32(ebp-0x34u,0);
L106b1bd:;
edx=edx+0x14u;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106a900;}
L106b1cc:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106b1e1;}
L106b1d2:;
M32(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x106b1e1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106b1e1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_106b200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106b200:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106b2b0;}
L106b238:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106b24c;}
L106b248:;
edi=0;
goto L106b256;
L106b24c:;
edx=M32(esi,16);
SG(ebx);CP(0x106b254)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L106b256:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106b2b0;}
L106b261:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,0);
ecx=M32(esi,4);
if((fa==fb)){goto L106b27c;}
L106b26c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x106b277)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L106b294;
L106b27c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106b294;}
L106b280:;
eax=edi;
edx=edx-edi;
L106b284:;
x0=MV(edx+eax,0);
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106b284;}
L106b294:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106b2a8;}
L106b29a:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x106b2a8)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L106b2a8:;
eax=M32(ebx,8);
M32(esi,0)=edi;
M32(esi,8)=eax;
L106b2b0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_106b2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106b2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
eax=esi;
M32(ebp-0x4u,0)=esi;
eax=eax-ebx;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x318u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106b383;}
L106b2f2:;
edi=M32(ebp,8);
L106b2f5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L106b435;}
L106b300:;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=(ebp-0x10u);
CP(0x106b30b)g_esp=esp;eax=f_106b800(ecx,edx);esp+=4;
eax=edi;
ecx=esi;
ecx=ecx-M32(ebp-0xcu,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-ebx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106b360;}
L106b34b:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x106b355)g_esp=esp;eax=f_106b2d0(ecx,edx);esp+=4;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=ebx;
goto L106b371;
L106b360:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
CP(0x106b36b)g_esp=esp;eax=f_106b2d0(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=esi;
L106b371:;
eax=esi;
esp=esp+0x8u;
eax=eax-ebx;
{u32 a=eax,b=0x318u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106b2f5;}
L106b383:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b560;}
L106b38b:;
ecx=(ebx+24);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b560;}
L106b399:;

L106b3a0:;
x1=MV(ecx,0);
edi=ecx;
x0=v_q(M64(ecx,16));
MV(ebp-0x30u,0)=x1;
x1=S_psrldq(x1,12);
edx=x1[0];
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106b4f0;}
L106b3c8:;
esi=M32(ebp-0x28u,0);
if((ca<cb)){goto L106b3d6;}
L106b3cd:;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b4f0;}
L106b3d6:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b413;}
L106b3da:;
eax=(ecx+28);

L106b3e0:;
ecx=M32(eax-0x34u,0);
eax=(eax-0x18u);
M32(eax-0x4u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x18u,0));
M8(eax,0)=(u8)ecx;
ecx=M32(eax-0x14u,0);
edx=M32(eax-0x10u,0);
M32(eax,4)=ecx;
M32(eax,8)=edx;
ecx=M32(eax-0xcu,0);
M32(eax,12)=ecx;
ecx=M32(eax-0x8u,0);
M32(eax,16)=ecx;
ecx=(eax-0x1cu);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b3e0;}
L106b40d:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L106b413:;
eax=M32(ebp-0x30u,0);
M32(ebx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
M8(ebx,4)=(u8)eax;
eax=M32(ebp-0x20u,0);
M32(ebx,8)=esi;
M32(ebx,12)=edx;
M32(ebx,16)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebx,20)=eax;
goto L106b551;
L106b435:;
edx=esi;
ecx=ebx;
CP(0x106b43e)g_esp=esp;eax=f_106b650(ecx,edx);esp+=4;
eax=esi;
esp=esp+0x4u;
eax=eax-ebx;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106b560;}
L106b44e:;
eax=0xfffffffcu;
edi=0x14u;
eax=eax-ebx;
esi=esi+0xffffffecu;
M32(ebp-0x14u,0)=eax;
edi=edi-ebx;
L106b462:;
ecx=(edi+esi);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106b4da;}
L106b47b:;
x0=MV(esi-0x4u,0);
eax=M32(ebx,0);
MV(ebp-0x30u,0)=x0;
x0=v_q(M64(esi,12));
M32(esi-0x4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(esi,4)=eax;
M32(esi,8)=ecx;
eax=M32(ebx,16);
ecx=M32(ebp-0x14u,0);
M32(esi,12)=eax;
eax=M32(ebx,20);
M32(esi,16)=eax;
eax=(ebp-0x30u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx+esi);
M64(ebp-0x20u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0x106b4d7)g_esp=esp;eax=f_106bd80(ecx,edx);esp+=4;
esp=esp+0xcu;
L106b4da:;
esi=esi-0x18u;
eax=(edi+esi);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106b462;}
L106b4e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L106b4f0:;
ebx=M32(ebp-0x28u,0);
esi=(ecx+8);
L106b4f6:;
{u32 a=edx,b=M32(esi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(esi-0x18u);
if((fa>fb)){goto L106b52e;}
L106b4fe:;
if((ca<cb)){goto L106b504;}
L106b500:;
{u32 a=ebx,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b52e;}
L106b504:;
eax=M32(esi-0x8u,0);
edx=M32(ebp-0xcu,0);
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x4u,0));
M8(edi,4)=(u8)eax;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,8)=eax;
M32(edi,12)=ecx;
eax=M32(esi,8);
M32(edi,16)=eax;
eax=M32(esi,12);
M32(edi,20)=eax;
edi=(esi-0x8u);
goto L106b4f6;
L106b52e:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x8u,0);
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
M8(edi,4)=(u8)eax;
eax=M32(ebp-0x20u,0);
M32(edi,16)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,8)=ebx;
ebx=M32(ebp-0x14u,0);
M32(edi,12)=edx;
M32(edi,20)=eax;
L106b551:;
ecx=ecx+0x18u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b3a0;}
L106b560:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106b570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106b570:;
eax=0x3d33908u;
esp+=4;g_esp=esp;return eax;
}
u32 f_106b580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106b580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x380f108u;
edx=M32(ecx,4);
M32(eax,4)=edx;
ecx=M32(ecx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_106b5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106b5a0:;
eax=0x3d33978u;
esp+=4;g_esp=esp;return eax;
}
u32 f_106b5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106b5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x380f124u;
edx=M32(ecx,4);
M32(eax,4)=edx;
ecx=M32(ecx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_106b5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L106b5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=MV(esi,0);
x0=v_q(M64(esi,16));
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(esi,4)=(u8)eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edx,16);
M32(esi,16)=eax;
eax=M32(edx,20);
M64(ebp-0x8u,0)=v_lo64(x0);
x0=x1;
M32(esi,20)=eax;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edx,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
x1=S_psrldq(x1,12);
M32(edx,16)=eax;
eax=M32(ebp-0x4u,0);
M32(edx,8)=x0[0];
M32(edx,12)=x1[0];
M32(edx,20)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106b650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106b650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x2aaaaaabu;
edx=edx-ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L106b7f7;}
L106b67d:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=eax;
M32(ebp-0x18u,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edx+edx*2);
M32(ebp-0x10u,0)=esi;
eax=(ebx+eax*8);

L106b690:;
x0=MV(eax-0x18u,0);
eax=eax-0x18u;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x8u,0)=edx;
ecx=edx;
M32(ebp-0x1cu,0)=eax;
edi=edx;
M32(ebp-0xcu,0)=ecx;
MV(ebp-0x34u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x24u,0)=v_lo64(x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106b72b;}
L106b6b7:;

L106b6c0:;
edx=(edi+edi);
eax=(edx+edx*2);
ecx=M32(ebx+eax*8,60);
{u32 a=ecx,b=M32(ebx+eax*8,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106b6e3;}
L106b6d0:;
if((ca<cb)){goto L106b6dc;}
L106b6d2:;
ecx=M32(ebx+eax*8,56);
{u32 a=ecx,b=M32(ebx+eax*8,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b6e3;}
L106b6dc:;
eax=0x1u;
goto L106b6e8;
L106b6e3:;
eax=0x2u;
L106b6e8:;
edi=(edx+eax);
eax=(edi+edi*2);
esi=(ebx+eax*8);
eax=M32(ebp-0xcu,0);
M32(ebp-0xcu,0)=edi;
eax=(eax+eax*2);
edx=(ebx+eax*8);
eax=M32(esi,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,4)=(u8)eax;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edx,12)=ecx;
ecx=edi;
M32(edx,8)=eax;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=M32(esi,20);
esi=M32(ebp-0x10u,0);
M32(edx,20)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106b6c0;}
L106b728:;
edx=M32(ebp-0x8u,0);
L106b72b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106b76b;}
L106b72f:;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L106b76b;}
L106b736:;
eax=(eax+eax*2);
esi=(ebx+eax*8);
eax=(ecx+ecx*2);
edx=(ebx+eax*8);
eax=M32(esi-0x18u,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x14u,0));
M8(edx,4)=(u8)eax;
eax=M32(esi-0x10u,0);
ecx=M32(esi-0xcu,0);
M32(edx,12)=ecx;
ecx=M32(ebp-0x18u,0);
M32(edx,8)=eax;
eax=M32(esi-0x8u,0);
M32(edx,16)=eax;
eax=M32(esi-0x4u,0);
M32(edx,20)=eax;
edx=M32(ebp-0x8u,0);
L106b76b:;
edi=(ecx-0x1u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106b7c0;}
L106b774:;
eax=(edi+edi*2);
esi=(ebx+eax*8);
eax=M32(ebp-0x28u,0);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106b7c0;}
L106b782:;
if((ca<cb)){goto L106b78c;}
L106b784:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b7c0;}
L106b78c:;
eax=(ecx+ecx*2);
edx=(ebx+eax*8);
eax=M32(esi,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,4)=(u8)eax;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edx,12)=ecx;
ecx=edi;
M32(edx,8)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(esi,16);
M32(edx,16)=eax;
eax=M32(esi,20);
M32(edx,20)=eax;
edx=M32(ebp-0x8u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106b774;}
L106b7c0:;
esi=M32(ebp-0x10u,0);
eax=(ecx+ecx*2);
ecx=(ebx+eax*8);
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M8(ecx,4)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,8)=eax;
eax=M32(ebp-0x28u,0);
M32(ecx,12)=eax;
eax=M32(ebp-0x24u,0);
M32(ecx,16)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,20)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L106b690;}
L106b7f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106b800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L106b800:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
eax=edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=edi;
esi=esi-eax;
edi=edi+0xffffffe8u;
eax=0x2aaaaaabu;
M32(ebp-0x10u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx+ecx*2);
esi=(eax+ecx*8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,12));
M8(ebp-0x8u,0)=(u8)ecx;
ecx=edi;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L106b8d9;}
L106b872:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax+eax*2);
ecx=(eax+eax*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=edi;
edx=(edi+eax);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edx;
CP(0x106b89c)g_esp=esp;eax=f_106bee0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0x106b8ae)g_esp=esp;eax=f_106bee0(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
edi=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edi=edi-M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
CP(0x106b8c6)g_esp=esp;eax=f_106bee0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x106b8d4)g_esp=esp;eax=f_106bee0(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L106b8e7;
L106b8d9:;
ecx=M32(ebp-0xcu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x106b8e4)g_esp=esp;eax=f_106bee0(ecx,edx);esp+=4;
esp=esp+0x8u;
L106b8e7:;
eax=M32(ebp-0xcu,0);
edi=(esi+24);
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b91d;}
L106b8f4:;
edi=M32(esi,12);
ecx=M32(esi-0x10u,0);
edx=M32(esi,8);
{u32 a=M32(esi-0xcu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b91a;}
L106b902:;
if((fa>fb)){goto L106b908;}
L106b904:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b91a;}
L106b908:;
{u32 a=edi,b=M32(esi-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b91a;}
L106b90d:;
if((fa>fb)){goto L106b913;}
L106b90f:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b91a;}
L106b913:;
esi=esi-0x18u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b8f4;}
L106b91a:;
edi=M32(ebp-0x10u,0);
L106b91d:;
eax=M32(ebx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106b94c;}
L106b924:;
edx=M32(edi,12);
ecx=M32(edi,8);
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b949;}
L106b92f:;
if((fa>fb)){goto L106b936;}
L106b931:;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b949;}
L106b936:;
{u32 a=M32(esi,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b949;}
L106b93b:;
if((fa>fb)){goto L106b942;}
L106b93d:;
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b949;}
L106b942:;
edi=edi+0x18u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b924;}
L106b949:;
M32(ebp-0x10u,0)=edi;
L106b94c:;
ecx=esi;
edx=edi;
M32(ebp-0x4u,0)=ecx;
L106b953:;
M32(ebp-0x8u,0)=edx;
L106b956:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106ba12;}
L106b95e:;

L106b960:;
eax=M32(edx,12);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edx,8);
eax=M32(esi,8);
if((ca<cb)){goto L106b9fd;}
L106b972:;
if((fa>fb)){goto L106b97c;}
L106b974:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b9fd;}
L106b97c:;
edx=M32(edx,12);
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((ca<cb)){goto L106ba0c;}
L106b98b:;
if((fa>fb)){goto L106b991;}
L106b98d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ba0c;}
L106b991:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106b9fa;}
L106b995:;
x1=MV(edi,0);
eax=M32(edx,0);
x0=v_q(M64(edi,16));
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(edi,4)=(u8)eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(edi,8)=eax;
M32(edi,12)=ecx;
eax=M32(edx,16);
M32(edi,16)=eax;
eax=M32(edx,20);
M64(ebp-0x28u,0)=v_lo64(x0);
x0=x1;
M32(edi,20)=eax;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edx,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x28u,0);
x1=S_psrldq(x1,12);
M32(edx,8)=x0[0];
M32(edx,12)=x1[0];
M32(edx,16)=eax;
eax=M32(ebp-0x24u,0);
M32(edx,20)=eax;
L106b9fa:;
edi=edi+0x18u;
L106b9fd:;
edx=edx+0x18u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106b960;}
L106ba0c:;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edi;
L106ba12:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106bae1;}
L106ba1d:;
edx=(ecx-0x14u);
L106ba20:;
edi=M32(esi,12);
eax=M32(edx,4);
{u32 a=M32(edx,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106bac0;}
L106ba2f:;
if((fa>fb)){goto L106ba3a;}
L106ba31:;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106bac0;}
L106ba3a:;
{u32 a=edi,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106bad6;}
L106ba43:;
if((fa>fb)){goto L106ba4e;}
L106ba45:;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106bad6;}
L106ba4e:;
esi=esi-0x18u;
eax=(edx-0x4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106bac0;}
L106ba58:;
x1=MV(esi,0);
eax=M32(edx-0x4u,0);
x0=v_q(M64(esi,16));
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esi,4)=(u8)eax;
eax=M32(edx,4);
ecx=M32(edx,8);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edx,12);
ecx=M32(ebp-0x4u,0);
M32(esi,16)=eax;
eax=M32(edx,16);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=x1;
M32(esi,20)=eax;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edx-0x4u,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x40u,0);
x1=S_psrldq(x1,12);
M32(edx,12)=eax;
eax=M32(ebp-0x3cu,0);
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,16)=eax;
L106bac0:;
eax=M32(ebp-0xcu,0);
ecx=ecx-0x18u;
edx=edx-0x18u;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106ba20;}
L106bad4:;
goto L106bad9;
L106bad6:;
eax=M32(ebp-0xcu,0);
L106bad9:;
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
L106bae1:;
if((fa!=fb)){goto L106bbd5;}
L106bae7:;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106bd6a;}
L106baf0:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106bb59;}
L106baf4:;
x1=MV(esi,0);
eax=M32(edi,0);
x0=v_q(M64(esi,16));
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,4)=(u8)eax;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=x1;
M32(esi,20)=eax;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edi,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edi,4)=(u8)eax;
eax=M32(ebp-0x58u,0);
x1=S_psrldq(x1,12);
M32(edi,16)=eax;
eax=M32(ebp-0x54u,0);
M32(edi,8)=x0[0];
M32(edi,12)=x1[0];
M32(edi,20)=eax;
L106bb59:;
x1=MV(esi,0);
edi=edi+0x18u;
eax=M32(edx,0);
x0=v_q(M64(esi,16));
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(esi,4)=(u8)eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edx,16);
ecx=M32(ebp-0x4u,0);
M32(esi,16)=eax;
eax=M32(edx,20);
M32(esi,20)=eax;
esi=esi+0x18u;
M64(ebp-0x70u,0)=v_lo64(x0);
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
M32(edx,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x70u,0);
x1=S_psrldq(x1,12);
M32(edx,8)=x0[0];
M32(edx,12)=x1[0];
M32(edx,16)=eax;
eax=M32(ebp-0x6cu,0);
M32(edx,20)=eax;
edx=edx+0x18u;
eax=M32(ebx,8);
M32(ebp-0x10u,0)=edi;
goto L106b953;
L106bbd5:;
ecx=ecx+0xffffffe8u;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106bce6;}
L106bbe4:;
esi=esi-0x18u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106bc67;}
L106bbef:;
x1=MV(ecx,0);
eax=M32(esi,0);
x0=v_q(M64(ecx,16));
edx=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ecx,4)=(u8)eax;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edx,8)=eax;
eax=edx;
M64(ebp-0x88u,0)=v_lo64(x0);
x0=x1;
x0=S_psrldq(x0,4);
M32(eax,12)=ecx;
ecx=edx;
eax=M32(esi,16);
edx=M32(ebp-0x8u,0);
M32(ecx,16)=eax;
eax=M32(esi,20);
M32(ecx,20)=eax;
eax=x0[0];
x0=x1;
M32(esi,0)=x1[0];
x0=S_psrldq(x0,8);
M8(esi,4)=(u8)eax;
eax=M32(ebp-0x88u,0);
x1=S_psrldq(x1,12);
M32(esi,8)=x0[0];
M32(esi,12)=x1[0];
M32(esi,16)=eax;
eax=M32(ebp-0x84u,0);
M32(esi,20)=eax;
L106bc67:;
x1=MV(esi,0);
edi=edi-0x18u;
x0=v_q(M64(esi,16));
M64(ebp-0xa0u,0)=v_lo64(x0);
x0=x1;
x0=S_psrldq(x0,4);
eax=M32(edi,0);
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,4)=(u8)eax;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edi,16);
ecx=M32(ebp-0x4u,0);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=x0[0];
x0=x1;
M32(edi,0)=x1[0];
x0=S_psrldq(x0,8);
M8(edi,4)=(u8)eax;
eax=M32(ebp-0xa0u,0);
M32(edi,16)=eax;
eax=M32(ebp-0x9cu,0);
x1=S_psrldq(x1,12);
M32(edi,20)=eax;
eax=M32(ebx,8);
M32(ebp-0x10u,0)=edi;
M32(edi,8)=x0[0];
M32(edi,12)=x1[0];
goto L106b956;
L106bce6:;
x1=MV(edx,0);
eax=M32(ecx,0);
x0=v_q(M64(edx,16));
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(edx,4)=(u8)eax;
eax=M32(ecx,8);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ecx,12);
M32(edx,12)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edx,8)=eax;
M64(ebp-0xb8u,0)=v_lo64(x0);
x0=x1;
x0=S_psrldq(x0,4);
eax=M32(ecx,16);
M32(edx,16)=eax;
eax=M32(ecx,20);
M32(edx,20)=eax;
edx=ecx;
eax=x0[0];
x0=x1;
x0=S_psrldq(x0,8);
M32(ecx,0)=x1[0];
M8(ecx,4)=(u8)eax;
eax=M32(ebp-0xb8u,0);
M32(edx,8)=x0[0];
edx=M32(ebp-0x8u,0);
M32(ecx,16)=eax;
edx=edx+0x18u;
eax=M32(ebp-0xb4u,0);
x1=S_psrldq(x1,12);
M32(ecx,20)=eax;
eax=M32(ebx,8);
M32(ecx,12)=x1[0];
goto L106b953;
L106bd6a:;
eax=M32(ebp-0x1cu,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106bd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106bd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
edi=edx;
eax=(ecx-0x1u);
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106be07;}
L106bda5:;
edi=edi+edi;
eax=(edi+edi*2);
ecx=(ebx+eax*8);
eax=M32(ecx,60);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106bdc6;}
L106bdb5:;
if((ca<cb)){goto L106bdbf;}
L106bdb7:;
eax=M32(ecx,56);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106bdc6;}
L106bdbf:;
eax=0x1u;
goto L106bdcb;
L106bdc6:;
eax=0x2u;
L106bdcb:;
edi=edi+eax;
eax=(edi+edi*2);
esi=(ebx+eax*8);
eax=(edx+edx*2);
edx=(ebx+eax*8);
eax=M32(esi,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,4)=(u8)eax;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edx,8)=eax;
M32(edx,12)=ecx;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=M32(esi,20);
M32(edx,20)=eax;
edx=edi;
eax=M32(ebp-0xcu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106bda5;}
L106be04:;
ecx=M32(ebp,8);
L106be07:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106be42;}
L106be0b:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L106be42;}
L106be10:;
eax=(ecx+ecx*2);
esi=(ebx+eax*8);
eax=(edx+edx*2);
edx=(ebx+eax*8);
eax=M32(esi-0x18u,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x14u,0));
M8(edx,4)=(u8)eax;
eax=M32(esi-0x10u,0);
ecx=M32(esi-0xcu,0);
M32(edx,8)=eax;
M32(edx,12)=ecx;
eax=M32(esi-0x8u,0);
M32(edx,16)=eax;
eax=M32(esi-0x4u,0);
M32(edx,20)=eax;
edx=M32(ebp-0x10u,0);
L106be42:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L106bea9;}
L106be4a:;

L106be50:;
esi=M32(ebp-0x4u,0);
edi=(edx-0x1u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(edi+edi*2);
ecx=M32(esi+eax*8,12);
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106beac;}
L106be64:;
if((ca<cb)){goto L106be6f;}
L106be66:;
ecx=M32(esi+eax*8,8);
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106beac;}
L106be6f:;
ecx=(edx+edx*2);
edx=esi;
esi=(edx+ecx*8);
ecx=M32(edx+eax*8,0);
M32(esi,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+eax*8,4));
M8(esi,4)=(u8)ecx;
ecx=M32(edx+eax*8,8);
edx=M32(edx+eax*8,12);
M32(esi,12)=edx;
edx=M32(ebp-0x4u,0);
M32(esi,8)=ecx;
ecx=M32(edx+eax*8,16);
M32(esi,16)=ecx;
eax=M32(edx+eax*8,20);
edx=edi;
M32(esi,20)=eax;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106be50;}
L106bea9:;
esi=M32(ebp-0x4u,0);
L106beac:;
eax=(edx+edx*2);
edx=(esi+eax*8);
eax=M32(ebx,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,4)=(u8)eax;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(edx,8)=eax;
M32(edx,12)=ecx;
eax=M32(ebx,16);
edi=M32(esp,0);esp+=4;
M32(edx,16)=eax;
eax=M32(ebx,20);
esi=M32(esp,0);esp+=4;
M32(edx,20)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106bee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L106bee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106bf04;}
L106bef1:;
if((ca<cb)){goto L106befb;}
L106bef3:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106bf04;}
L106befb:;
edx=edi;
ecx=esi;
CP(0x106bf04)g_esp=esp;eax=f_106b5d0(ecx,edx);esp+=4;
L106bf04:;
ecx=M32(ebp,8);
eax=M32(ecx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106bf3e;}
L106bf0f:;
if((ca<cb)){goto L106bf19;}
L106bf11:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106bf3e;}
L106bf19:;
edx=esi;
CP(0x106bf20)g_esp=esp;eax=f_106b5d0(ecx,edx);esp+=4;
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L106bf3e;}
L106bf28:;
if((ca<cb)){goto L106bf32;}
L106bf2a:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106bf3e;}
L106bf32:;
edx=edi;
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_106b5d0(ecx,edx);esp+=4;return eax;
L106bf3e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106bf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106bf50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d05354u;
esp-=4;M32(esp,0)=0x380f13cu;
SG(edi);CP(0x106bf68)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_106bf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106bf70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d05364u;
esp-=4;M32(esp,0)=0x380f168u;
SG(edi);CP(0x106bf88)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_106bf90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106bf90:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d0537cu;
esp-=4;M32(esp,0)=0x380f18cu;
SG(edi);CP(0x106bfa8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_106bfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L106bfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(esp,28)=edi;
eax=(u32)(i32)(i8)M8(edi,28);
M32(esp,16)=eax;

L106bfd0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp+esi,16));
eax=M32(ebx,4);
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106bfe7;}
L106bfe0:;
M8(eax,0)=(u8)ecx;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L106bff4;
L106bfe7:;
ecx=(esp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x106bff4)g_esp=esp;eax=f_a7aab0(ecx,0);esp+=12;edx=RG(edx);
L106bff4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106bfd0;}
L106bffa:;
eax=(edi+16);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x106c005)g_esp=esp;eax=f_105fee0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,8);
ecx=M32(eax,24);
eax=M32(eax,28);
M32(esp,20)=eax;
eax=(esp+16);
M32(esp,16)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x106c022)g_esp=esp;eax=f_105fee0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,12);
ecx=M32(eax,24);
eax=M32(eax,28);
M32(esp,20)=eax;
eax=(esp+16);
M32(esp,16)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x106c03f)g_esp=esp;eax=f_105fee0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebx,4);
ecx=ebx;
esi=esi-M32(ebx,0);
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x106c04f)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
M8(esi+ecx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0);
M8(esp,15)=(u8)eax;
{u8 a=M8(edi,24),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106c1e3;}
L106c066:;
ecx=M32(ebp,8);
edi=M32(edi,36);
eax=(u8)eax;
esi=M32(ecx,4);
esi=esi-M32(ecx,0);
ebx=(eax+eax*8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106c080)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
x0=v_d(M32(edi+ebx*8,56));
M32(esp,16)=x0[0];
ecx=M32(eax,0);
eax=M32(esp,16);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebp,8);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx,0);
M8(ecx+esi,2)=(u8)edx;
edx=M32(ebp,8);
ecx=M32(edx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=edx;
esi=M32(edx,4);
esi=esi-M32(edx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106c0d0)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
x0=v_d(M32(edi+ebx*8,60));
M32(esp,16)=x0[0];
ecx=M32(eax,0);
eax=M32(esp,16);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebp,8);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx,0);
M8(ecx+esi,2)=(u8)edx;
edx=M32(ebp,8);
ecx=M32(edx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=edx;
esi=M32(edx,4);
esi=esi-M32(edx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106c120)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
x0=v_d(M32(edi+ebx*8,64));
M32(esp,16)=x0[0];
ecx=M32(eax,0);
eax=M32(esp,16);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebp,8);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx,0);
M8(ecx+esi,2)=(u8)edx;
edx=M32(ebp,8);
ecx=M32(edx,0);
M8(ecx+esi,3)=(u8)eax;
esi=M32(edx,4);
ecx=edx;
esi=esi-M32(edx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106c170)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
x0=v_d(M32(edi+ebx*8,68));
M32(esp,16)=x0[0];
ecx=M32(eax,0);
eax=M32(esp,16);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebp,8);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx,0);
M8(ecx+esi,2)=(u8)edx;
edx=M32(ebp,8);
ecx=M32(edx,0);
M8(ecx+esi,3)=(u8)eax;
eax=(ebx+2);
eax=(edi+eax*8);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x106c1be)g_esp=esp;eax=f_1093730(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+36);
ecx=(ecx+ebx*8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x106c1cc)g_esp=esp;eax=f_1093730(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
edi=M32(esp,28);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=M8(edi,24);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106c066;}
L106c1e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_106c1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106c1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
M32(esp,20)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edi,26));
{u8 a=M8(edi,24),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106c2b5;}
L106c20f:;
eax=M32(ebp,12);
esi=0;
x0=v_d(M32(ebp,20));
eax=eax+0x30u;
M32(esp,16)=eax;
L106c220:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=1;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M8(esp,15)=(u8)edx;
eax=M32(ebp,24);
if(((i8)fr==0)){goto L106c272;}
L106c22f:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106c272;}
L106c235:;
x1=v_q(M64(0x3990480u,0));
x0=S_cvtps2pd(x0,x0);
ecx=M32(ebp,8);
eax=M32(edi,36);
{u32 t=(ebp+8),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_divsd(x1,x0);
x2=x1;
x0=x1;
x2=S_mulsd(x2,v_q(M64(ecx,0)));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
x2=S_unpcklpd(x2,x0);
M64(eax+esi,0)=v_lo64(x2);
x2=S_unpckhpd(x2,x2);
M64(eax+esi,8)=v_lo64(x2);
goto L106c298;
L106c272:;
ecx=M32(edi,36);
x3=x0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx+esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0x106c28b)g_esp=esp;eax=f_1093180(ecx,0);esp+=24;edx=RG(edx);
{u32 t=(ebp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+16),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
L106c298:;
ecx=M32(esp,20);
esi=esi+0x48u;
eax=M8(edi,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(ebp,20));
M32(esp,20)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106c220;}
L106c2b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_106c2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106c2c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x80u;
x0=v_d(M32(ebx,40));
edx=ecx;
x1=v_q(M64(0x3990480u,0));
ecx=(ecx&0xffffff00u)|(u8)(0);
x0=S_cvtps2pd(x0,x0);
eax=M32(ebx,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x44u,0)=edx;
eax=M32(eax,4);
M32(ebp-0x14u,0)=eax;
x1=S_divsd(x1,x0);
M8(ebp-0x1u,0)=(u8)ecx;
M64(ebp-0x50u,0)=v_lo64(x1);
{u8 a=M8(edx,24),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106c641;}
L106c313:;
eax=M32(ebx,24);
esi=M32(ebx,28);
eax=eax+0x30u;
edi=M32(ebx,16);
esi=esi+0x40u;
edi=edi+0x40u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x40u,0)=edi;

L106c330:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,26));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L106c392;}
L106c339:;
{u8 a=M8(ebx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106c392;}
L106c33f:;
eax=M32(ebx,12);
x1=MV(edi-0x20u,0);
x2=MV(edi-0x30u,0);
x4=MV(edi-0x40u,0);
x0=x2;
x7=v_q(M64(eax,0));
x6=x4;
eax=M32(ebx,20);
x3=MV(edi-0x10u,0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_unpckhps(x2,x1);
esi=M32(eax,0);
x4=S_unpckhps(x4,x1);
x6=S_unpcklps(x6,x1);
x0=S_unpcklps(x0,x1);
x1=MV(edi,16);
x4=S_unpcklps(x4,x2);
x2=MV(edi,0);
edi=edi+0x60u;
M32(ebp-0xcu,0)=esi;
esi=M32(eax,4);
eax=eax+0x8u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x40u,0)=edi;
M32(ebx,20)=eax;
goto L106c3e3;
L106c392:;
x1=MV(esi-0x20u,0);
eax=M32(ebp-0x8u,0);
edi=M32(ebx,32);
x2=MV(esi-0x30u,0);
x4=MV(esi-0x40u,0);
x0=x2;
x7=v_q(M64(eax,0));
x6=x4;
eax=M32(edi,0);
x3=MV(esi-0x10u,0);
{u32 t=(ebp-0x8u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_unpckhps(x2,x1);
x4=S_unpckhps(x4,x1);
x6=S_unpcklps(x6,x1);
x0=S_unpcklps(x0,x1);
x1=MV(esi,16);
x4=S_unpcklps(x4,x2);
x2=MV(esi,0);
esi=esi+0x60u;
M32(ebp-0xcu,0)=eax;
eax=M32(edi,4);
edi=edi+0x8u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=esi;
M32(ebx,32)=edi;
L106c3e3:;
x7=S_mulsd(x7,v_q(M64(ebp-0x50u,0)));
x5=x3;
eax=M32(edx,8);
x6=S_unpcklps(x6,x0);
x0=x2;
x2=S_unpckhps(x2,x1);
x3=S_unpckhps(x3,x1);
x0=S_unpcklps(x0,x1);
x5=S_unpcklps(x5,x1);
x3=S_unpcklps(x3,x2);
x5=S_unpcklps(x5,x0);
x2=S_cvtpd2ps(x2,x7);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106c421;}
L106c40e:;
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=edi;
goto L106c430;
L106c421:;
eax=M32(eax,32);
eax=M32(eax,44);
esi=M32(eax,16);
eax=M32(eax,20);
M32(ebp-0x28u,0)=eax;
L106c430:;
eax=M32(edx,12);
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106c44a;}
L106c43a:;
x0=(V){0,0,0,0};
M64(ebp-0x30u,0)=v_lo64(x0);
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
goto L106c456;
L106c44a:;
eax=M32(eax,32);
eax=M32(eax,44);
edx=M32(eax,16);
eax=M32(eax,20);
L106c456:;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106c4d7;}
L106c466:;
eax=M32(ebx,36);
x0=x2;
x0=S_mulss(x0,x6);
x1=x2;
eax=M32(eax,0);
M32(ebp-0x68u,0)=x0[0];
x0=x6;
x0=S_shufps(x0,x6,85);
x1=S_mulss(x1,x0);
x0=x2;
eax=M32(eax+edx*4,0);
x6=S_shufps(x6,x6,170);
x0=S_mulss(x0,x6);
M32(ebp-0x64u,0)=x1[0];
x1=x2;
edx=M32(eax,16);
esi=M32(eax,20);
eax=M32(ebp-0x14u,0);
M32(ebp-0x60u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
M32(ebp-0x80u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
x1=S_mulss(x1,x0);
x0=x2;
x4=S_shufps(x4,x4,170);
x0=S_mulss(x0,x4);
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x78u,0)=x0[0];
goto L106c50f;
L106c4d7:;
x0=(V){0,0,0,0};
M32(ebp-0x68u,0)=0x0u;
M64(ebp-0x10u,0)=v_lo64(x0);
esi=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
L106c50f:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106c57e;}
L106c516:;
eax=M32(ebx,36);
x0=x5;
x0=S_mulss(x0,x2);
eax=M32(eax,0);
M32(ebp-0x5cu,0)=x0[0];
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_mulss(x0,x2);
eax=M32(eax+edi*4,0);
x5=S_shufps(x5,x5,170);
x5=S_mulss(x5,x2);
M32(ebp-0x58u,0)=x0[0];
x0=x3;
edi=M32(eax,16);
x0=S_mulss(x0,x2);
M32(ebp-0x1cu,0)=edi;
edi=M32(eax,20);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x74u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,170);
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x2);
M32(ebp-0x54u,0)=x5[0];
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x6cu,0)=x3[0];
goto L106c5bc;
L106c57e:;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x0u;
M64(ebp-0x20u,0)=v_lo64(x0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
L106c5bc:;
eax=(u8)ecx;
ecx=(eax+eax*2);
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,8);
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L106c64c;}
L106c5ce:;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106c5dc;}
L106c5d3:;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106c5dc;}
L106c5d8:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L106c5de;
L106c5dc:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L106c5de:;
edx=(ecx+12);
esi=(ecx+24);
edi=(ecx+36);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L106c665;}
L106c5eb:;
x0=v_q(M64(ebp-0x5cu,0));
eax=M32(ebp-0x54u,0);
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x68u,0));
M32(ecx,8)=eax;
eax=M32(ebp-0x60u,0);
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x74u,0));
M32(edx,8)=eax;
eax=M32(ebp-0x6cu,0);
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M32(esi,8)=eax;
eax=M32(ebp-0x78u,0);
L106c620:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=M32(ebp-0x44u,0);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
esi=M32(ebp-0x3cu,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
edi=M32(ebp-0x40u,0);
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=M8(edx,24);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106c330;}
L106c641:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;return eax;
L106c64c:;
eax=M32(ebp-0x2cu,0);
edx=(ecx+12);
esi=(ecx+24);
edi=(ecx+36);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106c5eb;}
L106c65d:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106c5eb;}
L106c665:;
x0=v_q(M64(ebp-0x68u,0));
eax=M32(ebp-0x60u,0);
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x5cu,0));
M32(ecx,8)=eax;
eax=M32(ebp-0x54u,0);
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
M32(edx,8)=eax;
eax=M32(ebp-0x78u,0);
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x74u,0));
M32(esi,8)=eax;
eax=M32(ebp-0x6cu,0);
goto L106c620;
}
u32 f_106c6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L106c6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x528u;
eax=M32(ebp,24);
M32(esp,44)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=edx;
M32(esp,32)=ecx;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106ccc1;}
L106c6c8:;
eax=M32(eax,0);
edi=M32(eax+ecx*4,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
M8(esp,15)=(u8)eax;
eax=(u8)eax;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106c76f;}
L106c6e3:;
x2=v_d(M32(ebp,52));
edx=(esp+308);
esi=0;
M32(esp,16)=eax;

L106c700:;
M32(edx-0xcu,0)=0xff800000u;
edx=(edx+176);
M32(edx-0xb8u,0)=0xff800000u;
x1=(V){0,0,0,0};
M32(edx-0xb4u,0)=0x7f800000u;
M32(edx-0xb0u,0)=0x7f800000u;
ecx=M32(edi,36);
ecx=ecx+esi;
esi=esi+0x48u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_cvtss2sd(x1,x2);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ecx,0)));
M64(edx-0xd4u,0)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(ecx,8)));
M64(edx-0xccu,0)=v_lo64(x1);
eax=M32(ecx,56);
M32(edx-0xacu,0)=eax;
eax=M32(ecx,64);
M32(edx-0xa8u,0)=eax;
if((fa!=fb)){goto L106c700;}
L106c76f:;
x0=MV(0x3993a10u,0);
MV(esp,128)=x0;
x0=MV(0x3993a10u,0);
MV(esp,144)=x0;
x0=MV(0x3993a10u,0);
MV(esp,160)=x0;
x0=MV(0x3993a10u,0);
MV(esp,80)=x0;
x0=MV(0x3993a10u,0);
MV(esp,96)=x0;
x0=MV(0x3993a10u,0);
MV(esp,112)=x0;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106c7fb;}
L106c7c7:;
ecx=esi;
CP(0x106c7ce)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
MV(esp,128)=x0;
x0=MV(esi,184);
MV(esp,144)=x0;
x0=MV(esi,200);
MV(esp,160)=x0;
L106c7fb:;
ecx=M32(ebp,44);
eax=M32(ebp,36);
esi=M32(esp,32);
ecx=M32(ecx,0);
edx=M32(eax,0);
eax=M32(ecx+esi*8,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esp,20)=eax;
eax=M32(ecx+esi*8,4);
esi=M32(edi,12);
M32(esp,16)=esi;
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
{u8 a=M8(edi,32),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(esp,24)=ecx;
if(((i8)fr==0)){goto L106c998;}
L106c839:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106c963;}
L106c841:;
eax=M32(esi,32);
ecx=M32(esp,16);
esi=M32(eax,44);
CP(0x106c850)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+84);
x0=MV(eax,168);
MV(esp,84)=x0;
x0=MV(eax,184);
MV(esp,100)=x0;
x0=MV(eax,200);
MV(esp,116)=x0;
x0=v_q(M64(esi,120));
M64(esp,180)=v_lo64(x0);
eax=M32(esi,128);
M32(esp,188)=eax;
x0=v_q(M64(esi,132));
M64(esp,192)=v_lo64(x0);
eax=M32(esi,140);
M32(esp,200)=eax;
x0=v_q(M64(esi,120));
M64(esp,252)=v_lo64(x0);
eax=M32(esi,128);
M32(esp,260)=eax;
x0=v_q(M64(esi,132));
M64(esp,264)=v_lo64(x0);
eax=M32(esi,140);
M32(esp,272)=eax;
x0=v_q(M64(esi,108));
M64(esp,240)=v_lo64(x0);
eax=M32(esi,116);
M32(esp,248)=eax;
x0=MV(esi,72);
MV(esp,204)=x0;
x0=MV(esi,88);
MV(esp,220)=x0;
eax=M32(esi,104);
x0=v_d(M32(ebp,52));
esi=M32(esp,32);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
M32(esp,240)=eax;
eax=(esp+280);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+140);
M32(esp,68)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+192);
M32(esp,76)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+76);
goto L106c9fe;
L106c963:;
x0=v_d(M32(ebp,52));
edx=(esp+80);
esi=M32(esp,28);
eax=(esp+272);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
M32(esp,72)=eax;
esp-=4;M32(esp,0)=edx;
edx=(esp+140);
M32(esp,80)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+84);
goto L106c9fe;
L106c998:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106c9cb;}
L106c99c:;
ecx=esi;
CP(0x106c9a3)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
ecx=M32(esp,24);
MV(esp,80)=x0;
x0=MV(esi,184);
MV(esp,96)=x0;
x0=MV(esi,200);
MV(esp,112)=x0;
L106c9cb:;
x0=v_d(M32(ebp,52));
edx=(esp+80);
esi=M32(esp,28);
eax=(esp+272);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
M32(esp,80)=eax;
esp-=4;M32(esp,0)=edx;
edx=(esp+140);
M32(esp,88)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+92);
L106c9fe:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,20);CP(0x106ca0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,40);
eax=M32(ebp,44);
edx=M32(ecx,0);
eax=M32(eax,0);
ecx=M32(esp,32);
esi=M32(eax+ecx*8,4);
eax=M32(eax+ecx*8,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,24)=eax;
M32(esp,40)=esi;
eax=M32(eax+edx,4);
{u32 a=eax,b=M32(esi+edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,28);
if((ca<cb)){goto L106caf7;}
L106ca3f:;
if((fa>fb)){goto L106ca59;}
L106ca41:;
eax=M32(esp,24);
ecx=M32(esp,40);
eax=M32(eax+edx,0);
{u32 a=eax,b=M32(ecx+edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,32);
if((fa<=fb)){goto L106caf7;}
L106ca59:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106caf7;}
L106ca64:;
eax=(esp+384);
edx=esi;

L106ca70:;
eax=(eax+176);
x0=MV(eax-0x90u,0);
x1=MV(eax-0xb0u,0);
x2=MV(eax-0xa0u,0);
MV(eax-0xb0u,0)=x0;
x0=MV(eax-0x80u,0);
MV(eax-0xa0u,0)=x0;
MV(eax-0x90u,0)=x1;
MV(eax-0x80u,0)=x2;
x0=MV(eax-0xd0u,0);
x1=MV(eax-0xf0u,0);
x2=MV(eax-0xe0u,0);
MV(eax-0xf0u,0)=x0;
x0=MV(eax-0xc0u,0);
MV(eax-0xe0u,0)=x0;
MV(eax-0xd0u,0)=x1;
MV(eax-0xc0u,0)=x2;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L106ca70;}
L106cae5:;
eax=M32(ebp,28);
eax=M32(eax,0);
edx=M32(eax+ecx*4,0);
eax=M32(ebp,32);
eax=M32(eax,0);
esi=M32(eax+ecx*4,0);
goto L106cb12;
L106caf7:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,28);
eax=M32(eax,0);
edx=M32(eax+ecx*4,0);
eax=M32(ebp,32);
eax=M32(eax,0);
esi=M32(eax+ecx*4,0);
if((fa<=fb)){goto L106ccb0;}
L106cb12:;
eax=(edx+edx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=(edx*8);
M32(esp,16)=eax;
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,48)=eax;
eax=(esi*8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=0;
M32(esp,44)=edx;
edx=(esp+292);
M32(esp,20)=eax;
M32(esp,24)=ecx;
L106cb53:;
eax=M32(ebp,48);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106cba1;}
L106cb5c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,26));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L106cba1;}
L106cb65:;
eax=M32(ebp,20);
x0=MV(edx-0x14u,0);
eax=M32(eax,0);
MV(eax+esi,0)=x0;
esi=esi+0x10u;
eax=M32(ebp,16);
ecx=M32(eax,0);
ecx=ecx+M32(esp,20);
eax=M32(edx-0x4u,0);
{u32 t=(esp+20),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx,0)=eax;
eax=M32(edx,0);
M32(ecx,4)=eax;
eax=M32(ebp,12);
ecx=M32(esp,48);
eax=M32(eax,0);
eax=eax+ecx;
ecx=ecx+0x60u;
M32(esp,48)=ecx;
goto L106cc1d;
L106cba1:;
eax=M32(esp,36);
ecx=M32(esp,44);
x0=MV(edx-0x14u,0);
{u32 t=(esp+44),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
MV(ecx+eax,48)=x0;
x2=v_q(M64(edx-0x4u,0));
eax=M32(esp,36);
x0=S_cvtps2pd(x0,x2);
eax=M32(eax,0);
MV(ecx+eax,32)=x0;
x2=v_q(M64(edx,4));
eax=M32(esp,36);
x0=S_cvtps2pd(x0,x2);
eax=M32(eax,0);
MV(eax+ecx,0)=x0;
x2=v_q(M64(edx,12));
eax=M32(esp,36);
x0=S_cvtps2pd(x0,x2);
eax=M32(eax,0);
MV(ecx+eax,16)=x0;
eax=M32(ebp,8);
ecx=M32(eax,0);
ecx=ecx+M32(esp,16);
eax=M32(edx,20);
{u32 t=(esp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx,0)=eax;
eax=M32(edx,24);
M32(ecx,4)=eax;
eax=M32(esp,52);
ecx=M32(esp,40);
eax=M32(eax,0);
eax=eax+ecx;
ecx=ecx+0x60u;
M32(esp,40)=ecx;
L106cc1d:;
x4=MV(edx,28);
x3=MV(edx,44);
x2=x4;
x5=MV(edx,92);
x6=MV(edx,108);
x1=x5;
ecx=M32(esp,24);
x2=S_unpcklps(x2,x3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_unpcklps(x1,x6);
x0=x2;
x4=S_unpckhps(x4,x3);
x0=S_unpcklps(x0,x1);
MV(eax,0)=x0;
x2=S_unpckhps(x2,x1);
MV(eax,16)=x2;
x5=S_unpckhps(x5,x6);
x4=S_unpcklps(x4,x5);
MV(eax,32)=x4;
x4=MV(edx,60);
x5=MV(edx,124);
x2=x4;
x3=MV(edx,76);
x1=x5;
x6=MV(edx,140);
edx=edx+0xb0u;
x2=S_unpcklps(x2,x3);
x0=x2;
x5=S_unpckhps(x5,x6);
x4=S_unpckhps(x4,x3);
x1=S_unpcklps(x1,x6);
x4=S_unpcklps(x4,x5);
x2=S_unpckhps(x2,x1);
MV(eax,80)=x4;
x0=S_unpcklps(x0,x1);
MV(eax,64)=x2;
MV(eax,48)=x0;
M32(esp,24)=ecx;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106cb53;}
L106ccac:;
ecx=M32(esp,32);
L106ccb0:;
eax=M32(ebp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106c6c8;}
L106ccc1:;
ecx=M32(ebp,48);
x1=(V){0,0,0,0};
x2=v_d(M32(ecx,308));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L106cd46;}
L106ccd8:;
x0=v_d(M32(ecx,312));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L106cd1b;}
L106cce9:;
edx=M32(ebp,8);
eax=0;
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106cd7e;}
L106ccf9:;

L106cd00:;
M32(ecx+eax*8,0)=0x3f800000u;
M32(ecx+eax*8,4)=0x3f800000u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106cd00;}
L106cd15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L106cd1b:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L106cd46;}
L106cd24:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=(ecx+eax*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106cd7e;}
L106cd33:;
M32(ecx,0)=0x3f800000u;
ecx=ecx+0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106cd33;}
L106cd40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L106cd46:;
x0=v_d(M32(ecx,312));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L106cd7e;}
L106cd57:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=(ecx+eax*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106cd7e;}
L106cd66:;

L106cd70:;
M32(ecx,4)=0x3f800000u;
ecx=ecx+0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106cd70;}
L106cd7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_106cd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L106cd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
eax=M8(ebp,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
esi=0;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,12)=edx;
eax=M32(edi,8);
M32(esp,28)=ecx;
M32(esp,20)=esi;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(ebp,48)));
M32(esp,24)=eax;
M32(esp,16)=x0[0];
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106cfa0;}
L106cdd7:;
eax=M32(eax,0);
ecx=M32(eax+esi*8,0);
edx=M32(eax+esi*8,4);
eax=M32(ebp,12);
M32(esp,44)=ecx;
ecx=(ecx+ecx*2);
M32(esp,40)=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,0);
ecx=ecx+eax;
M32(esp,36)=ecx;
ecx=(edx+edx*2);
edx=M32(edi,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
eax=M32(edx,0);
eax=M32(eax,0);
ecx=M32(eax+esi*4,0);
eax=M32(edx,8);
eax=M32(eax,0);
ecx=(eax+ecx*4);
eax=M32(edx,4);
M32(esp,8)=ecx;
eax=M32(eax,0);
eax=M32(eax+esi*4,0);
eax=(ecx+eax*4);
M32(esp,48)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106cf8e;}
L106ce32:;
esi=M32(ecx,0);
eax=M32(ebp,8);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
edi=M32(eax+esi*4,0);
eax=M32(ebp,28);
edx=M32(edi,0);
eax=M32(eax,0);
ecx=M32(eax+esi*4,0);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
eax=M32(eax,0);
eax=(eax+ecx*8);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
ecx=ecx+M32(eax,0);
eax=M32(ebp,32);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
eax=M32(eax,0);
eax=M32(eax+esi*4,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0x106ce77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(0x3993a10u,0);
MV(esp,112)=x0;
x0=MV(0x3993a10u,0);
MV(esp,128)=x0;
x0=MV(0x3993a10u,0);
MV(esp,144)=x0;
x0=MV(0x3993a10u,0);
MV(esp,64)=x0;
x0=MV(0x3993a10u,0);
MV(esp,80)=x0;
x0=MV(0x3993a10u,0);
MV(esp,96)=x0;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106cefd;}
L106cecc:;
ecx=esi;
CP(0x106ced3)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
MV(esp,112)=x0;
x0=MV(esi,184);
MV(esp,128)=x0;
x0=MV(esi,200);
MV(esp,144)=x0;
L106cefd:;
{u8 a=M8(edi,32),b=0x2u;u8 r=a&b;(void)r;fr=r;}
esi=M32(edi,12);
if(((i8)fr==0)){goto L106cf0c;}
L106cf06:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L106cf10;}
L106cf0a:;
goto L106cf3b;
L106cf0c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L106cf3b;}
L106cf10:;
ecx=esi;
CP(0x106cf17)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
MV(esp,64)=x0;
x0=MV(esi,184);
MV(esp,80)=x0;
x0=MV(esi,200);
MV(esp,96)=x0;
L106cf3b:;
x0=v_d(M32(esp,16));
esi=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
eax=M32(edi,0);
ecx=(esp+68);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+120);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x106cf70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,8);
x0=v_d(M32(esp,16));
ecx=ecx+0x4u;
M32(esp,8)=ecx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106ce32;}
L106cf8b:;
edi=M32(ebp,36);
L106cf8e:;
eax=M32(esp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,20)=esi;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106cdd7;}
L106cfa0:;
esi=M32(esp,12);
ecx=0;
M32(esp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L106d09c;}
L106cfb2:;
M32(esp,52)=ecx;
edx=0;
M32(esp,56)=ecx;
x3=v_q(M64(esp,52));
M32(esp,60)=ecx;
L106cfc6:;
eax=M32(esp,28);
eax=M32(eax,0);
ecx=M32(eax+ecx*4,0);
eax=M32(esp,60);
M64(ecx,528)=v_lo64(x3);
M32(ecx,536)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
eax=M32(eax,0);
x1=v_d(M32(eax+edx,12));
x2=v_d(M32(eax+edx,0));
x0=v_d(M32(eax+edx,24));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,528)));
M32(ecx,528)=x2[0];
x2=v_d(M32(eax+edx,16));
x0=v_d(M32(eax+edx,4));
x1=v_d(M32(eax+edx,28));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,v_d(M32(ecx,532)));
M32(ecx,532)=x2[0];
x1=v_d(M32(eax+edx,20));
x2=v_d(M32(eax+edx,8));
x0=v_d(M32(eax+edx,32));
edx=edx+0x24u;
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,536)));
M32(ecx,536)=x2[0];
ecx=M32(esp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,8)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L106cfc6;}
L106d09c:;
eax=M32(esp,24);
edx=0;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L106d24b;}
L106d0ab:;
esi=0;

L106d0b0:;
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106d170;}
L106d0bf:;
eax=M32(esp,28);
eax=M32(eax,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,4);
eax=M32(eax,0);
eax=M32(eax,0);
x1=v_d(M32(eax+esi,12));
x2=v_d(M32(eax+esi,0));
x0=v_d(M32(eax+esi,24));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,528)));
M32(ecx,528)=x2[0];
x2=v_d(M32(eax+esi,16));
x0=v_d(M32(eax+esi,4));
x1=v_d(M32(eax+esi,28));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,v_d(M32(ecx,532)));
M32(ecx,532)=x2[0];
x1=v_d(M32(eax+esi,20));
x2=v_d(M32(eax+esi,8));
x0=v_d(M32(eax+esi,32));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,536)));
M32(ecx,536)=x2[0];
L106d170:;
eax=M32(esp,24);
eax=M32(eax,0);
ecx=M32(eax+edx*8,4);
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106d236;}
L106d184:;
eax=M32(esp,28);
eax=M32(eax,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,4);
eax=M32(eax,0);
eax=M32(eax,0);
x1=v_d(M32(eax+esi,48));
x2=v_d(M32(eax+esi,36));
x0=v_d(M32(eax+esi,60));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,528)));
M32(ecx,528)=x2[0];
x2=v_d(M32(eax+esi,52));
x0=v_d(M32(eax+esi,40));
x1=v_d(M32(eax+esi,64));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,v_d(M32(ecx,532)));
M32(ecx,532)=x2[0];
x1=v_d(M32(eax+esi,56));
x2=v_d(M32(eax+esi,44));
x0=v_d(M32(eax+esi,68));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(ecx,536)));
M32(ecx,536)=x2[0];
L106d236:;
eax=M32(esp,24);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x48u;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L106d0b0;}
L106d247:;
esi=M32(esp,12);
L106d24b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L106d297;}
L106d24f:;
eax=M32(esp,28);
eax=M32(eax,0);
M32(esp,8)=eax;

L106d260:;
esi=M32(eax,0);
edi=0x3u;
esi=esi+0x210u;

L106d270:;
x0=v_d(M32(esi,0));
g_x0=x0;CP(0x106d279)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=x0[0];
esi=(esi+4);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L106d270;}
L106d285:;
eax=M32(esp,8);
eax=eax+0x4u;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,8)=eax;
if((fa!=fb)){goto L106d260;}
L106d297:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_106d2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106d2a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d05384u;
esp-=4;M32(esp,0)=0x380f1e4u;
SG(edi);CP(0x106d2b8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_106d2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106d2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);CP(0x106d2db)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x380f214u;
eax=esi;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M8(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x7f800000u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,96)=0x3f800000u;
M32(esi,112)=0x3f800000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_106d3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L106d3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
{u8 a=M8(edi,120),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L106dd75;}
L106d3be:;
ecx=M32(ebp,24);
x0=v_d(M32(edi,60));
x0=S_shufps(x0,x0,0);
eax=M32(ebp,20);
x5=MV(ecx,0);
esi=M32(ebp,8);
x2=MV(ecx,12);
x1=v_d(M32(ecx,28));
x4=x5;
x4=S_unpcklps(x4,x2);
x5=S_unpckhps(x5,x2);
x3=x4;
x3=S_shufps(x3,x1,78);
x1=v_d(M32(ecx,32));
x5=S_shufps(x5,x1,68);
x1=v_d(M32(edi,64));
x4=S_shufps(x4,x2,244);
x0=S_mulps(x0,x4);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x3);
MV(esp,208)=x4;
x4=MV(eax,0);
x1=S_addps(x1,x0);
MV(esp,192)=x3;
x0=v_d(M32(edi,68));
x2=x4;
x3=MV(eax,12);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_unpcklps(x2,x3);
MV(esp,224)=x5;
x5=x2;
x2=S_shufps(x2,x3,244);
x1=S_addps(x1,x0);
x4=S_unpckhps(x4,x3);
x6=v_d(M32(edi,112));
x3=v_d(M32(edi,100));
x6=S_cvtps2pd(x6,x6);
x0=x1;
MV(esp,176)=x1;
x0=S_shufps(x0,x1,170);
MV(esp,160)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
x1=v_d(M32(eax,28));
MV(esp,112)=x0;
x0=v_d(M32(edi,52));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
eax=M32(esi,0);
x0=v_d(M32(edi,48));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,56));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x2=v_d(M32(edi,96));
x1=v_q(M64(eax,176));
x2=S_cvtps2pd(x2,x2);
x5=S_addps(x5,x4);
x4=v_d(M32(edi,104));
x3=S_cvtps2pd(x3,x3);
x0=x5;
MV(esp,272)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,256)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x5=v_d(M32(edi,108));
MV(esp,240)=x0;
x0=v_q(M64(eax,0));
x7=x0;
M64(esp,24)=v_lo64(x0);
x5=S_cvtps2pd(x5,x5);
x4=S_cvtps2pd(x4,x4);
x7=S_mulsd(x7,x2);
x0=x1;
x0=S_mulsd(x0,x5);
x7=S_addsd(x7,x0);
x0=x1;
x0=S_mulsd(x0,x6);
M64(esp,144)=v_lo64(x7);
x7=v_q(M64(esp,24));
x7=S_mulsd(x7,x3);
x7=S_addsd(x7,x0);
x0=v_q(M64(esp,24));
x0=S_mulsd(x0,x4);
M64(esp,64)=v_lo64(x7);
x7=v_d(M32(edi,116));
x7=S_cvtps2pd(x7,x7);
x1=S_mulsd(x1,x7);
x0=S_addsd(x0,x1);
x1=v_q(M64(eax,184));
M64(esp,24)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esp,96)=v_lo64(x0);
x0=S_mulsd(x0,x2);
M64(esp,56)=v_lo64(x0);
x0=x1;
x2=v_q(M64(esp,56));
x0=S_mulsd(x0,x5);
x2=S_addsd(x2,x0);
x0=x1;
x0=S_mulsd(x0,x6);
x6=v_q(M64(esp,96));
x1=S_mulsd(x1,x7);
M64(esp,56)=v_lo64(x2);
x2=v_q(M64(esp,96));
x2=S_mulsd(x2,x3);
x6=S_mulsd(x6,x4);
x2=S_addsd(x2,x0);
x0=v_d(M32(edi,72));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,208));
x6=S_addsd(x6,x1);
M64(esp,128)=v_lo64(x2);
x2=v_d(M32(edi,76));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(esp,192));
x2=S_addps(x2,x0);
x0=v_d(M32(edi,80));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,224));
x2=S_addps(x2,x0);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_shufps(x1,x2,170);
x2=S_unpcklps(x2,x0);
M64(edi,96)=v_lo64(x2);
M32(esp,104)=x1[0];
eax=M32(esp,104);
M32(edi,104)=eax;
x4=MV(ecx,0);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x0=v_d(M32(edi,88));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,84));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,92));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
x5=S_unpcklps(x5,x0);
M64(edi,108)=v_lo64(x5);
M32(esp,104)=x1[0];
eax=M32(esp,104);
M32(edi,116)=eax;
x2=v_d(M32(edi,100));
x0=v_d(M32(edi,96));
x0=S_cvtps2pd(x0,x0);
eax=M32(esi,0);
x1=v_d(M32(edi,112));
x0=S_mulsd(x0,v_q(M64(esp,144)));
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,v_q(M64(esp,64)));
x1=S_mulsd(x1,v_q(M64(esp,64)));
x2=S_addsd(x2,x0);
x0=v_d(M32(edi,104));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x2=S_addsd(x2,x0);
x0=v_d(M32(edi,108));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,144)));
x1=S_addsd(x1,x0);
x0=v_d(M32(edi,116));
M64(eax,0)=v_lo64(x2);
eax=M32(esi,0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x1=S_addsd(x1,x0);
M64(eax,176)=v_lo64(x1);
x2=v_d(M32(edi,100));
x0=v_d(M32(edi,96));
x1=v_d(M32(edi,112));
x0=S_cvtps2pd(x0,x0);
eax=M32(esi,0);
x2=S_cvtps2pd(x2,x2);
x0=S_mulsd(x0,v_q(M64(esp,56)));
x2=S_mulsd(x2,v_q(M64(esp,128)));
x1=S_cvtps2pd(x1,x1);
x2=S_addsd(x2,x0);
x0=v_d(M32(edi,104));
x1=S_mulsd(x1,v_q(M64(esp,128)));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x6);
x2=S_addsd(x2,x0);
x0=v_d(M32(edi,108));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,56)));
x1=S_addsd(x1,x0);
x0=v_d(M32(edi,116));
M64(eax,8)=v_lo64(x2);
eax=M32(esi,0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x6);
x1=S_addsd(x1,x0);
M64(eax,184)=v_lo64(x1);
edx=M32(esi,0);
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
M32(edx,56)=0x0u;
M32(edx,112)=0x0u;
M32(edx,116)=0x0u;
M32(edx,120)=0x0u;
M32(edx,80)=0x0u;
M32(edx,84)=0x0u;
M32(edx,88)=0x0u;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
M32(edx,152)=0x0u;
eax=M32(edi,96);
M32(edx,64)=eax;
eax=M32(edi,100);
M32(edx,68)=eax;
eax=M32(edi,104);
M32(edx,72)=eax;
eax=M32(edi,96);
M32(edx,128)=eax;
eax=M32(edi,100);
M32(edx,132)=eax;
eax=M32(edi,104);
M32(edx,136)=eax;
x2=v_d(M32(edi,96));
x1=v_d(M32(edi,100));
x0=v_d(M32(edi,104));
x3=v_d(M32(0x399a9d0u,0));
x2=S_xorps(x2,x3);
x1=S_xorps(x1,x3);
M32(edx,96)=x2[0];
x0=S_xorps(x0,x3);
M32(edx,100)=x1[0];
M32(edx,104)=x0[0];
M32(edx,160)=x2[0];
M32(edx,164)=x1[0];
M32(edx,168)=x0[0];
M32(edx,224)=0x0u;
M32(edx,228)=0x0u;
M32(edx,232)=0x0u;
M32(edx,288)=0x0u;
M32(edx,292)=0x0u;
M32(edx,296)=0x0u;
M32(edx,256)=0x0u;
M32(edx,260)=0x0u;
M32(edx,264)=0x0u;
M32(edx,320)=0x0u;
M32(edx,324)=0x0u;
M32(edx,328)=0x0u;
eax=M32(edi,108);
M32(edx,240)=eax;
eax=M32(edi,112);
M32(edx,244)=eax;
eax=M32(edi,116);
M32(edx,248)=eax;
eax=M32(edi,108);
M32(edx,304)=eax;
eax=M32(edi,112);
M32(edx,308)=eax;
eax=M32(edi,116);
M32(edx,312)=eax;
x2=v_d(M32(edi,108));
x1=v_d(M32(edi,112));
x2=S_xorps(x2,x3);
x0=v_d(M32(edi,116));
x1=S_xorps(x1,x3);
M32(edx,272)=x2[0];
x0=S_xorps(x0,x3);
M32(edx,276)=x1[0];
M32(edx,280)=x0[0];
M32(edx,336)=x2[0];
x2=MV(esp,176);
M32(edx,340)=x1[0];
x1=MV(esp,112);
M32(edx,344)=x0[0];
x0=MV(esp,160);
M32(edx,400)=0x0u;
M32(edx,404)=0x0u;
M32(edx,408)=0x0u;
M32(edx,464)=0x0u;
M32(edx,468)=0x0u;
M32(edx,472)=0x0u;
M32(edx,432)=0x0u;
M32(edx,436)=0x0u;
M32(edx,440)=0x0u;
M32(edx,496)=0x0u;
M32(edx,500)=0x0u;
M32(edx,504)=0x0u;
M32(edx,416)=x2[0];
M32(edx,420)=x1[0];
M32(edx,424)=x0[0];
M32(edx,480)=x2[0];
x2=S_xorps(x2,x3);
M32(edx,484)=x1[0];
x1=S_xorps(x1,x3);
M32(edx,488)=x0[0];
x0=S_xorps(x0,x3);
M32(edx,448)=x2[0];
M32(edx,452)=x1[0];
M32(edx,456)=x0[0];
M32(edx,512)=x2[0];
M32(edx,516)=x1[0];
M32(edx,520)=x0[0];
ecx=M32(ebp,16);
eax=M32(ebp,12);
x1=v_d(M32(ecx,12));
x1=S_subss(x1,v_d(M32(eax,12)));
x3=v_d(M32(ecx,16));
x3=S_subss(x3,v_d(M32(eax,16)));
x4=v_d(M32(ecx,20));
x4=S_subss(x4,v_d(M32(eax,20)));
x2=x1;
M32(esp,12)=x1[0];
x2=S_mulss(x2,v_d(M32(edi,96)));
x1=S_mulss(x1,v_d(M32(edi,108)));
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,100)));
M32(esp,52)=x3[0];
M32(esp,48)=x4[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,104)));
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,112)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,116)));
M32(edx,16)=x2[0];
eax=M32(esi,0);
x1=S_addss(x1,x0);
M32(eax,192)=x1[0];
esi=M32(esi,0);
x1=v_q(M64(esi,0));
x0=v_q(M64(esi,176));
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106daef)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,28);
x5=MV(esp,112);
x6=MV(esp,176);
x0=S_mulss(x0,v_d(M32(ecx,68)));
x1=x6;
x1=S_mulss(x1,v_d(M32(esp,12)));
x7=x6;
x4=MV(esp,160);
M32(esi,384)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=x4;
esi=M32(ebp,8);
x2=MV(esp,256);
eax=M32(esi,0);
x7=S_mulss(x7,x2);
M32(eax,376)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,52)));
eax=M32(esi,0);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,48)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x2);
M32(eax,368)=x1[0];
x1=MV(esp,240);
x3=S_mulss(x3,x1);
x3=S_subss(x3,x0);
x0=x4;
M32(esp,20)=x3[0];
x3=MV(esp,272);
x0=S_mulss(x0,x3);
x7=S_subss(x7,x0);
x0=x6;
x0=S_mulss(x0,x1);
M32(esp,8)=x7[0];
x7=x5;
x7=S_mulss(x7,x3);
x7=S_subss(x7,x0);
x0=v_d(M32(ecx,76));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,16)=x7[0];
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x3);
x4=S_mulss(x4,x2);
x5=S_addss(x5,x6);
x0=S_cvtps2pd(x0,x0);
x5=S_addss(x5,x4);
M64(esp,144)=v_lo64(x0);
MV(esp,112)=x5;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x106dbf4)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(esp,112);
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L106dca5;}
L106dc06:;
x1=v_d(M32(esp,20));
x0=v_d(M32(esp,8));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp,16));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106dc31)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,12)=x0[0];
x0=v_q(M64(esp,144));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x106dc45)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,12));
{double a=v_f(x2),b=MF(0x398f77cu,0);da=a;db=b;}
if((!(da>db))){goto L106dc84;}
L106dc54:;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x1=S_divss(x1,x2);
x2=v_d(M32(esp,20));
x0=x1;
x2=S_mulss(x2,x0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,8)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x1);
goto L106dcb1;
L106dc84:;
x0=S_cvtsd2ss(x0,x0);
x1=x0;
x2=x0;
x1=S_mulss(x1,v_d(M32(edi,100)));
x2=S_mulss(x2,v_d(M32(edi,96)));
x0=S_mulss(x0,v_d(M32(edi,104)));
M32(esp,8)=x1[0];
goto L106dcb1;
L106dca5:;
x0=v_d(M32(esp,16));
x2=v_d(M32(esp,20));
L106dcb1:;
eax=M32(ebp,28);
x3=v_d(M32(eax,80));
eax=M32(esi,0);
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,8)));
x4=x3;
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,100)));
x2=x4;
x2=S_mulss(x2,v_d(M32(edi,96)));
x1=S_mulss(x1,v_d(M32(edi,112)));
x4=S_mulss(x4,v_d(M32(edi,108)));
x2=S_addss(x2,x0);
x0=x3;
x3=S_mulss(x3,v_d(M32(edi,116)));
x0=S_mulss(x0,v_d(M32(edi,104)));
x4=S_addss(x4,x1);
x2=S_addss(x2,x0);
x4=S_addss(x4,x3);
M32(eax,20)=x2[0];
eax=M32(esi,0);
M32(eax,196)=x4[0];
esi=M32(esi,0);
x1=v_q(M64(esi,8));
x0=v_q(M64(esi,184));
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106dd3d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,28);
ecx=M32(ebp,8);
x0=S_mulss(x0,v_d(M32(eax,72)));
M32(esi,388)=x0[0];
eax=M32(ecx,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,380)=x0[0];
eax=M32(ecx,0);
M32(eax,372)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L106dd75:;
eax=M32(ebp,20);
x0=v_d(M32(edi,52));
x0=S_shufps(x0,x0,0);
ecx=M32(ebp,24);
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
eax=M32(ebp,16);
x0=v_d(M32(edi,48));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,56));
x3=MV(ecx,12);
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(ecx,28));
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x4=MV(ecx,0);
x2=x4;
x4=S_unpckhps(x4,x3);
x0=x5;
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x5,170);
MV(esp,128)=x0;
x0=x5;
MV(esp,144)=x5;
x0=S_shufps(x0,x5,85);
x5=x2;
MV(esp,112)=x0;
x0=v_d(M32(edi,64));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,60));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,68));
edi=M32(ebp,12);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
x2=v_d(M32(eax,12));
x2=S_subss(x2,v_d(M32(edi,12)));
x4=S_mulps(x4,x0);
M32(esp,44)=x2[0];
x2=v_d(M32(eax,16));
x5=S_addps(x5,x4);
x2=S_subss(x2,v_d(M32(edi,16)));
x0=x5;
MV(esp,176)=x5;
M32(esp,20)=x2[0];
x1=x5;
x2=v_d(M32(eax,20));
x2=S_subss(x2,v_d(M32(edi,20)));
eax=M32(ebp,8);
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,192)=x0;
esi=M32(eax,0);
MV(esp,160)=x1;
M32(esp,16)=x2[0];
M32(esi,400)=0x0u;
M32(esi,404)=0x0u;
M32(esi,408)=0x0u;
M32(esi,464)=0x0u;
M32(esi,468)=0x0u;
M32(esi,472)=0x0u;
M32(esi,432)=0x0u;
M32(esi,436)=0x0u;
x3=v_d(M32(0x399a9d0u,0));
x2=x5;
M32(esi,440)=0x0u;
x2=S_xorps(x2,x3);
M32(esi,496)=0x0u;
M32(esi,500)=0x0u;
M32(esi,504)=0x0u;
M32(esi,424)=x0[0];
M32(esi,420)=x1[0];
M32(esi,416)=x5[0];
M32(esi,488)=x0[0];
x0=S_xorps(x0,x3);
M32(esi,484)=x1[0];
x1=S_xorps(x1,x3);
M32(esi,480)=x5[0];
M32(esi,456)=x0[0];
M32(esi,452)=x1[0];
M32(esi,448)=x2[0];
M32(esi,520)=x0[0];
M32(esi,516)=x1[0];
M32(esi,512)=x2[0];
x1=v_q(M64(esi,0));
x0=v_q(M64(esi,176));
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106dfb6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,28);
ecx=M32(ebp,8);
x1=v_d(M32(esp,160));
x1=S_mulss(x1,v_d(M32(esp,20)));
x0=S_mulss(x0,v_d(M32(eax,68)));
M32(esi,384)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(ecx,0);
M32(eax,376)=x0[0];
x0=v_d(M32(esp,176));
x0=S_mulss(x0,v_d(M32(esp,44)));
eax=M32(ecx,0);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,192));
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_addss(x1,x0);
M32(eax,368)=x1[0];
esi=M32(ecx,0);
x1=v_q(M64(esi,8));
x0=v_q(M64(esi,184));
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106e041)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,28);
x5=MV(esp,192);
x7=MV(esp,160);
x0=S_mulss(x0,v_d(M32(eax,72)));
x3=x5;
x2=MV(esp,128);
x1=MV(esp,112);
x6=MV(esp,176);
M32(esi,388)=x0[0];
x4=x6;
esi=M32(ebp,8);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=S_mulss(x3,x1);
eax=M32(esi,0);
x4=S_mulss(x4,x2);
M32(eax,380)=x0[0];
x0=x7;
eax=M32(esi,0);
x0=S_mulss(x0,x2);
x2=MV(esp,144);
M32(eax,372)=0x0u;
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x2);
M32(esp,76)=x3[0];
x4=S_subss(x4,x0);
x5=x7;
M32(esp,80)=x4[0];
x0=x6;
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x5=S_subss(x5,x0);
x0=x4;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
M32(esp,84)=x5[0];
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106e108)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,160));
x1=v_d(M32(esp,176));
x1=S_mulss(x1,v_d(M32(esp,144)));
x2=S_mulss(x2,v_d(M32(esp,112)));
M32(esp,52)=x0[0];
x2=S_addss(x2,x1);
x1=v_d(M32(esp,192));
x1=S_mulss(x1,v_d(M32(esp,128)));
x2=S_addss(x2,x1);
x1=x2;
M32(esp,48)=x2[0];
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0x106e157)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebp,16);
M32(esp,8)=x0[0];
x0=v_d(M32(eax,84));
x0=S_subss(x0,v_d(M32(edi,84)));
M32(esp,88)=x0[0];
x0=v_d(M32(eax,88));
x0=S_subss(x0,v_d(M32(edi,88)));
M32(esp,92)=x0[0];
x0=v_d(M32(eax,92));
x0=S_subss(x0,v_d(M32(edi,92)));
eax=M32(esi,0);
esi=M32(esp,12);
x1=v_q(M64(eax,0));
x6=v_d(M32(esi,96));
x3=v_d(M32(esi,108));
x2=v_q(M64(eax,176));
M32(esp,36)=x0[0];
x0=v_d(M32(esi,104));
x0=S_cvtps2pd(x0,x0);
x4=v_d(M32(esi,112));
x7=v_d(M32(esi,100));
M64(esp,24)=v_lo64(x0);
x6=S_cvtps2pd(x6,x6);
x3=S_cvtps2pd(x3,x3);
x0=x6;
x0=S_mulsd(x0,x1);
x4=S_cvtps2pd(x4,x4);
M64(esp,96)=v_lo64(x0);
x0=x3;
x5=v_q(M64(esp,96));
x0=S_mulsd(x0,x2);
x7=S_cvtps2pd(x7,x7);
x5=S_addsd(x5,x0);
x0=x4;
x0=S_mulsd(x0,x2);
M64(esp,96)=v_lo64(x5);
x5=x7;
x5=S_mulsd(x5,x1);
x5=S_addsd(x5,x0);
x0=v_q(M64(esp,24));
x0=S_mulsd(x0,x1);
M64(esp,128)=v_lo64(x5);
x5=v_d(M32(esi,116));
x5=S_cvtps2pd(x5,x5);
M64(esp,56)=v_lo64(x0);
x1=v_q(M64(esp,56));
x0=x5;
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,8));
x6=S_mulsd(x6,x0);
M64(esp,56)=v_lo64(x1);
x1=v_q(M64(eax,184));
x2=v_q(M64(esp,24));
x7=S_mulsd(x7,x0);
x2=S_mulsd(x2,x0);
x0=v_q(M64(0x398fd58u,0));
x3=S_mulsd(x3,x1);
x4=S_mulsd(x4,x1);
x5=S_mulsd(x5,x1);
x6=S_addsd(x6,x3);
x7=S_addsd(x7,x4);
x2=S_addsd(x2,x5);
M64(esp,144)=v_lo64(x6);
M64(esp,64)=v_lo64(x7);
M64(esp,24)=v_lo64(x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x106e297)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x0),b=MF(esp,48);da=a;db=b;}
if((!(da>db))){goto L106e2b2;}
L106e2aa:;
M32(esp,40)=x2[0];
goto L106e2bb;
L106e2b2:;
x0=(V){0,0,0,0};
M32(esp,40)=x0[0];
L106e2bb:;
x0=v_d(M32(esp,52));
{double a=v_f(x0),b=MF(0x398f820u,0);da=a;db=b;}
if((!(da>db))){goto L106e360;}
L106e2ce:;
x2=S_divss(x2,x0);
x6=MV(esp,192);
x7=MV(esp,160);
x5=MV(esp,176);
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,76)));
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,80)));
x2=S_mulss(x2,v_d(M32(esp,84)));
x1=S_unpcklps(x1,x0);
M64(esi,96)=v_lo64(x1);
M32(esp,120)=x2[0];
eax=M32(esp,120);
M32(esi,104)=eax;
x2=v_d(M32(esi,100));
x3=v_d(M32(esi,104));
x4=x2;
x1=v_d(M32(esi,96));
x0=x3;
x0=S_mulss(x0,x7);
x4=S_mulss(x4,x6);
x3=S_mulss(x3,x5);
x4=S_subss(x4,x0);
x2=S_mulss(x2,x5);
x0=x1;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x6);
x1=S_subss(x1,x2);
x3=S_subss(x3,x0);
x4=S_unpcklps(x4,x3);
M64(esi,108)=v_lo64(x4);
goto L106e442;
L106e360:;
ecx=M32(ebp,24);
x0=v_d(M32(esi,76));
x0=S_shufps(x0,x0,0);
x4=MV(ecx,0);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,72));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,80));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
x5=S_unpcklps(x5,x0);
M64(esi,96)=v_lo64(x5);
M32(esp,120)=x1[0];
eax=M32(esp,120);
M32(esi,104)=eax;
x4=MV(ecx,0);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x0=v_d(M32(esi,88));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,84));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,92));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
x5=S_unpcklps(x5,x0);
M64(esi,108)=v_lo64(x5);
L106e442:;
x5=v_d(M32(0x399a9d0u,0));
M32(esp,120)=x1[0];
eax=M32(esp,120);
M32(esi,116)=eax;
eax=M32(ebp,8);
x4=v_d(M32(ebp,32));
edi=M32(eax,0);
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
eax=M32(esi,96);
M32(edi,64)=eax;
eax=M32(esi,100);
M32(edi,68)=eax;
eax=M32(esi,104);
M32(edi,72)=eax;
eax=M32(esi,96);
M32(edi,128)=eax;
eax=M32(esi,100);
M32(edi,132)=eax;
eax=M32(esi,104);
M32(edi,136)=eax;
x2=v_d(M32(esi,96));
x1=v_d(M32(esi,100));
x2=S_xorps(x2,x5);
x0=v_d(M32(esi,104));
x1=S_xorps(x1,x5);
M32(edi,96)=x2[0];
x0=S_xorps(x0,x5);
M32(edi,100)=x1[0];
M32(edi,104)=x0[0];
M32(edi,160)=x2[0];
M32(edi,164)=x1[0];
M32(edi,168)=x0[0];
M32(edi,224)=0x0u;
M32(edi,228)=0x0u;
M32(edi,232)=0x0u;
M32(edi,288)=0x0u;
M32(edi,292)=0x0u;
M32(edi,296)=0x0u;
M32(edi,256)=0x0u;
M32(edi,260)=0x0u;
M32(edi,264)=0x0u;
M32(edi,320)=0x0u;
M32(edi,324)=0x0u;
M32(edi,328)=0x0u;
eax=M32(esi,108);
M32(edi,240)=eax;
eax=M32(esi,112);
M32(edi,244)=eax;
eax=M32(esi,116);
M32(edi,248)=eax;
eax=M32(esi,108);
M32(edi,304)=eax;
eax=M32(esi,112);
M32(edi,308)=eax;
eax=M32(esi,116);
M32(edi,312)=eax;
x2=v_d(M32(esi,108));
x1=v_d(M32(esi,112));
x2=S_xorps(x2,x5);
x0=v_d(M32(esi,116));
x1=S_xorps(x1,x5);
x0=S_xorps(x0,x5);
M32(edi,272)=x2[0];
M32(edi,276)=x1[0];
M32(edi,280)=x0[0];
M32(edi,336)=x2[0];
M32(edi,340)=x1[0];
M32(edi,344)=x0[0];
x4=S_mulss(x4,v_d(M32(esi,124)));
M32(esp,12)=x4[0];
x1=v_d(M32(esi,96));
ecx=(esi+128);
x1=S_mulss(x1,v_d(M32(esp,88)));
eax=(esp+36);
x0=v_d(M32(esi,100));
x0=S_mulss(x0,v_d(M32(esp,92)));
x2=v_d(M32(esp,8));
x2=S_mulss(x2,v_d(M32(esi,132)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,104));
x0=S_mulss(x0,v_d(M32(esp,36)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,x5);
x0=x1;
M32(esp,88)=x1[0];
x0=S_mulss(x0,v_d(M32(esi,136)));
M32(esp,92)=x1[0];
x2=S_subss(x2,x0);
x0=v_d(M32(ecx,0));
x2=S_mulss(x2,v_d(M32(ebp,32)));
x2=S_addss(x2,x1);
x1=x0;
x1=S_xorps(x1,x5);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,36)=x2[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L106e6b8;}
L106e6b2:;
x1=v_ss(x1,x1);
goto L106e6bc;
L106e6b8:;
x1=v_ss(x1,x0);
L106e6bc:;
{u8 a=M8(0x3d052ecu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(esp,44));
x0=v_d(M32(esi,96));
x3=v_d(M32(esi,100));
x3=S_mulss(x3,v_d(M32(esp,20)));
x6=v_d(M32(esi,112));
x6=S_mulss(x6,v_d(M32(esp,20)));
x0=S_mulss(x0,x7);
x2=v_d(M32(esp,40));
x1=S_mulss(x1,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(esi,104));
x0=S_mulss(x0,v_d(M32(esp,16)));
x3=S_addss(x3,x0);
x0=v_d(M32(esi,108));
x0=S_mulss(x0,x7);
x7=x1;
x6=S_addss(x6,x0);
x3=S_xorps(x3,x5);
x0=v_d(M32(esi,116));
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(esp,44)=x3[0];
x6=S_addss(x6,x0);
x6=S_xorps(x6,x5);
M32(esp,40)=x6[0];
if((fa==fb)){goto L106e7a5;}
L106e738:;
eax=M32(ebp,28);
{u8 a=M8(eax,328),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L106e7a5;}
L106e744:;
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L106e7a5;}
L106e74d:;
x0=v_d(M32(esp,8));
edx=(esp+92);
x1=v_d(M32(esi,132));
x2=v_d(M32(esi,136));
x1=S_xorps(x1,x5);
M32(esp,36)=x0[0];
x0=v_d(M32(ebp,32));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+40);
g_x0=x0;g_x1=x1;g_x2=x2;CP(0x106e77f)g_esp=esp;eax=f_107cb10(ecx,edx);esp+=4;x0=g_x0;x5=g_x5;x6=g_x6;
x3=v_d(M32(esp,48));
x7=x0;
x7=S_addss(x7,v_d(M32(esp,92)));
x4=v_d(M32(esp,16));
esp=esp+0x4u;
x5=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(esp,40));
L106e7a5:;
x2=v_d(M32(esi,100));
x7=S_subss(x7,x3);
x1=v_d(M32(esi,96));
x0=v_d(M32(esi,104));
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,v_q(M64(esp,96)));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x2=S_cvtps2pd(x2,x2);
x2=S_mulsd(x2,v_q(M64(esp,128)));
x2=S_addsd(x2,x1);
x1=v_d(M32(esi,112));
x1=S_cvtps2pd(x1,x1);
x2=S_addsd(x2,x0);
x0=v_d(M32(esi,108));
x1=S_mulsd(x1,v_q(M64(esp,128)));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,96)));
x1=S_addsd(x1,x0);
x0=v_d(M32(esi,116));
x0=S_cvtps2pd(x0,x0);
M64(edi,0)=v_lo64(x2);
x0=S_mulsd(x0,v_q(M64(esp,56)));
edi=M32(ebp,8);
eax=M32(edi,0);
x1=S_addsd(x1,x0);
x0=x6;
x0=S_xorps(x0,x5);
M64(eax,176)=v_lo64(x1);
eax=M32(edi,0);
x1=v_d(M32(esp,8));
x1=S_andps(x1,MV(0x399a940u,0));
M32(eax,16)=x7[0];
eax=M32(edi,0);
M32(eax,192)=x0[0];
x0=x4;
eax=M32(edi,0);
x0=S_xorps(x0,x5);
M32(eax,24)=x0[0];
eax=M32(edi,0);
M32(eax,200)=x0[0];
eax=M32(edi,0);
x0=v_d(M32(0x398f820u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(eax,32)=x4[0];
eax=M32(edi,0);
M32(eax,208)=x4[0];
if((!(da>db))){goto L106ea99;}
L106e881:;
x3=S_mulss(x3,x3);
x0=(V){0,0,0,0};
x6=S_mulss(x6,x6);
x1=(V){0,0,0,0};
x3=S_addss(x3,x6);
x0=S_cvtss2sd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L106e8a3;}
L106e89d:;
x0=S_sqrtsd(x0,x0);
goto L106e8a8;
L106e8a3:;
g_x0=x0;CP(0x106e8a8)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L106e8a8:;
x1=v_d(M32(0x398f820u,0));
x1=S_divss(x1,v_d(M32(ebp,32)));
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L106ea99;}
L106e8c2:;
eax=M32(ebp,28);
x0=v_d(M32(eax,76));
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,128)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x106e8e3)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x1),b=MF(esp,48);da=a;db=b;}
if((!(da>db))){goto L106e955;}
L106e8f1:;
x0=v_q(M64(esp,128));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x106e8ff)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(esp,52));
{double a=v_f(x0),b=MF(0x398f77cu,0);da=a;db=b;}
if((!(da>db))){goto L106e937;}
L106e911:;
x1=S_cvtsd2ss(x1,x1);
x1=S_divss(x1,x0);
x0=v_d(M32(esp,76));
x2=x1;
x0=S_mulss(x0,x1);
x2=S_mulss(x2,v_d(M32(esp,80)));
x3=x1;
x3=S_mulss(x3,v_d(M32(esp,84)));
goto L106e967;
L106e937:;
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
x2=x0;
x3=x0;
x2=S_mulss(x2,v_d(M32(esi,100)));
x3=S_mulss(x3,v_d(M32(esi,104)));
x0=S_mulss(x0,v_d(M32(esi,96)));
goto L106e967;
L106e955:;
x0=v_d(M32(esp,76));
x2=v_d(M32(esp,80));
x3=v_d(M32(esp,84));
L106e967:;
{u8 a=M8(0x3d05384u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,28);
x1=v_d(M32(esi,112));
x1=S_cvtps2pd(x1,x1);
x5=v_d(M32(eax,80));
x4=x5;
x1=S_mulsd(x1,v_q(M64(esp,64)));
eax=M32(edi,0);
x4=S_mulss(x4,x0);
x6=x5;
x0=v_d(M32(esi,96));
x0=S_cvtps2pd(x0,x0);
x6=S_mulss(x6,x2);
x2=v_d(M32(esi,100));
x0=S_mulsd(x0,v_q(M64(esp,144)));
x2=S_cvtps2pd(x2,x2);
x5=S_mulss(x5,x3);
x2=S_mulsd(x2,v_q(M64(esp,64)));
x3=v_d(M32(esp,12));
x3=S_mulss(x3,v_d(M32(ebp,32)));
x2=S_addsd(x2,x0);
x0=v_d(M32(esi,104));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x2=S_addsd(x2,x0);
x0=v_d(M32(esi,108));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,144)));
x1=S_addsd(x1,x0);
x0=v_d(M32(esi,116));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x1=S_addsd(x1,x0);
if((fa==fb)){goto L106ea12;}
L106ea01:;
M64(eax,8)=v_lo64(x2);
eax=M32(edi,0);
M64(eax,184)=v_lo64(x1);
goto L106ea20;
L106ea12:;
M64(eax,0)=v_lo64(x2);
eax=M32(edi,0);
M64(eax,176)=v_lo64(x1);
L106ea20:;
eax=M32(edi,0);
x1=x4;
x1=S_mulss(x1,v_d(M32(esi,96)));
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,100)));
x4=S_mulss(x4,v_d(M32(esi,108)));
x6=S_mulss(x6,v_d(M32(esi,112)));
x1=S_addss(x1,x0);
x0=x5;
x5=S_mulss(x5,v_d(M32(esi,116)));
x0=S_mulss(x0,v_d(M32(esi,104)));
x4=S_addss(x4,x6);
x1=S_addss(x1,x0);
x4=S_addss(x4,x5);
M32(eax,20)=x1[0];
eax=M32(edi,0);
M32(eax,196)=x4[0];
eax=M32(edi,0);
M32(eax,36)=x3[0];
eax=M32(edi,0);
M32(eax,212)=x3[0];
eax=M32(edi,0);
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(eax,28)=x3[0];
eax=M32(edi,0);
M32(eax,204)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L106ea99:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
M32(eax,20)=0x0u;
eax=M32(edi,0);
M32(eax,196)=0x0u;
eax=M32(edi,0);
M32(eax,36)=0x0u;
eax=M32(edi,0);
M32(eax,212)=0x0u;
eax=M32(edi,0);
M32(eax,28)=0x0u;
eax=M32(edi,0);
M32(eax,204)=0x0u;
eax=M32(edi,0);
M64(eax,8)=v_lo64(x0);
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,184)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_106eb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L106eb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_q(M64(eax,0));
M64(esi,60)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,68)=eax;
x5=v_d(M32(esi,64));
x6=v_d(M32(esi,60));
x1=x5;
x2=v_d(M32(esi,68));
x0=x6;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x6);
M32(ebp,8)=x5[0];
M32(ebp-0x4u,0)=x6[0];
x0=S_addss(x0,x1);
M32(ebp-0x8u,0)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106eb5b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
x1=x0;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto L106eba4;}
L106eb79:;
x0=S_divss(x0,x1);
x1=v_d(M32(ebp,8));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
M32(ebp-0x4u,0)=x2[0];
M32(esi,60)=x2[0];
M32(esi,64)=x1[0];
M32(esi,68)=x3[0];
goto L106eba9;
L106eba4:;
x1=v_d(M32(ebp,8));
L106eba9:;
x5=v_d(M32(0x399a940u,0));
x4=x2;
x0=x1;
x4=S_andps(x4,x5);
x0=S_andps(x0,x5);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L106ebe0;}
L106ebc2:;
x3=S_andps(x3,x5);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L106ebe0;}
L106ebca:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
M32(esi,72)=x1[0];
M32(esi,76)=x2[0];
goto L106ec05;
L106ebe0:;
M32(esi,72)=0x0u;
x1=(V){0,0,0,0};
x2=v_d(M32(esi,68));
M32(esi,76)=x2[0];
x0=v_d(M32(esi,64));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x4u,0)=x2[0];
L106ec05:;
x3=x0;
M32(esi,80)=x0[0];
x0=x1;
M32(ebp,8)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106ec39)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(ebp,8));
x1=x0;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
x7=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto L106ec7b;}
L106ec54:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x7=S_mulss(x7,x0);
M32(esi,72)=x5[0];
M32(esi,76)=x6[0];
M32(esi,80)=x7[0];
L106ec7b:;
x2=v_d(M32(esi,64));
x3=v_d(M32(esi,68));
x4=x2;
x1=v_d(M32(esi,60));
x0=x3;
x0=S_mulss(x0,x6);
x4=S_mulss(x4,x7);
x3=S_mulss(x3,x5);
x4=S_subss(x4,x0);
x2=S_mulss(x2,x5);
x0=x1;
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x7);
x1=S_subss(x1,x2);
x3=S_subss(x3,x0);
M32(ebp-0xcu,0)=x1[0];
eax=M32(ebp-0xcu,0);
x4=S_unpcklps(x4,x3);
M64(esi,84)=v_lo64(x4);
M32(esi,92)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_106ece0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106ece0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x106ecee)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
CP(0x106ecfa)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+60);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x106ed05)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+72);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x106ed10)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+84);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x106ed1b)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+96);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x106ed26)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+108);
edi=M32(esp,0);esp+=4;
M32(ebp,8)=ecx;
ecx=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1064c50(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_106ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L106ed40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebx,20);
x0=v_d(M32(ecx,52));
x0=S_shufps(x0,x0,0);
edx=M32(ebx,28);
x4=MV(eax,0);
esp-=4;M32(esp,0)=esi;
x3=MV(eax,12);
{u8 a=M8(edx,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,48));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,56));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x0=S_addss(x0,v_d(M32(eax,44)));
x1=S_shufps(x1,x5,85);
x1=S_addss(x1,v_d(M32(eax,40)));
x5=S_addss(x5,v_d(M32(eax,36)));
eax=M32(ebx,24);
MV(ebp-0x40u,0)=x0;
x0=v_d(M32(ecx,64));
x4=MV(eax,0);
x3=MV(eax,12);
x2=x4;
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x6=x2;
x4=S_unpckhps(x4,x3);
MV(ebp-0x30u,0)=x1;
x1=v_d(M32(eax,28));
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(ecx,60));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,68));
ecx=M32(ebx,16);
x4=S_shufps(x4,x1,68);
x6=S_addps(x6,x2);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
MV(ebp-0x70u,0)=x5;
x6=S_addps(x6,x4);
x2=x6;
x3=x6;
x2=S_shufps(x2,x6,170);
x2=S_addss(x2,v_d(M32(eax,44)));
x3=S_shufps(x3,x6,85);
x6=S_addss(x6,v_d(M32(eax,36)));
x3=S_addss(x3,v_d(M32(eax,40)));
eax=M32(ebx,12);
MV(ebp-0x60u,0)=x2;
x7=x6;
MV(ebp-0x50u,0)=x3;
if((fa==fb)){goto L106ee94;}
L106ee67:;
x3=S_addss(x3,v_d(M32(ebp-0x30u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x40u,0)));
x0=v_d(M32(0x398fc00u,0));
x7=S_addss(x7,x5);
x3=S_mulss(x3,x0);
x7=S_mulss(x7,x0);
x2=S_mulss(x2,x0);
x1=x3;
x4=x7;
x5=x2;
goto L106eea1;
L106ee94:;
x1=v_d(M32(ebp-0x30u,0));
x4=x5;
x5=v_d(M32(ebp-0x40u,0));
L106eea1:;
x1=S_subss(x1,v_d(M32(eax,64)));
x5=S_subss(x5,v_d(M32(eax,68)));
x2=S_subss(x2,v_d(M32(ecx,68)));
x3=S_subss(x3,v_d(M32(ecx,64)));
x4=S_subss(x4,v_d(M32(eax,60)));
x7=S_subss(x7,v_d(M32(ecx,60)));
esi=M32(ebx,8);
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(ebp-0x18u,0)=x3[0];
edi=M32(esi,0);
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x14u,0)=x5[0];
M32(ebp-0x20u,0)=x4[0];
M32(edi,48)=0x3f800000u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,112)=0x3f800000u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,80)=0xbf800000u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,144)=0xbf800000u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
M32(edi,72)=x0[0];
M32(edi,64)=0x0u;
M32(edi,68)=x5[0];
M32(edi,136)=x0[0];
x0=x2;
M32(edi,128)=0x0u;
x0=S_xorps(x0,x1);
M32(edi,132)=x5[0];
M32(edi,100)=x0[0];
M32(edi,96)=0x0u;
M32(edi,104)=x3[0];
M32(edi,164)=x0[0];
x0=x5;
M32(edi,160)=0x0u;
x0=S_xorps(x0,x1);
M32(edi,168)=x3[0];
M32(edi,224)=0x0u;
M32(edi,228)=0x3f800000u;
M32(edi,232)=0x0u;
M32(edi,288)=0x0u;
M32(edi,292)=0x3f800000u;
M32(edi,296)=0x0u;
M32(edi,256)=0x0u;
M32(edi,260)=0xbf800000u;
M32(edi,264)=0x0u;
M32(edi,320)=0x0u;
M32(edi,324)=0xbf800000u;
M32(edi,328)=0x0u;
M32(edi,240)=x0[0];
M32(edi,244)=0x0u;
M32(edi,248)=x4[0];
M32(edi,304)=x0[0];
x0=x7;
M32(edi,308)=0x0u;
x0=S_xorps(x0,x1);
M32(edi,312)=x4[0];
M32(edi,272)=x2[0];
M32(edi,276)=0x0u;
M32(edi,280)=x0[0];
M32(edi,336)=x2[0];
M32(edi,340)=0x0u;
M32(edi,344)=x0[0];
M32(edi,400)=0x0u;
M32(edi,404)=0x0u;
M32(edi,408)=0x3f800000u;
M32(edi,464)=0x0u;
M32(edi,468)=0x0u;
M32(edi,472)=0x3f800000u;
M32(edi,432)=0x0u;
M32(edi,436)=0x0u;
M32(edi,440)=0xbf800000u;
M32(edi,496)=0x0u;
M32(edi,500)=0x0u;
x2=v_d(M32(ebp-0x8u,0));
x0=x4;
x0=S_xorps(x0,x1);
M32(edi,504)=0xbf800000u;
M32(edi,420)=x0[0];
M32(edi,416)=x2[0];
M32(edi,424)=0x0u;
M32(edi,484)=x0[0];
x0=x3;
x0=S_xorps(x0,x1);
M32(edi,480)=x2[0];
M32(edi,488)=0x0u;
M32(edi,448)=x0[0];
M32(edi,452)=x7[0];
M32(edi,456)=0x0u;
M32(edi,512)=x0[0];
M32(edi,516)=x7[0];
M32(edi,520)=0x0u;
x1=v_d(M32(ecx,12));
x3=v_d(M32(ecx,16));
x0=v_d(M32(ecx,20));
M32(ebp-0xcu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x2=v_d(M32(eax,20));
x5=v_d(M32(eax,16));
x1=S_subss(x1,x0);
x4=v_d(M32(eax,12));
x0=x2;
x3=S_mulss(x3,x7);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,v_d(M32(ecx,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x70u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x20u,0)));
x1=S_subss(x1,x0);
MV(ebp-0x70u,0)=x6;
x0=v_d(M32(ebp-0x1cu,0));
x1=S_addss(x1,v_d(M32(eax,0)));
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x7);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,v_d(M32(ecx,4)));
x2=S_subss(x2,x0);
x4=S_subss(x4,x5);
x0=x1;
M32(ebp-0x4u,0)=x1[0];
x2=S_addss(x2,v_d(M32(eax,4)));
x4=S_addss(x4,v_d(M32(eax,8)));
x1=MV(ebp-0x50u,0);
x0=S_subss(x0,x2);
x1=S_subss(x1,v_d(M32(ebp-0x30u,0)));
x2=MV(ebp-0x60u,0);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x2=S_subss(x2,v_d(M32(ebp-0x40u,0)));
MV(ebp-0x50u,0)=x1;
x0=S_subss(x0,x3);
MV(ebp-0x60u,0)=x2;
x0=S_addss(x0,v_d(M32(ecx,8)));
x0=S_subss(x0,x4);
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x106f2a4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,28);
x5=x0;
x1=(V){0,0,0,0};
x4=x5;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
x4=S_mulss(x4,v_d(M32(eax,96)));
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
if((!(da>db))){goto L106f2f3;}
L106f2c0:;
x0=v_d(M32(eax,92));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L106f2d0;}
L106f2ca:;
x0=v_ss(x0,x4);
goto L106f2d4;
L106f2d0:;
x0=v_ss(x0,x0);
L106f2d4:;
x0=S_divss(x0,x5);
x1=v_d(M32(ebp-0x70u,0));
x2=v_d(M32(ebp-0x50u,0));
x3=v_d(M32(ebp-0x60u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
L106f2f3:;
x0=v_d(M32(ebp-0x1cu,0));
M32(edi,16)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(ebp-0x4u,0));
edi=M32(esp,0);esp+=4;
M32(eax,192)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(ebp-0xcu,0));
M32(eax,368)=x0[0];
eax=M32(esi,0);
M32(eax,20)=x1[0];
eax=M32(esi,0);
M32(eax,196)=x2[0];
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(eax,372)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_106f350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L106f350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x5cu;
edx=M32(ebp,32);
x0=v_d(M32(ecx,52));
eax=M32(ebp,36);
x0=S_shufps(x0,x0,0);
x4=MV(edx,0);
esp-=4;M32(esp,0)=esi;
x3=MV(edx,12);
x1=v_d(M32(edx,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x7=x2;
x4=S_unpckhps(x4,x3);
x7=S_shufps(x7,x1,78);
x1=v_d(M32(edx,32));
x7=S_mulps(x7,x0);
x0=v_d(M32(ecx,48));
x2=S_shufps(x2,x3,244);
x3=MV(eax,12);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,56));
x4=S_shufps(x4,x1,68);
x1=v_d(M32(eax,28));
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x2);
x4=S_mulps(x4,x0);
x7=S_addps(x7,x4);
x4=MV(eax,0);
x2=x4;
x4=S_unpckhps(x4,x3);
x2=S_unpcklps(x2,x3);
x5=x7;
MV(esp,16)=x2;
x6=x7;
x0=MV(esp,16);
x0=S_shufps(x0,x1,78);
MV(esp,16)=x0;
x0=v_d(M32(ecx,64));
x1=MV(esp,16);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(ecx,60));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,68));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x7,85);
x1=S_addps(x1,x2);
x6=S_shufps(x6,x7,170);
x5=S_addss(x5,v_d(M32(edx,40)));
x7=S_addss(x7,v_d(M32(edx,36)));
x6=S_addss(x6,v_d(M32(edx,44)));
MV(esp,16)=x1;
x1=v_d(M32(eax,32));
x3=MV(esp,16);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x0=v_d(M32(0x398fc00u,0));
x3=S_addps(x3,x4);
x2=x3;
x1=x3;
x2=S_shufps(x2,x3,85);
x2=S_addss(x2,v_d(M32(eax,40)));
x1=S_shufps(x1,x3,170);
x3=S_addss(x3,v_d(M32(eax,36)));
x1=S_addss(x1,v_d(M32(eax,44)));
eax=M32(ebp,24);
x2=S_addss(x2,x5);
x3=S_addss(x3,x7);
x1=S_addss(x1,x6);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_mulss(x1,x0);
MV(esp,16)=x2;
x2=S_subss(x2,v_d(M32(eax,64)));
x4=x3;
x0=x1;
x4=S_subss(x4,v_d(M32(eax,60)));
x0=S_subss(x0,v_d(M32(eax,68)));
M32(esp,8)=x2[0];
eax=M32(ebp,28);
edx=M32(ebp,8);
M32(esp,12)=x0[0];
x0=MV(esp,16);
x1=S_subss(x1,v_d(M32(eax,68)));
x0=S_subss(x0,v_d(M32(eax,64)));
x3=S_subss(x3,v_d(M32(eax,60)));
eax=M32(ecx,36);
MV(esp,32)=x1;
x6=v_q(M64(eax,72));
x5=v_q(M64(eax,144));
x7=v_q(M64(eax,0));
eax=M32(edx,0);
MV(esp,16)=x0;
x0=v_d(M32(ebp,40));
esi=M32(eax,0);
eax=M32(ebp,12);
x6=S_cvtpd2ps(x6,x6);
x5=S_cvtpd2ps(x5,x5);
x7=S_cvtpd2ps(x7,x7);
x0=S_mulss(x0,x0);
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106f5e4;}
L106f50d:;
x1=v_d(M32(esp,12));
ecx=(eax+eax*8);
x2=S_mulss(x2,x6);
eax=M32(esi,0);
x1=S_mulss(x1,x5);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_subss(x0,x1);
M32(esp,60)=x0[0];
x0=x4;
x0=S_mulss(x0,x6);
M32(esp,64)=x0[0];
x0=x4;
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x7);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,8));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=S_mulss(x0,x7);
M32(esp,72)=x0[0];
x0=x4;
x0=S_subss(x0,x1);
x1=v_d(M32(esp,12));
x4=S_subss(x4,x2);
x2=MV(eax+ecx*4,16);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,8));
x0=S_mulss(x0,x5);
M32(esp,92)=x4[0];
M32(esp,80)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x6);
M32(esp,84)=x0[0];
M32(esp,88)=x1[0];
x0=MV(esp,76);
x1=MV(eax+ecx*4,0);
x2=S_subps(x2,x0);
x0=MV(esp,60);
x1=S_subps(x1,x0);
MV(eax+ecx*4,0)=x1;
x1=MV(esp,32);
MV(eax+ecx*4,16)=x2;
x0=v_d(M32(eax+ecx*4,32));
x0=S_subss(x0,x4);
M32(eax+ecx*4,32)=x0[0];
L106f5e4:;
eax=M32(edx,0);
edx=M32(eax,0);
eax=M32(ebp,16);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L106f69b;}
L106f5f4:;
x2=x6;
x1=S_mulss(x1,x5);
ecx=(esp+60);
x2=S_mulss(x2,v_d(M32(esp,16)));
esp-=4;M32(esp,0)=ecx;
ecx=(eax+eax*8);
eax=M32(edx,0);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_subss(x0,x1);
ecx=(eax+ecx*4);
M32(esp,64)=x0[0];
x0=x3;
x0=S_mulss(x0,x6);
M32(esp,68)=x0[0];
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,v_d(M32(esp,20)));
M32(esp,72)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x7);
M32(esp,76)=x0[0];
M32(esp,84)=x5[0];
x3=S_xorps(x3,MV(0x399a9d0u,0));
x0=x3;
x3=S_subss(x3,x2);
x0=S_subss(x0,x1);
x1=MV(esp,36);
M32(esp,96)=x3[0];
M32(esp,80)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x6);
M32(esp,88)=x0[0];
M32(esp,92)=x1[0];
CP(0x106f69b)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
L106f69b:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
}
u32 f_106f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L106f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x106f6c0)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+48);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x106f6cb)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+60);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x106f6d6)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_106f6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L106f6e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(ecx,52));
eax=M32(ebx,20);
x0=S_shufps(x0,x0,0);
edx=M32(ebx,16);
x4=MV(eax,0);
x3=MV(eax,12);
edi=M32(ebx,8);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
esi=M32(edi,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,48));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
eax=M32(ebp-0x4u,0);
x0=v_d(M32(ecx,56));
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
x5=S_addps(x5,x2);
ecx=M32(ebx,12);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,80)=0x0u;
x5=S_addps(x5,x4);
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
x7=x5;
MV(ebp-0x20u,0)=x5;
x7=S_shufps(x7,x5,170);
x6=x5;
x6=S_shufps(x6,x5,85);
x2=x5;
x5=v_d(M32(0x399a9d0u,0));
x1=x6;
x1=S_xorps(x1,x5);
x0=x7;
M32(esi,68)=x1[0];
x0=S_xorps(x0,x5);
M32(esi,72)=x0[0];
x2=S_xorps(x2,x5);
M32(esi,64)=x2[0];
M32(esi,132)=x1[0];
x1=MV(ebp-0x20u,0);
M32(esi,136)=x0[0];
M32(esi,128)=x2[0];
M32(esi,96)=x1[0];
M32(esi,100)=x6[0];
M32(esi,104)=x7[0];
M32(esi,160)=x1[0];
M32(esi,164)=x6[0];
M32(esi,168)=x7[0];
x0=v_d(M32(edx,84));
x0=S_subss(x0,v_d(M32(ecx,84)));
x4=v_d(M32(edx,88));
x4=S_subss(x4,v_d(M32(ecx,88)));
x0=S_mulss(x0,x1);
x1=v_d(M32(eax,64));
x4=S_mulss(x4,x6);
x4=S_addss(x4,x0);
x0=v_d(M32(edx,92));
x0=S_subss(x0,v_d(M32(ecx,92)));
x0=S_mulss(x0,x7);
x4=S_addss(x4,x0);
x1=S_subss(x1,x4);
x2=v_d(M32(eax,68));
edi=(ebp-0x8u);
x3=v_d(M32(ebx,32));
x0=x2;
x0=S_xorps(x0,x5);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
x3=S_mulss(x3,v_d(M32(eax,60)));
eax=(ebp-0x4u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){eax=edi;}
x0=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L106f8ba;}
L106f8b4:;
x2=v_ss(x2,x2);
goto L106f8be;
L106f8ba:;
x2=v_ss(x2,x0);
L106f8be:;
edi=M32(ebx,8);
x0=v_d(M32(edx,12));
x2=S_addss(x2,x4);
x0=S_subss(x0,v_d(M32(ecx,12)));
x1=v_d(M32(edx,16));
x1=S_subss(x1,v_d(M32(ecx,16)));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_subss(x0,v_d(M32(ecx,20)));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=x3;
x0=S_xorps(x0,x5);
x2=S_subss(x2,x1);
M32(esi,16)=x2[0];
eax=M32(edi,0);
M32(eax,24)=x0[0];
eax=M32(edi,0);
M32(eax,32)=x3[0];
eax=M32(edi,0);
M32(eax,20)=0x0u;
eax=M32(edi,0);
M32(eax,28)=0x0u;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,36)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_106f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L106f940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x106f951)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x106f95c)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ebx=eax;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
ecx=(esi+4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x106f96e)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,60));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106f9af)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,64));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x106f9f0)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,68));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
edi=M32(esp,0);esp+=4;
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_106fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L106fa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x6=v_d(M32(0x399a9d0u,0));
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=v_d(M32(esi,52));
x4=MV(ecx,0);
x3=MV(ecx,12);
eax=M32(edi,0);
x1=v_d(M32(ecx,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,48));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,56));
x4=S_unpckhps(x4,x3);
M32(eax,48)=0x0u;
x5=S_addps(x5,x2);
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
M32(eax,112)=0x0u;
M32(eax,116)=0x0u;
M32(eax,120)=0x0u;
M32(eax,80)=0x0u;
x5=S_addps(x5,x4);
M32(eax,84)=0x0u;
M32(eax,88)=0x0u;
M32(eax,144)=0x0u;
M32(eax,148)=0x0u;
M32(eax,152)=0x0u;
x3=x5;
MV(esp,96)=x5;
x3=S_shufps(x3,x5,170);
x4=x5;
x4=S_shufps(x4,x5,85);
x2=x5;
x2=S_xorps(x2,x6);
x1=x4;
M32(eax,64)=x2[0];
x0=x3;
x0=S_xorps(x0,x6);
x1=S_xorps(x1,x6);
M32(eax,72)=x0[0];
M32(eax,68)=x1[0];
M32(eax,128)=x2[0];
M32(eax,136)=x0[0];
M32(eax,132)=x1[0];
M32(eax,96)=x5[0];
M32(eax,100)=x4[0];
M32(eax,104)=x3[0];
M32(eax,160)=x5[0];
M32(eax,164)=x4[0];
M32(eax,168)=x3[0];
x1=v_d(M32(ecx,28));
x0=v_d(M32(esi,76));
MV(esp,80)=x4;
x4=MV(ecx,0);
MV(esp,64)=x3;
x3=MV(ecx,12);
x2=x4;
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x2=S_shufps(x2,x3,244);
x5=S_shufps(x5,x1,78);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,72));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x5=S_addps(x5,x2);
x1=v_d(M32(ecx,32));
x0=v_d(M32(esi,80));
eax=M32(ebp,24);
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x0=v_d(M32(esi,64));
x5=S_addps(x5,x4);
x4=MV(eax,0);
x0=S_shufps(x0,x0,0);
x2=x4;
x4=S_unpckhps(x4,x3);
x2=S_unpcklps(x2,x3);
x7=x5;
x6=x5;
MV(esp,112)=x5;
x7=S_shufps(x7,x5,170);
x6=S_shufps(x6,x5,85);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,68));
x3=MV(esp,96);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x4=MV(esp,80);
x1=x4;
x0=x5;
MV(esp,144)=x5;
x0=S_shufps(x0,x5,170);
x2=x5;
MV(esp,48)=x0;
x2=S_shufps(x2,x5,85);
x0=x3;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
MV(esp,128)=x2;
x1=S_addss(x1,x0);
x0=v_d(M32(esp,64));
x0=S_mulss(x0,v_d(M32(esp,48)));
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,x3);
x3=v_d(M32(esp,48));
x5=S_subss(x5,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,64)));
x0=S_mulss(x0,x4);
x4=x2;
x2=v_d(M32(esp,112));
x3=S_subss(x3,x1);
x1=x7;
x4=S_subss(x4,x0);
x0=x5;
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x4);
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,v_d(M32(esp,80)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,112));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(esp,96)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_mulss(x1,x6);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esp,64)));
x5=S_mulss(x5,v_d(M32(esp,112)));
x2=S_addss(x2,x1);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x3);
x0=S_cvtps2pd(x0,x2);
x5=S_addss(x5,x6);
M64(esp,24)=v_lo64(x0);
x0=(V){0,0,0,0};
fp_push(MD(esp,24));
x5=S_addss(x5,x7);
x0=S_cvtss2sd(x0,x5);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x106fd40)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esi,104),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
MF(esp,40)=(float)ST(0);fp_pop();
x2=v_d(M32(esp,40));
x1=x2;
M32(esp,20)=x2[0];
M32(esp,12)=x1[0];
if((fa==fb)){goto L10701eb;}
L106fd63:;
eax=M32(ebp,28);
x0=x2;
x0=S_andps(x0,MV(0x399a940u,0));
M32(esp,12)=x1[0];
{double a=v_f(x0),b=MF(eax,116);da=a;db=b;}
if((!(da>db))){goto L10701eb;}
L106fd80:;
x1=v_d(M32(esi,108));
x0=v_d(M32(esi,112));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,12)=x0[0];
M32(esp,36)=x1[0];
if((!(da>db))){goto L106fdb1;}
L106fd9b:;
M32(esi,112)=x1[0];
M32(esp,36)=x0[0];
M32(esi,108)=x0[0];
M32(esp,12)=x1[0];
L106fdb1:;
eax=M32(ebp,20);
x0=v_d(M32(esi,88));
x0=S_shufps(x0,x0,0);
x6=MV(esp,80);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x7=MV(esp,96);
x5=S_shufps(x5,x1,78);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,84));
x1=v_d(M32(eax,32));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,92));
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x1=x6;
x2=MV(esp,64);
x0=x7;
x5=S_addps(x5,x4);
x0=S_mulss(x0,x5);
x3=x5;
x3=S_shufps(x3,x5,85);
x4=x5;
x1=S_mulss(x1,x3);
x4=S_shufps(x4,x5,170);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,x1);
x6=MV(esp,128);
x3=S_subss(x3,x0);
x0=x2;
x2=v_d(M32(esp,48));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x3);
x4=S_subss(x4,x0);
x0=x6;
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x7);
x7=MV(esp,144);
x1=x7;
x1=S_mulss(x1,x4);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x7=S_mulss(x7,x5);
x1=S_mulss(x1,v_d(M32(esp,80)));
x2=S_addss(x2,x1);
x1=x6;
x1=S_mulss(x1,x5);
x6=S_mulss(x6,x3);
x1=S_subss(x1,x0);
x6=S_addss(x6,x7);
x1=S_mulss(x1,v_d(M32(esp,64)));
x2=S_addss(x2,x1);
x0=S_cvtps2pd(x0,x2);
M64(esp,24)=v_lo64(x0);
x0=MV(esp,48);
fp_push(MD(esp,24));
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x6);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x106ff02)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esp,36));
MF(esp,32)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esp,12));
if((!(da>=db))){goto L106ff27;}
L106ff1d:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M8(esp,19)=0x1u;
if((da>=db)){goto L106ff2c;}
L106ff27:;
M8(esp,19)=0x0u;
L106ff2c:;
x0=S_subss(x0,v_d(M32(esi,116)));
esp=esp-0x8u;
M32(esp,52)=x0[0];
x0=S_addss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990980u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
MD(esp,0)=ST(0);fp_pop();
CP(0x106ff5f)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(esp,44));
x6=S_subss(x6,v_d(M32(esi,116)));
x2=v_d(M32(esp,52));
MD(esp,32)=ST(0);fp_pop();
x0=v_q(M64(esp,32));
x0=S_cvtpd2ps(x0,x0);
M32(esp,32)=x6[0];
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x2=S_subss(x2,x0);
x0=x6;
x0=S_addss(x0,v_d(M32(0x39907e8u,0)));
x2=S_andps(x2,MV(0x399a940u,0));
x0=S_divss(x0,v_d(M32(0x3990980u,0)));
M32(esp,52)=x2[0];
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x106ffc5)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x3990980u,0));
esp=esp+0x8u;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(esp,24));
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x4=S_andps(x4,MV(0x399a940u,0));
M32(esp,24)=x4[0];
if((fa==fb)){goto L10700b0;}
L1070004:;
x0=v_d(M32(esp,36));
x6=v_d(M32(esi,116));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L107001f;}
L1070014:;
{double a=v_f(x6),b=MF(esp,12);da=a;db=b;}
if((!(da>=db))){goto L107001f;}
L107001b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1070021;
L107001f:;
eax=(eax&0xffffff00u)|(u8)(0);
L1070021:;
x7=v_d(M32(esp,32));
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1070030;}
L107002c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L107007f;}
L1070030:;
x2=v_d(M32(esp,40));
x5=v_d(M32(esp,44));
x1=x2;
M32(esp,12)=x1[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1070054;}
L1070049:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
M32(esp,12)=x1[0];
if((da>=db)){goto L107008b;}
L1070054:;
x0=(V){0,0,0,0};
L1070057:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1070060;}
L107005c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1070077;}
L1070060:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10701eb;}
L1070068:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
M32(esp,12)=x1[0];
if((!(da>=db))){goto L10701eb;}
L1070077:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
goto L10701d3;
L107007f:;
x2=v_d(M32(esp,40));
x5=v_d(M32(esp,44));
L107008b:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1070098;}
L1070093:;
x1=x3;
goto L107009b;
L1070098:;
x1=(V){0,0,0,0};
L107009b:;
x2=S_addss(x2,x1);
x1=x2;
M32(esp,20)=x2[0];
M32(esp,12)=x1[0];
goto L1070057;
L10700b0:;
x0=v_d(M32(esp,12));
esp=esp-0x8u;
x0=S_subss(x0,v_d(M32(esp,40)));
M32(esp,20)=x0[0];
x0=S_addss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,x3);
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x10700e6)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,20));
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,44));
x0=S_subss(x0,v_d(M32(esp,40)));
x2=S_andps(x2,MV(0x399a940u,0));
M32(esp,44)=x0[0];
x0=S_addss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,20)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990980u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x107014a)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x3990980u,0));
esp=esp+0x8u;
x4=v_d(M32(esp,36));
x5=v_d(M32(esp,44));
x6=v_d(M32(esp,24));
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=v_d(M32(esp,12));
x4=S_andps(x4,MV(0x399a940u,0));
if((!(da>db))){goto L10701ae;}
L107018f:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L10701ae;}
L1070194:;
x0=v_d(M32(esp,40));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L10701a5;}
L10701a2:;
x3=(V){0,0,0,0};
L10701a5:;
x3=S_addss(x3,x0);
x2=x3;
goto L10701dc;
L10701ae:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
x2=v_d(M32(esp,40));
x1=x2;
M32(esp,12)=x1[0];
if((!(da>db))){goto L10701eb;}
L10701c2:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(esp,12)=x1[0];
if((!(da>db))){goto L10701eb;}
L10701cd:;
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
L10701d3:;
if((da>db)){goto L10701d8;}
L10701d5:;
x3=(V){0,0,0,0};
L10701d8:;
x2=S_subss(x2,x3);
L10701dc:;
x1=x2;
M32(esp,20)=x2[0];
M32(esp,12)=x1[0];
L10701eb:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
x7=MV(esp,80);
x0=v_d(M32(ecx,12));
x0=S_subss(x0,v_d(M32(eax,12)));
x5=v_d(M32(ecx,16));
x5=S_subss(x5,v_d(M32(eax,16)));
x3=MV(esp,96);
x6=MV(esp,64);
x4=v_d(M32(ecx,88));
x4=S_subss(x4,v_d(M32(eax,88)));
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x7);
x4=S_mulss(x4,x7);
x5=S_addss(x5,x0);
x0=v_d(M32(ecx,20));
x0=S_subss(x0,v_d(M32(eax,20)));
x0=S_mulss(x0,x6);
x5=S_addss(x5,x0);
x0=v_d(M32(ecx,84));
x0=S_subss(x0,v_d(M32(eax,84)));
M32(esp,40)=x5[0];
x0=S_mulss(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(ecx,92));
x0=S_subss(x0,v_d(M32(eax,92)));
eax=M32(ebp,28);
{u8 a=M8(eax,328),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,x6);
x4=S_addss(x4,x0);
M32(esp,32)=x4[0];
M32(esp,24)=x4[0];
if((fa==fb)){goto L10704bd;}
L1070286:;
{u8 a=M8(0x3d052ecu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp,32));
if((fa==fb)){goto L10702c4;}
L1070294:;
x1=v_d(M32(esi,120));
edx=(esp+24);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x2=v_d(M32(esi,124));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
g_x0=x0;g_x1=x1;g_x2=x2;CP(0x10702b3)g_esp=esp;eax=f_107cb10(ecx,edx);esp+=4;x0=g_x0;x5=g_x5;x6=g_x6;
x3=x0;
esp=esp+0x4u;
x3=S_addss(x3,v_d(M32(esp,32)));
goto L10704e0;
L10702c4:;
x0=S_mulss(x0,v_d(M32(0x3990c78u,0)));
edx=0;
x5=v_d(M32(ebp,32));
x6=v_d(M32(esi,120));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x7=v_d(M32(esi,124));
x3=x6;
x3=S_mulss(x3,x2);
M32(esp,12)=x1[0];
eax=S_tt(v_f(x0));
x0=v_d(eax);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=S_cvtdq2ps(x0,x0);
x5=S_divss(x5,x0);
x0=x7;
x0=S_mulss(x0,x4);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x4);
x4=x3;
M32(esp,20)=x4[0];
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107047c;}
L1070327:;
ecx=(eax-0x8u);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ecx*8);
L1070335:;
x1=x5;
x3=x6;
x1=S_mulss(x1,x4);
x0=x7;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x2);
x3=S_mulss(x3,x1);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x4);
x2=x3;
x0=x3;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x7);
x2=S_addss(x2,x1);
x4=x2;
x4=S_mulss(x4,x6);
x4=S_subss(x4,x0);
x4=S_mulss(x4,x5);
x4=S_addss(x4,x3);
x1=x4;
x0=x4;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x7);
x1=S_addss(x1,x2);
x3=x1;
x3=S_mulss(x3,x6);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x4);
x2=x3;
x0=x3;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x7);
x2=S_addss(x2,x1);
x4=x2;
x4=S_mulss(x4,x6);
x4=S_subss(x4,x0);
x4=S_mulss(x4,x5);
x4=S_addss(x4,x3);
x1=x4;
x0=x4;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x7);
x1=S_addss(x1,x2);
x3=x1;
x3=S_mulss(x3,x6);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x4);
x2=x3;
x0=x3;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x7);
x2=S_addss(x2,x1);
x1=x2;
x1=S_mulss(x1,x6);
x1=S_subss(x1,x0);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x3);
x3=x1;
x0=x1;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x7);
x3=S_addss(x3,x2);
x2=x3;
x2=S_mulss(x2,x6);
x2=S_subss(x2,x0);
x2=S_mulss(x2,x5);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,x5);
x2=S_addss(x2,x3);
x0=x2;
x3=x0;
M32(esp,12)=x0[0];
x0=x1;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x1);
x4=x3;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1070335;}
L1070472:;
M32(esp,20)=x4[0];
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1070480;}
L107047c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L10704e6;}
L1070480:;
eax=eax-edx;
L1070482:;
x0=x5;
x3=x6;
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x2);
x3=S_subss(x3,x0);
x3=S_mulss(x3,x5);
x3=S_addss(x3,x4);
x4=x3;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1070482;}
L10704af:;
M32(esp,12)=x2[0];
M32(esp,20)=x4[0];
goto L10704e6;
L10704bd:;
x3=x1;
M32(esp,12)=x1[0];
x3=S_mulss(x3,v_d(M32(esi,120)));
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,124)));
x3=S_subss(x3,x0);
x3=S_mulss(x3,v_d(M32(ebp,32)));
x3=S_addss(x3,x4);
L10704e0:;
M32(esp,20)=x3[0];
L10704e6:;
x0=v_d(M32(esi,100));
ecx=(esi+100);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(esp+20);
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1070511;}
L107050b:;
x6=v_ss(x6,x1);
goto L1070515;
L1070511:;
x6=v_ss(x6,x0);
L1070515:;
x1=v_d(M32(esp,12));
x2=(V){0,0,0,0};
x4=v_d(M32(ebp,32));
x0=x1;
x5=v_d(M32(0x398f89cu,0));
x3=x4;
x0=S_andps(x0,MV(0x399a940u,0));
x7=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(esi,96)));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
x5=v_d(M32(esp,40));
M32(esp,24)=x2[0];
if((!(da>db))){goto L107058e;}
L1070551:;
x2=v_d(M32(0x398f89cu,0));
x0=x5;
x2=S_divss(x2,x4);
x0=S_andps(x0,MV(0x399a940u,0));
x4=x2;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L107058e;}
L107056f:;
x3=v_d(M32(0x3990e68u,0));
x6=x1;
x6=S_mulss(x6,v_d(M32(0x398f9f4u,0)));
x7=x3;
M32(esp,24)=x6[0];
x6=(V){0,0,0,0};
L107058e:;
eax=M32(edi,0);
x6=S_subss(x6,x5);
x0=v_d(M32(esp,24));
M32(eax,32)=x3[0];
eax=M32(edi,0);
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(eax,24)=x3[0];
eax=M32(edi,0);
M32(eax,16)=x6[0];
eax=M32(edi,0);
M32(eax,36)=x7[0];
eax=M32(edi,0);
x7=S_xorps(x7,MV(0x399a9d0u,0));
M32(eax,28)=x7[0];
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,20)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
